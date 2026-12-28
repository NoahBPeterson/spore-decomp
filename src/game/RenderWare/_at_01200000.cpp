// src/game/RenderWare/_at_01200000.cpp -- migrated from slices s01200010, s01201050, s01201080, s01202020, s01202ca0,
// s01203110, s01203ee0.
// RenderWare 4 core: animation-track fixup helpers (0x01200800..0x01201080), segment / triangle volume math
// (0x01201080..0x01202af0) and the triangle volume collision entry points (0x01202ca0..0x01204c60).
// Rows built with /vc71 use cl 13.10, the others cl 15.00; the whole file is compiled by both, so code that only one
// of them accepts is guarded by _MSC_VER.  Each function keeps its '// @ 0xVA' marker.

#include <xmmintrin.h>
#include <math.h>
#include "rw/core/arena/Arena.h"
#include "rw/math/vpu/Matrix44Affine.h"
#include "rw/collision/Volume.h"
#include "rw/collision/KDTree.h"
#include "hkVector4.h"
#include "hkRotation.h"
#include <stddef.h>   // wchar_t for the headers below under cl 13.10
#include "EA/Thread/Mutex.h"
#include "SP/EditorUtils/EditorExportUtilities.h"
#include "SP/NoOp.h"
extern "C" const char kAppZoneName[];
extern "C" void* const kRefCountBaseVtbl[];

class hkRotation_s010a6b50;
class hkVector4_s00b6_5b10 { public: void setRotatedDir(const hkRotation_s010a6b50& r, const hkVector4_s00b6_5b10& v); };   // 0x010814a0

typedef rw::core::arena::Arena Arena;

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

// ---------------------------------------------------------------------------------------------
// Animation-track fixup helpers (0x01200830 .. 0x01201070).
// Records dumped to disk keep object ids; the Init* entry points turn them back into pointers
// through the rw::core arena, and the rebase helpers fix up the self-relative members.

// Context carrying the arena pointer directly at +0x78 (and a relocation base at +0x7c).
struct ArenaCtx
{
	unsigned char pad00[0x78];
	Arena* mpArena;                  // +0x78
	int*   mpBase;                   // +0x7c
};

// Contexts that only provide the relocation base.
struct Base20Ctx
{
	unsigned char pad00[0x20];
	int* mpBase;                     // +0x20
};

// Three int members holding self-relative values.
struct Rel3
{
	int mV0;                         // +0x00
	int mV1;                         // +0x04
	int mV2;                         // +0x08
};

// Fixup record with four serialized object slots; mpFn is the sample/callback handler.
struct Fixup4
{
	void* mpLink;                    // +0x00
	void* mpFn;                      // +0x04
	void* mpData8;                   // +0x08
	void* mpDataC;                   // +0x0c
	void* mpData10;                  // +0x10
};

int FUN_012010e0(int* a, int* b, int c, int* d);        // 0x012010e0
int FixupCallback(int arg, Fixup4* rec);                 // 0x01200f80

// ---------------------------------------------------------------------------------------------
// Animation key-pair track sampler (0x01200010).

// float constants the sampler reads (named by their retail address)
extern "C" const float g_1485378;   // 0.0f
extern "C" const float g_1485720;   // 1.0f
extern "C" const float g_1471064;   // 0.5f
extern "C" const float g_13eb1bc;   // -1.0f
extern "C" const float g_171e318;   // slerp / nlerp switch angle (radians)

typedef void (__cdecl *DecodeFn)(float* dst, const void* src);

struct KeyFormat
{
	int mode;               // +0x00  0 = raw floats
	int componentStride;    // +0x04  distance between the scalars of one translation key
	int keyStride;          // +0x08  size of a quantised rotation key
	int pad0[3];            // +0x0c
	DecodeFn readScalar;    // +0x18
	int pad1;               // +0x1c
	DecodeFn readQuat;      // +0x20
};

struct TrackInfo
{
	int pad0[2];            // +0x00
	uint32_t flags;         // +0x08  byte 0: rotation, byte 1: translation
	float biasX, scaleX;    // +0x0c
	float biasY, scaleY;    // +0x14
	float biasZ, scaleZ;    // +0x1c
};

union Vec4Access_ts
{
	__m128 v;
	float f[4];
};

// first scalar of a vector (cl 13.10 has no _mm_cvtss_f32)
static __forceinline float Lane0_ts(__m128 v)
{
	Vec4Access_ts a;
	a.v = v;
	return a.f[0];
}

static __forceinline __m128 Splat_ts(float f) { return _mm_set_ps1(f); }
#define SPLAT_ts(v, i) _mm_shuffle_ps((v), (v), (i) * 0x55)

// ((x*x' + y*y') + z*z') + w*w', in every lane
static __forceinline __m128 Dot4_ts(__m128 a, __m128 b)
{
	__m128 xy = _mm_add_ps(_mm_mul_ps(SPLAT_ts(a, 0), SPLAT_ts(b, 0)), _mm_mul_ps(SPLAT_ts(a, 1), SPLAT_ts(b, 1)));
	__m128 xyz = _mm_add_ps(xy, _mm_mul_ps(SPLAT_ts(a, 2), SPLAT_ts(b, 2)));
	return _mm_add_ps(xyz, _mm_mul_ps(SPLAT_ts(a, 3), SPLAT_ts(b, 3)));
}

// v * rsqrt(|v|^2) with two Newton-Raphson steps
static __forceinline __m128 Normalize4_ts(__m128 v)
{
	__m128 sq = _mm_mul_ps(v, v);
	__m128 s = _mm_add_ps(sq, _mm_shuffle_ps(sq, sq, 0x0e));
	s = _mm_add_ps(s, _mm_shuffle_ps(s, s, 0x01));
	s = _mm_shuffle_ps(s, s, 0x00);
	const __m128 one = Splat_ts(g_1485720);
	const __m128 half = Splat_ts(g_1471064);
	__m128 r = _mm_rsqrt_ps(s);
	r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(s, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
	r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(s, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
	return _mm_mul_ps(v, r);
}

static __forceinline __m128 Slerp_ts(__m128 q0, __m128 q1, __m128 tv)
{
	__m128 dot = Dot4_ts(q0, q1);
	if (g_1485378 > Lane0_ts(dot))
	{
		q0 = _mm_mul_ps(q0, Splat_ts(g_13eb1bc));
		dot = _mm_sub_ps(_mm_setzero_ps(), dot);
	}
	const float cosLimit = (float)cos((double)g_171e318);
	if (Lane0_ts(dot) > cosLimit)
	{
		__m128 d;
		if (Lane0_ts(Dot4_ts(q0, q1)) > g_1485378)
			d = _mm_mul_ps(_mm_sub_ps(q1, q0), tv);
		else
			d = _mm_mul_ps(_mm_add_ps(q1, q0), _mm_sub_ps(_mm_setzero_ps(), tv));
		return Normalize4_ts(_mm_add_ps(d, q0));
	}
	const float angle = (float)acos((double)Lane0_ts(dot));
	const __m128 av = Splat_ts(angle);
	const __m128 w0 = _mm_div_ps(Splat_ts((float)sin((double)Lane0_ts(_mm_mul_ps(_mm_sub_ps(Splat_ts(g_1485720), tv), av)))),
	                             Splat_ts((float)sin((double)angle)));
	const __m128 w1 = _mm_div_ps(Splat_ts((float)sin((double)Lane0_ts(_mm_mul_ps(tv, av)))),
	                             Splat_ts((float)sin((double)angle)));
	return _mm_add_ps(_mm_mul_ps(q0, w0), _mm_mul_ps(q1, w1));
}

// Fixup wrapper destructor: releases the wrapped object through its secondary operator table and
// then runs the recorded callback slot.  cl 13.10 has no usable __thiscall on function pointers, so the
// stored release slot is declared __fastcall (first argument in ecx), the register routing the original
// call site uses.
struct RelVt
{
	void* s00;                        // +0x00
	void* s04;                        // +0x04
	void* s08;                        // +0x08
	void (__fastcall* s0c)(void*);    // +0x0c
};
struct RelObj
{
	void*         pad00;              // +0x00
	RelVt*        mpVt;               // +0x04
	unsigned char pad08[0x18 - 8];
	int           mRefs;              // +0x18
};
struct FixupHolder
{
	RelObj* mpObj;                                    // +0x00
	void (__cdecl* mpFn)(int, FixupHolder*);          // +0x04
	void Finish();
};

// Context carrying an arena-owning object at +0x1c; that object holds the arena at its +0x78.
struct ArenaHost
{
	unsigned char pad00[0x78];
	Arena* mpArena;                  // +0x78
};
struct WorldCtx
{
	unsigned char pad00[0x1c];
	ArenaHost* mpHost;               // +0x1c
};

// Fixup record with an inline table of 8-byte id/aux entries.
struct FixupTable
{
	void* mpLink;                    // +0x00
	void* mpFn;                      // +0x04
	int*  mpEntries;                 // +0x08 (self-relative)
	void* mpDataC;                   // +0x0c
	void* mpData10;                  // +0x10
	unsigned int mCount;             // +0x14
};
int SampleTrackPairs(FixupTable* rec, ArenaCtx* ctx);    // 0x01200ab0

extern "C" void __cdecl FUN_01200ab0(...);
struct C_011e2300_s01200ee0 { int FUN_011e2300(unsigned int); };
// @ 0x01200ee0
int InitFixupTable(FixupTable* rec, ArenaCtx* ctx)
{
    int t1004 = *(int*)(char*)rec;
    *(volatile int*)((char*)rec + 4) = (int)((int)&FUN_01200ab0);
    *(volatile int*)(char*)rec = ((int)((C_011e2300_s01200ee0*)(((int)(*(int*)((char*)ctx + 120)))))->FUN_011e2300(t1004));
    int t1010 = *(int*)((char*)rec + 16);
    *(volatile int*)((char*)rec + 16) = ((int)((C_011e2300_s01200ee0*)(((int)(*(int*)((char*)ctx + 120)))))->FUN_011e2300(t1010));
    int t1021 = 0;
    *(volatile int*)((char*)rec + 8) = (((int)(*(int*)((char*)rec + 8))) + ((int)rec - ((int)(*(int*)((char*)ctx + 124)))));
    if ((unsigned int)*(int*)((char*)rec + 20) > 0) {
        do {
            int t1025 = *(int*)((char*)rec + 8) + (t1021 * 8);
            int t1024 = *(int*)t1025;
            *(volatile int*)t1025 = ((int)((C_011e2300_s01200ee0*)(((int)(*(int*)((char*)ctx + 120)))))->FUN_011e2300(t1024));
            t1021 = t1021 + 1;
        } while ((unsigned int)t1021 < (unsigned int)*(int*)((char*)rec + 20));
    }
    int t1032 = *(int*)((char*)rec + 12);
    *(volatile int*)((char*)rec + 12) = ((int)((C_011e2300_s01200ee0*)(((int)(*(int*)((char*)ctx + 120)))))->FUN_011e2300(t1032));
    return 1;
}

// @ 0x01200f80
int FixupCallback(int arg, Fixup4* rec)
{
	int value = arg;
	if (!value)
		value = (int)rec->mpData8;
	int link = (int)rec->mpLink;
	int dataC = (int)rec->mpDataC;
	int* data10 = (int*)rec->mpData10;
	return FUN_012010e0(data10, (int*)dataC, link, (int*)value);
}

// @ 0x01200fb0
Base20Ctx* RebaseOneReversed(int* p, Base20Ctx* ctx)
{
	if (p != ctx->mpBase)
	{
		*p = *p - (int)p;
		*p = (int)ctx->mpBase + *p;
	}
	return ctx;
}

// @ 0x01200fd0
void RebaseDeltaFrom(int* p, int* from)
{
	if (p != from)
		*p += (int)p - (int)from;
}

// @ 0x01200ff0
int RebaseDeltaFromBase(int* p, ArenaCtx* ctx)
{
	if (p != ctx->mpBase)
		*p += (int)p - (int)ctx->mpBase;
	return 1;
}

// @ 0x01201050
extern "C" int __cdecl FUN_01201050(int a4, int a8)
{
    int t1000;
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    t1000 = (int)((int)(a8));
    t1001 = (int)((int)(a4));
    t1002 = (int)(*(int*)((char*)(t1000) + 32));
    t1004 = (int)(*(int*)((char*)(t1001)));
    t1005 = (int)(t1002 - t1001);
    t1006 = (int)(t1004 + t1005);
    *(int*)((char*)(t1001)) = (int)(t1006);
    return (int)(t1000);
}

// @ 0x01201070
void RebaseTranslated(int* p, int* from)
{
	int d = (int)p - (int)from;
	*p += d;
}

// ---------------------------------------------------------------------------------------------
// Segment volume (0x01201080 .. 0x01201980)

// VC9 always fuses `*p = *p + (p-obj->off)` into a read-modify-write; the retail body keeps `off` in a
// callee-saved register and loads/stores `*p` separately, the VC7.1 shape.
// @ 0x01201080
int __cdecl FUN_01201080(int *p, int obj)
{
    int off = *(int *)(obj + 0x7c);
    int v = *p;
    *p = v + ((int)p - off);
    return 1;
}

// The grid volume: 16-byte aligned frame at +0x00 (four rows), the volume type word at +0x40, the
// grid dimensions at +0xd4.., the element array (0x40 bytes each) at +0x10 and its element count at +0x130.
struct SegVolume {
    unsigned char m[0x140];
    SegVolume *Setup(int a, int b, int c);
    void SetCross(const __m128 *b);
    void ApplyAll(int flip, const __m128 *v);
    SegVolume *Init(int idx);
};

class cMultiBlender { public: unsigned char* FrameAt(unsigned int index); };   // 0x011fda50

// Per-frame transform builder.  For every frame i < count (ctl+0x14) it builds the
// local 4x4 R from the frame's quaternion + translation, composes M = R * state,
// emits the upper three rows (12 floats) and then updates the state:
//   mode 0: state = M      mode 1: pop state      mode 2: push state, state = M
//   mode 3: state unchanged
// The frame comes from Ctl::FrameAt (011fda50); the per-frame input matrix is the
// 0x40-byte block at *a + i*0x40, *b is the per-frame mode-word array, and *d is
// the 12-floats-per-frame output cursor.  The state stack is the retail 1007-float
// frame buffer.
// @ 0x012010e0
int FUN_012010e0(int* aIn, int* bIn, int ctlIn, int* outIn)
{
    int** a = (int**)aIn;
    int** b = (int**)bIn;
    void* ctl = (void*)ctlIn;
    int** out = (int**)outIn;
    const float kSqrt2 = 1.4142135381698608f;
    // The retail body keeps the 4x4 state (rows at +0x30..+0x60), the 0.5/zero/sqrt2
    // constant vectors (+0x90/+0x120/+0x130) and the push stack (base +0x220, growing up)
    // in one 0x11d4-byte frame.  Mode 1 pops *below* the stack base, so an unbalanced mode
    // stream reads whatever that frame holds: the 0xCC stack fill for the first levels,
    // then the per-iteration Vw/v2 temporaries at +0x190/+0x1c0.  Model the frame
    // byte-for-byte (extra 0xCC guard past the top) so those retail reads reproduce.
    unsigned char frame[0x3200];
    // Fill with the harness/original stack poison (0xCC bytes).  A plain memset would
    // become a CRT import call the original never makes, so splat it with SSE stores.
    {
        union { uint32_t u; float f; } cc;
        cc.u = 0xCCCCCCCCu;
        __m128 fill = _mm_set1_ps(cc.f);
        for (int k = 0; k < (int)sizeof(frame); k += 16)
            _mm_storeu_ps((float *)(frame + k), fill);
    }
    float *S = (float *)(frame + 0x30);
    _mm_storeu_ps((float *)(frame + 0x90), _mm_set1_ps(0.5f));
    _mm_storeu_ps((float *)(frame + 0x120), _mm_setzero_ps());
    _mm_storeu_ps((float *)(frame + 0x130), _mm_set1_ps(kSqrt2));
    float *sp = (float *)(frame + 0x220);
    for (int k = 0; k < 16; ++k)
        S[k] = (k == 0 || k == 5 || k == 10) ? 1.0f : 0.0f;
    float *dst = (float *)*out;
    unsigned count = *(unsigned *)((char *)ctl + 0x14);

    for (unsigned i = 0; i < count; ++i)
    {
        const float *f = (const float *)((cMultiBlender*)ctl)->FrameAt(i);
        // The retail body computes (0 - q*)*q* + 0.5 with a real `subps 0, q`; under /fp:fast
        // cl rewrites the scalar `0.0f - qx` into a sign-bit negate, which flips the sign of an
        // input NaN (the frame stride is caller-controlled and may be misaligned, so q can be
        // any bit pattern).  Subtract from a volatile zero so a real subtraction is emitted and
        // the NaN result keeps the operand's sign, exactly like the original.
        volatile float vzero = 0.0f;
        float qx = f[0] * kSqrt2;
        float qy = f[1] * kSqrt2;
        float qz = f[2] * kSqrt2;
        float qw = f[3] * kSqrt2;
        float tx = f[4], ty = f[5], tz = f[6];
        float xx = (vzero - qx) * qx + 0.5f;
        float yy = (vzero - qy) * qy + 0.5f;
        float zz = (vzero - qz) * qz + 0.5f;
        float xyp = qx * qy + qw * qz;
        float yzp = qy * qz + qw * qx;
        float zxp = qz * qx + qw * qy;
        float xym = qx * qy - qw * qz;
        float yzm = qy * qz - qw * qx;
        float zxm = qz * qx - qw * qy;
        float d0 = xx + yy;
        float d1 = yy + zz;
        float d2 = zz + xx;

        float M[16];
        for (int j = 0; j < 4; ++j)
        {
            float s0 = S[j], s1 = S[4 + j], s2 = S[8 + j], s3 = S[12 + j];
            M[0 + j]  = s2 * zxm + (s1 * xyp + s0 * d1);
            M[4 + j]  = s2 * yzp + (s1 * d2  + s0 * xym);
            M[8 + j]  = s2 * d0  + (s1 * yzm + s0 * zxp);
            M[12 + j] = s3 + (s2 * tz + (s1 * ty + s0 * tx));
        }

        const float *P = (const float *)((const char *)*a + i * 0x40);
        float p0 = P[0], p1 = P[1], p2 = P[2];
        float p4 = P[4], p5 = P[5], p6 = P[6];
        float p8 = P[8], p9 = P[9], p10 = P[10];
        float p12 = P[12], p13 = P[13], p14 = P[14];
        for (int j = 0; j < 3; ++j)
        {
            float m0 = M[0 + j], m1 = M[4 + j], m2 = M[8 + j], m3 = M[12 + j];
            dst[4 * j + 0] = m2 * p2 + (m1 * p1 + m0 * p0);
            dst[4 * j + 1] = m2 * p6 + (m1 * p5 + m0 * p4);
            dst[4 * j + 2] = m2 * p10 + (m1 * p9 + m0 * p8);
            dst[4 * j + 3] = m3 + (m2 * p14 + (m1 * p13 + m0 * p12));
        }

        // Retail caches the four packed column products v0..v3 and Vw in the frame; a
        // pop below the stack base can land on any of those slots.
        float v0[4], v1[4], v2[4], v3[4];
        for (int j = 0; j < 4; ++j)
        {
            float m0 = M[0 + j], m1 = M[4 + j], m2 = M[8 + j], m3 = M[12 + j];
            v0[j] = m2 * p2 + (m1 * p1 + m0 * p0);
            v1[j] = m2 * p6 + (m1 * p5 + m0 * p4);
            v2[j] = m2 * p10 + (m1 * p9 + m0 * p8);
            v3[j] = m3 + (m2 * p14 + (m1 * p13 + m0 * p12));
        }
        _mm_storeu_ps((float *)(frame + 0x190), _mm_loadu_ps(&M[12]));
        _mm_storeu_ps((float *)(frame + 0x1c0), _mm_loadu_ps(v2));
        _mm_storeu_ps((float *)(frame + 0x140), _mm_loadu_ps(v0));
        _mm_storeu_ps((float *)(frame + 0x110), _mm_loadu_ps(v0));
        _mm_storeu_ps((float *)(frame + 0x0b0), _mm_loadu_ps(v0));
        _mm_storeu_ps((float *)(frame + 0x150), _mm_loadu_ps(v2));
        _mm_storeu_ps((float *)(frame + 0x080), _mm_loadu_ps(v2));
        _mm_storeu_ps((float *)(frame + 0x0a0), _mm_loadu_ps(v2));
        _mm_storeu_ps((float *)(frame + 0x0d0), _mm_loadu_ps(v1));
        _mm_storeu_ps((float *)(frame + 0x0f0), _mm_loadu_ps(v1));
        _mm_storeu_ps((float *)(frame + 0x070), _mm_loadu_ps(v1));
        _mm_storeu_ps((float *)(frame + 0x0c0), _mm_loadu_ps(v3));
        _mm_storeu_ps((float *)(frame + 0x0e0), _mm_loadu_ps(v3));
        _mm_storeu_ps((float *)(frame + 0x100), _mm_loadu_ps(v3));

        unsigned mode = (*(const unsigned **)b)[i] & 3u;
        if (mode == 1)
        {
            sp -= 16;
            __m128 t0 = _mm_loadu_ps(sp);
            __m128 t1 = _mm_loadu_ps(sp + 4);
            __m128 t2 = _mm_loadu_ps(sp + 8);
            __m128 t3 = _mm_loadu_ps(sp + 12);
            _mm_storeu_ps(S, t0);
            _mm_storeu_ps(S + 4, t1);
            _mm_storeu_ps(S + 8, t2);
            _mm_storeu_ps(S + 12, t3);
        }
        else
        {
            if (mode == 2)
            {
                __m128 t0 = _mm_loadu_ps(S);
                __m128 t1 = _mm_loadu_ps(S + 4);
                __m128 t2 = _mm_loadu_ps(S + 8);
                __m128 t3 = _mm_loadu_ps(S + 12);
                _mm_storeu_ps(sp, t0);
                _mm_storeu_ps(sp + 4, t1);
                _mm_storeu_ps(sp + 8, t2);
                _mm_storeu_ps(sp + 12, t3);
                sp += 16;
            }
            if (mode != 3)
            {
                __m128 t0 = _mm_loadu_ps(M);
                __m128 t1 = _mm_loadu_ps(M + 4);
                __m128 t2 = _mm_loadu_ps(M + 8);
                __m128 t3 = _mm_loadu_ps(M + 12);
                _mm_storeu_ps(S, t0);
                _mm_storeu_ps(S + 4, t1);
                _mm_storeu_ps(S + 8, t2);
                _mm_storeu_ps(S + 12, t3);
            }
        }
        dst += 12;
    }
    return 1;
}

// @ 0x012015f0
SegVolume *SegVolume::Setup(int a, int b, int c)
{
    char *base = (char *)m;
    char *p = base + 0x110;
    *(int *)(base + 0xd4) = a;
    *(int *)(base + 0xe0) = b;
    char *q = (char *)(a * 0x80) + (int)p;
    *(int *)(base + 0xd8) = (int)q;
    *(int *)(base + 0x1c) = c; q += b * 0x80;
    *(int *)(base + 0xec) = c;
    *(int *)(base + 0xe4) = (int)q;
    q += c * 0x60;
    *(int *)(base + 0x40) = (int)p;
    *(int *)(base + 0x10) = (int)q;
    *(int *)(base + 0xf4) = c * 0xd0 + (int)q;
    return this;
}

struct MemorySize_s01201660
{
    unsigned int size;        // +0x00
    unsigned int alignment;   // +0x04
    MemorySize_s01201660() : size(0), alignment(1) {}
    MemorySize_s01201660(const unsigned int& nSize, const unsigned int& nAlign) : size(nSize), alignment(nAlign) {}
};

// Four size/alignment pairs, one per kind of memory.
struct MemoryDescriptor_s01201660
{
    MemorySize_s01201660 slots[4];
    MemoryDescriptor_s01201660() {}
    MemoryDescriptor_s01201660(unsigned int size, unsigned int alignment) { slots[0] = MemorySize_s01201660(size, alignment); }
};

// @ 0x01201660
MemoryDescriptor_s01201660 __cdecl FUN_01201660(int b, int c)
{
    MemorySize_s01201660 d(c * 0x1b0 + b * 0x80 + 0x110, 0x10);
    d.size += 0x2880;
    return MemoryDescriptor_s01201660(d.size, d.alignment);
}

// @ 0x012016d0
int __cdecl AllocPickCtx(int *flag, int a, int b)
{
    if (*flag != 0)
        return (int)((SegVolume *)*flag)->Setup(a, b, b);
    return 0;
}

// ---- shared SSE helpers (Havok hkVector4 idiom) ----------------------------------------------

static __forceinline __m128 Splat_sv(float f) { return _mm_set_ps1(f); }
static __forceinline __m128 SplatX_sv(__m128 v) { return _mm_shuffle_ps(v, v, 0x00); }

union Vec4Access_sv {
    __m128 v;
    float f[4];
    uint32_t u[4];
};
static __forceinline float Get0_sv(__m128 v)
{
    Vec4Access_sv a;
    a.v = v;
    return a.f[0];
}

// ((x*x' + y*y') + z*z'), splatted into every lane
static __forceinline __m128 Dot3_sv(__m128 a, __m128 b)
{
    __m128 m = _mm_mul_ps(a, b);
    return SplatX_sv(_mm_add_ps(m, _mm_add_ps(_mm_shuffle_ps(m, m, 2), _mm_shuffle_ps(m, m, 1))));
}

// cross(a, b)
static __forceinline __m128 Cross_sv(__m128 a, __m128 b)
{
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 9), _mm_shuffle_ps(b, b, 0x12)),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, 0x12), _mm_shuffle_ps(b, b, 9)));
}

// two Newton-Raphson steps of rsqrt
static __forceinline __m128 Rsqrt2_sv(__m128 x)
{
    __m128 half = Splat_sv(0.5f);
    __m128 one = Splat_sv(1.0f);
    __m128 r = _mm_rsqrt_ps(x);
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(x, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(x, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    return r;
}

// two Newton-Raphson steps of rcp
static __forceinline __m128 Rcp2_sv(__m128 x)
{
    __m128 two = Splat_sv(2.0f);
    __m128 r = _mm_rcp_ps(x);
    r = _mm_mul_ps(_mm_sub_ps(two, _mm_mul_ps(r, x)), r);
    r = _mm_mul_ps(_mm_sub_ps(two, _mm_mul_ps(r, x)), r);
    return r;
}

// SP::Segment::Segment(a, b): pos = a, dir = normalize(b - a), length.
struct SPSegment {
    __m128 p0;            // +0x00
    __m128 p1;            // +0x10
    __m128 p2;            // +0x20
    union { uint32_t tag; float length; };   // +0x30

    SPSegment* Build(const __m128& a, const __m128& b);   // 0x012016f0, the constructor called as a method
    SPSegment() {}
    SPSegment(const __m128& a, const __m128& b);   // 0x012016f0
    SPSegment& operator=(const SPSegment& s)
    {
        p0 = s.p0;
        p1 = s.p1;
        p2 = s.p2;
        *(float*)&tag = *(const float*)&s.tag;
        return *this;
    }
};

static __forceinline __m128 DotSeg_sv(__m128 a, __m128 b)
{
    __m128 m = _mm_mul_ps(a, b);
    return SplatX_sv(_mm_add_ps(m, _mm_add_ps(_mm_shuffle_ps(m, m, 1), _mm_shuffle_ps(m, m, 2))));
}
static __forceinline __m128 RsqrtSeg_sv(__m128 x)
{
    __m128 r = _mm_rsqrt_ps(x);
    const __m128 one = Splat_sv(1.0f);
    const __m128 half = Splat_sv(0.5f);
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(x, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(x, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    return r;
}

// @ 0x012016f0
SPSegment::SPSegment(const __m128 &a, const __m128 &b)
{
    p0 = a;
    __m128 d = _mm_sub_ps(b, a);
    __m128 len2 = DotSeg_sv(d, d);
    float l2 = Get0_sv(len2);
    if (l2 > 1.1920929e-07f)
    {
        __m128 x = Splat_sv(l2);
        __m128 len = _mm_mul_ps(x, RsqrtSeg_sv(x));
        length = Get0_sv(_mm_andnot_ps(_mm_cmpeq_ps(_mm_setzero_ps(), x), len));
        p1 = _mm_mul_ps(d, Rcp2_sv(Splat_sv(length)));
    }
}


// The original negates the direction per element by subtracting it from a zero vector it keeps
// in a stack slot; the equivalent source below is the shape that compiles to it.
struct SegSide { char m[0x40]; void SetCross(const __m128* b); };
// @ 0x012018f0
void SegVolume::ApplyAll(int flip, const __m128 *v)
{
    if (flip != 0)
    {
        for (int i = 0; i < *(int *)(m + 0x130); i++)
            ((SegSide*)(m + 0x10))[i].SetCross(v);
    }
    else
    {
        for (int i = 0; i < *(int *)(m + 0x130); i++)
        {
            __m128 nv = _mm_sub_ps(_mm_setzero_ps(), *v);
            ((SegSide*)(m + 0x10))[i].SetCross(&nv);
        }
    }
}

// Identity frame + volume-class init.  The retail body keeps `this` in eax throughout and returns it.
extern "C" int g_171e598[];   // 0x0171e598: 4-byte table entries indexed by idx

// @ 0x01201980
SegVolume *SegVolume::Init(int idx)
{
    char *base = (char *)m;
    union { float f[4]; __m128 v; } u;
    int t = g_171e598[idx];
    u.f[0] = 1.0f; u.f[1] = 0.0f; u.f[2] = 0.0f; u.f[3] = 0.0f;
    __m128 r0 = u.v;
    u.f[1] = 1.0f; u.f[0] = 0.0f; u.f[2] = 0.0f; u.f[3] = 0.0f;
    __m128 r1 = u.v;
    *(int *)(base + 0x40) = t;
    *(int *)(base + 0x54) = 0;
    *(int *)(base + 0x58) = 0;
    u.f[2] = 1.0f; u.f[0] = 0.0f; u.f[1] = 0.0f; u.f[3] = 0.0f;
    __m128 r2 = u.v;
    __m128 r3 = _mm_setzero_ps();
    // Codegen marker, never runs: taking r3's address keeps the zero row in its own register beside r2.
    int marker = 0;
    if (marker) SetCross(&r3);
    *(float *)(base + 0x50) = 0.0f;
    *(int *)(base + 0x5c) = 1;
    *(__m128 *)(base + 0x00) = r0;
    *(__m128 *)(base + 0x10) = r1;
    *(__m128 *)(base + 0x20) = r2;
    *(__m128 *)(base + 0x30) = r3;
    return this;
}

// Ray/segment vs triangle (P + s*D against triangle V0,A,B).
//   c1  = cross(D, B - V0),  det = (A - V0).c1
//   t1  = (P - V0).c1       t2 = D.cross(P - V0, A - V0)     t3 = (B - V0).cross(P - V0, A - V0)
// The det/t1/t2 range tests run on the unnormalised barycentrics; the surviving hits are divided by det.
// out+0x40 receives the raw t3 before its range test.  ^0x30 = {t1,t2,0,t1}/det, ^0x10 = P + D*(t3/det),
// ^0x40 = t3/det.
// @ 0x01201a20
int __cdecl FUN_01201a20(void *out, float *P, float *D, float *V0, float *A, float *B)
{
    char *o = (char *)out;
    __m128 v0 = _mm_loadu_ps(V0);
    __m128 dv = _mm_loadu_ps(D);
    __m128 bv = _mm_sub_ps(_mm_loadu_ps(B), v0);
    __m128 c1 = Cross_sv(dv, bv);
    __m128 av = _mm_sub_ps(_mm_loadu_ps(A), v0);
    float det = Get0_sv(Dot3_sv(av, c1));
    if (!(det > 9.99999993922529e-09f))
        return 0;

    float lo = det * -9.999999747378752e-06f;
    float hi = det - lo;

    __m128 rv = _mm_sub_ps(_mm_loadu_ps(P), v0);
    float t1 = Get0_sv(Dot3_sv(rv, c1));
    if (!(t1 >= lo) || !(hi >= t1))
        return 0;

    __m128 c2 = Cross_sv(rv, av);
    float t2 = Get0_sv(Dot3_sv(dv, c2));
    if (!(t2 >= lo) || !(hi >= t2 + t1))
        return 0;

    float t3 = Get0_sv(Dot3_sv(bv, c2));
    *(float *)(o + 0x40) = t3;
    if (!(t3 >= lo) || !(hi >= t3))
        return 0;

    float r = Get0_sv(Rcp2_sv(_mm_set1_ps(det)));
    float q = r * t3;
    *(float *)(o + 0x40) = q;
    _mm_storeu_ps((float *)(o + 0x10),
                  _mm_add_ps(_mm_loadu_ps(P), _mm_mul_ps(dv, _mm_set1_ps(q))));

    float a1 = r * t1;
    float a2 = r * t2;
    float quad[4];
    quad[0] = a1;
    quad[1] = a2;
    quad[2] = 0.0f;
    quad[3] = a1;
    _mm_storeu_ps((float *)(o + 0x30), _mm_loadu_ps(quad));
    return 1;
}

// Closest point on triangle (V0, V1, V2) to point P; returns the Voronoi-region code (0..6) and writes the
// barycentric weights to *outS / *outT and V0 + s*(V1-V0) + t*(V2-V0) to outVec[0..3].
// Retail passes V0/V1/V2 in ecx/eax/edx (a register convention); this form takes all seven pointers as
// ordinary arguments in that same logical order.
// @ 0x01201c70
int __cdecl FUN_01201c70(float *v0, float *v1, float *v2,
                         float *outVec, float *outS, float *outT, float *P)
{
    float v00 = v0[0], v01 = v0[1], v02 = v0[2], v03 = v0[3];
    float v10 = v1[0], v11 = v1[1], v12 = v1[2], v13 = v1[3];
    float v20 = v2[0], v21 = v2[1], v22 = v2[2], v23 = v2[3];

    float d1x = v10 - v00, d1y = v11 - v01, d1z = v12 - v02;
    float d2x = v20 - v00, d2y = v21 - v01, d2z = v22 - v02;
    float px = v00 - P[0], py = v01 - P[1], pz = v02 - P[2];

    float a = d1x * d1x + (d1y * d1y + d1z * d1z);
    float b = d1x * d2x + (d1y * d2y + d1z * d2z);
    float c = d2x * d2x + (d2y * d2y + d2z * d2z);
    float d = d1x * px + (d1y * py + d1z * pz);
    float e = d2x * px + (d2y * py + d2z * pz);

    float det = c * a - b * b;
    float sdet = e * b - d * c;
    float tdet = d * b - e * a;

    float s = 0.0f, t = 0.0f;
    unsigned code;

    // The decision tree picks the Voronoi region; `break` leaves it once the code is known.
    do
    {
        if (det >= 0.37547844648361206f)
        {
            if (tdet + sdet <= det)
            {
                if (0.0f <= sdet)
                {
                    if (0.0f <= tdet)
                    {
                        code = 3;
                        break;
                    }
                    if (0.0f < 0.0f - d)
                    {
                        code = 0;
                        break;
                    }
                }
                else if (0.0f - e <= 0.0f)
                {
                    code = 0;
                    break;
                }
                code = 1;
            }
            else
            {
                if (0.0f <= sdet)
                {
                    if (tdet < 0.0f)
                    {
                        if (e + b <= d + a)
                        {
                            code = 2;
                            break;
                        }
                        code = 0;
                        break;
                    }
                }
                else
                {
                    if (e + c < d + b)
                    {
                        code = 1;
                        break;
                    }
                }
                code = 2;
            }
        }
        else
        {
            float v = (a - b * 2.0f) + c;
            if (a <= c)
            {
                if (c <= v)
                {
                    code = 2;
                    break;
                }
                code = 1;
            }
            else
            {
                if (a <= v)
                {
                    code = 2;
                    break;
                }
                code = 0;
            }
        }
    } while (0);

    if (code == 0)
    {
        if (d < 0.0f)
        {
            if (a <= 0.0f - d)
            {
                s = 1.0f;
                code = 1;
            }
            else
            {
                s = 0.0f - d / a;
                code = 3;
            }
        }
        else
        {
            code = 0;
        }
        t = 0.0f;
    }
    else if (code == 1)
    {
        if (0.0f <= e)
        {
            code = 0;
            t = 0.0f;
        }
        else if (0.0f - e < c)
        {
            t = 0.0f - e / c;
            code = 4;
        }
        else
        {
            t = 1.0f;
            code = 2;
        }
    }
    else if (code == 2)
    {
        float x = ((e + c) - b) - d;
        if (0.0f < x)
        {
            float v = (a - b * 2.0f) + c;
            if (x < v)
            {
                s = x / v;
                t = 1.0f - s;
                code = 5;
            }
            else
            {
                s = 1.0f;
                t = 0.0f;
                code = 1;
            }
        }
        else
        {
            t = 1.0f;
            code = 2;
        }
    }
    else
    {
        float r = Get0_sv(Rcp2_sv(_mm_set1_ps(det)));
        s = r * sdet;
        t = r * tdet;
        code = 6;
    }

    *outS = s;
    *outT = t;
    outVec[0] = (v0[0] + d1x * s) + d2x * t;
    outVec[1] = (v0[1] + d1y * s) + d2y * t;
    outVec[2] = (v0[2] + d1z * s) + d2z * t;
    outVec[3] = (v03 + (v13 - v03) * s) + (v23 - v03) * t;
    return (int)code;
}

// ---------------------------------------------------------------------------------------------
// TriangleVolume (0x01202020 .. 0x01202af0), RenderWare 4 core built with the VC .NET 2003 toolset.

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

union Vec4Access_tv {
    __m128 v;
    float f[4];
};

static __forceinline float Get0_tv(__m128 v)
{
    Vec4Access_tv a;
    a.v = v;
    return a.f[0];
}
static __forceinline __m128 Splat_tv(float f) { return _mm_set_ps1(f); }
static __forceinline __m128 SplatX_tv(__m128 v) { return _mm_shuffle_ps(v, v, 0x00); }

// four identical lanes built through the stack (the retail splats the triangle radius this way)
static __forceinline __m128 Splat4_tv(float f)
{
    Vec4Access_tv a;
    a.f[0] = f; a.f[1] = f; a.f[2] = f; a.f[3] = f;
    return a.v;
}

// ((x*x' + y*y') + z*z'), splatted into every lane
static __forceinline __m128 Dot3_tv(__m128 a, __m128 b)
{
    __m128 m = _mm_mul_ps(a, b);
    return SplatX_tv(_mm_add_ps(m, _mm_add_ps(_mm_shuffle_ps(m, m, 1), _mm_shuffle_ps(m, m, 2))));
}

// The retail lowers the float min/max used by the interval builders to a branchless sign-mask
// select (subss / sar 31 / not / and / or): the result is `a` when the sign bit of (a-b) is set,
// else `b`.  A C ternary lowers differently and on a +/-0 tie selects the wrong zero.
union FloatBits_tv {
    float f;
    int i;
};
static __forceinline float SignMaskMin_tv(float a, float b)
{
    FloatBits_tv d, fa, fb, r;
    d.f = a - b;
    const int m = d.i >> 31;
    fa.f = a;
    fb.f = b;
    r.i = (~m & fb.i) | (m & fa.i);
    return r.f;
}
static __forceinline float SignMaskMax_tv(float a, float b)
{
    FloatBits_tv d, fa, fb, r;
    d.f = a - b;
    const int m = d.i >> 31;
    fa.f = a;
    fb.f = b;
    r.i = (~m & fa.i) | (m & fb.i);
    return r.f;
}

// affine point transform: ((m0*x + m1*y) + m2*z) + m3, splatting each component straight out of
// memory the way the retail does (movss [mem] ; shufps x,x,0)
static __forceinline __m128 TransformPoint_tv(const __m128 *m, const float *p)
{
    return _mm_add_ps(_mm_add_ps(_mm_add_ps(
        _mm_mul_ps(m[0], _mm_set_ps1(p[0])),
        _mm_mul_ps(m[1], _mm_set_ps1(p[1]))),
        _mm_mul_ps(m[2], _mm_set_ps1(p[2]))), m[3]);
}

typedef rw::math::vpu::Matrix44Affine Matrix44Affine;   // +0x00 .. +0x3f, row-major, row 3 = translation

// Swept AABB: mn +0x00, extent +0x10, reciprocal extent +0x20, reference point +0x30.
struct AABB {
    __m128 mn;   // +0x00
    __m128 mx;   // +0x10
    __m128 rcp;  // +0x20
    __m128 ref;  // +0x30
    AABB* Transform(AABB* out, const Matrix44Affine* xf);                                    // 0x01204780
    void  BuildSwept(const float* a2, const float* a3, const float* a4, const float* a5);    // 0x01204890
    AABB* BuildSwept2(const float* a2, const float* a3, const float* a4);                    // 0x012049e0
    int   GetInterval(float* p2, float* p3, const float* a4);                                // 0x01204a50
};

// The triangle volume.  +0x00/+0x10/+0x20 vertices, +0x30 normal, +0x40 type word, +0x44 word,
// +0x50 radius, +0x5c flags (bit 1 = normal dirty).
struct SPMeshFrame;
struct VolumeCastResult;

// The triangle volume.  +0x00/+0x10/+0x20 vertices, +0x30 normal, +0x40 type word, +0x44 word,
// +0x50 radius, +0x5c flags (bit 1 = normal dirty).
class TriangleVolume_s0120_1810 {
public:
    unsigned char m[0x60];
    void GetWorldNormal(__m128 *normal, const void *xf) const;                        // 0x01202020
    void GetWorldVertices(__m128 *v0, __m128 *v1, __m128 *v2, const void *xf) const;  // 0x01202160
    int  GetAABB(const void *xf, int unused, AABB *out) const;                        // 0x012022b0
};

class cPickQueryItem_540 {
public:
    unsigned char m[0x60];
    void GetWorldVertices(__m128 *v0, __m128 *v1, __m128 *v2, const void *xf) const;  // 0x01202160
    void GetWorldNormal(__m128 *normal, const void *xf) const { ((const TriangleVolume_s0120_1810*)this)->GetWorldNormal(normal, xf); }
    void BuildFrame(SPMeshFrame *o, const void *xf) const;                     // 0x01202ca0
    int  LinearCast(const __m128 *from, const __m128 *to, const void *xf, VolumeCastResult *out) const;   // 0x01203ee0
    int  GetAABB(const void *xf, int unused, AABB *out) const;                        // 0x012022b0
};

// cross(a, b)
static __forceinline __m128 Cross_tv(__m128 a, __m128 b)
{
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 9), _mm_shuffle_ps(b, b, 0x12)),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, 0x12), _mm_shuffle_ps(b, b, 9)));
}

