// Runs the Faust-generated C++ (gen/*.cpp, unmodified) and compares it bit
// for bit with the Faust-generated Rust output dumped by the Rust harness.
#include <cstdio>
#include <cstring>
#include <map>
#include <string>
#include <vector>
#define FAUSTFLOAT float
struct Meta { virtual void declare(const char*, const char*) {} };
struct UI {   // only what these three programs call
    std::map<std::string, FAUSTFLOAT*> p;
    void openVerticalBox(const char*) {}
    void closeBox() {}
    void addNumEntry(const char* l, FAUSTFLOAT* z, FAUSTFLOAT, FAUSTFLOAT, FAUSTFLOAT, FAUSTFLOAT) { p[l] = z; }
};
struct dsp { virtual ~dsp() {} };
#include "../gen/phasor.cpp"
#include "../gen/swing.cpp"
#include "../gen/envelope.cpp"

template <class D>
void run(const char* name, int sr, std::map<std::string, float> params, int n, std::vector<int> trigs, const char* dumpdir) {
    D d; d.init(sr);
    UI ui; d.buildUserInterface(&ui);
    for (auto& kv : params) *ui.p.at(kv.first) = kv.second;
    int nin = d.getNumInputs(), nout = d.getNumOutputs();
    std::vector<std::vector<float>> in(nin, std::vector<float>(n, 0.f)), out(nout, std::vector<float>(n));
    for (int t : trigs) in[0][t] = 1.f;
    for (int pos = 0; pos < n; pos += 128) {
        int c = n - pos < 128 ? n - pos : 128;
        std::vector<float*> ip, op;
        for (auto& v : in) ip.push_back(v.data() + pos);
        for (auto& v : out) op.push_back(v.data() + pos);
        d.compute(c, ip.data(), op.data());
    }
    std::string path = std::string(dumpdir) + "/" + name + ".f32";
    FILE* f = fopen(path.c_str(), "rb");
    long diff = 0, first = -1;
    std::vector<float> ref(n);
    for (int ch = 0; ch < nout; ch++) {
        if (fread(ref.data(), 4, n, f) != (size_t)n) { printf("short read\n"); return; }
        for (int i = 0; i < n; i++) if (memcmp(&ref[i], &out[ch][i], 4)) { diff++; if (first < 0) first = i; }
    }
    fclose(f);
    if (diff) printf("%s.cpp: %ld differing samples, first at frame %ld\n", name, diff, first);
    else printf("%s.cpp: bit-identical to the Faust Rust output, %d channels x %d frames\n", name, nout, n);
}
int main(int argc, char** argv) {
    run<phasor>("phasor", 48000, {{"freq", 440.f}}, 48000, {}, argv[1]);
    run<swing>("swing", 48000, {{"bpm", 120.f}, {"sub_beats", 0.25f}, {"swing", 0.58f}}, 48000, {}, argv[1]);
    run<envelope>("envelope", 44100, {{"attack_s", 0.01f}}, 4410, {100, 2000}, argv[1]);
}
