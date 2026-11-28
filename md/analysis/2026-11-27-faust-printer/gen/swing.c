/* ------------------------------------------------------------
name: "swing"
Code generated with Faust 2.70.3 (https://faust.grame.fr)
Compilation options: -lang c -ct 1 -cn swing -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0
------------------------------------------------------------ */

#ifndef  __swing_H__
#define  __swing_H__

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
#define FAUSTCLASS swing
#endif

#ifdef __APPLE__ 
#define exp10f __exp10f
#define exp10 __exp10
#endif

typedef struct {
	int iVec0[2];
	FAUSTFLOAT fEntry0;
	FAUSTFLOAT fEntry1;
	int fSampleRate;
	float fConst0;
	float fRec0[2];
	FAUSTFLOAT fEntry2;
	float fVec1[2];
} swing;

swing* newswing() { 
	swing* dsp = (swing*)calloc(1, sizeof(swing));
	return dsp;
}

void deleteswing(swing* dsp) { 
	free(dsp);
}

void metadataswing(MetaGlue* m) { 
	m->declare(m->metaInterface, "compile_options", "-lang c -ct 1 -cn swing -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0");
	m->declare(m->metaInterface, "filename", "swing.dsp");
	m->declare(m->metaInterface, "name", "swing");
}

int getSampleRateswing(swing* RESTRICT dsp) {
	return dsp->fSampleRate;
}

int getNumInputsswing(swing* RESTRICT dsp) {
	return 0;
}
int getNumOutputsswing(swing* RESTRICT dsp) {
	return 4;
}

void classInitswing(int sample_rate) {
}

void instanceResetUserInterfaceswing(swing* dsp) {
	dsp->fEntry0 = (FAUSTFLOAT)(0.25f);
	dsp->fEntry1 = (FAUSTFLOAT)(1.2e+02f);
	dsp->fEntry2 = (FAUSTFLOAT)(0.5f);
}

void instanceClearswing(swing* dsp) {
	/* C99 loop */
	{
		int l0;
		for (l0 = 0; l0 < 2; l0 = l0 + 1) {
			dsp->iVec0[l0] = 0;
		}
	}
	/* C99 loop */
	{
		int l1;
		for (l1 = 0; l1 < 2; l1 = l1 + 1) {
			dsp->fRec0[l1] = 0.0f;
		}
	}
	/* C99 loop */
	{
		int l2;
		for (l2 = 0; l2 < 2; l2 = l2 + 1) {
			dsp->fVec1[l2] = 0.0f;
		}
	}
}

void instanceConstantsswing(swing* dsp, int sample_rate) {
	dsp->fSampleRate = sample_rate;
	dsp->fConst0 = 0.008333334f / fminf(1.92e+05f, fmaxf(1.0f, (float)(dsp->fSampleRate)));
}

void instanceInitswing(swing* dsp, int sample_rate) {
	instanceConstantsswing(dsp, sample_rate);
	instanceResetUserInterfaceswing(dsp);
	instanceClearswing(dsp);
}

void initswing(swing* dsp, int sample_rate) {
	classInitswing(sample_rate);
	instanceInitswing(dsp, sample_rate);
}

void buildUserInterfaceswing(swing* dsp, UIGlue* ui_interface) {
	ui_interface->openVerticalBox(ui_interface->uiInterface, "swing");
	ui_interface->addNumEntry(ui_interface->uiInterface, "bpm", &dsp->fEntry1, (FAUSTFLOAT)1.2e+02f, (FAUSTFLOAT)2e+01f, (FAUSTFLOAT)4e+02f, (FAUSTFLOAT)0.001f);
	ui_interface->addNumEntry(ui_interface->uiInterface, "sub_beats", &dsp->fEntry0, (FAUSTFLOAT)0.25f, (FAUSTFLOAT)0.03125f, (FAUSTFLOAT)4.0f, (FAUSTFLOAT)0.03125f);
	ui_interface->addNumEntry(ui_interface->uiInterface, "swing", &dsp->fEntry2, (FAUSTFLOAT)0.5f, (FAUSTFLOAT)0.5f, (FAUSTFLOAT)0.8f, (FAUSTFLOAT)0.0001f);
	ui_interface->closeBox(ui_interface->uiInterface);
}

void computeswing(swing* dsp, int count, FAUSTFLOAT** RESTRICT inputs, FAUSTFLOAT** RESTRICT outputs) {
	FAUSTFLOAT* output0 = outputs[0];
	FAUSTFLOAT* output1 = outputs[1];
	FAUSTFLOAT* output2 = outputs[2];
	FAUSTFLOAT* output3 = outputs[3];
	float fSlow0 = dsp->fConst0 * ((float)(dsp->fEntry1) / (float)(dsp->fEntry0));
	float fSlow1 = (float)(dsp->fEntry2);
	float fSlow2 = 1.0f / (1.0f - fSlow1);
	float fSlow3 = 0.5f / fSlow1;
	/* C99 loop */
	{
		int i0;
		for (i0 = 0; i0 < count; i0 = i0 + 1) {
			dsp->iVec0[0] = 1;
			dsp->fRec0[0] = fSlow0 + (dsp->fRec0[1] - floorf(fSlow0 + dsp->fRec0[1]));
			output0[i0] = (FAUSTFLOAT)(dsp->fRec0[1]);
			float fTemp0 = ((dsp->fRec0[1] < fSlow1) ? fSlow3 * dsp->fRec0[1] : 0.5f * (fSlow2 * (dsp->fRec0[1] - fSlow1) + 1.0f));
			output1[i0] = (FAUSTFLOAT)(fTemp0);
			float fTemp1 = 2.0f * fTemp0;
			float fTemp2 = fTemp1 - floorf(fTemp1);
			dsp->fVec1[0] = fTemp2;
			output2[i0] = (FAUSTFLOAT)(fTemp2);
			output3[i0] = (FAUSTFLOAT)((float)(fTemp2 < ((dsp->iVec0[1]) ? dsp->fVec1[1] : 1.0f)));
			dsp->iVec0[1] = dsp->iVec0[0];
			dsp->fRec0[1] = dsp->fRec0[0];
			dsp->fVec1[1] = dsp->fVec1[0];
		}
	}
}

#ifdef __cplusplus
}
#endif

#endif
