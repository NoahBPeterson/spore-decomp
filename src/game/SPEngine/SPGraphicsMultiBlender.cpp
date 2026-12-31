// src/game/SPEngine/SPGraphicsMultiBlender.cpp
// Object file: SPEngine/SPGraphicsMultiBlender.obj.
// Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <string.h>
#include "rw/BaseResourceDescriptor.h"
#include "rw/ResourceDescriptor.h"
#include "rw/oldanimation/Controller.h"
#include "rw/oldanimation/ControllerFormat.h"
#include "rw/oldanimation/Interpolator.h"
#include "rw/oldanimation/KeyframeAnimation.h"
namespace rw { namespace oldanimation { struct BlendCounts; }}
namespace rw { namespace oldanimation { void BlendStream(float *, rw::oldanimation::BlendCounts, float const *, rw::oldanimation::BlendCounts, float const *, rw::oldanimation::BlendCounts, float, int const *); }}

using rw::BaseResourceDescriptor;
using rw::ResourceDescriptor;
using rw::oldanimation::Controller;
using rw::oldanimation::ControllerFormat;
using rw::oldanimation::Interpolator;
using rw::oldanimation::KeyframeAnimation;

extern "C" double __cdecl cos(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl acos(double);
#pragma intrinsic(cos, sin, acos)

extern "C" void __stdcall Controller_ValidateFormat(int formatWord); // 0x011fda40
extern "C" void Interpolator_BlendDefault();                         // 0x011ff090


extern int g_cMultiBlenderVTable[];                                  // 0x0153813c
extern const float kSlerpAngle = 0.08726647f;                                      // 0x01538360 (5 degrees in radians)

// not in the anonymous namespace: InterpolateKeyframes, which takes them, is called from another file
struct KeyInfo {
    int compressed;
    int vecStride;
    int quatStride;
    int mUnused0c[3];
    void (__cdecl* decodeVec)(float* out, const void* in);
    int mUnused1c;
    void (__cdecl* decodeQuat)(float* out, const void* in);
};

struct KeyFlags {
    int mHeader[2];
    unsigned int mask;
    float offX, scaleX;
    float offY, scaleY;
    float offZ, scaleZ;
};

namespace {

struct Pose {
    float q[4];
    float p[3];
};

struct PoseS {
    float q[4];
    float p[3];
    float s[3];
};

struct InterpInit {
    Interpolator* mpInterp;
    int mUnused[3];
};

union FormatWord {
    ControllerFormat fmt;
    unsigned int word;
};

typedef int (__thiscall* ControllerFloatRetFn)(void*, float);
typedef void (__thiscall* ControllerFloatFn)(void*, float);
typedef float (__thiscall* ControllerMeterFn)(void*);
typedef void (__thiscall* ControllerVoidFn)(void*);
typedef int (__thiscall* ControllerIntVoidFn)(void*);
typedef int (__thiscall* ControllerIntPtrFn)(void*, void*);
typedef void (__thiscall* InterpResetFn)(Interpolator*);

} // namespace

// External RenderWare / engine helpers (addresses in comments)
struct KeyShape { unsigned char m_quats; unsigned char m_floats; unsigned char m_extra; unsigned char m_pad; };
struct cMultiBlender {
    // 0x011fda50; the callers see what it reads, so its body is visible here
    __declspec(noinline) unsigned char* FrameAt(unsigned int index)
    {
        const unsigned char* const self = (const unsigned char*)this;
        return *(unsigned char* const*)(self + 8) + *(const unsigned int*)(self + 0x10) * index;
    }
    int Alloc(unsigned int baseOff, unsigned int slots, unsigned int tracks, KeyShape desc, unsigned int hasData); // 0x011fda60
};
static __forceinline void* Interpolator_GetNode(Interpolator* self, int, int node) { return ((::cMultiBlender*)self)->FrameAt(node); }
extern "C" void Interpolator_Reset();                                              // 0x011fb220
static inline void CallInterpolatorReset(Interpolator* p) {
    ((InterpResetFn)Interpolator_Reset)(p);
}
typedef void (__thiscall* InterpSetKeyframeTypeFn)(Interpolator*, void*);
typedef int  (__thiscall* InterpSetAnimationFn)(Interpolator*, KeyframeAnimation*);
extern "C" void Interpolator_SetKeyframeType();                                    // 0x011fdff0
extern "C" void Interpolator_SetAnimation();                                       // 0x011fe100
static inline void CallInterpolatorSetKeyframeType(Interpolator* self, void* info) {
    ((InterpSetKeyframeTypeFn)Interpolator_SetKeyframeType)(self, info);
}
static inline int CallInterpolatorSetAnimation(Interpolator* self, KeyframeAnimation* anim) {
    return ((InterpSetAnimationFn)Interpolator_SetAnimation)(self, anim);
}
namespace rw { namespace oldanimation {
class Interpolator_s011fe2c0 {
public:
    int Seek(float time);                                                          // 0x011fe600
};
} }
extern void __cdecl BlendNodes(Pose* dst, Pose* src, Pose* b, unsigned fmt, float w); // 0x011ff680
namespace rw { namespace oldanimation {
struct BlendCounts { unsigned char m_quats; unsigned char m_floats; unsigned char m_pad_lo; unsigned char m_pad; };
void BlendSlerpLerp(float* out, const float* a, const float* b, BlendCounts counts, float t); // 0x011fed20
} }
static __forceinline void BlendNodesGeneric(Pose* dst, Pose* src, Pose* b, unsigned fmt, float w)
{
    rw::oldanimation::BlendSlerpLerp((float*)dst, (const float*)src, (const float*)b, *(const rw::oldanimation::BlendCounts*)&fmt, w);
}
extern void* __cdecl ControllerCreateSimple(void** handle, unsigned size, unsigned desc, unsigned hasData); // 0x011fe0d0
extern void __cdecl SetIdentityNodes(void* dst, ControllerFormat* fmt, unsigned count, int stride); // 0x0075a980
struct SimdQuaternion {
    __m128 v;
    explicit SimdQuaternion(const __m128& q) : v(q) {}
};
extern SimdQuaternion __cdecl QuaternionFromMatrix33(const __m128* rows, const __m128* threshold); // 0x0075ad80
extern void __cdecl InterpolateKeyframes(float* out, char** keys, int timeOffset, float t, KeyInfo* info, KeyFlags* flags); // 0x0075b830

struct SizeAlign_0075b190 {
    unsigned int mnSize;
    unsigned int mnAlign;
    SizeAlign_0075b190(unsigned int size, unsigned int align) : mnSize(size), mnAlign(align) {}
};
inline rw::ResourceDescriptor::ResourceDescriptor(unsigned int size, unsigned int align)
{
    m_baseResourceDescriptors[0].m_size = size;
    m_baseResourceDescriptors[0].m_alignment = align;
}
static inline unsigned int RoundUp_0075b190(unsigned int value, unsigned int alignment)
{
    const unsigned int mask = alignment - 1;
    value += mask;
    value &= ~mask;
    return value;
}
static inline unsigned int GetAlignment_0075b190(const ControllerFormat& format)
{
    unsigned int alignment = 4;
    if (format.m_numQuats != 0)
        alignment = 16;
    return alignment;
}
static inline unsigned int GetKeySize_0075b190(const ControllerFormat& format)
{
    return (format.m_numQuats * 4 + format.m_numReals + format.m_numInts) * 4 + 4;
}
static inline unsigned int GetFrameSize_0075b190(const ControllerFormat& format)
{
    return RoundUp_0075b190(GetKeySize_0075b190(format), GetAlignment_0075b190(format));
}
static inline void RoundUpInPlace_0075b190(unsigned int& value, unsigned int alignment)
{
    const unsigned int mask = alignment - 1;
    value += mask;
    value &= ~mask;
}
namespace SP {

class cMultiBlender : public Controller {
public:
    unsigned int m_maxNumQuats;       // +0x1c
    void* m_BlendCallBack;            // +0x20
    float* mWeights;                  // +0x24
    bool* mAnimating;                 // +0x28
    bool* mBlending;                  // +0x2c
    char* mInterpolators;             // +0x30
    char* mPoseKeys;                  // +0x34
    int mMaxAnims;                    // +0x38
    unsigned int mInterpolatorStride; // +0x3c
    int mNumAnims;                    // +0x40
    float mTotalWeight;               // +0x44
    int mFirstBlend;                  // +0x48
    int mFirstAdd;                    // +0x4c
    bool mLooping;                    // +0x50

    Interpolator* GetInterpolator(int index) {
        return (Interpolator*)(mInterpolators + index * (int)mInterpolatorStride);
    }
    void* OutputBuf() { return (void*)m_outputPtr; }
    Pose* InterpNode(int index, int node) { return (Pose*)Interpolator_GetNode(GetInterpolator(index), 0, node); }

    cMultiBlender(int numFrames, ControllerFormat flags, int maxAnims, int usePoseKeys, int allocArg); // 0x0075b2c0
    int AllocSlot();                                                  // 0x0075a710
    int SubTimeAll(float delta);                                      // 0x0075a780
    int SetTimeAll(float time);                                       // 0x0075a7d0
    float SumWeight();                                                // 0x0075a820
    void SetMeterAll(float meter);                                    // 0x0075a880
    void SetFormatCallback(ControllerFormat fmt);                     // 0x0075a8c0
    int SetOutputNamesAll(void* names);                               // 0x0075a900
    void BlendPoses();                                                // 0x0075aa30
    void RecalcWeights();                                             // 0x0075ac40
    static ResourceDescriptor GetResourceDescriptor(int n, ControllerFormat flags, int count, int addA, int addB); // 0x0075b190
    void ResetAll();                                                  // 0x0075b410
    int AddTimeAll(float delta);                                      // 0x0075b440
    void* GetMySizeThis();                                            // 0x0075b4d0
    int GetBlendState();                                              // 0x0075b520
    void StartAnim(Interpolator* interp, KeyframeAnimation* anim);    // 0x0075b540
    void SetAnimTime(KeyframeAnimation* anim, float time);            // 0x0075b5d0
    void SetWeight(KeyframeAnimation* anim, float weight);            // 0x0075b630
    void SetAnimating(KeyframeAnimation* anim, bool value);           // 0x0075b6e0
    void SetBlending(KeyframeAnimation* anim, bool value);            // 0x0075b790
    void RebuildBlend(int poseData, int* ops);                        // 0x0075c070
    void UpdateBlend();                                               // 0x0075ca60
    __declspec(noinline) void Rebuild();                              // 0x0075cf20
    void Update();                                                    // 0x0075d440
};

cMultiBlender* __cdecl cMultiBlender_RebuildWrapper(void** slot, int numFrames, ControllerFormat flags, int maxAnims, int usePoseKeys, int* ops, int allocArg); // 0x0075c9d0

} // namespace SP

#define SPLAT(v, i) _mm_shuffle_ps((v), (v), _MM_SHUFFLE(i, i, i, i))

static __forceinline __m128 Dot4(__m128 a, __m128 b) {
    __m128 d = _mm_add_ps(_mm_mul_ps(SPLAT(a, 0), SPLAT(b, 0)), _mm_mul_ps(SPLAT(a, 1), SPLAT(b, 1)));
    d = _mm_add_ps(d, _mm_mul_ps(SPLAT(a, 2), SPLAT(b, 2)));
    d = _mm_add_ps(d, _mm_mul_ps(SPLAT(a, 3), SPLAT(b, 3)));
    return d;
}

static __forceinline __m128 CosV(__m128 v) {
    __declspec(align(16)) float f[4];
    _mm_store_ps(f, v);
    return _mm_set1_ps((float)cos(f[0]));
}

static __forceinline __m128 SinV(__m128 v) {
    __declspec(align(16)) float f[4];
    _mm_store_ps(f, v);
    return _mm_set1_ps((float)sin(f[0]));
}

static __forceinline __m128 AcosV(__m128 v) {
    __declspec(align(16)) float f[4];
    _mm_store_ps(f, v);
    return _mm_set1_ps((float)acos(f[0]));
}

static __forceinline __m128 BlendQuat(__m128 a, __m128 b, __m128 t) {
    __m128 zero = _mm_set1_ps(0.0f);
    __m128 dot = Dot4(a, b);
    if (_mm_cvtss_f32(dot) < 0.0f) {
        a = _mm_mul_ps(_mm_set1_ps(-1.0f), a);
        dot = _mm_sub_ps(zero, dot);
    }
    __m128 cosLimit = CosV(_mm_set1_ps(kSlerpAngle));
    if (_mm_cvtss_f32(dot) > _mm_cvtss_f32(cosLimit)) {
        __m128 r;
        if (_mm_cvtss_f32(Dot4(a, b)) > 0.0f)
            r = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(b, a), t), a);
        else
            r = _mm_add_ps(_mm_mul_ps(_mm_add_ps(b, a), _mm_sub_ps(zero, t)), a);
        __m128 sq = _mm_mul_ps(r, r);
        __m128 s = _mm_add_ps(sq, _mm_shuffle_ps(sq, sq, 0xe));
        s = SPLAT(_mm_add_ps(s, _mm_shuffle_ps(s, s, 1)), 0);
        __m128 one = _mm_set1_ps(1.0f);
        __m128 half = _mm_set1_ps(0.5f);
        __m128 y = _mm_rsqrt_ps(s);
        y = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(_mm_mul_ps(y, y), s)), _mm_mul_ps(y, half)), y);
        y = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(_mm_mul_ps(y, y), s)), _mm_mul_ps(y, half)), y);
        return _mm_mul_ps(y, r);
    }
    __m128 th = AcosV(dot);
    __m128 one = _mm_set1_ps(1.0f);
    __m128 s1 = SinV(_mm_mul_ps(_mm_sub_ps(one, t), th));
    __m128 s2 = SinV(th);
    __m128 s3 = SinV(_mm_mul_ps(th, t));
    __m128 s4 = SinV(th);
    __m128 wa = _mm_div_ps(s1, s2);
    __m128 wb = _mm_div_ps(s3, s4);
    return _mm_add_ps(_mm_mul_ps(wb, b), _mm_mul_ps(wa, a));
}

