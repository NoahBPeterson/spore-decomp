// Functions near 0x01150000 whose own source file is not known yet.
// Migrated from match/slices/s0114f870, s011503e0, s011511f0, s01151ec0,
// s01153940, s011549c0 and s01156960.
#include "types.h"
#include <math.h>
#include <string.h>
#include <xmmintrin.h>
#include <intrin.h>
#include "sse_helpers.h"
namespace rw { namespace audio { namespace core { struct ChannelPointers; }}}
double iat_floor(double);

#define NOINLINE __declspec(noinline)

extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
extern "C" void* __cdecl memset(void* dst, int value, unsigned size);  // 0x011e073e
#pragma function(memset)

extern "C" {
__declspec(dllimport) unsigned int __stdcall timeGetTime(void);
__declspec(dllimport) int __stdcall QueryPerformanceFrequency(__int64* lpFrequency);
}

// Callees defined in other translation units.  The C++ overloads give each call
// site its natural argument types while keeping the 32-bit cdecl/thiscall ABI.
extern "C" void __cdecl FUN_01134260(void* dst, void* src, float scale, unsigned int n); // 0x01134260
void __cdecl FUN_01134260(float* src, float* dst, float scale, unsigned int n);      // 0x01134260
static __forceinline void FUN_01134260(int a, int b, float scale, int n) { FUN_01134260((float*)a, (float*)b, scale, (unsigned int)n); }
extern "C" void __cdecl FUN_011342c0(float* src, float* dst, float val, unsigned int n); // 0x011342c0
void __cdecl FUN_01160300(float* src, float* dst, float a, float b, int n);           // 0x01160300
static __forceinline void FUN_01160300(void* dst, int src, float a, float b, unsigned int n) { FUN_01160300((float*)dst, (float*)src, a, b, (int)n); }
static __forceinline void FUN_01160300(int dst, int src, float a, float b, int n) { FUN_01160300((float*)dst, (float*)src, a, b, n); }
static __forceinline void FUN_01160300(float* dst, const float* src, float from, float step, int count) { FUN_01160300(dst, (float*)src, from, step, count); }
void __cdecl FUN_011600e0(float* src, float* dst, float a, float b, int n);           // 0x011600e0
static __forceinline void FUN_011600e0(void* dst, int src, float a, float b, unsigned int n) { FUN_011600e0((float*)dst, (float*)src, a, b, (int)n); }
void __fastcall FUN_01151ec0(int self);                                                  // 0x01151ec0
void eastl_insert(void* vec, void* pos, int value);                                      // 0x011e0744
void* FUN_01143430(int a, int b, int c, void* name, void* obj, void* sys);                // 0x01143430
void  FUN_01168580(void* p);                                                             // 0x01168580
void  FUN_011685b0(void* p, void* params);                                               // 0x011685b0
void  FUN_01168640(void* p);                                                             // 0x01168640
void  FUN_01168670(void* p, void* params);                                               // 0x01168670
void  FUN_011596d0(void* dst, void* src);                                                // 0x011596d0
void  FUN_01159710(void* dst, void* src);                                                // 0x01159710
int   FUN_011684c0(const void* p, int n);                                                // 0x011684c0
void  SNDMEMI_alloc(void* p, int size);                                                  // 0x0113ec90
void  FUN_0113fca0(void* p);                                                             // 0x0113fca0

extern "C" char g_14ce868[];
extern "C" void* (__cdecl* g_pMemcpy)(void*, const void*, unsigned int); // 0x015c3848
extern "C" void (*g_pFreeFn)(void*);                                    // 0x016f16f4
extern "C" void* g_mixvoices;                                           // 0x016e8174
extern "C" signed short g_bandTable[];                                  // 0x016e7c74

// ---------------------------------------------------------------------------
// 0x0114f870 owner
// ---------------------------------------------------------------------------
struct IirSlot
{
	float mHistory[4];
	void Clear();                                                            // 0x0114f4f0
	void Iir2Filter(float* dst, const float* src, const float* coef);        // 0x0114f100
};

struct cLightFilter
{
	void F900(void* section, float v);            // 0x0114ff00
	void FAB0(int param_2, int param_3);          // 0x0114fab0
	void FE20(int param_2, int param_3);          // 0x0114fe20
	void FFD0(float* p, float a, float b);        // 0x0114ffd0
	char           _pad00[0x28];
	float          m28;
	char           _pad2c[0x30 - 0x2c];
	char           m30[0x10];
	char           m40[0x1c];
	float          m5c;
	char           _pad60[0x90 - 0x60];
	int            m90;
	int            m94;
	char           _pad98[0xa0 - 0x98];
	unsigned int   ma0;
	char           _pada4[0xa8 - 0xa4];
	unsigned int   ma8;
	char           _padac[0xb0 - 0xac];
	unsigned int   mb0;
	char           _padb4[0xb8 - 0xb4];
	unsigned int   mb8;
	char           _padbc[0xc0 - 0xbc];
	unsigned short mc0;
	unsigned short mc2;

	void F100(float param_1, float param_2, float* param_3);                              // 0x01150100
	void F1F0(float param_1, float param_2, float param_3, float param_4, float* param_5);  // 0x011501f0
};

// ---------------------------------------------------------------------------
// 0x011503e0 smoother family
// ---------------------------------------------------------------------------
struct Elem { float f0, f1, f2, f3; };

struct Params {
	uint16_t m0;
	uint16_t mCount;
	float f04;
	float f08, f0c, f10, f14;
	float f18, f1c, f20, f24;
	uint32_t pad28;
	Elem mElems[1];
};

struct Band {
	char pad00[0x10];
	float c10, c14, c18, c1c, c20, c24, c28, c2c, c30, c34, c38;
	int16_t s3c, s3e;
	float c40, c44, c48, c4c;
};

struct Section {
	char pad00[0x24];
	float a24[5];
	float d38[5];
	float p4c[5];
	float f60, f64, f68;
};

extern const float _HK_REAL_ONE;                                       // 0x01485720

struct Sub40 {
	float mf40;
	char pad44[4];
	float mf48;
	char pad4c[8];
};

struct Arc4 {
	float x;
	float y;
	float len2;
	float angle;
	void Set(float a, float b);                   // 0x01150b20
};

struct IkRow {
	float mW0;
	float mMid;
	float mW1;
	float mW2;
	float mW3;
};

struct FrameBuffer {
	char pad00[4];
	void* mpData;
	char pad08[0x0e - 0x08];
	uint16_t mStride;
};

struct UpdateContext {
	char pad00[0x3000c];
	FrameBuffer* mpA;
	FrameBuffer* mpB;
};

class Smoother {
public:
	char pad00[0x20];
	uint8_t mb20;
	uint8_t mb21;
	char pad22[0x28 - 0x22];
	float mf28;
	char pad2c[4];
	float mf30;
	char pad34[4];
	float mf38;
	char pad3c[4];
	union {
		char mSub[0x14];
		Sub40 sub;
	};
	float mSampleRate;
	float mLimit;
	float mf5c;
	float mf60, mf64, mf68;
	float mf6c, mf70;
	char pad74[4];
	uint32_t mu78;
	union { uint32_t mu7c; float mf7c; };
	union { uint32_t mu80; float mf80; };
	char pad84[4];
	float mf88;
	char pad8c[0x98 - 0x8c];
	Params* mpParams;
	uint32_t mCapacity;
	uint32_t mCount;
	uint32_t mua4;
	char paddA8[0xb0 - 0xa8];
	uint32_t mub0;
	uint32_t mub4;
	uint32_t mub8;
	uint32_t mubc;
	uint16_t mOffSection;
	uint16_t mOffBands;
	char padc4;
	uint8_t mbC5;
	uint8_t mbC6;
	char padc7[0xcc - 0xc7];
	uint32_t mmodeCC;
	uint32_t mmodeD0;
	IkRow mIk[5];
	char pad138[4];
	float mf13c, mf140, mf144, mf148, mf14c;
	float mf150, mf154, mf158, mf15c, mf160;
	Arc4 mArcs[5];

	void Fn_011501f0(float a, float b, float c, float d, float* out);
	void Fn_01150100(float a, float b, float* out);
	float Scale(float v)
	{
		if (mLimit - 256.0f / mSampleRate > v && v > 0.0f)
			return v * mSampleRate;
		return 0.0f;
	}
	void Update(uint32_t reset);
	void ProcessFrame(FrameBuffer* b, FrameBuffer* a);
	void CopyRowScaled(FrameBuffer* b, FrameBuffer* a);
	__declspec(noinline) void UpdateArcs();
	void BlendIk(int index);
};

inline void SetRamp(Smoother* self, float* target, float* delta, const float* prev, float v)
{
	*target = v;
	*delta = (v - *prev) * 0.00048828125f;
	self->mub8 = 8;
}

static __forceinline void SetArcInline(Arc4* v, float a, float b)
{
	v->x = a;
	v->y = b;
	float sum = a * a + b * b;
	v->len2 = sum;
	if (sum > _HK_REAL_ONE) {
		v->len2 = _HK_REAL_ONE;
		double inv = 1.0 / sqrt((double)sum);
		v->x = (float)(inv * (double)a);
		v->y = (float)((double)b * inv);
	}
}

// @ 0x01150100
void cLightFilter::F100(float param_1, float param_2, float* param_3)
{
	float a = (360.0f - param_1) * 0.017453292f;
	if (3.1415927f < a)
		a = a - 6.2831855f;
	float ang = -2.3561945f - a;
	unsigned char i1 = 4;
	unsigned char i2 = 3;
	if (-2.3561945f >= a)
	{
		ang = -2.3561945f - a;
		i1 = 4;
		i2 = 3;
	}
	else if (-0.7853982f >= a)
	{
		ang = -0.7853982f - a;
		i1 = 2;
		i2 = 4;
	}
	else if (0.7853982f >= a)
	{
		ang = 0.7853982f - a;
		i1 = 0;
		i2 = 2;
	}
	else if (2.3561945f >= a)
	{
		ang = 2.3561945f - a;
		i1 = 3;
		i2 = 0;
	}
	else if (a > 2.3561945f)
	{
		ang = -2.3561945f - a;
		i1 = 4;
		i2 = 3;
	}
	param_3[0] = (float)i1 + (float)fabs(cosf(ang)) * param_2;
	param_3[1] = (float)fabs(sinf(ang)) * param_2 + (float)i2;
}

// @ 0x011501f0
void cLightFilter::F1F0(float param_1, float param_2, float param_3, float param_4, float* param_5)
{
	float a = (360.0f - param_2) * 0.017453292f;
	if (3.1415927f < a)
		a = a - 6.2831855f;
	unsigned char b1 = 3;
	int i2 = 4;
	unsigned int u3 = 3;
	float ang = -2.3561945f - a;
	do
	{
		if (-2.3561945f < a)
		{
			if (a <= -0.7853982f)
			{
				ang = -0.7853982f - a;
				b1 = 4;
				i2 = 1;
			}
			else if (a <= 0.7853982f)
			{
				ang = 0.7853982f - a;
				b1 = 1;
				i2 = 0;
			}
			else if (a <= 2.3561945f)
			{
				ang = 2.3561945f - a;
				b1 = 2;
				i2 = 3;
				u3 = 0;
				break;
			}
			else
			{
				b1 = 3;
				i2 = 4;
			}
		}
		u3 = b1;
	} while (0);
	float f7;
	float f8;
	if (param_1 <= 1.0f)
	{
		f7 = (param_1 + 1.0f) * 0.5f;
		f8 = (1.0f - param_1) * 0.5f;
	}
	else
	{
		f7 = 1.0f;
		f8 = 0.0f;
	}
	float p7 = f7 * param_3;
	float p8 = f8 * param_3;
	float ca = cosf(ang);
	float sa = sinf(ang);
	param_5[i2] = ca * p7;
	param_5[u3] = sa * p7;
	param_5[4 - i2] = ca * p8;
	param_5[4 - u3] = sa * p8;
	if (param_4 <= 1e-10f || b1 != 1)
	{
		param_5[2] = 0.0f;
	}
	else
	{
		float x = param_5[0];
		float y = param_5[1];
		float m = (x < y) ? x : y;
		m = m * param_4;
		float cc = cosf(a);
		param_5[0] = x - m;
		param_5[1] = y - m;
		param_5[2] = (cc * m) * 1.414f;
	}
	float tmp = param_5[1];
	param_5[1] = param_5[2];
	param_5[2] = tmp;
}

#pragma function(fabs)
#pragma intrinsic(sin, cos, sqrt)

// @ 0x011503e0
void Smoother::Update(uint32_t reset)
{
	Params* p = mpParams;
	Section* sec = (Section*)((char*)this + mOffSection);
	Band* bands = (Band*)((char*)this + mOffBands);

	((cLightFilter*)this)->F900(sec, p->f18 / mSampleRate);
	((cLightFilter*)this)->FFD0((float*)mSub, 1000.0f / mSampleRate, p->f1c);

	float v = Scale(p->f04);
	sec->f60 = v;
	if (fabs(mf6c - v) > 1e-10) {
		mf70 = mf6c;
		mf6c = sec->f60;
	}
	mu80 = mu7c;
	mu7c = mub4;
	float cur = sec->f60;
	if ((uint8_t)reset) {
		sec->f64 = cur;
		mf6c = cur;
		mf70 = cur;
		mu7c = mub4;
		mu80 = mub4;
		sec->f68 = 0.0f;
		mf60 = 0.0f;
		mf64 = 0.0f;
		mf68 = 0.0f;
		mf5c = 1.0f;
		mub8 = 0;
	} else if (cur == 0.0f && p->f04 > 0.0f) {
		float t = p->f20;
		if (fabs(t - 1.0f) > 1e-10) {
			sec->f68 = 1.0f - t;
			mf5c = 1.0f;
			mbC6 = 1;
		} else {
			sec->f68 = 0.0f;
			mf5c = 1.0f;
			mbC6 = 0;
		}
	} else if (256.0f > cur) {
		sec->f68 = 0.0f;
		mf60 = 0.0f;
		mf64 = 0.0f;
		mf68 = 0.0f;
		mf5c = 1.0f;
		mbC6 = 0;
	} else {
		mbC6 = 0;
		float t = p->f20;
		if (fabs(t - 1.0f) > 1e-10) {
			float x = 1.0f - t;
			sec->f68 = x;
			int r = (int)fabs((mf6c - sec->f64) / x);
			mf5c = (float)((r / 256) * 256);
		} else {
			if (mub4 <= mu80)
				mf5c = 256.0f;
			else
				mf5c = (float)((mub4 - mu80) << 8);
			sec->f68 = (mf70 - sec->f64) / mf5c;
		}
	}

	float c = sec->f68;
	if (c < 2.0f && !(c > -2.0f))
		c = -2.0f;
	sec->f68 = c;
	float prev = mf68 * 0.1f;
	mf60 = c;
	float sum = (prev + c * 0.6f) + mf64 * 0.3f;
	sec->f68 = sum;
	mf68 = mf64;
	mf64 = mf60;

	float out[5];
	Fn_011501f0(p->f0c, p->f08, p->f10, p->f14, out);
	SetRamp(this, &sec->a24[0], &sec->d38[0], &sec->p4c[0], out[0]);
	SetRamp(this, &sec->a24[1], &sec->d38[1], &sec->p4c[1], out[1]);
	SetRamp(this, &sec->a24[2], &sec->d38[2], &sec->p4c[2], out[2]);
	SetRamp(this, &sec->a24[3], &sec->d38[3], &sec->p4c[3], out[3]);
	SetRamp(this, &sec->a24[4], &sec->d38[4], &sec->p4c[4], out[4]);

	uint32_t n = p->mCount;
	if (n >= mCapacity)
		n = mCapacity;
	mCount = n;
	float sign = 1.0f;
	const float* e = (const float*)((char*)p + 0x2c);
	float* q = (float*)((char*)bands + 0x18);
	for (uint32_t i = 0; i < mCount; i++, e += 4, q += 20) {
		float fc = e[3] / mSampleRate;
		if (fc < 0.001f) {
			q[0] = 0.0f;
			q[1] = 0.0f;
			q[2] = 0.0f;
			q[-2] = 0.0f;
			q[-1] = 0.0f;
		} else {
			float k = (float)tan(fc * 3.1415927f);
			float k2 = k * k;
			float k14 = k * 1.414f;
			float norm = 1.0f / ((k14 + k2) + 1.0f);
			float a0 = norm * k2;
			q[0] = a0;
			q[2] = a0;
			q[1] = a0 * 2.0f;
			q[-2] = ((k2 - 1.0f) * norm) * 2.0f;
			q[-1] = ((1.0f - k14) + k2) * norm;
		}
		Fn_01150100(e[1], e[2], out);
		float time = Scale(e[0]);
		int ia = (int)out[0];
		float fa = (out[0] - (float)(uint16_t)ia) * sign;
		sign = sign * -1.0f;
		*(int16_t*)(q + 9) = (int16_t)ia;
		q[3] = fa;
		int ib = (int)out[1];
		float fb = (out[1] - (float)(uint16_t)ib) * sign;
		q[10] = time;
		*(int16_t*)((char*)q + 0x26) = (int16_t)ib;
		q[4] = fb;
		if ((uint8_t)reset) {
			q[7] = q[3];
			q[12] = 0.0f;
			q[11] = time;
			q[5] = 0.0f;
			q[8] = fb;
			q[6] = 0.0f;
		} else {
			if (sec->f60 < time) {
				float d = mf5c;
				if (d < 256.0f)
					d = 2048.0f;
				float r = (time - q[11]) / d;
				q[13] = d;
				q[12] = r;
				if (0.0f > r)
					q[12] = 0.0f;
			} else {
				q[3] = 0.0f;
				q[4] = 0.0f;
				q[12] = 0.0f;
			}
			q[5] = (q[3] - q[7]) * 0.00390625f;
			q[6] = (q[4] - q[8]) * 0.00390625f;
			float w = q[12];
			if (w < 2.0f && !(w > -2.0f))
				w = -2.0f;
			q[12] = w;
		}
	}
	mf88 = p->f24;
	mbC5 = 1;
	mua4 = 0;
}

// @ 0x01150a40
int __cdecl ProcessSmoother(Smoother* self, UpdateContext* ctx, uint32_t flags)
{
    int a4 = (int)self;
    int a8 = (int)ctx;
    int a12 = (int)flags;
    int t1005;
    int t1006;
    int t1011;
    int t1013;
    int t1014;
    int t1016;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t15;
    int t1028;
    int t1032;
    int t1034;
    int t1035;
    int t1036;
    if ((unsigned char)(a12) != (unsigned char)0) {
        t1005 = (int)((int)0);
        *(unsigned char*)((char*)((int)(a4)) + 198) = (unsigned char)((int)0);
        *(int*)((char*)((int)(a4)) + 176) = (int)((int)256);
        *(int*)((char*)((int)(a4)) + 180) = (int)(t1005);
        *(int*)((char*)((int)(a4)) + 184) = (int)(t1005);
    }
    if ((int)*(int*)((char*)((int)(a4)) + 164) == (int)1) {
        t1006 = (int)((int)(a4));
        ((Smoother*)(t1006))->Update((uint32_t)a12);
    }
    t1011 = (int)(*(int*)((char*)((int)(a4)) + 188));
    t1013 = (int)(*(int*)((char*)((int)(a8)) + 196620));
    t1014 = (int)(*(int*)((char*)((int)(a8)) + 196624));
    switch ((unsigned int)(t1011)) {
      case 1:
        t1016 = (int)((int)(a4));
        if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 197) == (unsigned char)1) {
            ((cLightFilter*)(t1016))->FAB0(t1014, t1013);
            break;
        }
        ((cLightFilter*)(t1016))->FE20(t1014, t1013);
        break;
      case 0:
        t1024 = (int)((int)0);
        if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 33) > (unsigned char)0) {
            do {
                t1025 = (int)(*(unsigned short*)((char*)(t1014) + 14));
                t1026 = (int)(*(int*)((char*)(t1014) + 4));
                t1027 = (int)(t1025 * t1024);
                t15 = (int)(t1027 * (int)4);
                t1028 = (int)(t1026 + t15);
                memset((void*)((unsigned int)(t1028)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)1024)));
                t1032 = (int)(*(unsigned char*)((char*)((int)(a4)) + 33));
                t1024 = (int)(t1024 + (int)1);
            } while ((unsigned int)(t1024) < (unsigned int)(t1032));
        }
    }
    t1034 = (int)(*(int*)((char*)((int)(a8)) + 196624));
    t1035 = (int)(*(int*)((char*)((int)(a8)) + 196620));
    *(int*)((char*)((int)(a8)) + 196624) = (int)(t1035);
    t1036 = (int)((int)1);
    *(int*)((char*)((int)(a8)) + 196620) = (int)(t1034);
    *(int*)((char*)((int)(a4)) + 180) += t1036;
    return (int)(t1036);
}

// @ 0x01150b20
NOINLINE void Arc4::Set(float a, float b)
{
	x = a;
	y = b;
	float sum = a * a + b * b;
	const float one = _HK_REAL_ONE;
	len2 = sum;
	if (sum > one) {
		len2 = one;
		double inv = 1.0 / sqrt((double)sum);
		x = (float)(inv * (double)a);
		y = (float)((double)b * inv);
	}
}

// @ 0x01150b80
void Smoother::UpdateArcs()
{
	const float DEG2RAD = -0.017453292f;
	float a = mf28 * DEG2RAD;
	float f14 = sub.mf40 * DEG2RAD;
	float f13 = mf38;
	float r = mf30;
	float ca = cos(a) * r;
	float sa = sin(a) * r;

	uint32_t mode = mmodeCC;
	if (mode - 1 > 4)
		return;

	switch (mode) {
	case 1: {
		mArcs[0].Set(ca, sa);
		float ang = a;
		if (!(r > 0.0f))
			ang = a + 3.1415927f;
		mArcs[0].angle = ang;
		break;
	}
	case 2: {
		double ang = (f14 + a) + 1.5707964f;
		float dx = cos(ang) * f13;
		float dy = sin(ang) * f13;
		Arc4* p0 = &mArcs[0];
		p0->Set(ca + dx, sa + dy);
		p0->angle = atan2(p0->y, p0->x);
		Arc4* p1 = &mArcs[1];
		p1->Set(ca - dx, sa - dy);
		p1->angle = atan2(p1->y, p1->x);
		break;
	}
	case 3:
		break;
	case 5: {
		double ang = f14 + a;
		Arc4* p1 = &mArcs[1];
		p1->Set(ca + cos(ang) * f13, sa + sin(ang) * f13);
		p1->angle = atan2(p1->y, p1->x);
	}
	/* fall through */
	case 4: {
		int i0, i1, i2;
		if (mode == 4) {
			i0 = 1; i1 = 2; i2 = 3;
		} else {
			i0 = 2; i1 = 3; i2 = 4;
		}
		double ang;

		ang = (mf7c + f14) + a;
		SetArcInline(&mArcs[0], cos(ang) * f13 + ca, sin(ang) * f13 + sa);
		mArcs[0].angle = atan2(mArcs[0].y, mArcs[0].x);

		ang = (f14 + a) - mf7c;
		SetArcInline(&mArcs[i0], cos(ang) * f13 + ca, sin(ang) * f13 + sa);
		mArcs[i0].angle = atan2(mArcs[i0].y, mArcs[i0].x);

		ang = (mf80 + f14) + a;
		SetArcInline(&mArcs[i1], cos(ang) * f13 + ca, sin(ang) * f13 + sa);
		mArcs[i1].angle = atan2(mArcs[i1].y, mArcs[i1].x);

		ang = (f14 + a) - mf80;
		SetArcInline(&mArcs[i2], cos(ang) * f13 + ca, sin(ang) * f13 + sa);
		mArcs[i2].angle = atan2(mArcs[i2].y, mArcs[i2].x);
		break;
	}
	}
}

// @ 0x01150fb0
#pragma intrinsic(fabs)
void Smoother::BlendIk(int index)
{
	Arc4* arc = &mArcs[index];
	float ax = arc->x;
	float ay = arc->y;

	float d0x = mf13c - ax, d0y = mf140 - ay;
	float d1x = mf14c - ax, d1y = mf150 - ay;
	float d2x = mf154 - ax, d2y = mf158 - ay;
	float d3x = mf15c - ax, d3y = mf160 - ay;

	float w0 = 1.0f - (float)(sqrt((double)d0x * (double)d0x + (double)d0y * (double)d0y) * 0.5);
	float w1 = 1.0f - (float)(sqrt((double)d1x * (double)d1x + (double)d1y * (double)d1y) * 0.5);
	float w2 = 1.0f - (float)(sqrt((double)d2x * (double)d2x + (double)d2y * (double)d2y) * 0.5);
	float w3 = 1.0f - (float)(sqrt((double)d3x * (double)d3x + (double)d3y * (double)d3y) * 0.5);

	float u = (ax + 1.0f) * 0.5f;
	if (fabs((double)u) < (double)0.0005f)
		u = 0.0f;
	float v = 1.0f - u;
	if (fabs((double)v) < (double)0.0005f)
		v = 0.0f;

	float t;
	float local4 = 0.0f;
	if (mmodeD0 == 5) {
		float d4x = mf144 - ax, d4y = mf148 - ay;
		local4 = (1.0f - (float)(sqrt((double)d4y * (double)d4y + (double)d4x * (double)d4x) * 0.5)) * sub.mf48;
		t = (float)sqrt((double)u / ((double)local4 * (double)local4 +
		                             ((double)w0 * (double)w0 + (double)w1 * (double)w1)));
		local4 = t * local4;
	} else {
		t = (float)sqrt((double)u / ((double)w0 * (double)w0 + (double)w1 * (double)w1));
	}
	float s = (float)sqrt((double)v / ((double)w2 * (double)w2 + (double)w3 * (double)w3));
	float rr = (float)sqrt(1.0 - (double)arc->len2 * (double)arc->len2);

	IkRow* row = &mIk[index];
	row->mW0 = (float)((double)rr * ((double)t * (double)w0));
	row->mMid = (float)((double)rr * (double)local4);
	row->mW1 = (float)((double)rr * ((double)t * (double)w1));
	row->mW2 = (float)(((double)w2 * (double)s) * (double)rr);
	row->mW3 = (float)(((double)s * (double)w3) * (double)rr);
}
#pragma function(fabs)

