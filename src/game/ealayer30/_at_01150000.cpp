// Functions near 0x01150000 whose own source file is not known yet.
// Migrated from match/slices/s0114f870, s011503e0, s011511f0, s01151ec0,
// s01153940, s011549c0 and s01156960.
#include "types.h"
#include <math.h>
#include <string.h>
#include <xmmintrin.h>
#include <intrin.h>
#include "sse_helpers.h"

#define NOINLINE __declspec(noinline)

extern "C" double __cdecl fabs(double);
extern "C" double __cdecl iat_floor(double);            // 0x011e0906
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
void FUN_01134260(int a, int b, float scale, int n);                                     // 0x01134260
extern "C" void __cdecl FUN_011342c0(float* src, float* dst, float val, unsigned int n); // 0x011342c0
void FUN_01160300(void* dst, int src, float a, float b, unsigned int n);                 // 0x01160300
void FUN_01160300(int dst, int src, float a, float b, int n);                             // 0x01160300
void FUN_01160300(float* dst, const float* src, float from, float step, int count);       // 0x01160300
void FUN_011600e0(void* dst, int src, float a, float b, unsigned int n);                 // 0x011600e0
void __stdcall Fn_0114ff00(void* s, float v);                                            // 0x0114ff00
void __stdcall Fn_0114ffd0(void* p, float a, float b);                                   // 0x0114ffd0
void __fastcall FUN_01151e10(int self);                                                  // 0x01151e10
void __fastcall FUN_01151ec0(int self);                                                  // 0x01151ec0
void eastl_insert(void* vec, void* pos, int value);                                      // 0x011e0744
void eastl_vector_insert(void* dst, void* src, unsigned size);                           // 0x011e0744
void* operator_new_arr(void* dst, int fill, unsigned size);                              // 0x011e073e
void  FUN_011633e0(void* self);                                                          // 0x011633e0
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
	void Iir2Filter(void* a, int b, void* c);
};

