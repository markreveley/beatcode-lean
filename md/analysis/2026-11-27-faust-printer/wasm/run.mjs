// Runs the Faust-generated .wasm modules in Node and compares, bit for bit,
// with the output of the Faust-generated Rust (dumped by the harness).
import fs from 'node:fs';
const root = new URL('..', import.meta.url).pathname;
const BLOCK = 128;

async function run(name, sr, params, n, trigs) {
  const bytes = fs.readFileSync(`${root}gen/${name}.wasm`);
  const mod = await WebAssembly.compile(bytes);
  const wanted = WebAssembly.Module.imports(mod).map(i => `${i.module}.${i.name}`);
  const env = { memoryBase: 0, tableBase: 0, _expf: x => Math.fround(Math.exp(x)) };
  const { exports: e } = await WebAssembly.instantiate(mod, { env });
  const json = JSON.parse(fs.readFileSync(`${root}gen/${name}.js`, 'utf8').match(/return '(.*)';/)[1]);
  const nin = e.getNumInputs(0), nout = e.getNumOutputs(0);
  // layout after the DSP struct: pointer tables, then one buffer per channel
  let p = (json.size + 7) & ~7;
  const inPtrs = p; p += 4 * nin; const outPtrs = p; p += 4 * nout;
  const HI = new Int32Array(e.memory.buffer), HF = new Float32Array(e.memory.buffer);
  const ins = [], outs = [];
  for (let i = 0; i < nin; i++) { HI[(inPtrs >> 2) + i] = p; ins.push(p); p += 4 * BLOCK; }
  for (let i = 0; i < nout; i++) { HI[(outPtrs >> 2) + i] = p; outs.push(p); p += 4 * BLOCK; }
  e.init(0, sr);
  for (const [label, v] of Object.entries(params)) {
    const item = json.ui[0].items.find(it => it.label === label);
    e.setParamValue(0, item.index, v);
  }
  const res = Array.from({ length: nout }, () => new Float32Array(n));
  for (let pos = 0; pos < n; pos += BLOCK) {
    const c = Math.min(BLOCK, n - pos);
    for (let i = 0; i < nin; i++) for (let j = 0; j < c; j++) HF[(ins[i] >> 2) + j] = trigs.includes(pos + j) ? 1 : 0;
    e.compute(0, c, inPtrs, outPtrs);
    for (let i = 0; i < nout; i++) res[i].set(HF.subarray(outs[i] >> 2, (outs[i] >> 2) + c), pos);
  }
  const ref = new Uint32Array(fs.readFileSync(`${root}logs/dump/${name}.f32`).buffer.slice(0));
  let diff = 0, first = -1;
  for (let i = 0; i < nout; i++) { const u = new Uint32Array(res[i].buffer);
    for (let j = 0; j < n; j++) if (u[j] !== ref[i * n + j]) { diff++; if (first < 0) first = j; } }
  console.log(`${name}.wasm (${bytes.length} bytes; imports: ${wanted.join(', ')}; DSP struct ${json.size} bytes): ` +
    (diff ? `${diff} differing samples, first at frame ${first}` : `bit-identical to the Faust Rust output, ${nout} channels x ${n} frames`));
}
await run('phasor', 48000, { freq: 440 }, 48000, []);
await run('swing', 48000, { bpm: 120, sub_beats: 0.25, swing: 0.58 }, 48000, []);
await run('envelope', 44100, { attack_s: 0.01 }, 4410, [100, 2000]);