#pragma function(sin, cos, sqrt)

// ---------------------------------------------------------------------------
// ribbon emitter (0x011511f0 .. 0x01151e10)
// ---------------------------------------------------------------------------
typedef unsigned char  u8;
typedef unsigned short u16;
typedef signed   short i16;
typedef unsigned int   u32;

struct cVertexBuffer {
	u32    mField00;
	float* mpData;
	u32    mField08;
	u16    mField0c;
	u16    mStride;
};

struct cAngleRow { float x, y, z, w; };

struct cRibbonSegment {
	float mPrev;
	float mCur;
	float mPad;
	float mDir0;
	float mDir1;
};

void __cdecl FUN_01134260(float* pSrc, float* pDst, float fVal, u32 n);              // 0x01134260
void __cdecl Emit342c0(float* pSrc, float* pDst, float fVal, u32 n);                 // 0x011342c0
void __cdecl FUN_01160300(float* pSrc, float* pDst, float fA, float fB, int n);       // 0x01160300
void __cdecl FUN_011600e0(float* pSrc, float* pDst, float fA, float fB, int n);       // 0x011600e0

class cRibbonEmitter {
public:
	void SegmentBase(int i);

	void AddSegmentOffset(int nIndex);
	void BuildSegments();
	void BuildVertexBuffers(cVertexBuffer* pSrc, cVertexBuffer* pDst, float* pSaved, float fScale);
	void EmitSegments(cVertexBuffer* pSrc, cVertexBuffer* pDst);
	static int __cdecl Update(cRibbonEmitter* pThis, char* pStream, u8 bRebuild);
	__declspec(noinline) void ComputeCurve();

	u8     pad000[0x20];
	u8     mField20;
	u8     mField21;
	u8     pad022[0x28 - 0x22];
	float  mField28;
	u8     pad02c[0x30 - 0x2c];
	float  mField30;
	u8     pad034[0x38 - 0x34];
	float  mField38;
	u8     pad03c[0x40 - 0x3c];
	float  mField40;
	u8     pad044[0x48 - 0x44];
	float  mField48;
	u8     pad04c[0x50 - 0x4c];
	float  mField50;
	u8     pad054[0x58 - 0x54];
	float  mField58;
	u8     pad05c[0x60 - 0x5c];
	float  mField60;
	float  mField64;
	float  mField68;
	float  mField6c;
	float  mField70;
	float  mField74;
	float  mField78;
	float  mField7c;
	float  mField80;
	float  mField84;
	float  mField88;
	float  mField8c;
	float  mField90;
	float  mField94;
	float  mField98;
	float  mField9c;
	float  mFielda0;
	float  mFielda4;
	float  mFielda8;
	float  mFieldac;
	float  mFieldb0;
	float  mFieldb4;
	float  mFieldb8;
	float  mFieldbc;
	float  mFieldc0;
	float  mFieldc4;
	float  mFieldc8;
	int    mCount1;
	int    mCount0;
	float  mWeights[5][5];   // one row of five lane weights per segment
	float  mField138;
	u8     pad13c[0x164 - 0x13c];
	cAngleRow mAngleTable[8];
};

// @ 0x011511f0
void cRibbonEmitter::AddSegmentOffset(int nIndex)
{
	float fBase = mField7c;
	float fTab  = mAngleTable[nIndex].w;
	float fDiv  = mAngleTable[nIndex].z;

	float  fScaled = (fTab + fBase) * 0.15915494f;
	double dFloor  = floor(fScaled);
	double dAng    = (fScaled - dFloor) * 6.2831855f - fBase;
	float  fAng    = (float)dAng;
	float  fSin    = (float)sin(dAng);
	float  fCos    = (float)cos(dAng);

	if (fAng < fBase) {
		float a = mField90 * fCos + mField8c * fSin;
		float b = mField98 * fCos + mField94 * fSin;
		float c = 0.0f;
		if (mCount0 == 5) {
			c = (a < b) ? a : b;
			c = mField48 * c;
			a = a - c;
			b = b - c;
			c = mField88 * c;
		}
		float* pfA = (float*)this + (nIndex * 5 + 0x37);
		float  sc  = fDiv / sqrt(a * a + (b * b + c * c));
		*pfA = sc * a + *pfA;
		char* p = (char*)this + nIndex * 0x14;
		*(float*)(p + 0xd4) = b * sc + *(float*)(p + 0xd4);
		*(float*)(p + 0xd8) = sc * c + *(float*)(p + 0xd8);
		return;
	}
	if (mField80 <= fAng) {
		if (6.2831855f - mField80 <= fAng) {
			float a = mFielda0 * fCos + mField9c * fSin;
			float b = mFielda8 * fCos + mFielda4 * fSin;
			float* pfA = (float*)((char*)this + 0xe4 + nIndex * 0x14);
			float  sc  = fDiv / sqrt(a * a + b * b);
			*pfA = a * sc + *pfA;
			pfA = (float*)this + (nIndex * 5 + 0x37);
			*pfA = b * sc + *pfA;
			return;
		}
		float a = mFieldb0 * fCos + mFieldac * fSin;
		float b = mFieldb8 * fCos + mFieldb4 * fSin;
		char* p  = (char*)this + nIndex * 0x14;
		float sc = fDiv / sqrt(a * a + b * b);
		*(float*)(p + 0xe0) = a * sc + *(float*)(p + 0xe0);
		*(float*)(p + 0xe4) = b * sc + *(float*)(p + 0xe4);
		return;
	}
	float a = mFieldc0 * fCos + mFieldbc * fSin;
	float b = mFieldc8 * fCos + mFieldc4 * fSin;
	char* p  = (char*)this + nIndex * 0x14;
	float sc = fDiv / sqrt(a * a + b * b);
	*(float*)(p + 0xd4) = a * sc + *(float*)(p + 0xd4);
	*(float*)(p + 0xe0) = b * sc + *(float*)(p + 0xe0);
}

// @ 0x01151570
void cRibbonEmitter::BuildSegments()
{
	float fSpacing = mField50;
	mField138 = mField58;
	if (mCount0 == 2) {
		for (int i = 0; i < mCount1; i++) {
			float t = (mAngleTable[i].y + 1.0f) * 0.5f;
			float u = 1.0f - t;
			mWeights[i][1] = u;
			mWeights[i][0] = t;
			float f2 = ((1.0f / sqrt(mWeights[i][1] * mWeights[i][1] + mWeights[i][0] * mWeights[i][0])) * mField84) * fSpacing;
			mWeights[i][0] *= f2;
			mWeights[i][1] *= f2;
		}
		return;
	}
	for (int i = 0; i < mCount1; i++) {
		((Smoother*)this)->BlendIk(i);
		AddSegmentOffset(i);
		float sc = ((1.0f / sqrt(mWeights[i][4] * mWeights[i][4] + mWeights[i][3] * mWeights[i][3] + mWeights[i][2] * mWeights[i][2] + mWeights[i][0] * mWeights[i][0] + mWeights[i][1] * mWeights[i][1])) * mField84) * fSpacing;
		mWeights[i][0] *= sc;
		mWeights[i][1] *= sc;
		mWeights[i][2] *= sc;
		mWeights[i][3] *= sc;
		mWeights[i][4] *= sc;
	}
}

// @ 0x01151720
void cRibbonEmitter::BuildVertexBuffers(cVertexBuffer* pSrc, cVertexBuffer* pDst,
                                        float* pSaved, float fScale)
{
	float afDelta[40];
	int   nSeg = mCount1;
	if (nSeg > 0) {
		float* pfOut = afDelta;
		float* pfSeg = (float*)((char*)this + 0xd4);
		float* pfIn  = pSaved;
		for (int k = 0; k < nSeg; k++) {
			pfOut[0] = (pfSeg[0] - pfIn[0]) * 0.015625f;
			pfOut[1] = (pfSeg[1] - pfIn[1]) * 0.015625f;
			pfOut[2] = (pfSeg[2] - pfIn[2]) * 0.015625f;
			pfOut[3] = (pfSeg[3] - pfIn[3]) * 0.015625f;
			pfOut[4] = (pfSeg[4] - pfIn[4]) * 0.015625f;
			pfOut += 5; pfSeg += 5; pfIn += 5;
		}
	}
	float fAlpha = (mField138 - fScale) * 0.015625f;
	int   idx[5];
	idx[0] = 0;
	if (mCount0 == 4) {
		idx[1] = 2; idx[2] = 3; idx[3] = 4;
	} else {
		idx[1] = 1; idx[2] = 2; idx[3] = 3; idx[4] = 4;
	}
	for (u32 i = 0; i < (u32)mCount0; i++) {
		FUN_01160300(pSrc->mpData + pSrc->mStride * i, pDst->mpData,
		          pSaved[idx[i]], afDelta[idx[i]], 0x100);
	}
	for (u32 s = 1; s < (u32)mCount1; s++) {
		for (u32 i = 0; i < (u32)mCount0; i++) {
			FUN_011600e0(pSrc->mpData + pSrc->mStride * i,
			          pDst->mpData + pDst->mStride * s,
			          pSaved[idx[i] + s * 5], afDelta[idx[i] + s * 5], 0x100);
		}
	}
	if (mField21 == 6) {
		if (mField20 == 6) {
			FUN_01160300(pSrc->mpData + pSrc->mStride * 5,
			          pDst->mpData + pDst->mStride * 5, fScale, fAlpha, 0x100);
			return;
		}
		float* pfRow = pSrc->mpData + pSrc->mStride * 5;
		FUN_01160300(pfRow, pDst->mpData, fScale, fAlpha, 0x100);
		for (u32 s = 1; s < (u32)mCount1; s++) {
			FUN_011600e0(pfRow, pDst->mpData + pDst->mStride * s, fScale, fAlpha, 0x100);
		}
	}
}

// @ 0x01151a40
void cRibbonEmitter::EmitSegments(cVertexBuffer* pSrc, cVertexBuffer* pDst)
{
	int lanes[5];
	if (mCount0 == 4)
	{
		lanes[0] = 0;
		lanes[1] = 2;
		lanes[2] = 3;
		lanes[3] = 4;
	}
	else
	{
		lanes[0] = 0;
		lanes[1] = 1;
		lanes[2] = 2;
		lanes[3] = 3;
		lanes[4] = 4;
	}
	const float* const weights = (const float*)((char*)this + 0xd4);
	float* const first = pDst->mpData;
	for (u32 i = 0; i < (u32)mCount0; i++)
		FUN_01134260(pSrc->mpData + pSrc->mStride * i, first, weights[lanes[i]], 0x100);
	for (u32 s = 1; s < (u32)mCount1; s++)
	{
		float* const row = pDst->mpData + pDst->mStride * s;
		for (u32 i = 0; i < (u32)mCount0; i++)
			Emit342c0(pSrc->mpData + pSrc->mStride * i, row, weights[lanes[i] + s * 5], 0x100);
	}
	if (mField21 == 6)
	{
		if (mField20 == 6)
			FUN_01134260(pSrc->mpData + pSrc->mStride * 5, pDst->mpData + pDst->mStride * 5, mField138, 0x100);
		else
		{
			float* const source = pSrc->mpData + pSrc->mStride * 5;
			FUN_01134260(source, pDst->mpData, mField138, 0x100);
			for (u32 s = 1; s < (u32)mCount1; s++)
				Emit342c0(source, pDst->mpData + pDst->mStride * s, mField138, 0x100);
		}
	}
}

// @ 0x01151c30
int __cdecl cRibbonEmitter::Update(cRibbonEmitter* pThis, char* pStream, u8 bRebuild)
{
	float f0 = pThis->mField28, f1 = pThis->mField30, f2 = pThis->mField38, f3 = pThis->mField40;
	float f4 = pThis->mField48, f5 = pThis->mField50, f6 = pThis->mField58;
	cVertexBuffer* pDst = *(cVertexBuffer**)(pStream + 0x3000c);
	cVertexBuffer* pSrc = *(cVertexBuffer**)(pStream + 0x30010);

	if (f0 == pThis->mField60 && f1 == pThis->mField64 && f2 == pThis->mField68
	    && f3 == pThis->mField6c && f4 == pThis->mField70 && f5 == pThis->mField74
	    && f6 == pThis->mField78) {
		if (bRebuild) {
			((Smoother*)pThis)->UpdateArcs();
			pThis->BuildSegments();
		}
		pThis->EmitSegments(pSrc, pDst);
	} else {
		float fSavedScale = pThis->mField138;
		float afSaved[5][5];
		for (int i = 0; i < pThis->mCount1; i++)
			for (int j = 0; j < 5; j++)
				afSaved[i][j] = pThis->mWeights[i][j];
		((Smoother*)pThis)->UpdateArcs();
		pThis->BuildSegments();
		pThis->mField60 = f0; pThis->mField64 = f1; pThis->mField68 = f2; pThis->mField6c = f3;
		pThis->mField70 = f4; pThis->mField74 = f5; pThis->mField78 = f6;
		if (bRebuild)
			pThis->EmitSegments(pSrc, pDst);
		else
			pThis->BuildVertexBuffers(pSrc, pDst, afSaved[0], fSavedScale);
	}
	cVertexBuffer* pSwap = *(cVertexBuffer**)(pStream + 0x30010);
	*(cVertexBuffer**)(pStream + 0x30010) = *(cVertexBuffer**)(pStream + 0x3000c);
	*(cVertexBuffer**)(pStream + 0x3000c) = pSwap;
	return 1;
}

// @ 0x01151e10
void cRibbonEmitter::ComputeCurve()
{
	float fT = 0.0f;
	if (mField21 == 6) {
		fT = mField38;
	}
	float fV   = (1.0f - fT) / mField74;
	float fU   = 1.0f / mField78;
	float fInv = 1.0f / sqrt(fT * fT + (fV * fV * 2.0f + fU * fU * 2.0f));
	*(float*)((char*)this + 0xcc) = fInv * fT;
	mFieldc0  = fInv * fV;
	mFieldbc  = fInv * fV;
	mFieldc8  = fInv * fU;
	mFieldc4  = fInv * fU;
}

// ---------------------------------------------------------------------------
// Typesetter glyph-run helpers (0x01151ec0 .. 0x01152b50)
// ---------------------------------------------------------------------------
// @ 0x01151ec0
void __fastcall FUN_01151ec0(int param_1)
{
	float fVar1 = *(float*)(param_1 + 0x30);
	float fVar8 = *(float*)(param_1 + 0x28) * 0.017453292f;
	char  cVar5 = *(char*)(param_1 + 0x21);
	float fVar2 = *(float*)(param_1 + 0x38);
	float fVar3 = *(float*)(param_1 + 0x40);

	if (cVar5 != 2) {
		float fVar10 = *(float*)(param_1 + 0x6c);
		float fVar9  = (fVar10 + fVar8) * 0.15915494f;
		fVar8 = sqrtf(1.0f - fVar1 * fVar1);
		*(float*)(param_1 + 0xd4) = *(float*)(param_1 + 0xbc) * fVar8;
		*(float*)(param_1 + 0xd8) = *(float*)(param_1 + 0xc0) * fVar8;
		*(float*)(param_1 + 0xdc) = *(float*)(param_1 + 0xc4) * fVar8;
		*(float*)(param_1 + 0xe0) = *(float*)(param_1 + 0xc8) * fVar8;
		*(float*)(param_1 + 0xe4) = fVar8 * *(float*)(param_1 + 0xcc);
		*(int*)(param_1 + 0xe8)   = *(int*)(param_1 + 0x48);

		double dVar11 = iat_floor((double)fVar9);
		float fVar6 = (float)(((double)fVar9 - dVar11) * 6.2831855 - (double)fVar10);
		float fVar4;
		{
			float s = (float)sin((double)fVar6);
			fVar9 = s;
			float c = (float)cos((double)fVar6);
			fVar4 = c;
		}
		if (fVar10 <= fVar6) {
			if (*(float*)(param_1 + 0x70) <= fVar6) {
				if (6.2831855f - *(float*)(param_1 + 0x70) <= fVar6) {
					fVar8  = *(float*)(param_1 + 0xb0) * fVar4 + *(float*)(param_1 + 0xac) * fVar9;
					fVar10 = *(float*)(param_1 + 0xb8) * fVar4 + *(float*)(param_1 + 0xb4) * fVar9;
					fVar2 = 1.0f / sqrtf(fVar8 * fVar8 + fVar10 * fVar10);
					*(float*)(param_1 + 0xdc) = (fVar8 * fVar2) * fVar1 + *(float*)(param_1 + 0xdc);
					*(float*)(param_1 + 0xd4) = (fVar10 * fVar2) * fVar1 + *(float*)(param_1 + 0xd4);
				} else {
					fVar8  = *(float*)(param_1 + 0xa0) * fVar4 + *(float*)(param_1 + 0x9c) * fVar9;
					fVar10 = *(float*)(param_1 + 0xa8) * fVar4 + *(float*)(param_1 + 0xa4) * fVar9;
					fVar2 = 1.0f / sqrtf(fVar8 * fVar8 + fVar10 * fVar10);
					*(float*)(param_1 + 0xe0) = (fVar8 * fVar2) * fVar1 + *(float*)(param_1 + 0xe0);
					*(float*)(param_1 + 0xdc) = (fVar10 * fVar2) * fVar1 + *(float*)(param_1 + 0xdc);
				}
			} else {
				fVar8  = *(float*)(param_1 + 0x90) * fVar4 + *(float*)(param_1 + 0x8c) * fVar9;
				fVar10 = *(float*)(param_1 + 0x98) * fVar4 + *(float*)(param_1 + 0x94) * fVar9;
				fVar2 = 1.0f / sqrtf(fVar8 * fVar8 + fVar10 * fVar10);
				*(float*)(param_1 + 0xd8) = (fVar8 * fVar2) * fVar1 + *(float*)(param_1 + 0xd8);
				*(float*)(param_1 + 0xe0) = (fVar10 * fVar2) * fVar1 + *(float*)(param_1 + 0xe0);
			}
		} else {
			float local_14 = *(float*)(param_1 + 0x80) * fVar4 + *(float*)(param_1 + 0x7c) * fVar9;
			float local_10 = *(float*)(param_1 + 0x88) * fVar4 + *(float*)(param_1 + 0x84) * fVar9;
			float local_c  = 0.0f;
			if (cVar5 == 6) {
				local_c = local_10;
				if (local_14 < local_10) {
					local_c = local_14;
				}
				local_c = local_c * fVar2;
				local_14 = local_14 - local_c;
				local_10 = local_10 - local_c;
				local_c = *(float*)(param_1 + 0x74) * local_c;
			}
			fVar2 = 1.0f / sqrtf(local_14 * local_14 + (local_10 * local_10 + local_c * local_c));
			*(float*)(param_1 + 0xd4) = (local_14 * fVar2) * fVar1 + *(float*)(param_1 + 0xd4);
			*(float*)(param_1 + 0xd8) = (local_10 * fVar2) * fVar1 + *(float*)(param_1 + 0xd8);
			*(float*)(param_1 + 0xe4) = fVar1 * (fVar2 * local_c) + *(float*)(param_1 + 0xe4);
		}

		fVar1  = *(float*)(param_1 + 0xe0);
		fVar9  = *(float*)(param_1 + 0xe4);
		fVar2  = *(float*)(param_1 + 0xd8);
		fVar8  = *(float*)(param_1 + 0xd4);
		fVar10 = *(float*)(param_1 + 0xdc);
		fVar3 = (1.0f / sqrtf(fVar10 * fVar10 +
		                      (fVar8 * fVar8 + (fVar2 * fVar2 + (fVar9 * fVar9 + fVar1 * fVar1))))) *
		        fVar3;
		*(float*)(param_1 + 0xe4) = fVar3 * fVar9;
		*(float*)(param_1 + 0xd4) = fVar8 * fVar3;
		*(float*)(param_1 + 0xd8) = fVar2 * fVar3;
		*(float*)(param_1 + 0xdc) = fVar10 * fVar3;
		*(float*)(param_1 + 0xe0) = fVar1 * fVar3;
		return;
	}

	float s = (float)sin((double)fVar8);
	float c = (s + 1.0f) * 0.5f;
	float fVar7 = fVar3;
	*(float*)(param_1 + 0xd4) = sqrtf(1.0f - c) * fVar7;
	*(float*)(param_1 + 0xd8) = sqrtf(c) * fVar7;
}

struct TS {
	void FUN_011523c0(int param_2, int param_3, float* param_4);
	int  FUN_011529d0(int param_2);
};

// @ 0x011523c0
void TS::FUN_011523c0(int param_2, int param_3, float* param_4)
{
	int   self = (int)this;
	float afStack_18[6];
	unsigned char bVar2 = *(unsigned char*)(self + 0x21);
	unsigned uVar5 = 0;
	if (bVar2 > 3) {
		float* pfVar7 = (float*)(self + 0xd8);
		float* pfVar4 = param_4 + 2;
		do {
			afStack_18[uVar5]     = (pfVar7[-1] - pfVar4[-2]) * 0.015625f;
			afStack_18[uVar5 + 1] = (*pfVar7    - pfVar4[-1]) * 0.015625f;
			afStack_18[uVar5 + 2] = (pfVar7[1]  - *pfVar4)    * 0.015625f;
			afStack_18[uVar5 + 3] = (pfVar7[2]  - pfVar4[1])  * 0.015625f;
			uVar5 += 4;
			pfVar7 += 4;
			pfVar4 += 4;
		} while (uVar5 < bVar2 - 3);
	}
	unsigned uVar6 = *(unsigned char*)(self + 0x21);
	if (uVar5 < uVar6) {
		float* pfVar4 = (float*)(self + 0xd4 + uVar5 * 4);
		do {
			afStack_18[uVar5] = (*pfVar4 - param_4[uVar5]) * 0.015625f;
			uVar5++;
			pfVar4++;
		} while (uVar5 < uVar6);
	}
	int uVar3 = *(int*)(param_3 + 4);
	float uVar1 = *param_4;
	if (uVar6 != 6) {
		if (uVar6 != 4) {
			FUN_01160300(*(int*)(param_2 + 4), uVar3, uVar1, afStack_18[0], 0x100);
			FUN_01160300(*(int*)(param_2 + 4) + *(unsigned short*)(param_2 + 0xe) * 4, uVar3, param_4[1],
			             afStack_18[1], 0x100);
			return;
		}
		FUN_01160300(*(int*)(param_2 + 4), uVar3, uVar1, afStack_18[0], 0x100);
		FUN_01160300(*(int*)(param_2 + 4) + *(unsigned short*)(param_2 + 0xe) * 4, uVar3, param_4[1],
		             afStack_18[1], 0x100);
		FUN_01160300(*(int*)(param_2 + 4) + *(unsigned short*)(param_2 + 0xe) * 8, uVar3, param_4[2],
		             afStack_18[2], 0x100);
		FUN_01160300(*(int*)(param_2 + 4) + *(unsigned short*)(param_2 + 0xe) * 0xc, uVar3, param_4[3],
		             afStack_18[3], 0x100);
		return;
	}
	FUN_01160300(*(int*)(param_2 + 4), uVar3, uVar1, afStack_18[0], 0x100);
	FUN_01160300(*(int*)(param_2 + 4) + *(unsigned short*)(param_2 + 0xe) * 4, uVar3, param_4[4],
	             afStack_18[4], 0x100);
	FUN_01160300(*(int*)(param_2 + 4) + *(unsigned short*)(param_2 + 0xe) * 8, uVar3, param_4[1],
	             afStack_18[1], 0x100);
	FUN_01160300(*(int*)(param_2 + 4) + *(unsigned short*)(param_2 + 0xe) * 0xc, uVar3, param_4[2],
	             afStack_18[2], 0x100);
	FUN_01160300(*(unsigned short*)(param_2 + 0xe) * 0x10 + *(int*)(param_2 + 4), uVar3, param_4[3],
	             afStack_18[3], 0x100);
	FUN_01160300(*(int*)(param_2 + 4) + *(unsigned short*)(param_2 + 0xe) * 0x14, uVar3, param_4[5],
	             afStack_18[5], 0x100);
}

