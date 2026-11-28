/* ------------------------------------------------------------
name: "swing"
Code generated with Faust 2.70.3 (https://faust.grame.fr)
Compilation options: -lang cpp -ct 1 -cn swing -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0
------------------------------------------------------------ */

#ifndef  __swing_H__
#define  __swing_H__

#ifndef FAUSTFLOAT
#define FAUSTFLOAT float
#endif 

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <math.h>

#ifndef FAUSTCLASS 
#define FAUSTCLASS swing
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


class swing : public dsp {
	
 private:
	
	int iVec0[2];
	FAUSTFLOAT fEntry0;
	FAUSTFLOAT fEntry1;
	int fSampleRate;
	float fConst0;
	float fRec0[2];
	FAUSTFLOAT fEntry2;
	float fVec1[2];
	
 public:
	swing() {}

	void metadata(Meta* m) { 
		m->declare("compile_options", "-lang cpp -ct 1 -cn swing -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0");
		m->declare("filename", "swing.dsp");
		m->declare("name", "swing");
	}

	virtual int getNumInputs() {
		return 0;
	}
	virtual int getNumOutputs() {
		return 4;
	}
	
	static void classInit(int sample_rate) {
	}
	
	virtual void instanceConstants(int sample_rate) {
		fSampleRate = sample_rate;
		fConst0 = 0.008333334f / std::min<float>(1.92e+05f, std::max<float>(1.0f, float(fSampleRate)));
	}
	
	virtual void instanceResetUserInterface() {
		fEntry0 = FAUSTFLOAT(0.25f);
		fEntry1 = FAUSTFLOAT(1.2e+02f);
		fEntry2 = FAUSTFLOAT(0.5f);
	}
	
	virtual void instanceClear() {
		for (int l0 = 0; l0 < 2; l0 = l0 + 1) {
			iVec0[l0] = 0;
		}
		for (int l1 = 0; l1 < 2; l1 = l1 + 1) {
			fRec0[l1] = 0.0f;
		}
		for (int l2 = 0; l2 < 2; l2 = l2 + 1) {
			fVec1[l2] = 0.0f;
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
	
	virtual swing* clone() {
		return new swing();
	}
	
	virtual int getSampleRate() {
		return fSampleRate;
	}
	
	virtual void buildUserInterface(UI* ui_interface) {
		ui_interface->openVerticalBox("swing");
		ui_interface->addNumEntry("bpm", &fEntry1, FAUSTFLOAT(1.2e+02f), FAUSTFLOAT(2e+01f), FAUSTFLOAT(4e+02f), FAUSTFLOAT(0.001f));
		ui_interface->addNumEntry("sub_beats", &fEntry0, FAUSTFLOAT(0.25f), FAUSTFLOAT(0.03125f), FAUSTFLOAT(4.0f), FAUSTFLOAT(0.03125f));
		ui_interface->addNumEntry("swing", &fEntry2, FAUSTFLOAT(0.5f), FAUSTFLOAT(0.5f), FAUSTFLOAT(0.8f), FAUSTFLOAT(0.0001f));
		ui_interface->closeBox();
	}
	
	virtual void compute(int count, FAUSTFLOAT** RESTRICT inputs, FAUSTFLOAT** RESTRICT outputs) {
		FAUSTFLOAT* output0 = outputs[0];
		FAUSTFLOAT* output1 = outputs[1];
		FAUSTFLOAT* output2 = outputs[2];
		FAUSTFLOAT* output3 = outputs[3];
		float fSlow0 = fConst0 * (float(fEntry1) / float(fEntry0));
		float fSlow1 = float(fEntry2);
		float fSlow2 = 1.0f / (1.0f - fSlow1);
		float fSlow3 = 0.5f / fSlow1;
		for (int i0 = 0; i0 < count; i0 = i0 + 1) {
			iVec0[0] = 1;
			fRec0[0] = fSlow0 + (fRec0[1] - std::floor(fSlow0 + fRec0[1]));
			output0[i0] = FAUSTFLOAT(fRec0[1]);
			float fTemp0 = ((fRec0[1] < fSlow1) ? fSlow3 * fRec0[1] : 0.5f * (fSlow2 * (fRec0[1] - fSlow1) + 1.0f));
			output1[i0] = FAUSTFLOAT(fTemp0);
			float fTemp1 = 2.0f * fTemp0;
			float fTemp2 = fTemp1 - std::floor(fTemp1);
			fVec1[0] = fTemp2;
			output2[i0] = FAUSTFLOAT(fTemp2);
			output3[i0] = FAUSTFLOAT(float(fTemp2 < ((iVec0[1]) ? fVec1[1] : 1.0f)));
			iVec0[1] = iVec0[0];
			fRec0[1] = fRec0[0];
			fVec1[1] = fVec1[0];
		}
	}

};

#endif