// two Newton-Raphson steps of rsqrt
static __forceinline __m128 Rsqrt2_tv(__m128 x)
{
    const __m128 half = Splat_tv(0.5f);
    const __m128 one = Splat_tv(1.0f);
    __m128 r = _mm_rsqrt_ps(x);
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(x, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(x, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    return r;
}

// the 3x3 (no translation) variant of the point transform
static __forceinline __m128 RotatePoint3_tv(const __m128 *m, const float *p)
{
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(m[0], _mm_set_ps1(p[0])),
                                 _mm_mul_ps(m[1], _mm_set_ps1(p[1]))),
                      _mm_mul_ps(m[2], _mm_set_ps1(p[2])));
}


// The three vertices, transformed by the full 4x4 affine `xf` when one is given.
// @ 0x01202160
void cPickQueryItem_540::GetWorldVertices(__m128 *v0, __m128 *v1, __m128 *v2, const void *xf) const
{
    char *base = (char *)m;
    if (xf)
    {
        const __m128 *mm = (const __m128 *)xf;
        *v0 = TransformPoint_tv(mm, (const float *)(base + 0x00));
        *v1 = TransformPoint_tv(mm, (const float *)(base + 0x10));
        *v2 = TransformPoint_tv(mm, (const float *)(base + 0x20));
    }
    else
    {
        *v0 = *(__m128 *)(base + 0x00);
        *v1 = *(__m128 *)(base + 0x10);
        *v2 = *(__m128 *)(base + 0x20);
    }
}

// Create a triangle volume in place: `*pp` must already point at storage; init it as a 3-vertex volume,
// store the three vertices, zero the radius, set the type word to 0xf and mark the normal dirty.
// @ 0x01202260
cPickQueryItem_540 *FUN_01202260(cPickQueryItem_540 **pp, const __m128 *a, const __m128 *b, const __m128 *c)
{
    cPickQueryItem_540 *t = *pp;
    if (t)
    {
        ((SegVolume*)t)->Init(3);
        *(float *)(t->m + 0x50) = 0.0f;
        *(int *)(t->m + 0x44) = 0xf;
        *(__m128 *)(t->m + 0x00) = *a;
        *(__m128 *)(t->m + 0x10) = *b;
        *(__m128 *)(t->m + 0x20) = *c;
        _ReadWriteBarrier();
        *(unsigned int *)(t->m + 0x5c) |= 2;
        return t;
    }
    return 0;
}

// AABB of the (optionally transformed) triangle, inflated by the volume radius.  The middle
// argument is never read by the retail body.
// @ 0x012022b0
int cPickQueryItem_540::GetAABB(const void *xf, int unused, AABB *out) const
{
    (void)unused;
    char *base = (char *)m;
    __m128 p0, p1, p2;
    if (xf)
    {
        const __m128 *mm = (const __m128 *)xf;
        p0 = TransformPoint_tv(mm, (const float *)(base + 0x00));
        p1 = TransformPoint_tv(mm, (const float *)(base + 0x10));
        p2 = TransformPoint_tv(mm, (const float *)(base + 0x20));
    }
    else
    {
        p0 = *(__m128 *)(base + 0x00);
        p1 = *(__m128 *)(base + 0x10);
        p2 = *(__m128 *)(base + 0x20);
    }
    _mm_store_ps((float *)&out->mn, _mm_min_ps(p0, _mm_min_ps(p1, p2)));
    out->mx = _mm_max_ps(p0, _mm_max_ps(p1, p2));
    const __m128 r = Splat4_tv(*(const float *)(base + 0x50));
    _mm_store_ps((float *)&out->mn, _mm_sub_ps(_mm_load_ps((const float *)&out->mn), r));
    out->mx = _mm_add_ps(out->mx, r);
    return 1;
}

static __forceinline float AbsF_tv(float x)
{
    unsigned u = *(const unsigned *)&x & 0x7fffffffu;
    return *(const float *)&u;
}

// Build the three plane records for a triangle from a direction.  `param_1` is the 8x16-byte triangle record,
// `param_2` a sign selector, `param_3` the direction and `param_4` the grid volume.  Emits up to three 0x40-byte
// records, sets the volume's result word, header vector and count, then lets ApplyAll re-derive every record's
// cross vector.
// @ 0x012023f0
void FUN_012023f0(const float *param_1, unsigned int param_2, const float *param_3, SegVolume *param_4)
{
    char *out = (char *)param_4->m;
    __m128 n = *(__m128 *)param_3;
    __m128 zero = _mm_setzero_ps();
    float d = Get0_tv(Dot3_tv(n, *(__m128 *)(param_1 + 4)));
    if (AbsF_tv(d) > 0.95f)
    {
        if ((d < 0.0f) == param_2)
        {
            *(__m128 *)(out + 0x10) = *(__m128 *)(param_1 + 0);
            *(__m128 *)(out + 0x20) = *(__m128 *)(param_1 + 0x10);
            *(__m128 *)(out + 0x30) = zero;
            *(float *)(out + 0x40) = param_1[0x1c];
            *(__m128 *)(out + 0x50) = *(__m128 *)(param_1 + 8);
            *(__m128 *)(out + 0x60) = *(__m128 *)(param_1 + 0x14);
            *(__m128 *)(out + 0x70) = zero;
            *(float *)(out + 0x80) = param_1[0x1d];
            *(__m128 *)(out + 0x90) = *(__m128 *)(param_1 + 0xc);
            *(__m128 *)(out + 0xa0) = *(__m128 *)(param_1 + 0x18);
            *(__m128 *)(out + 0xb0) = zero;
            *(float *)(out + 0xc0) = param_1[0x1e];
            *(int *)(out + 0x00) = 8;
        }
        else
        {
            *(__m128 *)(out + 0x10) = *(__m128 *)(param_1 + 0);
            *(__m128 *)(out + 0x20) = _mm_sub_ps(zero, *(__m128 *)(param_1 + 0x18));
            *(__m128 *)(out + 0x30) = zero;
            *(float *)(out + 0x40) = param_1[0x1e];
            *(__m128 *)(out + 0x50) = *(__m128 *)(param_1 + 0xc);
            *(__m128 *)(out + 0x60) = _mm_sub_ps(zero, *(__m128 *)(param_1 + 0x14));
            *(__m128 *)(out + 0x70) = zero;
            *(float *)(out + 0x80) = param_1[0x1d];
            *(__m128 *)(out + 0x90) = *(__m128 *)(param_1 + 8);
            *(__m128 *)(out + 0xa0) = _mm_sub_ps(zero, *(__m128 *)(param_1 + 0x10));
            *(__m128 *)(out + 0xb0) = zero;
            *(float *)(out + 0xc0) = param_1[0x1c];
            *(int *)(out + 0x00) = 0;
        }
        *(__m128 *)(out + 0x110) = *(__m128 *)(param_1 + 4);
        *(int *)(out + 0x130) = 3;
        param_4->ApplyAll((int)param_2, (const __m128 *)param_3);
        return;
    }

    bool found = false;
    unsigned int idx = 0;
    for (unsigned int i = 0; i < 3; i++)
    {
        if (AbsF_tv(Get0_tv(Dot3_tv(n, *(__m128 *)(param_1 + 0x10 + 4 * i)))) < 0.05f)
        {
            found = true;
            idx = i;
        }
    }
    if (found)
    {
        if (idx == 0)
        {
            if (Get0_tv(Dot3_tv(*(__m128 *)(param_1 + 0), n)) > Get0_tv(Dot3_tv(*(__m128 *)(param_1 + 0xc), n)))
            {
                *(__m128 *)(out + 0x10) = *(__m128 *)(param_1 + 0);
                *(__m128 *)(out + 0x20) = *(__m128 *)(param_1 + 0x10);
                *(__m128 *)(out + 0x30) = zero;
                *(float *)(out + 0x40) = param_1[0x1c];
                *(int *)(out + 0x130) = 1;
                *(int *)(out + 0x00) = 6;
                param_4->ApplyAll((int)param_2, (const __m128 *)param_3);
                return;
            }
            *(int *)(out + 0x130) = 0;
            *(__m128 *)(out + 0x120) = *(__m128 *)(param_1 + 0xc);
            *(int *)(out + 0x00) = 3;
            param_4->ApplyAll((int)param_2, (const __m128 *)param_3);
            return;
        }
        if (idx == 1)
        {
            if (Get0_tv(Dot3_tv(*(__m128 *)(param_1 + 8), n)) > Get0_tv(Dot3_tv(*(__m128 *)(param_1 + 0), n)))
            {
                *(__m128 *)(out + 0x10) = *(__m128 *)(param_1 + 8);
                *(__m128 *)(out + 0x20) = *(__m128 *)(param_1 + 0x14);
                *(__m128 *)(out + 0x30) = zero;
                *(float *)(out + 0x40) = param_1[0x1d];
                *(int *)(out + 0x130) = 1;
                *(int *)(out + 0x00) = 4;
                param_4->ApplyAll((int)param_2, (const __m128 *)param_3);
                return;
            }
            *(int *)(out + 0x130) = 0;
            *(__m128 *)(out + 0x120) = *(__m128 *)(param_1 + 0);
            *(int *)(out + 0x00) = 1;
            param_4->ApplyAll((int)param_2, (const __m128 *)param_3);
            return;
        }
        if (Get0_tv(Dot3_tv(*(__m128 *)(param_1 + 0xc), n)) > Get0_tv(Dot3_tv(*(__m128 *)(param_1 + 8), n)))
        {
            *(__m128 *)(out + 0x10) = *(__m128 *)(param_1 + 0xc);
            *(__m128 *)(out + 0x20) = *(__m128 *)(param_1 + 0x18);
            *(__m128 *)(out + 0x30) = zero;
            *(float *)(out + 0x40) = param_1[0x1e];
            *(int *)(out + 0x130) = 1;
            *(int *)(out + 0x00) = 2;
            param_4->ApplyAll((int)param_2, (const __m128 *)param_3);
            return;
        }
        *(int *)(out + 0x130) = 0;
        *(__m128 *)(out + 0x120) = *(__m128 *)(param_1 + 8);
        *(int *)(out + 0x00) = 5;
        param_4->ApplyAll((int)param_2, (const __m128 *)param_3);
        return;
    }

    *(int *)(out + 0x130) = 0;
    *(__m128 *)(out + 0x120) = *(__m128 *)(param_1 + 0);
    *(int *)(out + 0x00) = 1;
    float best = Get0_tv(Dot3_tv(*(__m128 *)(param_1 + 0), n));
    float d2 = Get0_tv(Dot3_tv(*(__m128 *)(param_1 + 8), n));
    if (best < d2)
    {
        *(__m128 *)(out + 0x120) = *(__m128 *)(param_1 + 8);
        *(int *)(out + 0x00) = 5;
        best = d2;
    }
    if (best < Get0_tv(Dot3_tv(*(__m128 *)(param_1 + 0xc), n)))
    {
        *(__m128 *)(out + 0x120) = *(__m128 *)(param_1 + 0xc);
        *(int *)(out + 0x00) = 3;
    }
    param_4->ApplyAll((int)param_2, (const __m128 *)param_3);
}

// Interval of one point against a row set: project `p` onto the three rows at +0x00 / +0x20 / +0x30 of
// `m` and return [min, min(max, d2)].
// @ 0x01202960
void FUN_01202960(const float *m, const float *p, unsigned int *out)
{
    const __m128 v = *(const __m128 *)p;
    const float d0 = Get0_tv(Dot3_tv(v, *(const __m128 *)(m + 0)));
    const float d1 = Get0_tv(Dot3_tv(v, *(const __m128 *)(m + 8)));
    const float d2 = Get0_tv(Dot3_tv(v, *(const __m128 *)(m + 0xc)));
    const float mn = SignMaskMin_tv(d0, d1);
    ((float *)out)[0] = SignMaskMin_tv(mn, d2);
    const float mx = SignMaskMax_tv(d0, d1);
    ((float *)out)[1] = SignMaskMax_tv(mx, d2);
}

// The same interval, run over `count` points striding 0x10 bytes, writing two floats per point 0x10
// bytes apart.
static __forceinline void ProjectInterval_tv(const float *m, const __m128& v, float *out)
{
    const float d0 = Get0_tv(Dot3_tv(v, *(const __m128 *)(m + 0)));
    const float d1 = Get0_tv(Dot3_tv(v, *(const __m128 *)(m + 8)));
    const float d2 = Get0_tv(Dot3_tv(v, *(const __m128 *)(m + 0xc)));
    const float mn = SignMaskMin_tv(d0, d1);
    out[0] = SignMaskMin_tv(mn, d2);
    const float mx = SignMaskMax_tv(d0, d1);
    out[1] = SignMaskMax_tv(mx, d2);
}
// @ 0x01202af0
void FUN_01202af0(const float *m, const float *p, unsigned int count, const float *out)
{
    for (unsigned int i = 0; i < count; ++i)
        ProjectInterval_tv(m, *(const __m128 *)(&p[i * 4]), &((float *)out)[i * 4]);
}

// Four-point edge frame: two helper calls, then three normalised edge vectors (p2-p0, p3-p2, p0-p3) with their
// reciprocal lengths, plus four callback pointers and a back pointer to the owner.
// Callbacks installed by the edge-frame routine (addresses only, never called).
void FUN_011fb220();

// Horizontal sum of the four squared lanes, broadcast to every lane (SSE-1 shuffle/add, exactly as emitted by
// the original).
static __forceinline __m128 LaneSum(const __m128& v)
{
    __m128 sq = _mm_mul_ps(v, v);
    __m128 hi = _mm_shuffle_ps(sq, sq, 2);
    __m128 lo = _mm_shuffle_ps(sq, sq, 1);
    lo = _mm_add_ps(lo, hi);
    sq = _mm_add_ps(sq, lo);
    return _mm_shuffle_ps(sq, sq, 0);
}

// Normalise one edge in place.  `rlen` keeps len^2 while the edge is degenerate and the reciprocal length
// otherwise (the original stores both into the same slot).
static __forceinline void NormaliseEdge(__m128& v, float& rlen)
{
    float len2 = Get0_tv(LaneSum(v));
    rlen = len2;
    if (len2 > 1.1920929e-07f) {
        __m128 len = _mm_set1_ps(len2);
        __m128 one = _mm_set1_ps(1.0f);
        __m128 half = _mm_set1_ps(0.5f);
        __m128 r = _mm_rsqrt_ps(len);
        r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(len, _mm_mul_ps(r, r))),
                                     _mm_mul_ps(r, half)));
        r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(len, _mm_mul_ps(r, r))),
                                     _mm_mul_ps(r, half)));
        __m128 t = _mm_andnot_ps(_mm_cmpeq_ps(_mm_setzero_ps(), len), _mm_mul_ps(len, r));
        float recip = Get0_tv(t);
        rlen = recip;
        v = _mm_div_ps(v, _mm_set1_ps(recip));
    }
}

struct SPMeshFrame {
    __m128 p0;            // +0x00
    __m128 p1;            // +0x10
    __m128 p2;            // +0x20
    __m128 p3;            // +0x30
    __m128 e0;            // +0x40  p2 - p0, normalised
    __m128 e1;            // +0x50  p3 - p2, normalised
    __m128 e2;            // +0x60  p0 - p3, normalised
    float  r0;            // +0x70  reciprocal length of e0 (len^2 when degenerate)
    float  r1;            // +0x74
    float  r2;            // +0x78
    uint32_t    id7c;          // +0x7c
    const void*  owner;   // +0x80  == this
    uint32_t    m84;           // +0x84
    uint32_t    live;          // +0x88  always 1
    uint32_t    count;         // +0x8c  always 3
    void (*cb0)();        // +0x90
    void (*cb1)();        // +0x94
    void (*cb2)();        // +0x98
    void (*cb3)();        // +0x9c
};

// @ 0x01202ca0
void cPickQueryItem_540::BuildFrame(SPMeshFrame* o, const void* xf) const
{
    GetWorldVertices(&o->p0, &o->p3, &o->p2, xf);
    GetWorldNormal(&o->p1, xf);

    o->e0 = _mm_sub_ps(o->p2, o->p0);
    NormaliseEdge(o->e0, o->r0);

    o->e1 = _mm_sub_ps(o->p3, o->p2);
    NormaliseEdge(o->e1, o->r1);

    o->e2 = _mm_sub_ps(o->p0, o->p3);
    NormaliseEdge(o->e2, o->r2);

    o->live  = 1;
    o->count = 3;
    o->owner = this;
    o->id7c  = *(const uint32_t*)(m + 0x50);
    o->cb0 = (void (*)())FUN_012023f0;
    o->cb1 = (void (*)())FUN_01202960;
    o->cb2 = (void (*)())FUN_01202af0;
    o->cb3 = FUN_011fb220;
}

// ---------------------------------------------------------------------------------------------
// Segment triple (0x01202fd0)

// SP::Segment -- 16-byte aligned: three 16-byte points plus a trailing tag dword.
// Only the 0x34 live bytes are copied out (the alignment padding is not).

struct SegBlock {
    uint8_t    pad00[0x10];   // +0x00
    SPSegment  seg0;          // +0x10
    SPSegment  seg1;          // +0x50
    SPSegment  seg2;          // +0x90
    uint8_t    padD0[0x60];   // +0xd0
    uint32_t   count;         // +0x130
};

struct SegSrc {
    __m128 v0;                // +0x00
    __m128 v1;                // +0x10
    __m128 v2;                // +0x20

    uint32_t Build3(uint32_t a1, uint32_t a2, SegBlock* out);
};

// @ 0x01202fd0
uint32_t SegSrc::Build3(uint32_t a1, uint32_t a2, SegBlock* out)
{
    __m128 v[3];
    v[0] = this->v0;
    v[1] = this->v1;
    v[2] = this->v2;
    SPSegment s0, s1, s2;
    SPSegment* p;

    p = s0.Build(v[0], v[1]);
    out->seg0.p0 = p->p0;
    out->seg0.p1 = p->p1;
    out->seg0.p2 = p->p2;
    out->seg0.tag = p->tag;

    p = s1.Build(v[1], v[2]);
    out->seg1.p0 = p->p0;
    out->seg1.p1 = p->p1;
    out->seg1.p2 = p->p2;
    out->seg1.tag = p->tag;

    p = s2.Build(v[2], v[0]);
    out->seg2.p0 = p->p0;
    out->seg2.p1 = p->p1;
    out->seg2.p2 = p->p2;
    out->seg2.tag = p->tag;

    out->count = 3;
    return 1;
}

// |x| + |y| + |z| of a vector, summed as (z + y) + x.
static __forceinline __m128 Splat_s03110(float f) { return _mm_set_ps1(f); }
static __forceinline float LaneX(__m128 v) { return v.m128_f32[0]; }
static __forceinline float LaneY(__m128 v) { return v.m128_f32[1]; }
static __forceinline float LaneZ(__m128 v) { return v.m128_f32[2]; }

// @ 0x012030c0
static __declspec(noinline) float AbsSum3(const __m128& v)
{
    __m128 a = _mm_max_ps(_mm_mul_ps(Splat_s03110(-1.0f), v), v);
    return LaneX(a) + LaneY(a) + LaneZ(a);
}

// ---------------------------------------------------------------------------------------------
// Swept sphere vs triangle (0x01203110), the static helper of TriangleVolume::LinearCast.
// Moller-Trumbore with the sphere radius as tolerance: reject when the start is more than `radius` behind the
// plane or the ray misses the triangle grown by radius * |edge cross|_1; cast the plane shifted by the radius
// for a face hit; else take the closest point to the start (a penetration when the sphere already overlaps) and
// walk up to 5 steps over the triangle's vertices (ray vs sphere) and edges (ray vs capsule).  Features: 0..2
// vertices, 3 = v0v1, 4 = v0v2, 5 = v1v2, 6 = face.  out: +0x10 position, +0x20 normal, +0x30 feature
// coordinates, +0x40 fraction.

extern float gVolumeCastEpsilon;        // 0x0171e520 (.bss, set at runtime)

struct Real {           // float passed by value as a 4-byte struct (integer push)
    float f;
};
static __forceinline Real MakeReal_sl(float x) { Real r; r.f = x; return r; }

struct CastFraction {   // hit parameter as numerator / denominator
    float num, den;
};

// rw::math::vpu::Vector3 stores through its vector and reads it back.
inline rw::math::vpu::Vector3& rw::math::vpu::Vector3::operator=(__m128 const& v) { mV = v; return *this; }
inline rw::math::vpu::Vector3::operator __m128 const&() const { return mV; }

struct VolumeCastResult {
    const void* mpVolume;           // +0x00
    uint32_t pad[3];
    rw::math::vpu::Vector3 mPosition;  // +0x10
    rw::math::vpu::Vector3 mNormal;    // +0x20
    rw::math::vpu::Vector3 mFeature;   // +0x30
    float mFraction;                // +0x40
};

// ray from+dir*t vs sphere(center, radius); returns <0 on error, else #roots (cdecl)
int rwcSphereLineSegIntersect(CastFraction* t, const __m128* from, const __m128* dir, const __m128* center, float radius);   // 0x01206cd0
// ray vs capsule around the segment point + s*axis (cdecl)
extern "C" int __cdecl FUN_01205a30(CastFraction* t, const __m128* from, const __m128* dir, const __m128* point, const __m128* axis, Real axisLength2, Real radius, int a, int b);   // 0x01205a30

static __forceinline __m128 Splat_sl(float f) { return _mm_set_ps1(f); }
static __forceinline __m128 SplatX_sl(__m128 v) { return _mm_shuffle_ps(v, v, 0x00); }

union Vec4Access_sl {
    __m128 v;
    float f[4];
};
static __forceinline float Get_sl(__m128 v, int i)
{
    Vec4Access_sl a;
    a.v = v;
    return a.f[i];
}
static __forceinline __m128 Vector4_sl(float x, float y, float z, float w)
{
    Vec4Access_sl a;
    a.f[0] = x;
    a.f[1] = y;
    a.f[2] = z;
    a.f[3] = w;
    return a.v;
}

// broadcast x*x' + (y*y' + z*z')
static __forceinline __m128 Dot3_sl(__m128 a, __m128 b)
{
    __m128 x2 = _mm_mul_ps(a, b);
    __m128 r = _mm_add_ps(x2, _mm_add_ps(_mm_shuffle_ps(x2, x2, 1), _mm_shuffle_ps(x2, x2, 2)));
    return SplatX_sl(r);
}

// a x b = a.yzx * b.zxy - b.yzx * a.zxy
static __forceinline __m128 Cross_sl(__m128 a, __m128 b)
{
    __m128 c0 = _mm_mul_ps(_mm_shuffle_ps(b, b, 0x09), _mm_shuffle_ps(a, a, 0x12));
    __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(a, a, 0x09), _mm_shuffle_ps(b, b, 0x12));
    return _mm_sub_ps(c1, c0);
}

// two Newton-Raphson steps of rcp
static __forceinline __m128 Reciprocal_sl(float f)
{
    const __m128 two = Splat_sl(2.0f);
    __m128 x = Splat_sl(f);
    __m128 r = _mm_rcp_ps(x);
    r = _mm_mul_ps(_mm_sub_ps(two, _mm_mul_ps(r, x)), r);
    r = _mm_mul_ps(_mm_sub_ps(two, _mm_mul_ps(r, x)), r);
    return r;
}