// @ 0x011526a0
int __cdecl FUN_011526a0(int param_1, int param_2, char param_3)
{
	float local_28[10];

	if (param_3 != 0) {
		((cRibbonEmitter*)param_1)->ComputeCurve();
		FUN_01151ec0(param_1);
	}
	float fVar11 = *(float*)(param_1 + 0x28) * 0.017453292f;
	int local_1c = *(int*)(param_2 + 0x3000c);
	int iVar3    = *(int*)(param_2 + 0x30010);
	float fVar1  = *(float*)(param_1 + 0x30);
	local_28[0] = *(float*)(param_1 + 0x38);
	local_28[1] = *(float*)(param_1 + 0x40);
	local_28[2] = *(float*)(param_1 + 0x48);
	unsigned uVar9 = *(unsigned char*)(param_1 + 0x21);

	if (fVar11 == *(float*)(param_1 + 0x50) && fVar1 == *(float*)(param_1 + 0x54) &&
	    local_28[0] == *(float*)(param_1 + 0x58) &&
	    local_28[1] == *(float*)(param_1 + 0x5c) && local_28[2] == *(float*)(param_1 + 0x60)) {
		int uVar2 = *(int*)(param_1 + 0xd4);
		int uVar4 = *(int*)(local_1c + 4);
		if (uVar9 == 6) {
			FUN_01134260(*(int*)(iVar3 + 4), uVar4, *(float*)(param_1 + 0xd4), 0x100);
			FUN_01134260(*(int*)(iVar3 + 4) + *(unsigned short*)(iVar3 + 0xe) * 4, uVar4,
			             *(float*)(param_1 + 0xe4), 0x100);
			FUN_01134260(*(int*)(iVar3 + 4) + *(unsigned short*)(iVar3 + 0xe) * 8, uVar4,
			             *(float*)(param_1 + 0xd8), 0x100);
			FUN_01134260(*(int*)(iVar3 + 4) + *(unsigned short*)(iVar3 + 0xe) * 0xc, uVar4,
			             *(float*)(param_1 + 0xdc), 0x100);
			FUN_01134260(*(unsigned short*)(iVar3 + 0xe) * 0x10 + *(int*)(iVar3 + 4), uVar4,
			             *(float*)(param_1 + 0xe0), 0x100);
			FUN_01134260(*(int*)(iVar3 + 4) + *(unsigned short*)(iVar3 + 0xe) * 0x14, uVar4,
			             *(float*)(param_1 + 0xe8), 0x100);
		} else if (uVar9 == 4) {
			FUN_01134260(*(int*)(iVar3 + 4), uVar4, *(float*)(param_1 + 0xd4), 0x100);
			FUN_01134260(*(int*)(iVar3 + 4) + *(unsigned short*)(iVar3 + 0xe) * 4, uVar4,
			             *(float*)(param_1 + 0xd8), 0x100);
			FUN_01134260(*(int*)(iVar3 + 4) + *(unsigned short*)(iVar3 + 0xe) * 8, uVar4,
			             *(float*)(param_1 + 0xdc), 0x100);
			FUN_01134260(*(int*)(iVar3 + 4) + *(unsigned short*)(iVar3 + 0xe) * 0xc, uVar4,
			             *(float*)(param_1 + 0xe0), 0x100);
		} else {
			FUN_01134260(*(int*)(iVar3 + 4), uVar4, *(float*)(param_1 + 0xd4), 0x100);
			FUN_01134260(*(int*)(iVar3 + 4) + *(unsigned short*)(iVar3 + 0xe) * 4, uVar4,
			             *(float*)(param_1 + 0xd8), 0x100);
		}
	} else {
		if (local_28[0] != *(float*)(param_1 + 0x58)) {
			((cRibbonEmitter*)param_1)->ComputeCurve();
			uVar9 = *(unsigned char*)(param_1 + 0x21);
		}
		unsigned uVar5 = 0;
		if ((int)uVar9 > 3) {
			unsigned uVar6 = uVar5;
			float* pfVar7 = (float*)(param_1 + 0xd8);
			do {
				uVar5 = uVar6 + 4;
				local_28[uVar5]     = pfVar7[-1];
				local_28[uVar6 + 5] = *pfVar7;
				local_28[uVar6 + 6] = pfVar7[1];
				local_28[uVar6 + 7] = pfVar7[2];
				uVar6 = uVar5;
				pfVar7 += 4;
			} while (uVar5 < uVar9 - 3);
		}
		if (uVar5 < uVar9) {
			float* pfVar7  = (float*)(param_1 + 0xd4 + uVar5 * 4);
			float* pfVar10 = local_28 + uVar5 + 4;
			for (int iVar8 = uVar9 - uVar5; iVar8 != 0; iVar8--) {
				*pfVar10 = *pfVar7;
				pfVar7++;
				pfVar10++;
			}
		}
		FUN_01151ec0(param_1);
		*(float*)(param_1 + 0x50) = fVar11;
		*(float*)(param_1 + 0x54) = fVar1;
		*(float*)(param_1 + 0x58) = local_28[0];
		*(float*)(param_1 + 0x5c) = local_28[1];
		*(float*)(param_1 + 0x60) = local_28[2];
		((TS*)param_1)->FUN_011523c0(iVar3, local_1c, local_28 + 4);
	}
	int uVar2 = *(int*)(param_2 + 0x30010);
	*(int*)(param_2 + 0x30010) = *(int*)(param_2 + 0x3000c);
	*(int*)(param_2 + 0x3000c) = uVar2;
	return 1;
}

// @ 0x011529d0
int TS::FUN_011529d0(int param_2)
{
	int self = (int)this;
	int iVar3 = *(int*)(param_2 + 0x30010);
	float* pfVar5 = (float*)(*(unsigned short*)(self + 0x162) + self);
	unsigned uVar6 = *(unsigned char*)(self + 0x166);
	if (*(unsigned short*)(self + 0x160) <= (unsigned short)*(unsigned char*)(self + 0x166)) {
		uVar6 = *(unsigned short*)(self + 0x160);
	}
	unsigned local_8 = 0;
	if (*(char*)(self + 0x21) != 0) {
		do {
			int iVar1 = *(int*)(iVar3 + 4) + *(unsigned short*)(iVar3 + 0xe) * local_8 * 4;
			unsigned uVar8 = 0;
			float fVar10 = *pfVar5 / (float)*(unsigned char*)(self + 0x166);
			if (uVar6 > 3) {
				int iVar9 = ((uVar6 - 4) >> 2) + 1;
				float* pfVar7 = (float*)(iVar1 + 8);
				uVar8 = iVar9 * 4;
				do {
					float fVar2 = *pfVar5;
					*pfVar5 = fVar2 - fVar10;
					pfVar7[-2] = fVar2 - fVar10;
					fVar2 = *pfVar5;
					*pfVar5 = fVar2 - fVar10;
					pfVar7[-1] = fVar2 - fVar10;
					fVar2 = *pfVar5;
					*pfVar5 = fVar2 - fVar10;
					*pfVar7 = fVar2 - fVar10;
					fVar2 = *pfVar5;
					*pfVar5 = fVar2 - fVar10;
					pfVar7[1] = fVar2 - fVar10;
					pfVar7 += 4;
					iVar9--;
				} while (iVar9 != 0);
			}
			for (; uVar8 < uVar6; uVar8++) {
				float fVar2 = *pfVar5;
				*pfVar5 = fVar2 - fVar10;
				*(float*)(iVar1 + uVar8 * 4) = fVar2 - fVar10;
			}
			local_8++;
			pfVar5++;
		} while (local_8 < *(unsigned char*)(self + 0x21));
	}
	*(char*)(self + 0x166) = *(char*)(self + 0x166) - (char)uVar6;
	int uVar4 = *(int*)(param_2 + 0x3000c);
	*(int*)(param_2 + 0x3000c) = *(int*)(param_2 + 0x30010);
	*(int*)(param_2 + 0x30010) = uVar4;
	*(unsigned char*)(param_2 + 0x3002c) = *(unsigned char*)(self + 0x21);
	*(int*)(param_2 + 0x30024) = *(int*)(self + 0x15c);
	*(unsigned*)(param_2 + 0x30020) = uVar6;
	if (*(char*)(self + 0x166) == 0) {
		*(unsigned char*)(self + 0x165) = 0;
	}
	return 1;
}

// @ 0x01152b50
int __cdecl FUN_01152b50(int param_1, int param_2, int param_3, short param_4)
{
	*(short*)(param_1 + 0x160) = param_4;
	return 0;
}

// ---------------------------------------------------------------------------
// mixer plug-ins and the mixer/timer/profiler family (0x01153940 .. 0x011558f0)
// ---------------------------------------------------------------------------
extern const float g_14ce6c4;
extern const float g_14ce6c8;
extern const float g_14ce6d0;
extern const float g_13f7344;      // 0x013f7344
extern const float g_1485720;      // 0x01485720 (1.0f)
extern const float g_140e968;      // 0x0140e968
extern const double g_140ebb0;     // 0x0140ebb0

extern const float  kOne;
extern "C" const float g_kTwenty;
extern const float  kI32Scale;
extern const float  kI16Scale;
extern const float  kMinFreq;
extern const float  kTenF;
extern const float  kThirtyF;
extern const float  kNeg500;
extern const float  kDbScale;
extern const float  kPowScale;
extern const float  kNeg2;
extern const float kFloatHundredth;
extern const float  kTwoPow32F;
extern const double gConst140ebb0;
extern const double kOneD;
extern const unsigned char kSignFlip[16];

struct cIIRBuffers;
class cMixRamp
{
public:
	void Mix(cIIRBuffers* io, unsigned count);                               // 0x011631c0
	void ResetState();                                                        // 0x011633e0
	void Configure(float a, float b, float c, int d, int e, bool f);   // 0x01163380
	char m_data[0x10];
};

class MixPlugInGain
{
public:
	void SetRamp(float rate);
	char m_pad00[0x21];
	unsigned char m_channels;
	char m_pad22[6];
	float m_level;
	char m_pad2c[4];
	float m_fraction;
	char m_pad34[4];
	float m_scale;
	char m_pad3c[4];
	cMixRamp m_ramp;
	char m_pad50[0x40];
	float m_lastLevel;       // +0x90
	float m_lastFraction;    // +0x94
	float m_lastScale;       // +0x98
	float m_lastRate;        // +0x9c
	int m_active;            // +0xa0
};

class BiquadObj
{
public:
	void SetCoefficients(float *coef, int count);   // 0x011604d0
};

class MixPlugInFilter
{
public:
	void SetCutoff(float cutoff);
	char m_pad00[0x30];
	float m_taps[0x20];
	float m_gain;
	char m_padb4[4];
	unsigned short m_biquadOffset;
};

struct SampleBuffer_s01153940
{
	char m_pad00[4];
	float* m_data;
	char m_pad08[6];
	unsigned short m_stride;
};

struct MixerBuffers
{
	char m_pad[0x3000c];
	SampleBuffer_s01153940* m_in;
	SampleBuffer_s01153940* m_out;
};

struct MixPlugInVolume
{
	char m_pad00[0x21];
	unsigned char m_channels;
	char m_pad22[6];
	float m_target;
	char m_pad2c[4];
	float m_current;
};

// @ 0x01153940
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

// @ 0x01154410
int FUN_01154410(MixPlugInVolume* plug, MixerBuffers* mixer, char snap)
{
	SampleBuffer_s01153940* in = mixer->m_in;
	SampleBuffer_s01153940* out = mixer->m_out;
	if (snap)
		plug->m_current = plug->m_target;
	float step = (plug->m_target - plug->m_current) * g_140e968;
	unsigned int channels = plug->m_channels;
	for (unsigned int i = 0; i < channels; ++i)
		FUN_01160300(out->m_data + out->m_stride * i, in->m_data + in->m_stride * i, plug->m_current, step, 0x100);
	SampleBuffer_s01153940* tmp = mixer->m_out;
	mixer->m_out = mixer->m_in;
	mixer->m_in = tmp;
	plug->m_current = plug->m_target;
	return 1;
}

struct SampleBuffer {
	void* mpSystem;
	unsigned char* mpStorage;
	u32   mField8;
	u16   mFieldC;
	u16   mMaxSamples;
	u8    mField10;
};

struct VoiceStageData {
	void* mpPreProcess;
	void* mpProcess;
	u32   mField8;
};

struct PlugIn_s011549c0 {
	u8  mPad00[0x1C];
	u32 mCpuTicks;
	u8  mPad20;
	u8  mOutputChannels;
};

struct Voice_s011549c0 {
	float mAverage;
	float mHistory[2];
	u32 mSlotSwitcher;
	u8  mPad10[0x08];
	VoiceStageData* mpPlugInLocationDescs;
	u8  mPad1C[0x10];
	float mDecayEatenSamples;
	u8  mPad30[0x0C];
	u32 mCpuTicks;
	u8  mPad40[0x04];
	u8  mNumPlugIns;
	u8  mDiscontinuityPlugIn;
	u8  mInputPlugInStartPoint;
	u8  mPad47[0x03];
	u8  mField4A;
	u8  mPad4B;
	PlugIn_s011549c0* mpPlugIns[1];
};

struct MixerExecuteParams {
	double mfSystemTime;
	void* mpVoiceListNodes;
	float mfOutputSampleRate;
	u16 muNumVoices;
};

struct Mixer {
	u8   mBuffer[0x30000];
	double  mCurrentMixTime;
	void* mpSystem;
	void* mpSampleBuffer[3];
	MixerExecuteParams* mpMixerExecuteParams;
	u32  mMixerCpuCycles;
	u32  mSrcNumSamples;
	float  mSrcSampleRate;
	float  mTotalPitch;
	u8   mSrcNumChannels;

	Mixer();
	int  Execute(MixerExecuteParams* params);
	int  ProcessInputPlugIns(VoiceStageData* stages, void* node, Voice_s011549c0* voice);
	int  HandleBufferStatusUnavailable(Voice_s011549c0* voice, PlugIn_s011549c0* plugIn, signed int count);
};

struct MixerTimer {
	u32 mField0;
	u32 mField4;
	u32 mField8;
	u8  mPad0C[0x04];
	union {
		struct {
			float mf10;
			float mf14;
			float mf18;
		};
		float mAccum[3];
	};
	u32 mPad1C;
	u32 mCycleLo;
	u32 mCycleHi;
	u32 mTimeMs;

	void Init();
	void Tick();
	int Init(void* owner);
};

struct ProfilerLayout {
	void* mpVTable;
	u32   mPad04;
	double   mfNextReportTime;
	float   mfAverage;
	u32   muAccumTicks;
	u32   muReportBaseCycle;
	u32   muBeginCycle;
	u32   muLastEndCycle;
	u32   muMaxTicks;
	u32   muHasBaseline;
	u32   muWrapCount;
	void* mpTimeSource;
	void End();
};

namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
extern u8    g_profilerVTable;
extern u8    g_regionTop;
extern ProfilerLayout g_profiler;

struct ResonanceCore {
	void Setup(float param);
	void SetCoefficients(float freq, float bandwidth);
};

static __forceinline u32 GetCpuCycle() { return 1; }

void* FUN_01143430(signed int a, signed int b, signed int c, void* name, void* obj, void* sys);
struct ResonanceFilter {
	void Setup(float gain, float scaled, float d, signed int a, signed int b, signed int c);
	void Mix(Mixer* mixer, u8 flag);
};

// @ 0x01154e50
Mixer::Mixer()
{    mMixerCpuCycles = 0;
    mSrcNumChannels = 0;
    mSrcNumSamples = 0;
    mSrcSampleRate = 0.0f;

    u32** list = (u32**)rw::audio::core::gSystem;
    u32* node = *list;
    node[0] = (u32)list;

    u32 upper = 0;
    if (0x80 <= (u32)&g_profiler)
        upper = ((u32)&g_profiler / 128) * 128;
    else
        upper = 0;
    u32 lower = (u32)&g_regionTop & 0xFFFFFF80u;

    node[2] = lower;
    node[1] = upper;
    node[3] = upper;
}

// @ 0x01154eb0
void MixerTimer::Init()
{
    mTimeMs = timeGetTime();
    unsigned __int64 t = __rdtsc();
    mCycleLo = (u32)t;
    mCycleHi = (u32)(t >> 32);
    mField4 = 0;
    mf10 = 0.0f;
    mf14 = 0.0f;
    mf18 = 0.0f;
}

// @ 0x01154ee0
void MixerTimer::Tick()
{
    struct OwnerPrefix { u32 mPad00[0xd8 / 4]; u32 mFieldD8; };
    mField4 = mField4 + (1 - mField8);
    ((OwnerPrefix*)mField0)->mFieldD8 = 0;
}

// @ 0x01154f00 ?Init@MixerTimer@@QAEHPAX@Z
int MixerTimer::Init(void* owner)
{
    struct TimerOwner { u8 mPad[0xC4]; float mCpuFrequency; };
    mField0 = (u32)owner;
    mTimeMs = timeGetTime();
    unsigned __int64 t = __rdtsc();
    mCycleLo = (u32)t;
    mCycleHi = (u32)(t >> 32);
    mField4 = 0;
    for (int i = 0; i < 3; ++i)
        mAccum[i] = 0.0f;

    __int64 freq;
    int ok = QueryPerformanceFrequency(&freq);
    float f = (float)freq;
    if (kMinFreq > f)
        ((TimerOwner*)mField0)->mCpuFrequency = kMinFreq;
    else
        ((TimerOwner*)mField0)->mCpuFrequency = f;
    return ok;
}

// @ 0x01154fb0
void ProfilerLayout::End()
{
    double lfNow = *(double*)((u8*)mpTimeSource + 8);
    u32 luCycle = GetCpuCycle();

    if (luCycle < muLastEndCycle)
        ++muWrapCount;
    muLastEndCycle = luCycle;

    u32 luTicks = (luCycle - muBeginCycle) >> 6;
    muAccumTicks += luTicks;
    if (luTicks > muMaxTicks)
        muMaxTicks = luTicks;

    if (mfNextReportTime - lfNow > gConst140ebb0)
        mfNextReportTime = lfNow;

    if (mfNextReportTime <= lfNow) {
        float lfAverage = (float)muAccumTicks /
            (((float)(muWrapCount << 26) - (float)muReportBaseCycle) * kFloatHundredth);
        if (lfAverage >= 0.0f && muHasBaseline != 0)
            mfAverage = lfAverage;
        muHasBaseline = luCycle;
        mfNextReportTime += kOneD;
        muAccumTicks = 0;
        muReportBaseCycle = 0;
        muWrapCount = 0;
    }
}

// @ 0x01155090
// The retail build compiled this constructor for size (fldz from an /Os-style fold).
#pragma optimize("s", on)
ProfilerLayout* Profiler_Init(void* timeSource)
{
    g_profiler.mfNextReportTime = 0.0;
    g_profiler.mpTimeSource = timeSource;
    g_profiler.muAccumTicks = 0;
    g_profiler.muReportBaseCycle = 0;
    g_profiler.muBeginCycle = 0;
    g_profiler.muLastEndCycle = 0;
    g_profiler.muMaxTicks = 0;
    g_profiler.muHasBaseline = 0;
    g_profiler.muWrapCount = 0;
    g_profiler.mpVTable = (void*)&g_profilerVTable;
    g_profiler.mfAverage = 0.0f;
    return &g_profiler;
}
#pragma optimize("", on)

#define RoundF32(v) _mm_cvt_ss2si(_mm_set_ss(v))

static __forceinline signed short FistpWord(float v)
{
    signed int iv = _mm_cvt_ss2si(_mm_set_ss(v));
    return (signed short)((iv > 32767 || iv < -32768) ? 0x8000 : iv);
}

// @ 0x01155110
void* FUN_01155110(signed short* dst, const float* src, u32 count)
{
    if (((((u32)dst | (u32)src) & 0xF) == 0) && ((count & 7) == 0)) {
        const float* end = src + count;
        u32 residue = (u32)dst | (u32)src;
        do {
            dst[0] = FistpWord(src[0] * 32767.0f);
            dst[1] = FistpWord(src[1] * 32767.0f);
            dst[2] = FistpWord(src[2] * 32767.0f);
            dst[3] = FistpWord(src[3] * 32767.0f);
            dst[4] = FistpWord(src[4] * 32767.0f);
            dst[5] = FistpWord(src[5] * 32767.0f);
            dst[6] = FistpWord(src[6] * 32767.0f);
            dst[7] = FistpWord(src[7] * 32767.0f);
            src += 8;
            dst += 8;
        } while (src != end);
        return (void*)(size_t)residue;
    }
    const float* end = src + count;
    for (; src < end; ++src, ++dst)
        *dst = (signed short)(*src * 32767.0f);
    return (void*)(size_t)src;
}

// @ 0x011551d0
void FUN_011551d0(signed int* dst, const float* src, u32 count)
{
    if (((((u32)dst | (u32)src) & 0xF) == 0) && ((count & 7) == 0)) {
        const float* end = src + count;
        do {
            dst[0] = RoundF32(src[0] * kI32Scale);
            dst[1] = RoundF32(src[1] * kI32Scale);
            dst[2] = RoundF32(src[2] * kI32Scale);
            dst[3] = RoundF32(src[3] * kI32Scale);
            dst[4] = RoundF32(src[4] * kI32Scale);
            dst[5] = RoundF32(src[5] * kI32Scale);
            dst[6] = RoundF32(src[6] * kI32Scale);
            dst[7] = RoundF32(src[7] * kI32Scale);
            src += 8;
            dst += 8;
        } while (src != end);
        return;
    }
    const float* end = src + count;
    for (; src < end; ++src, ++dst)
        *dst = RoundF32(*src * kI32Scale);
}

// @ 0x011552a0
void FUN_011552a0(float* ptr, float lo, float hi, signed int count)
{
    float* end = ptr + count - 8;
    __m128 vlo = _mm_set1_ps(lo);
    __m128 vhi = _mm_set1_ps(hi);
    if (count == 0)
        return;
    if (count >= 0xC) {
        while (((u32)ptr & 0xF) != 0) {
            _mm_store_ss(ptr, _mm_min_ss(_mm_max_ss(_mm_load_ss(ptr), vlo), vhi));
            ++ptr;
            --count;
        }
        do {
            __m128 v0 = _mm_load_ps(ptr);
            __m128 v1 = _mm_load_ps(ptr + 4);
            v0 = _mm_max_ps(v0, vlo);
            v1 = _mm_max_ps(v1, vlo);
            v0 = _mm_min_ps(v0, vhi);
            v1 = _mm_min_ps(v1, vhi);
            _mm_store_ps(ptr, v0);
            _mm_store_ps(ptr + 4, v1);
            ptr += 8;
            count -= 8;
        } while (ptr <= end);
        if (count == 0)
            return;
    }
    do {
        _mm_store_ss(ptr, _mm_min_ss(_mm_max_ss(_mm_load_ss(ptr), vlo), vhi));
        ++ptr;
        --count;
    } while (count != 0);
}

// @ 0x01155330
void FUN_01155330(float* dst, SampleBuffer* src, signed int format, signed int count)
{
    if (format == 6) {
        u32 stride = src->mMaxSamples;
        float* base = (float*)src->mpStorage;
        float* c0 = base;
        float* c1 = base + stride;
        float* c2 = base + stride * 2;
        float* c3 = base + stride * 3;
        float* c4 = base + stride * 4;
        float* c5 = base + stride * 5;
        for (signed int i = 0; i < count; ++i) {
            dst[0] = c0[i];
            dst[1] = c1[i];
            dst[2] = c2[i];
            dst[3] = c3[i];
            dst[4] = c4[i];
            dst[5] = c5[i];
            dst += 6;
        }
    } else if (format == 4) {
        u32 stride = src->mMaxSamples;
        float* base = (float*)src->mpStorage;
        for (signed int i = 0; i < count; ++i) {
            dst[0] = base[i];
            dst[1] = base[stride + i];
            dst[2] = base[stride * 2 + i];
            dst[3] = base[stride * 3 + i];
            dst += 4;
        }
    } else if (format == 2) {
        u32 stride = src->mMaxSamples;
        float* base = (float*)src->mpStorage;
        for (signed int i = 0; i < count; ++i) {
            dst[0] = base[i];
            dst[1] = base[stride + i];
            dst += 2;
        }
    } else if (format == 1) {
        memcpy(dst, src->mpStorage, (u32)count * 4);
    }
}

// @ 0x01155690
void ResonanceCore::Setup(float param)
{
    u8* self = (u8*)this;
    if (*(float*)(self + 0x38) < 0.0f)
        *(float*)(self + 0x38) = 0.0f;
    else if (*(float*)(self + 0x38) > kTenF)
        *(float*)(self + 0x38) = kTenF;

    if (*(float*)(self + 0x40) < 0.0f)
        *(float*)(self + 0x40) = 0.0f;
    else if (*(float*)(self + 0x40) > kThirtyF)
        *(float*)(self + 0x40) = kThirtyF;

    if (*(float*)(self + 0x28) < kNeg500)
        *(float*)(self + 0x28) = kNeg500;

    float gain = (float)pow(gConst140ebb0, (double)(*(float*)(self + 0x28) * kDbScale));

    float af = param * *(float*)(self + 0x38);
    float bf = param * *(float*)(self + 0x40);
    signed int a = RoundF32(af);
    if (a == 0) a = 1;
    signed int b = RoundF32(bf);
    if (b == 0) b = 1;
    signed int c = (*(float*)(self + 0x48) == kOne) ? 1 : 0;
    float d = kOne / *(float*)(self + 0x30) - kOne;

    u32 cword = (*(u32*)&bf & 0xFFFFFF00u) | (u32)c;

    ((ResonanceFilter*)(self + 0x50))->Setup(gain, gain * kPowScale, d, a, b, (signed int)cword);
}