namespace SP {

// @ 0x0075a710
int cMultiBlender::AllocSlot() {
    int count = mNumAnims;
    int idx = 0;
    if (count > 0) {
        float* weightPtr = mWeights;
        do {
            if (*weightPtr == 0.0f) return idx;
            ++idx;
            ++weightPtr;
        } while (idx < count);
    }
    if (count < mMaxAnims) {
        mNumAnims = count + 1;
        mWeights[count] = 1.0f;
        mAnimating[count] = false;
        mBlending[count] = true;
        return count;
    }
    return -1;
}

// @ 0x0075a780
int cMultiBlender::SubTimeAll(float delta) {
    int count = mNumAnims;
    for (int i = 0; i < count; ++i) {
        if (mAnimating[i]) {
            Interpolator* interp = GetInterpolator(i);
            ((ControllerFloatFn)interp->m_vTable->m_SubTime)(interp, delta);
            m_bufferValid = 0;
        }
    }
    return 1;
}

// @ 0x0075a7d0
int cMultiBlender::SetTimeAll(float time) {
    int count = mNumAnims;
    for (int i = 0; i < count; ++i) {
        if (mAnimating[i]) {
            Interpolator* interp = GetInterpolator(i);
            ((ControllerFloatFn)interp->m_vTable->m_SetTime)(interp, time);
            m_bufferValid = 0;
        }
    }
    return 1;
}

// @ 0x0075a820
float cMultiBlender::SumWeight() {
    int count = mNumAnims;
    float sum = 0.0f;
    for (int i = 0; i < count; ++i) {
        if (mBlending[i]) {
            Interpolator* interp = GetInterpolator(i);
            sum += ((ControllerMeterFn)interp->m_vTable->m_GetNaturalMeter)(interp) * mWeights[i];
        }
    }
    return sum;
}

// @ 0x0075a880
void cMultiBlender::SetMeterAll(float meter) {
    int count = mNumAnims;
    for (int i = 0; i < count; ++i) {
        Interpolator* interp = GetInterpolator(i);
        ((ControllerFloatFn)interp->m_vTable->m_SetMeter)(interp, meter);
    }
}

// @ 0x0075a8c0
void cMultiBlender::SetFormatCallback(ControllerFormat fmt) {
    FormatWord fw;
    fw.fmt = fmt;
    Controller_ValidateFormat(fw.word);
    if (fmt.m_numQuats == 1 && fmt.m_numReals == 3 && fmt.m_numInts == 0)
        m_BlendCallBack = (void*)Interpolator_BlendDefault;
    else
        m_BlendCallBack = (void*)rw::oldanimation::BlendStream;
}

// @ 0x0075a900
int cMultiBlender::SetOutputNamesAll(void* names) {
    int ok = 1;
    int count = mMaxAnims;
    for (int i = 0; i < count; ++i) {
        Interpolator* interp = GetInterpolator(i);
        int stepOk = 1;
        int* remapSlot = (int*)interp->m_remapDataPtr;
        if (remapSlot != 0) {
            if (*remapSlot != 0 && (_ReadWriteBarrier(), *(int*)(*remapSlot + 8) == *(int*)((char*)names + 8))) {
                *remapSlot = (int)names;
            } else {
                *remapSlot = (int)names;
                stepOk = ((ControllerIntVoidFn)interp->m_vTable->m_UpdateRemapping)(interp);
            }
        } else {
            stepOk = ((ControllerIntPtrFn)interp->m_vTable->m_SetOutputNames)(interp, names);
        }
        ok = stepOk && ok;
    }
    return ok;
}

} // namespace SP