// two Newton-Raphson steps of rsqrt, then d * (1/|d|)
static __forceinline __m128 Normalize3_sl(__m128 d)
{
    const __m128 half = Splat_sl(0.5f);
    const __m128 one = Splat_sl(1.0f);
    __m128 len2 = Dot3_sl(d, d);
    __m128 r = _mm_rsqrt_ps(len2);
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(len2, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(len2, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    return _mm_mul_ps(d, r);
}

// |x| + |y| + |z| summed as (|z| + |y|) + |x|
static __forceinline float AbsSum3Inline_sl(const __m128& v)
{
    __m128 a = _mm_max_ps(_mm_mul_ps(Splat_sl(-1.0f), v), v);
    return Get_sl(a, 0) + Get_sl(a, 1) + Get_sl(a, 2);
}

// @ 0x01203110
static int SphereTriangleLinearCast(const __m128& from, VolumeCastResult* out, const __m128& sweep,
                                    const __m128& v0, const __m128& v1, const __m128& v2, Real radiusArg)
{
    const float radius = radiusArg.f;
    out->mFraction = 0.0f;
    __m128 e1 = _mm_sub_ps(v1, v0);
    __m128 e2 = _mm_sub_ps(v2, v0);
    __m128 start = _mm_sub_ps(from, v0);
    __m128 dir = sweep;

    // determinant and side of the triangle
    __m128 p = Cross_sl(dir, e2);
    float det = Get_sl(Dot3_sl(e1, p), 0);
    float sign = 1.0f;
    int iterations = 5;
    if (0.0f > det) {
        sign = -1.0f;
        det = 0.0f - det;
    }

    // start more than radius behind the plane
    __m128 normal = out->mNormal;
    if (0.0f - radius > Get_sl(Dot3_sl(normal, start), 0) * sign)
        return 0;

    // barycentric bounds grown by the radius
    float u = Get_sl(Dot3_sl(start, p), 0) * sign;
    float uTolerance = AbsSum3Inline_sl(p) * radius;
    if (0.0f - uTolerance > u)
        return 0;
    if (u > uTolerance + det)
        return 0;
    __m128 q = Cross_sl(e1, dir);
    float v = Get_sl(Dot3_sl(start, q), 0) * sign;
    float vTolerance = AbsSum3(q) * radius;
    if (0.0f - vTolerance > v)
        return 0;
    if (v > vTolerance + det)
        return 0;
    if (v + u > (uTolerance + vTolerance) + det)
        return 0;

    // face: the plane moved towards the start by the radius
    if (det > gVolumeCastEpsilon) {
        __m128 shifted = _mm_sub_ps(start, _mm_mul_ps(normal, Splat_sl(sign * radius)));
        __m128 n = Cross_sl(e2, e1);
        float tNum = 0.0f - Get_sl(Dot3_sl(shifted, n), 0) * sign;
        if (tNum > det)
            return 0;
        if (tNum >= 0.0f) {
            float invDet = Get_sl(Reciprocal_sl(det), 0);
            float t = invDet * tNum;
            out->mFraction = t;
            float fu = Get_sl(Dot3_sl(shifted, p), 0) * sign;
            if (fu >= 0.0f && det >= fu) {
                float fv = Get_sl(Dot3_sl(shifted, q), 0) * sign;
                if (fv >= 0.0f && det >= fv + fu) {
                    out->mPosition = _mm_add_ps(from, _mm_mul_ps(dir, Splat_sl(t)));
                    out->mNormal = _mm_mul_ps(out->mNormal, Splat_sl(sign));
                    out->mFeature = Vector4_sl(invDet * fu, invDet * fv, 0.0f, invDet * fu);
                    return 1;
                }
            }
            start = _mm_add_ps(start, _mm_mul_ps(dir, Splat_sl(t)));
            dir = _mm_mul_ps(dir, Splat_sl(1.0f - t));
        }
    }

    // closest feature to the (advanced) start
    __m128 pos = _mm_add_ps(start, v0);
    __m128 closest;
    float cu, cv;
    int feature = FUN_01201c70((float*)&v0, (float*)&v1, (float*)&v2, (float*)&closest, &cu, &cv, (float*)&pos);
    __m128 d = _mm_sub_ps(pos, closest);
    float penetration = radius * radius - Get_sl(Dot3_sl(d, d), 0);
    if (penetration > 0.0f) {
        out->mPosition = pos;
        out->mNormal = d;
        out->mNormal = Normalize3_sl(out->mNormal);
        out->mFeature = Vector4_sl(cu, cv, penetration, cu);
        return 1;
    }
    if (feature == 6) {
        out->mPosition = pos;
        if (0.0f > det)
            out->mNormal = _mm_mul_ps(out->mNormal, Splat_sl(-1.0f));
        out->mFeature = Vector4_sl(cu, cv, 0.0f, cu);
        return 1;
    }

    // walk vertices and edges
    CastFraction hit;
    __m128 edgeAxis;
    do {
        iterations--;
        if (feature <= 2) {
            int r = rwcSphereLineSegIntersect(&hit, &pos, &dir, &closest, radiusArg.f);
            if (r < 0)
                return 0;
            __m128 base, a, b;
            if (feature == 0) {
                base = v0;
                a = v1;
                b = v2;
            } else if (feature == 1) {
                a = v0;
                base = v1;
                b = v2;
            } else {
                a = v0;
                base = v2;
                b = v1;
            }
            a = _mm_sub_ps(a, base);
            b = _mm_sub_ps(b, base);
            float dA = Get_sl(Dot3_sl(dir, a), 0);
            if (dA > gVolumeCastEpsilon) {
                float sA = Get_sl(Dot3_sl(_mm_sub_ps(closest, pos), a), 0);
                if (sA > 0.0f && (r == 0 || sA * hit.den <= dA * hit.num)) {
                    hit.num = sA;
                    hit.den = dA;
                    r = (feature + 6) / 2;
                }
            }
            float dB = Get_sl(Dot3_sl(dir, b), 0);
            if (dB > gVolumeCastEpsilon) {
                float sB = Get_sl(Dot3_sl(_mm_sub_ps(closest, pos), b), 0);
                if (sB > 0.0f && (r == 0 || sB * hit.den <= dB * hit.num)) {
                    hit.den = dB;
                    hit.num = sB;
                    r = (feature + 9) / 2;
                }
            }
            if (r == 0)
                return 0;
            if (r <= 2) {
                // hit the vertex sphere
                float t = hit.num / hit.den;
                out->mFraction = t + out->mFraction;
                out->mPosition = _mm_add_ps(pos, _mm_mul_ps(dir, Splat_sl(t)));
                out->mNormal = _mm_sub_ps(out->mPosition, closest);
                out->mNormal = _mm_mul_ps(out->mNormal, Reciprocal_sl(radius));
                out->mFeature = Vector4_sl((float)(feature == 1), (float)(feature == 2), 0.0f, (float)(feature == 1));
                return 1;
            }
            feature = r;
        } else {
            __m128 a, b;
            if (feature == 3) {
                a = v0;
                b = v1;
            } else if (feature == 4) {
                a = v0;
                b = v2;
            } else {
                a = v1;
                b = v2;
            }
            closest = a;
            edgeAxis = _mm_sub_ps(b, a);
            int r = FUN_01205a30(&hit, &pos, &dir, &closest, &edgeAxis, MakeReal_sl(Get_sl(Dot3_sl(edgeAxis, edgeAxis), 0)), radiusArg, 0, 0);
            if (r < 0)
                return 0;
            bool moved = false;
            float dA = Get_sl(Dot3_sl(dir, edgeAxis), 0);
            if (dA > gVolumeCastEpsilon) {
                __m128 end = _mm_add_ps(closest, edgeAxis);
                float sB = Get_sl(Dot3_sl(_mm_sub_ps(end, pos), edgeAxis), 0);
                if (sB > 0.0f && (r == 0 || sB * hit.den <= dA * hit.num)) {
                    feature = feature / 2;
                    hit.num = sB;
                    hit.den = dA;
                    closest = end;
                    moved = true;
                }
            }
            if (!moved) {
                float nA = dA * -1.0f;
                if (nA > gVolumeCastEpsilon) {
                    float sA = Get_sl(Dot3_sl(_mm_sub_ps(pos, closest), edgeAxis), 0);
                    if (sA > 0.0f && (r == 0 || sA * hit.den <= hit.num * nA)) {
                        feature = (feature - 3) / 2;
                        hit.num = sA;
                        hit.den = nA;
                        moved = true;
                    }
                }
            }
            if (!moved && r == 0)
                return 0;
            if (feature > 2) {
                // hit the edge capsule
                float t = hit.num / hit.den;
                out->mFraction = t + out->mFraction;
                pos = _mm_add_ps(pos, _mm_mul_ps(dir, Splat_sl(t)));
                __m128 inv = Reciprocal_sl(Get_sl(Dot3_sl(edgeAxis, edgeAxis), 0));
                float s = Get_sl(_mm_mul_ps(Dot3_sl(_mm_sub_ps(pos, closest), edgeAxis), inv), 0);
                out->mNormal = _mm_sub_ps(pos, _mm_add_ps(closest, _mm_mul_ps(edgeAxis, Splat_sl(s))));
                out->mNormal = _mm_mul_ps(out->mNormal, Reciprocal_sl(radius));
                out->mPosition = pos;
                if (feature == 3) {
                    out->mFeature = Vector4_sl(s, 0.0f, 0.0f, s);
                    return 1;
                }
                if (feature == 4) {
                    out->mFeature = Vector4_sl(0.0f, s, 0.0f, 0.0f);
                    return 1;
                }
                out->mFeature = Vector4_sl(1.0f - s, s, 0.0f, 1.0f - s);
                return 1;
            }
        }

        // moved onto a neighbouring feature: advance to the transition point
        float t = hit.num / hit.den;
        out->mFraction = (1.0f - out->mFraction) * t + out->mFraction;
        pos = _mm_add_ps(pos, _mm_mul_ps(dir, Splat_sl(t)));
        dir = _mm_mul_ps(dir, Splat_sl(1.0f - t));
        if (t > 1.0f)
            return 0;
    } while (iterations != 0);
    return 1;
}

// TriangleVolume::LinearCast: the swept sphere / ray cast entry point.
// @ 0x01203ee0
int cPickQueryItem_540::LinearCast(const __m128* from, const __m128* to, const void* xf, VolumeCastResult* out) const
{
    __m128 v0, v1, v2;
    GetWorldVertices(&v0, &v1, &v2, xf);
    out->mpVolume = this;
    if (((const Real*)(m + 0x50))->f == 0.0f) {
        __m128 dir = _mm_sub_ps(*to, *from);
        int hit = FUN_01201a20(out, (float*)from, (float*)&dir, (float*)&v0, (float*)&v1, (float*)&v2);
        if (hit != 0)
            GetWorldNormal(&out->mNormal.mV, xf);
        return hit;
    }
    else {
        GetWorldNormal(&out->mNormal.mV, xf);
        __m128 dir = _mm_sub_ps(*to, *from);
        return SphereTriangleLinearCast(*from, out, dir, v0, v1, v2, *(const Real*)(m + 0x50));
    }
}

// ---------------------------------------------------------------------------------------------
// Triangle KD-tree traversal state (0x01203fc0 .. 0x012044e0), RenderWare 4 collision.

// Internal calls go through a declared-but-undefined dummy, otherwise cl 13.10 sees the callee body in this
// TU, proves ecx survives the call and keeps `this` in ecx instead of framing it in a callee-saved register
// (which breaks the byte-match of every caller).
struct ExtSwept { void f(const float* a2, const float* a3, const float* a4, const float* a5); };   // 0x01204890                                  // 0x012044e0

struct ExtC1   { void g(); };                                  // 0x012041a0
struct ExtC0b  { void h(); };                                  // 0x012044e0

// The KD-tree traversal state (opaque block; every method is a thiscall on it).
struct StackEntry;
struct TraversalStage { __m128 data[6]; };

struct TreeSource {
    unsigned int header;
    unsigned int nodeCount;
    int firstEntry;
    unsigned int reserved;
    float bounds[8];
};

struct Tree {
    char queryData[0x30];
    StackEntry* firstStack;
    char traversalData[0x90];
    int firstCapacity;
    StackEntry* entries;
    unsigned int count;
    int capacity;
    TraversalStage* stages;
    unsigned int stageCount;
    int stageCapacity;
    unsigned int state;
    StackEntry* end;
    char reserved[0x18];
    int   m01203fc0(int a2, const void* a3, const void* a4, int a5, char a6);   // 0x01203fc0
    void* m012040b0(int firstSize, int stageSize, int stackSize);                                     // 0x012040b0
    void  m012041a0();                                                           // 0x012041a0
    int   m01204380(unsigned* out);                                              // 0x01204380
    void  m01204420(float p);                                                    // 0x01204420
    void  m012044e0();                                                           // 0x012044e0
    int   m012045a0(unsigned* out);                                              // 0x012045a0
    void* m01204620(void* a1, const __m128* a2);                                 // 0x01204620
    void* m01204c60(void* a1, const float* a2, const float* a3);                 // 0x01204c60
};

union Vec4Access_kd {
    __m128 v;
    float f[4];
};
static __forceinline float Get_kd(__m128 v, int i)
{
    Vec4Access_kd a;
    a.v = v;
    return a.f[i];
}

// One entry of the traversal stack (0x80 bytes)
struct StackMatrix { __m128 row[4]; };
struct StackBox { __m128 row[2]; };
struct StackEntry
{
    int node;               // +0x00
    StackMatrix* matrix;    // +0x04
    char pad08[8];
    StackMatrix matrixData; // +0x10
    StackBox box;           // +0x50
    int f70;                // +0x70
    char f74;               // +0x74
    char pad75[0xb];
};
struct StackState { char pad[0xc8]; StackEntry* entries; unsigned count; unsigned capacity; };

// @ 0x01203fc0
int Tree::m01203fc0(int a2, const void* a3, const void* a4, int a5, char a6)
{
    StackState* t = (StackState*)this;
    if (t->count >= t->capacity)
        return 0;
    t->entries[t->count].node = a2;
    if (a3 != 0) {
        { const __m128* m = (const __m128*)a3; __m128* d = t->entries[t->count].matrixData.row; d[0] = m[0]; d[1] = m[1]; d[2] = m[2]; d[3] = m[3]; }
        t->entries[t->count].matrix = &t->entries[t->count].matrixData;
    } else {
        t->entries[t->count].matrix = 0;
    }
    { const __m128* m = (const __m128*)a4; __m128* d = t->entries[t->count].box.row; d[0] = m[0]; d[1] = m[1]; }
    t->entries[t->count].f70 = a5;
    t->entries[t->count].f74 = a6;
    ++t->count;
    return 1;
}

// @ 0x012040b0
void* Tree::m012040b0(int firstSize, int stageSize, int stackSize)
{
    firstCapacity = firstSize;
    stageCapacity = stageSize;
    capacity = stackSize;
    firstStack = (StackEntry*)(this + 1);
    stages = (TraversalStage*)(firstStack + firstCapacity);
    entries = (StackEntry*)(stages + stageCapacity);
    end = entries + capacity;
    return this;
}

struct MemorySize_s01204110
{
    unsigned int size;        // +0x00
    unsigned int alignment;   // +0x04
    MemorySize_s01204110() : size(0), alignment(1) {}
    MemorySize_s01204110(const unsigned int& nSize, const unsigned int& nAlign) : size(nSize), alignment(nAlign) {}
};

// Four size/alignment pairs, one per kind of memory.
struct MemoryDescriptor_s01204110
{
    MemorySize_s01204110 slots[4];
    MemoryDescriptor_s01204110() {}
    MemoryDescriptor_s01204110(unsigned int size, unsigned int alignment) { slots[0] = MemorySize_s01204110(size, alignment); }
    MemoryDescriptor_s01204110(const MemorySize_s01204110& first) { slots[0] = first; }
};

// @ 0x01204110
MemoryDescriptor_s01204110 m01204110(int a2, int a3)
{
    MemorySize_s01204110 d(((a2 + a3 + 2) << 7) + ((a3 * 3) << 5), 0x10);
    d.size += 0x27e0;
    return MemoryDescriptor_s01204110(d.size, d.alignment);
}

// @ 0x01204180
void* PickQueryStage3_540(int* p, int a2, int a3)
{
    Tree* t = (Tree*)*p;
    if (t != 0)
        return t->m012040b0(a2, a3, a3);
    return 0;
}


// @ 0x01204380
int Tree::m01204380(unsigned* out)
{
    char* t = (char*)this;
    while (*(int*)(t + 0x254) == 0) {
        for (;;) {
            if (*(int*)(t + 0x250) == 0)
                return 0;
            if (*(int*)(t + (*(int*)(t + 0x250) + 4) * 0x10) != -1)
                break;
            ((ExtC1*)this)->g();
        }
            int m = *(int*)(t + 0x250) - 1;
            *(int*)(t + 0x250) = m;
            *(int*)(t + 0x254) = *(int*)(t + (m + 5) * 0x10);
            *(int*)(t + 0x258) = *(int*)(t + m * 0x10 + 0x54);
    }
    *out = *(unsigned*)(t + 0x258);
    *(int*)(t + 0x258) = *(int*)(t + 0x258) + 1;
    *(int*)(t + 0x254) = *(int*)(t + 0x254) - 1;
    return 1;
}

struct HitEntry
{
    float m_x;
    float m_y;
    float m_t;
    float m_limit;
};
struct HitList
{
    char m_pad[0x50];
    HitEntry m_entries[32];
    unsigned int m_count;                                                        // +0x250
};

static __forceinline int AsInt(float value)
{
    return *(const int*)&value;
}

// The smaller of two floats, picked by the sign of their difference.
static __forceinline float MinBySign(const float& a, const float& b)
{
    const int mask = AsInt(a - b) >> 31;
    const int bits = (AsInt(a) & mask) | (AsInt(b) & ~mask);
    return *(const float*)&bits;
}

// The larger of two floats, picked the same way.
static __forceinline float MaxBySign(const float& a, const float& b)
{
    const int mask = AsInt(a - b) >> 31;
    const int bits = (AsInt(a) & ~mask) | (AsInt(b) & mask);
    return *(const float*)&bits;
}

// @ 0x01204420
void Tree::m01204420(float p)
{
    HitList* const list = (HitList*)this;
    unsigned int n = 0;
    for (unsigned int i = 0; i < list->m_count; i++)
    {
        if (list->m_entries[i].m_t <= p)
        {
            list->m_entries[n] = list->m_entries[i];
            list->m_entries[n].m_limit = MinBySign(list->m_entries[n].m_limit, p);
            n++;
        }
    }
    list->m_count = n;
}

// The leaf descent (the state block's +0xb0 stack of node indices, +0x30 array)
// @ 0x012044e0
void Tree::m012044e0()
{
    char* t = (char*)this;
    int d = --*(int*)(t + 0xb0);
    char* node = (char*)(*(int*)*(int*)t + *(int*)(t + d * 4 + 0x30) * 0x20);
    *(int*)(t + 0xb4) = 0;
    const __m128& hi = *(const __m128*)(t + 0x20);
    if (Get_kd(hi, *(int*)(node + 4)) >= *(float*)(node + 0x1c)) {
        if (*(int*)(node + 0x10) == -1) {
            *(int*)(t + d * 4 + 0x30) = *(int*)(node + 0x14);
            ++*(int*)(t + 0xb0);
        } else {
            *(int*)(t + 0xb4) = *(int*)(node + 0x10);
            *(int*)(t + 0xb8) = *(int*)(node + 0x14);
        }
    }
    if (*(float*)(node + 0x18) >= Get_kd(*(const __m128*)(t + 0x10), *(int*)(node + 4))) {
        if (*(int*)(node + 8) == -1) {
            *(int*)(t + *(int*)(t + 0xb0) * 4 + 0x30) = *(int*)(node + 0xc);
            ++*(int*)(t + 0xb0);
        } else {
            *(int*)(t + 0xb4) += *(int*)(node + 8);
            *(int*)(t + 0xb8) = *(int*)(node + 0xc);
        }
    }
}

// ---------------------------------------------------------------------------------------------
// Swept AABB and KD-tree cast setup (0x012045a0 .. 0x01204c60)

union Vec4Access {
    __m128 v;
    float f[4];
    uint32_t u[4];
};
static __forceinline float Get(__m128 v, int i)
{
    Vec4Access a;
    a.v = v;
    return a.f[i];
}

// @ 0x012041a0
// Takes the top node of the stack and pushes those children the line passes, the one it reaches first on top last.
void Tree::m012041a0()
{
    typedef rw::collision::KDTree KDTree;
    KDTree::LineQuery& query = *(KDTree::LineQuery*)this;
    const KDTree::LineQuery::StackElement top = query.m_stack[--query.m_top];
    const KDTree::BranchNode& node = query.m_kdtree->m_branchNodes[top.m_nodeRef.m_index];
    const int axis = node.m_axis;
    const rw::collision::AALineClipper& clipper = query.m_lineClipper;
    const float origin = Get(clipper.m_origin.mV, axis);
    const float padding = Get(clipper.m_padding.mV, axis);
    const float recip = Get(clipper.m_recip.mV, axis);
    float t[2];
    t[0] = (node.m_extents[0] + padding - origin) * recip;
    t[1] = (node.m_extents[1] - padding - origin) * recip;

    const int first = recip > 0.0f ? 1 : 0;
    if (top.m_pb > t[first]) {
        query.m_stack[query.m_top].m_nodeRef = node.m_childRefs[first];
        query.m_stack[query.m_top].m_pa = MaxBySign(top.m_pa, t[first]);
        query.m_stack[query.m_top].m_pb = top.m_pb;
        ++query.m_top;
    }
    const int second = first == 0 ? 1 : 0;
    if (t[second] > top.m_pa) {
        query.m_stack[query.m_top].m_nodeRef = node.m_childRefs[second];
        query.m_stack[query.m_top].m_pa = top.m_pa;
        query.m_stack[query.m_top].m_pb = MinBySign(top.m_pb, t[second]);
        ++query.m_top;
    }
}

static __forceinline __m128 Splat(float f) { return _mm_set_ps1(f); }
static __forceinline __m128 Abs(__m128 v)  { return _mm_max_ps(_mm_mul_ps(Splat(-1.0f), v), v); }

// The retail build lowers the float min used by the stack-compaction filter (0x01204420)
// to a branchless sign-mask select (subss / sar 31 / and / or): the result is `a` when the
// sign bit of (a-b) is set, else `b`.  A C ternary lowers differently and, on a +/-0 tie
// (a == b == 0 with opposite signs, so a-b is -0 or +0), selects the wrong zero; the select
// stores -0 the way the original does, so model it explicitly.
static __forceinline float SignMaskMin(float a, float b)
{
    float d = a - b;
    unsigned m = (unsigned)(*(int*)&d >> 31);
    unsigned ua = *(const unsigned*)&a;
    unsigned ub = *(const unsigned*)&b;
    unsigned r = (m & ua) | (~m & ub);
    return *(const float*)&r;
}

// two Newton-Raphson steps of rcp
static __forceinline __m128 Reciprocal2(const __m128& x)
{
    const __m128 two = Splat(2.0f);
    __m128 r = _mm_rcp_ps(x);
    r = _mm_mul_ps(_mm_sub_ps(two, _mm_mul_ps(r, x)), r);
    r = _mm_mul_ps(_mm_sub_ps(two, _mm_mul_ps(r, x)), r);
    return r;
}

static __forceinline __m128 MakeVector3(float x, float y, float z)
{
    return _mm_set_ps(x, z, y, x);
}

// @ 0x012045a0
int Tree::m012045a0(unsigned* out)
{
    char* t = (char*)this;
    for (;;) {
        if (*(int*)(t + 0xb4) != 0) {
            *out = *(unsigned*)(t + 0xb8);
            *(int*)(t + 0xb8) = *(int*)(t + 0xb8) + 1;
            *(int*)(t + 0xb4) = *(int*)(t + 0xb4) - 1;
            return 1;
        }
        if (*(int*)(t + 0xb0) == 0)
            return 0;
        ((ExtC0b*)t)->h();
    }
}

// @ 0x01204600
// Loads the next vector pair (the entry after the one +0x3c points at) into the first two vectors.
struct Vec4Pair_s01204600
{
	void Load();                                     // 0x01204600
	__m128 m_a;                                      // +0x00
	__m128 m_b;                                      // +0x10
	char m_pad20[0x1c];
	const __m128* m_src;                             // +0x3c
};

void Vec4Pair_s01204600::Load()
{
	const __m128* p = m_src + 1;
	m_a = p[0];
	m_b = p[1];
}

// @ 0x01204620
void* Tree::m01204620(void* a1, const __m128* a2)
{
    char* t = (char*)this;
    *(void**)t = a1;
    *(__m128*)(t + 0x10) = a2[0];
    *(__m128*)(t + 0x20) = a2[1];
    *(int*)(t + 0xb4) = 0;
    *(int*)(t + 0xb8) = 0;
    if (*(unsigned*)((char*)a1 + 4) > 0) {
        *(int*)(t + 0x30) = 0;
        *(int*)(t + 0xb0) = 1;
    } else {
        *(int*)(t + 0xb4) = *(int*)((char*)a1 + 8);
        *(int*)(t + 0xb8) = 0;
        *(int*)(t + 0xb0) = 0;
    }
    return this;
}

// one lane of a vector, read back out of memory into every lane (movss [mem]; shufps x,x,0)
static __forceinline __m128 SplatLane_tv(const __m128& v, int lane) { return _mm_set_ps1(((const Vec4Access_tv&)v).f[lane]); }
static __forceinline __m128 Abs_tv(const __m128& v) { return _mm_max_ps(_mm_mul_ps(Splat_tv(-1.0f), v), v); }

// @ 0x01204780
AABB* AABB::Transform(AABB* out, const Matrix44Affine* xf)
{
    if (!xf) {
        out->mn = mn;
        out->mx = mx;
        return out;
    }
    const __m128 half = Splat_tv(0.5f);
    const __m128 center = _mm_mul_ps(_mm_add_ps(mx, mn), half);
    const __m128 newCenter = _mm_add_ps(_mm_add_ps(_mm_add_ps(
        _mm_mul_ps(xf->xAxis.mV, SplatLane_tv(center, 0)),
        _mm_mul_ps(xf->yAxis.mV, SplatLane_tv(center, 1))),
        _mm_mul_ps(xf->zAxis.mV, SplatLane_tv(center, 2))), xf->wAxis.mV);
    const __m128 extent = _mm_mul_ps(_mm_sub_ps(mx, mn), half);
    const __m128 newExtent = _mm_add_ps(_mm_add_ps(
        _mm_mul_ps(Abs_tv(xf->xAxis.mV), SplatLane_tv(extent, 0)),
        _mm_mul_ps(Abs_tv(xf->yAxis.mV), SplatLane_tv(extent, 1))),
        _mm_mul_ps(Abs_tv(xf->zAxis.mV), SplatLane_tv(extent, 2)));
    out->mn = _mm_sub_ps(newCenter, newExtent);
    out->mx = _mm_add_ps(newCenter, newExtent);
    return out;
}

// @ 0x01204890
void AABB::BuildSwept(const float* a2, const float* a3, const float* a4, const float* a5)
{
    __m128 v1 = *(__m128*)a2;
    __m128 d1 = _mm_sub_ps(*(const __m128*)(a5 + 4), v1);
    __m128 d2 = _mm_sub_ps(*(const __m128*)a5, v1);
    __m128 absmax = _mm_max_ps(Abs(d2), Abs(d1));
    __m128 minDelta = _mm_mul_ps(absmax, Splat(1e-6f));
    __m128 delta = _mm_mul_ps(_mm_sub_ps(*(const __m128*)a3, v1), Splat(0.5f));
    __m128 adelta = Abs(delta);
    __m128 sign = MakeVector3(
        LaneX(delta) >= 0.0f ? 1.0f : -1.0f,
        LaneY(delta) >= 0.0f ? 1.0f : -1.0f,
        LaneZ(delta) >= 0.0f ? 1.0f : -1.0f);
    __m128 slack = _mm_sub_ps(_mm_max_ps(adelta, minDelta), adelta);
    __m128 off = _mm_mul_ps(sign, slack);
    mn = _mm_sub_ps(v1, off);
    mx = _mm_sub_ps(_mm_add_ps(*(const __m128*)a3, off), mn);
    rcp = Reciprocal2(mx);
    ref = _mm_add_ps(*(const __m128*)a4, slack);
}

// @ 0x012049e0
AABB* AABB::BuildSwept2(const float* a2, const float* a3, const float* a4)
{
    __m128 slack = _mm_mul_ps(_mm_max_ps(Abs(*(const __m128*)a2), Abs(*(const __m128*)a3)), Splat(1e-6f));
    ((ExtSwept*)this)->f(a2, a3, (const float*)&slack, a4);
    return this;
}

// @ 0x01204a50
// Clips the interval [*tNear, *tFar] of the swept line to one box (two corners); returns whether anything is left.
int AABB::GetInterval(float* tNear, float* tFar, const float* box)
{
    const __m128 lo = _mm_mul_ps(rcp, _mm_sub_ps(_mm_sub_ps(*(const __m128*)box, ref), mn));
    const __m128 hi = _mm_mul_ps(rcp, _mm_sub_ps(_mm_add_ps(*(const __m128*)(box + 4), ref), mn));
    const __m128 enter = _mm_min_ps(lo, hi);
    const __m128 leave = _mm_max_ps(lo, hi);
    *tNear = MaxBySign(*tNear, MaxBySign(MaxBySign(LaneX(enter), LaneY(enter)), LaneZ(enter)));
    *tFar = MinBySign(*tFar, MinBySign(MinBySign(LaneX(leave), LaneY(leave)), LaneZ(leave)));
    if (*tFar > *tNear)
        return 1;
    return 0;
}


// ---------------------------------------------------------------------------------------------
// Capsule volume (0x01205c00 .. 0x01205f30), RenderWare 4 collision.

struct Transform4 {     // rotation columns + translation, 16-byte aligned
    __m128 c0, c1, c2, t;
};

static __forceinline __m128 SplatX(__m128 v) { return _mm_shuffle_ps(v, v, 0x00); }
static __forceinline __m128 SplatY(__m128 v) { return _mm_shuffle_ps(v, v, 0x55); }
static __forceinline __m128 SplatZ(__m128 v) { return _mm_shuffle_ps(v, v, 0xaa); }

// v.x = s.x / v.y = s.x / v.z = s.x, other lanes kept
static __forceinline __m128 SetX(__m128 v, __m128 s)
{
    __m128 r = _mm_shuffle_ps(v, s, 0x05);          // (v1, v1, s0, s0)
    return _mm_shuffle_ps(r, v, 0xe2);              // (s0, v1, v2, v3)
}
static __forceinline __m128 SetY(__m128 v, __m128 s)
{
    __m128 r = _mm_shuffle_ps(v, s, 0x00);          // (v0, v0, s0, s0)
    return _mm_shuffle_ps(r, v, 0xe8);              // (v0, s0, v2, v3)
}
static __forceinline __m128 SetZ(__m128 v, __m128 s)
{
    __m128 r = _mm_shuffle_ps(v, s, 0x0f);          // (v3, v3, s0, s0)
    return _mm_shuffle_ps(v, r, 0x24);              // (v0, v1, s0, v3)
}

static __forceinline __m128 Vector4(float x, float y, float z, float w)
{
    Vec4Access a;
    a.f[0] = x;
    a.f[1] = y;
    a.f[2] = z;
    a.f[3] = w;
    return a.v;
}

// r = M.c0*v.x + M.c1*v.y + M.c2*v.z  (grouped as ((c0*x + c1*y) + c2*z))
static __forceinline __m128 RotateBy(const __m128& c0, const __m128& c1, const __m128& c2, const __m128& v)
{
    __m128 r = _mm_add_ps(_mm_mul_ps(c0, SplatX(v)), _mm_mul_ps(c1, SplatY(v)));
    return _mm_add_ps(r, _mm_mul_ps(c2, SplatZ(v)));
}

// the same with the components of v read from memory (movss + shufps)
static __forceinline __m128 RotateByMem(const __m128& c0, const __m128& c1, const __m128& c2, const __m128* v)
{
    const float* f = (const float*)v;
    __m128 r = _mm_add_ps(_mm_mul_ps(c0, Splat(f[0])), _mm_mul_ps(c1, Splat(f[1])));
    return _mm_add_ps(r, _mm_mul_ps(c2, Splat(f[2])));
}

// broadcast x*x' + (y*y' + z*z')
static __forceinline __m128 Dot3(__m128 a, __m128 b)
{
    __m128 x2 = _mm_mul_ps(a, b);
    __m128 r = _mm_add_ps(x2, _mm_add_ps(_mm_shuffle_ps(x2, x2, 1), _mm_shuffle_ps(x2, x2, 2)));
    return SplatX(r);
}

// a x b = a.yzx * b.zxy - b.yzx * a.zxy
static __forceinline __m128 Cross(__m128 a, __m128 b)
{
    __m128 c0 = _mm_mul_ps(_mm_shuffle_ps(b, b, 0x09), _mm_shuffle_ps(a, a, 0x12));
    __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(a, a, 0x09), _mm_shuffle_ps(b, b, 0x12));
    return _mm_sub_ps(c1, c0);
}

// two Newton-Raphson steps of rsqrt, then d * (1/|d|)
static __forceinline __m128 Normalize3(__m128 d)
{
    const __m128 half = Splat(0.5f);
    const __m128 one = Splat(1.0f);
    __m128 len2 = Dot3(d, d);
    __m128 r = _mm_rsqrt_ps(len2);
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(len2, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(len2, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    return _mm_mul_ps(d, r);
}

struct CapsuleQuery;

class CapsuleVolume {
public:
    Transform4 mTransform;          // +0x00
    float mField40;                 // +0x40
    float mHalfHeight;              // +0x44
    float mField48[2];              // +0x48
    float mRadius;                  // +0x50

    int GetBounds(const Transform4* xf, const void* unused, __m128* out);
    int BuildQuery(CapsuleQuery* out, const Transform4* xf);

    int LinearCast(const __m128* from, const __m128* to, const Transform4* xf, VolumeCastResult* out);
};

struct CapsuleQuery {
    __m128 mCenter;                 // +0x00
    uint32_t pad10[12];             // +0x10..0x3f
    __m128 mAxis;                   // +0x40
    uint32_t pad50[8];              // +0x50..0x6f
    float mHalfHeight;              // +0x70
    uint32_t pad74[2];              // +0x74..0x7b
    float mRadius;                  // +0x7c
    const CapsuleVolume* mpVolume;  // +0x80
    uint32_t pad84;                 // +0x84
    uint32_t mField88;              // +0x88
    uint32_t mField8c;              // +0x8c
    void* mFunc90;                  // +0x90
    void* mFunc94;                  // +0x94
    void* mFunc98;                  // +0x98
    void* mFunc9c;                  // +0x9c
};

// The swept query uses a larger traversal state than the stack allocator.
struct SweptTreeQuery {
    TreeSource* source;
    char reserved[12];
    AABB box;
    int nodeIndex;
    int entryIndex;
    float lower, upper;
    char traversalStack[0x250 - 0x60];
    int depth, firstEntry, nextEntry;
};

// @ 0x01204c60
void* Tree::m01204c60(void* tree, const float* start, const float* finish)
{
    SweptTreeQuery* query = reinterpret_cast<SweptTreeQuery*>(this);
    TreeSource* input = static_cast<TreeSource*>(tree);
    query->source = input;
    query->box.BuildSwept2(start, finish, input->bounds);
    query->lower = 0.0f;
    query->firstEntry = 0;
    query->upper = 1.0f;
    query->nextEntry = 0;
    if (query->box.GetInterval(&query->lower, &query->upper, query->source->bounds)) {
        if (input->nodeCount > 0) {
            query->entryIndex = 0;
            query->nodeIndex = -1;
            query->depth = 1;
            return this;
        }
        query->firstEntry = input->firstEntry;
        query->nextEntry = 0;
    }
    query->depth = 0;
    return this;
}

// Resource sizes of the vertex pool: element 0 holds the block's size and alignment.
// The header declares the (size, alignment) constructor without a body; this is the inline one retail used.
struct BlockDescriptor_s012055f0 : rw::BaseResourceDescriptor {
    BlockDescriptor_s012055f0() {}
    BlockDescriptor_s012055f0(unsigned int size, unsigned int alignment)
    {
        m_size = size;
        m_alignment = alignment;
    }
};
struct PoolDescriptor_s012055f0 : rw::BaseResourceDescriptors<4> {
    PoolDescriptor_s012055f0(unsigned int size, unsigned int alignment)
    {
        m_baseResourceDescriptors[0] = BlockDescriptor_s012055f0(size, alignment);
    }
};

// Places one block behind another: pads the size to the second block's alignment, then adds its size.
static inline void Append_s012055f0(rw::BaseResourceDescriptor& d, const rw::BaseResourceDescriptor& o)
{
    d.m_size = (d.m_size + o.m_alignment - 1) & ~(o.m_alignment - 1);
    d.m_size += o.m_size;
}

// @ 0x012055f0
// Sizes the vertex pool (w, h, depth; the other three arguments are unused).
extern "C" __declspec(noinline) PoolDescriptor_s012055f0 FUN_012055f0(int w, int h, int depth, int self, int a2, int a5)
{
    BlockDescriptor_s012055f0 d((((unsigned int)(h + 7) >> 3) + 0x14 + (w + h) * 4) * 4, 16);
    BlockDescriptor_s012055f0 tree;   // a 0x30-byte header and `depth` 0x20-byte entries
    tree = BlockDescriptor_s012055f0(depth * 0x20 + 0x30, 16);
    Append_s012055f0(d, tree);
    return PoolDescriptor_s012055f0(d.m_size, d.m_alignment);
}

struct PoolTree_s01205670 { int pad0; int depth; };
struct VolPoolSizer {
    char pad00[0x20];
    int mField20;                   // +0x20
    char pad24[4];
    int mHeight;                    // +0x28
    char pad2c[4];
    int mWidth;                     // +0x30
    char pad34[8];
    PoolTree_s01205670* mpTree;     // +0x3c
    unsigned int Size();
};

// @ 0x01205670
unsigned int VolPoolSizer::Size()
{
    int depth = mpTree->depth;
    return FUN_012055f0(mWidth, mHeight, depth, (int)this, mField20, 0x50).m_baseResourceDescriptors[0].m_size;
}

// A record whose four self-relative members at +0x34..+0x40 are rebased when it is stored or loaded.
struct VolumeRecord_s012056a0 {
    char pad00[0x20];
    void* mpVTable;                 // +0x20
    char pad24[0x34 - 0x24];
    int mOffset34;                  // +0x34
    int mOffset38;                  // +0x38
    int mOffset3c;                  // +0x3c
    int mOffset40;                  // +0x40
};

__declspec(noinline) int rwcVolumeInstanceInitialize(void* a, void* b);    // 0x012070e0
__declspec(noinline) void* rwcVolumeRelocateReturnSecond(void* a, void* b);    // 0x012070a0

// @ 0x012056a0
void FUN_012056a0(int a, int b)
{
    VolumeRecord_s012056a0* record = (VolumeRecord_s012056a0*)a;
    rwcVolumeInstanceInitialize((void*)record->mOffset3c, (void*)b);
    // Slide the four instance fields down by (a - base).
    int d = (int)((Base20Ctx*)b)->mpBase;
    int delta = a;
    delta -= d;
    int v34 = record->mOffset34 - delta;
    int v38 = record->mOffset38 - delta;
    int v3c = record->mOffset3c - delta;
    int v40 = record->mOffset40 - delta;
    record->mOffset34 = v34;
    record->mOffset38 = v38;
    record->mOffset3c = v3c;
    record->mOffset40 = v40;
    rwcVolumeRelocateReturnSecond(record, (void*)b);
}

void rwcVolumeRelocateFixupNoOp(void* a, void* b);    // 0x01207110
extern "C" void __cdecl FUN_012070c0(void* object, int base, int context);     // 0x012070c0  thunk_FUN_011fb220

// @ 0x012056f0
// Rebases the four pointers at +0x34..+0x40 of a record that moved from `base`.
extern "C" void __cdecl FUN_012056f0(int record, int base, int context)
{
    FUN_012070c0((void*)record, base, context);
    int delta = record - base;
    int second = *(int*)(record + 0x38) + delta;
    *(int*)(record + 0x34) = *(int*)(record + 0x34) + delta;
    int* third = (int*)(record + 0x3c);
    int old = *third;
    *(int*)(record + 0x38) = second;
    int volume = old + delta;
    int fourth = *(int*)(record + 0x40) + delta;
    *(int*)(record + 0x3c) = volume;
    *(int*)(record + 0x40) = fourth;
    ((void(__cdecl*)(void*, int, int))&rwcVolumeRelocateFixupNoOp)((void*)volume, base, context);
}

extern "C" int __cdecl FUN_012070d0(void* object, void* context);    // 0x012070d0  thunk_FUN_012057f0
__declspec(noinline) int rwcVolumeRelocateFixupReturnOne(void* a, void* b);    // 0x01207140
extern "C" char g_15d0a7c[];   // 0x015d0a7c

// @ 0x01205740
int FUN_01205740(int a, int b)
{
    VolumeRecord_s012056a0* record = (VolumeRecord_s012056a0*)a;
    if (FUN_012070d0(record, (void*)b) == 0)
        return 0;
    int delta = a - (int)((ArenaCtx*)b)->mpBase;
    record->mOffset34 += delta;
    record->mOffset38 += delta;
    record->mOffset3c += delta;
    record->mOffset40 += delta;
    int e = record->mOffset3c;
    rwcVolumeRelocateFixupReturnOne((void*)e, (void*)b);
    record->mpVTable = g_15d0a7c;
    return 1;
}

extern "C" char g_15d0abc[];   // 0x015d0abc
extern "C" char g_15d0a98[];   // 0x015d0a98
extern "C" char g_15d0a58[];   // 0x015d0a58
extern "C" char g_15d0b04[];   // 0x015d0b04
extern "C" char g_15d0ae0[];   // 0x015d0ae0

// @ 0x012057a0
// Fills the volume-class table, indexed by volume type.
int FUN_012057a0()
{
    g_171e598[0] = 0;
    g_171e598[1] = (int)g_15d0abc;
    g_171e598[2] = (int)g_15d0a98;
    g_171e598[3] = (int)g_15d0a58;
    g_171e598[4] = (int)g_15d0b04;
    g_171e598[5] = (int)g_15d0ae0;
    return 1;
}

// The dot product of the first three components, summed with shuffles as retail does.
static __forceinline float Dot3_s01205820(const float* a, const float* b)
{
    __m128 va = *(const __m128*)a;
    __m128 vb = *(const __m128*)b;
    __m128 p = _mm_mul_ps(vb, va);
    __m128 s1 = _mm_shuffle_ps(p, p, 2);
    __m128 s2 = _mm_shuffle_ps(p, p, 1);
    s1 = _mm_add_ps(s2, s1);
    p = _mm_add_ps(p, s1);
    __m128 r = _mm_shuffle_ps(p, p, 0);
    return ((float*)&r)[0];
}
// Retail clears the sign bit with an integer AND.
static __forceinline float Abs_s01205820(float v)
{
    unsigned int b = *(unsigned int*)&v;
    b &= 0x7fffffffu;
    return *(float*)&b;
}

// @ 0x01205820
// The interval of a capsule along the direction `b`.
void CapsuleQueryInterval(float* a, float* b, float* out)
{
    float d = Dot3_s01205820(a, b);
    out[1] = d;
    *out = d;
    float e = a[0x1c] * Abs_s01205820(Dot3_s01205820(b, a + 0x10));
    *out = d - e;
    out[1] = d + e;
}

// @ 0x01205a30
// Casts the segment from + dir * t against the cylinder of `radius` around the line through `point` along `axis`, whose squared
// length is `axisLength2`. The hit parameter is a fraction; -1 when the segment moves away, 0 when it misses.
extern "C" __declspec(noinline) int __cdecl FUN_01205a30(CastFraction* t, const __m128* from, const __m128* dir, const __m128* point, const __m128* axis,
                                    Real axisLength2, Real radius, int inside, int skipStart)
{
    const __m128 d = _mm_sub_ps(*point, *from);
    const __m128 n = *axis;
    const __m128 c = Cross(d, n);
    const float dd = Get(Dot3(c, c), 0);
    const float r = radius.f;
    const float rr = axisLength2.f * r * r;
    if (rr > dd && skipStart == 0) {
        t->num = 0.0f;
        t->den = 1.0f;
        return 1;
    }
    const __m128 e = Cross(*dir, n);
    const float a = Get(Dot3(c, e), 0);
    if (inside == 0 && 0.0f >= a)
        return -1;
    const float b = Get(Dot3(e, e), 0);
    const float disc = a * a - b * dd + b * rr;
    if (0.0f > disc)
        return 0;
    const float past = a - b;
    if ((inside == 0 && past >= 0.0f && past * past >= disc) || (inside != 0 && (past >= 0.0f || disc >= past * past)))
        return 0;
    const float side = inside != 0 ? -1.0f : 1.0f;
    t->den = b;
    t->num = a - sqrtf(disc) * side;
    return 1;
}


// @ 0x01205c00
// The splats of a vector in memory: retail reloads the vector for each component.
static __forceinline __m128 RowX(const __m128& v) { return _mm_shuffle_ps(v, v, 0x00); }
static __forceinline __m128 RowY(const __m128& v) { return _mm_shuffle_ps(v, v, 0x55); }
static __forceinline __m128 RowZ(const __m128& v) { return _mm_shuffle_ps(v, v, 0xaa); }

int CapsuleVolume::GetBounds(const Transform4* xf, const void* unused, __m128* out)
{
    __m128 axis = mTransform.c2;
    __m128 center;
    if (xf) {
        axis = _mm_mul_ps(xf->c0, RowX(axis));
        axis = _mm_add_ps(_mm_mul_ps(xf->c1, RowY(mTransform.c2)), axis);
        axis = _mm_add_ps(_mm_mul_ps(xf->c2, RowZ(mTransform.c2)), axis);
        __m128 rotated = _mm_mul_ps(xf->c0, RowX(mTransform.t));
        rotated = _mm_add_ps(_mm_mul_ps(xf->c1, RowY(mTransform.t)), rotated);
        rotated = _mm_add_ps(_mm_mul_ps(xf->c2, RowZ(mTransform.t)), rotated);
        center = _mm_add_ps(_mm_mul_ps(xf->t, Splat(1.0f)), rotated);
    } else {
        center = mTransform.t;
    }

    const __m128 radius4 = _mm_set_ps(mRadius, mRadius, mRadius, mRadius);
    const __m128 extent = _mm_add_ps(
        _mm_mul_ps(_mm_max_ps(_mm_mul_ps(Splat(-1.0f), axis), axis), Splat(mHalfHeight)), radius4);

    _mm_store_ps((float*)&out[0], _mm_sub_ps(center, extent));
    _mm_store_ps((float*)&out[1], _mm_add_ps(center, extent));
    return 1;
}

struct CastResult {
    uint32_t mField00;              // +0x00
    uint32_t pad04[3];              // +0x04..0x0f
    SPSegment mSegment;                // +0x10
    uint32_t pad50[52];             // +0x50..0x11f
    __m128 mField120;               // +0x120
    uint32_t mField130;             // +0x130
};

// @ 0x01205d10
void CapsuleQueryFunc(CapsuleQuery* q, const void* unused, const __m128* dir, CastResult* out)
{
    const __m128 sum = Dot3(*dir, q->mAxis);
    const float dot = Get(sum, 0);

    union FloatBits { float f; uint32_t u; };
    FloatBits ad;
    ad.f = dot;
    ad.u &= 0x7fffffffu;
    if (0.05f > ad.f) {
        SPSegment seg;
        const __m128 axisH = _mm_mul_ps(q->mAxis, Splat(q->mHalfHeight));
        const __m128 from = _mm_sub_ps(q->mCenter, axisH);
        const __m128 to = _mm_add_ps(q->mCenter, axisH);
        const SPSegment* built = seg.Build(to, from);
        out->mSegment.p0 = built->p0;
        out->mSegment.p1 = built->p1;
        out->mSegment.p2 = built->p2;
        *(float*)&out->mSegment.tag = *(const float*)&built->tag;
        out->mField130 = 1;
        out->mField00 = 0;
    } else {
        if (dot > 0.0f)
            out->mField120 = _mm_add_ps(q->mCenter, _mm_mul_ps(q->mAxis, Splat(q->mHalfHeight)));
        else
            out->mField120 = _mm_sub_ps(q->mCenter, _mm_mul_ps(q->mAxis, Splat(q->mHalfHeight)));
        out->mField130 = 0;
        out->mField00 = 0;
    }
}

void CapsuleQueryIntervals();         // 0x012058e0
void CapsuleQueryRelocate();          // 0x011fb220

// @ 0x01205e20
int CapsuleVolume::BuildQuery(CapsuleQuery* out, const Transform4* xf)
{
    __m128 axis = mTransform.c2;
    __m128 center;
    if (xf) {
        axis = _mm_mul_ps(xf->c0, RowX(axis));
        axis = _mm_add_ps(_mm_mul_ps(xf->c1, RowY(mTransform.c2)), axis);
        axis = _mm_add_ps(_mm_mul_ps(xf->c2, RowZ(mTransform.c2)), axis);
        __m128 rotated = _mm_mul_ps(xf->c0, RowX(mTransform.t));
        rotated = _mm_add_ps(_mm_mul_ps(xf->c1, RowY(mTransform.t)), rotated);
        rotated = _mm_add_ps(_mm_mul_ps(xf->c2, RowZ(mTransform.t)), rotated);
        center = _mm_add_ps(_mm_mul_ps(xf->t, Splat(1.0f)), rotated);
    } else {
        center = mTransform.t;
    }

    out->mCenter = center;
    out->mField88 = 0;
    out->mField8c = 1;
    out->mRadius = mRadius;
    out->mAxis = axis;
    out->mHalfHeight = mHalfHeight;
    out->mpVolume = this;
    out->mFunc90 = (void*)&CapsuleQueryFunc;
    out->mFunc94 = (void*)&CapsuleQueryInterval;
    out->mFunc98 = (void*)&CapsuleQueryIntervals;
    out->mFunc9c = (void*)&CapsuleQueryRelocate;
    return 1;
}

// @ 0x01205f30
int CapsuleVolume::LinearCast(const __m128* from, const __m128* to, const Transform4* xf, VolumeCastResult* out)
{
    const __m128 base = Vector4(0.0f, 0.0f, 0.0f, 0.0f);   // capsule axis: base + s*axis
    const __m128 axis = Vector4(0.0f, 0.0f, 1.0f, 0.0f);
    out->mpVolume = this;
    int iterations = 3;

    // world transform of the capsule
    Transform4 world;
    __m128 c0 = mTransform.c0, c1, c2, t;
    if (xf) {
        world.c0 = RotateBy(xf->c0, xf->c1, xf->c2, c0);
        world.c1 = RotateBy(xf->c0, xf->c1, xf->c2, mTransform.c1);
        world.c2 = RotateBy(xf->c0, xf->c1, xf->c2, mTransform.c2);
        world.t = _mm_add_ps(_mm_mul_ps(xf->t, Splat(1.0f)), RotateBy(xf->c0, xf->c1, xf->c2, mTransform.t));
        c0 = world.c0; c1 = world.c1; c2 = world.c2; t = world.t;
    } else {
        c1 = mTransform.c1; c2 = mTransform.c2; t = mTransform.t;
    }

    // inverse: transposed rotation, translation -(R^T t); w lane left uninitialized
    __m128 r0 = _mm_shuffle_ps(_mm_shuffle_ps(c0, c1, 0x00), c2, 0x08);
    __m128 r1 = _mm_shuffle_ps(_mm_shuffle_ps(c0, c1, 0x11), c2, 0x18);
    __m128 r2 = _mm_shuffle_ps(_mm_shuffle_ps(c0, c1, 0x22), c2, 0x28);
    __m128 zero = _mm_setzero_ps();
    __m128 tx = SplatX(t), ty = SplatY(t), tz = SplatZ(t);
    __m128 invT;
    invT = SetX(invT, _mm_sub_ps(zero, _mm_add_ps(_mm_add_ps(_mm_mul_ps(tx, SplatX(c0)), _mm_mul_ps(ty, SplatY(c0))), _mm_mul_ps(tz, SplatZ(c0)))));
    invT = SetY(invT, _mm_sub_ps(zero, _mm_add_ps(_mm_add_ps(_mm_mul_ps(tx, SplatX(c1)), _mm_mul_ps(ty, SplatY(c1))), _mm_mul_ps(tz, SplatZ(c1)))));
    invT = SetZ(invT, _mm_sub_ps(zero, _mm_add_ps(_mm_add_ps(_mm_mul_ps(tx, SplatX(c2)), _mm_mul_ps(ty, SplatY(c2))), _mm_mul_ps(tz, SplatZ(c2)))));

    __m128 localFrom = _mm_add_ps(RotateByMem(r0, r1, r2, from), invT);
    __m128 localTo = _mm_add_ps(RotateByMem(r0, r1, r2, to), invT);
    __m128 dir = _mm_sub_ps(localTo, localFrom);

    const float h = mHalfHeight;
    const float radius = mRadius;
    float startZ = Get(localFrom, 2);
    float side;
    if (startZ > h)
        side = 1.0f;
    else if (0.0f - h > startZ)
        side = -1.0f;
    else
        side = 0.0f;

    out->mPosition = localFrom;
    out->mFraction = 0.0f;

    CastFraction hit;
    bool normalDone = false;
    for (;;) {
        float num = 0.0f;
        float den = 0.0f;
        if (side != 0.0f) {
            // cap: ray vs the sphere at the end of the segment, or the crossing of the cap plane
            __m128 center = Vector4(0.0f, 0.0f, side * h, 0.0f);
            int n = rwcSphereLineSegIntersect(&hit, &out->mPosition.mV, &dir, &center, radius);
            if (n > 0 && hit.num == 0.0f) {
                // already touching the cap sphere
                out->mPosition = localFrom;
                out->mNormal = Normalize3(_mm_sub_ps(out->mPosition, center));
                normalDone = true;
                break;
            }
            int crossing;
            if (0.0f > Get(dir, 2) * side) {
                __m128 p = out->mPosition;
                num = (0.0f - h) - (0.0f - Get(p, 2)) * side;
                den = 0.0f - Get(dir, 2) * side;
                if (den >= num)
                    crossing = 1;
                else
                    crossing = 0;
            } else {
                crossing = 0;
            }
            if (n > 0 && (crossing <= 0 || hit.den * num > hit.num * den)) {
                // hit the cap sphere
                float step = hit.num / hit.den;
                out->mFraction += step;
                out->mPosition = _mm_add_ps(out->mPosition, _mm_mul_ps(dir, Splat(step)));
                out->mNormal = _mm_sub_ps(out->mPosition, center);
                break;
            }
            if (crossing <= 0)
                return 0;
            side = 0.0f;
        } else {
            // cylinder side: |(p + s*d - base) x axis|^2 = radius^2
            __m128 p = out->mPosition;
            __m128 e = Cross(_mm_sub_ps(base, p), axis);
            float dist2 = Get(Dot3(e, e), 0);
            const float radius2 = radius * radius;
            bool inside = radius2 > dist2;
            float a = 0.0f;
            float s = 0.0f;
            if (!inside) {
                __m128 q = Cross(dir, axis);
                float b = Get(Dot3(e, q), 0);
                if (0.0f >= b)
                    return 0;
                a = Get(Dot3(q, q), 0);
                float disc = (b * b - dist2 * a) + radius2 * a;
                if (0.0f > disc)
                    return 0;
                float bma = b - a;
                if (bma >= 0.0f && bma * bma >= disc)
                    return 0;
                s = b - sqrtf(disc);
                inside = (s == 0.0f);
            }
            if (inside) {
                // start inside the cylinder: radial normal
                out->mNormal = _mm_sub_ps(out->mPosition, base);
                out->mNormal = _mm_add_ps(out->mNormal, _mm_mul_ps(axis, _mm_sub_ps(zero, Dot3(out->mNormal, axis))));
                out->mNormal = Normalize3(out->mNormal);
                normalDone = true;
                break;
            }
            if (Get(dir, 2) >= 0.0f)
                side = 1.0f;
            else
                side = -1.0f;
            float axial = Get(Dot3(p, axis), 0);
            num = (0.0f - axial) * side + h;
            den = Get(dir, 2) * side;
            if (!(den >= num && s * den > num * a)) {
                // hit the cylinder side
                float step = s / a;
                out->mFraction += step;
                out->mPosition = _mm_add_ps(out->mPosition, _mm_mul_ps(dir, Splat(step)));
                out->mNormal = _mm_sub_ps(out->mPosition, base);
                out->mNormal = _mm_add_ps(out->mNormal, _mm_mul_ps(axis, _mm_sub_ps(zero, Dot3(out->mNormal, axis))));
                side = 0.0f;
                break;
            }
        }

        // advance to the cap plane and continue with the next feature
        float step = num / den;
        out->mFraction += step;
        out->mPosition = _mm_add_ps(out->mPosition, _mm_mul_ps(dir, Splat(step)));
        dir = _mm_sub_ps(localTo, out->mPosition);
        if (--iterations == 0)
            return 0;
    }

    // surface hit: (position - feature) / radius; when the start already touched the volume the normal is final
    if (!normalDone)
        out->mNormal = _mm_div_ps(out->mNormal, SplatX(Splat(radius)));

    // back to world space
    if (xf) {
        out->mPosition = _mm_add_ps(RotateByMem(world.c0, world.c1, world.c2, &out->mPosition.mV), world.t);
        out->mNormal = RotateByMem(world.c0, world.c1, world.c2, &out->mNormal.mV);
    } else {
        out->mPosition = _mm_add_ps(RotateByMem(mTransform.c0, mTransform.c1, mTransform.c2, &out->mPosition.mV), mTransform.t);
        out->mNormal = RotateByMem(mTransform.c0, mTransform.c1, mTransform.c2, &out->mNormal.mV);
    }
    out->mFeature = Vector4(side, Get(dir, 2), startZ, side);
    return 1;
}

// ---------------------------------------------------------------------------------------------
// Sphere / aggregate / box volume callbacks (0x01206a60 .. 0x01207600), RenderWare 4 collision.

// row `v` (a row of `b`) transformed by the affine matrix `a` as a direction
static __forceinline __m128 Compose(const __m128& a0, const __m128& a1, const __m128& a2, const __m128& v)
{
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(a0, SplatX(v)), _mm_mul_ps(a1, SplatY(v))),
                      _mm_mul_ps(a2, SplatZ(v)));
}

// 16-byte aligned vector: a whole copy is a single movaps.
struct __declspec(align(16)) Vec4 {
    union { __m128 m; struct { float x, y, z, w; }; };
};

// The collision volume family; the base class is the generated rw::collision::Volume (transform +0x00,
// vTable +0x40, specific data +0x44, radius +0x50).
class SphereVolume : public rw::collision::Volume {
public:
    int GetBBox(const Matrix44Affine* xf, const void* unused, AABB* out);              // 0x01206a60
    int CreateGPInstance(void* out, const Matrix44Affine* xf);                        // 0x01206c10
    int LineSegIntersect(const __m128* from, const __m128* to, const Matrix44Affine* xf, void* out); // 0x01206e50
    int GetInterval(const void* a, const void* b);                                    // 0x012075f0
    int GetMaximumFeature(const void* a, const void* b, void* out);                   // 0x01207600
};

class AggregateVolume : public rw::collision::Volume {
public:
    int GetBBox(const Matrix44Affine* xf, const void* unused, AABB* out);             // 0x01207180
};

// the relocation stubs the volume tables use when a volume is copied/resolved
extern "C" void* __cdecl FUN_011eb0d0(void* a, void* b);                    // 0x011eb0d0
extern "C" int   __cdecl FUN_012057f0(void* a, void* b);                    // 0x012057f0
void FUN_011fb220(void* a, void* b);                    // 0x011fb220

// @ 0x01206a60
int SphereVolume::GetBBox(const Matrix44Affine* xf, const void* unused, AABB* out)
{
    (void)unused;
    __m128 center;
    if (xf) {
        __m128 c = _mm_mul_ps(xf->xAxis.mV, RowX(transform.wAxis.mV));
        c = _mm_add_ps(_mm_mul_ps(xf->yAxis.mV, RowY(transform.wAxis.mV)), c);
        c = _mm_add_ps(_mm_mul_ps(xf->zAxis.mV, RowZ(transform.wAxis.mV)), c);
        center = _mm_add_ps(_mm_mul_ps(xf->wAxis.mV, Splat(1.0f)), c);
    } else {
        center = transform.wAxis.mV;
    }
    const __m128 one = _mm_set_ps(1.0f, 1.0f, 1.0f, 1.0f);
    out->mn = _mm_sub_ps(center, _mm_mul_ps(one, Splat(radius)));
    out->mx = _mm_add_ps(center, _mm_mul_ps(one, Splat(radius)));
    return 1;
}

// @ 0x01206b20
void SphereVolumeInstance_GetBBox(const void* src, const void* a, const void* b, void* out)
{    (void)a; (void)b;
    ((Vec4*)((char*)out + 0x120))->m = ((const Vec4*)src)->m;
    *(uint32_t*)((char*)out + 0x130) = 0;    // feature type
    *(uint32_t*)out = 0;                     // result
}

// @ 0x01206b50
void SphereVolumeInstance_GetInterval(const __m128* dir, const __m128* pt, float* out)
{
    float d = Get(Dot3(*pt, *dir), 0);
    out[1] = d;
    out[0] = d;
}

// @ 0x01206ba0
void SphereVolumeInstance_GetIntervals(const __m128* dir, const __m128* pts, uint32_t count, float* out)
{
    for (uint32_t i = 0; i < count; ++i) {
        SphereVolumeInstance_GetInterval(dir, &pts[i], &out[i * 4]);
    }
}

// @ 0x01206c10
int SphereVolume::CreateGPInstance(void* out, const Matrix44Affine* xf)
{
    __m128 center;
    if (xf) {
        __m128 c = _mm_mul_ps(xf->xAxis.mV, RowX(transform.wAxis.mV));
        c = _mm_add_ps(_mm_mul_ps(xf->yAxis.mV, RowY(transform.wAxis.mV)), c);
        c = _mm_add_ps(_mm_mul_ps(xf->zAxis.mV, RowZ(transform.wAxis.mV)), c);
        center = _mm_add_ps(_mm_mul_ps(xf->wAxis.mV, Splat(1.0f)), c);
    } else {
        center = transform.wAxis.mV;
    }
    char* o = (char*)out;
    *(__m128*)o = center;
    *(uint32_t*)(o + 0x88) = 0;
    *(uint32_t*)(o + 0x8c) = 0;
    *(void**)(o + 0x80) = this;
    *(uint32_t*)(o + 0x7c) = *(uint32_t*)&radius;
    *(void**)(o + 0x90) = (void*)&SphereVolumeInstance_GetBBox;
    *(void**)(o + 0x94) = (void*)&SphereVolumeInstance_GetInterval;
    *(void**)(o + 0x98) = (void*)&SphereVolumeInstance_GetIntervals;
    *(void**)(o + 0x9c) = (void*)(void (*)(void*, void*))&FUN_011fb220;
    return 1;
}

// @ 0x01206cd0
int rwcSphereLineSegIntersect(CastFraction* t, const __m128* from, const __m128* dir,
                              const __m128* center, float radius)
{
    const __m128 d = _mm_sub_ps(*center, *from);          // center - from
    const float dd = Get(Dot3(d, d), 0);
    const float rr = radius * radius;
    if (rr > dd) {                                        // already inside: t = 0/1
        t->num = 0.0f;
        t->den = 1.0f;
        return 1;
    }
    const float a = Get(Dot3(d, *dir), 0);                // d . dir
    if (0.0f >= a)
        return -1;
    const float b = Get(Dot3(*dir, *dir), 0);             // dir . dir
    const __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(d, d, 0x09), _mm_shuffle_ps(*dir, *dir, 0x12)),
                                _mm_mul_ps(_mm_shuffle_ps(*dir, *dir, 0x09), _mm_shuffle_ps(d, d, 0x12)));
    const float disc = b * rr - Get(Dot3(c, c), 0);
    if (0.0f > disc)
        return 0;
    const float past = a - b;
    if (past > 0.0f && past * past > disc)
        return 0;
    t->den = b;
    t->num = a - sqrtf(disc);
    return 1;
}