// @ 0x011557a0
int FUN_011557a0(void* self_, Mixer* mixer)
{
    u8* self = (u8*)self_;
    if (*(float*)(self + 0x28) >= g_kTwenty || kOne >= *(float*)(self + 0x30)) {
        if (*(u32*)(self + 0xB8) == 1) {
            ((cMixRamp*)(self + 0x50))->ResetState();
            *(u32*)(self + 0xB8) = 0;
        }
        *(float*)(self + 0xA0) = *(float*)(self + 0x28);
        *(float*)(self + 0xA4) = *(float*)(self + 0x30);
        return 1;
    }
    if (*(u32*)(self + 0xB8) == 0)
        *(u32*)(self + 0xB8) = 1;

    float rate = mixer->mpMixerExecuteParams->mfOutputSampleRate;

    if (!(*(float*)(self + 0x28) == *(float*)(self + 0xA0) &&
          *(float*)(self + 0x30) == *(float*)(self + 0xA4) &&
          *(float*)(self + 0x38) == *(float*)(self + 0xA8) &&
          *(float*)(self + 0x40) == *(float*)(self + 0xAC) &&
          *(float*)(self + 0x48) == *(float*)(self + 0xB0) &&
          rate == *(float*)(self + 0xB4))) {
        ((ResonanceCore*)self)->Setup(rate);
        *(float*)(self + 0xA0) = *(float*)(self + 0x28);
        *(float*)(self + 0xB4) = rate;
        *(float*)(self + 0xA4) = *(float*)(self + 0x30);
        *(float*)(self + 0xA8) = *(float*)(self + 0x38);
        *(float*)(self + 0xAC) = *(float*)(self + 0x40);
        *(float*)(self + 0xB0) = *(float*)(self + 0x48);
    }
    ((cMixRamp*)(self + 0x50))->Mix((cIIRBuffers*)mixer, *(u8*)(self + 0x21));
    return 1;
}

// @ 0x011558f0
#pragma intrinsic(sin, cos)
void ResonanceCore::SetCoefficients(float freq, float bandwidth)
{
    u8* self = (u8*)this;
    float q = freq / bandwidth;
    if (q > g_kTwenty)
        q = g_kTwenty;

    float s = (float)sin((double)freq);
    float c = (float)cos((double)freq);
    float v = s / (q + q);
    float a0 = v + 1.0f;

    *(float*)(self + 0x9C) = (1.0f - v) / a0;
    *(float*)(self + 0xA0) = v / a0;
    *(float*)(self + 0xA4) = 0.0f;
    *(float*)(self + 0x98) = (-2.0f * c) / a0;
    *(float*)(self + 0xA8) = -(v / a0);
}
#pragma function(sin, cos, sqrt)

// ---------------------------------------------------------------------------
// Pan3D plug-in azimuth updates (slice s011559a0)
// ---------------------------------------------------------------------------
class Fir64Obj {
public:
    void FUN_01160540(void);                                                 // 0x01160540
};
class ButterworthObj {
public:
    void FUN_01160790(void* ctx, void* coeffs);                             // 0x01160790
    void FUN_01160910(float cutoff, int order, float sr, int type);          // 0x01160910
    void FUN_01160dc0(void);                                                 // 0x01160dc0
};

// SubMix gain, high-pass and low-pass plug-in callbacks.
extern u8 g_015c3794[];                                                      // 0x015c3794  channel index table

class cIIRFilter {
public:
    void Process(cIIRBuffers* io);                                           // 0x01160e00
};

struct ProcessFormat_s011536b0 {
    char mPad00[0x0c];
    float mSampleRate;                      // +0x0c
};
struct ProcessContext_s011536b0 {
    char mPad00000[0x30018];
    ProcessFormat_s011536b0* mpFormat;      // +0x30018
};

struct GainPan_s01152ef0 {
    struct Target { float mGain; float mStep; };
    char mPad00[0x21];
    u8 mChannels;                           // +0x21
    char mPad22[6];
    Target mTarget[6];                      // +0x28
    float mCurrent[6];                      // +0x58
    u8 mLayout;                             // +0x70
};

// @ 0x01152ef0
uint32_t __cdecl FUN_01152ef0(int self, int ctx, uint8_t flag)
{
    GainPan_s01152ef0* plug = (GainPan_s01152ef0*)self;
    MixerBuffers* buffers = (MixerBuffers*)ctx;
    SampleBuffer_s01153940* out = buffers->m_out;
    u8* tbl = g_015c3794 + plug->mLayout * 6;
    int chans = plug->mChannels;

    if (flag)
    {
        for (unsigned i = 0; i < (unsigned)chans; i++)
            plug->mCurrent[i] = plug->mTarget[tbl[i]].mGain;
    }

    float* src = buffers->m_in->m_data;
    for (unsigned ch = 0; ch < (unsigned)chans; ch++)
    {
        float target = plug->mTarget[tbl[ch]].mGain;
        float* cur = &plug->mCurrent[ch];
        float* dst = out->m_data + out->m_stride * ch;
        FUN_01160300(dst, src, *cur, (target - *cur) * 0.015625f, 0x100);
        *cur = target;
    }

    SampleBuffer_s01153940* tmp = buffers->m_out;
    buffers->m_out = buffers->m_in;
    buffers->m_in = tmp;
    return 1;
}

struct HpFilter_s01153630 {
    char mPad00[0x28];
    float mCutoff;                          // +0x28
    char mPad2c[4];
    float mHalfKernel[33];                  // +0x30  sinc taps for n = -32..0; [32] is the center tap
    float mPhase;                           // +0xb4  cutoff in radians per sample
    unsigned short mFilterOffset;           // +0xb8  byte offset from this object to its filter

    void FUN_01153630(float phase);         // 0x01153630
};

// @ 0x01153630
void HpFilter_s01153630::FUN_01153630(float phase)
{
    BiquadObj* filter = (BiquadObj*)((char*)this + mFilterOffset);
    for (int i = 0; i < 32; i++)
    {
        int n = i - 32;
        mHalfKernel[i] = sinf((float)n * phase) / ((float)n * 3.1415927f);
    }
    mHalfKernel[32] = phase * 0.31830987f;   // the limit of sin(n * phase) / (n * pi) at n = 0
    filter->SetCoefficients(mHalfKernel, 0x40);
}

// @ 0x011536b0
uint32_t __cdecl FUN_011536b0(int self, int ctx)
{
    HpFilter_s01153630* plug = (HpFilter_s01153630*)self;
    int bw = self + plug->mFilterOffset;
    float sr = ((ProcessContext_s011536b0*)ctx)->mpFormat->mSampleRate;
    float phase = (plug->mCutoff / sr) * 6.2831855f;

    if (phase >= 3.1415927f)
    {
        if (plug->mPhase < 3.1415927f)
            ((Fir64Obj*)bw)->FUN_01160540();
        plug->mPhase = phase;
        return 1;
    }

    if (phase < 0.0f)
        phase = 0.0f;
    if (phase != plug->mPhase)
    {
        plug->FUN_01153630(phase);
        plug->mPhase = phase;
    }
    ((ButterworthObj*)bw)->FUN_01160790((void*)ctx, plug->mHalfKernel);
    return 1;
}

struct LowPass_s011537e0 {
    char mPad00[0x28];
    float mCutoff;                          // +0x28
    char mPad2c[4];
    float mOrder;                           // +0x30
    char mPad34[4];
    float mLastCutoff;                      // +0x38
    char mPad3c[4];
    float mLastOrder;                       // +0x40
    char mPad44[4];
    unsigned short mFilterOffset;           // +0x48
};

// @ 0x011537e0
uint32_t __cdecl FUN_011537e0(int self, int ctx)
{
    LowPass_s011537e0* plug = (LowPass_s011537e0*)self;
    ButterworthObj* const filter = (ButterworthObj*)(self + plug->mFilterOffset);
    float sr = ((ProcessContext_s011536b0*)ctx)->mpFormat->mSampleRate;
    float nyq = sr * 0.5f;
    float margin = nyq * 0.01f;
    float hi = nyq - margin;

    if (plug->mCutoff > hi)
    {
        if (plug->mLastCutoff <= hi)
            filter->FUN_01160dc0();
        plug->mLastCutoff = plug->mCutoff;
        return 1;
    }

    if (plug->mCutoff < margin)
        plug->mCutoff = margin;
    if (plug->mCutoff != plug->mLastCutoff || plug->mOrder != plug->mLastOrder)
    {
        const float* const current = &plug->mCutoff;   // [0] cutoff, [2] order
        filter->FUN_01160910(current[0], (uint32_t)current[2], sr, 0);
        plug->mLastCutoff = plug->mCutoff;
        plug->mLastOrder = plug->mOrder;
    }
    ((cIIRFilter*)filter)->Process((cIIRBuffers*)ctx);
    return 1;
}

namespace rw { namespace audio { namespace core {
class Butterworth {
public:
    static Butterworth* CreateInstance(int unused, int order, Butterworth* self);  // 0x011538f0

    float mCoef[10];             // +0x00
    u32 mOrder;                  // +0x28
    unsigned short mXOffset;     // +0x2c
    unsigned short mYOffset;     // +0x2e
};
}}}

// @ 0x011538f0
rw::audio::core::Butterworth* rw::audio::core::Butterworth::CreateInstance(int unused, int order, Butterworth* self)
{
    int bufA = ((int)self + 0x37) & ~7;
    self->mXOffset = (unsigned short)(bufA - (int)self);
    int rows = order * 0x14;
    int bufB = (bufA + rows + 7) & ~7;
    self->mYOffset = (unsigned short)(bufB - (int)self);
    self->mOrder = (u8)order;
    memset((void*)bufA, 0, rows);
    memset((void*)bufB, 0, rows);
    return self;
}

// @ 0x01153a00
uint32_t __cdecl FUN_01153a00(int self, int ctx)
{
    MixPlugInGain* plug = (MixPlugInGain*)self;
    if (plug->m_level >= 20.0f)
    {
        if (plug->m_active == 1)
        {
            plug->m_ramp.ResetState();
            plug->m_active = 0;
        }
        plug->m_lastLevel = plug->m_level;
        return 1;
    }

    if (plug->m_active == 0)
        plug->m_active = 1;
    float sr = ((ProcessContext_s011536b0*)ctx)->mpFormat->mSampleRate;
    if (plug->m_level != plug->m_lastLevel ||
        plug->m_fraction != plug->m_lastFraction ||
        plug->m_scale != plug->m_lastScale ||
        sr != plug->m_lastRate)
    {
        plug->SetRamp(sr);
        plug->m_lastLevel = plug->m_level;
        plug->m_lastRate = sr;
        plug->m_lastFraction = plug->m_fraction;
        plug->m_lastScale = plug->m_scale;
    }
    plug->m_ramp.Mix((cIIRBuffers*)ctx, plug->m_channels);
    return 1;
}

struct SampleBuffer_s011559a0 {
    int            pad00;
    float*         mData;            // +0x04
    char           pad08[6];
    unsigned short mStride;          // +0x0e
};
struct MixerFormat_s011559a0 {
    char  pad00[0x0c];
    float mSampleRate;               // +0x0c
};
struct Mixer_s011559a0 {
    char                    pad00[0x3000c];
    SampleBuffer_s011559a0* mInput;          // +0x3000c
    SampleBuffer_s011559a0* mOutput;         // +0x30010
    int                     pad30014;
    MixerFormat_s011559a0*  mFormat;         // +0x30018
};

struct Pan3dIir_s011559a0 {
    char          pad00[0x21];
    unsigned char mChannels;         // +0x21
    char          pad22[6];
    float         mCenter;           // +0x28
    int           pad2c;
    float         mWidth;            // +0x30
    char          pad34[4];
    IirSlot       mSlots[6];         // +0x38
    float         mCoefs[5];         // +0x98
    float         mPrevCenter;       // +0xac
    float         mPrevWidth;        // +0xb0
};

struct Pan3dFir_s01155bb0 {
    char           pad00[0x28];
    float          mCenter;          // +0x28
    int            pad2c;
    float          mWidth;           // +0x30
    char           pad34[0x0c];
    float          mFilt[0x20];      // +0x40
    float          mSpan;            // +0xc0
    float          mPrevCenter;      // +0xc4
    float          mPrevWidth;       // +0xc8
    unsigned short mSubOff;          // +0xcc
    void FUN_01155bb0(float center, float width);
};

// @ 0x011559a0
int FUN_011559a0(Pan3dIir_s011559a0* self, Mixer_s011559a0* ctx)
{
    const float inv = 1.0f / ctx->mFormat->mSampleRate;
    float a = self->mCenter * inv * 6.2831855f;
    float b = self->mWidth * inv * 6.2831855f;
    if (a < 0.003141593f)
        a = 0.003141593f;
    else if (a > 3.138451f)
        a = 3.138451f;
    if (b < 0.003141593f)
        b = 0.003141593f;

    if ((a <= 1.5707964f && b > (3.1415927f - a) * 2.0f) || (a > 1.5707964f && b > a * 2.0f)) {
        if (!((self->mPrevCenter <= 1.5707964f && self->mPrevWidth > (3.1415927f - self->mPrevCenter) * 2.0f) ||
              (self->mPrevCenter > 1.5707964f && self->mPrevWidth > self->mPrevCenter * 2.0f))) {
            for (unsigned int ch = 0; ch < self->mChannels; ch++)
                self->mSlots[ch].Clear();
        }
        self->mPrevCenter = a;
        self->mPrevWidth = b;
        return 1;
    }
    if (a != self->mPrevCenter || b != self->mPrevWidth) {
        ((ResonanceCore*)self)->SetCoefficients(a, b);
        self->mPrevCenter = a;
        self->mPrevWidth = b;
    }
    SampleBuffer_s011559a0* const input = ctx->mInput;
    SampleBuffer_s011559a0* const output = ctx->mOutput;
    for (unsigned int ch = 0; ch < self->mChannels; ch++)
        self->mSlots[ch].Iir2Filter(output->mData + output->mStride * ch, input->mData + input->mStride * ch,
                                    self->mCoefs);
    SampleBuffer_s011559a0* const swapped = ctx->mOutput;
    ctx->mOutput = ctx->mInput;
    ctx->mInput = swapped;
    return 1;
}

// @ 0x01155bb0
#pragma intrinsic(sin)
void Pan3dFir_s01155bb0::FUN_01155bb0(float center, float width)
{
    BiquadObj* const convolver = (BiquadObj*)((char*)this + mSubOff);
    float lower = center - width * 0.5f;
    if (lower < 0.0f) lower = 0.0f;
    float upper = width * 0.5f + center;
    if (upper > 3.1415927f) upper = 3.1415927f;

    for (int i = 0; i < 0x20; i++) {
        const int t = i - 0x20;
        mFilt[i] = (float)((sin((double)(t * upper)) - sin((double)(t * lower))) / (t * 3.1415927f));
    }
    mSpan = (upper - lower) * 0.31830987f;
    convolver->SetCoefficients(mFilt, 0x40);
}
#pragma function(sin)

// @ 0x01155c80
int FUN_01155c80(Pan3dFir_s01155bb0* self, void* ctx)
{
    char* const sub = (char*)self + self->mSubOff;
    const float inv = 1.0f / ((Mixer_s011559a0*)ctx)->mFormat->mSampleRate;
    float a = self->mCenter * inv * 6.2831855f;
    float b = self->mWidth * inv * 6.2831855f;

    if (a < 0.0f)
        a = 0.0f;
    else if (a > 3.1415927f)
        a = 3.1415927f;
    if (b < 0.0f)
        b = 0.0f;

    if ((a <= 1.5707964f && b > (3.1415927f - a) * 2.0f) || (a > 1.5707964f && b > a * 2.0f)) {
        if (!((self->mPrevCenter <= 1.5707964f && self->mPrevWidth > (3.1415927f - self->mPrevCenter) * 2.0f) ||
              (self->mPrevCenter > 1.5707964f && self->mPrevWidth > self->mPrevCenter * 2.0f)))
            ((Fir64Obj*)sub)->FUN_01160540();
        self->mPrevCenter = a;
        self->mPrevWidth = b;
        return 1;
    }
    if (a != self->mPrevCenter || b != self->mPrevWidth) {
        self->FUN_01155bb0(a, b);
        self->mPrevCenter = a;
        self->mPrevWidth = b;
    }
    ((ButterworthObj*)sub)->FUN_01160790(ctx, self->mFilt);
    return 1;
}

extern "C" int FUN_01156bb0(int* s);  // moved to smixfilt.cpp

struct BandEntry_s01156960 {
    u16  sf;
    u16  u02;
    u16  u04;
    u8   b06; u8 b07; u8 b08; u8 b09; u8 b0a; u8 b0b; u8 b0c; u8 b0d;
    u8   b0e; u8 b0f; u8 b10; u8 b11; u8 b12; u8 b13;
    u32  u14;
};

class Codec_s01156960 {
public:
    u8   m00[0x24];
    u8*  mRead;              // +0x24
    u8   m28[0x30 - 0x28];
    u32  mBits;              // +0x30
    int  mCnt;               // +0x34
    u8   m38[0x3b - 0x38];
    u8   mField3b;           // +0x3b
    u8   m3c[0x48 - 0x3c];
    u8   mBands;             // +0x48
    u8   m49[0x54 - 0x49];
    void* mpFlags;           // +0x54

    void Refill(int n)
    {
        while (mCnt < n) {
            u8 b = *mRead;
            u32 term = (u32)b << (0x18 - mCnt);
            mBits |= term;
            mCnt = mCnt + 8;
            mRead = mRead + 1;
        }
    }
    void AlignBits();
    u32 ReadBits(int n);
    int  FUN_01156d70(int a, int b, int c);
    int  FUN_01156df0(int out, int n);
    int  FUN_01157430();
    bool FUN_01157460(int x);
    int  FUN_01163dc0();
};

struct CodecVt_s01156960 {
    virtual void slot0();
    virtual void slot1();
    virtual int  slot2(int a, int b);
    virtual void slot3();
    virtual void slot4(int a);
    virtual void slot5();
    virtual int  slot6();
};

// @ 0x01156df0
int Codec_s01156960::FUN_01156df0(int out, int n)
{
    char* base = (char*)this;
    int* p = (int*)this;
    int total = p[0x1c4 / 4];
    if (total >= 0) {
        if (total == 0)
            return 0;
        if (total < n)
            n = total;
    }
    int done = 0;
    int off = 0;
    for (;;) {
        if (n < 1)
            return done;
        if (p[0x1c8 / 4] == 0) {
            if (p[0x1c0 / 4] == 0)
                return done;
            int cnt = p[0x1bc / 4] + 1;
            if (*((u8*)base + 0x1d4) != 0) {
                ((CodecVt_s01156960*)this)->slot2(cnt, 0);
                p[0x1d0 / 4] = 0x451;
                *((u8*)base + 0x1d4) = 0;
            } else {
                ((CodecVt_s01156960*)this)->slot4(cnt);
            }
            int r = ((CodecVt_s01156960*)this)->slot6();
            if (r < 0 && p[0x1b8 / 4] != 0)
                memset((void*)p[0x1b8 / 4], 0, p[3]);
            p[0x1c0 / 4] += -1 - p[5];
            p[0x1bc / 4] += p[5] + 1;
            u32 frame = (u32)p[3] / ((u32)*((u8*)base + 0x48) * 4);
            char* sp = (char*)p[0x1bc / 4];
            p[0x1cc / 4] = 0;
            p[0x1c8 / 4] = (int)frame;
            if (*sp == (char)0xee) {
                u8 c0 = sp[1];
                u8 c1 = sp[2];
                p[0x1bc / 4] = (int)(sp + 2);
                int v0 = (int)(i16)(u16)((c0 << 8) | c1);
                u8 c2 = sp[4];
                u8 c3 = sp[3];
                p[0x1bc / 4] = (int)(sp + 4);
                int nsamp = (int)(i16)(u16)((c3 << 8) | c2);
                float* dst = (float*)(p[0x1b8 / 4] + ((int)frame - v0) * 4);
                int got = 0;
                if (*((u8*)base + 0x48) == 2) {
                    if (nsamp > 3) {
                        int it = ((u32)(nsamp - 4) >> 2) + 1;
                        got = it * 4;
                        do {
                            char* q;
                            q = (char*)p[0x1bc / 4];
                            dst[0] = (float)(int)(i16)(u16)((q[1] << 8) | q[2]);
                            q = (char*)p[0x1bc / 4];
                            dst[0x240] = (float)(int)(i16)(u16)((q[3] << 8) | q[4]);
                            p[0x1bc / 4] += 4;
                            q = (char*)p[0x1bc / 4];
                            dst[1] = (float)(int)(i16)(u16)((q[1] << 8) | q[2]);
                            q = (char*)p[0x1bc / 4];
                            dst[0x241] = (float)(int)(i16)(u16)((q[3] << 8) | q[4]);
                            p[0x1bc / 4] += 4;
                            q = (char*)p[0x1bc / 4];
                            dst[2] = (float)(int)(i16)(u16)((q[1] << 8) | q[2]);
                            q = (char*)p[0x1bc / 4];
                            dst[0x242] = (float)(int)(i16)(u16)((q[3] << 8) | q[4]);
                            p[0x1bc / 4] += 4;
                            q = (char*)p[0x1bc / 4];
                            dst[3] = (float)(int)(i16)(u16)((q[1] << 8) | q[2]);
                            q = (char*)p[0x1bc / 4];
                            dst[0x243] = (float)(int)(i16)(u16)((q[3] << 8) | q[4]);
                            p[0x1bc / 4] += 4;
                            dst += 4;
                            it -= 1;
                        } while (it != 0);
                    }
                    if (got < nsamp) {
                        int rem = nsamp - got;
                        do {
                            char* q;
                            q = (char*)p[0x1bc / 4];
                            dst[0] = (float)(int)(i16)(u16)((q[1] << 8) | q[2]);
                            q = (char*)p[0x1bc / 4];
                            dst[0x240] = (float)(int)(i16)(u16)((q[3] << 8) | q[4]);
                            p[0x1bc / 4] += 4;
                            dst += 1;
                            rem -= 1;
                        } while (rem != 0);
                    }
                } else {
                    if (nsamp > 3) {
                        int it = ((u32)(nsamp - 4) >> 2) + 1;
                        got = it * 4;
                        do {
                            char* q;
                            q = (char*)p[0x1bc / 4];
                            dst[0] = (float)(int)(i16)(u16)((q[1] << 8) | q[2]);
                            p[0x1bc / 4] = (int)(q + 2);
                            q = (char*)p[0x1bc / 4];
                            dst[1] = (float)(int)(i16)(u16)((q[1] << 8) | q[2]);
                            p[0x1bc / 4] = (int)(q + 2);
                            q = (char*)p[0x1bc / 4];
                            dst[2] = (float)(int)(i16)(u16)((q[1] << 8) | q[2]);
                            p[0x1bc / 4] = (int)(q + 2);
                            q = (char*)p[0x1bc / 4];
                            dst[3] = (float)(int)(i16)(u16)((q[1] << 8) | q[2]);
                            p[0x1bc / 4] = (int)(q + 2);
                            dst += 4;
                            it -= 1;
                        } while (it != 0);
                    }
                    if (got < nsamp) {
                        int rem = nsamp - got;
                        do {
                            char* q;
                            q = (char*)p[0x1bc / 4];
                            dst[0] = (float)(int)(i16)(u16)((q[1] << 8) | q[2]);
                            p[0x1bc / 4] = (int)(q + 2);
                            dst += 1;
                            rem -= 1;
                        } while (rem != 0);
                    }
                }
                p[0x1c0 / 4] += (int)((u32)*((u8*)base + 0x48) * nsamp * -2 - 5);
                p[0x1bc / 4] = (int)(sp + (u32)*((u8*)base + 0x48) * nsamp * 2 + 5);
            }
        }
        int pend = p[0x1d0 / 4];
        if (pend > 0) {
            int fs = p[0x1c8 / 4];
            if (fs <= pend) {
                p[0x1d0 / 4] = pend - fs;
                p[0x1c8 / 4] = 0;
            } else {
                p[0x1cc / 4] += pend;
                p[0x1c8 / 4] = fs - pend;
                p[0x1d0 / 4] = 0;
            }
        }
        int fs = p[0x1c8 / 4];
        if (fs > 0) {
            int cnt = fs;
            if (cnt > n)
                cnt = n;
            int k = 0;
            if (*((u8*)base + 0x48) != 0) {
                do {
                    void* dstv = (void*)(*(int*)(out + k * 4) + off * 4);
                    void* srcv = (void*)(p[0x1b8 / 4] + (p[0x1cc / 4] + k * 0x240) * 4);
                    g_pMemcpy(dstv, srcv, (u32)cnt * 4);
                    k += 1;
                } while (k < (int)(u32)*((u8*)base + 0x48));
            }
            p[0x1cc / 4] += cnt;
            p[0x1c8 / 4] -= cnt;
            if (p[0x1c4 / 4] >= 0)
                p[0x1c4 / 4] -= cnt;
            off += cnt;
            n -= cnt;
            done += cnt;
        }
        if (n < 1)
            return done;
    }
}

int FUN_01163dc0();                                                             // 0x01163dc0

// ---------------------------------------------------------------------------
// Bit decoder (slice s011577d0)
// ---------------------------------------------------------------------------
extern const int8_t gWidthA[];  // 0x014ceb10
extern const int8_t gWidthB[];  // 0x014ceb20