// @ 0x0075a980
void __cdecl SetIdentityNodes(void* dest, ControllerFormat* layout, unsigned count, int stride) {
    const float zero = 0.0f;
    const float one  = 1.0f;
    while (count--) {
        float* node = (float*)dest;
        for (unsigned q = layout->m_numQuats; q-- != 0; ) {
            node[2] = zero;
            node[1] = zero;
            node[0] = zero;
            node[3] = one;
            node += 4;
        }
        switch (layout->m_numReals) {
        default: {
            unsigned r = layout->m_numReals;
            do {
                --r;
                node[r] = zero;
            } while (r > 6);
            // fall through
        }
        case 6: node[5] = one;
        case 5: node[4] = one;
        case 4: node[3] = one;
        case 3: node[2] = zero;
        case 2: node[1] = zero;
        case 1: node[0] = zero;
        case 0: break;
        }
        dest = (char*)dest + stride;
    }
}

namespace SP {

// @ 0x0075aa30
// Mixes the output pose of every node: first the blending animations by weight, then the additive ones on top.
void cMultiBlender::BlendPoses() {
    unsigned numNodes = m_numNodes;
    int first = mFirstBlend;
    float startWeight = 0.0f;

    if (first != mMaxAnims) {
        if (mTotalWeight >= 1.0f) {
            startWeight = mWeights[mFirstBlend];
            memcpy((void*)m_outputPtr, ((::cMultiBlender*)GetInterpolator(mFirstBlend))->FrameAt(0), m_maxNodeSize * numNodes);
            ++first;
        } else {
            startWeight = 1.0f - mTotalWeight;
            memset(OutputBuf(), 0, m_maxNodeSize * numNodes);
        }
    } else {
        memset(OutputBuf(), 0, m_maxNodeSize * numNodes);
    }

    float* out = (float*)OutputBuf();
    for (unsigned node = 0; node < numNodes; ++node) {
        float total = startWeight;
        for (int i = first, count = mNumAnims; i < count; ++i) {
            if (mBlending[i]) {
                float weight = mWeights[i];
                total += weight;
                if (weight > 0.0f) {
                    int numReals = m_outputFormat.m_numReals;
                    float* dst = out;
                    const float* src = (const float*)InterpNode(i, node);
                    if (numReals) {
                        float t = weight / total;
                        do {
                            --numReals;
                            *dst = (*src - *dst) * t + *dst;
                            ++dst;
                            ++src;
                        } while (numReals);
                    }
                }
            }
        }
        for (int i = mFirstAdd, count = mNumAnims; i < count; ++i) {
            if (!mBlending[i]) {
                int numReals = m_outputFormat.m_numReals;
                float* dst = out;
                const float* src = (const float*)InterpNode(i, node);
                while (numReals) {
                    --numReals;
                    *dst = *src + *dst;
                    ++dst;
                    ++src;
                }
            }
        }
        out = (float*)((char*)out + m_maxNodeSize);
    }
}

// @ 0x0075ac40
void cMultiBlender::RecalcWeights() {
    int count = mNumAnims;
    mFirstBlend = mMaxAnims;
    for (int i = 0; i < count; ++i) {
        if (mBlending[i] && mWeights[i] > 0.0f) {
            mFirstBlend = i;
            mTotalWeight += mWeights[i];
            break;
        }
    }

    mTotalWeight = 0.0f;
    for (int i = 0; i < count; ++i) {
        if (mBlending[i] && mWeights[i] > 0.0f)
            mTotalWeight += mWeights[i];
    }

    mFirstAdd = mMaxAnims;
    int numAnims = mNumAnims;
    for (int i = 0; i < numAnims; ++i) {
        if (!mBlending[i]) {
            mFirstAdd = i;
            break;
        }
    }
}

} // namespace SP