// |d| from two Newton-Raphson steps of rsqrt, 0 for a zero vector
static __forceinline __m128 Length3(const __m128& d)
{
    __m128 len2 = Dot3(d, d);
    const __m128 half = Splat(0.5f);
    const __m128 one = Splat(1.0f);
    __m128 r = _mm_rsqrt_ps(len2);
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(len2, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(len2, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    return _mm_andnot_ps(_mm_cmpeq_ps(_mm_setzero_ps(), len2), _mm_mul_ps(len2, r));
}

// @ 0x01206e50
int SphereVolume::LineSegIntersect(const __m128* from, const __m128* to,
                                   const Matrix44Affine* xf, void* out)
{
    VolumeCastResult* result = (VolumeCastResult*)out;
    __m128 center;
    if (xf)
        center = _mm_add_ps(RotateByMem(xf->xAxis.mV, xf->yAxis.mV, xf->zAxis.mV, &transform.wAxis.mV), xf->wAxis.mV);
    else
        center = transform.wAxis.mV;

    result->mpVolume = this;
    __m128 dir = _mm_sub_ps(*to, *from);
    const float sphereRadius = radius;
    CastFraction hit;
    if (rwcSphereLineSegIntersect(&hit, from, &dir, &center, sphereRadius) <= 0)
        return 0;

    result->mFraction = hit.num / hit.den;
    result->mPosition = _mm_add_ps(*from, _mm_mul_ps(dir, Splat(result->mFraction)));
    result->mNormal = _mm_sub_ps(result->mPosition, center);
    if (hit.num > 0.0f)
        result->mNormal = _mm_mul_ps(result->mNormal, Reciprocal_sl(sphereRadius));
    else if (Get(Length3(result->mNormal), 0) > Get(Splat(1.1754943508222875e-38f), 0))
        result->mNormal = Normalize3(result->mNormal);
    return 1;
}

// @ 0x012070a0
void* rwcVolumeRelocateReturnSecond(void* a, void* b)
{
    FUN_011eb0d0(a, b);
    return b;
}

// @ 0x012070e0
int rwcVolumeInstanceInitialize(void* a, void* b)
{
    FUN_011eb0d0((char*)a + 0x10, b);
    *(int*)a += *(int*)((char*)b + 0x20) - (int)a;
    return (int)b;
}

// @ 0x01207110
void rwcVolumeRelocateFixupNoOp(void* a, void* b)
{    int* target = (int*)a;
    int val = *target;
    val += (int)a - (int)b;
    *target = val;
    FUN_011fb220((char*)a + 0x10, b);}

// @ 0x01207140
int rwcVolumeRelocateFixupReturnOne(void* a, void* b)
{    int* target = (int*)a;
    int offset = (int)a - *(int*)((char*)b + 0x7c);
    *target += offset;
    FUN_012057f0((char*)a + 0x10, b);
    return 1;}

// The two corners AABB::Transform reads and writes.
struct BoxCorners {
    __m128 mn;   // +0x00
    __m128 mx;   // +0x10
};

// @ 0x01207180
int AggregateVolume::GetBBox(const Matrix44Affine* xf, const void* unused, AABB* out)
{
    (void)unused;
    const AABB* agg = (const AABB*)aggregateData.agg;
    BoxCorners box, moved;
    AABB* result;
    box.mn = agg->mn;
    box.mx = agg->mx;
    if (xf) {
        _ReadWriteBarrier();
        __m128 row0, row1, row2, row3;
        row0 = _mm_mul_ps(xf->xAxis.mV, RowX(transform.xAxis.mV));
        row0 = _mm_add_ps(_mm_mul_ps(xf->yAxis.mV, RowY(transform.xAxis.mV)), row0);
        row0 = _mm_add_ps(_mm_mul_ps(xf->zAxis.mV, RowZ(transform.xAxis.mV)), row0);
        row1 = _mm_mul_ps(xf->xAxis.mV, RowX(transform.yAxis.mV));
        row1 = _mm_add_ps(_mm_mul_ps(xf->yAxis.mV, RowY(transform.yAxis.mV)), row1);
        row1 = _mm_add_ps(_mm_mul_ps(xf->zAxis.mV, RowZ(transform.yAxis.mV)), row1);
        row2 = _mm_mul_ps(xf->xAxis.mV, RowX(transform.zAxis.mV));
        row2 = _mm_add_ps(_mm_mul_ps(xf->yAxis.mV, RowY(transform.zAxis.mV)), row2);
        row2 = _mm_add_ps(_mm_mul_ps(xf->zAxis.mV, RowZ(transform.zAxis.mV)), row2);
        row3 = _mm_mul_ps(xf->xAxis.mV, RowX(transform.wAxis.mV));
        row3 = _mm_add_ps(_mm_mul_ps(xf->yAxis.mV, RowY(transform.wAxis.mV)), row3);
        row3 = _mm_add_ps(_mm_mul_ps(xf->zAxis.mV, RowZ(transform.wAxis.mV)), row3);
        row3 = _mm_add_ps(_mm_mul_ps(xf->wAxis.mV, Splat(1.0f)), row3);
        // the four rows are written to the matrix only once all of them are known, the translation last
        _ReadWriteBarrier();
        Transform4 world;
        world.c0 = row0;
        world.c1 = row1;
        world.c2 = row2;
        _ReadWriteBarrier();
        world.t = row3;
        result = ((AABB*)&box)->Transform((AABB*)&moved, (const Matrix44Affine*)&world);
    } else {
        result = ((AABB*)&box)->Transform((AABB*)&moved, &transform);
    }
    out->mn = result->mn;
    out->mx = result->mx;
    return 1;
}

static __forceinline float AbsBits(float x)
{
    union { float f; unsigned int u; } b;
    b.f = x;
    b.u &= 0x7fffffffu;
    return b.f;
}
// @ 0x01207310
void BoxVolumeInstance_GetInterval(const __m128* pos, const __m128* dir, float* out)
{
    const float* p = (const float*)pos;
    const float d = Get(Dot3(*dir, *pos), 0);
    out[1] = d;
    out[0] = d;
    const float d0 = Get(Dot3(pos[1], *dir), 0);
    const float d1 = Get(Dot3(pos[2], *dir), 0);
    const float d2 = Get(Dot3(pos[3], *dir), 0);
    const float e = AbsBits(p[0x1c] * d0) + AbsBits(p[0x1d] * d1) + AbsBits(p[0x1e] * d2);
    out[0] = d - e;
    out[1] = d + e;
}

// @ 0x01207460
void BoxVolumeInstance_GetIntervals(const __m128* pos, const __m128* pts, uint32_t count, float* out)
{
    const float* p = (const float*)pos;
    const __m128 x0 = _mm_mul_ps(pos[1], Splat(p[0x1c]));
    const __m128 x1 = _mm_mul_ps(pos[2], Splat(p[0x1d]));
    const __m128 x2 = _mm_mul_ps(pos[3], Splat(p[0x1e]));
    for (uint32_t i = 0; i < count; ++i) {
        const float d = Get(Dot3(pts[i], *pos), 0);
        out[i * 4 + 1] = d;
        out[i * 4] = d;
        const float d0 = Get(Dot3(x0, pts[i]), 0);
        const float d1 = Get(Dot3(x1, pts[i]), 0);
        const float d2 = Get(Dot3(x2, pts[i]), 0);
        const float e = AbsBits(d0) + AbsBits(d1) + AbsBits(d2);
        out[i * 4] = d - e;
        out[i * 4 + 1] = d + e;
    }
}

// @ 0x012075f0
int SphereVolume::GetInterval(const void* a, const void* b)
{
    (void)a; (void)b;
    return 1;
}

// @ 0x01207600
int SphereVolume::GetMaximumFeature(const void* a, const void* b, void* out)
{    (void)a; (void)b;
    *(uint32_t*)((char*)out + 0x130) = 0;
    ((Vec4*)((char*)out + 0x120))->m = ((const Vec4*)&transform.wAxis.mV)->m;
    return 1;
}

// ---------------------------------------------------------------------------------------------
// Box volume (0x01207630 .. 0x01207f30), RenderWare 4 collision.

struct ObbFrame {               // 16-byte aligned
    __m128 center;              // +0x00
    __m128 axis[3];             // +0x10
    uint32_t pad[12];           // +0x40
    float half[3];              // +0x70
};

struct FeatureCorner {          // 0x40 bytes, out + 0x10 + 0x40 * i
    __m128 pos;
    __m128 sideDir;
    __m128 edgeDir;
    float length;
    float pad[3];
};

struct FeatureOut {
    int result;                 // +0x00
    uint32_t pad0[3];
    FeatureCorner corner[4];    // +0x10
    __m128 faceNormal;          // +0x110
    __m128 vertex;              // +0x120
    int type;                   // +0x130
};

struct CornerSign { float a; float b; };
struct CornerPick { int a; int b; };
struct AxisPair { int a; int b; };
extern "C" const CornerSign g_15d0b28[4];     // corner signs
extern "C" const CornerPick g_15d0b48[4];     // corner axis picks
extern "C" const AxisPair g_15d0b68[3];       // the two other axes of an axis

static __forceinline float Get0(__m128 v)
{
    Vec4Access a;
    a.v = v;
    return a.f[0];
}

// Declarations the functions below use (from s01201080.cpp).
// two Newton-Raphson steps of rsqrt
static __forceinline __m128 Rsqrt2(__m128 x)
{
    __m128 half = Splat(0.5f);
    __m128 one = Splat(1.0f);
    __m128 r = _mm_rsqrt_ps(x);
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(x, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(x, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    return r;
}

// Declarations the functions below use (from s01202020.cpp).
// the 3x3 (no translation) variant
static __forceinline __m128 RotatePoint3(const __m128 *m, const float *p)
{
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(m[0], _mm_set_ps1(p[0])),
                                 _mm_mul_ps(m[1], _mm_set_ps1(p[1]))),
                      _mm_mul_ps(m[2], _mm_set_ps1(p[2])));
}


// ==========================================================================================
// 0x01202020 -- TriangleVolume_s0120_1810::GetWorldNormal
// Recompute the (untransformed) face normal from the three vertices when the dirty bit is set,
// then hand the normal to the caller, optionally rotated by the 3x3 part of `xf`.

// 16-byte vector member; assigning through it stores the value and reads it back.
struct TriVec {
    __m128 mV;
    TriVec &operator*=(__m128 s) { mV = _mm_mul_ps(mV, s); return *this; }
    TriVec &operator=(const __m128 &v) { mV = v; return *this; }
};
// the part of TriangleVolume this method touches
struct TriFrame { TriVec v0, v1, v2, normal; char pad40[0x1c]; unsigned int flags; };

// a x b, arguments by const reference
static __forceinline __m128 TriCross(const __m128 & a, const __m128 & b)
{
    __m128 c0 = _mm_mul_ps(_mm_shuffle_ps(b, b, 0x09), _mm_shuffle_ps(a, a, 0x12));
    __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(a, a, 0x09), _mm_shuffle_ps(b, b, 0x12));
    return _mm_sub_ps(c1, c0);
}

// two Newton-Raphson steps of rsqrt, the estimate taken before the constants
static __forceinline __m128 TriRsqrt(__m128 x)
{
    __m128 r = _mm_rsqrt_ps(x);
    __m128 half = Splat(0.5f);
    __m128 one = Splat(1.0f);
    __m128 r1 = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(x, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    __m128 r2 = _mm_add_ps(r1, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(x, _mm_mul_ps(r1, r1))), _mm_mul_ps(r1, half)));
    return r2;
}