struct BlockEntry_s011577d0 {
    uint16_t type0;    // +0
    uint16_t count;    // +2
    uint16_t type;     // +4 (width-table index)
    uint8_t b6;        // +6
    uint8_t split;     // +7
    uint8_t kind;      // +8
    uint8_t mode;      // +9
    uint8_t b0a;       // +0xa
    uint8_t b0b;       // +0xb
    uint8_t b0c;       // +0xc
    uint8_t b0d;       // +0xd
    uint8_t b0e;       // +0xe
    uint8_t b0f;       // +0xf
    uint8_t b10;       // +0x10
    uint8_t b11;       // +0x11
    uint8_t b12;       // +0x12
    uint8_t b13;       // +0x13
    uint8_t pad14[4];
};                      // 0x18

struct CoefBlock_s011577d0 {
    uint16_t mCoef[0x3e];  // 0x7c bytes, indexed in 16-bit words
};

struct TailCodebook_s011577d0 {    // 0x014d8e20, 8 bytes per entry
    const uint8_t* mpTable;    // +0
    uint8_t pad4[2];
    uint8_t shift;             // +6
    uint8_t pad7;
};

class Codec {
public:
    u32 ReadBits(int n);  // 0x011573b0
};

class BitDecoder_s011577d0 {
public:
    uint8_t pad0[4];
    uint32_t m4;               // +0x4
    uint32_t m8;               // +0x8
    uint32_t mC;               // +0xc
    uint32_t pad10;            // +0x10
    uint8_t pad14[4];          // +0x14
    uint8_t m18;               // +0x18
    uint8_t pad19[0xb];
    const uint8_t* mpRead;     // +0x24
    const uint8_t* mpBegin;    // +0x28
    const uint8_t* mp2c;       // +0x2c
    uint32_t mBuffer;          // +0x30
    int mBitCount;             // +0x34
    uint8_t m38;               // +0x38
    uint8_t m39;               // +0x39
    uint8_t m3a;               // +0x3a
    uint8_t m3b;               // +0x3b
    uint8_t m3c;               // +0x3c
    uint8_t pad3d;
    uint8_t m3e;               // +0x3e
    uint8_t pad3f;
    uint8_t pad40;
    uint8_t m41;               // +0x41
    uint8_t pad42;
    uint8_t m43;               // +0x43
    uint8_t m44;               // +0x44
    uint8_t pad45[2];
    uint8_t m47;               // +0x47
    uint8_t m48;               // +0x48
    uint8_t pad49[7];          // +0x49
    void* mp50;                // +0x50
    const uint8_t* mpFlags;    // +0x54: 4 bytes per block, starting at +4
    BlockEntry_s011577d0 mEntries[4];    // +0x58
    CoefBlock_s011577d0 mBlocks[2];      // +0xb8
    uint8_t pad1b0[8];
    void* mp1b8;               // +0x1b8

    __forceinline uint32_t ReadBits(int n) { return ((Codec*)this)->ReadBits(n); }
    void ReadBlock(int block, int sub);   // 0x011577d0

    void FUN_01157de0(int block, int sub, uint8_t* out);
    void FUN_01158000(int block, int sub);
    void FUN_01158160(int block, int sub, float* out, int bits);
    int FUN_011585c0(uint32_t flags);
    int FUN_01158670(const uint8_t* data, int unused);

    __declspec(noinline) void FUN_01168130();   // 0x01168130
    __declspec(noinline) void FUN_011683d0();   // 0x011683d0
    void Refill();
};

// "width 0 reads nothing" wrapper used all over the decoder.
static __forceinline uint32_t Rd(BitDecoder_s011577d0* d, int n)
{
    uint32_t v;
    if (n == 0)
        v = 0;
    else
        v = d->ReadBits(n);
    return v;
}

// @ 0x011577d0
void BitDecoder_s011577d0::ReadBlock(int block, int sub)
{
    BlockEntry_s011577d0* e = &mEntries[sub + block * 2];
    int wA = gWidthA[e->type];
    int wB = gWidthB[e->type];
    uint16_t* out = (uint16_t*)((uint8_t*)this + 0xb8 + block * 0x7c);

    if (e->split != 0 && e->kind == 2) {
        if (e->mode != 0) {
            for (int i = 0; i < 8; i++)
                out[i] = Rd(this, wA);
            uint16_t* colA = out + 0x1a;
            for (int c = 3; c != 0; c--) {
                uint16_t* p = colA;
                for (int r = 3; r != 0; r--) {
                    *p = Rd(this, wA);
                    p += 13;
                }
                colA++;
            }
            uint16_t* colB = out + 0x1d;
            for (int c = 6; c != 0; c--) {
                uint16_t* p = colB;
                for (int r = 3; r != 0; r--) {
                    *p = Rd(this, wB);
                    p += 13;
                }
                colB++;
            }
        } else {
            // straight-line: six columns of three words, stride 13 words
            out[0x17] = Rd(this, wA); out[0x24] = Rd(this, wA); out[0x31] = Rd(this, wA);
            out[0x18] = Rd(this, wA); out[0x25] = Rd(this, wA); out[0x32] = Rd(this, wA);
            out[0x19] = Rd(this, wA); out[0x26] = Rd(this, wA); out[0x33] = Rd(this, wA);
            out[0x1a] = Rd(this, wA); out[0x27] = Rd(this, wA); out[0x34] = Rd(this, wA);
            out[0x1b] = Rd(this, wA); out[0x28] = Rd(this, wA); out[0x35] = Rd(this, wA);
            out[0x1c] = Rd(this, wA); out[0x29] = Rd(this, wA); out[0x36] = Rd(this, wA);
            out[0x1d] = Rd(this, wB); out[0x2a] = Rd(this, wB); out[0x37] = Rd(this, wB);
            out[0x1e] = Rd(this, wB); out[0x2b] = Rd(this, wB); out[0x38] = Rd(this, wB);
            out[0x1f] = Rd(this, wB); out[0x2c] = Rd(this, wB); out[0x39] = Rd(this, wB);
            out[0x20] = Rd(this, wB); out[0x2d] = Rd(this, wB); out[0x3a] = Rd(this, wB);
            out[0x21] = Rd(this, wB); out[0x2e] = Rd(this, wB); out[0x3b] = Rd(this, wB);
            out[0x22] = Rd(this, wB); out[0x2f] = Rd(this, wB); out[0x3c] = Rd(this, wB);
        }
        out[0x23] = 0;
        out[0x30] = 0;
        out[0x3d] = 0;
        return;
    }

    const uint8_t* f = mpFlags + 4 + block * 4;
    if (f[0] == 0 || sub == 0) {
        out[0] = Rd(this, wA); out[1] = Rd(this, wA); out[2] = Rd(this, wA);
        out[3] = Rd(this, wA); out[4] = Rd(this, wA); out[5] = Rd(this, wA);
    }
    if (f[1] == 0 || sub == 0) {
        out[6] = Rd(this, wA); out[7] = Rd(this, wA); out[8] = Rd(this, wA);
        out[9] = Rd(this, wA); out[10] = Rd(this, wA);
    }
    if (f[2] == 0 || sub == 0) {
        out[0xb] = Rd(this, wB); out[0xc] = Rd(this, wB); out[0xd] = Rd(this, wB);
        out[0xe] = Rd(this, wB); out[0xf] = Rd(this, wB);
    }
    if (f[3] == 0 || sub == 0) {
        out[0x10] = Rd(this, wB); out[0x11] = Rd(this, wB); out[0x12] = Rd(this, wB);
        out[0x13] = Rd(this, wB); out[0x14] = Rd(this, wB);
    }
    out[0x15] = 0;
    out[0x16] = 0;
}

// Shared tables of the coefficient / band decoder.
extern const uint8_t gCover[];        // 0x014ceb30: rows of 4 counts, indexed [groupMode + mode*3]
extern const int16_t gThr1[];         // 0x014d6fd2: 30-entry sub-band thresholds, also gThr2 at 0x014d6fd4
extern const int16_t gThr2[];         // 0x014d6fd4
extern const float gScaleTab[];       // 0x014cef8c: scale[0] is at 0x014cef8c, indexed by -band
extern const float gPowTab[];         // 0x014cef90
extern const int16_t* gCodebook[];    // 0x014d8ce0: sign-coded Huffman tables
extern const uint8_t gCodebookSize[]; // 0x014d8d60
extern const TailCodebook_s011577d0 gTailCb[];  // 0x014d8e20
extern const uint16_t gTab14d76e8[];  // 0x014d76e8
extern "C" void* (__cdecl* g_alloc_016f16ec)(uint32_t); // 0x016f16ec

struct IDecoderVtbl_s011577d0 {       // the vtable used by FUN_01158670
    virtual void v0();
    virtual int v1(uint8_t b);
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

void BitDecoder_s011577d0::FUN_011683d0()
{
    mp2c = mpRead;
    mBuffer = 0;
    mBitCount = 0;
}

void BitDecoder_s011577d0::FUN_01168130()
{
    if (g_alloc_016f16ec) {
        uint32_t n = m48 * (9 * 128);
        void* p = g_alloc_016f16ec(n);
        mp50 = p;
        memset(p, 0, n);
    } else {
        uint32_t n = m48 * (9 * 256);
        void* p = g_alloc_016f16ec(n);
        mp50 = p;
        memset(p, 0, n);
    }
}

__forceinline void BitDecoder_s011577d0::Refill()
{
    while (mBitCount < 24) {
        mBuffer |= (uint32_t)*mpRead++ << (24 - mBitCount);
        mBitCount += 8;
    }
}

// ---------------------------------------------------------------------------
// EATech subband / requantizer decoder (slice s011586f0)
// ---------------------------------------------------------------------------
// 0x18-byte per-band descriptor at this+0x58.
struct BlockEntry_s011586f0 {
    u8     pad0[4];
    u16    type;   // +4
    u8     pad6;
    u8     split;  // +7
    u8     kind;   // +8
    u8     mode;   // +9
    u8     pad_a[14];
};

// this+0x838: an eastl-shaped vector of 4-byte elements (begin/end/capacity).
struct ScratchVec_s011586f0 {
    u32* begin;     // +0x00
    u32* end;       // +0x04
    u32* capacity;  // +0x08
};

// The object at decoder+8: its slot 0 is a cdecl function taking the object as its first argument.
struct SampleSource_s011586f0 {
    int (__cdecl** vtbl)(SampleSource_s011586f0* self, int n, void* out, void* scratch, int flag);
};

class CSubbandDecoder_s011586f0 {
public:
    void*       vftable;       // +0x00
    u8          pad04[0x08 - 0x04];
    SampleSource_s011586f0* mpSource;    // +0x08
    u8          pad0c[0x14 - 0x0c];
    int         mPos;          // +0x14 (bits used >> 3)
    u8          pad18[0x1a - 0x18];
    u8          mFlag1a;       // +0x1a
    u8          pad1b[0x1c - 0x1b];
    const u8*   mpQuantTable;  // +0x1c
    int         mAllocMode;    // +0x20
    union {
        struct { const u8* mpRead; const u8* mpStart; };   // +0x24 / +0x28 (bit reader)
        struct { float mScaleA; float mScaleB; };          // +0x24 / +0x28 (requantizer)
    };
    int         mBlockSize;    // +0x2c
    int         mBitsLeft;     // +0x30
    int         mBitCount;     // +0x34
    int         mField38;      // +0x38
    union {
        struct { u16 mField3cLo; u8 mInterleave; u8 pad3f0; };
        int mField3c;          // +0x3c
    };
    u8          pad3f[0x48 - 0x40];
    u8          mBands;        // +0x48
    u8          pad49[0x54 - 0x49];
    u8*         mpFlags;       // +0x54
    BlockEntry_s011586f0  mEntries[16];  // +0x58
    u8          pad1b8[0x838 - 0x58 - 16 * 0x18];
    ScratchVec_s011586f0  mScratch;      // +0x838
    u8          pad844[0x1828 - 0x844];
    u32*        mpAlloc;       // +0x1828
    int         mAllocSize;    // +0x182c
    int         mAllocCap;     // +0x1830

    u32  ReadBits(int n);                                       // 0x011573b0
    void FUN_01157460(int x);                                   // 0x01157460
    void FUN_011577d0(int block, int sub);                      // 0x011577d0
    void FUN_01158000(int block, int sub);                      // 0x01158000
    void FUN_01158160(int block, int sub, void* buf, int len);  // 0x01158160
    void FUN_01163f50(int block, int sub, void* buf);           // 0x01163f50
    void FUN_01165820(int block, int sub, void* a, void* b);    // 0x01165820
    void FUN_01165d00(int block, int sub, void* p);             // 0x01165d00
    void FUN_011673e0(int block, int sub, void* p);             // 0x011673e0
    void FUN_01163dc0();                                        // 0x01163dc0

    u32   FUN_011586f0(int dst);
    u32   FUN_01158880(int dst);
    void  FUN_01158a80();
    void* FUN_01158ad0(u8 flags);
    static int __cdecl FUN_01159130(CSubbandDecoder_s011586f0* self, int n);                              // 0x01159130
    static int __cdecl FUN_011592c0(CSubbandDecoder_s011586f0* self, int n, const void* a, void* b);      // 0x011592c0
    static int __cdecl FUN_01159500(CSubbandDecoder_s011586f0* self, int n, void* a, void* b);            // 0x01159500

    int BitsUsed() const { return (int)((mpRead - mpStart) * 8 - mBitCount); }
};

// Helpers in other objects (conventions read off the call sites).
extern "C" void FUN_01165fa0(void* a, void* b);   // 0x01165fa0 (cdecl, 2 args)
void NegateRows(float* p);                        // 0x011675c0 (cdecl, 1 arg)
void FUN_01167cf0(const void* a, const void* b);  // 0x01167cf0 (cdecl, 2 args)
void FilterTransform(int band, void* dst, const void* src); // 0x0116b1c0 (thiscall, ret 0xc)
void PolySynth(int band, void* dst, const void* src);       // 0x01169370 (thiscall, ret 0xc)
int  FUN_01141150(int h);                         // 0x01141150 (cdecl, 1 arg)
void FUN_0116ff30(const void* src, void* dst);    // 0x0116ff30 (CopyArr)
void FUN_01164200(int band, void* buf);           // 0x01164200 (thiscall, ret 8)
int  FUN_0113f720(int mode);                      // 0x0113f720 (cdecl, 1 arg)
void SNDMEMI_alloc(void* p, int n);               // 0x0113ec90 (cdecl, 2 args)

// 0x0112c820 / 0x0112c850: the audio system allocator. Both are __thiscall with the
// system singleton in ECX (loaded from 0x016e61a8 at every call site).
class SystemAlloc {
public:
    void* Alloc(int size, int a, int b, int c);   // 0x0112c820, ret 0x10
    void  Free(void* p, int flags);               // 0x0112c850, ret 8
};
extern SystemAlloc* g_pSystem;                    // 0x016e61a8

// 0x01158b10: grow a 4-byte-stride scratch buffer.
void GrowScratch(void** dst, int* count, int needed, int stride);
// 0x01158b90: index of the stream registered for handle `h`, or -1.
int  FindStream(int h);
// 0x01158be0 / 0x01158c60: out += in * scale over `n` floats.
void ScaleAccumX87(u32 n, float scale, const float* in, float* out);
void ScaleAccumSSE(u32 n, float scale, const float* in, float* out);
// 0x01158d00: widen `n` int16 samples to float.
void WidenI16(u32 n, const i16* in, float* out);
// 0x01158d80: windowed reconstruction.
void Reconstruct(u32 a, int offset, const float* win, float* out, int n);

void FlushScratch2(CSubbandDecoder_s011586f0* self, int count, int* out);  // 0x01159030

extern "C" int DAT_016f1734;                                // 0x016f1734
extern "C" u8  DAT_016e7bfe;                                // 0x016e7bfe (stream count, a byte)
extern "C" void* DAT_016e7fcc[];                            // 0x016e7fcc (stream table)

// 0x01485720 = 1.0f, 0x013eb1bc = 0.5f, 0x013eb8b0 = sign bit, 0x01470f1c = 0.5f,
// 0x013f1ca8 = 1/4096.
extern "C" const float kOne;    // 0x01485720
extern "C" const float kHalf;   // 0x013eb1bc
extern "C" const float kSign;   // 0x013eb8b0
extern "C" const float kHalf2;  // 0x01470f1c
extern "C" const float kInv4096;// 0x013f1ca8

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);   // the statically linked CRT memcpy at 0x011e0744

struct SubbandTransform_s011586f0
{
    void FilterTransform(int channel, void* out, const float* in);   // 0x0116b1c0
    void PolySynth(int channel, void* out, const float* in);         // 0x01169370
};

void GrowScratch(void** dst, int* count, int needed, int stride);  // moved to smixfilt.cpp

int FindStream(int h);  // moved to smixfilt.cpp

void ScaleAccumX87(u32 n, float scale, const float* in, float* out);  // moved to smixfilt.cpp

void ScaleAccumSSE(u32 n, float scale, const float* in, float* out);  // moved to smixfilt.cpp

void WidenI16(u32 n, const i16* in, float* out);  // moved to smixfilt.cpp

void Reconstruct(u32 a, int offset, const float* win, float* out, int n);  // moved to smixfilt.cpp

void FlushScratch2(CSubbandDecoder_s011586f0* self, int count, int* out);  // moved to smixfilt.cpp

// ---------------------------------------------------------------------------
// MPEG decoder state / reader tables (slice s01159630)
// ---------------------------------------------------------------------------
extern "C" char g_16e8088[];
extern "C" char g_16e808c[];
extern "C" char g_16e8090[];
extern "C" char g_16e8094[];
extern "C" char g_16e8098[];
extern "C" char g_16e809c[];
extern "C" char g_16e80a0[];
extern "C" char g_16e80a4[];
extern "C" char g_16e80a8[];
extern "C" char g_16e80ac[];
extern "C" char g_16e80b0[];
extern "C" char g_16e80b4[];
extern "C" char g_16e80d0[];
extern "C" char g_16e80d4[];
extern "C" char g_16e80d8[];
extern "C" char g_16e80dc[];
extern "C" char g_16e80e0[];
extern "C" char g_16e80e4[];
extern "C" char g_16e80e8[];
extern "C" char g_16e80ec[];
extern "C" char g_16e80f0[];
extern "C" char g_16e80f4[];
extern "C" char g_16e80f8[];
extern "C" char g_16e80fc[];
extern "C" char g_01159500[];
extern "C" char g_011595f0[];
extern "C" char g_14ce8a0[];

// Ordered intrusive list node: +0x08 child, +0x10 parent, +0x18 unsigned short key.
struct MpegListNode_s01159630 {
    char pad00[8];
    MpegListNode_s01159630* child;   // +0x08
    char pad0c[4];
    MpegListNode_s01159630* parent;  // +0x10
    char pad14[4];
    u16 key;                         // +0x18
    char pad1a[2];
};

// Decoder-state view used by MpegBase_Init (stores reach +0x1830).
struct MpegDecoderState_s01159630 {
    void** vftable;          // +0x0000
    void** vftableAlt;       // +0x0004
    char pad08[0x14];
    u8* mBufPtrBase;         // +0x001c
    u8* mBufPtrNext;         // +0x0020
    float mGain;             // +0x0024
    float mZero28;           // +0x0028
    u32 mBandOffset;         // +0x002c
    u32 mSampleTag30;        // +0x0030
    u32 mReserved34;         // +0x0034
    u32 mReserved38;         // +0x0038
    u32 mReserved3c;         // +0x003c
    char pad40[0x1828 - 0x40];
    u32 mReserved1828;       // +0x1828
    u32 mReserved182c;       // +0x182c
    u32 mSyncWord;           // +0x1830
};

int  FUN_01140a00(int v);                    // 0x01140a00
u32  FUN_011684c0(void* p, int n);           // 0x011684c0
int  FindStream(int h);                      // 0x01158b90

// reader-table init entry points (their addresses are stored as immediates)
struct Reader;
struct Patch;
typedef void (*ReaderInitFn)(Reader*, Patch*);
void Reader_Init_116b7c0(Reader* reader, Patch* patch);
void Reader_Init_116b6c0(Reader* reader, Patch* patch);
void Reader_Init_116b920(Reader* reader, Patch* patch);
void Reader_Init_116bed0(Reader* reader, Patch* patch);
void Reader_Init_116bdb0(Reader* reader, Patch* patch);
void Reader_Init_116bb20(Reader* reader, Patch* patch);
void Reader_Init_116c0c0(Reader* reader, Patch* patch);
void Reader_Init_116c010(Reader* reader, Patch* patch);
void Reader_Init_116c170(Reader* reader, Patch* patch);

// @ 0x01159710
void MpegList_Unlink(void** head, MpegListNode_s01159630* node)
{
    MpegListNode_s01159630* cur = (MpegListNode_s01159630*)*head;
    if (node == cur) {
        *head = cur->child;
        return;
    }
    while (cur->child != 0 && cur->child != node)
        cur = cur->child;
    if (cur->child != 0 && cur->child == node) {
        if (cur->child->child != 0)
            cur->child->child->parent = cur;
        cur->child = cur->child->child;
    }
}

// @ 0x01159760
void ReaderTable_Init1()
{
    *(ReaderInitFn*)g_16e80a0 = &Reader_Init_116b7c0;
    *(unsigned*)g_16e80e8 = 0x2c;
    *(ReaderInitFn*)g_16e80a8 = &Reader_Init_116b6c0;
    *(unsigned*)g_16e80f0 = 0x3c;
    *(ReaderInitFn*)g_16e80a4 = &Reader_Init_116b920;
    *(unsigned*)g_16e80ec = 0x30;
    *(ReaderInitFn*)g_16e80ac = &Reader_Init_116b7c0;
    *(unsigned*)g_16e80f4 = 0x2c;
    *(ReaderInitFn*)g_16e80b4 = &Reader_Init_116b6c0;
    *(unsigned*)g_16e80fc = 0x3c;
    *(ReaderInitFn*)g_16e80b0 = &Reader_Init_116b920;
    *(unsigned*)g_16e80f8 = 0x30;
}

// @ 0x011597d0
void ReaderTable_Init2()
{
    *(ReaderInitFn*)g_16e8094 = &Reader_Init_116bed0;
    *(unsigned*)g_16e80dc = 0x2c;
    *(unsigned*)g_16e80e0 = 0x54;
    *(ReaderInitFn*)g_16e8098 = &Reader_Init_116bdb0;
    *(ReaderInitFn*)g_16e809c = &Reader_Init_116bb20;
    *(unsigned*)g_16e80e4 = 0x3c;
}

// @ 0x01159810
void ReaderTable_Init3()
{
    *(ReaderInitFn*)g_16e8088 = &Reader_Init_116c170;
    *(unsigned*)g_16e80d0 = 0x28;
    *(ReaderInitFn*)g_16e808c = &Reader_Init_116c0c0;
    *(unsigned*)g_16e80d4 = 0x2c;
    *(ReaderInitFn*)g_16e8090 = &Reader_Init_116c010;
    *(unsigned*)g_16e80d8 = 0x34;
}

// @ 0x01159850
int InstallDoInsertValue(void* fn)
{
    *(void**)&g_pMemcpy = fn;
    return 0;
}

// ---------------------------------------------------------------------------
// MPEG Layer III B decoder cluster (slice s0115b540)
// ---------------------------------------------------------------------------
extern "C" const signed char g_14cb344[];       // slen1 table, 0x014cb344
extern "C" const signed char g_14cb354[];       // slen2 table, 0x014cb354
extern "C" const unsigned char g_14cb368[];       // Huffman group lengths, 0x014cb368

struct GrInfo_s0115b540 {          // 0x18 bytes, one per [channel][granule]
    u16 part2_3_length;            // +0x00
    u16 big_values;                // +0x02
    u16 scalefac_compress;         // +0x04
    u8 global_gain;                // +0x06
    u8 window_switching_flag;      // +0x07
    u8 block_type;                 // +0x08
    u8 mixed_block_flag;           // +0x09
    u8 region0_count;              // +0x0a
    u8 region1_count;              // +0x0b
    u8 table_select[3];            // +0x0c
    u8 count1_table_select;        // +0x0f
    u8 sub_block_gain[3];          // +0x10
    u8 pre_flag;                   // +0x13
    u32 scale_fac_scale;           // +0x14
};

struct SideInfo_s0115b540 {
    u32 pad00;
    u8 scfsi[2][4];                // +0x04
};

struct ScaleFac_s0115b540 {        // 0x7c bytes, one per channel
    u16 l[23];                     // +0x00
    u16 s[3][13];                  // +0x2e
};

struct BitReader { unsigned int GetBitsB(int n); };

class MpegBitReaderB_s0115b540 {
public:
    __forceinline u16 GetBitsB(int n) { return (u16)((BitReader*)this)->GetBitsB(n); }
};

class HELPER_CMpegLayer3B_s0115b540 : public MpegBitReaderB_s0115b540 {
public:
    char pad00[0x18];
    u8 mNumChannels;               // +0x18
    char pad19[5];
    u8 mBandOffset[2];             // +0x1e
    const u8* mBufPtr2;            // +0x20
    char pad24[8];
    u32 mCache;                    // +0x2c
    int mBitCount;                 // +0x30
    char pad34[7];
    u8 mLsf;                       // +0x3b
    char pad3c[4];
    u8 mModeExt;                   // +0x40
    char pad41[3];
    u8 mVersion;                   // +0x44
    char pad45[0x150 - 0x45];
    SideInfo_s0115b540* mSideInfo; // +0x150
    GrInfo_s0115b540 mGrInfo[2][2]; // +0x154, stride 0x18
    ScaleFac_s0115b540 mScaleFac[2]; // +0x1b4, stride 0x7c

