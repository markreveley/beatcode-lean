/* ------------------------------------------------------------
name: "envelope"
Code generated with Faust 2.70.3 (https://faust.grame.fr)
Compilation options: -lang cpp -ct 1 -cn envelope -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0
------------------------------------------------------------ */

#ifndef  __envelope_H__
#define  __envelope_H__

#ifndef FAUSTFLOAT
#define FAUSTFLOAT float
#endif 

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <math.h>

#ifndef FAUSTCLASS 
#define FAUSTCLASS envelope
#endif

#ifdef __APPLE__ 
#define exp10f __exp10f
#define exp10 __exp10
#endif

#if defined(_WIN32)
#define RESTRICT __restrict
#else
#define RESTRICT __restrict__
#endif


class envelope : public dsp {
	
 private:
	
	int iRec0[2];
	FAUSTFLOAT fEntry0;
	int fSampleRate;
	float fConst1;
	float fRec1[2];
	float fConst2;
	float fRec2[2];
	
 public:
	envelope() {}

	void metadata(Meta* m) { 
		m->declare("compile_options", "-lang cpp -ct 1 -cn envelope -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0");
		m->declare("filename", "envelope.dsp");
		m->declare("name", "envelope");
	}

	virtual int getNumInputs() {
		return 1;
	}
	virtual int getNumOutputs() {
		return 3;
	}
	
	static void classInit(int sample_rate) {
	}
	
	virtual void instanceConstants(int sample_rate) {
		fSampleRate = sample_rate;
		float fConst0 = std::min<float>(1.92e+05f, std::max<float>(1.0f, float(fSampleRate)));
		fConst1 = 1.0f / fConst0;
		fConst2 = 5.0f / fConst0;
	}
	
	virtual void instanceResetUserInterface() {
		fEntry0 = FAUSTFLOAT(0.01f);
	}
	
	virtual void instanceClear() {
		for (int l0 = 0; l0 < 2; l0 = l0 + 1) {
			iRec0[l0] = 0;
		}
		for (int l1 = 0; l1 < 2; l1 = l1 + 1) {
			fRec1[l1] = 0.0f;
		}
		for (int l2 = 0; l2 < 2; l2 = l2 + 1) {
			fRec2[l2] = 0.0f;
		}
	}
	
	virtual void init(int sample_rate) {
		classInit(sample_rate);
		instanceInit(sample_rate);
	}
	
	virtual void instanceInit(int sample_rate) {
		instanceConstants(sample_rate);
		instanceResetUserInterface();
		instanceClear();
	}
	
	virtual envelope* clone() {
		return new envelope();
	}
	
	virtual int getSampleRate() {
		return fSampleRate;
	}
	
	virtual void buildUserInterface(UI* ui_interface) {
		ui_interface->openVerticalBox("envelope");
		ui_interface->addNumEntry("attack_s", &fEntry0, FAUSTFLOAT(0.01f), FAUSTFLOAT(0.0001f), FAUSTFLOAT(1e+01f), FAUSTFLOAT(0.0001f));
		ui_interface->closeBox();
	}
	
	virtual void compute(int count, FAUSTFLOAT** RESTRICT inputs, FAUSTFLOAT** RESTRICT outputs) {
		FAUSTFLOAT* input0 = inputs[0];
		FAUSTFLOAT* output0 = outputs[0];
		FAUSTFLOAT* output1 = outputs[1];
		FAUSTFLOAT* output2 = outputs[2];
		float fSlow0 = float(fEntry0);
		float fSlow1 = fConst1 / fSlow0;
		float fSlow2 = 1.0f - std::exp(-(fConst2 / fSlow0));
		for (int i0 = 0; i0 < count; i0 = i0 + 1) {
			int iTemp0 = float(input0[i0]) > 0.0f;
			iRec0[0] = std::max<int>(iTemp0, iRec0[1]);
			float fTemp1 = float(iRec0[0]);
			fRec1[0] = ((iTemp0) ? 0.0f : std::min<float>(1.0f, fSlow1 + fRec1[1]));
			output0[i0] = FAUSTFLOAT(fRec1[0] * fTemp1);
			output1[i0] = FAUSTFLOAT(1.0067836f * fTemp1 * (1.0f - std::exp(-5.0f * fRec1[0])));
			fRec2[0] = ((iTemp0) ? 0.0f : fRec2[1] + fSlow2 * (1.0f - fRec2[1]));
			output2[i0] = FAUSTFLOAT(fRec2[0] * fTemp1);
			iRec0[1] = iRec0[0];
			fRec1[1] = fRec1[0];
			fRec2[1] = fRec2[0];
		}
	}

};

#endif