// @ 0x01202020
inline void TriangleVolume_s0120_1810::GetWorldNormal(__m128 *normal, const void *xf) const
{
    TriFrame *f = (TriFrame *)m;
    if (f->flags & 2)
    {
        f->normal = TriCross(_mm_sub_ps(f->v1.mV, f->v0.mV), _mm_sub_ps(f->v2.mV, f->v0.mV));
        float len2 = Get0(Dot3(f->normal.mV, f->normal.mV));
        if (len2 > 1.1754944e-38f)
            f->normal *= TriRsqrt(Splat(len2));
        f->flags &= ~2u;
    }
    *normal = f->normal.mV;
    if (xf)
        *normal = RotatePoint3((const __m128 *)xf, (const float *)normal);
}

// 16-byte vector wrapper; assigning through it makes cl 13.10 store and reload the member.
struct SegVec {
    __m128 mV;
    SegVec &operator=(const __m128 &v) { mV = v; return *this; }
};

// a x b, arguments by const reference (by-value Cross() allocates the two inputs the other way round)
static __forceinline __m128 CrossRef(const __m128 &a, const __m128 &b)
{
    __m128 c0 = _mm_mul_ps(_mm_shuffle_ps(b, b, 0x09), _mm_shuffle_ps(a, a, 0x12));
    __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(a, a, 0x09), _mm_shuffle_ps(b, b, 0x12));
    return _mm_sub_ps(c1, c0);
}

// Rsqrt2() with the estimate taken before the constants and one variable per Newton step
static __forceinline __m128 Rsqrt2Steps(__m128 x)
{
    __m128 r = _mm_rsqrt_ps(x);
    __m128 half = Splat(0.5f);
    __m128 one = Splat(1.0f);
    __m128 r1 = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(x, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    __m128 r2 = _mm_add_ps(r1, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(x, _mm_mul_ps(r1, r1))), _mm_mul_ps(r1, half)));
    return r2;
}

struct SegFrame { char pad0[0x10]; SegVec edge; SegVec normal; };   // the part of the object this method touches

// @ 0x01201810
void SegVolume::SetCross(const __m128 *b)
{
    SegFrame *f = (SegFrame *)m;
    f->normal = CrossRef(f->edge.mV, *b);
    float len2 = Get0(Dot3(f->normal.mV, f->normal.mV));
    if (len2 > 1.1920929e-07f)
        f->normal = _mm_mul_ps(f->normal.mV, Rsqrt2Steps(Splat(len2)));
}

static __forceinline __m128 Dot3_bx(__m128 a, __m128 b)
{
    __m128 m = _mm_mul_ps(a, b);
    return SplatX(_mm_add_ps(m, _mm_add_ps(_mm_shuffle_ps(m, m, 1), _mm_shuffle_ps(m, m, 2))));
}

// two Newton-Raphson steps of rsqrt, then d * (1/|d|); unchanged for a tiny vector
static __forceinline __m128 NormalizeSafe(__m128 d)
{
    __m128 len2 = Dot3_bx(d, d);
    if (!(Get0(len2) > 1.1920929e-07f))
        return d;
    const __m128 half = Splat(0.5f);
    const __m128 one = Splat(1.0f);
    __m128 r = _mm_rsqrt_ps(len2);
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(len2, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(len2, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    return _mm_mul_ps(d, r);
}

// A box's centre line along its second axis.
struct OrientedBox {
    __m128 row0;            // +0x00
    __m128 axis;            // +0x10
    __m128 row2;            // +0x20
    __m128 center;          // +0x30
    float  field40;         // +0x40
    float  halfLength;      // +0x44
    int BuildSegment(int a, int b, FeatureOut* out);
};

// @ 0x012059b0
// Stores the centre line, as a segment, in the feature record `out`.
int OrientedBox::BuildSegment(int, int, FeatureOut* out)
{
    __m128 extent = _mm_mul_ps(axis, _mm_load_ps1(&halfLength));
    __m128 lo = _mm_sub_ps(center, extent);
    __m128 hi = _mm_add_ps(center, extent);
    *(SPSegment*)&out->corner[0] = SPSegment(hi, lo);
    out->type = 1;
    return 1;
}

// cross(a, b)
static __forceinline __m128 Cross_bx(__m128 a, __m128 b)
{
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 9), _mm_shuffle_ps(b, b, 0x12)),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, 0x12), _mm_shuffle_ps(b, b, 9)));
}

// @ 0x01207630
void BuildBoxContactFeature(const ObbFrame* box, int flip, const __m128* pn, FeatureOut* out)
{
    const __m128 n = *pn;
    int numSmall = 0;
    int smallAxis = 0;
    int bigAxis = 0;
    float best = 0.0f;
    __m128 bestPoint;

    for (int i = 0; i < 3; i++) {
        Vec4Access d;
        d.v = Dot3_bx(n, box->axis[i]);
        d.u[0] &= 0x7fffffff;
        if (d.f[0] < 0.2f) {
            numSmall++;
            smallAxis = i;
        } else {
            bigAxis = i;
        }
    }

    if (numSmall == 2) {
        // ---- face on axis k ----
        int k = bigAxis;
        float s = Get0(Dot3_bx(box->axis[k], n)) > 0.0f ? 1.0f : -1.0f;
        __m128 center = _mm_add_ps(box->center, _mm_mul_ps(box->axis[k], Splat(box->half[k] * s)));
        float sn = s;
        if (k == 1)
            sn = 0.0f - s;
        int ia = g_15d0b68[k].a;
        int ib = g_15d0b68[k].b;
        float ha = box->half[ia];
        float hb = box->half[ib];
        __m128 u = box->axis[ia];
        __m128 v = box->axis[ib];

        __m128 qu[2], qv[2], dirE[4], dirD[4];
        qu[0] = _mm_mul_ps(u, Splat(ha));
        qu[1] = _mm_mul_ps(u, Splat(0.0f - ha));
        qv[0] = _mm_mul_ps(v, Splat(hb));
        qv[1] = _mm_mul_ps(v, Splat(0.0f - hb));
        dirE[2] = v;
        dirE[3] = u;
        __m128 zero = _mm_setzero_ps();
        dirE[0] = _mm_sub_ps(zero, v);
        dirE[1] = _mm_sub_ps(zero, u);
        __m128 t1, t2;
        if (flip != 0) {
            t1 = NormalizeSafe(Cross_bx(v, n));
            t2 = NormalizeSafe(Cross_bx(u, n));
        } else {
            t1 = NormalizeSafe(Cross_bx(n, v));
            t2 = NormalizeSafe(Cross_bx(n, u));
        }
        dirD[0] = _mm_sub_ps(zero, t1);
        dirD[1] = _mm_sub_ps(zero, t2);
        dirD[2] = t1;
        dirD[3] = t2;
        float len[2];
        len[0] = hb * 2.0f;
        len[1] = ha * 2.0f;

        int neg = 0.0f > sn ? 1 : 0;
        if (neg == flip) {
            for (int c = 0; c < 4; c++) {
                __m128 p = _mm_add_ps(_mm_add_ps(center, qu[g_15d0b48[c].a]), qv[g_15d0b48[c].b]);
                out->corner[c].pos = p;
                out->corner[c].sideDir = dirE[c];
                out->corner[c].edgeDir = dirD[c];
                out->corner[c].length = len[c & 1];
            }
        } else {
            for (int c = -2; c + 2 < 4; c++) {
                int pc = (c - 1) & 3;
                int dc = c & 3;
                __m128 p = _mm_add_ps(_mm_add_ps(center, qu[g_15d0b48[pc].a]), qv[g_15d0b48[pc].b]);
                FeatureCorner& o = out->corner[3 - (c + 2)];
                o.pos = p;
                o.sideDir = dirE[dc];
                o.edgeDir = dirD[dc];
                o.length = len[c & 1];
            }
        }
        out->faceNormal = _mm_mul_ps(box->axis[k], Splat(0.0f - sn));
        out->type = 4;
        out->result = 0;
        return;
    }

    if (numSmall == 1) {
        // ---- edge along smallAxis ----
        int ia = g_15d0b68[smallAxis].a;
        int ib = g_15d0b68[smallAxis].b;
        __m128 u = box->axis[ia];
        __m128 v = box->axis[ib];
        int bestIdx = -1;
        for (int c = 0; c < 4; c++) {
            __m128 tv = _mm_mul_ps(v, Splat(g_15d0b28[c].b * box->half[ib]));
            __m128 tu = _mm_mul_ps(u, Splat(g_15d0b28[c].a * box->half[ia]));
            __m128 p = _mm_add_ps(_mm_add_ps(box->center, tu), tv);
            float dd = Get0(Dot3_bx(p, n));
            if (bestIdx < 0 || dd > best) {
                bestPoint = p;
                best = dd;
                bestIdx = c;
            }
        }
        __m128 e = _mm_mul_ps(box->axis[smallAxis], Splat(box->half[smallAxis]));
        __m128 hi = _mm_add_ps(bestPoint, e);
        __m128 lo = _mm_sub_ps(bestPoint, e);
        SPSegment seg(lo, hi);
        out->corner[0].pos = seg.p0;
        out->corner[0].sideDir = seg.p1;
        out->corner[0].edgeDir = seg.p2;
        out->corner[0].length = *(const float*)&seg.tag;
        out->type = 1;
        out->result = 0;
        return;
    }

    // ---- vertex ----
    int bestIdx = -1;
    for (int c = 0; c < 8; c++) {
        float sx = c > 3 ? 1.0f : -1.0f;
        sx *= box->half[0];
        __m128 t2 = _mm_mul_ps(box->axis[2], Splat(g_15d0b28[c & 3].b * box->half[2]));
        __m128 t1 = _mm_mul_ps(box->axis[1], Splat(g_15d0b28[c & 3].a * box->half[1]));
        __m128 t0 = _mm_mul_ps(box->axis[0], Splat(sx));
        __m128 p = _mm_add_ps(_mm_add_ps(_mm_add_ps(box->center, t0), t1), t2);
        float dd = Get0(Dot3_bx(p, n));
        if (bestIdx < 0 || dd > best) {
            bestPoint = p;
            best = dd;
            bestIdx = c;
        }
    }
    out->vertex = bestPoint;
    out->type = 0;
    out->result = 0;
}

// ---------------------------------------------------------------------------
// BoxVolume instance construction (0x01207f30).  The source record is a
// transform (rows +0x00..+0x30, translation in +0x30) plus three half extents
// at +0x44..+0x4c and a key at +0x50.  The output copies the transform in the
// instance's row order (translation first, then basis rows, then a duplicate
// set of basis rows), the half extents, and a small function table.
// ---------------------------------------------------------------------------

struct BoxVolume {
    union {
        Transform4 mTransform;                          // +0x00
        struct {
            __m128 m_row0;                              // +0x00
            __m128 m_row1;                              // +0x10
            __m128 m_row2;                              // +0x20
            __m128 m_row3;                              // +0x30
        };
    };
    unsigned char m_pad40[4];                           // +0x40
    union {
        float mHalfExtents[3];                          // +0x44
        struct {
            float m_extent0;                            // +0x44
            float m_extent1;                            // +0x48
            float m_extent2;                            // +0x4c
        };
    };
    union {
        uint32_t m_key50;                               // +0x50
        float mRadius;                                  // +0x50
    };
    int GetBBox(const Matrix44Affine* xf, const void* unused, AABB* out) const;                           // 0x01209060
    int CreateInstance(void* out, const void* transform) const;
    int LinearCast(const __m128* from, const __m128* to, const Transform4* xf, VolumeCastResult* out);   // 0x012080d0
};

struct BoxInstance {
    __m128 m_translation;                               // +0x00
    __m128 m_basis0;                                    // +0x10
    __m128 m_basis1;                                    // +0x20
    __m128 m_basis2;                                    // +0x30
    __m128 m_basis0Copy;                                // +0x40
    __m128 m_basis1Copy;                                // +0x50
    __m128 m_basis2Copy;                                // +0x60
    float m_extent0;                                    // +0x70
    float m_extent1;                                    // +0x74
    float m_extent2;                                    // +0x78
    uint32_t m_key50;                                   // +0x7c
    const BoxVolume* m_source;                          // +0x80
    uint32_t m_pad84;                                   // +0x84
    uint32_t m_type88;                                  // +0x88
    uint32_t m_type8c;                                  // +0x8c
    uint32_t m_fn90;                                    // +0x90
    uint32_t m_fn94;                                    // +0x94
    uint32_t m_fn98;                                    // +0x98
    uint32_t m_fn9c;                                    // +0x9c
};

struct BoxTransform {
    __m128 m_row0;                                      // +0x00
    __m128 m_row1;                                      // +0x10
    __m128 m_row2;                                      // +0x20
    __m128 m_row3;                                      // +0x30
};

// @ 0x01207f30
int BoxVolume::CreateInstance(void* outv, const void* transformv) const
{
    BoxInstance* out = (BoxInstance*)outv;
    const BoxTransform* transform = (const BoxTransform*)transformv;
    __m128 row0 = m_row0;
    __m128 row1, row2, row3;
    if (transform) {
        row0 = _mm_mul_ps(transform->m_row0, RowX(m_row0));
        row0 = _mm_add_ps(_mm_mul_ps(transform->m_row1, RowY(m_row0)), row0);
        row0 = _mm_add_ps(_mm_mul_ps(transform->m_row2, RowZ(m_row0)), row0);
        row1 = _mm_mul_ps(transform->m_row0, RowX(m_row1));
        row1 = _mm_add_ps(_mm_mul_ps(transform->m_row1, RowY(m_row1)), row1);
        row1 = _mm_add_ps(_mm_mul_ps(transform->m_row2, RowZ(m_row1)), row1);
        row2 = _mm_mul_ps(transform->m_row0, RowX(m_row2));
        row2 = _mm_add_ps(_mm_mul_ps(transform->m_row1, RowY(m_row2)), row2);
        row2 = _mm_add_ps(_mm_mul_ps(transform->m_row2, RowZ(m_row2)), row2);
        row3 = _mm_mul_ps(transform->m_row0, RowX(m_row3));
        row3 = _mm_add_ps(_mm_mul_ps(transform->m_row1, RowY(m_row3)), row3);
        row3 = _mm_add_ps(_mm_mul_ps(transform->m_row2, RowZ(m_row3)), row3);
        row3 = _mm_add_ps(_mm_mul_ps(transform->m_row3, Splat(1.0f)), row3);
    } else {
        row1 = m_row1;
        row2 = m_row2;
        row3 = m_row3;
    }

    out->m_translation = row3;
    out->m_type88 = 3;
    out->m_type8c = 3;
    out->m_basis0 = out->m_basis0Copy = row0;
    out->m_basis1 = out->m_basis1Copy = row1;
    out->m_basis2 = out->m_basis2Copy = row2;
    out->m_extent0 = m_extent0;
    out->m_extent1 = m_extent1;
    out->m_extent2 = m_extent2;
    out->m_source = this;
    out->m_key50 = m_key50;
    out->m_fn90 = (uint32_t)&BuildBoxContactFeature;
    out->m_fn94 = (uint32_t)&BoxVolumeInstance_GetInterval;
    out->m_fn98 = (uint32_t)&BoxVolumeInstance_GetIntervals;
    out->m_fn9c = (uint32_t)(void (*)(void*, void*))&FUN_011fb220;
    return 1;
}

// ---------------------------------------------------------------------------------------------
// Box volume linear cast (0x012080d0), RenderWare 4 collision.

extern float g_171e6f4;      // gVolumeCastTolerance (.bss, set at runtime)

static __forceinline __m128 WithComponent(__m128 v, int i, float f)
{
    Vec4Access a;
    a.v = v;
    a.f[i] = f;
    return a.v;
}
static __forceinline __m128 Vector3W(float x, float y, float z)   // (x, y, z, x)
{
    Vec4Access a;
    a.f[0] = x;
    a.f[1] = y;
    a.f[2] = z;
    a.f[3] = x;
    return a.v;
}

// two Newton-Raphson steps of rsqrt, then d * (1/|d|)
static __forceinline __m128 Normalize3_bx(__m128 d)
{
    const __m128 half = Splat(0.5f);
    const __m128 one = Splat(1.0f);
    __m128 sq = _mm_mul_ps(d, d);
    __m128 len2 = _mm_add_ps(sq, _mm_add_ps(_mm_shuffle_ps(sq, sq, 1), _mm_shuffle_ps(sq, sq, 2)));
    len2 = SplatX(len2);
    __m128 r = _mm_rsqrt_ps(len2);
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(len2, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(len2, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    return _mm_mul_ps(d, r);
}

// two Newton-Raphson steps of rcp
static __forceinline __m128 Reciprocal(float f)
{
    const __m128 two = Splat(2.0f);
    __m128 x = Splat(f);
    __m128 r = _mm_rcp_ps(x);
    r = _mm_mul_ps(_mm_sub_ps(two, _mm_mul_ps(r, x)), r);
    r = _mm_mul_ps(_mm_sub_ps(two, _mm_mul_ps(r, x)), r);
    return r;
}

static __forceinline int NextAxis(int i) { return (1 << i) & 3; }

// @ 0x012080d0
int BoxVolume::LinearCast(const __m128* from, const __m128* to, const Transform4* xf, VolumeCastResult* out)
{
    float bestSep = -3.402823466e+38F;
    int bestAxis = 0;
    float bestSign = 1.0f;
    float halfExt[3];
    halfExt[0] = mHalfExtents[0];
    halfExt[1] = mHalfExtents[1];
    halfExt[2] = mHalfExtents[2];
    int numInside = 0;
    int axis = 0;
    int iterations = 6;

    // world transform of the box
    Transform4 world;
    __m128 c0 = mTransform.c0, c1, c2, t;
    if (xf) {
        world.c0 = RotateBy(xf->c0, xf->c1, xf->c2, c0);
        world.c1 = RotateBy(xf->c0, xf->c1, xf->c2, mTransform.c1);
        world.c2 = RotateBy(xf->c0, xf->c1, xf->c2, mTransform.c2);
        world.t = _mm_add_ps(_mm_mul_ps(xf->t, Splat(1.0f)), RotateBy(xf->c0, xf->c1, xf->c2, mTransform.t));
        c0 = world.c0; c1 = world.c1; c2 = world.c2; t = world.t;
    } else {
        c1 = mTransform.c1; c2 = mTransform.c2; t = mTransform.t;
    }

    // inverse: transposed rotation, translation -(R^T t)
    __m128 r0 = _mm_shuffle_ps(_mm_shuffle_ps(c0, c1, 0x00), c2, 0x08);
    __m128 r1 = _mm_shuffle_ps(_mm_shuffle_ps(c0, c1, 0x11), c2, 0x18);
    __m128 r2 = _mm_shuffle_ps(_mm_shuffle_ps(c0, c1, 0x22), c2, 0x28);
    __m128 zero = _mm_setzero_ps();
    __m128 tx = SplatX(t), ty = SplatY(t), tz = SplatZ(t);
    __m128 invT = zero;
    invT = SetX(invT, _mm_sub_ps(zero, _mm_add_ps(_mm_add_ps(_mm_mul_ps(tx, SplatX(c0)), _mm_mul_ps(ty, SplatY(c0))), _mm_mul_ps(tz, SplatZ(c0)))));
    invT = SetY(invT, _mm_sub_ps(zero, _mm_add_ps(_mm_add_ps(_mm_mul_ps(tx, SplatX(c1)), _mm_mul_ps(ty, SplatY(c1))), _mm_mul_ps(tz, SplatZ(c1)))));
    invT = SetZ(invT, _mm_sub_ps(zero, _mm_add_ps(_mm_add_ps(_mm_mul_ps(tx, SplatX(c2)), _mm_mul_ps(ty, SplatY(c2))), _mm_mul_ps(tz, SplatZ(c2)))));

    __m128 localFrom = _mm_add_ps(RotateBy(r0, r1, r2, *from), invT);
    __m128 localTo = _mm_add_ps(RotateBy(r0, r1, r2, *to), invT);
    __m128 dir = _mm_sub_ps(localTo, localFrom);

    // classify the start point against the three slabs
    float sign[3];
    float region[3];
    for (int i = 0; i < 3; i++) {
        float d = Get(dir, i);
        float p = Get(localFrom, i);
        sign[i] = d >= 0.0f ? 1.0f : -1.0f;
        float lo = 0.0f - halfExt[i];
        float sepLo = lo - p;
        if (sepLo > bestSep) {
            bestSep = sepLo;
            bestAxis = i;
            bestSign = -1.0f;
        }
        float sepHi = p - halfExt[i];
        if (sepHi > bestSep) {
            bestSep = sepHi;
            bestAxis = i;
            bestSign = 1.0f;
        }
        if (lo > p) {
            region[i] = -1.0f;
        } else if (p > halfExt[i]) {
            region[i] = 1.0f;
        } else {
            numInside++;
            if (numInside == 1)
                axis = i;
            else if (numInside == 2)
                axis = (3 - i) - axis;
            region[i] = 0.0f;
        }
    }

    out->mpVolume = this;
    out->mFraction = 0.0f;

    CastFraction hit;
    __m128 normal;
    for (;;) {
        if (numInside & 2) {
            if (numInside != 2) {
                // start point inside the box: push out along the axis of least penetration
                normal = WithComponent(zero, bestAxis, bestSign);
                break;
            }
            // two axes inside: only the face of `axis` can be hit
            float r = region[axis];
            float a = Get(localFrom, axis) * r - (halfExt[axis] + mRadius);
            int hitAxis = axis;
            if (0.0f >= a) {
                normal = WithComponent(zero, axis, region[axis]);
                break;
            }
            float b = 0.0f - Get(dir, axis) * r;
            hit.num = a;
            hit.den = b;
            if (g_171e6f4 > b)
                return 0;
            if (a * g_171e6f4 > b)
                return 0;
            int found = b > a ? 1 : 0;
            for (int j = NextAxis(axis); j != axis; j = NextAxis(j)) {
                if (sign[j] != 0.0f) {
                    float ns = 0.0f - sign[j];
                    float a2 = Get(localFrom, j) * ns - (0.0f - halfExt[j]);
                    float cn, cd;
                    if (0.0f >= a2) {
                        cn = 0.0f;
                        cd = 1.0f;
                    } else {
                        float b2 = 0.0f - Get(dir, j) * ns;
                        cn = a2;
                        cd = b2;
                        if (g_171e6f4 > b2)
                            continue;
                        if (a2 * g_171e6f4 > b2)
                            continue;
                        if (!(b2 > a2))
                            continue;
                    }
                    if (found > 0 && cn * hit.den > cd * hit.num)
                        continue;
                    hit.num = cn;
                    hit.den = cd;
                    hitAxis = j;
                    found = 1;
                }
            }
            if (found <= 0)
                return 0;
            if (hitAxis == axis) {
                normal = WithComponent(zero, axis, region[axis]);
                float step = hit.num / hit.den;
                out->mFraction = step + out->mFraction;
                localFrom = _mm_add_ps(localFrom, _mm_mul_ps(dir, Splat(step)));
                break;
            }
            region[hitAxis] = sign[hitAxis];
            axis = 3 - hitAxis - axis;
            numInside = 1;
        } else {
            __m128 feature = Vector3W(region[0] * halfExt[0], region[1] * halfExt[1], region[2] * halfExt[2]);
            if (numInside == 0) {
                // vertex region: rounded corner (sphere) or one of the three face slabs
                int n = rwcSphereLineSegIntersect(&hit, &localFrom, &dir, &feature, mRadius);
                if (n < 0)
                    return 0;
                if (0.0f >= mRadius) {
                    n = 0;
                } else if (n > 0 && hit.num == 0.0f) {
                    normal = Normalize3_bx(_mm_sub_ps(localFrom, feature));
                    break;
                }
                int crossed = -1;
                for (int i = 0; i < 3; i++) {
                    if (0.0f > sign[i] * region[i]) {
                        float r = region[i];
                        float a = Get(localFrom, i) * r - halfExt[i];
                        float cn, cd;
                        if (0.0f >= a) {
                            cn = 0.0f;
                            cd = 1.0f;
                        } else {
                            float b = 0.0f - Get(dir, i) * r;
                            cn = a;
                            cd = b;
                            if (g_171e6f4 > b)
                                continue;
                            if (a * g_171e6f4 > b)
                                continue;
                            if (!(b > a))
                                continue;
                        }
                        if (n > 0 && cn * hit.den > cd * hit.num)
                            continue;
                        hit.num = cn;
                        hit.den = cd;
                        crossed = i;
                        n = 1;
                    }
                }
                if (n <= 0)
                    return 0;
                if (crossed < 0) {
                    // hit the rounded corner
                    float step = hit.num / hit.den;
                    out->mFraction = step + out->mFraction;
                    localFrom = _mm_add_ps(localFrom, _mm_mul_ps(dir, Splat(step)));
                    normal = _mm_mul_ps(_mm_sub_ps(localFrom, feature), Reciprocal(mRadius));
                    break;
                }
                region[crossed] = 0.0f;
                axis = crossed;
                numInside = 1;
            } else {
                // edge region along `axis`: rounded edge (capsule) or the slabs of the other axes
                __m128 edgeAxis = Vector3W((float)(axis == 0), (float)(axis == 1), (float)(axis == 2));
                int m = FUN_01205a30(&hit, &localFrom, &dir, &feature, &edgeAxis, MakeReal_sl(1.0f), MakeReal_sl(mRadius), 0, 0);
                int hitAxis = axis;
                if (m < 0)
                    return 0;
                if (0.0f >= mRadius) {
                    m = 0;
                } else if (m > 0 && hit.num == 0.0f) {
                    normal = Normalize3_bx(WithComponent(_mm_sub_ps(localFrom, feature), axis, 0.0f));
                    break;
                }
                float s = Get(dir, axis) > 0.0f ? 1.0f : -1.0f;
                float edgeNum = halfExt[axis] - Get(localFrom, axis) * s;
                float edgeDen = Get(dir, axis) * s;
                if (1.175494351e-38F > edgeDen)
                    edgeDen = 1.0f;
                int found = edgeDen >= edgeNum ? 1 : 0;
                for (int j = NextAxis(axis); j != axis; j = NextAxis(j)) {
                    if (0.0f > sign[j] * region[j]) {
                        float r = region[j];
                        float a = Get(localFrom, j) * r - halfExt[j];
                        float cn, cd;
                        if (0.0f >= a) {
                            cn = 0.0f;
                            cd = 1.0f;
                        } else {
                            float b = 0.0f - Get(dir, j) * r;
                            cn = a;
                            cd = b;
                            if (g_171e6f4 > b)
                                continue;
                            if (a * g_171e6f4 > b)
                                continue;
                            if (!(b > a))
                                continue;
                        }
                        if (found > 0 && edgeDen * cn > cd * edgeNum)
                            continue;
                        edgeNum = cn;
                        edgeDen = cd;
                        hitAxis = j;
                        found = 1;
                    }
                }
                if (m > 0 && (found <= 0 || !(edgeDen * hit.num > edgeNum * hit.den))) {
                    // hit the rounded edge
                    float step = hit.num / hit.den;
                    out->mFraction = step + out->mFraction;
                    localFrom = _mm_add_ps(localFrom, _mm_mul_ps(dir, Splat(step)));
                    __m128 d = WithComponent(_mm_sub_ps(localFrom, feature), axis, 0.0f);
                    normal = _mm_mul_ps(d, Reciprocal(mRadius));
                    break;
                }
                if (found <= 0)
                    return 0;
                if (hitAxis == axis) {
                    region[hitAxis] = sign[hitAxis];
                    numInside = 0;
                } else {
                    region[hitAxis] = 0.0f;
                    axis = 3 - hitAxis - axis;
                    numInside = 2;
                }
                hit.num = edgeNum;
                hit.den = edgeDen;
            }
        }

        // advance to the next feature
        float step = hit.num / hit.den;
        out->mFraction = step + out->mFraction;
        localFrom = _mm_add_ps(localFrom, _mm_mul_ps(dir, Splat(step)));
        dir = _mm_sub_ps(localTo, localFrom);
        if (--iterations == 0)
            return 0;
    }

    // back to world space
    if (xf) {
        out->mPosition = _mm_add_ps(RotateBy(world.c0, world.c1, world.c2, localFrom), world.t);
        out->mNormal = RotateBy(world.c0, world.c1, world.c2, normal);
    } else {
        out->mPosition = _mm_add_ps(RotateBy(mTransform.c0, mTransform.c1, mTransform.c2, localFrom), mTransform.t);
        out->mNormal = RotateBy(mTransform.c0, mTransform.c1, mTransform.c2, normal);
    }
    out->mFeature = Vector3W(region[0], region[1], region[2]);
    return 1;
}

// ---------------------------------------------------------------------------------------------
// Havok SDK objects interleaved in the RenderWare range (0x01209060 .. 0x01209a40): hkAabbUtil, hkUnionFind,
// hkSemaphore, hkStringMapBase.  Havok was linked from VC .NET 2003 libraries.

extern "C" char g_14f8f54[];     // 0x014f8f54: vtable of the small Havok object built by hkCreateSmallObject

// The Win32 kernel imports this part uses.  Declared by hand so the source also builds with the VC .NET 2003
// compiler, which cannot parse the newer SDK <windows.h>; the calls still go through the image import table.
typedef void* HANDLE;
typedef int   BOOL;
typedef unsigned long DWORD;
typedef long  LONG;

extern "C" {
__declspec(dllimport) HANDLE __stdcall CreateSemaphoreA(void* attrs, LONG initial, LONG maxCount, const char* name);
__declspec(dllimport) BOOL   __stdcall CloseHandle(HANDLE h);
__declspec(dllimport) DWORD  __stdcall WaitForSingleObject(HANDLE h, DWORD ms);
__declspec(dllimport) BOOL   __stdcall ReleaseSemaphore(HANDLE h, LONG count, LONG* previous);
}

// Havok base-library callees.
struct hkString
{
    static int strCmp(const char* a, const char* b);                                         // 0x0107f3d0
    static void memSet(void* dst, int c, int n);                                             // 0x0107f470
};
struct hkArrayUtil_s0107
{
    static void _reserveMore(void* arr, int elemSize);                                       // 0x0107f530
    static void _reserveExactly(void* arr, int size, int elemSize);                          // 0x0107f4a0
};

// hkMemory: only the vtable slots this part calls are modelled.
class hkMemory {
public:
    virtual void  v00();
    virtual void  v04();
    virtual void  v08();
    virtual void  v0c();
    virtual void* alloc(int size, int align);              // vtable +0x10
    virtual void  dealloc(void* p, int size, int align);   // vtable +0x14

    static hkMemory* s_instance;                           // 0x016e4178
};

template<class T>
class hkArray {
public:
    T*  m_data;                // +0x00
    int m_size;                // +0x04
    int m_capacityAndFlags;    // +0x08
    T* begin() { return m_data; }
    T* end() { return m_data + m_size; }
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void pushBack(const T& t)
    {
        if (m_size == getCapacity())
            hkArrayUtil_s0107::_reserveMore(this, (int)sizeof(T));
        m_data[m_size] = t;
        m_size = m_size + 1;
    }
};

typedef hkArray<int> hkArrayInt;

// 4x4 transform followed by the box radii at +0x44..+0x50.
struct __declspec(align(16)) hkAabbShape {
    float m[0x18];
};

class hkUnionFind {
public:
    hkUnionFind(hkArrayInt& arr, int numElems);
    void addEdge(int a, int b);
    void assignGroups(hkArrayInt& out);

private:
    void collapseTree();

    hkArrayInt* m_array;       // +0x00
};

class hkSemaphore {
public:
    hkSemaphore(int initial, int maxCount);
    ~hkSemaphore();
    void acquire();
    void release(int count);

private:
    HANDLE m_handle;           // +0x00
};

// hkBool as the slice builds it (an inline constructor); a stand-in for the generated hkBool, whose constructor is
// declared but has no body.
class hkBool_s01209060 {
public:
    hkBool_s01209060(bool value) : m_bool(value) {}
    char m_bool;
};

// Open-addressed hash table, values at [i + 2*mask + 2].
class hkStringMapBase {
public:
    hkStringMapBase();
    ~hkStringMapBase();

    int         getIterator() const;
    int         getNext(int i) const;
    unsigned    getValue(int i) const;
    const char* getKey(int i) const;
    hkBool_s01209060 isValid(int i) const;

    void        insert(const char* key, unsigned value);
    int         findKey(const char* key) const;
    unsigned    getWithDefault(const char* key, unsigned def) const;

protected:
    void        resizeTable(int slots);   // 0x01209ad0

private:
    int* m_table;              // +0x00
    int  m_numEntries;         // +0x04
    int  m_mask;               // +0x08
};

// Swept-transform family (hkSweptTransformUtil, hkSweptTransform, hkMotionState).  The vector, quaternion, rotation and
// transform types they use are stand-ins named by the slice that wrote them; the matching real classes are in the
// hkVector4 / hkQuaternion / hkRotation / hkTransform headers.
struct __declspec(align(16)) hkVector4_s01209f50 { float f[4]; };
class hkRotation_s01209f50;
class __declspec(align(16)) hkQuaternionOps { public: float f[4]; void set(const hkRotation_s01209f50& r); };      // 0x01082490
class hkRotation_s01209f50 { public: float f[12]; void set(const hkQuaternionOps& q); };                          // 0x010824a0
struct hkTransform_s01209f50 {
    hkRotation_s01209f50 m_rotation;      // +0x00
    hkVector4_s01209f50  m_translation;   // +0x30
    void assign(const hkTransform_s01209f50& t);                                                                  // 0x01088410
};
struct hkSweptTransform {
    hkVector4_s01209f50    m_centerOfMass0;   // +0x00  (.f[3] = time0)
    hkVector4_s01209f50    m_centerOfMass1;   // +0x10  (.f[3] = 1/deltaTime)
    hkQuaternionOps m_rotation0;       // +0x20
    hkQuaternionOps m_rotation1;       // +0x30
    hkVector4_s01209f50    m_translation;     // +0x40
    __declspec(noinline) void initSweptTransform(const hkVector4_s01209f50& p, const hkQuaternionOps& q);
};
class hkMotionState {
public:
    hkTransform_s01209f50 m_transform;       // +0x00
    hkSweptTransform      m_swept;           // +0x40
    hkVector4_s01209f50   m_linearVelocity;  // +0x90
    float                 m_fa0;             // +0xa0
};

class hkSweptTransformUtil {
public:
    static void setTimeInformation(float time0, float time1, hkMotionState& ms);
    static void setCentreOfRotationLocal(const hkVector4& v, hkMotionState& ms);
    static void lerp2(const hkSweptTransform& st, float t, hkTransform_s01209f50& out);
    static void lerp2Ha(const hkSweptTransform& s, float t0, float t1, hkTransform_s01209f50& out);
    static void backStepMotionState(float time, hkMotionState& ms);
    static void freezeMotionState(float time, hkMotionState& ms);
    static void warpTo(const hkVector4_s01209f50& p, const hkQuaternionOps& q, hkMotionState& ms);
    static void warpTo(const hkTransform_s01209f50& t, hkMotionState& ms);
    static void warpToPosition(const hkVector4_s01209f50& p, hkMotionState& ms);
    static void warpToRotation(const hkQuaternionOps& q, hkMotionState& ms);
};

struct hkMath {
    static float hkFloor(float x);
    static int   hkFloatToInt(float x);
    static float atan2fApproximation(float a, float b);
};

// @ 0x01209060
int BoxVolume::GetBBox(const Matrix44Affine* xf, const void* unused, AABB* out) const
{
    (void)unused;
    __m128 row0 = m_row0;
    __m128 row1, row2, row3;
    if (xf) {
        row0 = _mm_mul_ps(xf->xAxis.mV, RowX(m_row0));
        row0 = _mm_add_ps(_mm_mul_ps(xf->yAxis.mV, RowY(m_row0)), row0);
        row0 = _mm_add_ps(_mm_mul_ps(xf->zAxis.mV, RowZ(m_row0)), row0);
        row1 = _mm_mul_ps(xf->xAxis.mV, RowX(m_row1));
        row1 = _mm_add_ps(_mm_mul_ps(xf->yAxis.mV, RowY(m_row1)), row1);
        row1 = _mm_add_ps(_mm_mul_ps(xf->zAxis.mV, RowZ(m_row1)), row1);
        row2 = _mm_mul_ps(xf->xAxis.mV, RowX(m_row2));
        row2 = _mm_add_ps(_mm_mul_ps(xf->yAxis.mV, RowY(m_row2)), row2);
        row2 = _mm_add_ps(_mm_mul_ps(xf->zAxis.mV, RowZ(m_row2)), row2);
        row3 = _mm_mul_ps(xf->xAxis.mV, RowX(m_row3));
        row3 = _mm_add_ps(_mm_mul_ps(xf->yAxis.mV, RowY(m_row3)), row3);
        row3 = _mm_add_ps(_mm_mul_ps(xf->zAxis.mV, RowZ(m_row3)), row3);
        row3 = _mm_add_ps(_mm_mul_ps(xf->wAxis.mV, Splat(1.0f)), row3);
    } else {
        row1 = m_row1;
        row2 = m_row2;
        row3 = m_row3;
    }
    const __m128 extent = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(Abs(row0), Splat(m_extent0)),
        _mm_mul_ps(Abs(row1), Splat(m_extent1))), _mm_mul_ps(Abs(row2), Splat(m_extent2))), _mm_set_ps(mRadius, mRadius, mRadius, mRadius));
    _mm_store_ps((float*)&out->mn, _mm_sub_ps(row3, extent));
    _mm_store_ps((float*)&out->mx, _mm_add_ps(row3, extent));
    return 1;
}