    u16 GetBitsZB(int n) { return n == 0 ? 0 : GetBitsB(n); }
    void LoadBitRegisterB();       // 0x0115b540
    __declspec(noinline) bool GetSideInfo(int gr);      // 0x0115b580
    void GetScaleFactorsA(int ch, int gr, u8* out); // 0x0115bfd0
    __declspec(noinline) void GetScaleFactorsB(int ch, int gr);          // 0x0115c200
    __declspec(noinline) void GetScaleFactors(int ch, int gr);           // 0x0115b910
};

// @ 0x0115b540
void HELPER_CMpegLayer3B_s0115b540::LoadBitRegisterB()
{
    while (mBitCount <= 0x18) {
        mCache |= (unsigned int)*mBufPtr2 << (0x18 - mBitCount);
        mBufPtr2++;
        mBitCount += 8;
    }
}

// @ 0x0115b580
bool HELPER_CMpegLayer3B_s0115b540::GetSideInfo(int gr)
{
    if (mLsf == 0) {
        if (gr == 1) {
            LoadBitRegisterB();
            for (int c = 0; c < mNumChannels; c++) {
                u8* scfsi = mSideInfo->scfsi[c];
                scfsi[0] = (u8)(mCache >> 0x1f);
                scfsi[1] = (u8)((mCache >> 0x1e) & 1);
                scfsi[2] = (u8)((mCache >> 0x1d) & 1);
                scfsi[3] = (u8)((mCache >> 0x1c) & 1);
                mCache <<= 4;
                mBitCount -= 4;
            }
        }
        for (int ch = 0; ch < mNumChannels; ch++) {
            GrInfo_s0115b540* gi = &mGrInfo[ch][gr];
            gi->part2_3_length = (u16)GetBitsB(12);
            LoadBitRegisterB();
            gi->big_values = (u16)(mCache >> 0x17);
            gi->global_gain = (u8)(mCache >> 0xf);
            gi->scalefac_compress = (u8)((mCache >> 0xb) & 0xf);
            gi->window_switching_flag = (u8)((mCache >> 10) & 1);
            mCache <<= 0x16;
            mBitCount -= 0x16;
            LoadBitRegisterB();
            if (gi->window_switching_flag != 0) {
                gi->block_type = (u8)(mCache >> 0x1e);
                gi->mixed_block_flag = (u8)((mCache >> 0x1d) & 1);
                gi->table_select[0] = (u8)((mCache >> 0x18) & 0x1f);
                gi->table_select[1] = (u8)((mCache >> 0x13) & 0x1f);
                gi->sub_block_gain[0] = (u8)((mCache >> 0x10) & 7);
                gi->sub_block_gain[1] = (u8)((mCache >> 0xd) & 7);
                gi->sub_block_gain[2] = (u8)((mCache >> 10) & 7);
                if (gi->block_type == 0)
                    return false;
                if (gi->block_type == 2 && gi->mixed_block_flag == 0)
                    gi->region0_count = 8;
                else
                    gi->region0_count = 7;
                gi->region1_count = (u8)(0x14 - gi->region0_count);
            } else {
                gi->table_select[0] = (u8)(mCache >> 0x1b);
                gi->table_select[1] = (u8)((mCache >> 0x16) & 0x1f);
                gi->table_select[2] = (u8)((mCache >> 0x11) & 0x1f);
                gi->region0_count = (u8)((mCache >> 0xd) & 0xf);
                gi->region1_count = (u8)((mCache >> 10) & 7);
                gi->block_type = 0;
            }
            gi->pre_flag = (u8)((mCache >> 9) & 1);
            gi->scale_fac_scale = (mCache >> 8) & 1;
            gi->count1_table_select = (u8)((mCache >> 7) & 1);
            mCache <<= 0x19;
            mBitCount -= 0x19;
        }
    } else {
        for (int ch = 0; ch < mNumChannels; ch++) {
            GrInfo_s0115b540* gi = &mGrInfo[ch][0];
            gi->part2_3_length = (u16)GetBitsB(12);
            gi->big_values = (u16)GetBitsB(9);
            gi->global_gain = (u8)GetBitsB(8);
            gi->scalefac_compress = (u16)GetBitsB(9);
            gi->window_switching_flag = (u8)GetBitsB(1);
            if (gi->window_switching_flag != 0) {
                gi->block_type = (u8)GetBitsB(2);
                gi->mixed_block_flag = (u8)GetBitsB(1);
                gi->table_select[0] = (u8)GetBitsB(5);
                gi->table_select[1] = (u8)GetBitsB(5);
                gi->sub_block_gain[0] = (u8)GetBitsB(3);
                gi->sub_block_gain[1] = (u8)GetBitsB(3);
                gi->sub_block_gain[2] = (u8)GetBitsB(3);
                if (gi->block_type == 0)
                    return false;
                if (gi->block_type == 2 && gi->mixed_block_flag == 0) {
                    gi->region0_count = 8;
                } else {
                    gi->region0_count = 7;
                    gi->region1_count = 13;
                }
            } else {
                gi->table_select[0] = (u8)GetBitsB(5);
                gi->table_select[1] = (u8)GetBitsB(5);
                gi->table_select[2] = (u8)GetBitsB(5);
                gi->region0_count = (u8)GetBitsB(4);
                gi->region1_count = (u8)GetBitsB(3);
                gi->block_type = 0;
            }
            gi->scale_fac_scale = ((BitReader*)this)->GetBitsB(1);   // the full word, not the u16 wrapper
            gi->count1_table_select = (u8)GetBitsB(1);
        }
    }
    return true;
}

// @ 0x0115bfd0
void HELPER_CMpegLayer3B_s0115b540::GetScaleFactorsA(int ch, int gr, u8* out)
{
    unsigned int version = mVersion;
    unsigned int widths[4] = {0};
    int groupSet;
    GrInfo_s0115b540* g = &mGrInfo[ch][gr];
    unsigned int b = g->scalefac_compress;
    int layout = 0;
    if (g->block_type == 2) {
        if (g->mixed_block_flag == 0)
            groupSet = 1;
        else if (g->mixed_block_flag == 1)
            groupSet = 2;
        else
            groupSet = 0;
    } else {
        groupSet = 0;
    }
    if ((version != 1 && version != 3) || ch != 1) {
        if (b < 400) {
            unsigned int n = b >> 4;
            unsigned int d = 5;
            widths[0] = n / d; widths[1] = n % d;
            g->pre_flag = 0;
            widths[2] = (b >> 2) & 3; widths[3] = b & 3;
            layout = 0;
        } else if (b < 500) {
            unsigned int n = (b - 400) >> 2;
            unsigned int d = 5;
            widths[0] = n / d; widths[1] = n % d;
            g->pre_flag = 0;
            layout = 1;
            widths[2] = b & 3; widths[3] = 0;
        } else if (b < 0x200) {
            unsigned int n = b - 500;
            unsigned int d = 3;
            widths[0] = n / d; widths[1] = n % d;
            widths[2] = 0; g->pre_flag = 1; layout = 2; widths[3] = 0;
        }
    }
    if ((version == 1 || version == 3) && ch == 1) {
        unsigned int b2 = b >> 1;
        if (b2 < 0xb4) {
            unsigned int d = 6;
            widths[0] = b2 / 36; widths[1] = (b2 % 36) / d; widths[2] = (b2 % 36) % d;
            widths[3] = 0; g->pre_flag = 0; layout = 3;
        } else if (b2 < 0xf4) {
            widths[0] = ((b2 + 0xc) >> 4) & 3;
            widths[1] = ((b2 - 4) >> 2) & 3;
            widths[2] = b2 & 3; widths[3] = 0; g->pre_flag = 0; layout = 4;
        } else if (b2 < 0xff) {
            unsigned int n = b2 - 0xf4;
            unsigned int d = 3;
            widths[0] = n / d; widths[1] = n % d;
            widths[2] = 0; widths[3] = 0; g->pre_flag = 0; layout = 5;
        }
    }
    memset(out, 0, 0x2d);
    const u8 (*groups)[3][4] = (const u8 (*)[3][4])g_14cb368;
    int pos = 0;
    for (unsigned int sec = 0; sec < 4; sec++) {
        for (unsigned int k = 0; k < groups[layout][groupSet][sec]; k++) {
            unsigned int v = widths[sec];
            if (v != 0)
                v = GetBitsB((int)v);
            out[pos] = (u8)v;
            pos++;
        }
    }
}

// @ 0x0115c200
void HELPER_CMpegLayer3B_s0115b540::GetScaleFactorsB(int ch, int gr)
{
    GrInfo_s0115b540* g = &mGrInfo[ch][gr];
    ScaleFac_s0115b540* sf = &mScaleFac[ch];
    u8 tmp[56];
    GetScaleFactorsA(ch, gr, tmp);
    if (g->window_switching_flag != 0 && g->block_type == 2) {
        if (g->mixed_block_flag != 0) {
            sf->l[0]=tmp[0]; sf->l[1]=tmp[1]; sf->l[2]=tmp[2]; sf->l[3]=tmp[3];
            sf->l[4]=tmp[4]; sf->l[5]=tmp[5]; sf->l[6]=tmp[6]; sf->l[7]=tmp[7];
            int k = 8;
            int sfb = 3;
            do {
                sf->s[0][sfb] = tmp[k]; sf->s[1][sfb] = tmp[k+1]; sf->s[2][sfb] = tmp[k+2];
                k += 3; sfb++;
            } while (sfb < 12);
            int w = 0;
            do { sf->s[w][12] = 0; w++; } while (w < 3);
        } else {
            int k = 0;
            int sfb = 0;
            do {
                sf->s[0][sfb] = tmp[k]; sf->s[1][sfb] = tmp[k+1]; sf->s[2][sfb] = tmp[k+2];
                k += 3; sfb++;
            } while (sfb < 12);
            sf->s[0][12]=0; sf->s[1][12]=0; sf->s[2][12]=0;
        }
    } else {
        unsigned int k = 0;
        do { sf->l[k] = tmp[k]; k++; } while (k < 0x15);
        sf->l[0x15] = 0;
        sf->l[0x16] = 0;
    }
}

// @ 0x0115b910
void HELPER_CMpegLayer3B_s0115b540::GetScaleFactors(int ch, int gr)
{
    GrInfo_s0115b540* g = &mGrInfo[ch][gr];
    int slen1 = ((const signed char*)g_14cb344)[g->scalefac_compress];
    int slen2 = ((const signed char*)g_14cb354)[g->scalefac_compress];
    ScaleFac_s0115b540* sf = &mScaleFac[ch];
    if (g->window_switching_flag && g->block_type == 2) {
        if (g->mixed_block_flag) {
            for (int sfb = 0; sfb < 8; sfb++)
                sf->l[sfb] = GetBitsZB(slen1);
            for (int sfb = 3; sfb < 6; sfb++)
                for (int w = 0; w < 3; w++)
                    sf->s[w][sfb] = GetBitsZB(slen1);
            for (int sfb = 6; sfb < 12; sfb++)
                for (int w = 0; w < 3; w++)
                    sf->s[w][sfb] = GetBitsZB(slen2);
        } else {
            sf->s[0][0]=GetBitsZB(slen1); sf->s[1][0]=GetBitsZB(slen1); sf->s[2][0]=GetBitsZB(slen1);
            sf->s[0][1]=GetBitsZB(slen1); sf->s[1][1]=GetBitsZB(slen1); sf->s[2][1]=GetBitsZB(slen1);
            sf->s[0][2]=GetBitsZB(slen1); sf->s[1][2]=GetBitsZB(slen1); sf->s[2][2]=GetBitsZB(slen1);
            sf->s[0][3]=GetBitsZB(slen1); sf->s[1][3]=GetBitsZB(slen1); sf->s[2][3]=GetBitsZB(slen1);
            sf->s[0][4]=GetBitsZB(slen1); sf->s[1][4]=GetBitsZB(slen1); sf->s[2][4]=GetBitsZB(slen1);
            sf->s[0][5]=GetBitsZB(slen1); sf->s[1][5]=GetBitsZB(slen1); sf->s[2][5]=GetBitsZB(slen1);
            sf->s[0][6]=GetBitsZB(slen2); sf->s[1][6]=GetBitsZB(slen2); sf->s[2][6]=GetBitsZB(slen2);
            sf->s[0][7]=GetBitsZB(slen2); sf->s[1][7]=GetBitsZB(slen2); sf->s[2][7]=GetBitsZB(slen2);
            sf->s[0][8]=GetBitsZB(slen2); sf->s[1][8]=GetBitsZB(slen2); sf->s[2][8]=GetBitsZB(slen2);
            sf->s[0][9]=GetBitsZB(slen2); sf->s[1][9]=GetBitsZB(slen2); sf->s[2][9]=GetBitsZB(slen2);
            sf->s[0][10]=GetBitsZB(slen2); sf->s[1][10]=GetBitsZB(slen2); sf->s[2][10]=GetBitsZB(slen2);
            sf->s[0][11]=GetBitsZB(slen2); sf->s[1][11]=GetBitsZB(slen2); sf->s[2][11]=GetBitsZB(slen2);
        }
        sf->s[0][12]=0; sf->s[1][12]=0; sf->s[2][12]=0;
    } else {
        const u8* scfsi = mSideInfo->scfsi[ch];
        if (!scfsi[0] || gr == 0) {
            sf->l[0]=GetBitsZB(slen1); sf->l[1]=GetBitsZB(slen1); sf->l[2]=GetBitsZB(slen1);
            sf->l[3]=GetBitsZB(slen1); sf->l[4]=GetBitsZB(slen1); sf->l[5]=GetBitsZB(slen1);
        }
        if (!scfsi[1] || gr == 0) {
            sf->l[6]=GetBitsZB(slen1); sf->l[7]=GetBitsZB(slen1); sf->l[8]=GetBitsZB(slen1);
            sf->l[9]=GetBitsZB(slen1); sf->l[10]=GetBitsZB(slen1);
        }
        if (!scfsi[2] || gr == 0) {
            sf->l[11]=GetBitsZB(slen2); sf->l[12]=GetBitsZB(slen2); sf->l[13]=GetBitsZB(slen2);
            sf->l[14]=GetBitsZB(slen2); sf->l[15]=GetBitsZB(slen2);
        }
        if (!scfsi[3] || gr == 0) {
            sf->l[16]=GetBitsZB(slen2); sf->l[17]=GetBitsZB(slen2); sf->l[18]=GetBitsZB(slen2);
            sf->l[19]=GetBitsZB(slen2); sf->l[20]=GetBitsZB(slen2);
        }
        sf->l[21] = 0;
        sf->l[22] = 0;
    }
}

// ---------------------------------------------------------------------------
// EALayer3 frame header parse (slice s0115a5b0)
// ---------------------------------------------------------------------------
struct EALayer3FrameHdr {
    u32 mValue00;
    u32 mFlags;
    u32 mBitrate;
    u32 mBitrate2;
    u32 mFrameSize;
    u32 mChannels;
    u32 mSamples;
    u32 mMode;
    u32 Parse(const u8* data);
};

// Big-endian values are assembled byte by byte in memory.
union SwappedHalf { int16_t value; uint8_t bytes[2]; };
union SwappedWord { int32_t value; uint8_t bytes[4]; };

// @ 0x0115b470
u32 EALayer3FrameHdr::Parse(const u8* data)
{
    SwappedHalf first;
    first.bytes[0] = data[1];
    first.bytes[1] = data[0];
    mChannels = ((first.value >> 14) & 1) + 1;
    const int size = first.value & 0xfff;
    if (first.value & 0x8000)
    {
        SwappedWord second;
        second.bytes[0] = data[5];
        second.bytes[1] = data[4];
        second.bytes[2] = data[3];
        second.bytes[3] = data[2];
        mMode = (second.value >> 30) & 3;
        mSamples = (second.value >> 20) & 0x3ff;
        mFrameSize = (second.value >> 10) & 0x3ff;
        const int bytes = second.value & 0x3ff;
        mBitrate = bytes;
        mFlags = 0;
        if (bytes > 0)
            mFlags = 6;
        mBitrate2 = bytes + 6;
    }
    else
    {
        mBitrate2 = 0;
        mFrameSize = 0;
        mSamples = 0;
        mMode = 0;
        mBitrate = size - 2;
        mFlags = 2;
    }
    return size;
}

// ---------------------------------------------------------------------------
// MPEG layer III B frame decoder (slice s0115c360)
// ---------------------------------------------------------------------------
struct SfBandIndex { short l[23]; unsigned char s[14]; };
extern "C" const SfBandIndex g_14cb4e0[];
extern "C" const float g_14cb460[32];
extern "C" const uint8_t g_14cbcd0[];
extern "C" const uint16_t g_sampFreqTable_014ce43c[];
extern "C" const uint8_t g_14cbc30[];
extern "C" const uint8_t g_14cbcb0[];
void HELPER_SignFlip(float* buf);                     // 0x01146940
void HELPER_GatherHistories(float* buf, float* out);  // 0x01146a10

struct Count1Table_s0115c360 {
    const u8* mTable;
    u16 mBits;
    u16 mShift;
};
extern "C" Count1Table_s0115c360 g_15c0004[];

struct GrInfo_s0115c360 {
    u16 part2_3_length;
    u16 big_values;
    char pad4[2];
    u8 gainIdx;
    u8 window_switching_flag;
    u8 block_type;
    char pad9;
    u8 region0_count;
    u8 region1_count;
    u8 table_select[3];
    u8 count1table_select;
    char pad10[0x18 - 0x10];
};

struct CMpegLayer3Base_s01145d10 {
    void Reorder(int gr, int ch, float* src, float* dst);
    void Antialias(int gr, int ch, float* xr);
};
struct CMpegBase_s01148050 {
    void PolySynth2(int ch, float* out, float* hist);
    void ResetLoadedHistory();
    int ParseHeaderImpl(unsigned int header);
    void ResetBits();
    int Close();
};
namespace rw { namespace audio { namespace core {
class CMpegLayer3Base {
public:
    void Imdct36X4(int gr, int ch, float* xr);
};
} } }

class HELPER_CMpegLayer3B_s0115c360 {
public:
    void ComputePow43(int n, const int16_t* vals, float* out);  // 0x01143e70
    __forceinline unsigned int GetBitsB(int n) { return ((BitReader*)this)->GetBitsB(n); }
    __forceinline void FUN_01148cc0() { ((CMpegBase_s01148050*)this)->Close(); }
    __forceinline void ParseHeader(int b) { ((CMpegBase_s01148050*)this)->ParseHeaderImpl(b); }
    __forceinline void FUN_01148cb0() { ((CMpegBase_s01148050*)this)->ResetBits(); }
    __forceinline void GetSideInfo(int which) { ((HELPER_CMpegLayer3B_s0115b540*)this)->GetSideInfo(which); }
    __forceinline void GetScaleFactors(int ch, int gr) { ((HELPER_CMpegLayer3B_s0115b540*)this)->GetScaleFactors(ch, gr); }
    __forceinline void GetScaleFactorsB(int ch, int gr) { ((HELPER_CMpegLayer3B_s0115b540*)this)->GetScaleFactorsB(ch, gr); }
    void Dequantize(int ch, int gr, float* xr);                 // 0x01144020
    void Stereo(int gr, float* buf);                            // 0x011443b0
    __forceinline void Reorder(int ch, int gr, float* in, float* out) { ((CMpegLayer3Base_s01145d10*)this)->Reorder(ch, gr, in, out); }
    __forceinline void Antialias(int ch, int gr, float* buf) { ((CMpegLayer3Base_s01145d10*)this)->Antialias(ch, gr, buf); }
    __forceinline void Imdct36X4(int ch, int gr, float* buf) { ((rw::audio::core::CMpegLayer3Base*)this)->Imdct36X4(ch, gr, buf); }
    __forceinline void ResetLoadedHistory() { ((CMpegBase_s01148050*)this)->ResetLoadedHistory(); }
    __forceinline void PolySynth2(int ch, float* out, float* hist) { ((CMpegBase_s01148050*)this)->PolySynth2(ch, out, hist); }

    u32 pad00;
    u32 m04;
    u32 m08;
    int m0c;
    int m10;
    u16 m14;
    u8 m16;
    u8 m17;
    u8 m18;
    u8 pad19[7];
    const u8* mPtr;
    const u8* mBase;
    u32 pad28;
    u32 mCache;
    int mCount;
    int m34;
    u8 m38;
    u8 m39;
    u8 m3a;
    u8 m3b;
    u8 sfreq;
    u8 pad3d;
    u8 m3e;
    u8 pad3f;
    u8 pad40;
    u8 m41;
    u8 pad42;
    u8 m43;
    u8 m44;
    u8 pad45[3];
    int m48;
    int m4c;
    u32 pad50;
    const void* mTables[0x3f];
    void* m150;
    GrInfo_s0115c360 mGr[4];
    u32 pad1b4[(0x2ac - 0x1b4) / 4];
    int m2ac;
    const float* mGainTable;
    const int16_t* mTrees[3];
    int m2c0;
    int m2c4;
    void* m2c8;
    void* m2cc;
    void* m2d0;

    int BitPos() const { return (int)(mPtr - mBase) * 8 - mCount; }
    __forceinline void Fill(int endBit)
    {
        int pos = BitPos();
        while (mCount <= 24 && mCount + pos < endBit) {
            unsigned int b = *mPtr;
            mCache |= b << (24 - mCount);
            mPtr++;
            mCount += 8;
        }
    }

    __declspec(noinline) int SetGranuleInfo(unsigned v);   // 0x0115cbb0
    int InitFrame(void* data, int unused);                 // 0x0115cc60
    int DecodeFrame(int* chanOffsets);                     // 0x0115ccb0
    void HuffmanDecode(int gr, int ch, float* xr, int extraBits); // 0x0115c360
};

static __forceinline void ApplyEscapes_s0115c360(HELPER_CMpegLayer3B_s0115c360* d, int n, const int16_t* vals,
                                                  const int16_t* idx, float* tmp, float* xr)
{
    d->ComputePow43(n, vals, tmp);
    for (int k = 0; k < n; k++)
        xr[idx[k]] = tmp[k] * xr[idx[k]];
}

// @ 0x0115c360
void HELPER_CMpegLayer3B_s0115c360::HuffmanDecode(int gr, int ch, float* xr, int extraBits)
{
    GrInfo_s0115c360* g = &mGr[ch + gr * 2];
    const int endBit = g->part2_3_length + extraBits;
    int n = 0;
    int lim[3];
    const int16_t* tree;
    if (g->window_switching_flag && g->block_type == 2) {
        lim[0] = 36;
        lim[1] = 576;
    } else {
        const int base = sfreq * 30;
        lim[0] = g_14cb4e0[0].l[base + g->region0_count + 1];
        lim[1] = g_14cb4e0[0].l[base + g->region0_count + g->region1_count + 2];
    }
    lim[2] = g->big_values * 2;
    short s = 0;
    if (lim[0] >= lim[2]) lim[0] = lim[2];
    if (lim[1] >= lim[2]) lim[1] = lim[2];

    const float gain = mGainTable[0xff - g->gainIdx];
    const float ngain = -gain;
    static volatile const float zero = 0.0f;
    int16_t idx[32];
    __declspec(align(16)) float tmp[32];
    int16_t vals[32];

    for (int r = 0; r < 3; r++) {
        const int linbits = g_14cbcd0[g->table_select[r]];
        tree = mTrees[r];
        if (tree == 0) {
            memset(&xr[s], 0, (lim[r] - s) * 4);
            s = (short)lim[r];
            continue;
        }
        for (; s < lim[r]; s += 2) {
            Fill(endBit);
            int16_t e = tree[*((const u8*)&mCache + 3)];
            int v;
            if (e >= 0) {
                int len = e >> 8;
                mCount -= len;
                v = e & 0xff;
                mCache <<= len;
            } else {
                mCount -= 8;
                mCache <<= 8;
                const int16_t* p = tree - e;
                v = *p;
                while (v < 0) {
                    p++;
                    if ((int)mCache < 0)
                        p += -v;
                    mCount--;
                    mCache <<= 1;
                    v = *p;
                }
            }
            int x = v >> 4;
            int y = v & 0xf;
            if (x == 15 && linbits) {
                x = (mCache >> (32 - linbits)) + 15;
                mCache <<= linbits;
                mCount -= linbits;
            }
            if (x != 0) {
                xr[s] = ((int)mCache < 0) ? ngain : gain;
                if (x < 32) {
                    xr[s] = g_14cb460[x] * xr[s];
                } else {
                    idx[n] = s;
                    vals[n] = (int16_t)x;
                    n++;
                    if (n >= 32) {
                        ApplyEscapes_s0115c360(this, n, vals, idx, tmp, xr);
                        n = 0;
                    }
                }
                mCount--;
                mCache <<= 1;
            } else {
                xr[s] = zero;
            }
            Fill(endBit);
            if (y == 15 && linbits) {
                y = (mCache >> (32 - linbits)) + 15;
                mCache <<= linbits;
                mCount -= linbits;
            }
            if (y != 0) {
                xr[s + 1] = ((int)mCache < 0) ? ngain : gain;
                if (y < 32) {
                    xr[s + 1] = g_14cb460[y] * xr[s + 1];
                } else {
                    idx[n] = s + 1;
                    vals[n] = (int16_t)y;
                    n++;
                    if (n >= 32) {
                        ApplyEscapes_s0115c360(this, n, vals, idx, tmp, xr);
                        n = 0;
                    }
                }
                mCount--;
                mCache <<= 1;
            } else {
                xr[s + 1] = zero;
            }
        }
    }
    ApplyEscapes_s0115c360(this, n, vals, idx, tmp, xr);

    const Count1Table_s0115c360* t = &g_15c0004[g->count1table_select];
    int pos = BitPos();
    while (pos < endBit && s < 0x240) {
        Fill(endBit);
        const u8* e = t->mTable + (mCache >> t->mShift) * 2;
        mCount -= e[1];
        mCache <<= e[1];
        const unsigned int flags = e[0];
        if (flags & 8) { xr[s] = ((int)mCache < 0) ? ngain : gain; mCache <<= 1; mCount--; } else xr[s] = zero;
        if (flags & 4) { xr[s + 1] = ((int)mCache < 0) ? ngain : gain; mCache <<= 1; mCount--; } else xr[s + 1] = zero;
        if (flags & 2) { xr[s + 2] = ((int)mCache < 0) ? ngain : gain; mCache <<= 1; mCount--; } else xr[s + 2] = zero;
        if (flags & 1) { xr[s + 3] = ((int)mCache < 0) ? ngain : gain; mCache <<= 1; mCount--; } else xr[s + 3] = zero;
        s += 4;
        pos = BitPos();
    }
    if (pos > endBit) {
        int total = pos + (mCount - endBit);
        mPtr -= total >> 3;
        mCount = total & 7;
        if (mCount)
            mCache = (unsigned int)mPtr[-1] << (32 - mCount);
        s -= 4;
    }
    pos = BitPos();
    if (pos < endBit)
        GetBitsB(endBit - pos);
    if (s < 0x240)
        memset(&xr[s], 0, (0x240 - s) * 4);
}