static __forceinline __m128 One() { return _mm_set1_ps(1.0f); }
// Both are the 0.5f at 0x01471064; two names keep cl from loading it once for the last two branches.
static const float kHalf = 0.5f, kHalfAgain = 0.5f;
static __forceinline __m128 VecSplat(const float& f) {
    return _mm_load1_ps(&f);
}
static __forceinline float VecElement(const __m128& v, int i) {
    __declspec(align(16)) float f[4];
    _mm_store_ps(f, v);
    return f[i];
}
static __forceinline bool VecGreater(const __m128& a, const __m128& b) {
    return VecElement(a, 0) > VecElement(b, 0);
}
// Square root by a reciprocal estimate and two Newton steps; zero stays zero.
static __forceinline __m128 VecSqrt(__m128 v, const float& oneHalf) {
    __m128 one = One();
    __m128 e = _mm_rsqrt_ps(v);
    __m128 half = _mm_load1_ps(&oneHalf);
    e = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(_mm_mul_ps(e, e), v)), _mm_mul_ps(half, e)), e);
    __m128 isZero = _mm_cmpeq_ps(v, _mm_setzero_ps());
    e = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(_mm_mul_ps(e, e), v)), _mm_mul_ps(half, e)), e);
    return _mm_andnot_ps(isZero, _mm_mul_ps(e, v));
}
static __forceinline __m128 VecCombine(const __m128& x, const __m128& y, const __m128& z, const __m128& w) {
    return _mm_shuffle_ps(_mm_shuffle_ps(x, y, 0x10), _mm_shuffle_ps(z, w, 0x32), 0x88);
}
static __forceinline __m128 Entry(const __m128* rows, int row, int column) { return VecSplat(rows[row].m128_f32[column]); }

// @ 0x0075ad80
// The rotation of a 3x3 matrix (three rows, each with a fourth value that is not read) as a quaternion.  Uses the trace
// when it is above the threshold, else the largest diagonal element.
SimdQuaternion __cdecl QuaternionFromMatrix33(const __m128* rows, const __m128* threshold) {
    __m128 m00 = Entry(rows, 0, 0);
    __m128 trace = _mm_add_ps(_mm_add_ps(m00, Entry(rows, 1, 1)), Entry(rows, 2, 2));
    if (VecGreater(trace, *threshold)) {
        __m128 r = VecSqrt(_mm_add_ps(One(), trace), kHalf);
        __m128 inv = _mm_div_ps(_mm_load1_ps(&kHalf), r);
        __m128 x = _mm_mul_ps(_mm_sub_ps(Entry(rows, 1, 2), Entry(rows, 2, 1)), inv);
        __m128 y = _mm_mul_ps(_mm_sub_ps(Entry(rows, 2, 0), Entry(rows, 0, 2)), inv);
        __m128 z = _mm_mul_ps(_mm_sub_ps(Entry(rows, 0, 1), Entry(rows, 1, 0)), inv);
        __m128 w = _mm_mul_ps(_mm_load1_ps(&kHalf), r);
        return SimdQuaternion(VecCombine(x, y, z, w));
    }
    _ReadWriteBarrier();        // the original reads the matrix again from here on
    if (VecElement(rows[0], 0) > VecElement(rows[1], 1) && VecElement(rows[0], 0) > VecElement(rows[2], 2)) {
        __m128 r = VecSqrt(_mm_add_ps(_mm_sub_ps(m00, _mm_add_ps(Entry(rows, 1, 1), Entry(rows, 2, 2))), One()), kHalf);
        __m128 inv = _mm_div_ps(_mm_load1_ps(&kHalf), r);
        __m128 x = _mm_mul_ps(_mm_load1_ps(&kHalf), r);
        __m128 y = _mm_mul_ps(_mm_add_ps(Entry(rows, 0, 1), Entry(rows, 1, 0)), inv);
        __m128 z = _mm_mul_ps(_mm_add_ps(Entry(rows, 0, 2), Entry(rows, 2, 0)), inv);
        __m128 w = _mm_mul_ps(_mm_sub_ps(Entry(rows, 1, 2), Entry(rows, 2, 1)), inv);
        return SimdQuaternion(VecCombine(x, y, z, w));
    }
    _ReadWriteBarrier();
    if (VecElement(rows[1], 1) > VecElement(rows[2], 2)) {
        __m128 r = VecSqrt(_mm_add_ps(_mm_sub_ps(Entry(rows, 1, 1), _mm_add_ps(Entry(rows, 2, 2), m00)), One()), kHalfAgain);
        __m128 inv = _mm_div_ps(_mm_load1_ps(&kHalfAgain), r);
        __m128 x = _mm_mul_ps(_mm_add_ps(Entry(rows, 0, 1), Entry(rows, 1, 0)), inv);
        __m128 y = _mm_mul_ps(_mm_load1_ps(&kHalfAgain), r);
        __m128 z = _mm_mul_ps(_mm_add_ps(Entry(rows, 2, 1), Entry(rows, 1, 2)), inv);
        __m128 w = _mm_mul_ps(_mm_sub_ps(Entry(rows, 2, 0), Entry(rows, 0, 2)), inv);
        return SimdQuaternion(VecCombine(x, y, z, w));
    } else {
        __m128 r = VecSqrt(_mm_add_ps(_mm_sub_ps(Entry(rows, 2, 2), _mm_add_ps(Entry(rows, 1, 1), m00)), One()), kHalf);
        __m128 inv = _mm_div_ps(_mm_load1_ps(&kHalf), r);
        __m128 x = _mm_mul_ps(_mm_add_ps(Entry(rows, 0, 2), Entry(rows, 2, 0)), inv);
        __m128 y = _mm_mul_ps(_mm_add_ps(Entry(rows, 2, 1), Entry(rows, 1, 2)), inv);
        __m128 z = _mm_mul_ps(_mm_load1_ps(&kHalf), r);
        __m128 w = _mm_mul_ps(_mm_sub_ps(Entry(rows, 0, 1), Entry(rows, 1, 0)), inv);
        return SimdQuaternion(VecCombine(x, y, z, w));
    }
}