// @ 0x01209540
// hkUnionFind::addEdge -- path-compressing union of the two elements.
void hkUnionFind::addEdge(int a, int b)
{
    int lo = a;
    int hi = b;
    if (hi < lo) {
        int t = lo;
        lo = hi;
        hi = t;
    }

    int i = lo;
    while (m_array->m_data[i] >= 0)
        i = m_array->m_data[i];
    int rootA = i;

    i = lo;
    while (m_array->m_data[i] >= 0) {
        int next = m_array->m_data[i];
        m_array->m_data[i] = rootA;
        i = next;
    }

    i = hi;
    while (m_array->m_data[i] >= 0)
        i = m_array->m_data[i];
    int rootB = i;

    i = hi;
    while (m_array->m_data[i] >= 0) {
        int next = m_array->m_data[i];
        m_array->m_data[i] = rootB;
        i = next;
    }

    if (rootA != rootB) {
        if (rootA < rootB) {
            m_array->m_data[rootA] = m_array->m_data[rootA] + m_array->m_data[rootB];
            m_array->m_data[rootB] = rootA;
        } else {
            m_array->m_data[rootB] = m_array->m_data[rootB] + m_array->m_data[rootA];
            m_array->m_data[rootA] = rootB;
        }
    }
}

// @ 0x01209620
// hkUnionFind::collapseTree -- flatten every element onto its group root.
void hkUnionFind::collapseTree()
{
    for (int* p = m_array->begin(), *end = m_array->end(); p != end; ++p) {
        if (*p >= 0) {
            while (m_array->m_data[*p] >= 0)
                *p = m_array->m_data[*p];
        }
    }
}

// @ 0x01209660
// hkUnionFind::hkUnionFind -- size the backing array and mark every slot empty.
hkUnionFind::hkUnionFind(hkArrayInt& arr, int numElems)
{
    m_array = &arr;

    unsigned cap = (unsigned)arr.m_capacityAndFlags & 0x3fffffff;
    if ((int)cap < numElems) {
        int want = (int)cap * 2;
        if (numElems >= want)
            want = numElems;
        hkArrayUtil_s0107::_reserveExactly(&arr, want, 4);
    }

    arr.m_size = numElems;
    for (int i = 0; i < numElems; ++i)
        m_array->m_data[i] = -1;
}

// @ 0x012096c0
// hkUnionFind::assignGroups -- number the groups and record their sizes.
void hkUnionFind::assignGroups(hkArrayInt& out)
{
    collapseTree();

    int next = 0;
    for (int i = 0; i < m_array->m_size; ++i) {
        int v = m_array->m_data[i];
        if (v < 0) {
            int nv = -v;
            if (out.m_size == ((unsigned)out.m_capacityAndFlags & 0x3fffffff))
                hkArrayUtil_s0107::_reserveMore(&out, 4);
            out.m_data[out.m_size] = nv;
            out.m_size = out.m_size + 1;
            m_array->m_data[i] = next;
            ++next;
        } else {
            m_array->m_data[i] = m_array->m_data[v];
        }
    }
}

// @ 0x01209750
// Small (0x1c byte) Havok object built from hkMemory; the vtable pointer is a
// fixed image address, not something this translation unit can name.
void* hkCreateSmallObject()
{
    void* p = hkMemory::s_instance->alloc(0x1c, 0x15);

    *(unsigned short*)((char*)p + 4) = 0x1c;
    *(unsigned short*)((char*)p + 6) = 1;
    *(unsigned*)p = (unsigned)g_14f8f54;
    *(int*)((char*)p + 0x10) = 0;
    *(int*)((char*)p + 0x14) = 0;
    *(int*)((char*)p + 0x18) = 0x80000000;
    *(int*)((char*)p + 0x08) = 0;
    *(int*)((char*)p + 0x0c) = 0;
    return p;
}

// @ 0x01209800
// hkSemaphore::hkSemaphore
hkSemaphore::hkSemaphore(int initial, int maxCount)
{
    m_handle = CreateSemaphoreA(0, initial, maxCount, 0);
}

// @ 0x01209820
// hkSemaphore::~hkSemaphore
hkSemaphore::~hkSemaphore()
{
    CloseHandle(m_handle);
}

// @ 0x01209830
// hkSemaphore::acquire
void hkSemaphore::acquire()
{
    WaitForSingleObject(m_handle, 0xffffffff);
}

// @ 0x01209840
// hkSemaphore::release
void hkSemaphore::release(int count)
{
    ReleaseSemaphore(m_handle, count, 0);
}

// @ 0x01209860
// hkStringMapBase::getIterator -- index of the first occupied slot.
int hkStringMapBase::getIterator() const
{
    int i = 0;
    if (m_mask >= 0) {
        do {
            if (m_table[i] != -1)
                return i;
            ++i;
        } while (i <= m_mask);
    }
    return i;
}

// @ 0x01209880
// Slot name (raw key pointer) for slot i.
const char* hkStringMapBase::getKey(int i) const
{
    return (const char*)m_table[m_mask + i + 1];
}

// @ 0x012098a0
// hkStringMapBase::getValue
unsigned hkStringMapBase::getValue(int i) const
{
    return (unsigned)m_table[i + m_mask * 2 + 2];
}

// @ 0x012098c0
// hkStringMapBase::getNext -- index of the next occupied slot after i.
int hkStringMapBase::getNext(int i) const
{
    ++i;
    if (i <= m_mask) {
        do {
            if (m_table[i] != -1)
                return i;
            ++i;
        } while (i <= m_mask);
    }
    return i;
}

// @ 0x012098f0
// Reports whether slot index i is inside the table (used by iterators).
hkBool_s01209060 hkStringMapBase::isValid(int i) const
{
    return hkBool_s01209060(i <= m_mask);
}

static inline unsigned hkString_hash(const char* key)
{
    unsigned h = 0;
    if (*key) {
        const char* p = key;
        do {
            h = h * 31 + *p;
        } while (*++p);
    }
    return h;
}

// @ 0x01209910
// hkStringMapBase::insert
void hkStringMapBase::insert(const char* key, unsigned value)
{
    unsigned h = hkString_hash(key) & 0x7fffffff;

    if (m_numEntries * 2 > m_mask)
        resizeTable(m_mask * 2 + 2);

    bool isNew = true;
    int i = h & m_mask;
    for (; m_table[i] != -1; i = (i + 1) & m_mask) {
        if (m_table[i] == (int)h && hkString::strCmp(key, (const char*)m_table[m_mask + i + 1]) == 0) {
            isNew = false;
            break;
        }
    }
    if (isNew)
        ++m_numEntries;
    m_table[i] = (int)h;
    m_table[m_mask + i + 1] = (int)key;
    m_table[i + m_mask * 2 + 2] = (int)value;
}

static inline unsigned hkStringMap_hash(const char* key)
{
    unsigned h = 0;
    char c = *key;
    if (c != 0) {
        const char* p = key;
        do {
            h = h * 0x1f + (unsigned)c;
            ++p;
            c = *p;
        } while (c != 0);
    }
    return h & 0x7fffffff;
}

// @ 0x012099c0
// hkStringMapBase::findKey -- slot holding key, or m_mask+1 when absent.
int hkStringMapBase::findKey(const char* key) const
{
    unsigned h = hkStringMap_hash(key);
    unsigned i = (unsigned)m_mask & h;
    while (m_table[i] != -1) {
        if ((unsigned)m_table[i] == h &&
            hkString::strCmp(key, (const char*)m_table[m_mask + i + 1]) == 0)
            return (int)i;
        i = (i + 1) & (unsigned)m_mask;
    }
    return m_mask + 1;
}

// @ 0x01209a40
// hkStringMapBase::getWithDefault
unsigned hkStringMapBase::getWithDefault(const char* key, unsigned def) const
{
    unsigned result = def;
    int i = findKey(key);
    if (i <= m_mask)
        result = (unsigned)m_table[i + (m_mask + m_mask) + 2];
    return result;
}

#pragma intrinsic(sqrt)

// @ 0x01209a70
// hkStringMapBase::hkStringMapBase -- 16 slots, all keys empty.
hkStringMapBase::hkStringMapBase()
{
    m_table = (int*)hkMemory::s_instance->alloc(0xc0, 0x14);
    hkString::memSet(m_table, 0xff, 0x40);
    m_numEntries = 0;
    m_mask = 0xf;
}

// @ 0x01209ab0
// hkStringMapBase::~hkStringMapBase
hkStringMapBase::~hkStringMapBase()
{
    hkMemory::s_instance->dealloc(m_table, (m_mask + 1) * 0xc, 0x14);
}

// @ 0x01209ad0
// hkStringMapBase::resizeTable -- reallocate with "slots" entries and rehash.
void hkStringMapBase::resizeTable(int slots)
{
    int oldSize = m_mask + 1;
    int* old = m_table;

    m_table = (int*)hkMemory::s_instance->alloc(slots * 0xc, 0x14);
    hkString::memSet(m_table, 0xff, slots * 4);
    m_numEntries = 0;
    m_mask = slots - 1;

    int i = 0;
    if (0 < oldSize) {
        do {
            if (old[i] != -1)
                insert((const char*)old[oldSize + i], (unsigned)old[i + oldSize * 2]);
            ++i;
        } while (i < oldSize);
    }

    hkMemory::s_instance->dealloc(old, oldSize * 0xc, 0x14);
}

// @ 0x01209b70
// hkSweptTransformUtil::setTimeInformation
void hkSweptTransformUtil::setTimeInformation(float time0, float time1, hkMotionState& ms)
{
    ms.m_swept.m_centerOfMass0.f[3] = time0;
    ms.m_swept.m_centerOfMass1.f[3] = time1;
}

// @ 0x01209b90
// hkSweptTransformUtil::setCentreOfRotationLocal
void hkSweptTransformUtil::setCentreOfRotationLocal(const hkVector4& v, hkMotionState& ms)
{    struct Sub4 {
        static inline void go(hkVector4& d, const hkVector4& a, const float* b) {
            d.x = a.x - b[0];
            d.y = a.y - b[1];
            d.z = a.z - b[2];
            d.w = a.w - b[3];
        }
    };
    __declspec(align(16)) hkVector4 delta;
    Sub4::go(delta, v, ms.m_swept.m_translation.f);
    ms.m_swept.m_translation.f[0] = v.x;
    ms.m_swept.m_translation.f[1] = v.y;
    ms.m_swept.m_translation.f[2] = v.z;
    ms.m_swept.m_translation.f[3] = v.w;

    __declspec(align(16)) hkVector4 r;
    ((hkVector4_s00b6_5b10*)&r)->setRotatedDir(*(const hkRotation_s010a6b50*)&ms.m_transform.m_rotation, *(const hkVector4_s00b6_5b10*)&delta);

    ms.m_swept.m_centerOfMass0.f[0] = r.x + ms.m_swept.m_centerOfMass0.f[0];
    ms.m_swept.m_centerOfMass0.f[1] = r.y + ms.m_swept.m_centerOfMass0.f[1];
    ms.m_swept.m_centerOfMass0.f[2] = r.z + ms.m_swept.m_centerOfMass0.f[2];
    ms.m_swept.m_centerOfMass1.f[0] = r.x + ms.m_swept.m_centerOfMass1.f[0];
    ms.m_swept.m_centerOfMass1.f[1] = r.y + ms.m_swept.m_centerOfMass1.f[1];
    ms.m_swept.m_centerOfMass1.f[2] = r.z + ms.m_swept.m_centerOfMass1.f[2];
}

namespace hkSweptLerp2
{
__forceinline float LerpLengthSquared4(const hkVector4& v) { return v.y * v.y + (v.x * v.x + (v.z * v.z + v.w * v.w)); }
__forceinline void LerpMulB(hkVector4& v, float s) { v.set(s * v.x, s * v.y, s * v.z, s * v.w); }
__forceinline void LerpInterpolate4(hkVector4& d, const hkVector4& a, const hkVector4& b, float t) { const float s = 1.0f - t; d.x = s * a.x + t * b.x; d.y = s * a.y + t * b.y; d.z = s * a.z + t * b.z; d.w = s * a.w + t * b.w; }
__forceinline float LerpLengthInverse4(const hkVector4& v)
{ const float l2 = LerpLengthSquared4(v); return l2 != 0.0f ? 1.0f / sqrtf(l2) : 0.0f; }
__forceinline void LerpSub4(hkVector4& v, const hkVector4& a)
{ v.x -= a.x; v.y -= a.y; v.z -= a.z; v.w -= a.w; }
__forceinline void LerpRotatedDir(hkVector4& d, const hkRotation_s01209f50& r, const hkVector4& v)
{
    const float x = v.x; const float y = v.y; const float z = v.z;
    d.x = r.f[0] * x + r.f[4] * y + r.f[8] * z; d.y = r.f[1] * x + r.f[5] * y + r.f[9] * z; d.z = r.f[2] * x + r.f[6] * y + r.f[10] * z;
    d.w = 0.0f;
}
__forceinline void MulLaneR(float& v, const float& s) { v = s * v; }
__forceinline void AddLanes(float& d, const float& a, const float& b, float s, float t) { d = s * a + t * b; }

// Interpolates centre of mass and rotation (normalised by two steps of an inverse square root estimate), then takes the
// rotated local centre of mass off again.
__forceinline void Lerp2Swept(const hkSweptTransform& s, float t, hkTransform_s01209f50& out)
{
    hkVector4 q0 = (const hkVector4&)s.m_rotation0;
    hkVector4 q1 = (const hkVector4&)s.m_rotation1;
    __declspec(align(16)) hkVector4 q;
    hkVector4& result = q;
    const hkVector4& from = q0;
    const hkVector4& to = q1;
    const float half = 0.5f;
    result.x = q0.x + q1.x;
    float sumY = to.y + from.y;
    result.z = from.z + to.z;
    result.w = from.w + to.w;
    const float len2 = sumY * sumY + (result.x * result.x + (result.z * result.z + result.w * result.w));
    const float estimate = 0.75f - 0.125f * len2;
    const float scale = (1.5f - 0.5f * estimate * estimate * len2) * estimate;
    q.x *= scale;
    q.y = sumY * scale;
    MulLaneR(q.z, scale);
    result.w *= scale;
    if (t < half) {
        float weight = t + t;
        const float rest = 1.0f - weight;
        q(0) = rest * q0(0) + weight * q(0);
        q.y = rest * from.y + weight * result.y;
        AddLanes(q.z, q0.z, q.z, rest, weight);
        AddLanes(q.w, q0.w, q.w, rest, weight);
    } else {
        float weight = t + t;
        weight -= 1.0f;
        const float rest = 1.0f - weight;
        q(0) = rest * q(0) + weight * q1(0);
        q.y = rest * result.y + weight * to.y;
        AddLanes(q.z, q.z, q1.z, rest, weight);
        AddLanes(q.w, q.w, q1.w, rest, weight);
    }
    LerpMulB(q, LerpLengthInverse4(q));
    out.m_rotation.set((const hkQuaternionOps&)q);
    LerpInterpolate4((hkVector4&)out.m_translation, (const hkVector4&)s.m_centerOfMass0, (const hkVector4&)s.m_centerOfMass1, t);
    hkVector4 shift;
    LerpRotatedDir(shift, out.m_rotation, (const hkVector4&)s.m_translation);
    LerpSub4((hkVector4&)out.m_translation, shift);
}
}

// @ 0x01209c50
// hkSweptTransformUtil::lerp2 -- interpolate a swept transform at time t and
// write out a full hkTransform (fast slerp + centre-of-rotation adjustment).
void hkSweptTransformUtil::lerp2(const hkSweptTransform& st, float t, hkTransform_s01209f50& out)
{
    hkSweptLerp2::Lerp2Swept(st, (t - st.m_centerOfMass0.f[3]) * st.m_centerOfMass1.f[3], out);
}

namespace hkSweptLerp2Ha
{
__forceinline float LerpLengthSquared4(const hkVector4& v) { return v.y * v.y + (v.x * v.x + (v.z * v.z + v.w * v.w)); }
__forceinline void LerpMulB(hkVector4& v, float s) { v.set(s * v.x, s * v.y, s * v.z, s * v.w); }
__forceinline void LerpInterpolate4(hkVector4& d, const hkVector4& a, const hkVector4& b, float t) { const float s = 1.0f - t; d.x = s * a.x + t * b.x; d.y = s * a.y + t * b.y; d.z = s * a.z + t * b.z; d.w = s * a.w + t * b.w; }
__forceinline float LerpLengthInverse4(const hkVector4& v)
{ const float l2 = LerpLengthSquared4(v); return l2 != 0.0f ? 1.0f / sqrtf(l2) : 0.0f; }
__forceinline void LerpSub4(hkVector4& v, const hkVector4& a)
{ v.x -= a.x; v.y -= a.y; v.z -= a.z; v.w -= a.w; }
__forceinline void LerpRotatedDir(hkVector4& d, const hkRotation_s01209f50& r, const hkVector4& v)
{
    const float x = v.x; const float y = v.y; const float z = v.z;
    d.x = r.f[0] * x + r.f[4] * y + r.f[8] * z; d.y = r.f[1] * x + r.f[5] * y + r.f[9] * z; d.z = r.f[2] * x + r.f[6] * y + r.f[10] * z;
    d.w = 0.0f;
}
__forceinline void MulLaneR(float& v, const float& s) { v = s * v; }
__forceinline void AddLanes(float& d, const float& a, const float& b, float s, float t) { d = s * a + t * b; }

// Interpolates centre of mass and rotation (normalised by two steps of an inverse square root estimate), then takes the
// rotated local centre of mass off again.
__forceinline void Lerp2Swept(const hkSweptTransform& s, float t, hkTransform_s01209f50& out)
{
    hkVector4 q0 = (const hkVector4&)s.m_rotation0;
    hkVector4 q1 = (const hkVector4&)s.m_rotation1;
    __declspec(align(16)) hkVector4 q;
    hkVector4& result = q;
    const hkVector4& from = q0;
    const hkVector4& to = q1;
    const float half = 0.5f;
    const float one = 1.0f;
    q(0) = from.x + q1.x;
    float sumY = to.y + from.y;
    result.z = from.z + to.z;
    result.w = from.w + to.w;
    const float len2 = sumY * sumY + (result.x * result.x + (result.z * result.z + result.w * result.w));
    float scale = 0.75f - len2 * 0.125f;
    scale = (1.5f - ((scale * scale) * len2) * half) * scale;
    q.x *= scale;
    q.y = scale * sumY;
    MulLaneR(q.z, scale);
    result.w *= scale;
    if (t < 0.5f) {
        float weight = t + t;
        const float rest = one - weight;
        q(0) = rest * q0(0) + weight * q(0);
        q.y = rest * from.y + weight * result.y;
        AddLanes(q.z, q0.z, q.z, rest, weight);
        AddLanes(q.w, q0.w, q.w, rest, weight);
    } else {
        float weight = t + t;
        weight -= 1.0f;
        const float rest = one - weight;
        q(0) = rest * q(0) + weight * q1(0);
        q.y = rest * result.y + weight * to.y;
        AddLanes(q.z, q.z, q1.z, rest, weight);
        AddLanes(q.w, q.w, q1.w, rest, weight);
    }
    LerpMulB(q, LerpLengthInverse4(q));
    out.m_rotation.set((const hkQuaternionOps&)q);
    const hkVector4& c0 = (const hkVector4&)s.m_centerOfMass0;
    const hkVector4& c1 = (const hkVector4&)s.m_centerOfMass1;
    hkVector4& p = (hkVector4&)out.m_translation;
    LerpInterpolate4(p, c0, c1, t);
    hkVector4 shift;
    LerpRotatedDir(shift, out.m_rotation, (const hkVector4&)s.m_translation);
    LerpSub4((hkVector4&)out.m_translation, shift);
}
}

// @ 0x01209f50
void hkSweptTransformUtil::lerp2Ha(const hkSweptTransform& s, float t0, float t1,
                                   hkTransform_s01209f50& out)
{
    hkSweptLerp2Ha::Lerp2Swept(s, ((t0 - s.m_centerOfMass0.f[3]) + t1) * s.m_centerOfMass1.f[3], out);
}

// @ 0x0120a260
void hkSweptTransformUtil::backStepMotionState(float time, hkMotionState& ms)
{
    hkSweptTransform& s = ms.m_swept;
    float t = (time - s.m_centerOfMass0.f[3]) * s.m_centerOfMass1.f[3];
    if (t <= 1.1920929e-07f)
        t = 1.1920929e-07f;

    float x0 = s.m_rotation0.f[0];
    float y0 = s.m_rotation0.f[1];
    float z0 = s.m_rotation0.f[2];
    float w0 = s.m_rotation0.f[3];
    float x1 = s.m_rotation1.f[0];
    float y1 = s.m_rotation1.f[1];
    float z1 = s.m_rotation1.f[2];
    float w1 = s.m_rotation1.f[3];
    float invdt = s.m_centerOfMass1.f[3];

    float sx = x1 + x0;
    float sy = y1 + y0;
    float sz = z1 + z0;
    float sw = w1 + w0;
    float mag = sy * sy + (sx * sx + (sz * sz + sw * sw));
    float corr = 0.75f - mag * 0.125f;
    corr = (1.5f - ((corr * corr) * mag) * 0.5f) * corr;

    s.m_rotation1.f[0] = sx * corr;
    s.m_rotation1.f[1] = sy * corr;
    s.m_rotation1.f[2] = sz * corr;
    s.m_rotation1.f[3] = sw * corr;

    float a = t + t;
    float v, wsrc;
    if (0.5f <= t) {
        float u = a - 1.0f;
        v = 1.0f - u;
        s.m_rotation1.f[0] = u * x1 + v * s.m_rotation1.f[0];
        s.m_rotation1.f[1] = v * s.m_rotation1.f[1] + y1 * u;
        s.m_rotation1.f[2] = z1 * u + v * s.m_rotation1.f[2];
        wsrc = w1;
        v = v * s.m_rotation1.f[3];
        s.m_rotation1.f[3] = wsrc * u + v;
    } else {
        v = 1.0f - a;
        s.m_rotation1.f[0] = v * x0 + a * s.m_rotation1.f[0];
        s.m_rotation1.f[1] = a * s.m_rotation1.f[1] + y0 * v;
        s.m_rotation1.f[2] = z0 * v + a * s.m_rotation1.f[2];
        wsrc = w0;
        s.m_rotation1.f[3] = wsrc * (1.0f - a) + a * s.m_rotation1.f[3];
    }

    float len = s.m_rotation1.f[1] * s.m_rotation1.f[1] +
        (s.m_rotation1.f[0] * s.m_rotation1.f[0] +
         (s.m_rotation1.f[2] * s.m_rotation1.f[2] + s.m_rotation1.f[3] * s.m_rotation1.f[3]));
    if (len == 0.0f)
        len = 0.0f;
    else
        len = 1.0f / sqrtf(len);
    s.m_rotation1.f[0] = len * s.m_rotation1.f[0];
    s.m_rotation1.f[1] = len * s.m_rotation1.f[1];
    s.m_rotation1.f[2] = len * s.m_rotation1.f[2];
    s.m_rotation1.f[3] = len * s.m_rotation1.f[3];

    float inv = 1.0f - t;
    s.m_centerOfMass1.f[0] = t * s.m_centerOfMass1.f[0] + inv * s.m_centerOfMass0.f[0];
    s.m_centerOfMass1.f[1] = t * s.m_centerOfMass1.f[1] + inv * s.m_centerOfMass0.f[1];
    s.m_centerOfMass1.f[2] = t * s.m_centerOfMass1.f[2] + inv * s.m_centerOfMass0.f[2];
    s.m_centerOfMass1.f[3] = inv * s.m_centerOfMass0.f[3] + t * s.m_centerOfMass1.f[3];
    s.m_centerOfMass1.f[3] = invdt / t;

    ms.m_linearVelocity.f[0] = t * ms.m_linearVelocity.f[0];
    ms.m_linearVelocity.f[1] = t * ms.m_linearVelocity.f[1];
    ms.m_linearVelocity.f[2] = t * ms.m_linearVelocity.f[2];
    ms.m_linearVelocity.f[3] = t * ms.m_linearVelocity.f[3];

    ms.m_transform.m_rotation.set(s.m_rotation1);

    float tx = s.m_translation.f[0];
    float ty = s.m_translation.f[1];
    float tz = s.m_translation.f[2];
    ms.m_transform.m_translation.f[0] = s.m_centerOfMass1.f[0] -
        (tx * ms.m_transform.m_rotation.f[0] +
         (ty * ms.m_transform.m_rotation.f[4] + tz * ms.m_transform.m_rotation.f[8]));
    ms.m_transform.m_translation.f[1] = s.m_centerOfMass1.f[1] -
        (tx * ms.m_transform.m_rotation.f[1] +
         (ty * ms.m_transform.m_rotation.f[5] + tz * ms.m_transform.m_rotation.f[9]));
    ms.m_transform.m_translation.f[2] = s.m_centerOfMass1.f[2] -
        (tx * ms.m_transform.m_rotation.f[2] +
         (ty * ms.m_transform.m_rotation.f[6] + tz * ms.m_transform.m_rotation.f[10]));
    ms.m_transform.m_translation.f[3] = s.m_centerOfMass1.f[3];
}

