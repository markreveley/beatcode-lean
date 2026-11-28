/* ------------------------------------------------------------
name: "envelope"
Code generated with Faust 2.70.3 (https://faust.grame.fr)
Compilation options: -lang c -ct 1 -cn envelope -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0
------------------------------------------------------------ */

#ifndef  __envelope_H__
#define  __envelope_H__

#ifndef FAUSTFLOAT
#define FAUSTFLOAT float
#endif 


#ifdef __cplusplus
extern "C" {
#endif

#if defined(_WIN32)
#define RESTRICT __restrict
#else
#define RESTRICT __restrict__
#endif

#include <math.h>
#include <stdint.h>
#include <stdlib.h>


#ifndef FAUSTCLASS 
#define FAUSTCLASS envelope
#endif

#ifdef __APPLE__ 
#define exp10f __exp10f
#define exp10 __exp10
#endif

typedef struct {
	int iRec0[2];
	FAUSTFLOAT fEntry0;
	int fSampleRate;
	float fConst1;
	float fRec1[2];
	float fConst2;
	float fRec2[2];
} envelope;

envelope* newenvelope() { 
	envelope* dsp = (envelope*)calloc(1, sizeof(envelope));
	return dsp;
}

void deleteenvelope(envelope* dsp) { 
	free(dsp);
}

void metadataenvelope(MetaGlue* m) { 
	m->declare(m->metaInterface, "compile_options", "-lang c -ct 1 -cn envelope -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0");
	m->declare(m->metaInterface, "filename", "envelope.dsp");
	m->declare(m->metaInterface, "name", "envelope");
}

int getSampleRateenvelope(envelope* RESTRICT dsp) {
	return dsp->fSampleRate;
}

int getNumInputsenvelope(envelope* RESTRICT dsp) {
	return 1;
}
int getNumOutputsenvelope(envelope* RESTRICT dsp) {
	return 3;
}

void classInitenvelope(int sample_rate) {
}

void instanceResetUserInterfaceenvelope(envelope* dsp) {
	dsp->fEntry0 = (FAUSTFLOAT)(0.01f);
}

void instanceClearenvelope(envelope* dsp) {
	/* C99 loop */
	{
		int l0;
		for (l0 = 0; l0 < 2; l0 = l0 + 1) {
			dsp->iRec0[l0] = 0;
		}
	}
	/* C99 loop */
	{
		int l1;
		for (l1 = 0; l1 < 2; l1 = l1 + 1) {
			dsp->fRec1[l1] = 0.0f;
		}
	}
	/* C99 loop */
	{
		int l2;
		for (l2 = 0; l2 < 2; l2 = l2 + 1) {
			dsp->fRec2[l2] = 0.0f;
		}
	}
}

void instanceConstantsenvelope(envelope* dsp, int sample_rate) {
	dsp->fSampleRate = sample_rate;
	float fConst0 = fminf(1.92e+05f, fmaxf(1.0f, (float)(dsp->fSampleRate)));
	dsp->fConst1 = 1.0f / fConst0;
	dsp->fConst2 = 5.0f / fConst0;
}

void instanceInitenvelope(envelope* dsp, int sample_rate) {
	instanceConstantsenvelope(dsp, sample_rate);
	instanceResetUserInterfaceenvelope(dsp);
	instanceClearenvelope(dsp);
}

void initenvelope(envelope* dsp, int sample_rate) {
	classInitenvelope(sample_rate);
	instanceInitenvelope(dsp, sample_rate);
}

void buildUserInterfaceenvelope(envelope* dsp, UIGlue* ui_interface) {
	ui_interface->openVerticalBox(ui_interface->uiInterface, "envelope");
	ui_interface->addNumEntry(ui_interface->uiInterface, "attack_s", &dsp->fEntry0, (FAUSTFLOAT)0.01f, (FAUSTFLOAT)0.0001f, (FAUSTFLOAT)1e+01f, (FAUSTFLOAT)0.0001f);
	ui_interface->closeBox(ui_interface->uiInterface);
}

void computeenvelope(envelope* dsp, int count, FAUSTFLOAT** RESTRICT inputs, FAUSTFLOAT** RESTRICT outputs) {
	FAUSTFLOAT* input0 = inputs[0];
	FAUSTFLOAT* output0 = outputs[0];
	FAUSTFLOAT* output1 = outputs[1];
	FAUSTFLOAT* output2 = outputs[2];
	float fSlow0 = (float)(dsp->fEntry0);
	float fSlow1 = dsp->fConst1 / fSlow0;
	float fSlow2 = 1.0f - expf(-(dsp->fConst2 / fSlow0));
	/* C99 loop */
	{
		int i0;
		for (i0 = 0; i0 < count; i0 = i0 + 1) {
			int iTemp0 = (float)(input0[i0]) > 0.0f;
			dsp->iRec0[0] = max(iTemp0, dsp->iRec0[1]);
			float fTemp1 = (float)(dsp->iRec0[0]);
			dsp->fRec1[0] = ((iTemp0) ? 0.0f : fminf(1.0f, fSlow1 + dsp->fRec1[1]));
			output0[i0] = (FAUSTFLOAT)(dsp->fRec1[0] * fTemp1);
			output1[i0] = (FAUSTFLOAT)(1.0067836f * fTemp1 * (1.0f - expf(-5.0f * dsp->fRec1[0])));
			dsp->fRec2[0] = ((iTemp0) ? 0.0f : dsp->fRec2[1] + fSlow2 * (1.0f - dsp->fRec2[1]));
			output2[i0] = (FAUSTFLOAT)(dsp->fRec2[0] * fTemp1);
			dsp->iRec0[1] = dsp->iRec0[0];
			dsp->fRec1[1] = dsp->fRec1[0];
			dsp->fRec2[1] = dsp->fRec2[0];
		}
	}
}

#ifdef __cplusplus
}
#endif

#endif