// @ 0x0115cfb0
struct DequantCtx_s0115c360 {
    char pad0[4];
    float* mpBuf;
    char pad8[6];
    u16 mStride;
};
void FUN_0115cfb0(DequantCtx_s0115c360* d, float* in, unsigned n)
{
    for (unsigned i = 0; i < n; i++) {
        float* dst = d->mpBuf + (int)d->mStride * (int)i;
        dst[0]  += in[i] * (16.0f / 17.0f);
        dst[1]  += in[i] * (15.0f / 17.0f);
        dst[2]  += in[i] * (14.0f / 17.0f);
        dst[3]  += in[i] * (13.0f / 17.0f);
        dst[4]  += in[i] * (12.0f / 17.0f);
        dst[5]  += in[i] * (11.0f / 17.0f);
        dst[6]  += in[i] * (10.0f / 17.0f);
        dst[7]  += in[i] * (9.0f / 17.0f);
        dst[8]  += in[i] * (8.0f / 17.0f);
        dst[9]  += in[i] * (7.0f / 17.0f);
        dst[10] += in[i] * (6.0f / 17.0f);
        dst[11] += in[i] * (5.0f / 17.0f);
        dst[12] += in[i] * (4.0f / 17.0f);
        dst[13] += in[i] * (3.0f / 17.0f);
        dst[14] += in[i] * (2.0f / 17.0f);
        dst[15] += in[i] * (1.0f / 17.0f);
        in[i] = 0.0f;
    }
}

// @ 0x0115cbb0
int HELPER_CMpegLayer3B_s0115c360::SetGranuleInfo(unsigned v)
{
    unsigned r0 = (v >> 6) & 3;
    unsigned r1 = (v >> 4) & 3;
    unsigned char r2 = (unsigned char)((v >> 2) & 3);
    m44 = (unsigned char)(v & 3);
    m3e = (unsigned char)(r0 & 1);
    m43 = (unsigned char)r2;
    m16 = 3;
    unsigned char bVar4 = (unsigned char)(r0 != 3);
    unsigned char isZero = (unsigned char)(r0 == 0);
    m3b = bVar4;
    m3a = isZero;
    if (isZero) {
        m41 = (unsigned char)(r1 + 6);
    } else {
        unsigned char p = (unsigned char)(bVar4 * 3);
        m41 = (unsigned char)(p + r1);
        sfreq = (unsigned char)((bVar4 ? 0 : 3) + r1);
    }
    m18 = (unsigned char)((r2 != 3) + 1);
    u16 t = g_sampFreqTable_014ce43c[m41];
    m08 = t;
    m04 = t;
    return 0;
}

// @ 0x0115cc60
int HELPER_CMpegLayer3B_s0115c360::InitFrame(void* data, int unused)
{
    if (m17)
        FUN_01148cc0();
    m17 = 1;
    mPtr = (const u8*)data;
    mBase = (const u8*)data;
    ParseHeader(*(const u8*)data);
    m14 = 0x240;
    m34 = 1;
    m38 = 1;
    m39 = 1;
    FUN_01148cb0();
    return 0;
}

// @ 0x0115ccb0
int HELPER_CMpegLayer3B_s0115c360::DecodeFrame(int* chanOffsets)
{
    mBase = mPtr;
    SetGranuleInfo(GetBitsB(8));

    __declspec(align(16)) float samples[3][576];
    __declspec(align(16)) float stereoLeft[576];
    __declspec(align(16)) float stereoRight[2][576];
    __declspec(align(16)) float stereoRatio[576];
    char regionState[12];
    m150 = regionState;
    float* bufs[3] = { samples[0], samples[1], samples[2] };
    float* out[2] = { (float*)chanOffsets[0], (float*)chanOffsets[1] };
    const int granule = GetBitsB(1);
    GetSideInfo(granule);
    mGainTable = (const float*)m2ac;
    for (unsigned ch = 0; ch < m18; ch++) {
        const GrInfo_s0115c360* g = &mGr[ch * 2 + granule];
        const int endBit = BitPos();
        if (m3e == 1)
            GetScaleFactors(ch, granule);
        else
            GetScaleFactorsB(ch, granule);
        const int regions = g->window_switching_flag == 0 ? 3 : 2;
        for (int k = 0; k < regions; k++)
            mTrees[k] = (const int16_t*)mTables[g->table_select[k] * 2];
        g_15c0004[0].mTable = g_14cbc30;
        g_15c0004[0].mBits = 6;
        g_15c0004[0].mShift = 0x1a;
        g_15c0004[1].mTable = g_14cbcb0;
        g_15c0004[1].mBits = 4;
        g_15c0004[1].mShift = 0x1c;
        HuffmanDecode(ch, granule, bufs[ch], endBit);
        Dequantize(ch, granule, bufs[ch]);
    }
    if (m18 > 1) {
        m2c8 = stereoRatio;
        m2cc = stereoLeft;
        m2d0 = stereoRight;
        Stereo(granule, samples[0]);
    }
    for (unsigned ch = 0; ch < m18; ch++) {
        const GrInfo_s0115c360* g = &mGr[ch * 2 + granule];
        if (g->window_switching_flag == 0 || g->block_type != 2) {
            float* swapped = bufs[ch];
            bufs[ch] = bufs[2];
            bufs[2] = swapped;
        } else {
            Reorder(ch, granule, bufs[ch], bufs[2]);
        }
        Antialias(ch, granule, bufs[2]);
        FUN_01165fa0(bufs[2], bufs[ch]);
        m2c4 = m2c0;
        Imdct36X4(ch, granule, bufs[ch]);
        m4c = m48;
        if (m34 != 0) {
            ResetLoadedHistory();
            m34 = 0;
        }
        HELPER_SignFlip(bufs[ch]);
        HELPER_GatherHistories(bufs[ch], bufs[2]);
        float* history = bufs[2];
        for (int i = 0; i < 0x12; i++) {
            PolySynth2(ch, out[ch], history);
            history += 32;
            out[ch] += 32;
        }
    }
    const unsigned rest = -mCount & 7;
    if (rest != 0)
        GetBitsB(8 - rest);
    m10 = (unsigned)BitPos() >> 3;
    return 0;
}

// ---------------------------------------------------------------------------
// EAWebKit DelayLine / run scheduler (slice s0115d180)
// ---------------------------------------------------------------------------
extern unsigned char DAT_014dd46a[];
extern unsigned char DAT_014dd46b[];
extern unsigned char DAT_014dd4c0[];
extern float DAT_014dd46c[];
extern float DAT_014ce8ec;

namespace rw { namespace audio { namespace core {
class DelayLine {       // the cursor helpers live in cmn/delayline.cpp
public:
    void CalcChannelPointers(ChannelPointers* pOut, int channel, int offset) const;   // 0x0114d9f0
    float* WrapCursor(const ChannelPointers* pPtrs, int backOffset) const;            // 0x0114da40
};
void ReChannelGainMix(float** dst, float** src, float gain, int dstCh, int srcCh, int count);   // 0x0115d470
void ReChannelGainMixRamp(float** dst, float** src, float gain, float prevGain, int dstCh, int srcCh,
                          int count);                                                 // 0x0115d500
}}}

struct DelayBuffer_0113cbf0 {
    int  FUN_0115d180(int param_2, unsigned param_3);
    void FUN_0115d5c0(int param_2);
    void FUN_0115d610(int param_2, int param_3, int param_4);
    void* FUN_0115d730(void* param_2, int* param_3, unsigned param_4);
    int  FUN_0115d8e0(int param_2, int param_3, int param_4, int param_5);
    void FUN_0115d990(int param_2, int param_3, int param_4, int param_5);
    void FUN_0115dc10(float* param_2, short* param_3, float* param_4);
    __forceinline void CalcChannelPointers(rw::audio::core::ChannelPointers *dst, int channel, int offset) const
    { ((const rw::audio::core::DelayLine*)this)->CalcChannelPointers(dst, channel, offset); }
    __forceinline float *WrapCursor(rw::audio::core::ChannelPointers const *ptrs, int backOffset) const
    { return ((const rw::audio::core::DelayLine*)this)->WrapCursor(ptrs, backOffset); }
};

// @ 0x0115d180
int DelayBuffer_0113cbf0::FUN_0115d180(int param_2, unsigned param_3)
{
    int self = (int)this;
    unsigned uVar4 = 0;
    if (*(char*)(self + 0x33) == 0) {
        if ((int)param_3 > 0) {
            do {
                int iVar5 = *(int*)(self + *(unsigned char*)(self + 0x31) * 0x14 + *(int*)(self + 0x24) + 0xc);
                if (iVar5 == 0) {
                    return (int)uVar4;
                }
                iVar5 = iVar5 - *(int*)(self + 0x1c);
                int iVar2 = param_3 - uVar4;
                if (iVar5 <= (int)(param_3 - uVar4)) {
                    iVar2 = iVar5;
                }
                (*(void(__cdecl**)(int, int, int))(self + 0x14))(self, param_2, iVar2);
                *(int*)(self + 0x1c) = *(int*)(self + 0x1c) + iVar2;
                iVar5 = self + *(unsigned char*)(self + 0x31) * 0x14 + *(int*)(self + 0x24);
                uVar4 = uVar4 + iVar2;
                if (*(int*)(self + 0x1c) == *(int*)(iVar5 + 0xc)) {
                    *(int*)(iVar5 + 0xc) = 0;
                    *(char*)(self + 0x31) = *(char*)(self + 0x31) + 1;
                    if (*(unsigned char*)(self + 0x32) <= *(unsigned char*)(self + 0x31)) {
                        *(char*)(self + 0x31) = 0;
                    }
                    *(int*)(self + 0x1c) =
                        *(int*)(self + *(unsigned char*)(self + 0x31) * 0x14 + 8 + *(int*)(self + 0x24));
                }
            } while ((int)uVar4 < (int)param_3);
        }
    } else {
        unsigned short uVar1 = *(unsigned short*)(self + 0x2c);
        int iVar5 = *(int*)(self + 0x28) + self;
        if (uVar1 != 0) {
            uVar4 = uVar1;
            if ((int)param_3 <= (int)(unsigned)uVar1) {
                uVar4 = param_3;
            }
            unsigned uVar6 = 0;
            if (*(char*)(self + 0x2e) != 0) {
                do {
                    memcpy(
                        (void*)(*(int*)(param_2 + 4) + *(unsigned short*)(param_2 + 0xe) * uVar6 * 4),
                        (void*)(*(int*)(iVar5 + 4) +
                                ((*(unsigned short*)(iVar5 + 0xe) * uVar6 -
                                  (unsigned)*(unsigned short*)(self + 0x2c)) +
                                 (unsigned)*(unsigned short*)(iVar5 + 0xc)) * 4),
                        uVar4 * 4);
                    uVar6 = uVar6 + 1;
                } while (uVar6 < *(unsigned char*)(self + 0x2e));
            }
            *(int*)(self + 0x1c) = *(int*)(self + 0x1c) + uVar4;
            *(short*)(self + 0x2c) = *(short*)(self + 0x2c) - (short)uVar4;
            int iVar2 = self + *(unsigned char*)(self + 0x31) * 0x14 + *(int*)(self + 0x24);
            if (*(int*)(self + 0x1c) == *(int*)(iVar2 + 0xc)) {
                *(int*)(iVar2 + 0xc) = 0;
                *(char*)(self + 0x31) = *(char*)(self + 0x31) + 1;
                if (*(unsigned char*)(self + 0x32) <= *(unsigned char*)(self + 0x31)) {
                    *(char*)(self + 0x31) = 0;
                }
                *(int*)(self + 0x1c) =
                    *(int*)(self + *(unsigned char*)(self + 0x31) * 0x14 + 8 + *(int*)(self + 0x24));
            }
        }
        if ((int)uVar4 < (int)param_3) {
            while (true) {
                int iVar2 = self + *(unsigned char*)(self + 0x31) * 0x14 + *(int*)(self + 0x24);
                if (*(int*)(iVar2 + 0xc) == 0) {
                    break;
                }
                unsigned uVar6 = param_3 - uVar4;
                int iVar3 = (*(int(__cdecl**)(int, int, unsigned))(self + 0x14))(self, iVar5, uVar6);
                iVar2 = *(int*)(iVar2 + 0xc) - *(int*)(self + 0x1c);
                if (iVar2 <= iVar3) {
                    iVar3 = iVar2;
                }
                *(short*)(self + 0x2c) = (short)iVar3;
                *(short*)(iVar5 + 0xc) = (short)iVar3;
                if ((int)(unsigned)*(unsigned short*)(self + 0x2c) < (int)uVar6) {
                    uVar6 = (unsigned)*(unsigned short*)(self + 0x2c);
                }
                unsigned uVar7 = 0;
                if (*(char*)(self + 0x2e) != 0) {
                    do {
                        memcpy(
                            (void*)(*(int*)(param_2 + 4) +
                                    (*(unsigned short*)(param_2 + 0xe) * uVar7 + uVar4) * 4),
                            (void*)(*(int*)(iVar5 + 4) + *(unsigned short*)(iVar5 + 0xe) * uVar7 * 4),
                            uVar6 * 4);
                        uVar7 = uVar7 + 1;
                    } while (uVar7 < *(unsigned char*)(self + 0x2e));
                }
                *(short*)(self + 0x2c) = *(short*)(self + 0x2c) - (short)uVar6;
                *(int*)(self + 0x1c) = *(int*)(self + 0x1c) + uVar6;
                iVar2 = self + *(unsigned char*)(self + 0x31) * 0x14 + *(int*)(self + 0x24);
                uVar4 = uVar4 + uVar6;
                if (*(int*)(self + 0x1c) == *(int*)(iVar2 + 0xc)) {
                    *(int*)(iVar2 + 0xc) = 0;
                    *(char*)(self + 0x31) = *(char*)(self + 0x31) + 1;
                    if (*(unsigned char*)(self + 0x32) <= *(unsigned char*)(self + 0x31)) {
                        *(char*)(self + 0x31) = 0;
                    }
                    *(int*)(self + 0x1c) =
                        *(int*)(self + *(unsigned char*)(self + 0x31) * 0x14 + 8 + *(int*)(self + 0x24));
                }
                if ((int)param_3 <= (int)uVar4) {
                    return (int)uVar4;
                }
            }
        }
    }
    return (int)uVar4;
}

// @ 0x0115d3f0
extern "C" void __fastcall FUN_0115d3f0(int param_1)
{
    *(char*)(param_1 + 0x1c9) = *(char*)(param_1 + 0x1c9) + 1;
    if (*(char*)(param_1 + 0x1c9) == *(char*)(param_1 + 0x1ca)) {
        *(char*)(param_1 + 0x1c9) = 0;
    }
    int iVar1 = (unsigned)*(unsigned char*)(param_1 + 0x1c9) * 0x30 +
                (unsigned)*(unsigned short*)(param_1 + 0x1c4) + param_1;
    *(int*)(param_1 + 0x1a8) = 0;
    *(int*)(param_1 + 0x1ac) = 0;
    int cVar = *(unsigned char*)(iVar1 + 0x2a);
    if (cVar != 4 && cVar != 0) {
        *(int*)(param_1 + 0x1a8) = 0;
        *(float*)(param_1 + 0x1a0) = *(float*)(iVar1 + 0xc);
        *(float*)(param_1 + 0x1a4) = *(float*)(iVar1 + 0x10);
        *(int*)(param_1 + 0x1ac) = *(int*)(iVar1 + 0x14);
    }
}

// @ 0x0115d470
void rw::audio::core::ReChannelGainMix(float** dst, float** src, float gain, int dstCh, int srcCh, int count)
{
    dstCh = dstCh + srcCh * 6;
    unsigned char* range = &DAT_014dd46a[dstCh * 2];
    unsigned i = range[0];
    if (i <= range[1]) {
        do {
            unsigned char slot = DAT_014dd4c0[i];
            FUN_011342c0(dst[slot >> 5], src[slot >> 2 & 7], DAT_014dd46c[slot & 3] * gain,
                         (unsigned)count);
            i++;
        } while (i <= range[1]);
    }
}

// @ 0x0115d500
void rw::audio::core::ReChannelGainMixRamp(float** dst, float** src, float gain, float prevGain, int dstCh,
                                           int srcCh, int count)
{
    gain = (gain - prevGain) * DAT_014ce8ec;
    dstCh = dstCh + srcCh * 6;
    unsigned char* range = &DAT_014dd46a[dstCh * 2];
    unsigned uVar2 = range[0];
    if (uVar2 <= range[1]) {
        do {
            unsigned char bVar1 = DAT_014dd4c0[uVar2];
            FUN_011600e0(dst[bVar1 >> 5],
                         (int)src[bVar1 >> 2 & 7],
                         DAT_014dd46c[bVar1 & 3] * prevGain,
                         DAT_014dd46c[bVar1 & 3] * gain,
                         (unsigned)count);
            uVar2 = uVar2 + 1;
        } while (uVar2 <= range[1]);
    }
}

// @ 0x0115d5c0
void DelayBuffer_0113cbf0::FUN_0115d5c0(int param_2)
{
    int self = (int)this;
    if (param_2 != *(int*)(self + 0x28)) {
        *(int*)(self + 0x2c) = *(int*)(self + 0x28);
        *(int*)(self + 0x28) = param_2;
        *(char*)(self + 0x38) = 1;
    }
}

// @ 0x0115d600
extern "C" int __fastcall FUN_0115d600(int param_1)
{
    int iVar1 = *(int*)(param_1 + 0x20);
    int iVar2 = *(int*)(param_1 + 0xc);
    if (iVar1 >= iVar2) {
        iVar1 = iVar2;
    }
    return iVar1;
}

// @ 0x0115d610
void DelayBuffer_0113cbf0::FUN_0115d610(int param_2, int param_3, int param_4)
{
    if (*(int*)((char*)this + 36) < *(int*)((char*)this + 20)) {
        float t1006 = (float)0;
        int t1012 = *(int*)((char*)this + 40) - *(int*)((char*)this + 36) - param_3;
        if ((int)t1012 >= (int)(((int)(((int)((int)param_2 + ((int)(*(int*)((char*)this + 16))))) + (-1))))) t1012 = (int)(((int)(((int)((int)param_2 + ((int)(*(int*)((char*)this + 16))))) + (-1))));
        int t1020 = (int)(unsigned char)(t1012 <= 0) - 1 & t1012;
        int t1021 = 0;
        if (t1020 >= 4) {
            do {
                *(float*)((char*)*(int*)((char*)param_4 + 4) + t1021 * 4) = t1006;
                *(float*)((char*)*(int*)((char*)param_4 + 4) + t1021 * 4 + 4) = t1006;
                *(float*)((char*)*(int*)((char*)param_4 + 4) + t1021 * 4 + 8) = t1006;
                *(float*)((char*)*(int*)((char*)param_4 + 4) + t1021 * 4 + 12) = t1006;
                t1021 = t1021 + 4;
            } while (t1021 < t1020 + -3);
        }
        if (t1021 < t1020) {
            do {
                *(float*)((char*)*(int*)((char*)param_4 + 4) + t1021 * 4) = t1006;
                t1021 = t1021 + 1;
            } while (t1021 < t1020);
        }
        if (*(int*)((char*)param_4 + 8) != 0) {
            int t1032 = *(int*)((char*)this + 44) - param_3 - *(int*)((char*)this + 36);
            t1032 = (int)(t1032 >= *(int*)((char*)this + 16) + 127 ? *(int*)((char*)this + 16) + 127 : t1032);
            t1032 = (int)(t1032 >= *(int*)((char*)this + 16) + param_2 + -1 ? *(int*)((char*)this + 16) + param_2 + -1 : t1032);
            int t1042 = t1032 & (int)(unsigned char)(t1032 <= 0) - 1;
            int t1043 = 0;
            if (t1042 >= 4) {
                do {
                    *(float*)((char*)*(int*)((char*)param_4 + 8) + t1043 * 4) = t1006;
                    *(float*)((char*)*(int*)((char*)param_4 + 8) + t1043 * 4 + 4) = t1006;
                    *(float*)((char*)*(int*)((char*)param_4 + 8) + t1043 * 4 + 8) = t1006;
                    *(float*)((char*)*(int*)((char*)param_4 + 8) + t1043 * 4 + 12) = t1006;
                    t1043 = t1043 + 4;
                } while (t1043 < t1042 + -3);
            }
            if (t1043 < t1042) {
                do {
                    *(float*)((char*)*(int*)((char*)param_4 + 8) + t1043 * 4) = t1006;
                    t1043 = t1043 + 1;
                } while (t1043 < t1042);
            }
        }
    }
}

// @ 0x0115d730
void* DelayBuffer_0113cbf0::FUN_0115d730(void* param_2, int* param_3, unsigned param_4)
{
    int* local_c = param_3 + 2;
    *local_c = 0;
    if (param_4 == 2) {
        if (*param_3 < param_3[4]) {
            *local_c = 1;
            param_3[6] = 0;
        } else {
            *local_c = 0;
            param_3[6] = 1;
        }
    }
    unsigned limit = ((unsigned)param_3[*local_c * 4] + 0x1fU) & ~0x1fU;
    void* dst = *(void**)((int)this + 8);
    if ((int)param_4 <= 0) {
        return dst;
    }
    unsigned count = param_4;
    do {
        int i = *local_c;
        const unsigned base = (unsigned)param_3[i * 4];
        unsigned start = (param_3[i * 4] + 0x1f) & ~0x1fU;
        unsigned extra = start - base;
        unsigned end = (param_3[i * 4 + 1] + 0x1f + extra) & ~0x1fU;
        unsigned gap = start - end;
        if ((int)limit < (int)start) {
            param_3[i * 4 + 3] = (int)((int)dst + (int)(extra - start + limit) * 4);
            int n = (int)(limit - (start - end));
            unsigned fit = 0;
            if (n < 0) {
                n = 0;
            }
            if (n != 0) {
                fit = (unsigned)n;
                if ((int)fit >= (int)limit) {
                    fit = limit;
                }
                void* src = WrapCursor((const rw::audio::core::ChannelPointers *)param_2, (int)limit);
                int avail = (*(int*)((int)param_2 + 4) - (int)src) >> 2;
                int first = (int)fit;
                if ((int)fit >= avail) {
                    first = avail;
                }
                memcpy(dst, src, (unsigned)first * 4);
                memcpy((void*)((int)dst + first * 4), *(void**)param_2, (unsigned)((int)fit - first) * 4);
            }
            dst = (void*)((int)dst + fit * 4);
            limit = limit + fit;
        } else {
            param_3[i * 4 + 3] = (int)((int)dst + (int)extra * 4);
            if (end != 0) {
                int tail = (int)end;
                if ((int)end >= (int)start) {
                    tail = (int)start;
                }
                void* src = WrapCursor((const rw::audio::core::ChannelPointers *)param_2, (int)start);
                int avail = (*(int*)((int)param_2 + 4) - (int)src) >> 2;
                int first = tail;
                if (tail >= avail) {
                    first = avail;
                }
                memcpy(dst, src, (unsigned)first * 4);
                memcpy((void*)((int)dst + first * 4), *(void**)param_2, (unsigned)(tail - first) * 4);
                start = start - tail;
                dst = (void*)((int)dst + tail * 4);
            }
            limit = start;
        }
        local_c = local_c + 4;
    } while (--count != 0);
    return dst;
}