// @ 0x0120a570
void hkSweptTransformUtil::freezeMotionState(float time, hkMotionState& ms)
{
    hkSweptTransform& s = ms.m_swept;
    float t0 = s.m_centerOfMass0.f[3];
    if (time <= t0)
        time = t0;

    float x0 = s.m_rotation0.f[0];
    float y0 = s.m_rotation0.f[1];
    float z0 = s.m_rotation0.f[2];
    float w0 = s.m_rotation0.f[3];
    float x1 = s.m_rotation1.f[0];
    float y1 = s.m_rotation1.f[1];
    float z1 = s.m_rotation1.f[2];
    float w1 = s.m_rotation1.f[3];

    float t = (time - s.m_centerOfMass0.f[3]) * s.m_centerOfMass1.f[3];

    float sx = x1 + x0;
    float sy = y1 + y0;
    float sz = z1 + z0;
    float sw = w1 + w0;
    float mag = sy * sy + (sx * sx + (sz * sz + sw * sw));
    float corr = 0.75f - mag * 0.125f;
    corr = (1.5f - ((corr * corr) * mag) * 0.5f) * corr;

    s.m_rotation1.f[0] = sx * corr;
    s.m_rotation1.f[1] = sy * corr;
    s.m_rotation1.f[2] = sz * corr;
    s.m_rotation1.f[3] = sw * corr;

    float a = t + t;
    float v, wsrc;
    if (0.5f <= t) {
        float u = a - 1.0f;
        v = 1.0f - u;
        s.m_rotation1.f[0] = u * x1 + v * s.m_rotation1.f[0];
        s.m_rotation1.f[1] = v * s.m_rotation1.f[1] + y1 * u;
        s.m_rotation1.f[2] = z1 * u + v * s.m_rotation1.f[2];
        wsrc = w1;
        v = v * s.m_rotation1.f[3];
        s.m_rotation1.f[3] = wsrc * u + v;
    } else {
        v = 1.0f - a;
        s.m_rotation1.f[0] = v * x0 + a * s.m_rotation1.f[0];
        s.m_rotation1.f[1] = a * s.m_rotation1.f[1] + y0 * v;
        s.m_rotation1.f[2] = z0 * v + a * s.m_rotation1.f[2];
        wsrc = w0;
        v = a * s.m_rotation1.f[3];
        s.m_rotation1.f[3] = wsrc * (1.0f - a) + a * 0.0f;
    }

    float len = s.m_rotation1.f[1] * s.m_rotation1.f[1] +
        (s.m_rotation1.f[0] * s.m_rotation1.f[0] +
         (s.m_rotation1.f[2] * s.m_rotation1.f[2] + s.m_rotation1.f[3] * s.m_rotation1.f[3]));
    if (len == 0.0f)
        len = 0.0f;
    else
        len = 1.0f / sqrtf(len);
    s.m_rotation1.f[0] = len * s.m_rotation1.f[0];
    s.m_rotation1.f[1] = len * s.m_rotation1.f[1];
    s.m_rotation1.f[2] = len * s.m_rotation1.f[2];
    s.m_rotation1.f[3] = len * s.m_rotation1.f[3];

    s.m_rotation0.f[0] = s.m_rotation1.f[0];
    s.m_rotation0.f[1] = s.m_rotation1.f[1];
    s.m_rotation0.f[2] = s.m_rotation1.f[2];
    s.m_rotation0.f[3] = s.m_rotation1.f[3];

    float inv = 1.0f - t;
    s.m_centerOfMass1.f[0] = inv * s.m_centerOfMass0.f[0] + t * s.m_centerOfMass1.f[0];
    s.m_centerOfMass1.f[1] = inv * s.m_centerOfMass0.f[1] + t * s.m_centerOfMass1.f[1];
    s.m_centerOfMass1.f[2] = inv * s.m_centerOfMass0.f[2] + t * s.m_centerOfMass1.f[2];
    s.m_centerOfMass1.f[3] = inv * s.m_centerOfMass0.f[3] + t * s.m_centerOfMass1.f[3];

    s.m_centerOfMass0.f[0] = s.m_centerOfMass1.f[0];
    s.m_centerOfMass0.f[1] = s.m_centerOfMass1.f[1];
    s.m_centerOfMass0.f[2] = s.m_centerOfMass1.f[2];
    s.m_centerOfMass0.f[3] = time;
    s.m_centerOfMass1.f[3] = 0.0f;

    ms.m_transform.m_rotation.set(s.m_rotation1);

    float tx = s.m_translation.f[0];
    float ty = s.m_translation.f[1];
    float tz = s.m_translation.f[2];
    ms.m_transform.m_translation.f[0] = s.m_centerOfMass0.f[0] -
        (tx * ms.m_transform.m_rotation.f[0] +
         (ty * ms.m_transform.m_rotation.f[4] + tz * ms.m_transform.m_rotation.f[8]));
    ms.m_transform.m_translation.f[1] = s.m_centerOfMass0.f[1] -
        (tx * ms.m_transform.m_rotation.f[1] +
         (ty * ms.m_transform.m_rotation.f[5] + tz * ms.m_transform.m_rotation.f[9]));
    ms.m_transform.m_translation.f[2] = s.m_centerOfMass0.f[2] -
        (tx * ms.m_transform.m_rotation.f[2] +
         (ty * ms.m_transform.m_rotation.f[6] + tz * ms.m_transform.m_rotation.f[10]));
    ms.m_transform.m_translation.f[3] = s.m_centerOfMass0.f[3];
}

static __forceinline void SetQuad(hkVector4_s01209f50& out, const hkVector4_s01209f50& in)
{
    out.f[0] = in.f[0];
    out.f[1] = in.f[1];
    out.f[2] = in.f[2];
    out.f[3] = in.f[3];
}

// @ 0x0120a880
void hkSweptTransformUtil::warpTo(const hkVector4_s01209f50& p, const hkQuaternionOps& q,
                                  hkMotionState& ms)
{
    ms.m_linearVelocity.f[0] = ms.m_linearVelocity.f[1] = ms.m_linearVelocity.f[2] = ms.m_linearVelocity.f[3] = 0.0f;
    SetQuad(*(hkVector4_s01209f50*)&ms.m_swept.m_rotation0, *(const hkVector4_s01209f50*)&q);
    SetQuad(*(hkVector4_s01209f50*)&ms.m_swept.m_rotation1, *(const hkVector4_s01209f50*)&q);
    ms.m_transform.m_rotation.set(q);
    SetQuad(*(hkVector4_s01209f50*)&ms.m_transform.m_translation, *(const hkVector4_s01209f50*)&p);
    const float x = ms.m_swept.m_translation.f[0];
    const float y = ms.m_swept.m_translation.f[1];
    const float z = ms.m_swept.m_translation.f[2];
    hkVector4_s01209f50 c;
    c.f[0] = z * ms.m_transform.m_rotation.f[8] + y * ms.m_transform.m_rotation.f[4] + x * ms.m_transform.m_rotation.f[0];
    c.f[1] = z * ms.m_transform.m_rotation.f[9] + y * ms.m_transform.m_rotation.f[5] + x * ms.m_transform.m_rotation.f[1];
    c.f[2] = z * ms.m_transform.m_rotation.f[10] + y * ms.m_transform.m_rotation.f[6] + x * ms.m_transform.m_rotation.f[2];
    hkSweptTransform& s = ms.m_swept;
    const float time0 = s.m_centerOfMass0.f[3];
    s.m_centerOfMass0.f[0] = c.f[0] + p.f[0];
    s.m_centerOfMass0.f[1] = c.f[1] + p.f[1];
    s.m_centerOfMass0.f[2] = c.f[2] + p.f[2];
    s.m_centerOfMass0.f[3] = p.f[3];
    SetQuad(*(hkVector4_s01209f50*)&s.m_centerOfMass1, *(const hkVector4_s01209f50*)&s.m_centerOfMass0);
    s.m_centerOfMass0.f[3] = time0;
    s.m_centerOfMass1.f[3] = 0.0f;
}

// @ 0x0120a9a0
void hkSweptTransformUtil::warpTo(const hkTransform_s01209f50& t, hkMotionState& ms)
{
    ms.m_linearVelocity.f[0] = ms.m_linearVelocity.f[1] = ms.m_linearVelocity.f[2] = ms.m_linearVelocity.f[3] = 0.0f;
    hkQuaternionOps q;
    q.set(t.m_rotation);
    ms.m_transform.assign(t);
    SetQuad(*(hkVector4_s01209f50*)&ms.m_swept.m_rotation0, *(const hkVector4_s01209f50*)&q);
    SetQuad(*(hkVector4_s01209f50*)&ms.m_swept.m_rotation1, *(const hkVector4_s01209f50*)&q);
    const float x = ms.m_swept.m_translation.f[0];
    const float y = ms.m_swept.m_translation.f[1];
    const float z = ms.m_swept.m_translation.f[2];
    hkVector4_s01209f50 c;
    c.f[0] = z * t.m_rotation.f[8] + y * t.m_rotation.f[4] + x * t.m_rotation.f[0];
    c.f[1] = z * t.m_rotation.f[9] + y * t.m_rotation.f[5] + x * t.m_rotation.f[1];
    c.f[2] = z * t.m_rotation.f[10] + y * t.m_rotation.f[6] + x * t.m_rotation.f[2];
    hkSweptTransform& s = ms.m_swept;
    const float time0 = s.m_centerOfMass0.f[3];
    s.m_centerOfMass0.f[0] = c.f[0] + t.m_translation.f[0];
    s.m_centerOfMass0.f[1] = c.f[1] + t.m_translation.f[1];
    s.m_centerOfMass0.f[2] = c.f[2] + t.m_translation.f[2];
    s.m_centerOfMass0.f[3] = t.m_translation.f[3];
    SetQuad(*(hkVector4_s01209f50*)&s.m_centerOfMass1, *(const hkVector4_s01209f50*)&s.m_centerOfMass0);
    s.m_centerOfMass0.f[3] = time0;
    s.m_centerOfMass1.f[3] = 0.0f;
}

static inline void CopyQuad_120aab0(hkVector4_s01209f50& d, const hkVector4_s01209f50& s) { d.f[0] = s.f[0]; d.f[1] = s.f[1]; d.f[2] = s.f[2]; d.f[3] = s.f[3]; }
// @ 0x0120aab0
void hkSweptTransformUtil::warpToPosition(const hkVector4_s01209f50& p, hkMotionState& ms)
{
    ms.m_linearVelocity.f[0] = ms.m_linearVelocity.f[1] = ms.m_linearVelocity.f[2] = ms.m_linearVelocity.f[3] = 0.0f;
    CopyQuad_120aab0(ms.m_transform.m_translation, p);
    const float x = ms.m_swept.m_translation.f[0];
    const float y = ms.m_swept.m_translation.f[1];
    const float z = ms.m_swept.m_translation.f[2];
    const hkTransform_s01209f50& t = ms.m_transform;
    hkVector4_s01209f50 c;
    c.f[0] = x * t.m_rotation.f[0] + (y * t.m_rotation.f[4] + z * t.m_rotation.f[8]);
    c.f[1] = x * t.m_rotation.f[1] + (y * t.m_rotation.f[5] + z * t.m_rotation.f[9]);
    c.f[2] = x * t.m_rotation.f[2] + (y * t.m_rotation.f[6] + z * t.m_rotation.f[10]);
    hkSweptTransform& s = ms.m_swept;
    const float time0 = s.m_centerOfMass0.f[3];
    s.m_centerOfMass0.f[0] = c.f[0] + p.f[0];
    s.m_centerOfMass0.f[1] = c.f[1] + p.f[1];
    s.m_centerOfMass0.f[2] = c.f[2] + p.f[2];
    s.m_centerOfMass0.f[3] = p.f[3];
    CopyQuad_120aab0(ms.m_swept.m_centerOfMass1, ms.m_swept.m_centerOfMass0);
    CopyQuad_120aab0(*(hkVector4_s01209f50*)&ms.m_swept.m_rotation0, *(hkVector4_s01209f50*)&ms.m_swept.m_rotation1);
    ms.m_swept.m_centerOfMass0.f[3] = time0;
    ms.m_swept.m_centerOfMass1.f[3] = 0.0f;
}

// @ 0x0120aba0
void hkSweptTransformUtil::warpToRotation(const hkQuaternionOps& q, hkMotionState& ms)
{
    warpTo(*(const hkVector4_s01209f50*)((const char*)&ms + 0x30), q, ms);
}

// @ 0x0120abc0
void hkSweptTransform::initSweptTransform(const hkVector4_s01209f50& p, const hkQuaternionOps& q)
{
    m_centerOfMass0.f[0] = p.f[0];
    m_centerOfMass0.f[1] = p.f[1];
    m_centerOfMass0.f[2] = p.f[2];
    m_centerOfMass0.f[3] = 0.0f;
    m_centerOfMass1.f[0] = p.f[0];
    m_centerOfMass1.f[1] = p.f[1];
    m_centerOfMass1.f[2] = p.f[2];
    m_centerOfMass1.f[3] = 0.0f;
    m_rotation0.f[0] = q.f[0];
    m_rotation0.f[1] = q.f[1];
    m_rotation0.f[2] = q.f[2];
    m_rotation0.f[3] = q.f[3];
    m_rotation1.f[0] = q.f[0];
    m_rotation1.f[1] = q.f[1];
    m_rotation1.f[2] = q.f[2];
    m_rotation1.f[3] = q.f[3];
    m_translation.f[3] = 0.0f;
    m_translation.f[2] = 0.0f;
    m_translation.f[1] = 0.0f;
    m_translation.f[0] = 0.0f;
}

// @ 0x0120ac30

struct C_0120abc0 { void FUN_0120abc0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_0120ac30(char* self, int edx_unused, int a4, int a8)
{
    int t1006;
    int t1007;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    t1006 = (int)((int)(self));
    int& t1006_r = t1006;
    t1007 = (int)(t1006_r + (int)64);
    ((C_0120abc0*)(t1007))->FUN_0120abc0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    t1011 = (int)(t1006_r);
    ((hkRotation_s01209f50*)t1011)->set(*(const hkQuaternionOps*)a8);
    t1015 = (int)(*(int*)((char*)((int)(a4))));
    *(int*)((char*)(t1006_r) + 48) = (int)(t1015);
    t1016 = (int)(*(int*)((char*)((int)(a4)) + 4));
    *(int*)((char*)(t1006_r) + 52) = (int)(t1016);
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 8));
    *(int*)((char*)(t1006_r) + 56) = (int)(t1017);
    t1018 = (int)(*(int*)((char*)((int)(a4)) + 12));
    *(int*)((char*)(t1006_r) + 60) = (int)(t1018);
    t1019 = (int)((int)0);
    *(int*)((char*)(t1006_r) + 156) = (int)(t1019);
    *(int*)((char*)(t1006_r) + 152) = (int)(t1019);
    *(int*)((char*)(t1006_r) + 148) = (int)(t1019);
    *(int*)((char*)(t1006_r) + 144) = (int)(t1019);
    *(int*)((char*)(t1006_r) + 160) = (int)((int)1065353216);
    return;
}

// @ 0x0120ac90
float hkMath::hkFloor(float x)
{
    union { float f; int i; } value;
    value.f = x;
    int bits = value.i;
    const int exponent = (int)(((unsigned)bits >> 23) & 0xff) - 127;
    const int shift = 23 - exponent;
    const int partial = ~(shift >> 31);
    bits &= ~(((bits & 0x7fffffff) - 1) >> 31);
    const int mask = ((int)0xff800000 >> ((23 & partial) - (shift & partial))) | ~partial;
    const int sign = bits >> 31;
    const int small = exponent >> 31;
    const int step = ~((~mask & bits) - 1) & (0x00800000 >> exponent) & sign;
    int result = (step + bits) & ~small & mask;
    result |= small & sign & 0xbf800000;
    value.i = result;
    return value.f;
}

// @ 0x0120ad30
int hkMath::hkFloatToInt(float x)
{
    int u = *(int*)&x;
    int e = (int)(((unsigned)u >> 23) & 0xff) - 0x7f;
    int eb = e - 0x17;
    int c = eb - 1;
    int cc = c >> 31;
    int nb = ~cc;
    eb &= nb;
    int d = ~((((u & 0x7fffffff) - 1) >> 31));
    u &= d;
    int esi = (0x17 - e) & cc;
    int ecx = (cc & 0x17) - esi;
    int mask = (int)0xff800000 >> (ecx & 0x1f);
    mask |= nb;
    int top = u;
    int m = ((u & 0x7fffff) | 0x800000) & mask;
    int msign = top >> 31;
    int v = m + m - 1;
    v |= msign;
    v -= m;
    v += 1;
    int em = ~(e >> 31);
    v &= em;
    v >>= (esi & 0x1f);
    v <<= (eb & 0x1f);
    return v;
}

// @ 0x0120adb0
float hkMath::atan2fApproximation(float a, float b)
{
    float fa = fabsf(a);
    float fb = fabsf(b);
    float r;
    if (fa <= fb) {
        float q = fa / (fb + 1.1920929e-07f);
        r = (q - 0.121079f * (q * q)) - ((q * q) * q) * 0.09352282f;
    } else {
        float q = fb / (fa + 1.1920929e-07f);
        r = 1.5707964f - ((q - 0.121079f * (q * q)) -
                          ((q * q) * q) * 0.09352282f);
    }
    if (b < 0.0f)
        r = 3.1415927f - r;
    if (a < 0.0f)
        r = -r;
    return r;
}

// ---------------------------------------------------------------------------------------------
// Havok hkMatrix6 kernels (0x0120ae50 .. 0x0120b310).  hkMatrix6 is a 0xc0-byte (48 float) matrix.

struct hkInertiaMatrix;
extern "C" void hkMatrix3_setMulMat3Mat3(hkInertiaMatrix* out, const hkInertiaMatrix* a, const hkInertiaMatrix* b);   // 0x01081c30  hkMatrix6 4x4 block multiply-accumulate
class hkMatrix6;

// @ 0x0120ae50
extern "C" void _hkMatrix6Sub(float *param_1, const float *param_2)
{
    param_1[0] = param_1[0] - param_2[0];
    param_1[1] = param_1[1] - param_2[1];
    param_1[2] = param_1[2] - param_2[2];
    param_1[3] = param_1[3] - param_2[3];
    param_1[4] = param_1[4] - param_2[4];
    param_1[5] = param_1[5] - param_2[5];
    param_1[6] = param_1[6] - param_2[6];
    param_1[7] = param_1[7] - param_2[7];
    param_1[8] = param_1[8] - param_2[8];
    param_1[9] = param_1[9] - param_2[9];
    param_1[10] = param_1[10] - param_2[10];
    param_1[0xb] = param_1[0xb] - param_2[0xb];
    param_1[0xc] = param_1[0xc] - param_2[0xc];
    param_1[0xd] = param_1[0xd] - param_2[0xd];
    param_1[0xe] = param_1[0xe] - param_2[0xe];
    param_1[0xf] = param_1[0xf] - param_2[0xf];
    param_1[0x10] = param_1[0x10] - param_2[0x10];
    param_1[0x11] = param_1[0x11] - param_2[0x11];
    param_1[0x12] = param_1[0x12] - param_2[0x12];
    param_1[0x13] = param_1[0x13] - param_2[0x13];
    param_1[0x14] = param_1[0x14] - param_2[0x14];
    param_1[0x15] = param_1[0x15] - param_2[0x15];
    param_1[0x16] = param_1[0x16] - param_2[0x16];
    param_1[0x17] = param_1[0x17] - param_2[0x17];
    param_1[0x18] = param_1[0x18] - param_2[0x18];
    param_1[0x19] = param_1[0x19] - param_2[0x19];
    param_1[0x1a] = param_1[0x1a] - param_2[0x1a];
    param_1[0x1b] = param_1[0x1b] - param_2[0x1b];
    param_1[0x1c] = param_1[0x1c] - param_2[0x1c];
    param_1[0x1d] = param_1[0x1d] - param_2[0x1d];
    param_1[0x1e] = param_1[0x1e] - param_2[0x1e];
    param_1[0x1f] = param_1[0x1f] - param_2[0x1f];
    param_1[0x20] = param_1[0x20] - param_2[0x20];
    param_1[0x21] = param_1[0x21] - param_2[0x21];
    param_1[0x22] = param_1[0x22] - param_2[0x22];
    param_1[0x23] = param_1[0x23] - param_2[0x23];
    param_1[0x24] = param_1[0x24] - param_2[0x24];
    param_1[0x25] = param_1[0x25] - param_2[0x25];
    param_1[0x26] = param_1[0x26] - param_2[0x26];
    param_1[0x27] = param_1[0x27] - param_2[0x27];
    param_1[0x28] = param_1[0x28] - param_2[0x28];
    param_1[0x29] = param_1[0x29] - param_2[0x29];
    param_1[0x2a] = param_1[0x2a] - param_2[0x2a];
    param_1[0x2b] = param_1[0x2b] - param_2[0x2b];
    param_1[0x2c] = param_1[0x2c] - param_2[0x2c];
    param_1[0x2d] = param_1[0x2d] - param_2[0x2d];
    param_1[0x2e] = param_1[0x2e] - param_2[0x2e];
    param_1[0x2f] = param_1[0x2f] - param_2[0x2f];
}

// @ 0x0120b0a0
struct __declspec(align(16)) hkVector4_b0a0 {
    float x, y, z, w;
    void add4(const hkVector4_b0a0& o) { x = o.x + x; y = o.y + y; z = o.z + z; w = o.w + w; }
};
struct __declspec(align(16)) hkMatrix3_b0a0 {
    hkVector4_b0a0 c0, c1, c2;
    void add(const hkMatrix3_b0a0& o) { c0.add4(o.c0); c1.add4(o.c1); c2.add4(o.c2); }
};
extern "C" void _hkMatrix6SetMul(int param_1, int param_2, int param_3)
{
    hkMatrix3_b0a0* const out = (hkMatrix3_b0a0*)param_1;
    const hkMatrix3_b0a0* const a = (const hkMatrix3_b0a0*)param_2;
    const hkMatrix3_b0a0* const b = (const hkMatrix3_b0a0*)param_3;
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 2; ++j) {
            hkMatrix3_b0a0 tmp;
            hkMatrix3_setMulMat3Mat3((hkInertiaMatrix*)&tmp, (const hkInertiaMatrix*)&a[i * 2 + 0], (const hkInertiaMatrix*)&b[0 * 2 + j]);
            hkMatrix3_b0a0& m = out[i * 2 + j];
            hkMatrix3_setMulMat3Mat3((hkInertiaMatrix*)&m, (const hkInertiaMatrix*)&a[i * 2 + 1], (const hkInertiaMatrix*)&b[1 * 2 + j]);
            m.add(tmp);
        }
    }
}

// @ 0x0120b1b0
extern "C" void _hkMatrix6SetTranspose(int *param_1, const int *param_2)
{
    param_1[0] = param_2[0];
    param_1[5] = param_2[5];
    param_1[10] = param_2[10];
    param_1[3] = 0;
    param_1[7] = 0;
    param_1[0xb] = 0;
    param_1[1] = param_2[4];
    param_1[4] = param_2[1];
    param_1[2] = param_2[8];
    param_1[8] = param_2[2];
    param_1[6] = param_2[9];
    param_1[9] = param_2[6];
    param_1[0xc] = param_2[0x18];
    param_1[0x11] = param_2[0x1d];
    param_1[0x16] = param_2[0x22];
    param_1[0xf] = 0;
    param_1[0x13] = 0;
    param_1[0x17] = 0;
    param_1[0xd] = param_2[0x1c];
    param_1[0x10] = param_2[0x19];
    param_1[0xe] = param_2[0x20];
    param_1[0x14] = param_2[0x1a];
    param_1[0x12] = param_2[0x21];
    param_1[0x15] = param_2[0x1e];
    param_1[0x18] = param_2[0xc];
    param_1[0x1d] = param_2[0x11];
    param_1[0x22] = param_2[0x16];
    param_1[0x1b] = 0;
    param_1[0x1f] = 0;
    param_1[0x23] = 0;
    param_1[0x19] = param_2[0x10];
    param_1[0x1c] = param_2[0xd];
    param_1[0x1a] = param_2[0x14];
    param_1[0x20] = param_2[0xe];
    param_1[0x1e] = param_2[0x15];
    param_1[0x21] = param_2[0x12];
    param_1[0x24] = param_2[0x24];
    param_1[0x29] = param_2[0x29];
    param_1[0x2e] = param_2[0x2e];
    param_1[0x27] = 0;
    param_1[0x2b] = 0;
    param_1[0x2f] = 0;
    param_1[0x25] = param_2[0x28];
    param_1[0x28] = param_2[0x25];
    param_1[0x26] = param_2[0x2c];
    param_1[0x2c] = param_2[0x26];
    param_1[0x2a] = param_2[0x2d];
    param_1[0x2d] = param_2[0x2a];
}

class hkMatrix6
{
    int m[0x30];
public:
    hkMatrix6(const hkMatrix6 &src);   // 0x010ad140
    void setInvert(const hkMatrix6 &src);
};

// @ 0x0120b310
void hkMatrix6::setInvert(const hkMatrix6 &param_2)
{
    float fVar1;
    float *pfVar2;
    int iVar3, iVar4, iVar5, iVar6, iVar7, iVar8, iVar9, iVar10, iVar11;
    float *pfVar12, *pfVar13, *pfVar14;
    int iVar15;
    int local_114, local_110, local_108;
    float *local_104, *local_100;
    float local_d0[0x30];
    int *param_1 = m;

    ((hkMatrix6 *)local_d0)->hkMatrix6::hkMatrix6(param_2);

    param_1[0] = 0; param_1[1] = 0; param_1[2] = 0; param_1[3] = 0;
    param_1[4] = 0; param_1[5] = 0; param_1[6] = 0; param_1[7] = 0;
    param_1[8] = 0; param_1[9] = 0; param_1[10] = 0; param_1[0xb] = 0;
    param_1[0] = 0x3f800000;
    param_1[5] = 0x3f800000;
    param_1[10] = 0x3f800000;
    param_1[0xc] = 0; param_1[0xd] = 0; param_1[0xe] = 0; param_1[0xf] = 0;
    param_1[0x10] = 0; param_1[0x11] = 0; param_1[0x12] = 0; param_1[0x13] = 0;
    param_1[0x14] = 0; param_1[0x15] = 0; param_1[0x16] = 0; param_1[0x17] = 0;
    param_1[0x18] = 0; param_1[0x19] = 0; param_1[0x1a] = 0; param_1[0x1b] = 0;
    param_1[0x1c] = 0; param_1[0x1d] = 0; param_1[0x1e] = 0; param_1[0x1f] = 0;
    param_1[0x20] = 0; param_1[0x21] = 0; param_1[0x22] = 0; param_1[0x23] = 0;
    pfVar14 = (float *)(param_1 + 2);
    param_1[0x24] = 0; param_1[0x25] = 0; param_1[0x26] = 0; param_1[0x27] = 0;
    param_1[0x28] = 0; param_1[0x29] = 0; param_1[0x2a] = 0; param_1[0x2b] = 0;
    param_1[0x2c] = 0; param_1[0x2d] = 0; param_1[0x2e] = 0; param_1[0x2f] = 0;
    param_1[0x24] = 0x3f800000;
    param_1[0x29] = 0x3f800000;
    param_1[0x2e] = 0x3f800000;
    iVar3 = (int)local_d0 + (4 - (int)param_1);
    iVar4 = (int)local_d0 + (0xc - (int)param_1);
    iVar5 = (int)local_d0 + (0x10 - (int)param_1);
    local_110 = 0;
    iVar6 = (int)local_d0 + (0x14 - (int)param_1);
    iVar7 = (int)local_d0 + (0x1c - (int)param_1);
    iVar8 = (int)local_d0 + (0x20 - (int)param_1);
    iVar9 = (int)local_d0 + (0x24 - (int)param_1);
    iVar10 = (int)local_d0 + (8 - (int)param_1);
    iVar11 = (int)local_d0 + (0x18 - (int)param_1);
    local_104 = local_d0;
    pfVar12 = local_d0 + 2;
    iVar15 = (int)param_1 - (int)pfVar12;
    local_114 = 0;
    local_100 = local_104;
    while (true)
    {
        do
        {
            fVar1 = 1.0f / *local_104;
            local_108 = 0;
            pfVar13 = local_d0 + 2;
            pfVar12[-2] = fVar1 * pfVar12[-2];
            pfVar12[-1] = fVar1 * pfVar12[-1];
            *pfVar12 = fVar1 * *pfVar12;
            pfVar12[1] = fVar1 * pfVar12[1];
            pfVar12[0x16] = fVar1 * pfVar12[0x16];
            pfVar12[0x17] = fVar1 * pfVar12[0x17];
            pfVar12[0x18] = fVar1 * pfVar12[0x18];
            pfVar12[0x19] = fVar1 * pfVar12[0x19];
            *(float *)(iVar15 + (int)pfVar12) = fVar1 * *(float *)(iVar15 + (int)pfVar12);
            pfVar14[-1] = fVar1 * pfVar14[-1];
            *pfVar14 = fVar1 * *pfVar14;
            pfVar14[1] = fVar1 * pfVar14[1];
            pfVar14[0x16] = fVar1 * pfVar14[0x16];
            pfVar14[0x17] = fVar1 * pfVar14[0x17];
            pfVar14[0x18] = fVar1 * pfVar14[0x18];
            pfVar14[0x19] = fVar1 * pfVar14[0x19];
            pfVar2 = (float *)(param_1 + 0x1a);
            do
            {
                if ((local_108 != local_110) || (local_114 != 0))
                {
                    fVar1 = -local_d0[local_114 + (local_108 + local_110 * 2) * 0xc];
                    pfVar13[-2] = fVar1 * pfVar12[-2] + pfVar13[-2];
                    pfVar13[-1] = fVar1 * pfVar12[-1] + pfVar13[-1];
                    *pfVar13 = fVar1 * *pfVar12 + *pfVar13;
                    pfVar13[1] = fVar1 * pfVar12[1] + pfVar13[1];
                    pfVar13[0x16] = fVar1 * pfVar12[0x16] + pfVar13[0x16];
                    pfVar13[0x17] = fVar1 * pfVar12[0x17] + pfVar13[0x17];
                    *(float *)((int)pfVar2 + ((int)local_d0 - (int)param_1)) =
                        fVar1 * pfVar12[0x18] + *(float *)((int)pfVar2 + ((int)local_d0 - (int)param_1));
                    *(float *)((int)pfVar2 + iVar3) = fVar1 * pfVar12[0x19] + *(float *)((int)pfVar2 + iVar3);
                    pfVar2[-0x1a] = fVar1 * *(float *)(iVar15 + (int)pfVar12) + pfVar2[-0x1a];
                    pfVar2[-0x19] = fVar1 * *(float *)(iVar15 + 4 + (int)pfVar12) + pfVar2[-0x19];
                    pfVar2[-0x18] = fVar1 * *(float *)(iVar15 + 8 + (int)pfVar12) + pfVar2[-0x18];
                    pfVar2[-0x17] = fVar1 * *(float *)(iVar15 + 0xc + (int)pfVar12) + pfVar2[-0x17];
                    pfVar2[-2] = fVar1 * pfVar14[0x16] + pfVar2[-2];
                    pfVar2[-1] = fVar1 * pfVar14[0x17] + pfVar2[-1];
                    *pfVar2 = fVar1 * pfVar14[0x18] + *pfVar2;
                    pfVar2[1] = fVar1 * pfVar14[0x19] + pfVar2[1];
                }
                if ((local_108 != local_110) || (local_114 != 1))
                {
                    fVar1 = -local_d0[local_114 + (local_108 + local_110 * 2) * 0xc + 4];
                    pfVar13[2] = fVar1 * pfVar12[-2] + pfVar13[2];
                    pfVar13[3] = fVar1 * pfVar12[-1] + pfVar13[3];
                    pfVar13[4] = fVar1 * *pfVar12 + pfVar13[4];
                    pfVar13[5] = fVar1 * pfVar12[1] + pfVar13[5];
                    *(float *)((int)pfVar2 + iVar10) = fVar1 * pfVar12[0x16] + *(float *)((int)pfVar2 + iVar10);
                    *(float *)((int)pfVar2 + iVar4) = fVar1 * pfVar12[0x17] + *(float *)((int)pfVar2 + iVar4);
                    *(float *)((int)pfVar2 + iVar5) = fVar1 * pfVar12[0x18] + *(float *)((int)pfVar2 + iVar5);
                    *(float *)((int)pfVar2 + iVar6) = fVar1 * pfVar12[0x19] + *(float *)((int)pfVar2 + iVar6);
                    pfVar2[-0x16] = fVar1 * *(float *)(iVar15 + (int)pfVar12) + pfVar2[-0x16];
                    pfVar2[-0x15] = fVar1 * *(float *)(iVar15 + 4 + (int)pfVar12) + pfVar2[-0x15];
                    pfVar2[-0x14] = fVar1 * *(float *)(iVar15 + 8 + (int)pfVar12) + pfVar2[-0x14];
                    pfVar2[-0x13] = fVar1 * *(float *)(iVar15 + 0xc + (int)pfVar12) + pfVar2[-0x13];
                    pfVar2[2] = fVar1 * pfVar14[0x16] + pfVar2[2];
                    pfVar2[3] = fVar1 * pfVar14[0x17] + pfVar2[3];
                    pfVar2[4] = fVar1 * pfVar14[0x18] + pfVar2[4];
                    pfVar2[5] = fVar1 * pfVar14[0x19] + pfVar2[5];
                }
                if ((local_108 != local_110) || (local_114 != 2))
                {
                    fVar1 = -local_d0[local_114 + (local_108 + local_110 * 2) * 0xc + 8];
                    pfVar13[6] = fVar1 * pfVar12[-2] + pfVar13[6];
                    pfVar13[7] = fVar1 * pfVar12[-1] + pfVar13[7];
                    pfVar13[8] = fVar1 * *pfVar12 + pfVar13[8];
                    pfVar13[9] = fVar1 * pfVar12[1] + pfVar13[9];
                    *(float *)((int)pfVar2 + iVar11) = fVar1 * pfVar12[0x16] + *(float *)((int)pfVar2 + iVar11);
                    *(float *)((int)pfVar2 + iVar7) = fVar1 * pfVar12[0x17] + *(float *)((int)pfVar2 + iVar7);
                    *(float *)((int)pfVar2 + iVar8) = fVar1 * pfVar12[0x18] + *(float *)((int)pfVar2 + iVar8);
                    *(float *)((int)pfVar2 + iVar9) = fVar1 * pfVar12[0x19] + *(float *)((int)pfVar2 + iVar9);
                    pfVar2[-0x12] = fVar1 * *(float *)(iVar15 + (int)pfVar12) + pfVar2[-0x12];
                    pfVar2[-0x11] = fVar1 * *(float *)(iVar15 + 4 + (int)pfVar12) + pfVar2[-0x11];
                    pfVar2[-0x10] = fVar1 * *(float *)(iVar15 + 8 + (int)pfVar12) + pfVar2[-0x10];
                    pfVar2[-0xf] = fVar1 * *(float *)(iVar15 + 0xc + (int)pfVar12) + pfVar2[-0xf];
                    pfVar2[6] = fVar1 * pfVar14[0x16] + pfVar2[6];
                    pfVar2[7] = fVar1 * pfVar14[0x17] + pfVar2[7];
                    pfVar2[8] = fVar1 * pfVar14[0x18] + pfVar2[8];
                    pfVar2[9] = fVar1 * pfVar14[0x19] + pfVar2[9];
                }
                local_108 = local_108 + 1;
                pfVar13 = pfVar13 + 0xc;
                pfVar2 = pfVar2 + 0xc;
            } while (local_108 < 2);
            local_114 = local_114 + 1;
            local_104 = local_104 + 5;
            pfVar12 = pfVar12 + 4;
            pfVar14 = pfVar14 + 4;
        } while (local_114 < 3);
        local_110 = local_110 + 1;
        local_104 = local_100 + 0x24;
        if (1 < local_110)
            break;
        local_114 = 0;
        local_100 = local_104;
    }
}

// ---------------------------------------------------------------------------------------------
// hkAction family (0x0120b890 .. 0x0120ba00).  Stand-ins named by the slice; the real classes (hkAction, hkUnaryAction,
// hkEntity) live in their headers, which lack these members.

class hkEntity_s0120ae50
{ public:
    virtual ~hkEntity_s0120ae50() throw();
    void addReference() throw();        // 0x01082590
    void removeReference() throw();     // 0x0109ae60
};

class hkReferencedObject_s0120ae50
{ public:
    hkReferencedObject_s0120ae50() { m_referenceCount = 1; }
    virtual ~hkReferencedObject_s0120ae50() {}
    virtual void calcStatistics(void*) const {}
    short m_memSizeAndFlags;   // +4
    short m_referenceCount;    // +6
};

class hkWorld_s0120ae50;

class hkAction_s0120ae50 : public hkReferencedObject_s0120ae50 { public:
    hkWorld_s0120ae50*  m_world;         // +8
    int m_padc;                // +0xc
    unsigned int m_userData;   // +0x10
    int m_pad14;               // +0x14
    virtual void getEntities(hkArray<hkEntity_s0120ae50*>&) {}
};