struct cLightFilter
{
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
	void UpdateArcs();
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
		}
		else
		{
			b1 = 3;
			i2 = 4;
			u3 = b1;
		}
	}
	else
	{
		u3 = b1;
	}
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

	Fn_0114ff00(sec, p->f18 / mSampleRate);
	Fn_0114ffd0(mSub, 1000.0f / mSampleRate, p->f1c);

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
void __cdecl ProcessSmoother(Smoother* self, UpdateContext* ctx, uint32_t flags)
{
	if ((uint8_t)flags) {
		self->mbC6 = 0;
		self->mub0 = 0x100;
		self->mub4 = 0;
		self->mub8 = 0;
	}
	if (self->mua4 == 1)
		self->Update(flags);

	FrameBuffer* a = ctx->mpA;
	FrameBuffer* b = ctx->mpB;
	if (self->mubc == 0) {
		for (unsigned i = 0; i < self->mb21; ++i)
			memset((char*)b->mpData + (unsigned)b->mStride * i * 4, 0, 0x400);
	} else if (self->mubc == 1) {
		if (self->mbC5 == 1)
			self->ProcessFrame(b, a);
		else
			self->CopyRowScaled(b, a);
	}
	ctx->mpA = b;
	ctx->mpB = a;
	++self->mub4;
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

void __cdecl Emit34260(float* pSrc, float* pDst, float fVal, u32 n);                 // 0x01134260
void __cdecl Emit342c0(float* pSrc, float* pDst, float fVal, u32 n);                 // 0x011342c0
void __cdecl Emit60300(float* pSrc, float* pDst, float fA, float fB, u32 n);         // 0x01160300
void __cdecl Emit600e0(float* pSrc, float* pDst, float fA, float fB, u32 n);         // 0x011600e0

class cRibbonEmitter {
public:
	void SegmentBase(int i);
	void FUN_01150b80();

	void AddSegmentOffset(int nIndex);
	void BuildSegments();
	void BuildVertexBuffers(cVertexBuffer* pSrc, cVertexBuffer* pDst, float* pSaved, float fScale);
	void EmitSegments(cVertexBuffer* pSrc, cVertexBuffer* pDst);
	static int __cdecl Update(cRibbonEmitter* pThis, char* pStream, u8 bRebuild);
	void ComputeCurve();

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
	u8     pad0d4[0x138 - 0xd4];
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
			float* pfW = (float*)((char*)this + 0x168 + i * 0x10);
			float* pfP = (float*)((char*)this + 0xd8 + i * 0x14);
			float t = (*pfW + 1.0f) * 0.5f;
			float u = 1.0f - t;
			pfP[0]  = u;
			pfP[-1] = t;
			float f2 = ((1.0f / sqrt(t * t + u * u)) * mField84) * fSpacing;
			pfP[-1]  = f2 * t;
			pfP[0]   = u * f2;
		}
		return;
	}
	for (int i = 0; i < mCount1; i++) {
		float* pfP = (float*)((char*)this + 0xd8 + i * 0x14);
		SegmentBase(i);
		AddSegmentOffset(i);
		float f3 = pfP[3];
		float f2 = pfP[2];
		float f1 = pfP[1];
		float f0 = pfP[-1];
		float fz = pfP[0];
		float sc = ((1.0f / sqrt(fz * fz + (f0 * f0 + (f1 * f1 + (f2 * f2 + f3 * f3)))))
		            * mField84) * fSpacing;
		pfP[-1] = f0 * sc;
		pfP[0]  = fz * sc;
		pfP[1]  = f1 * sc;
		pfP[2]  = f2 * sc;
		pfP[3]  = f3 * sc;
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
		Emit60300(pSrc->mpData + pSrc->mStride * i, pDst->mpData,
		          pSaved[idx[i]], afDelta[idx[i]], 0x100);
	}
	for (u32 s = 1; s < (u32)mCount1; s++) {
		for (u32 i = 0; i < (u32)mCount0; i++) {
			Emit600e0(pSrc->mpData + pSrc->mStride * i,
			          pDst->mpData + pDst->mStride * s,
			          pSaved[idx[i] + s * 5], afDelta[idx[i] + s * 5], 0x100);
		}
	}
	if (mField21 == 6) {
		if (mField20 == 6) {
			Emit60300(pSrc->mpData + pSrc->mStride * 5,
			          pDst->mpData + pDst->mStride * 5, fScale, fAlpha, 0x100);
			return;
		}
		float* pfRow = pSrc->mpData + pSrc->mStride * 5;
		Emit60300(pfRow, pDst->mpData, fScale, fAlpha, 0x100);
		for (u32 s = 1; s < (u32)mCount1; s++) {
			Emit600e0(pfRow, pDst->mpData + pDst->mStride * s, fScale, fAlpha, 0x100);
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
		Emit34260(pSrc->mpData + pSrc->mStride * i, first, weights[lanes[i]], 0x100);
	for (u32 s = 1; s < (u32)mCount1; s++)
	{
		float* const row = pDst->mpData + pDst->mStride * s;
		for (u32 i = 0; i < (u32)mCount0; i++)
			Emit342c0(pSrc->mpData + pSrc->mStride * i, row, weights[lanes[i] + s * 5], 0x100);
	}
	if (mField21 == 6)
	{
		if (mField20 == 6)
			Emit34260(pSrc->mpData + pSrc->mStride * 5, pDst->mpData + pDst->mStride * 5, mField138, 0x100);
		else
		{
			float* const source = pSrc->mpData + pSrc->mStride * 5;
			Emit34260(source, pDst->mpData, mField138, 0x100);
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
	u32   uA = *(u32*)(pStream + 0x3000c);
	u32   uB = *(u32*)(pStream + 0x30010);

	bool bSame = (f0 == pThis->mField60) && (f1 == pThis->mField64) && (f2 == pThis->mField68)
	          && (f3 == pThis->mField6c) && (f4 == pThis->mField70) && (f5 == pThis->mField74)
	          && (f6 == pThis->mField78);
	bool bEmit = true;
	if (!bSame) {
		float fAlpha = pThis->mField138;
		float afSave[20];
		if (pThis->mCount1 > 0) {
			float* pSrcS = (float*)((char*)pThis + 0xd4);
			float* pDstS = afSave;
			for (int i = pThis->mCount1; i != 0; i--) {
				pDstS[0] = pSrcS[0];
				pDstS[1] = pSrcS[1];
				pDstS[2] = pSrcS[2];
				pDstS[3] = pSrcS[3];
				pDstS[4] = pSrcS[4];
				pSrcS += 5; pDstS += 5;
			}
		}
		pThis->FUN_01150b80();
		pThis->BuildSegments();
		pThis->mField60 = f0; pThis->mField64 = f1; pThis->mField68 = f2; pThis->mField6c = f3;
		pThis->mField70 = f4; pThis->mField74 = f5; pThis->mField78 = f6;
		if (bRebuild == 0) {
			pThis->BuildVertexBuffers((cVertexBuffer*)uB, (cVertexBuffer*)uA, afSave, fAlpha);
			bEmit = false;
		}
	} else if (bRebuild) {
		pThis->FUN_01150b80();
		pThis->BuildSegments();
	}
	if (bEmit)
		pThis->EmitSegments((cVertexBuffer*)uB, (cVertexBuffer*)uA);
	u32 t = *(u32*)(pStream + 0x3000c);
	*(u32*)(pStream + 0x3000c)  = *(u32*)(pStream + 0x30010);
	*(u32*)(pStream + 0x30010) = t;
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
		FUN_01151e10(param_1);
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
			FUN_01151e10(param_1);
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
extern const float  kTwenty;
extern const float  kI32Scale;
extern const float  kI16Scale;
extern const float  kMinFreq;
extern const float  kTenF;
extern const float  kThirtyF;
extern const float  kNeg500;
extern const float  kDbScale;
extern const float  kPowScale;
extern const float  kNeg2;
extern const float  kPercent;
extern const float  kTwoPow32F;
extern const double gConst140ebb0;
extern const double kOneD;
extern const unsigned char kSignFlip[16];

class cMixRamp
{
public:
	void Configure(float a, float b, float c, int d, int e, bool f);   // 0x01163380
	char m_data[0x10];
};

class MixPlugInGain
{
public:
	void SetRamp(float rate);
	char m_pad00[0x28];
	float m_level;
	char m_pad2c[4];
	float m_fraction;
	char m_pad34[4];
	float m_scale;
	char m_pad3c[4];
	cMixRamp m_ramp;
};

class BiquadObj
{
public:
	void SetCoefficients(const float* coef, int count);   // 0x011604d0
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

struct System_s011549c0 {
	u8  mPad00[0x34];
	void* mpProfiler;
	void* GetProfiler();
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

extern u32** g_mixerList;
extern u8    g_profilerStorage;
extern u8    g_profilerVTable;
extern u8    g_regionTop;
extern ProfilerLayout g_profiler;

struct ResonanceCore {
	void Setup(float param);
	void SetCoefficients(float freq, float bandwidth);
};

static __forceinline u32 GetCpuCycle() { return 1; }

void* FUN_01143430(signed int a, signed int b, signed int c, void* name, void* obj, void* sys);
void  FUN_011633e0(void* self);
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

    u32** list = g_mixerList;
    u32* node = *list;
    node[0] = (u32)list;

    u32 upper = 0;
    if (0x80 <= (u32)&g_profilerStorage)
        upper = ((u32)&g_profilerStorage / 128) * 128;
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
            (((float)(muWrapCount << 26) - (float)muReportBaseCycle) * kPercent);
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
        eastl_vector_insert(dst, src->mpStorage, (u32)count * 4);
    }
}

// @ 0x01155670
void* System_s011549c0::GetProfiler()
{
    if (mpProfiler == 0)
        mpProfiler = Profiler_Init(this);
    return mpProfiler;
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

struct RampState { void FUN_011633e0(); };

// @ 0x011557a0
int FUN_011557a0(void* self_, Mixer* mixer)
{
    u8* self = (u8*)self_;
    if (*(float*)(self + 0x28) >= kTwenty || kOne >= *(float*)(self + 0x30)) {
        if (*(u32*)(self + 0xB8) == 1) {
            ((RampState*)(self + 0x50))->FUN_011633e0();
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
    ((ResonanceFilter*)(self + 0x50))->Mix(mixer, *(u8*)(self + 0x21));
    return 1;
}

// @ 0x011558f0
void ResonanceCore::SetCoefficients(float freq, float bandwidth)
{
    u8* self = (u8*)this;
    float q = freq / bandwidth;
    if (q > kTwenty)
        q = kTwenty;

    float s = (float)sin((double)freq);
    float v = s / (q + q);
    float c = (float)cos((double)freq);
    float w = kOne / (v + kOne);

    *(float*)(self + 0x9C) = (kOne - v) * w;
    *(float*)(self + 0xA0) = w * v;
    *(float*)(self + 0xA4) = 0.0f;
    *(float*)(self + 0x98) = c * kNeg2 * w;
    *(float*)(self + 0xA8) = -(w * v);
}

// ---------------------------------------------------------------------------
// EALayer3 decoder (0x01156bb0 .. 0x01157370), from slice s01156960
// ---------------------------------------------------------------------------
// @ 0x01156bb0
extern "C" int FUN_01156bb0(int* s)
{
    while (*(u8*)*s == 0xfc)
        *s = *s + 1;
    int v = *(u8*)*s;
    s[1] = (int)v;
    if (v == 0xff)
        return 0;
    *s = *s + 1;
    if (v != 0xfd && v != 0xfe) {
        u32 w = *(u8*)*s;
        s[4] = (int)w;
        if (w == 0xff) {
            s[4] = FUN_011684c0((char*)*s + 1, 4);
            *s = *s + 4;
        }
        *s = *s + 1;
        s[3] = *s;
        if ((u32)s[4] <= 4)
            s[2] = FUN_011684c0((void*)*s, s[4]);
        *s = *s + s[4];
    }
    return 1;
}

// @ 0x01156c40
extern "C" void FUN_01156c40(void* self, int a, u8* b, char* c, int* d)
{
    char* v = (char*)c;
    SNDMEMI_alloc(b, 4);
    SNDMEMI_alloc(v, 100);
    SNDMEMI_alloc(d, 0x1c);
    FUN_0113fca0(v);

    int hdr[0x33];
    hdr[0] = a + 8;
    hdr[4] = 1;
    hdr[8] = 0xbb80;
    hdr[9] = 0;
    hdr[0x30] = 10;
    u8* packet = (u8*)hdr;

    if (FUN_01156bb0(hdr) != 0) {
        int* q = (int*)(v + 0x54);
        for (;;) {
            int t = hdr[3];
            if (t < 0x2b) {
                if (t == 0x14) {
                    q[-4] = hdr[5];
                    q[0] = hdr[6];
                    q += 1;
                }
            } else if ((u32)(t - 0x80) < 0x2e) {
                hdr[4 + (t - 0x80)] = hdr[5];
            } else if (t == 0xfe) {
                break;
            }
            if (FUN_01156bb0(hdr) == 0)
                break;
        }
    }
    b[2] = (u8)hdr[4];
    b[3] = (u8)hdr[0x30];
    *(u16*)b = (u16)hdr[8];
    *d = hdr[9];
    v[6] = 2;
    if (b[2] != 0) {
        u16* dst = (u16*)(v + 8);
        int i = 0;
        do {
            *dst = g_bandTable[i + (u32)b[2] * 6];
            i += 1;
            dst += 1;
        } while (i < (int)(u32)b[2]);
    }
}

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

// @ 0x01156d70
int Codec_s01156960::FUN_01156d70(int a, int b, int c)
{
    int f = *(int*)((char*)this + 0x1c4);
    if (f < 0) {
        if (*(int*)((char*)this + 0x1c0) > 0)
            return -1;
    } else if (f > 0) {
        return -1;
    }
    if (b < 10)
        return -2;
    *(int*)((char*)this + 0x1c0) = b;
    *(int*)((char*)this + 0x1c4) = c;
    *(int*)((char*)this + 0x1bc) = a;
    *(u32*)((char*)this + 0x1c8) = 0;
    return 0;
}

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
                operator_new_arr((void*)p[0x1b8 / 4], 0, p[3]);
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

// @ 0x01157370
void Codec_s01156960::AlignBits()
{
    while (mCnt < 0x18) {
        u8 b = *mRead;
        mBits |= (u32)b << (0x18 - mCnt);
        mRead = mRead + 1;
        mCnt = mCnt + 8;
    }
}

// @ 0x011573b0
u32 Codec_s01156960::ReadBits(int n)
{
    while (mCnt < n) {
        u8 b = *mRead;
        mBits |= (u32)b << (0x18 - mCnt);
        mRead = mRead + 1;
        mCnt = mCnt + 8;
    }
    mCnt -= n;
    u32 result = mBits >> (0x20 - n);
    mBits <<= n;
    return result;
}

int FUN_01163dc0();                                                             // 0x01163dc0

// @ 0x01157430
int Codec_s01156960::FUN_01157430()
{
    void* p = *(void**)((char*)this + 0x1b8);
    *(void**)this = (void*)g_14ce868;
    if (p != 0)
        g_pFreeFn(p);
    return FUN_01163dc0();
}

// @ 0x01157460
bool Codec_s01156960::FUN_01157460(int x)
{
    char* base = (char*)this;
    if (mField3b == 0) {
        if (x == 1) {
            AlignBits();
            unsigned int i = 0;
            if (mBands > 0) {
                do {
                    unsigned char* e = (unsigned char*)mpFlags + 4 + i * 4;
                    e[0] = (u8)(mBits >> 0x1f);
                    e[1] = (u8)(mBits >> 0x1e) & 1;
                    e[2] = (u8)(mBits >> 0x1d) & 1;
                    e[3] = (u8)(mBits >> 0x1c) & 1;
                    i += 1;
                    mBits = mBits << 4;
                    mCnt += -4;
                } while (i < (int)(u32)mBands);
            }
        }
        if (mBands == 0)
            return true;
        BandEntry_s01156960* e = (BandEntry_s01156960*)(base + 0x58 + x * 0x18);
        unsigned char bands = mBands;
        int bi = 0;
        do {
            e->sf = (u16)ReadBits(0xc);
            Refill(0x18);
            u32 bits = mBits;
            e->u02 = (u16)(bits >> 0x17);
            e->b06 = (u8)(bits >> 0xf);
            e->u04 = (u16)((bits >> 0xb) & 0xf);
            bits = mBits << 0x16;
            e->b07 = (u8)(bits >> 10) & 1;
            Refill(0x18);
            mBits = bits;
            if (e->b07 != 0) {
                e->b08 = (u8)(mBits >> 0x1e);
                e->b09 = (u8)(mBits >> 0x1d) & 1;
                e->b0c = *(u8*)(base + 0x33) & 0x1f;
                e->b0d = (u8)(mBits >> 0x13) & 0x1f;
                e->b10 = *(u8*)(base + 0x32) & 7;
                e->b11 = (u8)(mBits >> 0xd) & 7;
                e->b12 = (u8)(mBits >> 10) & 7;
                if (e->b08 == 0)
                    return 0;
                if (e->b08 == 2 && e->b09 == 0) {
                    e->b0b = 0x14 - (e->b0a = 8);
                } else {
                    e->b0b = 0x14 - (e->b0a = 7);
                }
            } else {
                e->b0c = (u8)(mBits >> 0x1b);
                e->b0d = (u8)(mBits >> 0x16) & 0x1f;
                e->b0e = (u8)(mBits >> 0x11) & 0x1f;
                e->b0a = (u8)(mBits >> 0xd) & 0xf;
                e->b0b = (u8)(mBits >> 10) & 7;
                e->b08 = 0;
            }
            e->b13 = (u8)(mBits >> 9) & 1;
            e->u14 = (mBits >> 8) & 1;
            e->b0f = (u8)(mBits >> 7) & 1;
            bi += 1;
            mBits = mBits << 0x19;
            mCnt += -0x19;
            e = (BandEntry_s01156960*)((char*)e + 0x30);
        } while (bi < bands);
        return 1;
    }
    if (mBands != 0) {
        int bands = mBands;
        int i = 0;
        char* p = base + 0x5e;
        do {
            *(u16*)(p - 6) = (u16)ReadBits(0xc);
            *(u16*)(p - 4) = (u16)ReadBits(9);
            *p = (u8)ReadBits(8);
            *(u16*)(p - 2) = (u16)ReadBits(9);
            p[1] = (u8)ReadBits(1);
            if (p[1] != 0) {
                p[2] = (u8)ReadBits(2);
                p[3] = (u8)ReadBits(1);
                p[6] = (u8)ReadBits(5);
                p[7] = (u8)ReadBits(5);
                p[0xa] = (u8)ReadBits(3);
                p[0xb] = (u8)ReadBits(3);
                p[0xc] = (u8)ReadBits(3);
                if (p[2] == 0)
                    return 0;
                if (p[2] == 2 && p[3] == 0) {
                    p[4] = 8;
                } else {
                    p[4] = 7;
                    p[5] = 0xd;
                }
            } else {
                p[6] = (u8)ReadBits(5);
                p[7] = (u8)ReadBits(5);
                p[8] = (u8)ReadBits(5);
                p[4] = (u8)ReadBits(4);
                p[5] = (u8)ReadBits(3);
                p[2] = 0;
            }
            *(u32*)(p + 0xe) = ReadBits(1);
            p[9] = (u8)ReadBits(1);
            i += 1;
            p += 0x30;
        } while (i < (int)(u32)mBands);
    }
    return 1;
}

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

    uint32_t ReadBits(int n);  // 0x011573b0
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
extern void* (*g_pfnAlloc)(uint32_t); // 0x016f16ec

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
    if (g_pfnAlloc) {
        uint32_t n = m48 * (9 * 128);
        void* p = g_pfnAlloc(n);
        mp50 = p;
        memset(p, 0, n);
    } else {
        uint32_t n = m48 * (9 * 256);
        void* p = g_pfnAlloc(n);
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

// @ 0x01157de0  BitDecoder::FUN_01157de0 -- 45 coefficient bytes of one block -> byte buffer
void BitDecoder_s011577d0::FUN_01157de0(int block, int sub, uint8_t* out)
{
    BlockEntry_s011577d0* e = &mEntries[sub + block * 2];
    uint32_t type = e->type0;
    int mode = 0;
    int groupMode = 0;
    uint32_t bits[4];

    if (e->kind == 2) {
        if (e->mode == 0)
            groupMode = 1;
        else
            groupMode = ((e->mode != 1) - 1) & 2;
    }
    if (!((m44 == 1 || m44 == 3) && block == 1)) {
        if (type < 400) {
            uint32_t q = type >> 4;
            bits[0] = q / 5;
            bits[1] = q % 5;
            e->b13 = 0;
            bits[2] = (type >> 2) & 3;
            bits[3] = type & 3;
            mode = 0;
        } else if (type < 500) {
            uint32_t t = (type - 400) >> 2;
            bits[0] = t / 5;
            bits[1] = t % 5;
            e->b13 = 0;
            bits[2] = type & 3;
            mode = 1;
            bits[3] = 0;
        } else if (type < 512) {
            uint32_t t = type - 500;
            bits[0] = t / 3;
            bits[1] = t % 3;
            bits[2] = 0;
            e->b13 = 1;
            mode = 2;
            bits[3] = 0;
        }
    }
    if ((m44 == 1 || m44 == 3) && block == 1) {
        uint32_t h = type >> 1;
        if (h < 255) {
            if (h < 180) {
                bits[0] = h / 0x24;
                uint32_t r = h % 0x24;
                bits[1] = r / 6;
                bits[2] = r % 6;
                mode = 3;
            } else if (h < 244) {
                bits[0] = ((h + 0xc) >> 4) & 3;
                bits[1] = ((h - 4) >> 2) & 3;
                bits[2] = h & 3;
                mode = 4;
            } else {
                bits[0] = (h - 0xf4) / 3;
                bits[1] = (h - 0xf4) % 3;
                bits[2] = 0;
                mode = 5;
            }
            bits[3] = 0;
            e->b13 = 0;
        }
    }
    memset(out, 0, 0x2d);
    const uint8_t* cover = &gCover[(groupMode + mode * 3) * 4];
    uint32_t n = 0;
    for (uint32_t i = 0; i < 4; i++)
        for (uint32_t k = 0; k < cover[i]; k++) {
            uint32_t v = bits[i];
            if (v != 0)
                v = ReadBits((int)v);
            out[n] = (uint8_t)v;
            n++;
        }
}

// @ 0x01158000  BitDecoder::FUN_01158000 -- spread the 45 bytes over one 0x7c-byte coefficient block
void BitDecoder_s011577d0::FUN_01158000(int block, int sub)
{
    const BlockEntry_s011577d0* const entry = &mEntries[block * 2 + sub];
    uint16_t* const out = mBlocks[block].mCoef;
    uint8_t packed[0x38];

    FUN_01157de0(block, sub, packed);
    if (entry->split != 0 && entry->kind == 2)
    {
        if (entry->mode != 0)
        {
            for (uint32_t i = 0; i < 8; i++)
                out[i] = packed[i];
            int at = 8;
            for (int i = 0; i < 9; i++)
                for (int j = 0; j < 3; j++)
                    out[0x1a + i + j * 0xd] = packed[at++];
            for (uint32_t i = 0; i < 3; i++)
                out[i * 0xd + 0x23] = 0;
        }
        else
        {
            int at = 0;
            for (int i = 0; i < 12; i++)
                for (int j = 0; j < 3; j++)
                    out[0x17 + i + j * 0xd] = packed[at++];
            out[0x23] = 0;
            out[0x30] = 0;
            out[0x3d] = 0;
        }
    }
    else
    {
        for (uint32_t i = 0; i < 0x15; i++)
            out[i] = packed[i];
        out[0x15] = 0;
        out[0x16] = 0;
    }
}

// @ 0x01158160  BitDecoder::FUN_01158160 -- Huffman band of 16-bit values into a float spectrum
void BitDecoder_s011577d0::FUN_01158160(int block, int sub, float* out, int bits)
{
    BlockEntry_s011577d0* e = &mEntries[sub + block * 2];
    int total = e->type0 + bits;
    int thr1;
    int thr2;

    if (e->split != 0 && e->kind == 2) {
        thr1 = 0x24;
        thr2 = 0x240;
    } else {
        int off = m3c * 30;
        thr1 = gThr1[off + e->b0a];
        thr2 = gThr2[off + e->b0a + e->b0b];
    }
    float scale = gScaleTab[-(int32_t)e->b6];
    float nscale = -scale;
    int n = e->count * 2;
    int j = 0;
    for (; j < n; j += 2) {
        int cb = j < thr1 ? e->b0c : (j < thr2 ? e->b0d : e->b0e);
        int sz = gCodebookSize[cb];
        const int16_t* p = gCodebook[cb];
        if (p == 0) {
            out[j] = 0.0f;
            out[j + 1] = 0.0f;
            continue;
        }
        Refill();
        int v = *p;
        while (v < 0) {
            p++;
            if ((int32_t)mBuffer < 0)
                p -= v;
            mBitCount--;
            mBuffer <<= 1;
            v = *p;
        }
        int v1 = v >> 4;
        int v2 = v & 0xf;
        if (v1 == 0xf) {
            if (sz != 0)
                v1 = (int)ReadBits(sz) + 15;
        }
        if (v1 == 0) {
            out[j] = 0.0f;
        } else {
            float f = gPowTab[v1];
            if ((int32_t)mBuffer < 0)
                out[j] = f * nscale;
            else
                out[j] = f * scale;
            mBitCount--;
            mBuffer <<= 1;
        }
        if (v2 == 0xf && sz != 0)
            v2 = (int)ReadBits(sz) + 15;
        if (v2 == 0) {
            out[j + 1] = 0.0f;
        } else {
            float f = gPowTab[v2];
            if ((int32_t)mBuffer < 0)
                out[j + 1] = f * nscale;
            else
                out[j + 1] = f * scale;
            mBitCount--;
            mBuffer <<= 1;
        }
    }
    const TailCodebook_s011577d0* tc = &gTailCb[e->b0f];
    int32_t used = (int32_t)(mpRead - mpBegin) * 8 - mBitCount;
    float* q = out + j;
    while (used < total) {
        if (j >= 0x240)
            break;
        Refill();
        const uint8_t* c = tc->mpTable + ((mBuffer >> tc->shift) << 1);
        mBitCount -= c[1];
        mBuffer <<= c[1];
        for (int k = 0; k < 4; k++) {
            if (c[0] & (8 >> k)) {
                if ((int32_t)mBuffer < 0)
                    q[k] = nscale;
                else
                    q[k] = scale;
                mBuffer <<= 1;
                mBitCount--;
            } else {
                q[k] = 0.0f;
            }
        }
        j += 4;
        q += 4;
        used = (int32_t)(mpRead - mpBegin) * 8 - mBitCount;
    }
    if (used > total) {
        uint32_t back = used + (mBitCount - total);
        mpRead -= back >> 3;
        mBitCount = back & 7;
        if (mBitCount != 0)
            mBuffer = (uint32_t)*(mpRead - 1) << (32 - mBitCount);
        j -= 4;
    }
    used = (int32_t)(mpRead - mpBegin) * 8 - mBitCount;
    if (used < total)
        ReadBits(total - used);
    if (j < 0x240)
        memset(out + j, 0, (0x240 - j) * 4);
}

// @ 0x011585c0  BitDecoder::FUN_011585c0 -- block-type / channel setup from a 16-bit mode word
int BitDecoder_s011577d0::FUN_011585c0(uint32_t flags)
{
    uint32_t x = (flags >> 6) & 3;
    uint32_t z = (flags >> 4) & 3;
    uint8_t y = (uint8_t)((flags >> 2) & 3);
    m44 = (uint8_t)flags & 3;
    m3e = x & 1;
    uint8_t nz = (uint8_t)(x != 3);
    bool zero = x == 0;
    m43 = y;
    m18 = 3;
    m3b = nz;
    m3a = zero;
    if (zero) {
        m41 = (uint8_t)(z + 6);
        m3c = (uint8_t)(z + 6);
    } else {
        m41 = (uint8_t)(z + nz * 3);
        m3c = (uint8_t)(z + (nz ? 3 : 0));
    }
    m48 = (uint8_t)(y == 3 ? 1 : 2);
    uint16_t v = gTab14d76e8[m41];
    m8 = v;
    m4 = v;
    return 0;
}

// @ 0x01158670  BitDecoder::FUN_01158670 -- start decoding a new bit-stream
int BitDecoder_s011577d0::FUN_01158670(const uint8_t* data, int unused)
{
    if (m47 != 0)
        ((IDecoderVtbl_s011577d0*)this)->v3();
    m47 = 1;
    mpRead = data;
    mpBegin = data;
    int r = ((IDecoderVtbl_s011577d0*)this)->v1(data[0]);
    if (r == -1)
        return r;
    FUN_01168130();
    if (mp1b8 == 0) {
        uint32_t n = m48 * 0x900;
        mC = n;
        mp1b8 = g_pfnAlloc(n);
    }
    m38 = 1;
    m39 = 1;
    FUN_011683d0();
    return 0;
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
void FUN_01165fa0(void* a, void* b);              // 0x01165fa0 (cdecl, 2 args)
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
// @ 0x011586f0
u32 CSubbandDecoder_s011586f0::FUN_011586f0(int dst)
{
    u8    alloc[12];
    int   bits;
    float bufA[0x240];
    float bufB[0x240];
    int   band;
    int   i;
    float* pu7;
    float* pu5;

    mpFlags = alloc;
    pu7 = bufA;
    pu5 = bufB;
    band = (int)ReadBits(1);
    FUN_01157460(band);
    bits = BitsUsed();
    if (mInterleave == 1)
        FUN_011577d0(0, band);
    else
        FUN_01158000(0, band);
    FUN_01158160(0, band, bufA, bits);
    FUN_01163f50(0, band, bufA);
    BlockEntry_s011586f0* e = &mEntries[band];
    if (e->split != 0 && e->kind == 2) {
        FUN_01165820(0, band, bufA, bufB);
        pu7 = bufB;
        pu5 = bufA;
    }
    FUN_01165d00(0, band, pu7);
    FUN_01165fa0(pu7, pu5);
    FUN_011673e0(0, band, pu5);
    NegateRows(pu5);
    if (DAT_016f1734 == 0) {
        FUN_0116ff30(pu5, pu7);
        float* row = pu7;
        for (int i = 0; i < 0x12; i++)
        {
            ((SubbandTransform_s011586f0*)this)->FilterTransform(0, (void*)dst, row);
            dst += 0x80;
            row = (float*)((char*)row + 0x80);
        }
    } else {
        FUN_01167cf0(pu5, pu7);
        float* row = pu7;
        for (int i = 0; i < 0x12; i++)
        {
            ((SubbandTransform_s011586f0*)this)->PolySynth(0, (void*)dst, row);
            dst += 0x80;
            row = (float*)((char*)row + 0x40);
        }
        _mm_empty();
    }

    u32 rem = (u32)(-mBitCount) & 7;
    if (rem != 0)
        ReadBits(8 - (int)rem);
    mPos = (u32)BitsUsed() >> 3;
    return 0;
}

// @ 0x01158880
u32 CSubbandDecoder_s011586f0::FUN_01158880(int dst)
{
    u8     alloc[12];
    float  buf0[0x240];
    float  buf1[0x240];
    float  buf2[0x240];
    float* slots[4];
    int    band;
    int    n;
    float* pc;

    slots[0] = buf0;
    mpFlags  = alloc;
    slots[1] = buf1;
    slots[2] = buf2;
    band = (int)ReadBits(1);
    FUN_01157460(band);

    for (u32 b = 0; b < mBands; b++) {
        int bits = BitsUsed();
        if (mInterleave == 1)
            FUN_011577d0((int)b, band);
        else
            FUN_01158000((int)b, band);
        pc = slots[b];
        FUN_01158160((int)b, band, pc, bits);
        FUN_01163f50((int)b, band, pc);
    }

    FUN_01164200(band, buf0);

    for (u32 b = 0; b < mBands; b++) {
        slots[3] = (float*)((char*)this + (band * 3 + 0xc) * 8);
        u8* tile = (u8*)slots[3];
        if (tile[-1] == 0 || tile[0] != 2) {
            pc = slots[b];
            slots[b] = slots[2];
            slots[2] = pc;
        } else {
            FUN_01165820((int)b, band, slots[b], slots[2]);
        }
        FUN_01165d00((int)b, band, slots[2]);
        pc = slots[b];
        FUN_01165fa0(slots[2], pc);
        FUN_011673e0((int)b, band, pc);
        NegateRows(pc);

        if (DAT_016f1734 == 0) {
            FUN_01167cf0(pc, slots[2]);
            n = 0x12;
            pc = slots[2];
            do {
                FilterTransform((int)b, (void*)dst, pc);
                dst += 0x80;
                pc = (float*)((char*)pc + 0x80);
            } while (--n);
        } else {
            FUN_01167cf0(pc, slots[2]);
            n = 0x12;
            pc = slots[2];
            do {
                PolySynth((int)b, (void*)dst, pc);
                dst += 0x80;
                pc = (float*)((char*)pc + 0x40);
            } while (--n);
        }
        slots[3] = (float*)((char*)slots[3] + 0x30);
    }

    u32 rem = (u32)(-mBitCount) & 7;
    if (rem != 0)
        ReadBits(8 - (int)rem);
    mPos = BitsUsed() >> 3;
    return 0;
}

// @ 0x01158a80
void CSubbandDecoder_s011586f0::FUN_01158a80()
{
    void* v = vftable;
    mpStart = mpRead;
    u32 x = ReadBits(8);
    #pragma warning(push)
    #pragma warning(disable: 4234)
    ((void (__thiscall*)(CSubbandDecoder_s011586f0*, u32))((void**)v)[1])(this, x);
    #pragma warning(pop)
    if (mBands == 1)
        FUN_011586f0(*(int*)((char*)this + 0x1b8));
    else
        FUN_01158880(*(int*)((char*)this + 0x1b8));
}

// @ 0x01158ad0
void* CSubbandDecoder_s011586f0::FUN_01158ad0(u8 flags)
{
    void* p = *(void**)((char*)this + 0x1b8);
    vftable = (void*)g_14ce868;
    if (p != 0)
        g_pFreeFn(p);
    FUN_01163dc0();
    if (flags & 1)
        operator delete(this);
    return this;
}

// @ 0x01158b10
void GrowScratch(void** dst, int* count, int needed, int stride)
{
    int n = *count;
    if (*count >= needed)
        return;
    if (*count == 0) {
        *count = needed;
    } else {
        while (*count < needed)
            *count *= 2;
    }
    int bytes = *count * stride;
    void* src = *dst;
    void* dstNew = g_pSystem->Alloc(bytes, 0, 0x10, 0);
    if (src != 0) {
        memcpy(dstNew, src, (size_t)n * stride);
        g_pSystem->Free(src, 0);
    }
    *dst = dstNew;
}

// @ 0x01158b90
int FindStream(int h)
{
    int i = 0;
    if (DAT_016e7bfe > 0) {
        do {
            void* e = DAT_016e7fcc[i];
            if (e != 0) {
                if (FUN_01141150(*(int*)e) == h)
                    return i;
            }
            ++i;
        } while (i < (int)DAT_016e7bfe);
    }
    return -1;
}

// @ 0x01158be0
void ScaleAccumX87(u32 n, float scale, const float* in, float* out)
{
    for (u32 i = 0; i < n; i++)
        out[i] += in[i] * scale;
}

// @ 0x01158c60
void ScaleAccumSSE(u32 n, float scale, const float* in, float* out)
{
    for (u32 i = 0; i < n; i++)
        out[i] += in[i] * scale;
}

// @ 0x01158d00
void WidenI16(u32 n, const i16* in, float* out)
{
    for (u32 i = 0; i < n; i++)
        out[i] = (float)in[i];
}

// @ 0x01158d80
void Reconstruct(u32 a, int offset, const float* win, float* out, int n)
{
    const float* src = (const float*)a;
    float d, s;
    if (offset < 1) {
        d = 0.0f;
        s = 1.0f;
        offset = -offset;
    } else {
        s = -1.0f;
        d = 1.0f;
    }
    s = s / (float)n;

    int i = offset;
    if (offset < n) {
        if (3 < n - offset) {
            float* o = out + 1;
            int cnt = ((n - offset) - 4u >> 2) + 1;
            i = offset + cnt * 4;
            const float* w2 = src + 2 + offset;
            const float* w = src + 3;
            do {
                o[-1] = (1.0f - d) * w[-3] + w2[-2] * d;
                d += s;
                *o = (1.0f - d) * *(float*)((char*)o + ((char*)src - (char*)out)) + w2[-1] * d;
                d += s;
                o[1] = (1.0f - d) * w[-1] + *w2 * d;
                d += s;
                o[2] = (1.0f - d) * *w + w2[1] * d;
                w2 += 4;
                o += 4;
                w += 4;
                d += s;
            } while (--cnt);
        }
        if (i < n) {
            float* o = out + (i - offset);
            do {
                *o = (1.0f - d) * *(float*)((char*)o + ((char*)src - (char*)out)) + src[i] * d;
                ++i;
                ++o;
                d += s;
            } while (i < n);
        }
    }

    int j = 0;
    if (3 < offset) {
        const float* w2 = win + 2;
        const float* w = src + 3 + (n - offset);
        float* o = out + 1 + (n - offset);
        int cnt = ((offset - 4u) >> 2) + 1;
        j = cnt * 4;
        do {
            o[-1] = (1.0f - d) * w[-3] + w2[-2] * d;
            d += s;
            *o = (1.0f - d) * *(float*)((char*)o + ((char*)src - (char*)out)) + w2[-1] * d;
            d += s;
            o[1] = (1.0f - d) * w[-1] + *w2 * d;
            d += s;
            o[2] = (1.0f - d) * *w + w2[1] * d;
            w2 += 4;
            o += 4;
            w += 4;
            d += s;
        } while (--cnt);
    }
    if (j < offset) {
        float* o = out + ((j - offset) + n);
        do {
            *o = (1.0f - d) * *(float*)((char*)o + ((char*)src - (char*)out)) + win[j] * d;
            ++j;
            ++o;
            d += s;
        } while (j < offset);
    }
}

// @ 0x01159030
void FlushScratch2(CSubbandDecoder_s011586f0* self, int count, int* out)
{
    void* pvVar2;
    void* _Src;
    if (self->mBitCount < 1) {
        _Src  = (void*)*out;
        pvVar2 = (void*)((char*)*out + self->mBlockSize * 4);
    } else {
        pvVar2 = (void*)*out;
        _Src  = (void*)((char*)self + 0x40);
    }

    if (count == 0) {
        memcpy((char*)self + 0x838, _Src, self->mBlockSize * 4);
        self->mBitsLeft -= self->mBlockSize;
        self->mField38 = self->mBlockSize;
        *out = (int)pvVar2;
        self->mBitCount = 0;
        self->mField3c = 0;
        return;
    }
    if (count > 0) {
        memcpy((char*)self + 0x838, _Src, count * 4);
        Reconstruct((u32)pvVar2, count, (const float*)((char*)self + 0x838 + count * 4),
                    (float*)_Src, self->mBlockSize);
        self->mBitsLeft -= self->mBlockSize;
        self->mField38 = self->mBlockSize + count;
        *out = (int)pvVar2;
        self->mBitCount = 0;
        self->mField3c = 0;
        return;
    }
    Reconstruct((u32)pvVar2, self->mBlockSize, (const float*)((char*)self + 0x838),
                (float*)_Src, self->mBlockSize);
    memcpy((char*)self + 0x838 + self->mBlockSize * 4,
           (const char*)pvVar2 + count * -4, (self->mBlockSize + count) * 4);
    self->mBitsLeft -= self->mBlockSize * 2;
    self->mField38 = self->mBlockSize * 2 + count;
    *out = (int)((char*)pvVar2 + self->mBlockSize * 4);
    self->mBitCount = 0;
    self->mField3c = 0;
}

// Retail takes the decoder as its first stack argument (cdecl), not in ecx.
// @ 0x01159130
int __cdecl CSubbandDecoder_s011586f0::FUN_01159130(CSubbandDecoder_s011586f0* self, int param_2)
{
    if (self->mField38 < param_2) {
        int iVar6 = self->mBitsLeft;
        int param_1 = 0;
        int iVar3 = 0;
        int iVar5 = 0;
        u8* pbVar7 = (u8*)self->mpQuantTable;
        float fVar11 = self->mScaleB;
        float fVar10 = fVar11;
        int rem = param_2 - self->mField38;
        if (0 < rem) {
            int iVar4 = self->mBlockSize;
            do {
                if (iVar6 < iVar4)
                    break;
                if (iVar6 < iVar4 * 2) {
                    iVar5 = self->mBlockSize;
                    iVar3 = 0;
                    fVar10 = fVar11;
                } else {
                    float fVar8 = self->mScaleA;
                    iVar3 = iVar4 / 2 + (int)*pbVar7;
                    bool bTake;   // the second candidate (b) won
                    if (1.0f <= fVar8) {
                        fVar8 = (float)iVar4 * fVar8;
                        fVar10 = ((float)iVar4 + fVar11) - fVar8;
                        fVar8 = ((float)(iVar3 + iVar4) + fVar11) - fVar8;
                        fVar11 = fVar10;
                        if (fVar10 < 0.0f)
                            fVar11 = -fVar10;
                        float fVar9 = fVar8;
                        if (fVar8 < 0.0f)
                            fVar9 = -fVar8;
                        ++pbVar7;
                        bTake = (fVar9 <= fVar11);
                        if (!bTake) {
                            iVar5 = self->mBlockSize;
                            iVar3 = 0;
                        }
                    } else {
                        fVar8 = (float)iVar4 * fVar8;
                        fVar10 = ((float)iVar4 + fVar11) - fVar8;
                        fVar8 = ((float)(iVar4 * 2 - iVar3) + fVar11) - fVar8 * 2.0f;
                        fVar11 = fVar10;
                        if (fVar10 < 0.0f)
                            fVar11 = -fVar10;
                        float fVar9 = fVar8;
                        if (fVar8 < 0.0f)
                            fVar9 = -fVar8;
                        bTake = (fVar9 <= fVar11);
                        if (bTake) {
                            pbVar7 += 2;
                            iVar3 = -iVar3;
                        } else {
                            iVar5 = self->mBlockSize;
                            ++pbVar7;
                            iVar3 = 0;
                        }
                    }
                    if (bTake) {
                        fVar10 = fVar8;
                        if (iVar3 < 0)
                            iVar5 = self->mBlockSize * 2;
                        else
                            iVar5 = self->mBlockSize;
                    }
                }
                param_1 += iVar5;
                iVar6 -= iVar5;
                iVar4 = self->mBlockSize;
                if (rem <= iVar5 + iVar3) {
                    rem = 0;
                    break;
                }
                rem -= iVar5 + iVar3;
                fVar11 = fVar10;
            } while (0 < rem);
            iVar5 = param_1;
            if (0 < iVar3)
                iVar5 = param_1 + iVar4;
            if (0 < rem) {
                if (iVar6 < rem)
                    iVar5 += iVar6;
                else
                    iVar5 += rem;
            }
        }
        if (self->mBitCount < iVar5)
            return iVar5 - self->mBitCount;
    }
    return 0;
}

// Retail takes the decoder as its first stack argument (cdecl), not in ecx.
// @ 0x011592c0
int __cdecl CSubbandDecoder_s011586f0::FUN_011592c0(CSubbandDecoder_s011586f0* self, int param_2, const void* param_3, void* param_4)
{
    int take = self->mField38;
    if (param_2 <= self->mField38)
        take = param_2;
    memcpy(param_4, (char*)self + 0x838 + self->mField3c * 4, take * 4);
    param_4 = (char*)param_4 + take * 4;
    self->mField3c += take;
    self->mField38 -= take;
    int iVar4 = param_2 - take;
    if (iVar4 == 0)
        return take;

    int param_1 = 0;
    int total = take;
    if (0 < iVar4) {
        do {
            int iVar3 = self->mBlockSize;
            if (self->mBitsLeft < iVar3)
                break;
            if (self->mBitsLeft < iVar3 * 2) {
                param_1 = 0;
            } else {
                u8* pbVar5 = (u8*)self->mpQuantTable;
                float fVar9 = self->mScaleA;
                float fVar8 = self->mScaleB;
                param_1 = iVar3 / 2 + (int)*pbVar5;
                float fVar7 = (float)iVar3;
                bool bSkipInc = false;
                if (1.0f <= fVar9) {
                    float fVar6 = (fVar8 + fVar7) - fVar7 * fVar9;
                    fVar8 = ((float)(param_1 + iVar3) + fVar8) - fVar7 * fVar9;
                    fVar9 = fVar6;
                    if (fVar6 < 0.0f)
                        fVar9 = -fVar6;
                    fVar7 = fVar8;
                    if (fVar8 < 0.0f)
                        fVar7 = -fVar8;
                    if (fVar7 <= fVar9) {
                        self->mScaleB = fVar8;
                    } else {
                        self->mScaleB = fVar6;
                        param_1 = 0;
                    }
                } else {
                    float fVar6 = (fVar8 + fVar7) - fVar7 * fVar9;
                    fVar8 = ((float)(iVar3 * 2 - param_1) + fVar8) - (fVar7 * fVar9) * 2.0f;
                    fVar9 = fVar6;
                    if (fVar6 < 0.0f)
                        fVar9 = -fVar6;
                    fVar7 = fVar8;
                    if (fVar8 < 0.0f)
                        fVar7 = -fVar8;
                    if (fVar9 < fVar7) {
                        self->mScaleB = fVar6;
                        param_1 = 0;
                    } else {
                        pbVar5 += 2;
                        param_1 = -param_1;
                        self->mScaleB = fVar8;
                        bSkipInc = true;
                    }
                }
                if (!bSkipInc)
                    ++pbVar5;
                self->mpQuantTable = pbVar5;
            }
            FlushScratch2(self, param_1, (int*)&param_3);
            int iVar3b = self->mField38;
            if (iVar4 <= self->mField38)
                iVar3b = iVar4;
            memcpy(param_4, (char*)self + 0x838 + self->mField3c * 4, iVar3b * 4);
            self->mField3c += iVar3b;
            self->mField38 -= iVar3b;
            total += iVar3b;
            param_4 = (char*)param_4 + iVar3b * 4;
            iVar4 -= iVar3b;
        } while (0 < iVar4);
        const void* pvVar2 = param_3;
        if (0 < param_1) {
            memcpy((char*)self + 0x40, param_3, self->mBlockSize * 4);
            self->mBitCount = self->mBlockSize;
            pvVar2 = (const char*)pvVar2 + self->mBlockSize * 4;
        }
        if (0 < iVar4) {
            if (self->mBitsLeft < iVar4)
                iVar4 = self->mBitsLeft;
            memcpy(param_4, pvVar2, iVar4 * 4);
            self->mBitsLeft -= iVar4;
            total += iVar4;
        }
    }
    return total;
}

// @ 0x011594e0
void FUN_011594e0(CSubbandDecoder_s011586f0* self, int n)
{
    *(float*)((char*)self + 0x24) = (float)n * kInv4096;
}

// Retail takes the decoder as its first stack argument (cdecl) and calls slot 0 of the object at +8 with that
// object as the first stack argument (cdecl), not as `this`.
// @ 0x01159500
int __cdecl CSubbandDecoder_s011586f0::FUN_01159500(CSubbandDecoder_s011586f0* self, int n, void* a, void* b)
{
    if (self->mBitsLeft == 0)
        return (*self->mpSource->vtbl[0])(self->mpSource, 0xc8, b, a, (int)self->mFlag1a);
    int u = FUN_01159130(self, n);
    if (self->mAllocMode >= 0) {
        if (FUN_0113f720(self->mAllocMode) < u)
            return 0;
    }
    if (u > 0) {
        if ((u * 4) != self->mAllocCap && self->mAllocCap <= u * 4) {
            int need = (u & 0xffffffc0) + 0x40;
            if (self->mAllocSize < need)
                GrowScratch((void**)&self->mpAlloc, &self->mAllocSize, need, 4);
            a = (char*)self->mpAlloc + 8;
        }
        int r = (*self->mpSource->vtbl[0])(self->mpSource, u, b, a, (int)self->mFlag1a);
        if (r < 1)
            return r;
    }
    int got = FUN_011592c0(self, n, a, b);
    if (got < n)
        SNDMEMI_alloc((char*)b + got * 4, (n - got) * 4);
    return n;
}

// @ 0x011595f0
void FUN_011595f0(CSubbandDecoder_s011586f0* self)
{
    void* p = self->mpAlloc;
    if (p != 0) {
        g_pSystem->Free(p, 0);
        self->mpAlloc = 0;
        self->mAllocSize = 0;
    }
}

// ---------------------------------------------------------------------------
// MPEG decoder state / reader tables (slice s01159630)
// ---------------------------------------------------------------------------
extern "C" char g_15c3848[];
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
typedef void (*ReaderInitFn)();
extern "C" void Reader_Init_116b7c0();
extern "C" void Reader_Init_116b6c0();
extern "C" void Reader_Init_116b920();
extern "C" void Reader_Init_116bed0();
extern "C" void Reader_Init_116bdb0();
extern "C" void Reader_Init_116bb20();
extern "C" void Reader_Init_116c0c0();
extern "C" void Reader_Init_116c010();
extern "C" void Reader_Init_116c170();

// @ 0x01159630
void* MpegBase_Init(MpegDecoderState_s01159630* st, int srcData, int srcIdx)
{
    st->vftable    = (void**)&g_01159500;
    st->vftableAlt = (void**)&g_011595f0;
    if (srcIdx >= 0)
        st->mBufPtrNext = (u8*)FindStream(FUN_01140a00(srcIdx));
    else
        st->mBufPtrNext = (u8*)-1;
    st->mBufPtrBase   = (u8*)(srcData + 6);
    st->mGain         = 1.0f;
    st->mZero28       = 0.0f;
    st->mBandOffset   = (u32)((u8)((u8*)srcData)[1] * 2);
    u32 tag           = FUN_011684c0((void*)(srcData + 2), 4);
    st->mReserved34   = 0;
    st->mReserved38   = 0;
    st->mReserved3c   = 0;
    st->mReserved1828 = 0;
    st->mReserved182c = 0;
    st->mSampleTag30  = tag;
    st->mSyncWord     = 0x10bc;
    return 0;
}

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
    *(void**)g_15c3848 = fn;
    return 0;
}

// ---------------------------------------------------------------------------
// MPEG Layer III B decoder cluster (slice s0115b540)
// ---------------------------------------------------------------------------
extern "C" char g_14cb344[];       // slen1 table, 0x014cb344
extern "C" char g_14cb354[];       // slen2 table, 0x014cb354
extern "C" char g_14cb368[];       // Huffman group lengths, 0x014cb368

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

class MpegBitReaderB_s0115b540 {
public:
    u16 GetBitsB(int n);           // 0x01134a60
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
    bool GetSideInfo(int gr);      // 0x0115b580
    void GetScaleFactorsA(int ch, int gr, u8* out); // 0x0115bfd0
    void GetScaleFactorsB(int ch, int gr);          // 0x0115c200
    void GetScaleFactors(int ch, int gr);           // 0x0115b910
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
        GrInfo_s0115b540* gi = (GrInfo_s0115b540*)((char*)&mGrInfo[0][0] + gr * 0x18);
        int bitsLimit = 0x18;
        for (int ch = 0; ch < mNumChannels; ch++) {
            gi->part2_3_length = (u16)GetBitsB(0xc);
            if (mBitCount <= bitsLimit) {
                int bits = bitsLimit;
                do {
                    unsigned int b = *mBufPtr2;
                    bits = mBitCount + 8;
                    mBufPtr2 = mBufPtr2 + 1;
                    mCache = mCache | (b << (0x18u - (unsigned int)mBitCount));
                    mBitCount = bits;
                } while (bits <= bitsLimit);
            }
            gi->big_values = (u16)(mCache >> 0x17);
            gi->global_gain = (u8)(mCache >> 0xf);
            gi->scalefac_compress = (u16)((mCache >> 0xb) & 0xf);
            gi->window_switching_flag = (u8)((mCache >> 10) & 1);
            mCache <<= 0x16;
            mBitCount -= 0x16;
            if (mBitCount <= bitsLimit) {
                int bits = bitsLimit;
                do {
                    unsigned int b = *mBufPtr2;
                    bits = mBitCount + 8;
                    mBufPtr2 = mBufPtr2 + 1;
                    mCache = mCache | (b << (0x18u - (unsigned int)mBitCount));
                    mBitCount = bits;
                } while (bits <= bitsLimit);
            }
            if (gi->window_switching_flag != 0) {
                gi->block_type = (u8)(mCache >> 0x1e);
                gi->mixed_block_flag = (u8)((mCache >> 0x1d) & 1);
                gi->table_select[0] = (mCache >> 0x18) & 0x1f;
                gi->table_select[1] = (mCache >> 0x13) & 0x1f;
                gi->sub_block_gain[0] = (mCache >> 0x10) & 7;
                gi->sub_block_gain[1] = (u8)((mCache >> 0xd) & 7);
                gi->sub_block_gain[2] = (u8)((mCache >> 10) & 7);
                if (gi->block_type == 0)
                    return false;
                if (gi->block_type == 2 && gi->mixed_block_flag == 0) {
                    gi->region0_count = 8;
                } else {
                    gi->region0_count = 7;
                }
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
            gi = (GrInfo_s0115b540*)((char*)gi + 0x30);
        }
        return true;
    }
    {
        u8 ch = 0;
        if (mNumChannels != 0) {
            GrInfo_s0115b540* g = &mGrInfo[0][0];
            do {
                g->part2_3_length = (u16)GetBitsB(0xc);
                g->big_values = (u16)GetBitsB(9);
                g->global_gain = (u8)GetBitsB(8);
                g->scalefac_compress = (u16)GetBitsB(9);
                g->window_switching_flag = (u8)GetBitsB(1);
                if (g->window_switching_flag != 0) {
                    g->block_type = (u8)GetBitsB(2);
                    g->mixed_block_flag = (u8)GetBitsB(1);
                    g->table_select[0] = (u8)GetBitsB(5);
                    g->table_select[1] = (u8)GetBitsB(5);
                    g->sub_block_gain[0] = (u8)GetBitsB(3);
                    g->sub_block_gain[1] = (u8)GetBitsB(3);
                    g->sub_block_gain[2] = (u8)GetBitsB(3);
                    if (g->block_type == 0)
                        return false;
                    if (g->block_type == 2 && g->mixed_block_flag == 0) {
                        g->region0_count = 8;
                    } else {
                        g->region0_count = 7;
                        g->region1_count = 13;
                    }
                } else {
                    g->table_select[0] = (u8)GetBitsB(5);
                    g->table_select[1] = (u8)GetBitsB(5);
                    g->table_select[2] = (u8)GetBitsB(5);
                    g->region0_count = (u8)GetBitsB(4);
                    g->region1_count = (u8)GetBitsB(3);
                    g->block_type = 0;
                }
                g->scale_fac_scale = (u32)GetBitsB(1);
                g->count1_table_select = (u8)GetBitsB(1);
                ch++;
                g = (GrInfo_s0115b540*)((char*)g + 0x30);
            } while (ch < mNumChannels);
        }
    }
    return true;
}

// @ 0x0115bfd0
void HELPER_CMpegLayer3B_s0115b540::GetScaleFactorsA(int ch, int gr, u8* out)
{
    unsigned int widths[4];
    unsigned int version = mVersion;
    int groupSet;
    widths[1] = 0; widths[2] = 0; widths[3] = 0; widths[0] = 0;
    GrInfo_s0115b540* g = &mGrInfo[ch][gr];
    unsigned int b = g->scalefac_compress;
    int layout = 0;
    if (g->block_type == 2) {
        if (g->mixed_block_flag == 0)
            groupSet = 1;
        else
            groupSet = ((g->mixed_block_flag != 1) - 1) & 2;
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
        b = b >> 1;
        if (b < 0xb4) {
            unsigned int d6 = 6;
            widths[0] = b / 36; widths[1] = (b % 36) / d6; widths[2] = (b % 36) % d6;
            widths[3] = 0; g->pre_flag = 0; layout = 3;
        } else if (b < 0xf4) {
            widths[0] = ((b + 0xc) >> 4) & 3;
            widths[1] = ((b - 4) >> 2) & 3;
            widths[2] = b & 3; widths[3] = 0; g->pre_flag = 0; layout = 4;
        } else if (b < 0xff) {
            unsigned int n = b - 0xf4;
            unsigned int d = 3;
            widths[0] = n / d; widths[1] = n % d;
            widths[2] = 0; widths[3] = 0; g->pre_flag = 0; layout = 5;
        }
    }
    memset(out, 0, 0x2d);
    int pos = 0;
    const u8* glen = (const u8*)g_14cb368 + (groupSet + layout * 3) * 4;
    for (unsigned int sec = 0; sec < 4; sec++) {
        for (unsigned int k = 0; k < glen[sec]; k++) {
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
struct EALayer3Header_s0115a5b0 {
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
u32 EALayer3Header_s0115a5b0::Parse(const u8* data)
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
extern "C" const int16_t g_14cb4e0[];
extern "C" const float g_14cb460[32];
extern "C" const uint8_t g_14cbcd0[];
extern "C" const uint16_t g_sfbWidths[];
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

class HELPER_CMpegLayer3B_s0115c360 {
public:
    void ComputePow43(int n, const int16_t* vals, float* out);  // 0x01143e70
    int GetBitsB(int n);                                        // 0x01134a60
    void FUN_01148cc0();                                        // 0x01148cc0
    void ParseHeader(int b);                                    // 0x01148a40
    void FUN_01148cb0();                                        // 0x01148cb0
    void GetSideInfo(int which);                                // 0x0115b580
    void GetScaleFactors(int ch, int gr);                       // 0x0115b910
    void GetScaleFactorsB(int ch, int gr);                      // 0x0115c200
    void Dequantize(int ch, int gr, float* xr);                 // 0x01144020
    void Stereo(int gr, float* buf);                            // 0x011443b0
    void Reorder(int ch, int gr, float* in, float* out);        // 0x01145d10
    void Antialias(int ch, int gr, float* buf);                 // 0x01146200
    void Imdct36X4(int ch, int gr, float* buf);                 // 0x011467f0
    void FUN_01148a20();                                        // 0x01148a20
    void PolySynth2(int ch, float* out, float* hist);           // 0x01148710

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
        lim[0] = g_14cb4e0[base + g->region0_count + 1];
        lim[1] = g_14cb4e0[base + g->region0_count + g->region1_count + 2];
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
    unsigned char bVar4 = (unsigned char)(r0 != 3);
    unsigned char isZero = (unsigned char)(r0 == 0);
    m43 = (unsigned char)r2;
    m16 = 3;
    m3b = bVar4;
    m3a = isZero;
    if (isZero) {
        m41 = (unsigned char)(r1 + 6);
    } else {
        unsigned char p = (unsigned char)(bVar4 * 3);
        m41 = (unsigned char)(p + r1);
        sfreq = (unsigned char)((unsigned char)((bVar4 - 1) & 3) + r1);
    }
    m18 = (unsigned char)((r2 != 3) + 1);
    u16 t = g_sfbWidths[m41];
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
    unsigned hdr = GetBitsB(8);
    SetGranuleInfo(hdr);

    char small[12];
    __declspec(align(16)) char a10[2304];
    char a3610[4608];
    char a2410[2304];
    char a1b10[2304];
    char a1210[2304];
    char a910[2300];

    char* buf[4];
    int off[2];
    buf[1] = a1210;
    m150 = small;
    buf[0] = a1b10;
    off[0] = chanOffsets[0];
    off[1] = chanOffsets[1];
    buf[2] = a910;
    int which = GetBitsB(1);
    GetSideInfo(which);

    mGainTable = (const float*)m2ac;

    unsigned ch = 0;
    if (m18 != 0) {
        GrInfo_s0115c360* g = &mGr[which];
        do {
            int endBit = (int)(mPtr - mBase) * 8 - mCount;
            if (m3e == 1)
                GetScaleFactors(ch, which);
            else
                GetScaleFactorsB(ch, which);
            int cnt = (g->window_switching_flag == 0) + 2;
            if (cnt != 0) {
                const void** dst = (const void**)&mTrees[0];
                for (int k = 0; k < cnt; k++)
                    dst[k] = mTables[g->table_select[k] * 2];
            }
            g_15c0004[0].mBits = 6;
            g_15c0004[0].mShift = 0x1a;
            g_15c0004[1].mShift = 0x1c;
            g_15c0004[0].mTable = g_14cbc30;
            g_15c0004[1].mTable = g_14cbcb0;
            g_15c0004[1].mBits = 4;
            HuffmanDecode(ch, which, (float*)buf[ch], endBit);
            Dequantize(ch, which, (float*)buf[ch]);
            g = (GrInfo_s0115c360*)((char*)g + 0x30);
            ch++;
        } while (ch < m18);
    }

    if (m18 > 1) {
        m2c8 = a2410;
        m2cc = a10;
        m2d0 = a3610;
        Stereo(which, (float*)a1b10);
    }

    ch = 0;
    if (m18 != 0) {
        GrInfo_s0115c360* g = &mGr[which];
        do {
            if (g->window_switching_flag == 0 || g->block_type != 2) {
                char* t = buf[ch];
                buf[ch] = buf[2];
                buf[2] = t;
            } else {
                Reorder(ch, which, (float*)buf[ch], (float*)buf[2]);
            }
            Antialias(ch, which, (float*)buf[2]);
            FUN_01165fa0((float*)buf[2], (float*)buf[ch]);
            m2c4 = m2c0;
            Imdct36X4(ch, which, (float*)buf[ch]);
            m4c = m48;
            if (m34 != 0) {
                FUN_01148a20();
                m34 = 0;
            }
            HELPER_SignFlip((float*)buf[ch]);
            HELPER_GatherHistories((float*)buf[ch], (float*)buf[2]);
            int o = off[ch];
            char* h = buf[2];
            int cnt = 0x12;
            do {
                PolySynth2(ch, (float*)o, (float*)h);
                h += 0x80;
                o += 0x80;
            } while (--cnt != 0);
            g = (GrInfo_s0115c360*)((char*)g + 0x30);
            off[ch] = o;
            ch++;
        } while (ch < m18);
    }

    unsigned rem = -mCount & 7;
    if (rem != 0)
        GetBitsB(8 - rem);
    m10 = (int)(((mPtr - mBase) * 8 - mCount) >> 3);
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
extern "C" void* FUN_011e0744(void* dst, const void* src, unsigned bytes); // 0x011e0744

struct D_s0115d180 {
    int  FUN_0115d180(int param_2, unsigned param_3);
    void FUN_0115d5c0(int param_2);
    void FUN_0115d610(int param_2, int param_3, int param_4);
    void* FUN_0115d730(void* param_2, int* param_3, unsigned param_4);
    int  FUN_0115d8e0(int param_2, int param_3, int param_4, int param_5);
    void FUN_0115d990(int param_2, int param_3, int param_4, int param_5);
    void FUN_0115dc10(float* param_2, short* param_3, float* param_4);
    void FUN_0114d9f0(void* dst, int param_2, int param_4);
    void* FUN_0114da40(void* param_2, int param_3);
};

// @ 0x0115d180
int D_s0115d180::FUN_0115d180(int param_2, unsigned param_3)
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
                    FUN_011e0744(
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
                        FUN_011e0744(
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
extern "C" void __cdecl FUN_0115d470(int param_1, int param_2, float param_3, int param_4, int param_5,
                                     int param_6)
{
    param_4 = param_4 + param_5 * 6;
    unsigned char* range = &DAT_014dd46a[param_4 * 2];
    unsigned i = range[0];
    if (i <= range[1]) {
        do {
            unsigned char slot = DAT_014dd4c0[i];
            FUN_011342c0((float*)*(int*)(param_1 + (unsigned)(slot >> 5) * 4),
                         (float*)*(int*)(param_2 + (slot >> 2 & 7) * 4), DAT_014dd46c[slot & 3] * param_3,
                         (unsigned)param_6);
            i++;
        } while (i <= range[1]);
    }
}

// @ 0x0115d500
extern "C" void __cdecl FUN_0115d500(int param_1, int param_2, float param_3, float param_4, int param_5,
                                     int param_6, int param_7)
{
    param_3 = (param_3 - param_4) * DAT_014ce8ec;
    param_5 = param_5 + param_6 * 6;
    unsigned char* range = &DAT_014dd46a[param_5 * 2];
    unsigned uVar2 = range[0];
    if (uVar2 <= range[1]) {
        do {
            unsigned char bVar1 = DAT_014dd4c0[uVar2];
            FUN_011600e0((void*)*(int*)(param_1 + (unsigned)(bVar1 >> 5) * 4),
                         *(int*)(param_2 + (bVar1 >> 2 & 7) * 4),
                         DAT_014dd46c[bVar1 & 3] * param_4,
                         DAT_014dd46c[bVar1 & 3] * param_3,
                         (unsigned)param_7);
            uVar2 = uVar2 + 1;
        } while (uVar2 <= range[1]);
    }
}

// @ 0x0115d5c0
void D_s0115d180::FUN_0115d5c0(int param_2)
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
void D_s0115d180::FUN_0115d610(int param_2, int param_3, int param_4)
{
    int self = (int)this;
    if (*(int*)(self + 0x24) < *(int*)(self + 0x14)) {
        unsigned uVar1 = param_2 - 1 + *(int*)(self + 0x10);
        unsigned uVar2 = (*(int*)(self + 0x28) - *(int*)(self + 0x24)) - param_3;
        if ((int)uVar1 <= (int)uVar2) {
            uVar2 = uVar1;
        }
        uVar2 = ((int)uVar2 < 1) - 1 & uVar2;
        int iVar3 = 0;
        if ((int)uVar2 > 3) {
            do {
                *(int*)(*(int*)(param_4 + 4) + iVar3 * 4) = 0;
                *(int*)(*(int*)(param_4 + 4) + 4 + iVar3 * 4) = 0;
                *(int*)(*(int*)(param_4 + 4) + 8 + iVar3 * 4) = 0;
                *(int*)(*(int*)(param_4 + 4) + 0xc + iVar3 * 4) = 0;
                iVar3 = iVar3 + 4;
            } while (iVar3 < (int)(uVar2 - 3));
        }
        for (; iVar3 < (int)uVar2; iVar3 = iVar3 + 1) {
            *(int*)(*(int*)(param_4 + 4) + iVar3 * 4) = 0;
        }
        if (*(int*)(param_4 + 8) != 0) {
            uVar2 = (*(int*)(self + 0x2c) - param_3) - *(int*)(self + 0x24);
            uVar1 = *(int*)(self + 0x10) + 0x7f;
            if ((int)uVar1 <= (int)uVar2) {
                uVar2 = uVar1;
            }
            uVar1 = *(int*)(self + 0x10) + -1 + param_2;
            if ((int)uVar1 <= (int)uVar2) {
                uVar2 = uVar1;
            }
            uVar2 = uVar2 & ((int)uVar2 < 1) - 1;
            iVar3 = 0;
            if ((int)uVar2 > 3) {
                do {
                    *(int*)(*(int*)(param_4 + 8) + iVar3 * 4) = 0;
                    *(int*)(*(int*)(param_4 + 8) + 4 + iVar3 * 4) = 0;
                    *(int*)(*(int*)(param_4 + 8) + 8 + iVar3 * 4) = 0;
                    *(int*)(*(int*)(param_4 + 8) + 0xc + iVar3 * 4) = 0;
                    iVar3 = iVar3 + 4;
                } while (iVar3 < (int)(uVar2 - 3));
            }
            for (; iVar3 < (int)uVar2; iVar3 = iVar3 + 1) {
                *(int*)(*(int*)(param_4 + 8) + iVar3 * 4) = 0;
            }
        }
    }
}

// @ 0x0115d730
void* D_s0115d180::FUN_0115d730(void* param_2, int* param_3, unsigned param_4)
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
                void* src = FUN_0114da40(param_2, (int)limit);
                int avail = (*(int*)((int)param_2 + 4) - (int)src) >> 2;
                int first = (int)fit;
                if ((int)fit >= avail) {
                    first = avail;
                }
                FUN_011e0744(dst, src, (unsigned)first * 4);
                FUN_011e0744((void*)((int)dst + first * 4), *(void**)param_2, (unsigned)((int)fit - first) * 4);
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
                void* src = FUN_0114da40(param_2, (int)start);
                int avail = (*(int*)((int)param_2 + 4) - (int)src) >> 2;
                int first = tail;
                if (tail >= avail) {
                    first = avail;
                }
                FUN_011e0744(dst, src, (unsigned)first * 4);
                FUN_011e0744((void*)((int)dst + first * 4), *(void**)param_2, (unsigned)(tail - first) * 4);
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
int D_s0115d180::FUN_0115d8e0(int param_2, int param_3, int param_4, int param_5)
{
    char* self = (char*)this;
    unsigned char header[16];
    ReadSpan_s0115d180 span[2];
    FUN_0114d9f0(header, param_2, param_4);
    unsigned n;
    span[0].mBegin = *(int*)(self + 0x28);
    span[0].mEnd = *(int*)(self + 0x10) + param_3 - 1;
    span[0].mResult = 0;
    n = 1;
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
void D_s0115d180::FUN_0115d990(int param_2, int param_3, int param_4, int param_5)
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
                    FUN_0114d9f0(ptrs, row, 0);
                    int src = desc.p4 + iVar2 * -4;
                    void* dst = FUN_0114da40(ptrs, 0);
                    if (iVar2 < (ptrs[1] - ptrs[0]) >> 2) {
                        iVar3 = (ptrs[1] - (int)dst) >> 2;
                        iVar4 = iVar2;
                        if (iVar3 <= iVar2) {
                            iVar4 = iVar3;
                        }
                        FUN_011e0744(dst, (void*)src, iVar4 * 4);
                        FUN_011e0744((void*)ptrs[0], (void*)(iVar4 * 4 + src), (iVar2 - iVar4) * 4);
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
void D_s0115d180::FUN_0115dc10(float* param_2, short* param_3, float* param_4)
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
extern "C" void __cdecl FUN_0115ddd0(__m64* param_1, int param_2)
{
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

extern void FftFinish(FftTable_s0115de20* table, float* data);      // 0x0115f190
extern void FftButterfly(FftTable_s0115de20* table, float* data);   // 0x0115ffe0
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
            FftFinish(mTable, row);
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
            FftButterfly(mTable, mAnalysis + i * mFftFrames);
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
void __cdecl FUN_0115f190(FftTable_s0115f190* table, float* data)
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
void __cdecl FUN_0115ffe0(int* param_1, float* param_2)
{
    int size = 1 << (param_1[0] + 1);
    int half = size >> 1;
    char* tblA = (char*)param_1 + param_1[3];
    char* tblB = (char*)param_1 + param_1[4];

    float* q = param_2 + size;
    for (int i = 0; i <= half; i += 2)
    {
        float u0 = q[0];
        float t0 = param_2[i];
        float s0 = u0 + t0;
        float d0 = t0 - u0;
        float u1 = q[1];
        float t1 = param_2[i + 1];
        float s1 = t1 + u1;
        float d1 = t1 - u1;
        int k = (i >> 1) * 4;
        float a = *(float*)(tblA + k);
        float b = *(float*)(tblB + k);

        param_2[i]     = (s0 - b * d0) - a * s1;
        param_2[i + 1] = (a * d0 + d1) - b * s1;
        q[0] = (a * s1 + b * d0) + s0;
        q[1] = (a * d0 - d1) - b * s1;

        q -= 2;
    }

    FUN_0115f2a0(param_1, param_2);
}