namespace SP {

// @ 0x0075b190
ResourceDescriptor cMultiBlender::GetResourceDescriptor(int n, ControllerFormat flags, int count, int addA, int addB)
{
    const ResourceDescriptor base = Interpolator::GetResourceDescriptor(n, flags, 0);
    const unsigned int alignment = base.m_baseResourceDescriptors[0].m_alignment;
    unsigned int size = (count * 3 + 42) * 2;
    if (alignment > 1)
        RoundUpInPlace_0075b190(size, alignment);
    size += base.m_baseResourceDescriptors[0].m_size * count;
    const unsigned int keySize = GetKeySize_0075b190(flags);
    size += RoundUp_0075b190(keySize, GetAlignment_0075b190(flags)) * n;
    if (addA)
        size += RoundUp_0075b190(keySize, GetAlignment_0075b190(flags)) * n;
    if (addB)
    {
        RoundUpInPlace_0075b190(size, 4);
        size += n * 8 + 16;
    }
    return ResourceDescriptor(size, alignment);
}

static inline void AllocateController_0075b2c0(Controller* self, unsigned int size, int nAdd, int numFrames, ControllerFormat flags, int hasFrames)
{
    ((::cMultiBlender*)self)->Alloc(size, nAdd, numFrames, *(const KeyShape*)&flags, hasFrames);
}
static inline unsigned int GetNodeSize_0075b2c0(const ControllerFormat& format) { return (format.m_numInts + format.m_numQuats * 4 + format.m_numReals) * 4 + 4; }
// @ 0x0075b2c0
cMultiBlender::cMultiBlender(int numFrames, ControllerFormat flags, int maxAnims, int usePoseKeys, int allocArg)
{
    m_maxNumQuats = flags.m_numQuats;
    m_BlendCallBack = 0;
    mMaxAnims = maxAnims;
    m_vTable = (Controller::VTable*)g_cMultiBlenderVTable;

    const ResourceDescriptor base = Interpolator::GetResourceDescriptor(numFrames, flags, 0);

    mInterpolatorStride = base.m_baseResourceDescriptors[0].m_size;
    char* const memory = (char*)this;
    mWeights = (float*)(memory + sizeof(cMultiBlender));
    unsigned int offset = maxAnims * 4 + sizeof(cMultiBlender);
    mAnimating = (bool*)(memory + offset);
    offset += maxAnims;
    mBlending = (bool*)(memory + offset);
    offset += maxAnims;

    const unsigned int alignment = base.m_baseResourceDescriptors[0].m_alignment;
    if (alignment > 1)
        RoundUpInPlace_0075b190(offset, alignment);
    mInterpolators = memory + offset;
    offset += base.m_baseResourceDescriptors[0].m_size * maxAnims;
    m_outputPtr = (unsigned int)(memory + offset);

    const unsigned int keySize = GetNodeSize_0075b2c0(flags);
    offset += RoundUp_0075b190(keySize, GetAlignment_0075b190(flags)) * numFrames;

    if (usePoseKeys) {
        mPoseKeys = memory + offset;
        offset += RoundUp_0075b190(keySize, GetAlignment_0075b190(flags)) * numFrames;
    } else {
        mPoseKeys = 0;
    }

    AllocateController_0075b2c0(this, offset, 2, numFrames, flags, allocArg);
}

// @ 0x0075b410
void cMultiBlender::ResetAll() {
    unsigned count = mMaxAnims;
    for (unsigned i = 0; i < count; ++i)
        CallInterpolatorReset(GetInterpolator(i));
}

struct il2c_gm0_s0075b440 { void m(float); };
typedef void (il2c_gm0_s0075b440::*il2c_gp0_s0075b440)(float);
// @ 0x0075b440
int cMultiBlender::AddTimeAll(float delta) {
    int t1003 = (int)this;
    int t1004 = mNumAnims;
    int t1006 = 0;
    if ((int)mNumAnims > 0) {
        do {
            int t1008 = t1006 + (int)mAnimating;
            if (*(unsigned char*)((char*)t1006 + (int)mAnimating) != 0) {
                int t1011 = (int)mInterpolatorStride * t1006;
                float t1012 = *(float*)((char*)mInterpolators + ((int)((int)mInterpolatorStride * t1006)) + 32);
                float t1015 = *(float*)((char*)(((int)(*(int*)((char*)(((int)((int)mInterpolators + ((int)((int)mInterpolatorStride * t1006))))) + 28)))) + 32);
                if (mLooping == 0) {
                    if ((t1012 + delta) >= t1015) {
                        *(float*)&delta = (t1015 - t1012);
                        *(unsigned char*)t1008 = 0;
                    }
                }
                int t1021 = ((int)((int)mInterpolatorStride * t1006)) + (int)mInterpolators;
                (((il2c_gm0_s0075b440*)t1021)->*(*(il2c_gp0_s0075b440*)&(*(int*)((char*)(((int)(*(int*)((char*)t1021 + 4))))))))(delta);
                m_bufferValid = 0;
            }
            t1006 = t1006 + 1;
        } while (t1006 < t1004);
    }
    return 1;
}

// @ 0x0075b4d0
void* cMultiBlender::GetMySizeThis() {
    return (void*)cMultiBlender::GetResourceDescriptor(
        (int)m_numNodes, m_outputFormat, mMaxAnims,
        mPoseKeys != 0, m_remapDataPtr != 0).m_baseResourceDescriptors[0].m_size;
}

// @ 0x0075b520
int cMultiBlender::GetBlendState() {
    int v = 0;
    if (mNumAnims > v) {
        Interpolator* interp = (Interpolator*)mInterpolators;
        int* remap = (int*)interp->m_remapDataPtr;
        if (remap == 0 || *remap == 0)
            return ((ControllerIntVoidFn)interp->m_vTable->m_GetOutputNames)(interp);
        v = *(volatile int*)remap;
    }
    return v;
}

// @ 0x0075b540
void cMultiBlender::StartAnim(Interpolator* interp, KeyframeAnimation* anim) {
    CallInterpolatorSetKeyframeType(interp, *(void**)anim->m_interpInfoPtr);
    CallInterpolatorSetAnimation(interp, anim);
    if (*(int*)anim->m_interpInfoPtr == 1 && 3 < m_outputFormat.m_numReals) {
        ((ControllerVoidFn)interp->m_vTable->m_Update)(interp);
        struct ScaleVec { float x, y, z; ScaleVec(float a, float b, float c) { x = a; y = b; z = c; } };
        ScaleVec one(1.0f, 1.0f, 1.0f);
        char* out = (char*)interp->m_outputPtr;
        for (unsigned int i = 0; i < m_numNodes; i++) {
            *(ScaleVec*)(out + 0x1c + i * 0x30) = one;
        }
    }
}

// @ 0x0075b5d0
void cMultiBlender::SetAnimTime(KeyframeAnimation* anim, float time) {
    unsigned int count = mNumAnims;
    int idx = 0;
    if (count > 0) {
        char* p = mInterpolators + 0x1c;
        unsigned int stride = mInterpolatorStride;
        do {
            if (*(KeyframeAnimation**)p == anim) {
                if (idx >= 0) {
                    ((rw::oldanimation::Interpolator_s011fe2c0*)GetInterpolator(idx))->Seek(time);
                    m_bufferValid = 0;
                }
                return;
            }
            idx++;
            p += stride;
        } while ((unsigned int)idx < count);
    }
}

// @ 0x0075b630
void cMultiBlender::SetWeight(KeyframeAnimation* anim, float weight) {
    unsigned int count = mNumAnims;
    int idx = 0;
    if (count > 0) {
        char* p = mInterpolators + 0x1c;
        unsigned int stride = mInterpolatorStride;
        do {
            if (*(KeyframeAnimation**)p == anim) {
                if (idx >= 0) {
                    if (!mBlending[idx])
                        return;
                    if (mWeights[idx] == weight)
                        return;
                    mWeights[idx] = weight;
                    m_bufferValid = 0;
                    RecalcWeights();
                    return;
                }
                break;
            }
            idx++;
            p += stride;
        } while ((unsigned int)idx < count);
    }
    int slot = AllocSlot();
    if (slot >= 0) {
        StartAnim(GetInterpolator(slot), anim);
        m_bufferValid = 0;
        mWeights[slot] = weight;
        RecalcWeights();
    }
}

// @ 0x0075b6e0
void cMultiBlender::SetAnimating(KeyframeAnimation* anim, bool value) {
    unsigned int count = mNumAnims;
    int idx = 0;
    if (count > 0) {
        char* p = mInterpolators + 0x1c;
        unsigned int stride = mInterpolatorStride;
        do {
            if (*(KeyframeAnimation**)p == anim) {
                if (idx >= 0) {
                    if (mWeights[idx] == 0.0f) {
                        mWeights[idx] = 1.0f;
                        RecalcWeights();
                    }
                    mAnimating[idx] = value;
                    return;
                }
                break;
            }
            idx++;
            p += stride;
        } while ((unsigned int)idx < count);
    }
    int slot = AllocSlot();
    if (slot >= 0) {
        StartAnim(GetInterpolator(slot), anim);
        m_bufferValid = 0;
        mAnimating[slot] = value;
        RecalcWeights();
    }
}

// @ 0x0075b790
void cMultiBlender::SetBlending(KeyframeAnimation* anim, bool value) {
    unsigned int count = mNumAnims;
    int idx = 0;
    if (count > 0) {
        char* p = mInterpolators + 0x1c;
        unsigned int stride = mInterpolatorStride;
        do {
            if (*(KeyframeAnimation**)p == anim) {
                if (idx >= 0) {
                    mBlending[idx] = value;
                    m_bufferValid = 0;
                    if (!value) {
                        mWeights[idx] = 1.0f;
                    }
                    RecalcWeights();
                    return;
                }
                break;
            }
            idx++;
            p += stride;
        } while ((unsigned int)idx < count);
    }
    int slot = AllocSlot();
    if (slot >= 0) {
        StartAnim(GetInterpolator(slot), anim);
        m_bufferValid = 0;
        mBlending[slot] = value;
        RecalcWeights();
    }
}

} // namespace SP