class hkWorld_s0120ae50 { public:
    void removeActionImmediately(hkAction_s0120ae50* action);   // 0x01086030
};

class hkUnaryAction_s0120ae50 : public hkAction_s0120ae50 { public:
    hkEntity_s0120ae50* m_entity;        // +0x18
    ~hkUnaryAction_s0120ae50();
    void getEntities(hkArray<hkEntity_s0120ae50*>& out);
    void removeFromWorld(hkAction_s0120ae50* action);
};

class hkBinaryAction_s0120ae50 : public hkAction_s0120ae50 { public:
    hkEntity_s0120ae50* m_entityA;       // +0x18
    hkEntity_s0120ae50* m_entityB;       // +0x1c
    void getEntities(hkArray<hkEntity_s0120ae50*>& out);
};

// @ 0x0120b890
extern "C" unsigned char g_014a6ef8[];
class hkBaseRef { public: void addReference(); };   // 0x01082590

extern "C" int __fastcall FUN_0120b890(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1009;
    t1002 = (int)((int)(self));
    t1004 = (int)((int)0);
    *(unsigned short*)((char*)(t1002) + 6) = (unsigned short)((int)1);
    *(int*)((char*)(t1002) + 8) = (int)(t1004);
    *(int*)((char*)(t1002) + 12) = (int)(t1004);
    *(int*)((char*)(t1002) + 16) = (int)((int)(a8));
    *(int*)((char*)(t1002) + 20) = (int)(t1004);
    *(int*)((char*)(t1002)) = (int)((int)g_014a6ef8);
    *(int*)((char*)(t1002) + 24) = (int)((int)(a4));
    if ((int)(a4) != t1004) {
        ((hkBaseRef*)((int)(a4)))->addReference();
    }
    t1009 = (int)(t1002);
    return (int)(t1009);
}

// @ 0x0120b8d0
void hkUnaryAction_s0120ae50::removeFromWorld(hkAction_s0120ae50* action)
{
    if (m_world != 0)
        m_world->removeActionImmediately(this);
}

// @ 0x0120b8f0
hkUnaryAction_s0120ae50::~hkUnaryAction_s0120ae50()
{
    if (m_entity)
    {
        m_entity->removeReference();
        m_entity = 0;
    }
}

// @ 0x0120b920
void hkUnaryAction_s0120ae50::getEntities(hkArray<hkEntity_s0120ae50*>& out)
{
    out.pushBack(m_entity);
}

// @ 0x0120b960
extern "C" unsigned char g_014a6e88[];

extern "C" int __fastcall FUN_0120b960(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1000;
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    int t1013;
    int il2c_f1;
    t1000 = (int)((int)(a12));
    t1003 = (int)((int)(self));
    t1004 = (int)((int)(a4));
    *(int*)((char*)(t1003) + 16) = (int)(t1000);
    t1005 = (int)((int)(a8));
    *(unsigned short*)((char*)(t1003) + 6) = (unsigned short)((int)1);
    *(int*)((char*)(t1003) + 8) = (int)((int)0);
    *(int*)((char*)(t1003) + 12) = (int)((int)0);
    *(int*)((char*)(t1003) + 20) = (int)((int)0);
    *(int*)((char*)(t1003)) = (int)((int)g_014a6e88);
    *(int*)((char*)(t1003) + 24) = (int)(t1004);
    *(int*)((char*)(t1003) + 28) = (int)(t1005);
    do {
        il2c_f1 = 0;
        if (t1005 == (int)0) {
            if (t1004 == (int)0) {
                break;
            }
        } else if (t1004 == (int)0) {
            il2c_f1 = 1;
        }
        if (il2c_f1 == 0) {
            ((hkBaseRef*)(t1004))->addReference();
        }
        t1009 = (int)(*(int*)((char*)(t1003) + 28));
        if (t1009 != (int)0) {
            ((hkBaseRef*)(t1009))->addReference();
        }
    } while (0);
    t1013 = (int)(t1003);
    return (int)(t1013);
}

struct C_0109ae60 { int FUN_0109ae60(); };

// @ 0x0120b9c0
extern "C" void __fastcall FUN_0120b9c0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 24));
    *(int*)((char*)(t1002)) = (int)((int)g_014a6e88);
    if (t1003 != (int)0) {
        ((C_0109ae60*)(t1003))->FUN_0109ae60();
        *(int*)((char*)(t1002) + 24) = (int)((int)0);
    }
    t1007 = (int)(*(int*)((char*)(t1002) + 28));
    if (t1007 != (int)0) {
        ((C_0109ae60*)(t1007))->FUN_0109ae60();
        *(int*)((char*)(t1002) + 28) = (int)((int)0);
    }
    *(int*)((char*)(t1002)) = (int)((int)kRefCountBaseVtbl);
    return;
}

// @ 0x0120ba00
void hkBinaryAction_s0120ae50::getEntities(hkArray<hkEntity_s0120ae50*>& out)
{
    out.pushBack(m_entityA);
    out.pushBack(m_entityB);
}

// ---------------------------------------------------------------------------------------------
// RenderWare DocMessage debug output (0x0120bbf0, 0x0120bc40).

extern "C" {
__declspec(dllimport) int __cdecl _vsnprintf(char*, unsigned int, const char*, void*);
__declspec(dllimport) void __stdcall OutputDebugStringA(const char*);
}

// @ 0x0120bbf0
__declspec(noinline) void __cdecl f_0120bc40(char* buf, unsigned int size, const char* fmt, void* args);
void f_0120bbf0(unsigned int, unsigned int, unsigned int, const char* fmt, void* args)
{
    char buf[0x100];
    f_0120bc40(buf, 0x100, fmt, args);
    if (buf[0] != 0)
    {
        OutputDebugStringA(buf);
        OutputDebugStringA("\n");
    }
}

// @ 0x0120bc40
__declspec(noinline) void __cdecl f_0120bc40(char* buf, unsigned int size, const char* fmt, void* args)
{
    _vsnprintf(buf, size, fmt, args);
    buf[size - 1] = 0;
}

// ---------------------------------------------------------------------------------------------
// /EHsc cleanup funclets MSVC emitted for functions outside this range (0x0120bcb0 .. 0x0120c382); see nonmatching.txt.

extern "C" void __cdecl operator_delete__(void* p, const char* tag, int a, int b, int c, int d);   // 0x00f47410
extern "C" int  __cdecl eh_cxx_frame_handler(void* frame, void* record, void* context, void* dispatcher);   // 0x011e090c
// NoOp, called with two arguments it ignores.
static inline void FreeTwo(void* a, void* b) { ((void (__cdecl*)(void*, void*))&NoOp)(a, b); }

extern "C" const char g_tag13f2140[];   // 0x013f2140
extern "C" const char g_tag13f1fdc[];   // 0x013f1fdc
extern "C" const char g_tag13f22f8[];   // 0x013f22f8
extern "C" const char g_tag13f2338[];   // 0x013f2338
extern "C" const char g_tag13f2378[];   // 0x013f2378
extern "C" const char g_tag13f23e0[];   // 0x013f23e0
extern "C" const char g_tag13f243c[];   // 0x013f243c
extern "C" const char g_tag13f25f4[];   // 0x013f25f4
extern "C" const char g_tag13f2648[];   // 0x013f2648
extern "C" const char g_tag1401ab0[];   // 0x01401ab0

struct T_67e0f0 {
  void d();   // 0x67e0f0
};  // 0x0067e0f0
struct T_530670 {
  void d();   // 0x530670
};  // 0x00530670  eastl::basic_string<char>::~basic_string
struct T_680930 {
  void d();   // 0x680930
};  // 0x00680930
struct T_6804a0 {
  void d();   // 0x6804a0
};  // 0x006804a0

struct T_931e70 { void d(); };
struct T_6b5240 { void d(); };
typedef void* Frame;

// Each functlet below is an /EHsc cleanup entry MSVC generated for a function
// outside this slice. Retail emits it without a prologue, addressing the owning
// function's frame as [ebp+N] (`mov ecx,[ebp+N]` / `lea ecx,[ebp+N]; jmp dtor`,
// always through EBP itself). The frame base is therefore a parameter and is
// read exactly as the original reads it: the owning function's EBP.

// The destructors the funclets jump to, under the names src/game defines them by.
struct Vec48_s0068_0730 { ~Vec48_s0068_0730(); };
static inline void Destroy(Vec48_s0068_0730* p) { p->~Vec48_s0068_0730(); }
struct S2 { void FUN_006855f0(); };
static inline void Destroy(S2* p) { p->FUN_006855f0(); }
static inline void Destroy(RefHolderB* p) { p->~RefHolderB(); }
namespace SP { struct cVirtualRefCounted; template <class T> struct AutoRefCountV { ~AutoRefCountV(); }; }
static inline void Destroy(SP::AutoRefCountV<SP::cVirtualRefCounted>* p) { p->~AutoRefCountV(); }
struct TripleVector_004e19a0 { void F(); };
static inline void Destroy(TripleVector_004e19a0* p) { p->F(); }
struct S_007c6190 { void f(); };
static inline void Destroy(S_007c6190* p) { p->f(); }
struct cPropertyListObj { ~cPropertyListObj(); };
static inline void Destroy(cPropertyListObj* p) { p->~cPropertyListObj(); }
struct WideStr { void DeallocateSelf(); };
static inline void Destroy(WideStr* p) { p->DeallocateSelf(); }
namespace mig_00614f20 { struct cSubHolder { void ReleaseStream(); }; }
static inline void Destroy(mig_00614f20::cSubHolder* p) { p->ReleaseStream(); }
struct S_00a16a20 { void f(); };
static inline void Destroy(S_00a16a20* p) { p->f(); }
struct TemplateRef_af30_s007a_9610 { void Rel(); };
static inline void Destroy(TemplateRef_af30_s007a_9610* p) { p->Rel(); }
struct EditorResDerived { virtual ~EditorResDerived(); };
static inline void Destroy(EditorResDerived* p) { p->EditorResDerived::~EditorResDerived(); }
struct Variant_s00571ee0 { void Clear(); };
static inline void Destroy(Variant_s00571ee0* p) { p->Clear(); }
namespace SP { class MutexLock { public: ~MutexLock(); }; }
static inline void Destroy(SP::MutexLock* p) { p->~MutexLock(); }
static inline void Destroy(EA::Thread::Mutex* p) { p->~Mutex(); }
struct Sub24 { void f(); };
static inline void Destroy(Sub24* p) { p->f(); }
struct Rec18Dtor_s0074_55d0 { void FUN_007455d0(); };
static inline void Destroy(Rec18Dtor_s0074_55d0* p) { p->FUN_007455d0(); }
struct ByteBuf { ~ByteBuf(); };
static inline void Destroy(ByteBuf* p) { p->~ByteBuf(); }
struct C_004e1bf0 { void FUN_004e1bf0(); };
static inline void Destroy(C_004e1bf0* p) { p->FUN_004e1bf0(); }
struct RawVec8 { void F(); };
static inline void Destroy(RawVec8* p) { p->F(); }
struct R004748c0 { void F(); };
static inline void Destroy(R004748c0* p) { p->F(); }
struct TransformVec_s0041e090 { void clearDtors(); };
static inline void Destroy(TransformVec_s0041e090* p) { p->clearDtors(); }
struct FixedVec1536 { ~FixedVec1536(); };
static inline void Destroy(FixedVec1536* p) { p->~FixedVec1536(); }
struct Message_007d8470 { ~Message_007d8470(); };
static inline void Destroy(Message_007d8470* p) { p->~Message_007d8470(); }
namespace EA { namespace IO { class StreamBuffer { public: ~StreamBuffer(); }; } }
static inline void Destroy(EA::IO::StreamBuffer* p) { p->~StreamBuffer(); }
struct NodeDtor_s00a2_1bf0 { void D(); };
static inline void Destroy(NodeDtor_s00a2_1bf0* p) { p->D(); }
void __fastcall FUN_00685980(void*);
struct Fc_FUN_00685980;
static inline void Destroy(Fc_FUN_00685980* p) { FUN_00685980((void*)p); }
void __fastcall FreeArrayBlock(void**);
struct Fc_FreeArrayBlock;
static inline void Destroy(Fc_FreeArrayBlock* p) { FreeArrayBlock((void**)p); }
void __fastcall ReleaseSmallVector(int*);
struct Fc_ReleaseSmallVector;
static inline void Destroy(Fc_ReleaseSmallVector* p) { ReleaseSmallVector((int*)p); }
void __fastcall FUN_006abe00(void**);
struct Fc_FUN_006abe00;
static inline void Destroy(Fc_FUN_006abe00* p) { FUN_006abe00((void**)p); }
template <class T> static inline void Destroy(T* p) { p->d(); }   // not yet defined in src/game

template <class T> static inline void Clean(Frame fp, int off)          // lea ecx,[ebp+N]; jmp dtor
{ Destroy((T*)((char*)fp + off)); }
template <class T> static inline void CleanPtr(Frame fp, int off)       // mov ecx,[ebp+N]; jmp dtor
{ Destroy((T*)*(void**)((char*)fp + off)); }
template <class T> static inline void CleanPtrAdd(Frame fp, int off, int add)   // mov ecx,[ebp+N]; add ecx,M
{ Destroy((T*)((char*)*(void**)((char*)fp + off) + add)); }
static inline void Del(Frame fp, int off, const char* tag)              // push 0 x4; push tag; push [ebp+N]; call
{ operator_delete__(*(void**)((char*)fp + off), tag, 0, 0, 0, 0); }

// @ 0x0120bcb0 (source in src/game/SPBake/SPSkinPaintClearDescription.cpp)

// @ 0x0120bd30 (source in src/game/SPBake/SPSkinPaintDistributeDescription.cpp)

// @ 0x0120be20  (FuncInfo 0x014f92f0)
void Unwind_0120be20(Frame fp)
{
    Del(fp, -0x14, g_tag13f25f4);
}

// @ 0x0120be3a (source in src/game/SPBake/SPSkinPaintDistributeDescription.cpp)

// @ 0x0120be90 (source in match/slices/s0120ec10/s0120ec10.cpp)
void Unwind_0120be90(Frame fp)
{
    Del(fp, -0x20, g_tag13f2648);
    Clean<RefHolderB>(fp, -0x18);
}

// @ 0x0120bf00 (source in src/game/SPBake/_at_00530000.cpp)

// @ 0x0120bfc0  (FuncInfo 0x014f9514 and 0x014f9540)
void Unwind_0120bfc0(Frame fp)
{
    Clean<T_67e0f0>(fp, -0x14);
    Del(fp, -0x10, g_tag1401ab0);
    Del(fp, -0x10, g_tag1401ab0);
    Del(fp, -0x10, g_tag1401ab0);
    CleanPtr<T_530670>(fp, -0x10);
}

// @ 0x0120c0f0  (FuncInfo 0x014f9684)
void Unwind_0120c0f0(Frame fp)
{
    CleanPtr<T_530670>(fp, 0x04);
}

// @ 0x0120c0f8 (source in src/game/SPEngine/SPCheatManager.cpp)

// @ 0x0120c2a0 (source in match/slices/s0120ec10/s0120ec10.cpp)
void Unwind_0120c2a0(Frame fp)
{
    CleanPtr<T_530670>(fp, 0x04);
    CleanPtrAdd<Vec48_s0068_0730>(fp, 0x04, 0x28);
}

// @ 0x0120c330  (FuncInfo 0x014f99a8)
void Unwind_0120c330(Frame fp)
{
    Clean<T_680930>(fp, -0xd0);
    FreeTwo(*(void**)((char*)fp - 0xd4), *(void**)((char*)fp - 0xd8));
}

// @ 0x0120c360 (source in match/slices/s0120ec10/s0120ec10.cpp)
void Unwind_0120c360(Frame fp)
{
    Clean<T_6804a0>(fp, -0x6c);
    FreeTwo(*(void**)((char*)fp - 0x70), *(void**)((char*)fp - 0x74));
}

// ---------------------------------------------------------------------------------------------
// More /EHsc cleanup funclets (0x0120c440 .. 0x0120c7c0); see nonmatching.txt.

extern "C" void ZoneObject_delete(void* p);   // 0x00926060
extern "C" const char g_tag_1402f7c[];   // 0x01402f7c
extern "C" const char g_tag_1402f4c[];   // 0x01402f4c
extern "C" const char g_tag_1402f30[];   // 0x01402f30

struct T_69d350 { void d(); };
struct T_5f96c0 { void d(); };
struct T_57cb80 { void d(); };
struct T_6862f0 { void d(); };
struct T_553e00 { void d(); };

// push 0 x4; push tag; push [ebp+N]; call 0x00926060
static inline void DelTagged(Frame fp, int off, const char* tag)
{ ((void (__cdecl*)(void*, const char*, int, int, int, int))&ZoneObject_delete)(*(void**)((char*)fp + off), tag, 0, 0, 0, 0); }

// @ 0x0120c440 (source in src/game/SPEngine/_at_00680000.cpp)

// @ 0x0120c550  (FuncInfo 0x014f9c28)
void FUN_0120c550(Frame fp)
{
    Clean<SP::AutoRefCountV<SP::cVirtualRefCounted> >(fp, -0x2d0);
    Clean<TripleVector_004e19a0>(fp, -0x26c);
    Clean<S_007c6190>(fp, -0x290);
    Clean<T_69d350>(fp, -0x2c4);
    Del(fp, -0x2c0, kAppZoneName);
    Clean<T_69d350>(fp, -0x2c8);
    Clean<cPropertyListObj>(fp, -0x24c);
    Clean<WideStr>(fp, -0x2ac);
    Clean<WideStr>(fp, -0x27c);
}

// @ 0x0120c5d0 (source in src/game/SPEngine/SPDataHelpers.cpp)

// @ 0x0120c640 (source in src/game/SPEngine/SPDataHelpers.cpp)

// @ 0x0120c690 (source in src/game/SPEngine/SPDataHelpers.cpp)

// @ 0x0120c700  (FuncInfo 0x014f9dac)
void FUN_0120c700(Frame fp)
{
    Clean<WideStr>(fp, -0x78);
    Clean<WideStr>(fp, -0x68);
    Clean<WideStr>(fp, -0x58);
    Clean<T_553e00>(fp, -0x20);
    Clean<T_553e00>(fp, -0x8c);
    Clean<T_553e00>(fp, -0x48);
    Clean<WideStr>(fp, -0xb4);
    Clean<WideStr>(fp, -0xb4);
    Clean<WideStr>(fp, -0xb4);
    Clean<WideStr>(fp, -0xb4);
    Clean<WideStr>(fp, -0xb4);
    Clean<WideStr>(fp, -0xb4);
    Clean<WideStr>(fp, -0xb4);
    Clean<WideStr>(fp, -0x30);
}

// @ 0x0120c7c0 (source in src/game/UTFSpore_Win32/FTPClient.cpp)

// ---------------------------------------------------------------------------------------------
// More /EHsc cleanup funclets (0x0120c7f0 .. 0x0120e9a0).

extern "C" void __stdcall ehvec_dtor_011e0b22(void* p, unsigned int elemSize, int count, void* dtor);   // 0x011e0b22
void FUN_00a65a90();   // 0x00a65a90
extern "C" char g_13f09b4[];   // 0x013f09b4
extern "C" const char g_tag_14037fc[];   // 0x014037fc
extern "C" const char g_tag_1403858[];   // 0x01403858
extern "C" const char g_tag_140816c[];   // 0x0140816c
extern "C" const char g_tag_14082bc[];   // 0x014082bc
extern "C" const char g_tag_1408270[];   // 0x01408270
extern "C" const char g_tag_1408eb8[];   // 0x01408eb8
extern "C" const char g_tag_1409138[];   // 0x01409138
extern "C" const char g_tag_1409120[];   // 0x01409120
extern "C" const char g_tag_1409108[];   // 0x01409108
extern "C" const char g_tag_14090f4[];   // 0x014090f4
extern "C" const char g_tag_1409528[];   // 0x01409528
extern "C" const char g_tag_1409508[];   // 0x01409508
extern "C" const char g_tag_1409548[];   // 0x01409548

struct T_5725f0 { void d(); };
struct T_554b10 { void d(); };
struct T_6b05c0 { void d(); };
struct T_68f420 { void d(); };
struct T_68a710 { void d(); };
struct T_a65a90 { void d(); };
struct T_69d1c0 { void d(); };
struct T_69eb40 { void d(); };
struct T_69eb50 { void d(); };
struct T_553b90 { void d(); };
struct T_837fa0 { void d(); };
struct T_6abf10 { void d(); };
struct T_6a5f40 { void d(); };
struct T_6aadd0 { void d(); };
struct T_6aae00 { void d(); };
struct T_7c8490 { void d(); };
struct T_6abed0 { void d(); };
struct T_6ad580 { void d(); };

// @ 0x0120c7f0 (source in src/game/UTFSpore_Win32/FTPClient.cpp)

// @ 0x0120c860 (source in src/game/UTFSpore_Win32/FTPClient.cpp)

// @ 0x0120c930 (source in match/slices/s0120ec10/s0120ec10.cpp)
void FUN_0120c930(Frame fp)
{
    CleanPtrAdd<S_00a16a20>(fp, -0x10, 0);
    CleanPtrAdd<T_5725f0>(fp, -0x10, 4);
    CleanPtrAdd<S_00a16a20>(fp, -0x14, 0);
    CleanPtrAdd<TemplateRef_af30_s007a_9610>(fp, -0x14, 0x20);
    CleanPtrAdd<EditorResDerived>(fp, -0x10, 0x10);
    CleanPtrAdd<TemplateRef_af30_s007a_9610>(fp, -0x10, 0x38);
}

// @ 0x0120c9c0 (source in match/slices/s0120ec10/s0120ec10.cpp)
void FUN_0120c9c0(Frame fp)
{
    Clean<T_554b10>(fp, -0x20);
    Clean<WideStr>(fp, -0x1c);
}

// @ 0x0120c9e0 (source in src/game/SPEngine/SPCheatManager.cpp)

// @ 0x0120cab0 (source in match/slices/s0120ec10/s0120ec10.cpp)
void FUN_0120cab0(Frame fp)
{
    Clean<WideStr>(fp, -0x40);
    Clean<Variant_s00571ee0>(fp, -0x20);
    Clean<Variant_s00571ee0>(fp, -0x20);
    Clean<WideStr>(fp, -0x30);
}

// @ 0x0120cc30  (FuncInfo 0x014fa3d8)
void FUN_0120cc30(Frame fp)
{
    CleanPtrAdd<T_6b05c0>(fp, -0x10, 8);
    CleanPtrAdd<T_6b05c0>(fp, -0x10, 0x24);
}

// @ 0x0120cdd0 (source in match/slices/s0120ec10/s0120ec10.cpp)
void FUN_0120cdd0(Frame fp)
{
    Clean<SP::MutexLock>(fp, -0x14);
    Del(fp, -0x10, g_tag_14037fc);
}

// @ 0x0120ce00 (source in match/slices/s0120ec10/s0120ec10.cpp)
void FUN_0120ce00(Frame fp)
{
    CleanPtr<T_68f420>(fp, -0x10);
    CleanPtrAdd<EA::Thread::Mutex>(fp, -0x10, 8);
    CleanPtrAdd<T_a65a90>(fp, -0x10, 0x3c);
    CleanPtrAdd<T_a65a90>(fp, -0x10, 0x44);
    ehvec_dtor_011e0b22((char*)*(void**)((char*)fp - 0x10) + 0x4c, 8, 9,
                        (void*)FUN_00a65a90);
}

// @ 0x0120cea0 (source in match/slices/s00690da0/s00690da0.cpp)

// @ 0x0120cf90  (FuncInfo 0x014fa7bc)
void FUN_0120cf90(Frame fp)
{
    CleanPtrAdd<TemplateRef_af30_s007a_9610>(fp, -0x10, 4);
    CleanPtrAdd<TemplateRef_af30_s007a_9610>(fp, -0x10, 8);
}

// @ 0x0120d190  (FuncInfo 0x014faa3c)
void FUN_0120d190(Frame fp)
{
    Clean<WideStr>(fp, -0x398);
    Clean<WideStr>(fp, -0x354);
    Clean<S_007c6190>(fp, -0x334);
    Clean<Fc_FUN_00685980>(fp, -0x3ac);
    Clean<TripleVector_004e19a0>(fp, -0x3c4);
    Clean<mig_00614f20::cSubHolder>(fp, -0x39c);
    Clean<T_5f96c0>(fp, -0x388);
    Clean<T_57cb80>(fp, -0x320);
    DelTagged(fp, -0x3d4, g_tag_1402f4c);
    Clean<mig_00614f20::cSubHolder>(fp, -0x3cc);
    Clean<mig_00614f20::cSubHolder>(fp, -0x3d4);
    DelTagged(fp, -0x3d4, g_tag_1402f4c);
    Clean<mig_00614f20::cSubHolder>(fp, -0x3d4);
    Clean<mig_00614f20::cSubHolder>(fp, -0x3cc);
    FreeTwo(*(void**)((char*)fp - 0x3c8),
                      (char*)*(void**)((char*)fp - 0x3b0) + 8);
    Clean<T_57cb80>(fp, -0x388);
    Clean<T_57cb80>(fp, -0x388);
}

// @ 0x0120d2c0 (source in src/game/SPEngine/SPLocaleManager.cpp)

// @ 0x0120d2f0 (source in src/game/UTFSpore_Win32/ealog_imp.cpp)

// @ 0x0120d5a0 (source in src/game/SPEngine/SPObjectDatabase.cpp)

// @ 0x0120d620 (source in match/slices/s0120ec10/s0120ec10.cpp)
void FUN_0120d620(Frame fp)
{
    Clean<T_69eb40>(fp, -0x58);
    Clean<T_69eb50>(fp, -0x34);
    Clean<TemplateRef_af30_s007a_9610>(fp, -0x70);
    Clean<Rec18Dtor_s0074_55d0>(fp, -0x6c);
}

// @ 0x0120d750 (source in src/game/SPEngine/SPPropertyManager.cpp)
void FUN_0120d750(Frame fp)
{
    Clean<T_530670>(fp, -0x1bc);
    Clean<WideStr>(fp, -0x1ac);
    Clean<T_6b5240>(fp, -0x58);
    Clean<Variant_s00571ee0>(fp, -0x84);
    Clean<Variant_s00571ee0>(fp, -0x174);
    Clean<Variant_s00571ee0>(fp, -0xd4);
    Clean<Variant_s00571ee0>(fp, -0x14c);
    Clean<Variant_s00571ee0>(fp, -0x19c);
    Clean<Variant_s00571ee0>(fp, -0x124);
    Clean<Variant_s00571ee0>(fp, -0xac);
    Clean<Variant_s00571ee0>(fp, -0xfc);
    Clean<Variant_s00571ee0>(fp, -0x98);
    Clean<Variant_s00571ee0>(fp, -0x188);
    Clean<Variant_s00571ee0>(fp, -0x160);
    Clean<Variant_s00571ee0>(fp, -0x138);
    Clean<Variant_s00571ee0>(fp, -0x110);
    Clean<Variant_s00571ee0>(fp, -0xe8);
    Clean<Variant_s00571ee0>(fp, -0xc0);
}

// @ 0x0120d840 (source in match/slices/s0120ec10/s0120ec10.cpp)
void FUN_0120d840(Frame fp)
{
    Clean<T_554b10>(fp, -0x20);
    Clean<T_530670>(fp, -0x1c);
}

// @ 0x0120d860 (source in src/game/SPEngine/SPPropertyManager.cpp)
void FUN_0120d860(Frame fp)
{
    Clean<T_530670>(fp, -0x380);
    Clean<WideStr>(fp, -0x450);
    Clean<WideStr>(fp, -0x3f0);
    Clean<Variant_s00571ee0>(fp, -0x500);
    Clean<ByteBuf>(fp, -0x678);
    Clean<Variant_s00571ee0>(fp, -0x5dc);
    Clean<C_004e1bf0>(fp, -0x69c);
    Clean<Variant_s00571ee0>(fp, -0x5b4);
    Clean<C_004e1bf0>(fp, -0x69c);
    Clean<Variant_s00571ee0>(fp, -0x618);
    Clean<C_004e1bf0>(fp, -0x69c);
    Clean<Variant_s00571ee0>(fp, -0x5a0);
    Clean<T_553b90>(fp, -0x69c);
    Clean<Variant_s00571ee0>(fp, -0x58c);
    Clean<T_553e00>(fp, -0x69c);
    Clean<WideStr>(fp, -0x4b0);
    Clean<Variant_s00571ee0>(fp, -0x53c);
    Clean<Fc_FreeArrayBlock>(fp, -0x69c);
    Clean<T_837fa0>(fp, -0x65c);
    Clean<WideStr>(fp, -0x4c0);
    Clean<Variant_s00571ee0>(fp, -0x564);
    Clean<TripleVector_004e19a0>(fp, -0x69c);
    Clean<Variant_s00571ee0>(fp, -0x604);
    Clean<RawVec8>(fp, -0x678);
    Clean<Variant_s00571ee0>(fp, -0x5f0);
    Clean<TripleVector_004e19a0>(fp, -0x69c);
    Clean<Variant_s00571ee0>(fp, -0x5c8);
    Clean<R004748c0>(fp, -0x69c);
    Clean<Variant_s00571ee0>(fp, -0x578);
    Clean<TripleVector_004e19a0>(fp, -0x69c);
    Clean<Variant_s00571ee0>(fp, -0x550);
    Clean<Fc_FreeArrayBlock>(fp, -0x69c);
    Clean<Variant_s00571ee0>(fp, -0x514);
    Clean<TransformVec_s0041e090>(fp, -0x678);
    Clean<T_837fa0>(fp, -0x65c);
    Clean<Variant_s00571ee0>(fp, -0x4ec);
    Clean<FixedVec1536>(fp, -0x678);
    Clean<T_837fa0>(fp, -0x2a0);
    Clean<Variant_s00571ee0>(fp, -0x528);
}

// @ 0x0120da20 (source in src/game/SPEngine/SPPropertyManager.cpp)

// @ 0x0120dac0 (source in src/game/SPEngine/SPPropertyManager.cpp)

// @ 0x0120db60 (source in src/game/SPEngine/SPPropertyManager.cpp)

// @ 0x0120dbb0 (source in src/game/SPEngine/SPPropertyManager.cpp)

// @ 0x0120dc70 (source in match/slices/s0120ec10/s0120ec10.cpp)
void FUN_0120dc70(Frame fp)
{
    Clean<T_69d350>(fp, -0x48);
    Clean<T_530670>(fp, -0x40);
    Clean<C_004e1bf0>(fp, -0x20);
    Clean<T_530670>(fp, -0x30);
}

// @ 0x0120dce0 (source in match/slices/s01213b70/s01213b70.cpp)
void FUN_0120dce0(Frame fp)
{
    CleanPtrAdd<T_6abf10>(fp, -0x10, 4);
    CleanPtrAdd<S_007c6190>(fp, -0x10, 0xc);
    CleanPtrAdd<T_68a710>(fp, -0x10, 0x20);
    CleanPtrAdd<cPropertyListObj>(fp, -0x10, 0x3c);
    CleanPtrAdd<T_6a5f40>(fp, -0x10, 0x74);
    CleanPtrAdd<T_6aadd0>(fp, -0x10, 0x94);
    CleanPtrAdd<T_6aae00>(fp, -0x10, 0xb4);
    CleanPtrAdd<T_6aadd0>(fp, -0x10, 0xd4);
    CleanPtrAdd<T_6aae00>(fp, -0x10, 0xf4);
    CleanPtrAdd<C_004e1bf0>(fp, -0x10, 0x114);
    CleanPtrAdd<T_6aadd0>(fp, -0x10, 0x128);
    CleanPtrAdd<T_6aae00>(fp, -0x10, 0x148);
    CleanPtrAdd<T_530670>(fp, -0x10, 0x168);
    CleanPtrAdd<TemplateRef_af30_s007a_9610>(fp, -0x10, 0x178);
    CleanPtrAdd<TemplateRef_af30_s007a_9610>(fp, -0x10, 0x17c);
    CleanPtrAdd<T_530670>(fp, -0x10, 0x180);
}

// @ 0x0120ddc0 (source in src/game/SPEngine/SPPropertyManager.cpp)

// @ 0x0120de80 (source in src/game/SPEngine/SPLocaleManager.cpp)

// @ 0x0120df00 (source in src/game/SPEngine/SPResource.cpp)

// @ 0x0120df50  (FuncInfo 0x014fb8b4)
void FUN_0120df50(Frame fp)
{
    Clean<T_7c8490>(fp, -0x424);
    Clean<Fc_FUN_006abe00>(fp, -0x444);
}

// @ 0x0120dfb0 (source in match/slices/s0120ec10/s0120ec10.cpp)
void FUN_0120dfb0(Frame fp)
{
    CleanPtr<T_6abf10>(fp, -0x30);
    Clean<T_6abed0>(fp, -0x2c);
    CleanPtrAdd<T_6ad580>(fp, -0x30, 0xc);
}

// @ 0x0120e0a0 (source in src/game/SPEngine/SPResourceAsync.cpp)

// @ 0x0120e110 (source in src/game/SPEngine/SPResourceAsync.cpp)

// Globals this file owns
float gVolumeCastEpsilon;   // 0x0171e520
float g_171e6f4;   // 0x0171e6f4
extern "C" const char g_tag13f25f4[] = "Swarm/SkinPaint";   // 0x013f25f4
extern "C" const char g_tag13f2648[] = "Skinner/Swarm";   // 0x013f2648
extern "C" const char g_tag1401ab0[] = "App/CheatManager";   // 0x01401ab0
extern "C" const char g_tag_1402f30[] = "App/DPFMemory/MemoryStream";   // 0x01402f30
extern "C" const char g_tag_1402f4c[] = "App/DatabasePackedFile";   // 0x01402f4c
extern "C" const char g_tag_1402f7c[] = "App/DPFMemory/SharedPointer";   // 0x01402f7c
extern "C" const char g_tag_14037fc[] = "App/cJobManager/cJob";   // 0x014037fc
extern "C" const char g_tag_140816c[] = "App/cStringManager";   // 0x0140816c
extern "C" const char g_tag_1409508[] = "App/AsyncRequest/MemoryStream";   // 0x01409508
extern "C" const char g_tag_1409528[] = "App/AsyncRequest/SharedPointer";   // 0x01409528
extern "C" int g_171e598[1] = {0};   // 0x0171e598
