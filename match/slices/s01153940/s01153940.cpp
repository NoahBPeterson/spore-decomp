// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
// RenderWare audio (EA mixer) plug-in parameter setters: 0x01153940 gain/ramp, 0x01153f90 sinc filter taps, 0x01154410 gain apply.
#include <math.h>
#include "sse_helpers.h"

extern const float g_14ce6c4;    // 0x014ce6c4
extern const float g_14ce6c8;    // 0x014ce6c8
extern const float g_14ce6d0;    // 0x014ce6d0
// 0x014ce6e8 = pi and 0x01447a18 = 1/pi: literal constants (retail folds them as memory operands like __real@ constants)
extern const float g_13f7344;    // 0x013f7344
extern const float g_1485720;    // 0x01485720 (1.0f)
extern const float g_140e968;    // 0x0140e968
extern const double g_140ebb0;   // 0x0140ebb0

class cMixRamp
{
public:
	void Configure(float a, float b, float c, int d, int e, bool f);   // 0x01163380
	char m_data[0x10];
};

// ---- 0x01153940 ----------------------------------------------------------------------------------------------------------
class MixPlugInGain
{
public:
	void SetRamp(float rate);                  // 0x01153940
	char m_pad00[0x28];
	float m_level;                             // +0x28
	char m_pad2c[4];
	float m_fraction;                          // +0x30
	char m_pad34[4];
	float m_scale;                             // +0x38
	char m_pad3c[4];
	cMixRamp m_ramp;                           // +0x40
};

// @ 0x01153940
// The 0.05f/10.0f/-0.9f/1.0f constants are literals: retail folds them as memory operands like linker-merged
// __real@ constants (0x014ce6c4, 0x014ce6c8, 0x014ce6d0, 0x01485720, 0x0140ebb0); lin stays a double on the x87 stack.
void MixPlugInGain::SetRamp(float rate)
{
	if (m_fraction < 0.0f)
		m_fraction = 0.0f;
	else if (m_fraction > 10.0f)
		m_fraction = 10.0f;
	double exponent = m_level * 0.05f;
	double lin = pow(10.0, exponent);
	double lin2 = g_13f7344 * lin;
	int a = SseRoundToInt(rate * 0.05f);
	int b = SseRoundToInt(rate * m_fraction);
	if (b == 0)
		b++;
	bool unity = m_scale == 1.0f;
	m_ramp.Configure((float)lin, (float)lin2, -0.9f, a, b, unity);
}

// ---- 0x01153f90 ----------------------------------------------------------------------------------------------------------
class BiquadObj
{
public:
	void SetCoefficients(const float* coef, int count);   // 0x011604d0
};

class MixPlugInFilter
{
public:
	void SetCutoff(float cutoff);                         // 0x01153f90
	char m_pad00[0x30];
	float m_taps[0x20];                                   // +0x30
	float m_gain;                                         // +0xb0
	char m_padb4[4];
	unsigned short m_biquadOffset;                        // +0xb8
};

// @ 0x01153f90
void MixPlugInFilter::SetCutoff(float cutoff)
{
	BiquadObj* bq = (BiquadObj*)((char*)this + m_biquadOffset);
	int i = -32;
	float* p = m_taps;
	for (int n = 32; n != 0; --n) {
		float x = (float)i;
		float t = x * 3.14159265f;
		*p++ = (float)((sin(t) - sin(x * cutoff)) / t);
		++i;
	}
	m_gain = 1.0f - cutoff * 0.31830987f;
	bq->SetCoefficients(m_taps, 0x40);




}

// ---- 0x01154410 ----------------------------------------------------------------------------------------------------------
struct SampleBuffer
{
	char m_pad00[4];
	float* m_data;                                        // +0x04
	char m_pad08[6];
	unsigned short m_stride;                              // +0x0e
};

struct MixerBuffers
{
	char m_pad[0x3000c];
	SampleBuffer* m_in;                                   // +0x3000c
	SampleBuffer* m_out;                                  // +0x30010
};

struct MixPlugInVolume
{
	char m_pad00[0x21];
	unsigned char m_channels;                             // +0x21
	char m_pad22[6];
	float m_target;                                       // +0x28
	char m_pad2c[4];
	float m_current;                                      // +0x30
};

void FUN_01160300(float* dst, const float* src, float from, float step, int count);   // 0x01160300

// @ 0x01154410
int FUN_01154410(MixPlugInVolume* plug, MixerBuffers* mixer, char snap)
{
	SampleBuffer* in = mixer->m_in;
	SampleBuffer* out = mixer->m_out;
	if (snap)
		plug->m_current = plug->m_target;
	float step = (plug->m_target - plug->m_current) * g_140e968;
	unsigned int channels = plug->m_channels;
	for (unsigned int i = 0; i < channels; ++i)
		FUN_01160300(out->m_data + out->m_stride * i, in->m_data + in->m_stride * i, plug->m_current, step, 0x100);
	SampleBuffer* tmp = mixer->m_out;
	mixer->m_out = mixer->m_in;
	mixer->m_in = tmp;
	plug->m_current = plug->m_target;
	return 1;
}