// @ 0x0075b830
void __cdecl InterpolateKeyframes(float* out, char** keys, int timeOffset, float t, KeyInfo* info, KeyFlags* flags) {
    unsigned int mask = flags->mask;
    char* keyA = keys[0];
    char* keyB = keys[1];
    float tA = *(float*)(keyA + timeOffset);
    float tB = *(float*)(keyB + timeOffset);
    float frac = (t - tA) / (tB - tA);
    __m128 f = _mm_set1_ps(frac);

    if (info->compressed == 0) {
        if ((unsigned char)mask) {
            __m128 r = BlendQuat(_mm_load_ps((float*)keyA), _mm_load_ps((float*)keyB), f);
            _mm_store_ps(out, r);
            keyA += 16;
            keyB += 16;
            out += 4;
        }
        if ((unsigned char)(mask >> 8)) {
            __m128 va = _mm_load_ps((float*)keyA);
            __m128 vb = _mm_load_ps((float*)keyB);
            __m128 r = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(vb, va), f), va);
            __declspec(align(16)) float tmp[4];
            _mm_store_ps(tmp, r);
            out[0] = tmp[0];
            out[1] = tmp[1];
            out[2] = tmp[2];
        }
    } else {
        if ((unsigned char)mask) {
            __declspec(align(16)) float qa[4];
            __declspec(align(16)) float qb[4];
            info->decodeQuat(qa, keyA);
            info->decodeQuat(qb, keyB);
            __m128 r = BlendQuat(_mm_load_ps(qa), _mm_load_ps(qb), f);
            _mm_store_ps(out, r);
            keyA += info->quatStride;
            keyB += info->quatStride;
            out += 4;
        }
        if ((unsigned char)(mask >> 8)) {
            float ax, ay, az, bx, by, bz;
            info->decodeVec(&ax, keyA);
            info->decodeVec(&ay, keyA + info->vecStride);
            info->decodeVec(&az, keyA + info->vecStride + info->vecStride);
            info->decodeVec(&bx, keyB);
            info->decodeVec(&by, keyB + info->vecStride);
            info->decodeVec(&bz, keyB + info->vecStride + info->vecStride);
            out[0] = flags->scaleX * ((bx - ax) * frac + ax) + flags->offX;
            out[1] = flags->scaleY * ((by - ay) * frac + ay) + flags->offY;
            out[2] = flags->scaleZ * ((bz - az) * frac + az) + flags->offZ;
        }
    }
}