// @ 0x0115d8e0
struct ReadSpan_s0115d180 {
    int mBegin;
    int mEnd;
    int mPad;
    int mResult;
};
int DelayBuffer_0113cbf0::FUN_0115d8e0(int param_2, int param_3, int param_4, int param_5)
{
    char* self = (char*)this;
    unsigned char header[16];
    ReadSpan_s0115d180 span[2];
    CalcChannelPointers((rw::audio::core::ChannelPointers *)header, param_2, param_4);
    unsigned n = 1;
    span[0].mBegin = *(int*)(self + 0x28);
    span[0].mEnd = *(int*)(self + 0x10) + param_3 - 1;
    span[0].mResult = 0;
    if (*(unsigned char*)(self + 0x38) != 0) {
        span[1].mBegin = *(int*)(self + 0x2c);
        span[1].mEnd = *(int*)(self + 0x10) + ((param_3 < 0x80) ? param_3 : 0x80) - 1;
        span[1].mResult = 0;
        n = 2;
    }
    int r = (int)FUN_0115d730(header, (int*)span, n);
    int* out = (int*)param_5;
    out[4] = r;
    out[1] = (int)span[0].mResult;
    out[2] = *(unsigned char*)(self + 0x38) ? (int)span[1].mResult : 0;
    FUN_0115d610(param_3, param_4, param_5);
    return param_3;
}

// @ 0x0115d990
void DelayBuffer_0113cbf0::FUN_0115d990(int param_2, int param_3, int param_4, int param_5)
{
    int self = (int)this;
    struct Desc {
        int p0;
        int p1;
        int p2;
        float* p3;
        int p4;
        int p5;
    } desc;
    int ptrs[4];
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    float fVar5;
    int row;
    int ramp;
    float local_200[128];

    if (*(char*)(self + 0x38) != 0) {
        fVar5 = 0.9921875f;
        iVar2 = 0;
        do {
            local_200[iVar2] = fVar5;
            iVar2 = iVar2 + 1;
            fVar5 = fVar5 - 0.0078125f;
        } while (iVar2 < 0x80);
    }
    row = 0;
    if (*(int*)(self + 0x30) > 0) {
        do {
            iVar2 = 0;
            desc.p0 = *(int*)(param_3 + 4) + (unsigned)*(unsigned short*)(param_3 + 0xe) * row * 4;
            desc.p5 = *(int*)(param_4 + 4) + (unsigned)*(unsigned short*)(param_4 + 0xe) * row * 4;
            desc.p2 = 0;
            desc.p3 = 0;
            ramp = 0;
            if (*(char*)(self + 0x38) != 0) {
                desc.p3 = local_200;
                ramp = 0x80;
            }
            if (param_2 > 0) {
                do {
                    iVar3 = FUN_0115d8e0(row, param_2, iVar2, (int)&desc);
                    if (ramp != 0) {
                        iVar4 = ramp;
                        if (iVar3 <= ramp) {
                            iVar4 = iVar3;
                        }
                        desc.p3 = local_200 + (0x80 - ramp);
                        (**(void(__cdecl***)(int, int, int, int, int))(self + 4))
                            (*(int*)(self + 4), iVar4, param_5, row, (int)&desc);
                        ramp = ramp - iVar4;
                        iVar1 = iVar4 * 4;
                        desc.p0 = desc.p0 + iVar1;
                        desc.p1 = desc.p1 + iVar1;
                        desc.p2 = desc.p2 + iVar1;
                        desc.p3 = (float*)((int)desc.p3 + iVar1);
                        desc.p4 = desc.p4 + iVar1;
                        iVar2 = iVar2 + iVar4;
                        iVar3 = iVar3 - iVar4;
                        desc.p5 = desc.p5 + iVar1;
                    }
                    if (iVar3 != 0) {
                        desc.p2 = 0;
                        desc.p3 = 0;
                        (**(void(__cdecl***)(int, int, int, int, int))(self + 4))
                            (*(int*)(self + 4), iVar3, param_5, row, (int)&desc);
                        iVar1 = iVar3 * 4;
                        desc.p0 = desc.p0 + iVar1;
                        desc.p1 = desc.p1 + iVar1;
                        desc.p2 = desc.p2 + iVar1;
                        desc.p3 = (float*)((int)desc.p3 + iVar1);
                        desc.p4 = desc.p4 + iVar1;
                        iVar2 = iVar2 + iVar3;
                        desc.p5 = desc.p5 + iVar1;
                    }
                    CalcChannelPointers((rw::audio::core::ChannelPointers *)ptrs, row, 0);
                    int src = desc.p4 + iVar2 * -4;
                    void* dst = WrapCursor((const rw::audio::core::ChannelPointers *)ptrs, 0);
                    if (iVar2 < (ptrs[1] - ptrs[0]) >> 2) {
                        iVar3 = (ptrs[1] - (int)dst) >> 2;
                        iVar4 = iVar2;
                        if (iVar3 <= iVar2) {
                            iVar4 = iVar3;
                        }
                        memcpy(dst, (void*)src, iVar4 * 4);
                        memcpy((void*)ptrs[0], (void*)(iVar4 * 4 + src), (iVar2 - iVar4) * 4);
                    }
                } while (iVar2 < param_2);
            }
            row = row + 1;
        } while (row < *(int*)(self + 0x30));
    }
    iVar2 = *(int*)(self + 0x14);
    iVar3 = (*(int*)(self + 0x34) + param_2) % iVar2;
    *(int*)(self + 0x34) = iVar3;
    iVar4 = *(int*)(self + 0x18);
    if (*(int*)(self + 0x18) < iVar3) {
        iVar4 = iVar3;
    }
    *(int*)(self + 0x34) = iVar4;
    iVar4 = *(int*)(self + 0x24) + param_2;
    if (iVar2 <= iVar4) {
        iVar4 = iVar2;
    }
    *(int*)(self + 0x24) = iVar4;
    param_2 = param_2 + *(int*)(self + 0x20);
    *(char*)(self + 0x38) = 0;
    if (iVar2 <= param_2) {
        *(int*)(self + 0x20) = iVar2;
        return;
    }
    *(int*)(self + 0x20) = param_2;
}

// @ 0x0115dc10
void DelayBuffer_0113cbf0::FUN_0115dc10(float* param_2, short* param_3, float* param_4)
{
    int iVar3 = *(int*)((int)this + 0x44);
    float fVar26 = 1.0f / (float)(int)*param_3;
    if (iVar3 > 0) {
        unsigned long long uVar1 = *(unsigned long long*)(param_3 + 8);
        unsigned long long uVar2 = *(unsigned long long*)(param_3 + 0xc);
        int iVar18 = (int)(short)(uVar1 >> 0x20);
        int iVar19 = (int)(short)(uVar1 >> 0x30);
        int iVar16 = (int)(short)uVar1;
        int iVar17 = (int)(short)(uVar1 >> 0x10);
        int iVar22 = (int)(short)(uVar2 >> 0x20);
        int iVar23 = (int)(short)(uVar2 >> 0x30);
        int iVar20 = (int)(short)uVar2;
        int iVar21 = (int)(short)(uVar2 >> 0x10);
        short* psVar12 = param_3 + 8;
        float* pfVar15 = param_4;
        float* pfVar14 = pfVar15;
        float* pfVar13 = param_2;
        do {
            pfVar14 = pfVar15;
            pfVar13 = param_2;
            float fVar27 = (float)iVar18;
            float fVar28 = (float)iVar19;
            float fVar24 = (float)iVar16;
            float fVar25 = (float)iVar17;
            float fVar31 = (float)iVar22;
            float fVar32 = (float)iVar23;
            float fVar29 = (float)iVar20;
            float fVar30 = (float)iVar21;
            uVar1 = *(unsigned long long*)(psVar12 + 8);
            uVar2 = *(unsigned long long*)(psVar12 + 0xc);
            float fVar4 = pfVar13[0];
            float fVar5 = pfVar13[1];
            float fVar6 = pfVar13[2];
            float fVar7 = pfVar13[3];
            float fVar8 = pfVar13[4];
            float fVar9 = pfVar13[5];
            float fVar10 = pfVar13[6];
            float fVar11 = pfVar13[7];
            iVar18 = (int)(short)(uVar1 >> 0x20);
            iVar19 = (int)(short)(uVar1 >> 0x30);
            iVar16 = (int)(short)uVar1;
            iVar17 = (int)(short)(uVar1 >> 0x10);
            iVar22 = (int)(short)(uVar2 >> 0x20);
            iVar23 = (int)(short)(uVar2 >> 0x30);
            iVar20 = (int)(short)uVar2;
            iVar21 = (int)(short)(uVar2 >> 0x10);
            pfVar14[0] = pfVar14[0] + (fVar4 * (fVar24 * fVar26) - fVar5 * (fVar25 * fVar26));
            pfVar14[1] = pfVar14[1] + (fVar5 * (fVar24 * fVar26) + fVar4 * (fVar25 * fVar26));
            pfVar14[2] = pfVar14[2] + (fVar6 * (fVar27 * fVar26) - fVar7 * (fVar28 * fVar26));
            pfVar14[3] = pfVar14[3] + (fVar7 * (fVar27 * fVar26) + fVar6 * (fVar28 * fVar26));
            pfVar14[4] = pfVar14[4] + (fVar8 * (fVar29 * fVar26) - fVar9 * (fVar30 * fVar26));
            pfVar14[5] = pfVar14[5] + (fVar9 * (fVar29 * fVar26) + fVar8 * (fVar30 * fVar26));
            pfVar14[6] = pfVar14[6] + (fVar10 * (fVar31 * fVar26) - fVar11 * (fVar32 * fVar26));
            pfVar14[7] = pfVar14[7] + (fVar11 * (fVar31 * fVar26) + fVar10 * (fVar32 * fVar26));
            pfVar15 = pfVar14 + 8;
            psVar12 = psVar12 + 8;
            param_2 = pfVar13 + 8;
        } while (pfVar15 != param_4 + iVar3 + -8);
        float fVar4 = pfVar13[8];
        float fVar5 = pfVar13[9];
        float fVar6 = pfVar13[10];
        float fVar7 = pfVar13[0xb];
        float fVar8 = pfVar13[0xc];
        float fVar9 = pfVar13[0xd];
        float fVar10 = pfVar13[0xe];
        float fVar11 = pfVar13[0xf];
        pfVar15[0] = pfVar15[0] + (fVar4 * ((float)iVar16 * fVar26) - fVar5 * ((float)iVar17 * fVar26));
        pfVar14[9] = pfVar14[9] + (fVar5 * ((float)iVar16 * fVar26) + fVar4 * ((float)iVar17 * fVar26));
        pfVar14[10] = pfVar14[10] + (fVar6 * ((float)iVar18 * fVar26) - fVar7 * ((float)iVar19 * fVar26));
        pfVar14[0xb] = pfVar14[0xb] + (fVar7 * ((float)iVar18 * fVar26) + fVar6 * ((float)iVar19 * fVar26));
        pfVar14[0xc] = pfVar14[0xc] + (fVar8 * ((float)iVar20 * fVar26) - fVar9 * ((float)iVar21 * fVar26));
        pfVar14[0xd] = pfVar14[0xd] + (fVar9 * ((float)iVar20 * fVar26) + fVar8 * ((float)iVar21 * fVar26));
        pfVar14[0xe] = pfVar14[0xe] + (fVar10 * ((float)iVar22 * fVar26) - fVar11 * ((float)iVar23 * fVar26));
        pfVar14[0xf] = pfVar14[0xf] + (fVar11 * ((float)iVar22 * fVar26) + fVar10 * ((float)iVar23 * fVar26));
    }
}

// @ 0x0115ddd0
__declspec(noinline) void SwapWords(short* data, int param_2)
{
    __m64* param_1 = (__m64*)data;
    __m64* puVar1 = (__m64*)((int)param_1 + param_2 * 2);
    do {
        __m64 uVar2 = param_1[0];
        __m64 uVar3 = param_1[1];
        param_1[0] = _mm_or_si64(_mm_srli_pi16(uVar2, 8), _mm_slli_pi16(uVar2, 8));
        param_1[1] = _mm_or_si64(_mm_srli_pi16(uVar3, 8), _mm_slli_pi16(uVar3, 8));
        param_1 = param_1 + 2;
    } while (param_1 != puVar1);
    _mm_empty();
}

// ---------------------------------------------------------------------------
// FFT helpers (slice s0115de20)
// ---------------------------------------------------------------------------
extern "C" void* __cdecl memcpy_s0115de20(void* dst, const void* src, unsigned int size);

struct FftTable_s0115de20 {
    int log2n;
    int half;
    int size;
    int cosOffset;
    int sinOffset;
    int bitrevOffset;
};

struct FftBlock_s0115de20 {
    int mixCount;
    int fftCount;
    int finishCount;
};

struct SampleBuffer_s0115de20 {
    int unk00;
    float* samples;
    int unk08;
    unsigned short unk0c;
    unsigned short stride;
};

class FftStream_s0115de20 {
public:
    void Process(const SampleBuffer_s0115de20* in, SampleBuffer_s0115de20* out, int unused,
                 unsigned* stamp);
private:
    void Rotate_s0115de20(const float* src, const short* phase, float* dst);

    void* mAlloc;
    float* mIn[2];
    float* mSpectrum;
    short* mPhaseTable;
    float* mAnalysis;
    float* mWork[2];
    int mWorkSize;
    int mFftFrames;
    int mChannels;
    int mPeriod;
    int mPhase;
    int mRemainder;
    int mRowStride;
    int mBins;
    int mBinsX2p2;
    int mCopyFloats;
    int mInStride;
    int mSpecStride;
    int mWorkStride;
    int mNumPasses;
    int mWorkCount;
    int mSubBlock;
    float mScale;
    int mSelA;
    int mSelB;
    FftTable_s0115de20* mTable;
    int mUnk70;
    int mRowCount;
    int mBandCount;
    FftBlock_s0115de20* mBlocks;
    int mPos0;
    int mPos1;
    int mPos2;
    int mCursor;
    unsigned char mReady;
};

struct FftTable_s0115f190;
extern void FftFinish(FftTable_s0115f190* table, float* data);      // 0x0115f190
extern void FftButterfly(int* table, float* data);                 // 0x0115ffe0
extern void SwapWords(short* data, int count);                      // 0x0115ddd0

static int ReadStamp_s0115de20(const unsigned* stamp)
{
    unsigned value = *stamp;
    unsigned char bytes[4];
    bytes[0] = (unsigned char)(value >> 24);
    bytes[1] = (unsigned char)(value >> 16);
    bytes[2] = (unsigned char)(value >> 8);
    bytes[3] = (unsigned char)value;
    int result;
    memcpy(&result, bytes, 4);
    return result;
}

static void WriteStamp_s0115de20(unsigned* stamp, int value)
{
    unsigned char* bytes = (unsigned char*)stamp;
    bytes[0] = (unsigned char)(value >> 24);
    bytes[1] = (unsigned char)(value >> 16);
    bytes[2] = (unsigned char)(value >> 8);
    bytes[3] = (unsigned char)value;
}

// @ 0x0115de20
void FftStream_s0115de20::Process(const SampleBuffer_s0115de20* in, SampleBuffer_s0115de20* out, int unused,
                                  unsigned* stamp)
{
    int i;

    if (!mReady) {
        memset(mIn[1], 0, (unsigned)(mRowCount * mInStride) * 4);
        memset(mAnalysis, 0, (unsigned)(mFftFrames * mBandCount) * 4);
        memset(mWork[0], 0, (unsigned)(mBandCount * mWorkStride) * 4);
        memset(mWork[1], 0, (unsigned)(mBandCount * mWorkStride) * 4);
        mReady = 1;
    }

    for (i = 0; i < mRowCount; ++i) {
        memcpy(mIn[mSelB] + mSubBlock * mRowStride + i * mInStride,
               (const float*)in->samples + i * in->stride,
               (unsigned)in->stride * 4);
    }

    int fftCount = mBlocks[mSubBlock].fftCount;
    if (fftCount > 0) {
        int sel = (mSelB == 0);
        int end = mPos0 + fftCount;
        for (i = mPos0; i < end; ++i) {
            float* row = mIn[sel] + i * mInStride;
            memset(row + mBins, 0, (unsigned)(mBinsX2p2 - mBins) * 4);
            FftFinish((FftTable_s0115f190*)mTable, row);
            memcpy(mSpectrum + (mRowCount * mPhase + i) * mSpecStride,
                   row, (unsigned)mCopyFloats * 4);
        }
        mPos0 += fftCount;
        if (mPos0 == mRowCount) {
            if (*stamp) {
                int idx = -ReadStamp_s0115de20(stamp);
                if (idx == -1 || (idx < mPeriod && idx == mCursor)) {
                    SwapWords(mPhaseTable + mCursor * mChannels * mWorkCount,
                              mChannels * mWorkCount);
                    if (idx == -1)
                        *stamp = 0xffffffff;
                }
                if (idx != -1) {
                    if (idx == mPeriod - 1)
                        *stamp = 0;
                    else
                        WriteStamp_s0115de20(stamp, -(idx + 1));
                }
                ++mCursor;
            }
        }
    }

    int mixCount = mBlocks[mSubBlock].mixCount;
    if (mixCount > 0) {
        for (int band = 0; band < mBandCount; ++band) {
            float* dst = mAnalysis + band * mFftFrames;
            if (mPos1 == 0)
                memset(dst, 0, (unsigned)mFftFrames * 4);
            int end = mPos1 + mixCount;
            if (end > mCursor)
                end = mCursor;
            for (i = mPos1; i < end; ++i) {
                int ph = mPhase - i;
                if (ph < 0)
                    ph += mPeriod;
                const short* phase;
                if (mChannels == 1)
                    phase = mPhaseTable + i * mWorkCount;
                else
                    phase = mPhaseTable + (i * mChannels + band) * mWorkCount;
                const float* spec;
                if (mRowCount == 1)
                    spec = mSpectrum + ph * mSpecStride;
                else
                    spec = mSpectrum + (mRowCount * ph + band) * mSpecStride;
                Rotate_s0115de20(spec, phase, dst);
            }
        }
        mPos1 += mixCount;
    }

    int finishCount = mBlocks[mSubBlock].finishCount;
    if (finishCount > 0) {
        int end = mPos2 + finishCount;
        for (i = mPos2; i < end; ++i)
            FftButterfly((int*)mTable, mAnalysis + i * mFftFrames);
        mPos2 += finishCount;
    }

    if (mSubBlock < mNumPasses - 1) {
        ++mSubBlock;
    } else {
        int sel = (mSelA == 0);
        for (int band = 0; band < mBandCount; ++band) {
            float* other = mWork[sel] + band * mBins;
            float* cur = mWork[mSelA] + band * mBins;
            const float* src = mAnalysis + band * mFftFrames;
            for (int k = 0; k < mBins; ++k) {
                other[k] += src[k];
                cur[k] = src[mBins + k];
            }
        }
        ++mPhase;
        if (mPhase >= mPeriod)
            mPhase = 0;
        if (mSelA == 0) {
            mSelA = 1;
            mSelB = 1;
        } else {
            mSelA = 0;
            mSelB = 0;
        }
        mSubBlock = 0;
        mPos0 = 0;
        mPos1 = 0;
        mPos2 = 0;
    }

    for (i = 0; i < mBandCount; ++i) {
        memcpy((float*)((char*)out->samples + i * out->stride * 4),
               mWork[mSelA] + mSubBlock * mRowStride + i * mBins,
               (unsigned)mRowStride * 4);
    }
}

// @ 0x0115e3f0
#pragma intrinsic(sin, cos)
struct FftTable {
    int log2n;
    int half;
    int size;
    int cosOffset;
    int sinOffset;
    int bitrevOffset;
};
struct FftView_s0115_e3f0 {
    int log2n;
    int half;
    int size;
    float* cosTable;
    float* sinTable;
    int* bitrev;
};
static __forceinline void OpenTable_s0115_e3f0(FftTable* table, FftView_s0115_e3f0* view)
{
    view->log2n = table->log2n;
    view->half = table->half;
    view->size = table->size;
    view->cosTable = (float*)((char*)table + table->cosOffset);
    view->sinTable = (float*)((char*)table + table->sinOffset);
    view->bitrev = (int*)((char*)table + table->bitrevOffset);
}
int FFT_Setup(FftTable* table)
{
    FftView_s0115_e3f0 t;
    OpenTable_s0115_e3f0(table, &t);

    for (int k = 0; k < t.half; ++k) {
        const float angle = (float)k * 3.14159274f / (float)t.size;
        t.cosTable[k] = (float)cos((double)angle);
        t.sinTable[k] = (float)sin((double)angle);
    }

    for (int i = 0; i < t.size; ++i) {
        unsigned c = (unsigned)i;
        t.bitrev[i] = 0;
        for (int b = 0; b < t.log2n; ++b) {
            t.bitrev[i] = (t.bitrev[i] << 1) | (int)(c & 1);
            c >>= 1;
        }
    }

    t.bitrev[t.size] = t.size;
    t.bitrev[t.size + 1] = t.size + 1;
    return 0;
}
#pragma function(sin, cos)

// ---------------------------------------------------------------------------
// FFT finishing / butterfly stages (slices s0115f190, s0115ffe0)
// ---------------------------------------------------------------------------
struct FftTable_s0115f190 {
    int log2n;
    int unk04;
    int unk08;
    int cosOffset;
    int sinOffset;
    int bitrevOffset;
};
void ComplexFFTForward(FftTable_s0115f190* table, float* data);  // 0x0115e4c0

// @ 0x0115f190
__declspec(noinline) void FftFinish(FftTable_s0115f190* table, float* data)
{
    int log2n = table->log2n;
    const float* cosT = (const float*)((char*)table + table->cosOffset);
    const float* sinT = (const float*)((char*)table + table->sinOffset);

    ComplexFFTForward(table, data);

    int n = 1 << (log2n + 1);
    data[n] = data[0];
    data[n + 1] = data[1];
    float* q = data + n;
    int half = n >> 1;
    int i = 0;
    if (half >= 0) {
        do {
            float v12 = *cosT;
            float f10 = *q + data[i];
            float f7 = data[i] - *q;
            float f9 = data[i + 1] - q[1];
            float f11 = data[i + 1] + q[1];
            float f8 = *sinT * f7;
            f7 = v12 * f7;
            float f13 = *sinT * f11;
            v12 = v12 * f11;
            data[i] = ((f10 - f8) + v12) * 0.5f;
            data[i + 1] = ((f9 - f7) - f13) * 0.5f;
            *q = ((f8 + f10) - v12) * 0.5f;
            q[1] = ((-f9 - f7) - f13) * 0.5f;
            i += 2;
            q -= 2;
            cosT++;
            sinT++;
        } while (i <= half);
    }
}

// @ 0x0115ffe0
extern "C" void FUN_0115f2a0(void* ctx, float* buf);  // 0x0115f2a0
__declspec(noinline) void FftButterfly(int* param_1, float* param_2)
{
    FftView_s0115_e3f0 t;
    OpenTable_s0115_e3f0((FftTable*)param_1, &t);
    int n = 1 << (t.log2n + 1);

    for (int i = 0; i <= n >> 1; i += 2) {
        float s0 = param_2[i] + param_2[n - i];
        float d0 = param_2[i] - param_2[n - i];
        float s1 = param_2[i + 1] + param_2[n - i + 1];
        float d1 = param_2[i + 1] - param_2[n - i + 1];
        float a = t.cosTable[i >> 1];
        float b = t.sinTable[i >> 1];
        float r0 = a * d0;
        float r2 = b * d0;
        float r3 = b * s1;
        param_2[i] = s0 - r2 - a * s1;
        param_2[i + 1] = r0 + d1 - r3;
        param_2[n - i] = a * s1 + r2 + s0;
        param_2[n - i + 1] = r0 - d1 - r3;
    }

    FUN_0115f2a0(param_1, param_2);
}

// Globals this file owns
const double kOneD = 1.0;   // 0x013f1688
float DAT_014ce8ec = 0.015384615f;   // 0x014ce8ec
u8 g_regionTop;   // 0x016eb6ff
ProfilerLayout g_profiler;   // 0x016f1680
extern "C" char g_16e808c[4] = {0};   // 0x016e808c
extern "C" char g_16e8090[4] = {0};   // 0x016e8090
extern "C" char g_16e8094[4] = {0};   // 0x016e8094
extern "C" char g_16e8098[4] = {0};   // 0x016e8098
extern "C" char g_16e809c[4] = {0};   // 0x016e809c
extern "C" char g_16e80a0[4] = {0};   // 0x016e80a0
extern "C" char g_16e80a4[4] = {0};   // 0x016e80a4
extern "C" char g_16e80a8[4] = {0};   // 0x016e80a8
extern "C" char g_16e80ac[4] = {0};   // 0x016e80ac
extern "C" char g_16e80b0[4] = {0};   // 0x016e80b0
extern "C" char g_16e80b4[16] = {0};   // 0x016e80b4
extern "C" char g_16e80d4[4] = {0};   // 0x016e80d4
extern "C" char g_16e80d8[4] = {0};   // 0x016e80d8
extern "C" char g_16e80dc[4] = {0};   // 0x016e80dc
extern "C" char g_16e80e0[4] = {0};   // 0x016e80e0
extern "C" char g_16e80e4[4] = {0};   // 0x016e80e4
extern "C" char g_16e80e8[4] = {0};   // 0x016e80e8
extern "C" char g_16e80ec[4] = {0};   // 0x016e80ec
extern "C" char g_16e80f0[4] = {0};   // 0x016e80f0
extern "C" char g_16e80f4[4] = {0};   // 0x016e80f4
extern "C" char g_16e80f8[4] = {0};   // 0x016e80f8
extern "C" char g_16e80fc[16] = {0};   // 0x016e80fc