namespace SP {

// @ 0x0075c070
void cMultiBlender::RebuildBlend(int poseData, int* ops) {
    mNumAnims = 0;
    mTotalWeight = 0.0f;
    mFirstBlend = mMaxAnims;
    mFirstAdd = mMaxAnims;
    mLooping = true;
    m_bufferValid = 0;
    FormatWord fw;
    fw.fmt = m_outputFormat;
    for (int i = 0; i < mMaxAnims; i++) {
        InterpInit ii;
        ii.mpInterp = GetInterpolator(i);
        ii.mUnused[0] = 0;
        ii.mUnused[1] = 0;
        ii.mUnused[2] = 0;
        ControllerCreateSimple((void**)&ii, m_numNodes, fw.word, 0);
    }
    if (mPoseKeys == 0 || poseData == 0)
        return;

    int numNodes = (int)m_numNodes;
    __declspec(align(16)) float cur[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 0.0f };
    __declspec(align(16)) float stackBase[63 * 16];
    __declspec(align(16)) float zero4[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
    float* sp = stackBase;
    if (numNodes <= 0)
        return;

    bool hasScale = m_outputFormat.m_numReals >= 6;
    const float* S = (const float*)poseData;
    for (int i = 0; i < numNodes; i++, S += 16) {
        float s0 = S[0], s1 = S[1], s2 = S[2];
        float s4 = S[4], s5 = S[5], s6 = S[6];
        float s8 = S[8], s9 = S[9], s10 = S[10];
        float t0 = S[12], t1 = S[13], t2 = S[14];
        float n0 = 0.0f - ((s0 * t0 + s1 * t1) + s2 * t2);
        float n1 = 0.0f - ((s4 * t0 + s5 * t1) + s6 * t2);
        float n2 = 0.0f - ((s8 * t0 + s9 * t1) + s10 * t2);

        __declspec(align(16)) float L[16];
        for (int c = 0; c < 4; c++) {
            L[c]      = (s0 * cur[c] + s4 * cur[4 + c]) + s8 * cur[8 + c];
            L[4 + c]  = (s1 * cur[c] + s5 * cur[4 + c]) + s9 * cur[8 + c];
            L[8 + c]  = (s2 * cur[c] + s6 * cur[4 + c]) + s10 * cur[8 + c];
            L[12 + c] = ((n0 * cur[c] + n1 * cur[4 + c]) + n2 * cur[8 + c]) + 1.0f * cur[12 + c];
        }
        const SimdQuaternion rotation = QuaternionFromMatrix33((const __m128*)L, (const __m128*)zero4);
        const float* const q = rotation.v.m128_f32;

        float* dst = (float*)(m_maxNodeSize * i + mPoseKeys);
        dst[0] = q[0]; dst[1] = q[1]; dst[2] = q[2]; dst[3] = q[3];
        dst[4] = L[12]; dst[5] = L[13]; dst[6] = L[14];
        if (hasScale) {
            dst[7] = 1.0f; dst[8] = 1.0f; dst[9] = 1.0f;
        }

        unsigned op = *(unsigned*)(*ops + i * 4) & 3;
        if (op == 2) {
            for (int k = 0; k < 16; k++) sp[k] = cur[k];
            sp += 16;
            op = 0;
        }
        if (op == 0) {
            for (int k = 0; k < 16; k++) cur[k] = S[k];
        } else if (op == 1) {
            for (int k = 0; k < 16; k++) cur[k] = sp[k - 16];
            sp -= 16;
        }
    }
}

} // namespace SP

inline void* operator new(size_t, void* p) { return p; }
void operator delete(void*, void*);

namespace SP {

// @ 0x0075c9d0
cMultiBlender* __cdecl cMultiBlender_RebuildWrapper(void** slot, int numFrames, ControllerFormat flags, int maxAnims, int usePoseKeys, int* ops, int allocArg) {
    cMultiBlender* obj = (cMultiBlender*)*slot;
    new (obj) cMultiBlender(numFrames, flags, maxAnims, usePoseKeys != 0, allocArg);
    obj->RebuildBlend(usePoseKeys, ops);
    return obj;
}

// Vector and quaternion helpers of the additive blend (rotations are x, y, z, w).
struct BlendTriple {
    float x, y, z;
    BlendTriple(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct __declspec(align(16)) BlendAxis {
    float x, y, z;
    BlendAxis(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct __declspec(align(16)) BlendRotation {
    float x, y, z, w;
    BlendRotation(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
};

static __forceinline void Add(BlendTriple& a, const BlendTriple& b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
}
static __forceinline BlendTriple Difference(const BlendTriple& a, const BlendTriple& b)
{
    return BlendTriple(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline BlendAxis AxisOf(const BlendRotation& q)
{
    const float x = q.x, y = q.y, z = q.z;
    return BlendAxis(x, y, z);
}
static __forceinline BlendAxis CrossProduct(const BlendAxis& a, const BlendAxis& b)
{
    return BlendAxis(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
static __forceinline BlendAxis Scaled(const BlendAxis& a, const float& s)
{
    return BlendAxis(a.x * s, a.y * s, a.z * s);
}
static __forceinline BlendAxis Sum(const BlendAxis& a, const BlendAxis& b)
{
    return BlendAxis(a.x + b.x, a.y + b.y, a.z + b.z);
}
static __forceinline float DotProduct(const BlendAxis& a, const BlendAxis& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static __forceinline BlendRotation Conjugate(const BlendRotation& q)
{
    return BlendRotation(-q.x, -q.y, -q.z, q.w);
}
static __forceinline BlendRotation Multiply(const BlendRotation& p, const BlendRotation& q)
{
    const BlendAxis qv = AxisOf(q);
    const BlendAxis pv = AxisOf(p);
    const BlendAxis v = Sum(Sum(Scaled(qv, p.w), Scaled(pv, q.w)), CrossProduct(pv, qv));
    const float w = p.w * q.w - DotProduct(pv, qv);
    return BlendRotation(v.x, v.y, v.z, w);
}

// The animations' interpolators and the pose keys are plain arrays; `bank` 0 is the only one there is.
static __forceinline ::cMultiBlender* InterpolatorIn(char* interpolators, int index, int stride, int bank)
{
    switch (bank) {
    case 0: return (::cMultiBlender*)(interpolators + index * stride);
    default: return 0;
    }
}
static __forceinline ::cMultiBlender* InterpolatorAt(char* interpolators, int index, const int& stride)
{
    return (::cMultiBlender*)(interpolators + index * stride);
}
static __forceinline const char* PoseKeyIn(const char* keys, unsigned node, unsigned nodeSize, int bank)
{
    switch (bank) {
    case 0: return keys + nodeSize * node;
    default: return 0;
    }
}
static __forceinline const unsigned char* FrameIn(::cMultiBlender* interpolator, unsigned node, int bank)
{
    switch (bank) {
    case 0: return interpolator->FrameAt(node);
    default: return 0;
    }
}

// @ 0x0075ca60
void cMultiBlender::UpdateBlend() {
    const unsigned numNodes = m_numNodes;
    int firstBlend = mFirstBlend;
    float baseWeight = 0.0f;
    if (firstBlend != mMaxAnims) {
        if (mTotalWeight >= 1.0f) {
            baseWeight = mWeights[mFirstBlend];
            memcpy(OutputBuf(), InterpNode(mFirstBlend, 0), m_maxNodeSize * numNodes);
            ++firstBlend;
        } else {
            baseWeight = 1.0f - mTotalWeight;
            if (mPoseKeys)
                memcpy(OutputBuf(), mPoseKeys, m_maxNodeSize * numNodes);
            else
                SetIdentityNodes(OutputBuf(), &m_outputFormat, numNodes, m_maxNodeSize);
        }
    } else if (mPoseKeys)
        memcpy(OutputBuf(), mPoseKeys, m_maxNodeSize * numNodes);
    else
        SetIdentityNodes(OutputBuf(), &m_outputFormat, numNodes, m_maxNodeSize);

    Pose* dst = (Pose*)OutputBuf();
    for (unsigned n = 0; n < numNodes; n++) {
        float total = baseWeight;
        const int count = mNumAnims;
        for (int a = firstBlend; a < count; ++a) {
            if (mBlending[a]) {
                const float weight = mWeights[a];
                total += weight;
                if (weight > 0.0f) {
                    ::cMultiBlender* const interpolator = InterpolatorIn(mInterpolators, a, (int)mInterpolatorStride, 0);
                    BlendNodes(dst, dst, (Pose*)interpolator->FrameAt(n), *(const unsigned*)&m_outputFormat, weight / total);
                }
            }
        }
        int addCount = 0;
        int a = mFirstAdd;
        addCount = mNumAnims;
        for (; a < addCount; ++a) {
            if (!mBlending[a]) {
                const int stride = (int)mInterpolatorStride;
                const Pose* const key = (const Pose*)PoseKeyIn(mPoseKeys, n, m_maxNodeSize, 0);
                const Pose* const pose = (const Pose*)FrameIn(InterpolatorAt(mInterpolators, a, stride), n, 0);
                const BlendRotation inverse = Conjugate(*(const BlendRotation*)key->q);
                const BlendRotation delta = Multiply(inverse, *(const BlendRotation*)pose->q);
                Add(*(BlendTriple*)dst->p, Difference(*(const BlendTriple*)pose->p, *(const BlendTriple*)key->p));
                *(BlendRotation*)dst->q = Multiply(*(const BlendRotation*)dst->q, delta);
            }
        }
        dst = (Pose*)((char*)dst + m_maxNodeSize);
    }
}

// @ 0x0075cf20
// Same blend as UpdateBlend, for formats with a scale triple (numReals > 3): the generic blend at 0x011fed20
// and a per-node scale multiply.
__declspec(noinline) void cMultiBlender::Rebuild() {
    const unsigned numNodes = m_numNodes;
    int firstBlend = mFirstBlend;
    float baseWeight = 0.0f;
    if (firstBlend != mMaxAnims) {
        if (mTotalWeight >= 1.0f) {
            baseWeight = mWeights[mFirstBlend];
            memcpy(OutputBuf(), InterpNode(mFirstBlend, 0), m_maxNodeSize * numNodes);
            ++firstBlend;
        } else {
            baseWeight = 1.0f - mTotalWeight;
            if (mPoseKeys)
                memcpy(OutputBuf(), mPoseKeys, m_maxNodeSize * numNodes);
            else
                SetIdentityNodes(OutputBuf(), &m_outputFormat, numNodes, m_maxNodeSize);
        }
    } else if (mPoseKeys)
        memcpy(OutputBuf(), mPoseKeys, m_maxNodeSize * numNodes);
    else
        SetIdentityNodes(OutputBuf(), &m_outputFormat, numNodes, m_maxNodeSize);

    PoseS* dst = (PoseS*)OutputBuf();
    for (unsigned n = 0; n < numNodes; n++) {
        float total = baseWeight;
        const int count = mNumAnims;
        for (int a = firstBlend; a < count; ++a) {
            if (mBlending[a]) {
                const float weight = mWeights[a];
                total += weight;
                if (weight > 0.0f) {
                    rw::oldanimation::BlendSlerpLerp((float*)dst, (const float*)dst,
                        (const float*)InterpolatorIn(mInterpolators, a, (int)mInterpolatorStride, 0)->FrameAt(n),
                        *(const rw::oldanimation::BlendCounts*)&m_outputFormat, weight / total);
                }
            }
        }
        int addCount = 0;
        int a = mFirstAdd;
        addCount = mNumAnims;
        for (; a < addCount; ++a) {
            if (!mBlending[a]) {
                const int stride = (int)mInterpolatorStride;
                const PoseS* const key = (const PoseS*)PoseKeyIn(mPoseKeys, n, m_maxNodeSize, 0);
                const PoseS* const pose = (const PoseS*)InterpolatorAt(mInterpolators, a, stride)->FrameAt(n);
                const BlendRotation inverse = Conjugate(*(const BlendRotation*)key->q);
                const BlendRotation delta = Multiply(inverse, *(const BlendRotation*)pose->q);
                const float scale[3] = { pose->s[0], pose->s[1], pose->s[2] };
                Add(*(BlendTriple*)dst->p, Difference(*(const BlendTriple*)pose->p, *(const BlendTriple*)key->p));
                *(BlendRotation*)dst->q = Multiply(*(const BlendRotation*)dst->q, delta);
                dst->s[0] *= scale[0];
                dst->s[1] *= scale[1];
                dst->s[2] *= scale[2];
            }
        }
        dst = (PoseS*)((char*)dst + m_maxNodeSize);
    }
}

// @ 0x0075d440
void cMultiBlender::Update() {
    if (m_bufferValid == 0) {
        int count = mNumAnims;
        for (int i = 0; i < count; i++) {
            Interpolator* interp = GetInterpolator(i);
            ((ControllerVoidFn)interp->m_vTable->m_Update)(interp);
        }
        if (3 < m_outputFormat.m_numReals) {
            Rebuild();
            m_bufferValid = 1;
            return;
        }
        if (m_outputFormat.m_numQuats != 0) {
            UpdateBlend();
            m_bufferValid = 1;
            return;
        }
        BlendPoses();
    }
    m_bufferValid = 1;
}

} // namespace SP

// @ 0x012129a0 __unwindfunclet$?GetResourceDescriptor@cMultiBlender@SP@@SA?AVResourceDescriptor@rw@@HUControllerFormat@oldanimation@4@HHH@Z$0
// (the unwind funclet the compiler emits for the function at 0x0075b190)
