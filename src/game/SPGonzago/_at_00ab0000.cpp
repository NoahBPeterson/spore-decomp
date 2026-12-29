// src/game/SPGonzago/_at_00ab0000.cpp -- migrated from slice(s) s00abf0b0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00ab0000.obj.  SP::cInteractionAgent (its interaction stack and debug strings) and the two
// eastl::deque instantiations it holds (SP/InteractionDeques.h).  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include <string.h>
#include "game/types.h"
#include "SP/InteractionDeques.h"
#include "SP/cInteraction.h"
#include "SP/cInteractionTarget.h"
#include "SP/cInteractionAgent.h"
#include <intrin.h>
#include <math.h>
#include <xmmintrin.h>
#include "sse_helpers.h"
#include "EA/AutoRefCount.h"
#include "EA/Allocator/FixedAllocatorBase.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/IO/IStream.h"
#include "EA/RefCountTemplate.h"
#include "SP/EditorBaseHelpers.h"
#include "EA/Messaging/Server.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/SwarmMath.h"
#include "cSPTransform.h"
namespace EA { namespace Allocator { struct CoreBlock_s0092_6410; class FixedAllocatorBase_s0092_6410 { public: bool AddCore(CoreBlock_s0092_6410* block, unsigned int size); }; } }
extern "C" void* ReadIntVector(void* stream, void* vec) throw(...);    // 0x007d27d0
extern "C" void* ReadVec3Vec(void* stream, void* vec) throw(...);      // 0x007ed920
extern "C" void* FUN_00a85b00(void* stream, void* curve) throw(...);
extern "C" void fill_pair8(struct Pair8* first, struct Pair8* last, const struct Pair8* value) throw(...); // 0x00a52da0
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33_t;
namespace s00aae8c0b_ns {
struct Particle;
extern const float kMaxStep;       // 0x01459420 (1/15)
extern Particle* sFreeParticles;   // 0x01679490
}
extern float gFrac05;                  // 0x013ec478 (0.05)
extern "C" const float g_013f11c8;     // 0x013f11c8 (1e-6)
extern "C" float g1418f90;             // 0x01418f90
extern float gFar;                     // 0x013f0620
extern double g1454410;                // 0x01454410
struct Matrix3;
extern Matrix3 g_Identity3;            // 0x01679540
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" void* const kRefCountBaseVtbl[];
extern float const kOne;
extern "C" char kEastlAllocFile[];
extern "C" char g_13f09b4[];
extern const float g_zero;
extern EA::Random::RandomLinearCongruential sRandom;
extern "C" float g_fHalf;
extern "C" char const kEastlTag[];
extern "C" char vtbl_GmeIComponent[];
extern "C" char kMapDescriptionVtable[];
struct InsBE;
InsBE * InsBCopyBackward(InsBE *, InsBE *, InsBE *);
void EmitRanges(unsigned int *, char, int *, unsigned int **, int *);
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
namespace s00aae8c0b_ns { void SwarmModuleInit(char); }
void operator delete[](void*);  // 0x00f47380
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
struct Vec3;
Vec3* CopyVec3Range(Vec3* first, Vec3* last, Vec3* dest);   // 0x007ec550
struct SPVecFloat_s00455660 {   // eastl::vector<float>, defined in SPEngine/_at_00455660.cpp
    void DoInsertValue(float* position, const float& value);   // 0x00455660
};
extern cSPVector3 gRibbonDefaultForce;   // 0x016795bc
namespace SP { class cGameBehaviorManager; }
namespace SP { ::SP::cGameBehaviorManager* BehaviorManager(); }  // 0x00b3d260

// unnamed retail callees and globals (address in the comment)
bool g_bStackReady = false;          // 0x0167a1b5
char g_szStackHeader[] = "Interaction Stack:\n";      // 0x01459b54 "Interaction Stack:\n"
char g_szEmptyText[] = "";          // 0x01459b67 ""
char g_szPtrLine[] = "%s (ptr 0x%08x)\n";          // 0x01459b40 "%s (ptr 0x%08x)\n"
char g_szDots[] = "... \n";             // 0x01459b38 "... \n"
// 0x005f9450 append_sprintf -- defined in SPEditors/SPThumbnailImportExport.cpp as a __thiscall member
namespace eastl {
template <class T> class vector_s004c_10e0 { public: void DoInsertValues(T* position, unsigned int n, const T& value); };
}
namespace eastl {
template <typename T>
class basic_string_s005f_8fe0 {
  public:
    basic_string_s005f_8fe0<T>* append_sprintf(const char* pFormat, ...);
};
template class basic_string_s005f_8fe0<char>;
}

// eastl::basic_string<char>::assign(first, last) as retail's out-of-line copy
struct tStringAssign {
};

// TODO(rewrite): stand-in for the behavior manager SP_BehaviorManager() returns (no header yet)
struct tBehaviorManager {
    virtual void v00();                                         // 0x00
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual SP::cInteraction* v20(const SP::cInteraction* pInteraction, SP::cInteractionAgent* pAgent,
                                  SP::cInteractionTarget* pTarget, int nType);   // 0x20
    virtual SP::cInteraction* v24(const SP::cInteraction* pInteraction, SP::cInteractionAgent* pAgent,
                                  SP::cInteractionTarget* pTarget, int nType);   // 0x24
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c(SP::cInteractionAgent* pAgent);            // 0x3c
};

namespace SP {

// @ 0x00abf860
int cInteractionAgent::GetNumStackedInteractions() const
{
    return mDebugInteractionDeque.size();
}

typedef eastl::DequeIterator<EA::AutoRefCount<cInteraction>, EA::AutoRefCount<cInteraction>*,
                             EA::AutoRefCount<cInteraction>&, 64> tInteractionDequeIterator;

// a deque iterator that steps backwards across the deque's blocks
struct tInteractionDequeReverseIterator : tInteractionDequeIterator {
    tInteractionDequeReverseIterator& operator--()
    {
        if (mpCurrent == mpBegin) {
            mpCurrentArrayPtr = mpCurrentArrayPtr - 1;
            mpBegin = *mpCurrentArrayPtr;
            mpEnd = mpBegin + 64;
            mpCurrent = mpEnd;
        }
        --mpCurrent;
        return *this;
    }
};

}  // namespace SP

namespace eastl {

// @ 0x00abf900
deque<EA::AutoRefCount<SP::cInteraction>, allocator, 64>::~deque()
{
    value_type* pSlot = mItBegin.mpCurrent;
    value_type* pBlockEnd = mItBegin.mpEnd;
    value_type** ppBlockSlot = mItBegin.mpCurrentArrayPtr;
    while (pSlot != mItEnd.mpCurrent)
    {
        pSlot->~value_type();
        ++pSlot;
        if (pSlot == pBlockEnd)
        {
            pBlockEnd = *++ppBlockSlot + 64;
            pSlot = *ppBlockSlot;
        }
    }
    if (mpPtrArray != 0)
    {
        value_type** ppEndSlot = mItEnd.mpCurrentArrayPtr + 1;
        for (ppBlockSlot = mItBegin.mpCurrentArrayPtr; ppBlockSlot < ppEndSlot; ++ppBlockSlot)
        {
            value_type* pBlock = *ppBlockSlot;
            if (pBlock != 0)
                operator delete[](pBlock);
        }
        value_type** ppPtrArray = mpPtrArray;
        if (ppPtrArray != 0)
            operator delete[](ppPtrArray);
    }
}

// @ 0x00abf980
void deque<EA::AutoRefCount<SP::cInteraction>, allocator, 64>::pop_back()
{
    if (mItEnd.mpCurrent != mItEnd.mpBegin)
    {
        value_type* pSlot = mItEnd.mpCurrent - 1;
        mItEnd.mpCurrent = pSlot;
        pSlot->~value_type();
        return;
    }
    if (mItEnd.mpBegin != 0)
        operator delete[](mItEnd.mpBegin);
    value_type** ppLastSlot = mItEnd.mpCurrentArrayPtr - 1;
    mItEnd.mpCurrentArrayPtr = ppLastSlot;
    mItEnd.mpBegin = *ppLastSlot;
    mItEnd.mpEnd = mItEnd.mpBegin + 64;
    value_type* pSlot = mItEnd.mpEnd - 1;
    mItEnd.mpCurrent = pSlot;
    pSlot->~value_type();
}

static inline const unsigned& MaxUAbf9e0(const unsigned& a, const unsigned& b) { return (a < b) ? b : a; }

// @ 0x00abf9e0
void deque<basic_string<char, allocator>, allocator, 16>::DoInit(unsigned int n)
{
    unsigned int nNewPtrArraySize = (n >> 4) + 1;
    const unsigned int kMinPtrArraySize = 8;
    mnPtrArraySize = MaxUAbf9e0(kMinPtrArraySize, nNewPtrArraySize + 2);
    mpPtrArray = (value_type**)operator new[](mnPtrArraySize * 4, g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
    value_type** pPtrArrayBegin = mpPtrArray + ((mnPtrArraySize - nNewPtrArraySize) >> 1);
    value_type** pPtrArrayEnd = pPtrArrayBegin + nNewPtrArraySize;
    for (value_type** p = pPtrArrayBegin; p < pPtrArrayEnd; ++p)
        *p = (value_type*)operator new[](0x100, g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
    mItBegin.mpCurrentArrayPtr = pPtrArrayBegin;
    mItBegin.mpBegin = *pPtrArrayBegin;
    mItBegin.mpEnd = mItBegin.mpBegin + 16;
    mItBegin.mpCurrent = mItBegin.mpBegin;
    mItEnd.mpCurrentArrayPtr = pPtrArrayEnd - 1;
    mItEnd.mpBegin = *(pPtrArrayEnd - 1);
    mItEnd.mpEnd = mItEnd.mpBegin + 16;
    mItEnd.mpCurrent = mItEnd.mpBegin + (n & 15);
}

}  // namespace eastl

namespace SP {

// @ 0x00abfbb0
cInteraction* cInteractionAgent::GetActiveInteraction() const
{
    if (GetNumStackedInteractions() > 0)
        return mDebugInteractionDeque.back();
    return 0;
}

typedef EA::AutoRefCount<cInteraction> StackedInteraction;
struct StackConstIter {                              // the interaction deque's const_iterator, 64 entries per block
    const StackedInteraction* mpCurrent;
    const StackedInteraction* mpBegin;
    const StackedInteraction* mpEnd;
    const StackedInteraction* const* mpCurrentArrayPtr;
    StackConstIter() {}
    template <class It> StackConstIter(const It& x)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {}
    StackConstIter& operator--()
    {
        if (mpCurrent == mpBegin) { mpBegin = *--mpCurrentArrayPtr; mpEnd = mpBegin + 64; mpCurrent = mpEnd; }
        --mpCurrent;
        return *this;
    }
    const StackedInteraction& operator*() const { return *mpCurrent; }
};
struct StackRevIter {
    StackConstIter mIt;
    explicit StackRevIter(StackConstIter i) : mIt(i) {}
    const StackedInteraction& operator*() const { StackConstIter tmp(mIt); return *--tmp; }
    StackRevIter& operator++() { --mIt; return *this; }
    bool operator!=(const StackRevIter& o) const { return mIt.mpCurrent != o.mIt.mpCurrent; }
};
// @ 0x00abfbe0
void cInteractionAgent::GetInteractionStackDebugString(eastl::basic_string<char, eastl::allocator>* pString) const
{
    ((BasicString*)pString)->assign(g_szStackHeader, g_szEmptyText);
    uint32_t nShown = 0;
    for (StackRevIter it(mDebugInteractionDeque.mItEnd), end(mDebugInteractionDeque.mItBegin); it != end; ++it)
    {
        const cInteraction* pInteraction = (*it).mpObject;
        ((eastl::basic_string_s005f_8fe0<char>*)pString)->append_sprintf(g_szPtrLine, pInteraction->GetDebugDescription(), pInteraction);
        if (++nShown >= 3)
        {
            ((eastl::basic_string_s005f_8fe0<char>*)pString)->append_sprintf(g_szDots);
            break;
        }
    }
}

}  // namespace SP

namespace eastl {

// @ 0x00abfcb0
deque<basic_string<char, allocator>, allocator, 16>::~deque()
{
    value_type* pSlot = mItBegin.mpCurrent;
    value_type** ppBlockSlot = mItBegin.mpCurrentArrayPtr;
    value_type* pBlockEnd = mItBegin.mpEnd;
    while (pSlot != mItEnd.mpCurrent)
    {
        if (pSlot->mpCapacity - pSlot->mpBegin > 1 && pSlot->mpBegin != 0)
            operator delete[](pSlot->mpBegin);
        ++pSlot;
        if (pSlot == pBlockEnd)
        {
            ++ppBlockSlot;
            pSlot = *ppBlockSlot;
            pBlockEnd = pSlot + 16;
        }
    }
    if (mpPtrArray != 0)
    {
        value_type** ppBlockEnd = mItEnd.mpCurrentArrayPtr + 1;
        for (ppBlockSlot = mItBegin.mpCurrentArrayPtr; ppBlockSlot < ppBlockEnd; ++ppBlockSlot)
        {
            if (*ppBlockSlot != 0)
                operator delete[](*ppBlockSlot);
        }
    }
    if (mpPtrArray != 0)
        operator delete[](mpPtrArray);
}

// @ 0x00abfd40
void deque<basic_string<char, allocator>, allocator, 16>::clear()
{
    if (mItBegin.mpCurrentArrayPtr != mItEnd.mpCurrentArrayPtr)
    {
        for (value_type* pSlot = mItBegin.mpCurrent; pSlot < mItBegin.mpEnd; ++pSlot)
        {
            if (pSlot->mpCapacity - pSlot->mpBegin > 1 && pSlot->mpBegin != 0)
                operator delete[](pSlot->mpBegin);
        }
        for (value_type* pSlot = mItEnd.mpBegin; pSlot < mItEnd.mpCurrent; ++pSlot)
        {
            if (pSlot->mpCapacity - pSlot->mpBegin > 1 && pSlot->mpBegin != 0)
                operator delete[](pSlot->mpBegin);
        }
        if (mItEnd.mpBegin != 0)
            operator delete[](mItEnd.mpBegin);
    }
    else
    {
        for (value_type* pSlot = mItBegin.mpCurrent; pSlot < mItEnd.mpCurrent; ++pSlot)
        {
            if (pSlot->mpCapacity - pSlot->mpBegin > 1 && pSlot->mpBegin != 0)
                operator delete[](pSlot->mpBegin);
        }
    }
    for (value_type** ppBlockSlot = mItBegin.mpCurrentArrayPtr + 1; ppBlockSlot < mItEnd.mpCurrentArrayPtr; ++ppBlockSlot)
    {
        value_type* pSlot = *ppBlockSlot;
        value_type* pBlockEnd = pSlot + 16;
        for (; pSlot < pBlockEnd; ++pSlot)
        {
            if (pSlot->mpCapacity - pSlot->mpBegin > 1 && pSlot->mpBegin != 0)
                operator delete[](pSlot->mpBegin);
        }
        if (*ppBlockSlot != 0)
            operator delete[](*ppBlockSlot);
    }
    mItEnd.mpCurrent = mItBegin.mpCurrent;
    mItEnd.mpBegin = mItBegin.mpBegin;
    mItEnd.mpEnd = mItBegin.mpEnd;
    mItEnd.mpCurrentArrayPtr = mItBegin.mpCurrentArrayPtr;
}

}  // namespace eastl
struct IdRange;
struct IdEntry;
void EmitRanges(IdRange const *, bool, int *, IdEntry **, int *);
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); } }

namespace SP {

// @ 0x00abfe50
cInteractionAgent::cInteractionAgent()
: mbDisplayDebugInfo(false), mbEngaged(false), mAutonomy(true)
{
}

// @ 0x00abfec0
cInteractionAgent::~cInteractionAgent()
{
}

// @ 0x00abffe0
// cInteractionAgent's scalar deleting destructor: the compiler emits it with the vftable.

// @ 0x00abfee0
void cInteractionAgent::SetDebugDisplayStatus(bool bDisplay)
{
    if (!g_bStackReady)
        g_bStackReady = false;
    mbDisplayDebugInfo = bDisplay;
    if (!bDisplay)
        mDebugInteractionTransitionDeque.clear();
}

// ---- items of slice s00ab0720 begin ----
struct C_00aaf670 { void FUN_00aaf670(unsigned int); };

// ---- items of slice s00ab3250 begin ----
struct Entry16 {
    int mLo;
    int mHi;
    int mType;
    int mPad;
};
struct Slotted {
    char pad[0xf0];
    char mSub[0x48];        // +0xf0
    int mA0;       // +0x138
    int mA1;       // +0x13c
    int mB0;       // +0x140
    int mB1;       // +0x144
};

// @ 0x00ab3250
extern "C" int __cdecl FUN_00ab3250(void* unused, Slotted* self, Entry16* out, int max)
{
    int v_l4;
    int t1005 = (int)&out;
    int t1004 = (int)&max;
    int t1006 = (int)&v_l4;
    int t1007 = (int)self + 240;
    v_l4 = 0;
    EmitRanges((IdRange const *)t1007, false, (int *)t1006, (IdEntry **)t1005, (int *)t1004);
    t1004 = *(volatile int*)((char*)self + 312);
    t1005 = *(int*)((char*)self + 316);
    t1006 = t1004;
    t1007 = t1006 & t1005;
    t1006 = 5;
    if (t1007 != (-1)) {
        v_l4 = (int)(v_l4 + 1);
        if ((int)max > 0) {
            t1007 = (int)out;
            *(int*)t1007 = t1004;
            t1004 = (int)out;
            *(int*)((char*)t1004 + 4) = t1005;
            t1005 = (int)out;
            *(int*)((char*)t1005 + 8) = t1006;
            *(int*)&(out) = (int)((int)out + 16);
            *(int*)&(max) = (int)((int)max - 1);
        }
    }
    t1007 = *(int*)((char*)self + 320);
    t1004 = *(int*)((char*)self + 324);
    t1005 = t1007;
    if ((t1005 & t1004) != (-1)) {
        v_l4 = (int)(v_l4 + 1);
        if ((int)max > 0) {
            t1005 = (int)out;
            *(int*)t1005 = t1007;
            t1007 = (int)out;
            *(int*)((char*)t1007 + 4) = t1004;
            t1004 = (int)out;
            *(int*)((char*)t1004 + 8) = t1006;
        }
    }
    t1006 = v_l4;
    return t1006;
}

// ---- items of slice s00ab3300 begin ----
namespace EA { namespace Swarm {
// eastl::vector<float>: its out-of-line grow function is only declared here (SPEngine/_at_00455660.cpp)
struct cRibbonFloatCurve {
    float*   mpBegin;                       // +0x00
    float*   mpEnd;                         // +0x04
    float*   mpCapacity;                    // +0x08
    uint32_t mAllocator[2];                 // +0x0c
    cRibbonFloatCurve() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    const float& operator[](unsigned i) const { return mpBegin[i]; }
    void push_back(const float& value)
    {
        if (mpEnd < mpCapacity) {
            float* const slot = mpEnd++;
            if (slot)
                *slot = value;
        } else
            ((SPVecFloat_s00455660*)this)->DoInsertValue(mpEnd, value);
    }
};
struct cRibbonColorCurve {
    typedef ::rw::math::fpu::Vector3Template<float, 0> value_type;
    value_type* mpBegin;                    // +0x00
    value_type* mpEnd;                      // +0x04
    value_type* mpCapacity;                 // +0x08
    uint32_t    mAllocator[2];              // +0x0c
    cRibbonColorCurve() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    static __forceinline void Construct(value_type* slot, const value_type& value)
    {
        if (slot) {
            slot->x = value.x;
            slot->y = value.y;
            slot->z = value.z;
        }
    }
    // eastl::vector<Vector3>::DoInsertValue (matched as Vec3Vec::ScaleCurve in SPEngine/SPAppCloudDescription.cpp). The
    // body is here as well: with it in view cl knows that the value's address is not kept. This copy differs from retail
    // in scratch registers only.
    __declspec(noinline) void DoInsertValue(value_type* position, const value_type& value)   // 0x007ed1b0
    {
        if (mpEnd != mpCapacity) {
            const value_type* pValue = &value;
            if (pValue >= position && pValue < mpEnd)
                ++pValue;
            Construct(mpEnd, *(mpEnd - 1));
            value_type* dest = mpEnd;
            value_type* src = mpEnd - 1;
            while (src != position)
                *--dest = *--src;
            *position = *pValue;
            ++mpEnd;
        } else {
            const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nNewSize = nPrevSize ? nPrevSize * 2 : 1;
            value_type* const pNewData = nNewSize ? (value_type*)operator new[](nNewSize * sizeof(value_type), "App", 0, 0,
                                                                                  kEastlAllocFile, 0xd1) : 0;
            value_type* pNewEnd = (value_type*)::CopyVec3Range((Vec3*)mpBegin, (Vec3*)position, (Vec3*)pNewData);
            Construct(pNewEnd, value);
            pNewEnd = (value_type*)::CopyVec3Range((Vec3*)position, (Vec3*)mpEnd, (Vec3*)(pNewEnd + 1));
            if (mpBegin && ((int*)mpBegin)[-1])
                operator delete[](mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
    void push_back(const value_type& value)
    {
        if (mpEnd < mpCapacity) {
            Construct(mpEnd++, value);
        } else
            DoInsertValue(mpEnd, value);
    }
};
struct cRibbonLife {
    float mMin, mMax;
    cRibbonLife(float low, float high) : mMin(low), mMax(high) {}
};
struct cRibbonTextureSlot {                 // 0x20 bytes
    uint64_t mTexture;                      // +0x00
    uint8_t  mDrawMode;                     // +0x08
    uint8_t  mDrawInfoType;                 // +0x09
    uint8_t  mBuffer;                       // +0x0a
    uint8_t  mLayer;                        // +0x0b
    uint16_t mDrawFlags;                    // +0x0c
    float    mSortOffset;                   // +0x10
    uint64_t mMaterial;                     // +0x18
    cRibbonTextureSlot()
        : mTexture((uint64_t)-1), mDrawMode(0), mDrawInfoType(0), mBuffer(0), mLayer(0), mDrawFlags(0),
          mSortOffset(0.0f), mMaterial((uint64_t)-1) {}
};
struct cRibbonDescription : ::EA::RefCountTemplate<int> {
    uint32_t           mFlags;              // +0x08
    cRibbonLife        mLife;               // +0x0c
    cRibbonFloatCurve  mOffset;             // +0x14
    cRibbonFloatCurve  mWidth;              // +0x28
    float              mTaper;              // +0x3c
    float              mFade;               // +0x40
    float              mAlphaDecay;         // +0x44
    cRibbonColorCurve  mColor;              // +0x48
    cRibbonFloatCurve  mAlpha;              // +0x5c
    cRibbonColorCurve  mLengthColor;        // +0x70
    cRibbonFloatCurve  mLengthAlpha;        // +0x84
    cRibbonColorCurve  mEdgeColor;          // +0x98
    cRibbonFloatCurve  mEdgeAlpha;          // +0xac
    cRibbonFloatCurve  mStartEdgeAlpha;     // +0xc0
    cRibbonFloatCurve  mEndEdgeAlpha;       // +0xd4
    int                mSegmentCount;       // +0xe8
    float              mSegmentLength;      // +0xec
    cRibbonTextureSlot mTexture;            // +0xf0
    int                mTileUV;             // +0x110
    float              mSlipCurveSpeed;     // +0x114
    float              mSlipUVSpeed;        // +0x118
    float              mUVRepeat;           // +0x11c
    cSPVector3         mDirectionalForce;   // +0x120
    float              mWindStrength;       // +0x12c
    float              mGravityStrength;    // +0x130
    uint64_t           mColorMap;           // +0x138
    uint64_t           mForceMap;           // +0x140
    float              mMapRepulse;         // +0x148

    cRibbonDescription();                   // 0x00ab2a50
    virtual ~cRibbonDescription();          // 0x00ab2950
};
class cRibbonEffect {
public:
    char                 mPad00[0x14];
    cRibbonDescription*  mDesc;             // +0x14
    char                 mPad18[0xec - 0x18];
    uint16_t             mStreamCount;      // +0xec
    char                 mPadEE[0x12c - 0xee];
    uint8_t              mPosOffset;        // +0x12c
    uint8_t              mColOffset;        // +0x12d
    uint8_t              mUvOffset;         // +0x12e
    uint8_t              mPad12f;
    uint8_t              mFormat;           // +0x130
    void StreamRibbon(void* buffer);        // 0x00ab3300 (name coined)
};
typedef void (*StreamFn)(void* self, void* buffer, void* offsets);
extern StreamFn g_ribbonStreamers[32];      // 0x01679690
extern StreamFn g_ribbonStreamersAlt[32];   // 0x01679710
} }
using namespace EA::Swarm;

// @ 0x00ab3300
void cRibbonEffect::StreamRibbon(void* buffer)
{
    bool alternate = (mDesc->mFlags >> 12) & 1;
    if (alternate)
        g_ribbonStreamersAlt[mFormat](this, buffer, (char*)this + 0x12c);
    else
        g_ribbonStreamers[mFormat](this, buffer, (char*)this + 0x12c);
    ++mStreamCount;
}

// ---- items of slice s00ab22f0 begin ----
typedef unsigned int uint;
extern "C" float DAT_01565620;  // 0x01565620
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);  // 0x011e0744
struct IRes {
    virtual void AddRef();
    virtual void Release();
    virtual void Init();
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual bool Query();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88();
    virtual IRes* Lookup(uint32_t a, uint32_t b);   // 0x8c
};
template <class T, int Off, class A, class B>
static inline void vcallA2_s00ab22f0(T* p, A a, B b) {
    typedef void (T::*PMF)(A, B);
    void* fn = ((void**)*(void***)p)[Off / 4];
    PMF f; *(void**)&f = fn;
    (p->*f)(a, b);
}
template <class T, int Off>
static inline int vcallR_s00ab22f0(T* p) {
    typedef int (T::*PMF)();
    void* fn = ((void**)*(void***)p)[Off / 4];
    PMF f; *(void**)&f = fn;
    return (p->*f)();
}
struct IObj_s00ab22f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void Cmd(int a, int b);
    virtual void v28(); virtual void v2c();
    virtual int  Query();
};
struct Vector3_s00ab22f0 {
    float x, y, z;
    Vector3_s00ab22f0() {}
    Vector3_s00ab22f0(const Vector3_s00ab22f0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Vector2_s00ab22f0 {
    float x, y;
    Vector2_s00ab22f0(const Vector2_s00ab22f0& o) : x(o.x), y(o.y) {}
};
struct BoundingBox_s00ab22f0 {
    Vector3_s00ab22f0 lower;
    Vector3_s00ab22f0 upper;
};
struct Transform_s00ab22f0 {   // size 0x38
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3_s00ab22f0 mOffset;
    float mfScale;
    float mRotation[9];
    __forceinline void InverseTransformPoint(Vector3_s00ab22f0& v) const   // 0x007cda70
    { ((const ::EA::Swarm::cTransform*)this)->BackTransformPoint(*(::rw::math::fpu::Vector3Template<float, 0>*)&v); }
};
struct FloatVector_s00ab22f0 {
    float* mpBegin; float* mpEnd; float* mpCapacity;
    uint32_t mAllocator[2];
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct cEffectEntry_s00ab22f0;
struct EffectListVector_s00ab22f0 {
    cEffectEntry_s00ab22f0* mpBegin;
    cEffectEntry_s00ab22f0* mpEnd;
    cEffectEntry_s00ab22f0* mpCapacity;
    uint32_t mAllocator[2];
};
struct cSurfaceRec_s00ab22f0;
struct SurfaceRecVector_s00ab22f0 {
    cSurfaceRec_s00ab22f0* mpBegin;
    cSurfaceRec_s00ab22f0* mpEnd;
    cSurfaceRec_s00ab22f0* mpCapacity;
    uint32_t mAllocator[2];
    cSurfaceRec_s00ab22f0* erase(cSurfaceRec_s00ab22f0* first, cSurfaceRec_s00ab22f0* last);  // 0x00a8d020
};
struct ByteVector_s00ab22f0 {
    unsigned char* mpBegin; unsigned char* mpEnd; unsigned char* mpCapacity;
    uint32_t mAllocator[2];
    __forceinline void DoInsertValues(unsigned char* pos, unsigned n, const bool* value)   // 0x004c10e0
    { ((::eastl::vector_s004c_10e0<bool>*)this)->DoInsertValues((bool*)pos, n, *value); }
    unsigned char* erase(unsigned char* first, unsigned char* last)
    {
        memcpy(first, last, (unsigned)(mpEnd - last));
        mpEnd -= (last - first);
        return first;
    }
    void resize(unsigned count)
    {
        if (count > (unsigned)(mpEnd - mpBegin)) {
            bool value = false;
            DoInsertValues(mpEnd, count - (unsigned)(mpEnd - mpBegin), &value);
        } else {
            erase(mpBegin + count, mpEnd);
        }
    }
};
struct MapID_s00ab22f0 { uint32_t mIdA; uint32_t mIdB; };
struct cRibbonDescription_s00ab22f0 {
    uint32_t pad00[2];
    uint32_t mFlags;                                    // +0x08
    uint32_t pad0c[16];
    BoundingBox_s00ab22f0 mEmitVolume;                  // +0x4c
    uint32_t pad64[6];
    float    mRateCurveTime;                            // +0x7c
    uint32_t pad80[2];
    FloatVector_s00ab22f0 mSizeCurve;                   // +0x88
    uint8_t  pad9c[0x135 - 0x9c];
    uint8_t  mFrameStart;                               // +0x135
    uint8_t  pad136[0x1ac - 0x136];
    EffectListVector_s00ab22f0 mEffectList;             // +0x1ac
    uint32_t pad1c0[7];
    Vector2_s00ab22f0 mAltitudeRange;                   // +0x1dc
    uint32_t pad1e4;
    MapID_s00ab22f0 mForceMapID;                        // +0x1e8
    MapID_s00ab22f0 mEmitRateMapID;                     // +0x1f0
    MapID_s00ab22f0 mEmitColorMapID;                    // +0x1f8
    uint32_t pad200[13];
    Vector3_s00ab22f0 mDirection;                       // +0x234
    bool Flag(int bit) const { return (mFlags >> bit) & 1; }
};
} namespace EA { namespace Swarm { struct Vector3_s00ab0590; extern const Vector3_s00ab0590 kVectorZero; } } namespace SP {   // 0x01679474
struct MapKey_s00ab22f0 {
    uint32_t a, b;
    MapKey_s00ab22f0(uint32_t ia, uint32_t ib) : a(ia), b(ib) {}
    bool IsNull() const { return (a & b) == 0xffffffff; }
};
static void AssignMapRef_s00ab22f0(IRes*& slot, IRes* mgr, uint32_t idA, uint32_t idB)
{
    MapKey_s00ab22f0 k(idA, idB);
    if (k.IsNull())
        return;
    IRes* p = mgr->Lookup(k.a, k.b);
    IRes* old = slot;
    if (p == old)
        return;
    if (p)
        p->AddRef();
    slot = p;
    if (old)
        old->Release();
}
static inline void CopyBoxUL_s00ab22f0(BoundingBox_s00ab22f0& dst, const BoundingBox_s00ab22f0& src)
{
    dst.upper = src.upper;
    dst.lower = src.lower;
}
void BuildSurfaceRecs_s00ab22f0(IRes* mgr, EffectListVector_s00ab22f0* list,
                                SurfaceRecVector_s00ab22f0* recs, int* count, int* total,
                                bool* haveSurfacePin);   // 0x00a7fc10

struct RibbonBase_s00ab22f0 {
    uint32_t pad00[9];
    cRibbonDescription_s00ab22f0* mpDesc;                // +0x024
    uint32_t pad28[12];
    double   mdInvRateCurveTime;                         // +0x058
    uint32_t pad60[11];
    Vector3_s00ab22f0 mDirection;                        // +0x08c
    float    mfDirectionW;                               // +0x098
    uint32_t pad9c[7];
    float    mfMaxParticleSize;                          // +0x0b8
    uint32_t padbc[17];
    Transform_s00ab22f0 mWorldTransform;                 // +0x100
    uint32_t pad138[19];
    int      mFrameStart;                                // +0x184
    Vector2_s00ab22f0 mParamAltitudeRange;               // +0x188
    uint32_t pad190[8];
    IRes*    mpForceMap;                                 // +0x1b0
    IRes*    mpEmitRateMap;                              // +0x1b4
    IRes*    mpEmitColorMap;                             // +0x1b8
    bool     mbForceMapInWorldSpace;                     // +0x1bc
    bool     mbEmitMapInWorldSpace;                      // +0x1bd
    bool     mbEmitColorMapInWorldSpace;                 // +0x1be
    BoundingBox_s00ab22f0 mEmissionVolume;               // +0x1c0
    uint32_t pad1d8[3];
    SurfaceRecVector_s00ab22f0 mSurfaceRecs;             // +0x1e4
    bool     mbAttached;                                 // +0x1f8
    ByteVector_s00ab22f0 mSurfaceStateData;              // +0x1fc
    bool     mbHaveSurfacePin;                           // +0x210
    void FUN_00ab22f0(IRes* ctx);  // 0x00ab22f0
};
struct Notice_s00ab22f0 {
    void*  vtbl;          // +0x00
    uint8_t pad04[0x24 - 4];
    IObj_s00ab22f0*  mObj;          // +0x24
    void NotifySet(int value);   // 0x00ab2890
};
struct Ribbon_s00ab22f0 {
    uint8_t pad00[0x0c];
    uint8_t mEnabled;     // +0x0c
    uint8_t mValue;       // +0x0d
    uint8_t pad0e[0x124 - 0x0e];
    int     mIndex;       // +0x124
    void Enable(int dummy);      // 0x00ab3060
    void Disable(int dummy);     // 0x00ab3090
    void SetValue(int value);    // 0x00ab30d0
};
struct RibbonRegistration_s00ab22f0 {
    void (*initialize)(char);
    uint32_t reserved04;
    void* (*createComponent)(void*, void*);
    void* (*createDescription)(void*, int);
    uint32_t reserved10;
    int (*collectResources)(int, int, uint32_t*, int);
    int defaultValue18;
    int defaultValue1c;
};
extern RibbonRegistration_s00ab22f0 gRibbonRegistration;  // 0x01675ed0
} int FUN_00aa8d30(int, int, unsigned int*, int);
namespace EA { namespace Swarm { struct cComponentBase_s00ab1400; cComponentBase_s00ab1400* CreateRibbonComponent(unsigned int, unsigned int); }} namespace SP {     // 0x00ab17e0
void* CreateRibbonDescription(void*, int);      // 0x00ab28c0
struct Big_s00ab22f0 {
    uint8_t pad00[0xd4];
    void Destroy();  // 0x00ab2950
};
struct IRead_s00ab22f0 {
    virtual void r00(); virtual void r04(); virtual void r08(); virtual void r0c();
    virtual void r10(); virtual void r14(); virtual void r18(); virtual void r1c();
    virtual void r20(); virtual void r24(); virtual void r28(); virtual void r2c();
    virtual void ReadBytes(void* dst, int n);   // 0x30
};
__forceinline void EA_IO_ReadInt32(IRead_s00ab22f0* stream, void* dst, int count, int flag)  // 0x0093a780
{ ::EA::IO::ReadInt32((::EA::IO::IStream*)stream, (int*)dst, count, flag); }
__forceinline void EA_IO_ReadUint64(IRead_s00ab22f0* stream, void* dst, int count, int flag)  // 0x0093a800
{ ::EA::IO::ReadUint64((::EA::IO::IStream*)stream, (unsigned __int64*)dst, count, flag); }

// @ 0x00ab3060
void Ribbon_s00ab22f0::Enable(int)
{
    IObj_s00ab22f0* p;
    if (this->mEnabled == 0) {
        this->mEnabled = 1;
    }
    if (this->mIndex >= 0) {
        p = *(IObj_s00ab22f0**)((char*)this + 0x14);
        vcallA2_s00ab22f0<IObj_s00ab22f0, 0x24>(p, this->mIndex, this->mValue);
    }
}

// @ 0x00ab3090
void Ribbon_s00ab22f0::Disable(int)
{
    IObj_s00ab22f0* p;
    if (this->mEnabled != 0) {
        this->mEnabled = 0;
        if (this->mIndex >= 0) {
            p = *(IObj_s00ab22f0**)((char*)this + 0x14);
            vcallA2_s00ab22f0<IObj_s00ab22f0, 0x24>(p, this->mIndex, 0);
        }
    }
}

// @ 0x00ab30d0
void Ribbon_s00ab22f0::SetValue(int value)
{
    IObj_s00ab22f0* p;
    this->mValue = (uint8_t)value;
    if (this->mEnabled != 0) {
        if (this->mIndex >= 0) {
            p = *(IObj_s00ab22f0**)((char*)this + 0x14);
            vcallA2_s00ab22f0<IObj_s00ab22f0, 0x24>(p, this->mIndex, value);
        }
    }
}

// @ 0x00ab2910
int FUN_00ab2910()
{
    int v = 1;
    gRibbonRegistration.initialize = s00aae8c0b_ns::SwarmModuleInit;
    gRibbonRegistration.createComponent = (void* (*)(void*, void*))::EA::Swarm::CreateRibbonComponent;
    gRibbonRegistration.createDescription = CreateRibbonDescription;
    gRibbonRegistration.collectResources = ::FUN_00aa8d30;
    gRibbonRegistration.defaultValue18 = v;
    gRibbonRegistration.defaultValue1c = v;
    return v;
}

// @ 0x00ab2950
void Big_s00ab22f0::Destroy()
{
    char* s = (char*)this;
    // release_block: free the heap block only when it has a nonzero prefix count
    #define RELEASE_BLOCK_BIG(P) do { void* q = *(void**)(P); if (q != 0 && *(int*)((char*)q - 4) != 0) operator delete[](q); } while (0)
    RELEASE_BLOCK_BIG(s + 0xd4);
    RELEASE_BLOCK_BIG(s + 0xc0);
    RELEASE_BLOCK_BIG(s + 0xac);
    RELEASE_BLOCK_BIG(s + 0x98);
    RELEASE_BLOCK_BIG(s + 0x84);
    RELEASE_BLOCK_BIG(s + 0x70);
    RELEASE_BLOCK_BIG(s + 0x5c);
    RELEASE_BLOCK_BIG(s + 0x48);
    RELEASE_BLOCK_BIG(s + 0x28);
    RELEASE_BLOCK_BIG(s + 0x14);
    #undef RELEASE_BLOCK_BIG
    *(int*)s = (int)((char*)::kRefCountBaseVtbl);
}

// @ 0x00ab2ea0
void FUN_00ab2ea0(IRead_s00ab22f0* stream, int, char* dst)
{
    IRead_s00ab22f0* s = stream;
    char* d = dst;
    EA_IO_ReadInt32(s, &stream, 1, 0);
    *(uint*)(dst + 8) = (uint)stream & 0x3fff;
    s->ReadBytes(d + 0xc, 8);
    ::ReadIntVector(s, d + 0x14);
    ::ReadIntVector(s, d + 0x28);
    EA_IO_ReadInt32(s, d + 0x3c, 1, 0);
    EA_IO_ReadInt32(s, d + 0x40, 1, 0);
    EA_IO_ReadInt32(s, d + 0x44, 1, 0);
    ::ReadVec3Vec(s, d + 0x48);
    ::ReadIntVector(s, d + 0x5c);
    ::ReadVec3Vec(s, d + 0x70);
    ::ReadIntVector(s, d + 0x84);
    ::ReadVec3Vec(s, d + 0x98);
    ::ReadIntVector(s, d + 0xac);
    ::ReadIntVector(s, d + 0xc0);
    ::ReadIntVector(s, d + 0xd4);
    EA_IO_ReadInt32(s, d + 0xe8, 1, 0);
    EA_IO_ReadInt32(s, d + 0xec, 1, 0);
    ::FUN_00a85b00(s, d + 0xf0);
    EA_IO_ReadInt32(s, d + 0x110, 1, 0);
    EA_IO_ReadInt32(s, d + 0x114, 1, 0);
    EA_IO_ReadInt32(s, d + 0x118, 1, 0);
    s->ReadBytes(d + 0x120, 0xc);
    EA_IO_ReadInt32(s, d + 0x12c, 1, 0);
    EA_IO_ReadInt32(s, d + 0x130, 1, 0);
    EA_IO_ReadUint64(s, d + 0x138, 1, 0);
    EA_IO_ReadUint64(s, d + 0x140, 1, 0);
    EA_IO_ReadInt32(s, d + 0x148, 1, 0);
}

// @ 0x00ab22f0
void RibbonBase_s00ab22f0::FUN_00ab22f0(IRes* mgr)
{
    float local = 1e-6f;
    const float* pf = &mpDesc->mRateCurveTime;
    if (!(mpDesc->mRateCurveTime > local))
        pf = &local;
    mdInvRateCurveTime = 1.0 / *pf;

    mParamAltitudeRange = mpDesc->mAltitudeRange;
    mFrameStart = mpDesc->mFrameStart;

    if (mpDesc->Flag(24)) {
        mDirection = mpDesc->mDirection;
        mWorldTransform.InverseTransformPoint(mDirection);
        mfDirectionW = 1.0f;
    } else {
        mDirection = *(const Vector3_s00ab22f0*)&::EA::Swarm::kVectorZero;
        mfDirectionW = 0.0f;
    }

    CopyBoxUL_s00ab22f0(mEmissionVolume, mpDesc->mEmitVolume);

    mfMaxParticleSize = mpDesc->mSizeCurve.mpBegin[0];
    for (uint32_t i = 1; i < mpDesc->mSizeCurve.size(); ++i) {
        float v = mpDesc->mSizeCurve.mpBegin[i];
        if (v > mfMaxParticleSize)
            mfMaxParticleSize = v;
    }

    AssignMapRef_s00ab22f0(mpForceMap, mgr, mpDesc->mForceMapID.mIdA, mpDesc->mForceMapID.mIdB);
    AssignMapRef_s00ab22f0(mpEmitRateMap, mgr, mpDesc->mEmitRateMapID.mIdA, mpDesc->mEmitRateMapID.mIdB);
    AssignMapRef_s00ab22f0(mpEmitColorMap, mgr, mpDesc->mEmitColorMapID.mIdA, mpDesc->mEmitColorMapID.mIdB);

    if (mpForceMap) {
        mpForceMap->Init();
        mbForceMapInWorldSpace = mpForceMap->Query();
    }
    if (mpEmitRateMap) {
        mpEmitRateMap->Init();
        mbEmitMapInWorldSpace = mpEmitRateMap->Query();
    }
    if (mpEmitColorMap) {
        mpEmitColorMap->Init();
        mbEmitColorMapInWorldSpace = mpEmitColorMap->Query();
    }

    mSurfaceRecs.erase(mSurfaceRecs.mpBegin, mSurfaceRecs.mpEnd);

    EffectListVector_s00ab22f0* effects = &mpDesc->mEffectList;
    if (effects->mpBegin != effects->mpEnd) {
        int count = 0;
        int total = 0;
        BuildSurfaceRecs_s00ab22f0(mgr, effects, &mSurfaceRecs, &count, &total, &mbHaveSurfacePin);
        mbAttached = false;
        mSurfaceStateData.resize(count);
    } else {
        mSurfaceStateData.resize(0);
        mbHaveSurfacePin = false;
    }
}

// ---- support for the migrated ribbon functions of s00ab22f0 ----
typedef ::rw::math::fpu::Vector3Template<float, 0> RibbonVec3_s00ab22f0;
static inline RibbonVec3_s00ab22f0 MakeVec3_s00ab22f0(float x, float y, float z)
{
    RibbonVec3_s00ab22f0 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}
// 32-byte record copied from the description at +0x110
struct RibbonBlock_s00ab22f0 {
    uint64_t mId;            // +0x00
    uint8_t  mKind;          // +0x08
    uint8_t  mType;          // +0x09
    uint16_t mField0a;
    uint32_t mField0c;
    uint32_t mField10;
    uint32_t mField14;
    uint64_t mOtherId;       // +0x18
};
struct RibbonDesc_s00ab22f0 {
    uint32_t mPad00[2];
    uint32_t mFlags;         // +0x08
    uint8_t  mPad0c[0x110 - 0x0c];
    RibbonBlock_s00ab22f0 mBlock;   // +0x110
    bool Flag(int bit) const { return (mFlags >> bit) & 1; }
};
struct RibbonPart0_s00ab22f0 { void* mField00; };
struct RibbonPart4_s00ab22f0 { void* mField04; };
struct RibbonObject_s00ab22f0 : RibbonPart0_s00ab22f0, RibbonPart4_s00ab22f0 { };   // RibbonView sits at +0x08
struct IRibbonSource_s00ab22f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual char Query(uint64_t id, int kind);               // +0x24
};
struct IRibbonSink_s00ab22f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void SetFlag(int value, int* out);               // +0x10
    virtual void v14();
    virtual void Build(RibbonPart0_s00ab22f0* owner, RibbonBlock_s00ab22f0* block, int* out);      // +0x18
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void BuildAlt(RibbonPart4_s00ab22f0* owner, RibbonBlock_s00ab22f0* block, int* out);   // +0x2c
};
struct IRibbonHost_s00ab22f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual IRibbonSink_s00ab22f0* GetSink();                // +0x20
    virtual void v24(); virtual void v28();
    virtual int GetId();                                     // +0x2c
};
struct IRibbonContext_s00ab22f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10();
    virtual IRibbonSource_s00ab22f0* GetSource();            // +0x14
};
struct RibbonView_s00ab22f0 {
    uint8_t                mPad00[0x1c];
    RibbonDesc_s00ab22f0*  mDesc;        // +0x1c
    uint8_t                mPad20[4];
    IRibbonHost_s00ab22f0* mHost;        // +0x24
    int                    mHostId;      // +0x28
    uint8_t                mPad2c[0x98 - 0x2c];
    RibbonVec3_s00ab22f0   mLower;       // +0x98
    RibbonVec3_s00ab22f0   mUpper;       // +0xa4
    uint8_t                mPadb0[0x1d0 - 0xb0];
    uint64_t               mId;          // +0x1d0
    uint8_t                mPad1d8[0x228 - 0x1d8];
    int                    mField228;
    int                    mField22c;
    int                    mField230;
    uint8_t                mKind;        // +0x234
    void FUN_00ab26a0(IRibbonHost_s00ab22f0* host, IRibbonContext_s00ab22f0* ctx, int unused3);   // 0x00ab26a0
};

// @ 0x00ab26a0
void RibbonView_s00ab22f0::FUN_00ab26a0(IRibbonHost_s00ab22f0* host, IRibbonContext_s00ab22f0* ctx, int unused3)
{
    const uint64_t kNoId = (uint64_t)-1;

    mHost = host;
    int id = host->GetId();
    float big = DAT_01565620;
    mHostId = id;
    mLower = MakeVec3_s00ab22f0(big, big, big);
    mUpper = MakeVec3_s00ab22f0(-big, -big, -big);
    ((RibbonBase_s00ab22f0*)((char*)this - 8))->FUN_00ab22f0((IRes*)ctx);

    IRibbonSource_s00ab22f0* source = ctx->GetSource();
    IRibbonSink_s00ab22f0* sink = host->GetSink();
    if (sink == 0)
        return;

    RibbonBlock_s00ab22f0 block = mDesc->mBlock;
    if (mId != kNoId)
        block.mId = mId;

    if (mDesc->Flag(21)) {
        block.mKind = 9;
        if (block.mType == 0x0f)
            block.mKind = source->Query(block.mOtherId, 9);
        sink->BuildAlt((RibbonObject_s00ab22f0*)((char*)this - 8), &block, &mField228);
    } else {
        block.mKind = 0;
        if (block.mType == 0x0f) {
            if (block.mOtherId != kNoId && mId != kNoId) {
                block.mOtherId = mId;
                block.mId = mDesc->mBlock.mId;
            }
            block.mKind = source->Query(block.mId, 0);
        }
        sink->Build((RibbonObject_s00ab22f0*)((char*)this - 8), &block, &mField22c);
    }
    sink->SetFlag(block.mKind, &mField230);
    mKind = block.mKind;
}

extern "C" float DAT_01485720;
// @ 0x00ab2a50
EA::Swarm::cRibbonDescription::cRibbonDescription()
    : mFlags(0), mLife(2.0f, 2.0f),
      mTaper(0.0f), mFade(0.0f), mAlphaDecay(0.0f),
      mSegmentCount(50), mSegmentLength(0.066f),
      mTileUV(-1), mSlipCurveSpeed(-999.0f), mSlipUVSpeed(0.0f), mUVRepeat(1.0f),
      mDirectionalForce(gRibbonDefaultForce), mWindStrength(0.0f), mGravityStrength(0.0f),
      mColorMap((uint64_t)-1), mForceMap((uint64_t)-1), mMapRepulse(0.0f)
{
    uint32_t& flags = mFlags;
    flags |= 0x88;
    mColor.push_back(cSPVector3(1.0f, 1.0f, 1.0f));
    mLengthColor.push_back(cSPVector3(1.0f, 1.0f, 1.0f));
    mAlpha.push_back(1.0f);
    mLengthAlpha.push_back(1.0f);
    mEdgeColor.push_back(cSPVector3(1.0f, 1.0f, 1.0f));
    mEdgeAlpha.push_back(1.0f);
    mStartEdgeAlpha.push_back(1.0f);
    mEndEdgeAlpha.push_back(1.0f);
    mWidth.push_back(1.0f);
    mOffset.push_back(0.0f);
}

struct RibbonTiling_s00ab22f0 {
    char  mPad0[0x110];
    int   mField110;
    char  mPad114[0x11c - 0x114];
    float mField11c;
};

struct RibbonQuadWriter_s00ab22f0 {
    char                    mPad0[0x14];
    RibbonTiling_s00ab22f0* mDesc;
    char                    mPad18[0x38 - 0x18];
    int                     mNumSegments;
    char                    mPad3c[0x40 - 0x3c];
    float                   mField40;
    char                    mPad44[0x12c - 0x44];
    uint8_t                 mField12c;
    uint8_t                 mField12d;
    uint8_t                 mField12e;

    // Writes one quad (4 vertices: position, uv, colour) and returns the buffer advanced by 4 * stride.
    char* FUN_00ab3100(char* buffer, int segment, int stride, float v,
                       ::cSPVector3 p1, ::cSPVector3 p0, ::cSPVector3 p2, ::cSPVector3 p3,
                       uint32_t c1, uint32_t c0, uint32_t c2, uint32_t c3);   // 0x00ab3100
};

// @ 0x00ab3100
char* RibbonQuadWriter_s00ab22f0::FUN_00ab3100(char* buffer, int segment, int stride, float v,
                                               ::cSPVector3 p1, ::cSPVector3 p0, ::cSPVector3 p2, ::cSPVector3 p3,
                                               uint32_t c1, uint32_t c0, uint32_t c2, uint32_t c3)
{
    RibbonTiling_s00ab22f0* desc = mDesc;
    float du;
    float u;
    if (desc->mField110 <= 0) {
        du = 1.0f / (float)mNumSegments;
        u = (float)segment * du;
    } else if (desc->mField110 == 1) {
        du = 1.0f;
        u = 0.0f;
    } else {
        du = 1.0f / (float)desc->mField110;
        u = (float)(segment % desc->mField110) * du;
    }
    u = desc->mField11c * u + mField40;

    int posOffset = mField12c;
    int colorOffset = mField12d;
    int uvOffset = mField12e;

    char* p = buffer + posOffset;
    *(::cSPVector3*)p = p0;
    p += stride;
    *(::cSPVector3*)p = p1;
    p += stride;
    *(::cSPVector3*)p = p2;
    p += stride;
    *(::cSPVector3*)p = p3;

    du += u;
    p = buffer + uvOffset;
    ((float*)p)[0] = u;
    ((float*)p)[1] = v;
    p += stride;
    ((float*)p)[0] = u;
    ((float*)p)[1] = v + 0.5f;
    p += stride;
    ((float*)p)[0] = du;
    ((float*)p)[1] = v + 0.5f;
    p += stride;
    ((float*)p)[0] = du;
    ((float*)p)[1] = v;

    p = buffer + colorOffset;
    *(uint32_t*)p = c0;
    p += stride;
    *(uint32_t*)p = c1;
    p += stride;
    *(uint32_t*)p = c2;
    p += stride;
    *(uint32_t*)p = c3;
    return buffer + stride * 4;
}

}  // namespace SP

struct Vec3;
Vec3* CopyVec3Range(Vec3* first, Vec3* last, Vec3* dest);
__forceinline void* CopyVec3Range(void* first, void* last, void* dst) { return CopyVec3Range((Vec3*)first, (Vec3*)last, (Vec3*)dst); }
// ---- remaining functions of this address range, migrated from match/slices ----
// Their notes (and, for the byte-exact ones, their full source) live in the row files beside this .cpp.
// 0x00ab18d0 -- EA::Swarm::cParticlesEffect::ApplyEffect (match/slices/s00ab1400); definition below with its marker
// @ 0x00ab22f0  -- RibbonBase::FUN_00ab22f0 (match/slices/s00ab22f0)
// 0x00ab3370 -- EA::Swarm::cRibbonEffect quad streaming (match/slices/s00ab3370); definition below with its marker
// 0x00ab7720 -- ribbon quad/strip builders (match/slices/s00ab7720); definitions below with their markers
// 0x00ab86d0 -- ribbon strip builder (match/slices/s00ab7720); definitions below with their markers
// @ 0x00ab9220  -- FUN_00ab9220 (match/slices/s00ab9220)
// @ 0x00ab9270  -- dtor@Big (match/slices/s00ab9220)
// 0x00ab9320 -- cTransform-pair setter (match/slices/s00ab9220); definition below with its marker
extern "C" char kEastlAllocFile[];
extern "C" char g_13f2194[];
extern "C" char g_1459638[];
extern "C" char g_145963c[];
extern "C" char g_1459678[];
struct V3_s00ab9220 { float x, y, z; };
typedef V3_s00ab9220 V3;
struct V2_s00ab9220 { float x, y; };
typedef V2_s00ab9220 V2;
extern float g_1459634;
extern const float g_1485720;
extern V2 g_16797c0;
extern V3 g_1679790;
struct M3Assign { char m[0x24]; __forceinline void Assign(const void* src) { ((Matrix33_t*)this)->Assign(*(const Matrix33_t*)src); } };
extern "C" char g_1565734[];
struct Cfg {
    int   m000, m004, m008, m00C, m010, m014, m018, m01C, m020, m024;
    int   m028, m02C, m030, m034, m038, m03C, m040;
    float m044;
    char  pad048[0x0E8 - 0x048];
    int   m0E8;
    float m0EC;
    float m0F0[8];
    char  pad110[0x114 - 0x110];
    float m114, m118;
    char  pad11C[0x138 - 0x11C];
    int   m138, m13C, m140, m144;
};
struct V12_s00ab9220 {
    V3_s00ab9220* mBegin;
    V3_s00ab9220* mEnd;
    V3_s00ab9220* mCap;
    int   m01C;
    void* mInline;
    __declspec(noinline) void reserve(unsigned n);
    void  insert_n(V3_s00ab9220* pos, unsigned n, const V3_s00ab9220& v);
    V3_s00ab9220* insert_one(V3_s00ab9220* pos, const V3_s00ab9220& v);
    void  resize(unsigned n, const V3_s00ab9220& v);
    V3_s00ab9220* erase(V3_s00ab9220* first, V3_s00ab9220* last);
};
struct V12 {
    V3*   mBegin; V3* mEnd; V3* mCap; int m01C; void* mInline;
    __declspec(noinline) void reserve(unsigned n);
    void insert_n(V3* pos, unsigned n, const V3& v);
    void insert_one(V3* pos, const V3& v);
    void resize(unsigned n, const V3& v);
    V3* erase(V3* first, V3* last);
};
struct VF {
    float* mBegin; float* mEnd; float* mCap; int m01C; void* mInline;
    void insert_n(float* pos, unsigned n, const float& v);
    __declspec(noinline) void reserve_f(unsigned cap);
};
struct Big {
    void* m000; void* m004; void* m008; int m00C;
    char b010, b011, b012, pad013;
    int m014, m018;
    char pad01C[0x134 - 0x01C];
    V12 mVec134;
    char pad148[0x53C - 0x148];
    int m53C;
    char pad540[0x54C - 0x540];
    int m54C;
    char pad550[0x570 - 0x550];
    int m570;
    char pad574[0x580 - 0x574];
    int m580;
    char pad584[0x6D4 - 0x584];
    int m6D4, m6D8, m6DC, m6E0;
    void dtor();
    void Init(int* a2, int* a3, int unused3);
    char* base() { return (char*)this; }
};
static __forceinline int vcall_i(void* o, int off)
{
    void** vt = *(void***)o; void* f = vt[off / 4];
    return ((int(__thiscall*)(void*))f)(o);
}
static __forceinline int vcall_ii(void* o, int off, int a, int b)
{
    void** vt = *(void***)o; void* f = vt[off / 4];
    return ((int(__thiscall*)(void*, int, int))f)(o, a, b);
}
static __forceinline int vcall_iii(void* o, int off, int a, int b, int c)
{
    void** vt = *(void***)o; void* f = vt[off / 4];
    return ((int(__thiscall*)(void*, int, int, int))f)(o, a, b, c);
}
static __forceinline int vcall_p1(void* o, int off, void* a)
{
    void** vt = *(void***)o; void* f = vt[off / 4];
    return ((int(__thiscall*)(void*, void*))f)(o, a);
}
static __forceinline int vcall_ptr(void* o, int off, void* a, void* b)
{
    void** vt = *(void***)o; void* f = vt[off / 4];
    return ((int(__thiscall*)(void*, void*, void*))f)(o, a, b);
}
static __forceinline int vcall_ptr(void* o, int off, void* a, void* b, void* c)
{
    void** vt = *(void***)o; void* f = vt[off / 4];
    return ((int(__thiscall*)(void*, void*, void*, void*))f)(o, a, b, c);
}
struct Mat3x3 { V3 r0, r1, r2; };
struct cSPTransformOps {
    uint16_t mFlags; uint16_t mModificationCount;
    V3 mTranslation; float mScale; Mat3x3 mRotation;
    __forceinline cSPTransformOps* Assign(const void* src) { return (cSPTransformOps*)&(*(cSPTransform*)this = *(const cSPTransform*)src); }
};
extern Mat3x3 g_1679888;
extern V3 g_16797dc;
extern "C" void* CopyElem38(void* self, void* a, const void* src) throw(...);  // 0x007d5590
__forceinline void* FUN_007d5590(void* out, const void* a, const void* b) { return CopyElem38(out, (void*)a, b); }
struct SwarmXformPair {
    char pad00[0x10]; Cfg* mCfg;
    char pad14[0x60 - 0x14];
    V3 mPoint; V3 mVector;
    cSPTransformOps mWorld; cSPTransformOps mLocal;
    void FUN_00ab9320(const void* a2, const void* a3);
};
struct il2c_so3_s00ab9320 { int m0; int m1; int m2; };
extern "C" unsigned char g_016797dc[];
extern "C" unsigned char g_016797e0[];
extern "C" unsigned char g_016797e4[];
extern "C" unsigned char g_01679888[];
// @ 0x00ab9320
void SwarmXformPair::FUN_00ab9320(const void* a2, const void* a3)
{
    if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)mCfg + 8) >> 13) & (unsigned char)1) != (unsigned char)0) {
        int v_l56[14];
        int t1011 = (int)((int(__cdecl*)(...))&FUN_007d5590)((unsigned int)&v_l56, a2, a3);
        ((cSPTransform*)(((int)&*(int*)((char*)this + 120))))->operator=(*(cSPTransform const*)t1011);
        memcpy((void*)((int)&*(int*)((char*)this + 196)), (const void*)(int)g_01679888, 36);
        *(float*)((char*)this + 192) = 1.0f;
        *(il2c_so3_s00ab9320*)((char*)this + 180) = *(il2c_so3_s00ab9320*)g_016797dc;
        *(unsigned short*)((char*)this + 176) = (unsigned short)(0);
        *(unsigned short*)((char*)this + 178) = (unsigned short)(0);
    } else {
        ((cSPTransform*)(((int)&*(int*)((char*)this + 120))))->operator=(*(cSPTransform const*)a2);
        ((cSPTransform*)(((int)&*(int*)((char*)this + 176))))->operator=(*(cSPTransform const*)a3);
    }
    *(il2c_so3_s00ab9320*)((char*)this + 96) = *(il2c_so3_s00ab9320*)((char*)this + 124);
    int t1045 = (int)&*(int*)((char*)this + 140);
    *(il2c_so3_s00ab9320*)((char*)(((int)&*(int*)((char*)this + 108)))) = *(il2c_so3_s00ab9320*)t1045;
}
// @ 0x00ab9410  -- reserve@V12 (match/slices/s00ab9220)
// @ 0x00ab9550  -- insert_n@V12 (match/slices/s00ab9220)
// The ribbon effect and its members. The interfaces list only their first virtual.
struct RibbonVector2 {
    float x, y;
    RibbonVector2(const V2& v) : x(v.x), y(v.y) {}
};
struct RibbonVector3 {
    float x, y, z;
    RibbonVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    RibbonVector3(const V3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct RibbonPoint {
    float x, y, z;
    RibbonPoint() {}
    RibbonPoint(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
struct RibbonBounds {
    RibbonVector3 mMinimum;
    RibbonVector3 mMaximum;
    // An empty box: every point added to it moves both corners.
    void SetEmpty(float bound)
    {
        (RibbonPoint&)mMinimum = RibbonPoint(bound, bound, bound);
        (RibbonPoint&)mMaximum = RibbonPoint(-bound, -bound, -bound);
    }
    RibbonBounds() : mMinimum(0.0f, 0.0f, 0.0f), mMaximum(0.0f, 0.0f, 0.0f) {}
};
struct RibbonTransform {
    unsigned short mFlags;                      // +0x00
    unsigned short mModificationCount;          // +0x02
    RibbonVector3 mTranslation;                 // +0x04
    float mScale;                               // +0x10
    Matrix33_t mRotation;                       // +0x14
    RibbonTransform() : mFlags(0), mModificationCount(0), mTranslation(g_16797dc), mScale(1.0f)
    {
        mRotation.Assign((const Matrix33_t&)g_1679888);
    }
};
// eastl::fixed_vector: the elements start out in the buffer that follows the vector.
template <typename T, int kCount>
struct RibbonFixedVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator;
    void* mpPoolBegin;
    int mPad14;
    char mBuffer[kCount * sizeof(T)];
    RibbonFixedVector()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = (T*)mpPoolBegin;
        mpCapacity = mpBegin + kCount;
    }
};
struct RibbonStreamer {
    virtual void StreamTextureParticles(void* renderer);
};
// The interfaces the ribbon talks to; only the slots used here have names.
struct RibbonMap {
    virtual int AddRef(); virtual int Release(); virtual void Start(); virtual void Finish();
    virtual unsigned ModificationCount(); virtual void GetBounds(void*) const; virtual bool PointInMap(const V3&) const;
    virtual bool InWorldSpace() const;          // +0x1c
};
struct RibbonRenderer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual int GetVertexOffsets(int format, unsigned char* offsets);                                   // +0x10
    virtual int GetFormat(const void* wanted);                                                          // +0x14
    virtual void AddTextureParticles(RibbonStreamer* streamer, const void* slot, int* id);              // +0x18
};
struct RibbonWorld {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c();
    virtual RibbonRenderer* GetRenderer();      // +0x20
    virtual void v24(); virtual void v28();
    virtual void* GetGlobalParams();            // +0x2c
};
struct RibbonResources {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20();
    virtual int GetPreferredMaterialFormat(unsigned __int64 id, int format);                            // +0x24
};
struct RibbonManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual RibbonResources* GetResources();    // +0x14
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual RibbonMap* GetMap(unsigned __int64 id);                                                     // +0x8c
};
struct RibbonComponent {
    virtual void Init(RibbonWorld* world, RibbonManager* manager, void* params);
};
struct RibbonRefCount {
    int mnRefCount;
    RibbonRefCount() : mnRefCount(0) {}
    virtual ~RibbonRefCount() {}
};
struct RibbonComponentBase : RibbonComponent, RibbonRefCount {
    RibbonComponentBase() {}
};
class cRibbonEffect_s00ab9220 : public RibbonStreamer, public RibbonComponentBase {
public:
    bool mStarted;                              // +0x010
    bool mIsVisible;                            // +0x011
    bool mBufferFull;                           // +0x012
    ::SP::EA::Swarm::cRibbonDescription* mDesc; // +0x014
    RibbonRenderer* mRenderer;                  // +0x018
    void* mGlobalParams;                        // +0x01c
    double mOverallTime;                        // +0x020
    float mAge;                                 // +0x028
    float mLife;                                // +0x02c
    float mInvLife;                             // +0x030
    float mMaxWidth;                            // +0x034
    int mNumSegments;                           // +0x038
    float mOffsetCurveSlip;                     // +0x03c
    float m040;                                 // +0x040
    float m044;                                 // +0x044 (-999: none)
    float m048;                                 // +0x048
    RibbonBounds mBoundingBox;                  // +0x04c
    RibbonVector3 mLocation;                    // +0x064
    RibbonVector3 mRight;                       // +0x070
    RibbonTransform mSourceTransform;           // +0x07c
    RibbonTransform mRigidTransform;            // +0x0b4
    unsigned short mRenderCount;                // +0x0ec
    unsigned short mLastRenderCount;            // +0x0ee
    RibbonVector3 mLastLocation;                // +0x0f0
    float mCurrentAlphaScale;                   // +0x0fc
    float mCurrentSizeScale;                    // +0x100
    RibbonVector2 mLODAlphaScale;               // +0x104
    RibbonVector2 mLODSizeScale;                // +0x10c
    float mAlphaScale;                          // +0x114
    float mSizeScale;                           // +0x118
    RibbonVector3 mColorScale;                  // +0x11c
    int mTextureParticlesID;                    // +0x128
    unsigned char mOffsets[4];                  // +0x12c
    unsigned char mCurrentFormat;               // +0x130
    RibbonFixedVector<V3, 84> mPositionHistory;       // +0x134
    RibbonFixedVector<V3, 2> mRightHistory;           // +0x53c
    float m56c;                                       // +0x56c
    RibbonFixedVector<float, 84> mPositionHistoryDecay;   // +0x570
    ::EA::AutoRefCount<RibbonMap> mEmitMap;     // +0x6d8
    ::EA::AutoRefCount<RibbonMap> mEmitColorMap; // +0x6dc
    bool m6e0;                                  // +0x6e0
    bool m6e1;                                  // +0x6e1
    cRibbonEffect_s00ab9220(void* desc);
    virtual ~cRibbonEffect_s00ab9220();
    virtual void StreamTextureParticles(void* renderer);
    virtual void Init(RibbonWorld* world, RibbonManager* manager, void* params);
};
// @ 0x00ab9720
cRibbonEffect_s00ab9220::cRibbonEffect_s00ab9220(void* desc)
    : mStarted(false), mIsVisible(true), mBufferFull(false), mDesc((::SP::EA::Swarm::cRibbonDescription*)desc), mRenderer(0), mGlobalParams(0),
      mAge(0.0f), mLife(0.0f), mInvLife(0.0f), mMaxWidth(0.0f), mNumSegments(0), mOffsetCurveSlip(0.0f),
      m040(0.0f), m044(-999.0f), m048(1.0f), mLocation(0.0f, 0.0f, 0.0f), mRight(1.0f, 0.0f, 0.0f),
      mRenderCount(0), mLastRenderCount(0), mLastLocation(g_16797dc), mCurrentAlphaScale(1.0f), mCurrentSizeScale(1.0f),
      mLODAlphaScale(g_16797c0), mLODSizeScale(g_16797c0), mAlphaScale(1.0f), mSizeScale(1.0f), mColorScale(g_1679790),
      mTextureParticlesID(-1), mCurrentFormat(0), m56c(0.0f), m6e0(false), m6e1(false)
{
}
extern "C" float g_1565760;              // the bound an empty box starts from
static inline double RandomInRange(double lo, double hi)
{
    const double v = sRandom.RandomDoubleUniform() * (hi - lo) + lo;
    if (v >= hi) return hi;
    if (lo > v) return lo;
    return v;
}
static inline float RandomLife(const ::SP::EA::Swarm::cRibbonLife& life) { return (float)RandomInRange(life.mMin, life.mMax); }
static __forceinline bool HasRibbonFlag(const ::SP::EA::Swarm::cRibbonDescription* desc, int bit) { return ((desc->mFlags >> bit) & 1) != 0; }
// @ 0x00ab9a40
void cRibbonEffect_s00ab9220::Init(RibbonWorld* world, RibbonManager* manager, void* params)
{
    mRenderer = world->GetRenderer();
    void* const globalParams = world->GetGlobalParams();
    const float bound = g_1565760;
    mGlobalParams = globalParams;
    mBoundingBox.SetEmpty(bound);
    mAge = 0.0f;
    mLife = RandomLife(mDesc->mLife);
    mInvLife = 1.0f / mLife;
    mNumSegments = mDesc->mSegmentCount;

    ((V12_s00ab9220*)&mPositionHistory)->reserve(mDesc->mSegmentCount + 1);
    ((VF*)&mPositionHistoryDecay)->reserve_f(mDesc->mSegmentCount + 1);
    if (HasRibbonFlag(mDesc, 6))
        ((V12_s00ab9220*)&mRightHistory)->reserve(mDesc->mSegmentCount + 1);
    else
        ((V12_s00ab9220*)&mRightHistory)->reserve(2);

    mMaxWidth = mDesc->mSegmentLength;
    for (unsigned i = 0; i < mDesc->mWidth.size(); ++i) {
        if (mDesc->mWidth[i] > mMaxWidth)
            mMaxWidth = mDesc->mWidth[i];
    }
    mMaxWidth *= 0.5f;

    if (mDesc->mForceMap != (uint64_t)-1)
        mEmitMap = manager->GetMap(mDesc->mForceMap);
    if (mDesc->mColorMap != (uint64_t)-1)
        mEmitColorMap = manager->GetMap(mDesc->mColorMap);
    if (mEmitMap) {
        mEmitMap->Start();
        m6e0 = mEmitMap->InWorldSpace();
    }
    if (mEmitColorMap) {
        mEmitColorMap->Start();
        m6e1 = mEmitColorMap->InWorldSpace();
    }

    RibbonRenderer* const renderer = world->GetRenderer();
    if (mDesc->mSlipCurveSpeed == -999.0f)
        m044 = -999.0f;
    else
        m044 = fmodf(mDesc->mSlipCurveSpeed, 1.0f) * 30.0f;
    m048 = mDesc->mSlipUVSpeed * 30.0f / mDesc->mSegmentCount;
    m56c = mDesc->mAlphaDecay * 30.0f;

    if (renderer) {
        ::SP::EA::Swarm::cRibbonTextureSlot texture(mDesc->mTexture);
        if (HasRibbonFlag(mDesc, 12))
            texture.mDrawMode = (unsigned char)mRenderer->GetFormat(g_1565734);
        else
            texture.mDrawMode = 0;
        if (texture.mDrawInfoType == 0xf)
            texture.mDrawMode = (unsigned char)manager->GetResources()->GetPreferredMaterialFormat(texture.mTexture, texture.mDrawMode);
        renderer->AddTextureParticles(this, &texture, &mTextureParticlesID);
        renderer->GetVertexOffsets(texture.mDrawMode, mOffsets);
        mCurrentFormat = texture.mDrawMode;
    }
}
// @ 0x00ab9e00  -- FUN_00ab9e00 (match/slices/s00ab9220)
// @ 0x00ab9e40  -- (match/slices/s00ab9220)
void V12::insert_one(V3* pos, const V3& v)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1020;
    int t1022;
    int t1029;
    int t1030;
    int t9;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1037;
    int t1039;
    int t1040;
    int t1044;
    int t1045;
    int t1046;
    int t1049;
    int t26;
    int t27;
    t1003 = (int)this;
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)&v;
        if ((unsigned int)((int)&v) >= (unsigned int)((int)pos)) {
            if ((unsigned int)((int)&v) < (unsigned int)(t1004)) {
                t1008 = (int)((int)&v + (int)12);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_s1 = (char*)(t1004) - 12;
            *(float*)((char*)(t1004)) = (float)(*(float*)(il2c_s1));
            *(float*)((char*)(t1004) + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)(t1004) + 8) = (float)(*(float*)(il2c_s1 + 8));
        }
        t1009 = (int)(*(int*)((char*)(t1003) + 4));
        t1010 = (int)(t1009 + (int)(-12));
        if (t1010 != (int)pos) {
            do {
                t1010 = (int)(t1010 - (int)12);
                t1011 = (int)(*(int*)((char*)(t1010)));
                t1009 = (int)(t1009 - (int)12);
                *(int*)((char*)(t1009)) = (int)(t1011);
                t1012 = (int)(*(int*)((char*)(t1010) + 4));
                *(int*)((char*)(t1009) + 4) = (int)(t1012);
                t1013 = (int)(*(int*)((char*)(t1010) + 8));
                *(int*)((char*)(t1009) + 8) = (int)(t1013);
            } while (t1010 != (int)pos);
        }
        *(int*)((char*)((int)pos)) = (int)(((int)(*(int*)((char*)(t1008)))));
        *(int*)((char*)((int)pos) + 4) = (int)(((int)(*(int*)((char*)(t1008) + 4))));
        *(int*)((char*)((int)pos) + 8) = (int)(((int)(*(int*)((char*)(t1008) + 8))));
        *(int*)((char*)(t1003) + 4) += (int)12;
        return;
    }
    t1020 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1022 = (int)(t1020);
    t1029 = (int)(t1022 / (int)12);
    if (t1029 != (int)0) {
        t1030 = (int)(t1029 + t1029);
    } else {
        t1030 = (int)((int)1);
    }
    if (t1030 != (int)0) {
        t9 = (int)(t1030 * (int)2);
        t1031 = (int)(t1030 + t9);
        t1032 = (int)(t1031 + t1031);
        t1033 = (int)(t1032 + t1032);
        t1034 = (int)::operator new[]((unsigned int)t1033, "EASTL", 0, 0, kEastlAllocFile, 209);
        t1037 = (int)(t1034);
    } else {
        t1037 = (int)((int)0);
    }
    t1039 = (int)(*(int*)((char*)(t1003)));
    t1040 = (int)CopyVec3Range((V3*)t1039, pos, (V3*)t1037);
    if (t1040 != (int)0) {
        *(float*)((char*)(t1040)) = (float)(*(float*)((char*)((int)&v)));
        *(float*)((char*)(t1040) + 4) = (float)(*(float*)((char*)((int)&v) + 4));
        *(float*)((char*)(t1040) + 8) = (float)(*(float*)((char*)((int)&v) + 8));
    }
    t1045 = (int)(t1040 + (int)12);
    t1044 = (int)(*(int*)((char*)(t1003) + 4));
    t1046 = (int)CopyVec3Range(pos, (V3*)t1044, (V3*)t1045);
    t1049 = (int)(t1046);
    {
        int old = (int)(*(int*)((char*)t1003));
        if (old != 0) {
            if (old != (int)*(int*)((char*)t1003 + 16))
                ::operator delete[]((void*)old);
        }
    }
    t26 = (int)(t1030 * (int)2);
    *(int*)((char*)(t1003)) = (int)(t1037);
    t27 = (int)(((int)(t1030 + t26)) * (int)4);
    *(int*)((char*)(t1003) + 4) = (int)(t1049);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1037 + t27)));
    return;
}
// @ 0x00ab9fe0  -- resize@V12 (match/slices/s00ab9220)
// @ 0x00aba040  -- insert_n@VF (match/slices/s00ab9220)
// The message handler's vectors and bounding box ('this' is the sub-object at base+4).
typedef ::cSPVector3 Point_s00abb100;
typedef ::rw::math::fpu::Vector3Template<float, 0> StoredPoint_s00abb100;
struct FillBBox { void FillSix(); };                    // 0x006e6d90, SPEngine/SPGraphicsEffectsRenderer.cpp
struct V3Vec {
  StoredPoint_s00abb100* mBegin; StoredPoint_s00abb100* mEnd; StoredPoint_s00abb100* mCap;
  int pad0c[2];
  int size() const { return (int)(mEnd - mBegin); }
  StoredPoint_s00abb100& operator[](int i) { return mBegin[i]; }
  StoredPoint_s00abb100& back() { return mEnd[-1]; }
  void push_back(const StoredPoint_s00abb100& v) {
    if (mEnd < mCap) {
      StoredPoint_s00abb100* const slot = mEnd++;
      if (slot) {
        slot->x = v.x;
        slot->y = v.y;
        slot->z = v.z;
      }
    } else
      ((V12*)this)->insert_one((V3*)mEnd, (const V3&)v);   // 0x00ab9e40
  }
  void __thiscall Erase(void* b, void* e);              // FUN_009e0480
  void __thiscall Reset(int n);                         // FUN_00ab9f70
};
struct InfoVec {
  void* mBegin; void* mEnd; void* mCap;
  int pad0c[2];
  void __thiscall Erase(void* b, void* e);              // FUN_009e0480
  void Finish(int n, const void* p) { ((V12_s00ab9220*)this)->resize(n, *(const V3_s00ab9220*)p); }   // 0x00ab9fe0
};
struct BoundsBox {
  Point_s00abb100 mn, mx;
  void Expand(const Point_s00abb100& p) {
    if (p.x < mn.x) mn.x = p.x;
    if (p.x > mx.x) mx.x = p.x;
    if (p.y < mn.y) mn.y = p.y;
    if (p.y > mx.y) mx.y = p.y;
    if (p.z < mn.z) mn.z = p.z;
    if (p.z > mx.z) mx.z = p.z;
  }
  void Reset() { ((FillBBox*)this)->FillSix(); }
};
struct BoolVec {
  float* mBegin; float* mEnd; float* mCap;
  int pad0c[2];
  float* erase(float* first, float* last) {
    memcpy(first, last, (char*)mEnd - (char*)last);
    mEnd -= last - first;
    return first;
  }
  void clear() { erase(mBegin, mEnd); }
  void fill(int n, float v) { Resize(n, &v); }
  void Clear() { ((cBoolVec*)this)->EraseAll(); }
  void __thiscall Resize(int n, const float* v);        // FUN_00aba390
};
static __forceinline void BackTransformPoint_s00abb100(const EA::Swarm::cTransform& t, Point_s00abb100& v) {
  v.x -= t.mTranslation.x;
  v.y -= t.mTranslation.y;
  v.z -= t.mTranslation.z;
  if (t.mScale != 1.0f) {
    float inv = 1.0f / t.mScale;
    v.x *= inv;
    v.y *= inv;
    v.z *= inv;
  }
  if (t.mFlags & EA::Swarm::cTransform::kHasRotation) {
    const float* m = (const float*)&t.mRotation;
    Point_s00abb100 r;
    r.x = m[2] * v.z + m[1] * v.y + m[0] * v.x;
    r.y = m[5] * v.z + m[4] * v.y + m[3] * v.x;
    r.z = m[8] * v.z + m[7] * v.y + m[6] * v.x;
    v = r;
  }
}
struct AnalyzerDesc_s00abb100 {
  int m00[2];
  unsigned mFlags;
  bool Flag(int bit) const { return (mFlags >> bit) & 1; }
};
struct Analyzer {
  char pad00[0xe];
  bool m0e;
  char pad0f;
  AnalyzerDesc_s00abb100* mDesc;                        // +0x10
  char pad14[0x34 - 0x14];
  int m34;
  char pad38[0x48 - 0x38];
  BoundsBox mBox;                                       // +0x48
  char pad60[0x6c - 0x60];
  char m6c[0xb0 - 0x6c];
  EA::Swarm::cTransform mXform;                          // +0xb0
  char pade8[0x100 - 0xe8];
  float m100, m104, m108, m10c, m110, m114;
  Point_s00abb100 m118;
  char pad124[0x130 - 0x124];
  V3Vec mPoints;                                        // +0x130
  char pad144[0x538 - 0x144];
  InfoVec mInfo;                                        // +0x538
  char pad54c[0x56c - 0x54c];
  BoolVec mValues;                                      // +0x56c
  void __thiscall Rebuild(float v);                     // FUN_00aba3f0 on (this-4)
  bool __thiscall Handle(int id, const float* data, int count);
};

// @ 0x00abb100  -- filter-chain function (match/slices/s00abb100)
bool __thiscall Analyzer::Handle(int id, const float* data, int count) {
  switch (id) {
    case 4:
      m110 = data[0];
      return true;
    case 1:
      m114 = data[0];
      return true;
    case 5: {
      Point_s00abb100 v;
      v.x = data[0];
      v.y = data[1];
      v.z = data[2];
      m118 = v;
      return true;
    }
    case 0x101:
      m108 = data[1];
      m100 = data[2];
      m10c = data[4];
      m104 = data[5];
      return true;
    case 0xd: {
      int n = count / 3;
      if (mDesc->mFlags & 1) {
        if (n > 0)
          m34 = n - 1;
        else
          m34 = 0;
      }
      if (!(mDesc->mFlags & 1) && n <= 0) {
        mPoints.Erase(mPoints.mBegin, mPoints.mEnd);
        mInfo.Erase(mInfo.mBegin, mInfo.mEnd);
        mValues.Clear();
        ((Analyzer*)((char*)this - 4))->Rebuild(0.0f);
        return true;
      }
      mPoints.Reset(n);
      mBox.Reset();
      for (int i = 0; i < n; ++i) {
        const Point_s00abb100* points = (const Point_s00abb100*)data;
        Point_s00abb100 p(points[i].x, points[i].y, points[i].z);
        BackTransformPoint_s00abb100(mXform, p);
        mPoints[i] = StoredPoint_s00abb100(p);
        mBox.Expand(p);
      }
      m0e = n > m34;
      if (!m0e)
        mPoints.push_back(mPoints.back());
      mValues.clear();
      mValues.fill(mPoints.size(), 1.0f);
      if (mDesc->Flag(6))
        mInfo.Finish(mPoints.size(), m6c);
      else
        mInfo.Finish(2, m6c);
      return true;
    }
  }
  return false;
}
// @ 0x00abb5b0  -- FUN_00abb5b0 (match/slices/s00abb100)
// @ 0x00abb5f0  -- FUN_00abb5f0 (match/slices/s00abb100)

// ---- items of slice s00abb100 begin ----
struct Pair8 { float a, b; };

// @ 0x00abb5b0   install the analysis-object factory table
extern void* g_1676070;
extern void* g_1676078;
extern void* g_167607c;
extern void* g_1676084;
extern int g_1676088;
extern int g_167608c;
void __cdecl FUN_00ab9220(char);            // 0x00ab9220
int* __cdecl FUN_00ab9e00(int);             // 0x00ab9e00
extern void FUN_00abb560();
void FUN_00abb5b0() {
  g_1676070 = (void*)FUN_00ab9220;
  g_1676078 = (void*)FUN_00ab9e00;
  g_167607c = (void*)FUN_00abb560;
  g_1676084 = (void*)SP::FUN_00ab3250;
  g_1676088 = 1;
  g_167608c = 1;
}

// @ 0x00abb5f0   uninitialized_fill_n of an 8-byte element
__declspec(noinline) Pair8* FUN_00abb5f0(Pair8* dst, unsigned int n, const Pair8* val) {
  for (; n > 0; --n, ++dst)
    if (dst) {
      dst->a = val->a;
      dst->b = val->b;
    }
  return dst;
}

void* operator new(unsigned int size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0xf473a0

#define EASTL_ALLOC_H \
  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

#define EALLOC(n) ((n) ? operator new((n), "EASTL", 0, 0, EASTL_ALLOC_H, 0xd1) : 0)
#define EFREE(p) \
  do { if ((p) && ((int*)(p))[-1] != 0) operator delete[](p); } while (0)

// eastl::vector<bool, fixed_vector_allocator<1,16,1,0,1>> storage view (begin/end/cap)
struct cByteVec { cByteVec& Assign(const cByteVec& x); };   // 0x006f6770
struct VBoolRef {
  void* begin; void* end; void* cap;
  void CopyFrom(const VBoolRef& o);
 public: __forceinline void Assign(const VBoolRef* src) { ((cByteVec*)this)->Assign(*(const cByteVec*)src); }
};
inline void VBoolRef::CopyFrom(const VBoolRef& o) {
  int size = (char*)o.end - (char*)o.begin;
  void* mem = EALLOC(size);
  begin = mem;
  end = mem;
  cap = (char*)mem + size;
  unsigned int sz = (char*)o.end - (char*)o.begin;
  void* r = memcpy(mem, o.begin, sz);
  end = (char*)r + sz;
}

// A 0x28-byte record: two flag bytes, two words, then a vector<bool> at +0x10.
struct FilterElem {
  uint8_t a;
  uint8_t b;
  uint32_t pad04;
  uint32_t c;   // +8
  uint32_t d;   // +0xc
  VBoolRef v;      // +0x10
  uint32_t pad[3];
};

// vector<Pair8>: fill-insert helpers (instantiated twice with different element copy routines)
struct VecP8 {
  Pair8* mBegin;
  Pair8* mEnd;
  Pair8* mCap;
  void __thiscall InsertN_A(Pair8* position, unsigned int n, const Pair8& value);  // 0x00abb660
  void __thiscall InsertN_B(Pair8* pos, unsigned int n, const Pair8* val);  // 0x00abb820
  void __thiscall Resize_A(unsigned int n);                           // 0x00abba40
  void __thiscall Erase(Pair8* first, Pair8* last);                         // FUN_00d018d0
};
extern Pair8* __cdecl CopyA(Pair8* first, Pair8* last, Pair8* dest);   // FUN_0099efa0
extern Pair8* __cdecl CopyB(Pair8* first, Pair8* last, Pair8* dest);   // FUN_00838b90
extern void __cdecl CopyFwdA(void* src, Pair8* first, Pair8* last, Pair8* dest, unsigned int n);  // FUN_0076ffd0
extern void __cdecl CopyFwdB(void* src, Pair8* first, Pair8* last, Pair8* dest, unsigned int n);  // FUN_00714bc0
extern void __cdecl CopyBackward(Pair8* first, Pair8* last, Pair8* destEnd);  // FUN_0073fe50
extern void __cdecl FillRange(Pair8* first, Pair8* last, const Pair8* val);   // FUN_00a52da0
extern void __cdecl FillN(Pair8* first, unsigned int n, const Pair8* val); // FUN_006ac440
extern Pair8* FUN_00abb5f0(Pair8* dst, unsigned int n, const Pair8* val);

// The calls that eastl::vector<8-byte element>::insert(position, n, value) makes. The shared uninitialized move takes its
// iterators as wrapper objects and an empty tag, both by value.
struct TrivialTagP8 { TrivialTagP8() {} };
struct PairIteratorP8 {
    Pair8* mIterator;
    explicit PairIteratorP8(Pair8* p) : mIterator(p) {}
};
PairIteratorP8 __cdecl UninitializedMoveP8(PairIteratorP8 first, PairIteratorP8 last, PairIteratorP8 dest, TrivialTagP8); // 0x0076ffd0
void __cdecl FillP8(Pair8* first, Pair8* last, const Pair8& value);              // 0x00a52da0
void __cdecl UninitializedFillNP8(Pair8* first, unsigned int n, const Pair8& value); // 0x006ac440
Pair8* __cdecl UninitializedCopyP8(Pair8* first, Pair8* last, Pair8* dest);       // 0x0099efa0
inline Pair8* UninitializedMovePtrP8(Pair8* first, Pair8* last, Pair8* result)
{
    const PairIteratorP8 i(UninitializedMoveP8(PairIteratorP8(first), PairIteratorP8(last), PairIteratorP8(result), TrivialTagP8()));
    return i.mIterator;
}
inline void UninitializedFillNInlineP8(PairIteratorP8 first, unsigned int n, const Pair8& value, TrivialTagP8)
{
    PairIteratorP8 currentDest(first);
    for (; n > 0; --n, ++currentDest.mIterator) {
        Pair8* const p = currentDest.mIterator;
        if (p) *p = value;
    }
}

// @ 0x00abb660  eastl::vector::DoInsertValues
void __thiscall VecP8::InsertN_A(Pair8* position, unsigned int n, const Pair8& value)
{
    if (n <= (unsigned int)(mCap - mEnd)) {
        if (n > 0) {
            const Pair8 temp = value;
            const unsigned int nExtra = (unsigned int)(mEnd - position);
            Pair8* const pEnd = mEnd;
            if (n < nExtra) {
                UninitializedMovePtrP8(pEnd - n, pEnd, pEnd);
                mEnd += n;
                InsBCopyBackward((InsBE *)position, (InsBE *)(pEnd - n), (InsBE *)pEnd);
                FillP8(position, position + n, temp);
            } else {
                UninitializedFillNP8(pEnd, n - nExtra, temp);
                mEnd += n - nExtra;
                UninitializedMovePtrP8(position, pEnd, mEnd);
                mEnd += nExtra;
                FillP8(position, pEnd, temp);
            }
        }
    } else {
        const unsigned int nPrevSize = (unsigned int)(mEnd - mBegin);
        const unsigned int nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const unsigned int nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        Pair8* const pNewData = (Pair8*)(nNewSize ? operator new(nNewSize * 8, "EASTL", 0, 0, EASTL_ALLOC_H, 0xd1) : 0);
        Pair8* pNewEnd = UninitializedCopyP8(mBegin, position, pNewData);
        UninitializedFillNInlineP8(PairIteratorP8(pNewEnd), n, value, TrivialTagP8());
        pNewEnd = UninitializedCopyP8(position, mEnd, pNewEnd + n);
        if (mBegin && ((int*)mBegin)[-1] != 0) operator delete[](mBegin);
        mBegin = pNewData;
        mEnd = pNewEnd;
        mCap = pNewData + nNewSize;
    }
}

// eastl::vector<pair of floats>::insert(position, n, value); the element is copied float by float.
struct FloatPair {
    float a, b;
    FloatPair(const FloatPair& o) : a(o.a), b(o.b) {}
    FloatPair& operator=(const FloatPair& o) { a = o.a; b = o.b; return *this; }
};
inline void* operator new(unsigned, FloatPair* p) { return p; }
struct FloatPairIter { FloatPair* mpCurrent;
    FloatPairIter() : mpCurrent(0) {} };
struct FloatPairTag {};
FloatPairIter __cdecl FloatPairUninitMove(FloatPair* first, FloatPair* last, FloatPair* dest, FloatPairTag);   // 0x00714bc0
__forceinline void FloatPairFill(FloatPair* first, FloatPair* last, const FloatPair& value) { fill_pair8((Pair8*)first, (Pair8*)last, (const Pair8*)&value); }
__forceinline void FloatPairFillN(FloatPair* first, unsigned n, const FloatPair& value) { FUN_00abb5f0((Pair8*)first, n, (const Pair8*)&value); }
FloatPair* __cdecl UninitCopyVec2(FloatPair* first, FloatPair* last, FloatPair* dest);   // 0x00838b90
struct FloatPairVec { FloatPair *mpBegin, *mpEnd, *mpCapacity; };
static __forceinline FloatPair* FloatPairMoveTail(FloatPair* first, FloatPair* last, FloatPair* dest)
{
    FloatPairTag tag;
    const FloatPairIter i(FloatPairUninitMove(first, last, dest, tag));
    return i.mpCurrent;
}
static inline void FloatPairFillInline(FloatPair* dest, unsigned n, const FloatPair& value)
{
    for (; n > 0; --n, ++dest)
        new (dest) FloatPair(value);
}
static __forceinline void FloatPairInsert(FloatPairVec* v, FloatPair* position, unsigned n, const FloatPair& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const FloatPair temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            FloatPair* const pEnd = v->mpEnd;
            if (n < nExtra) {
                FloatPairMoveTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                InsBCopyBackward((InsBE *)position, (InsBE *)(pEnd - n), (InsBE *)pEnd);
                FloatPairFill(position, position + n, temp);
            } else {
                FloatPairFillN(pEnd, n - nExtra, temp);
                v->mpEnd += n - nExtra;
                FloatPairMoveTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                FloatPairFill(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        FloatPair* const pNewData = (FloatPair*)(nNewSize ? operator new(nNewSize * sizeof(FloatPair), "EASTL", 0, 0, EASTL_ALLOC_H, 0xd1) : 0);
        FloatPair* pNewEnd = UninitCopyVec2(v->mpBegin, position, pNewData);
        FloatPairFillInline(pNewEnd, n, value);
        pNewEnd = UninitCopyVec2(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((int*)v->mpBegin)[-1] != 0)
            operator delete[](v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}
// @ 0x00abb820
void __thiscall VecP8::InsertN_B(Pair8* pos, unsigned int n, const Pair8* val)
{
    FloatPairInsert((FloatPairVec*)this, (FloatPair*)pos, n, *(const FloatPair*)val);
}

// @ 0x00abb9e0   destructor (derived dtor body: frees three arrays, resets vtable)
void __fastcall FUN_006f66d0(int*);
struct StateVec { __forceinline void Destroy() { FUN_006f66d0((int*)this); } };  // FilterChain_StateVector_Destroy
struct FilterChainObj {
  void* vtbl;
  uint32_t pad04[3];
  void* arr10;
  uint32_t pad14[4];
  void* arr24;
  uint32_t pad28[4];
  void* arr38;
  uint32_t pad3c[12];
  StateVec state6c;
  void __fastcall Dtor();
};
void __fastcall FilterChainObj::Dtor() {
  state6c.Destroy();
  EFREE(arr38);
  EFREE(arr24);
  EFREE(arr10);
  vtbl = ((void**)kRefCountBaseVtbl);
}

// @ 0x00abba40
void __thiscall VecP8::Resize_A(unsigned int n) {
  if (n > (unsigned int)(mEnd - mBegin)) {
    uint32_t v[2];
    v[0] = 0;
    v[1] = 0x100;
    InsertN_A(mEnd, n - (mEnd - mBegin), *(Pair8*)v);
    return;
  }
  Erase(mBegin + n, mEnd);
}

class cRefCountedConfig {
public:
    virtual void Slot00() = 0;
    cRefCountedConfig() : mnRefCount(0) {}
    uint32_t mnRefCount;                                       // +0x04
};
struct ConfigArray {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t  mAllocator[2];
    ConfigArray() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
class ConfigObj : public cRefCountedConfig {
public:
    ConfigObj();
    virtual void Slot00();

    bool        mbLoaded;                                       // +0x08
    uint32_t    mnFlags;                                        // +0x0c
    ConfigArray mArray10;                                       // +0x10
    ConfigArray mArray24;                                       // +0x24
    ConfigArray mArray38;                                       // +0x38
    float       mfScale;                                        // +0x4c
    float       mfOffsetX, mfOffsetY, mfOffsetZ;                // +0x50
    uint32_t    mPad5c;                                         // +0x5c
    uint32_t    mnFirstID;                                      // +0x60
    uint32_t    mnSecondID;                                     // +0x64
    uint16_t    mnCount;                                        // +0x68
    ConfigArray mArray6c;                                       // +0x6c
    ConfigArray mArray80;                                       // +0x80
    ConfigArray mArray94;                                       // +0x94
    ConfigArray mArrayA8;                                       // +0xa8
    ConfigArray mArrayBC;                                       // +0xbc
    ConfigArray mArrayD0;                                       // +0xd0
};
// @ 0x00abbaa0
ConfigObj::ConfigObj()
    : mbLoaded(false), mnFlags(0), mfScale(2.0f), mfOffsetX(0.0f), mfOffsetY(0.0f), mfOffsetZ(0.0f),
      mnFirstID(0xffffffff), mnSecondID(0xffffffff), mnCount(0)
{
}

// ---------------------------------------------------------------------------
// Stream (de)serialization helpers.
__forceinline int io_ReadInt32(EA::IO::IStream* s, void* dst, int count, int flags) { return ::EA::IO::ReadInt32(s, (int*)dst, count, flags); }   // 0x93a780

// @ 0x00abbb80   read a vector<pair<float,float>>-sized array: count, then 8 bytes per element
EA::IO::IStream* __cdecl FUN_00abbb80(EA::IO::IStream* s, VecP8* v) {
  unsigned int n;
  io_ReadInt32(s, &n, 1, 0);
  v->Resize_A(n);
  for (unsigned int i = 0; i < n; ++i) {
    Pair8* e = v->mBegin + i;
    io_ReadInt32(s, &e->a, 1, 0);
    io_ReadInt32(s, &e->b, 1, 0);
  }
  return s;
}

// @ 0x00abbbf0
EA::IO::IStream* __cdecl FUN_00abbbf0(EA::IO::IStream* s, VecP8* v) {
  unsigned int n;
  io_ReadInt32(s, &n, 1, 0);
  unsigned int size = v->mEnd - v->mBegin;
  if (n > size) {
    Pair8 tmp;
    v->InsertN_B(v->mEnd, n - (v->mEnd - v->mBegin), &tmp);
  } else {
    v->Erase(v->mBegin + n, v->mEnd);
  }
  for (unsigned int i = 0; i < n; ++i) s->Read(v->mBegin + i, 8);
  return s;
}

// @ 0x00abbc80   uninitialized_copy of FilterElem[first,last) -> dest
__declspec(noinline) FilterElem* __cdecl FUN_00abbc80(FilterElem* first, FilterElem* last, FilterElem* dest) {
  for (; first != last; ++first, ++dest) {
    if (dest) {
      dest->a = first->a;
      dest->b = first->b;
      dest->c = first->c;
      dest->d = first->d;
      dest->v.CopyFrom(first->v);
    }
  }
  return dest;
}

// @ 0x00abbd30   copy-assign FilterElem range from a single source
__declspec(noinline) void __cdecl FUN_00abbd30(FilterElem* first, FilterElem* last, FilterElem* src) {
  if (first != last) {
    do {
      first->a = src->a;
      first->b = src->b;
      first->c = src->c;
      first->d = src->d;
      ((VBoolRef*)&first->v)->Assign(&src->v);
      ++first;
    } while (first != last);
  }
}

template <typename T> struct GenericIter_abbd80 {
    T* mIterator;
    explicit GenericIter_abbd80(T* p) : mIterator(p) {}
    GenericIter_abbd80& operator++() { ++mIterator; return *this; }
    T& operator*() const { return *mIterator; }
};
struct FalseType_abbd80 {};
struct FilterElemCopy : FilterElem {
  __forceinline FilterElemCopy(const FilterElemCopy& x) { a = x.a; b = x.b; c = x.c; d = x.d; v.CopyFrom(x.v); }
};
inline void* operator new(unsigned int, FilterElemCopy* p) { return p; }
// @ 0x00abbd80   uninitialized_fill_n of FilterElem
__declspec(noinline) void __cdecl FUN_00abbd80(GenericIter_abbd80<FilterElemCopy> first, unsigned int n, const FilterElemCopy& value,
                          FalseType_abbd80) {
  GenericIter_abbd80<FilterElemCopy> currentDest(first);
  for (; n > 0; --n, ++currentDest)
    ::new (&*currentDest) FilterElemCopy(value);
}

// @ 0x00abbe20   copy_backward of FilterElem range
__declspec(noinline) FilterElem* __cdecl FUN_00abbe20(FilterElem* first, FilterElem* last, FilterElem* dest) {
  if (last != first) {
    FilterElem* d = dest;
    do {
      --last;
      --d;
      d->a = last->a;
      d->b = last->b;
      d->c = last->c;
      d->d = last->d;
      ((VBoolRef*)&d->v)->Assign(&last->v);
    } while (last != first);
    return d;
  }
  return dest;
}

// @ 0x00abbe70   read vector<uint8_t>
struct ByteVec { uint8_t* mBegin; uint8_t* mEnd; uint8_t* mCap; void __thiscall Resize(unsigned int n); };  // 0x4c0410
EA::IO::IStream* __cdecl FUN_00abbe70(EA::IO::IStream* s, ByteVec* v) {
  unsigned int n;
  io_ReadInt32(s, &n, 1, 0);
  v->Resize(n);
  for (unsigned int i = 0; i < n; ++i) EA::IO::ReadBytes(s, v->mBegin + i, 1);
  return s;
}

// @ 0x00abbec0   read vector<uint64_t>
struct U64Vec { uint64_t* mBegin; uint64_t* mEnd; uint64_t* mCap; void __thiscall Resize(unsigned int n); };  // 0xa6b080
EA::IO::IStream* __cdecl FUN_00abbec0(EA::IO::IStream* s, U64Vec* v) {
  unsigned int n;
  io_ReadInt32(s, &n, 1, 0);
  v->Resize(n);
  for (unsigned int i = 0; i < n; ++i) EA::IO::ReadUint64(s, v->mBegin + i, 1, 0);
  return s;
}

struct VecFE {
  FilterElem* mBegin;
  FilterElem* mEnd;
  FilterElem* mCap;
  void __thiscall InsertN(FilterElem* pos, unsigned int n, const FilterElem* val);
};
struct FilterFlags {                       // the vector<bool> at +0x10
    char *mpBegin, *mpEnd, *mpCapacity;
    unsigned mAllocator[3];
    FilterFlags(const FilterFlags& o);     // 0x00473140
    ~FilterFlags() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
struct FilterRecord {
    uint8_t a, b;
    unsigned mPad04;
    FilterRecord(const FilterRecord& o) : a(o.a), b(o.b), c(o.c), d(o.d), v(o.v) {}
    unsigned c, d;
    FilterFlags v;
};
inline void* operator new(unsigned, FilterRecord* p) { return p; }
struct FilterIter { FilterRecord* mpCurrent; FilterIter() : mpCurrent(0) {} };
struct FilterTag {};
FilterIter FilterUninitCopy(const FilterRecord* first, const FilterRecord* last, FilterRecord* dest, FilterTag);   // 0x006f8710
void FilterFillN(FilterRecord* dest, unsigned n, const FilterRecord* value, FilterTag);   // 0x00abbd80
__forceinline void FilterCopyBackward(FilterRecord* first, FilterRecord* last, FilterRecord* destEnd) { FUN_00abbe20((FilterElem*)first, (FilterElem*)last, (FilterElem*)destEnd); }
__forceinline void FilterFill(FilterRecord* first, FilterRecord* last, const FilterRecord* value) { FUN_00abbd30((FilterElem*)first, (FilterElem*)last, (FilterElem*)value); }
__forceinline FilterRecord* FilterMoveStart(FilterRecord* first, FilterRecord* last, FilterRecord* dest) { return (FilterRecord*)FUN_00abbc80((FilterElem*)first, (FilterElem*)last, (FilterElem*)dest); }
FilterRecord* FilterMoveCommit(FilterRecord* first, FilterRecord* last, FilterRecord* dest);   // 0x00abb620
struct FilterVec { FilterRecord *mpBegin, *mpEnd, *mpCapacity; };
static __forceinline FilterRecord* FilterCopyTail(FilterRecord* first, FilterRecord* last, FilterRecord* dest)
{
    FilterTag tag;
    const FilterIter i(FilterUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void FilterFillTail(FilterRecord* dest, unsigned n, const FilterRecord* value)
{
    FilterTag tag;
    FilterFillN(dest, n, value, tag);
}
static __forceinline FilterRecord* FilterMove(FilterRecord* first, FilterRecord* last, FilterRecord* dest)
{
    FilterRecord* const result = FilterMoveStart(first, last, dest);
    FilterMoveCommit(first, last, dest);
    return result;
}
static __forceinline void FilterInsert(FilterVec* v, FilterRecord* position, unsigned n, const FilterRecord& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const FilterRecord temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            FilterRecord* const pEnd = v->mpEnd;
            if (n < nExtra) {
                FilterCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                FilterCopyBackward(position, pEnd - n, pEnd);
                FilterFill(position, position + n, &temp);
            } else {
                FilterFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                FilterCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                FilterFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        FilterRecord* const pNewData = nNewSize ? (FilterRecord*)operator new(nNewSize * sizeof(FilterRecord), "EASTL", 0, 0, EASTL_ALLOC_H, 0xd1) : 0;
        FilterRecord* pNewEnd = FilterMove(v->mpBegin, position, pNewData);
        FilterFillTail(pNewEnd, n, &value);
        pNewEnd = FilterMove(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            operator delete[](v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}
// @ 0x00abbf70   vector<FilterElem>::insert(pos, n, value)
void __thiscall VecFE::InsertN(FilterElem* pos, unsigned int n, const FilterElem* val)
{
    FilterInsert((FilterVec*)this, (FilterRecord*)pos, n, *(const FilterRecord*)val);
}

// ---- items of slice s00abc1a0 begin ----
// Placement operator new needed by the byte-exact Vec0C::insert below (slice form).
inline void* operator new(unsigned int, void* p) { return p; }
// Wrapped in a namespace so this slice's stand-ins cannot collide with the other slices' names.
void FUN_00a9ae50(float const* in, float* out) throw();   // 0x00a9ae50
namespace s00abc1a0_ns {

typedef unsigned int uint;
typedef unsigned char uint8;
typedef unsigned short uint16;
struct P3 { float x, y, z; };
struct E3 { uint a, b, c; };

__forceinline bool ReadInt32(void* io, void* p, int n, int endian) { return ::EA::IO::ReadInt32((::EA::IO::IStream*)io, (int*)p, n, endian); }
__forceinline bool ReadInt64(void* io, void* p, int n, int endian) { return ::EA::IO::ReadUint64((::EA::IO::IStream*)io, (unsigned __int64*)p, n, endian); }
__forceinline void ReadFloatCurve(void* io, void* p) { ::ReadIntVector(io, p); }
__forceinline void ReadEmbed(void* io, void* p) { ::ReadVec3Vec(io, p); }
__forceinline void FUN_00abbe70(void* io, void* p) { ::FUN_00abbe70((::EA::IO::IStream*)io, (::ByteVec*)p); }
__forceinline void FUN_00abbb80(void* io, void* p) { ::FUN_00abbb80((::EA::IO::IStream*)io, (::VecP8*)p); }
__forceinline void FUN_00abbbf0(void* io, void* p) { ::FUN_00abbbf0((::EA::IO::IStream*)io, (::VecP8*)p); }
__forceinline void FUN_00abbec0(void* io, void* p) { ::FUN_00abbec0((::EA::IO::IStream*)io, (::U64Vec*)p); }
extern "C" void __cdecl FUN_00abbf20(void* dst, void* src);                   // 0x00abbf20
extern "C" void __cdecl FUN_00abbf70(void* end, uint n, void* value);          // 0x00abbf70
extern "C" void __cdecl Fill0C(void* first, void* last, const void* value);   // 0x00a177f0
extern "C" void* __cdecl d_copy_backward_AnalysisInfo(void* first, void* last, void* dst); // 0x00abced0
extern "C" void* __cdecl FUN_00ba7960(void* a, void* b, void* c);              // 0x00ba7960
extern "C" void __cdecl FUN_009e0480();                                       // 0x009e0480
extern "C" void __fastcall Vec0C_erase2(void* self, void* unused, void* first, void* last); // 0x009e0480


extern const float  DAT_013eb8b0[]; // {-0.0f x4}
extern const float  DAT_013f4fd0;   // 4294967296.0f
extern const float  DAT_016799d0;
extern const float  DAT_016799d4;
extern const float  DAT_016799d8;
extern const float  DAT_01679a1c;
extern const float  DAT_01679a20;
extern const float  DAT_01679a24;
extern char sz_alloc_tag2[];        // 0x013f1fdc "Swarm"
extern "C" char g_1459844[];        // 0x01459844
extern "C" char g_14599e8[];        // 0x014599e8

#define EA_ALLOC(sz, tag) operator new[]((sz), (tag), 0, 0, kEastlAllocFile, 0xd1)
#define EA_FREE(p)        operator delete[](p)

// 0x00abc1a0 -- lifted byte-exact version (grow/reorder helper for a vector of 0x28-byte elements).
struct C_00abbf20 { void FUN_00abbf20(unsigned int, unsigned int); };
struct C_00abbf70 { __forceinline void FUN_00abbf70(unsigned int a, unsigned int b, unsigned int c) { ((::VecFE*)this)->InsertN((::FilterElem*)a, b, (const ::FilterElem*)c); } };
// @ 0x00abc1a0
extern "C" void __fastcall FUN_00abc1a0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1025;
    int t1026;
    int t1030;
    int t9;
    int t10;
    t1002 = (*(int*)((char*)(self)));
    t1006 = (*(int*)((char*)(self) + 4));
    t1007 = (int)(t1006);
    t1008 = (int)(t1007 - t1002);
    t1015 = (int)(t1008 / (int)40);
    if ((unsigned int)((a4)) > (unsigned int)(t1015)) {
        int v_l40[10];
        t1016 = (int)(&v_l40);
        t1017 = (int)(((*(int*)((char*)(self) + 4))));
        t1018 = (int)(t1017 - ((*(int*)((char*)(self)))));
        t1025 = (int)(t1018 / (int)40);
        t1026 = (int)((int)(a4) - t1025);
        (*(int*)&v_l40[4]) = (int)(0);
        (*(int*)&v_l40[5]) = (int)(0);
        (*(int*)&v_l40[6]) = (int)(0);
        ((C_00abbf70*)((int)(self)))->FUN_00abbf70((unsigned int)(t1006), (unsigned int)(t1026), (unsigned int)(t1016));
        t1030 = (int)((*(int*)&v_l40[4]));
        if (t1030 == (int)0) {
            return;
        }
        if ((int)*(int*)((char*)(t1030) - 4) == (int)0) {
            return;
        }
        operator delete[]((void*)(t1030));
        return;
    }
    t9 = (int)((int)(a4) * (int)4);
    t10 = (int)(((int)((int)(a4) + t9)) * (int)8);
    ((C_00abbf20*)((int)(self)))->FUN_00abbf20((unsigned int)(((int)(t1002 + t10))), (unsigned int)(t1006));
    return;
}

// A vector of 0x0c-byte elements (begin/end/cap + 8 bytes of allocator state).
struct Elem0C { float x, y; uint z; };
struct Vec0C {
    Elem0C* mpBegin; Elem0C* mpEnd; Elem0C* mpCapacity; uint mPad[2];
    void insert(Elem0C* position, uint n, const Elem0C& value);   // 0x00abcf00
    void resize(uint n);                                           // 0x00abd0f0
    void erase(Elem0C* first, Elem0C* last);                       // 0x009e0480
};
extern "C" void* __cdecl FUN_00abce20(void* out, Elem0C* first, Elem0C* last, Elem0C* dst, Elem0C* extra); // 0x00abce20
extern "C" void  __cdecl FUN_00abce60(Elem0C* dst, uint n, const Elem0C* value, Elem0C* extra);             // 0x00abce60

struct E28 { uint d[10]; };
struct Tmp28 { uint d0; void* ptr4; uint pad8[2]; void* b10; void* e14; void* c18; uint pad1c[3]; };
struct Vec28 {
    E28* mpBegin; E28* mpEnd; E28* mpCapacity;
    void grow(uint index);
    __forceinline void InsertN(E28* pos, uint n, const E28* val) { ((::VecFE*)this)->InsertN((::FilterElem*)pos, n, (const ::FilterElem*)val); }   // 0x00abbf70
    E28* Erase(E28* first, E28* last);                // 0x00abbf20 ret 8
};
// Hand-written grow (used by the readers below; the lift above is the byte-exact row).
void Vec28::grow(uint index)
{
    int count = (int)((char*)mpEnd - (char*)mpBegin) / 0x28;
    if (index > (uint)count) {
        Tmp28 work;
        work.b10 = 0; work.e14 = 0; work.c18 = 0;
        InsertN(mpEnd, index - (uint)count, (const E28*)&work);
        if (work.b10 != 0) {
            if (*((uint*)work.b10 - 1) != 0)
                EA_FREE(work.b10);
        }
        return;
    }
    Erase((E28*)((char*)mpBegin + index * 0x28), mpEnd);
}

// @ 0x00abc240
void* Read28List(void* io, Vec28& records)
{
    uint count;
    ReadInt32(io, &count, 1, 0);
    records.grow(count);
    for (uint i = 0; i < count; ++i) {
        E28* e = (E28*)((char*)records.mpBegin + i * 0x28);
        EA::IO::ReadBytes((EA::IO::IStream *)io, (char*)e + 0, 1);
        EA::IO::ReadBytes((EA::IO::IStream *)io, (char*)e + 1, 1);
        ReadInt64(io, (char*)e + 8, 1, 0);
        FUN_00abbe70(io, (char*)e + 0x10);
    }
    return io;
}

// @ 0x00abc2c0
void ReadDesc(void* io, void* unused, uint* out)
{
    char* p = (char*)out;
    EA::IO::ReadBytes((EA::IO::IStream *)io, p + 8, 1);
    int v;
    ReadInt32(io, &v, 1, 0);
    *(uint*)(p + 0xc) = (uint)v & 0x1f;
    ReadEmbed(io, p + 0x10);
    ReadFloatCurve(io, p + 0x24);
    ReadFloatCurve(io, p + 0x38);
    ReadInt32(io, p + 0x4c, 1, 0);
    ReadInt32(io, p + 0x50, 1, 0);
    ReadInt32(io, p + 0x54, 1, 0);
    ReadInt32(io, p + 0x58, 1, 0);
    ReadInt64(io, p + 0x60, 1, 0);
    EA::IO::ReadUint16((EA::IO::IStream *)io, (uint16_t *)(p + 0x68), 1, 0);
    p += 0x6c;
    Read28List(io, *(Vec28*)p);
    FUN_00abbb80(io, p + 0x14);
    ReadFloatCurve(io, p + 0x28);
    ReadEmbed(io, p + 0x3c);
    FUN_00abbbf0(io, p + 0x50);
    FUN_00abbec0(io, p + 0x64);
}

struct FloatVec { float* mpBegin; float* mpEnd; float* mpCap; };
struct Vec3Vec  { Elem0C* mpBegin; Elem0C* mpEnd; Elem0C* mpCap; };
struct DDesc {
    char    pad00[8];
    uint8   mKind;           // +0x08
    char    pad09[3];
    uint    mFlags;          // +0x0c
    Vec3Vec mPosCurve;       // +0x10
    char    pad1c[8];
    FloatVec mScaleCurve;    // +0x24 (3 pointers)
    char    pad30[8];
    FloatVec mFadeCurve;     // +0x38
    char    pad44[8];
    float   mF4c;            // +0x4c
    float   mF50;            // +0x50
    float   mDist;           // +0x54
    float   mFadeDiv;        // +0x58
    bool Flag(int bit) const { return (mFlags >> bit) & 1; }
};
struct D {
    void*  mVtbl00;      // +0x00
    void*  mVtbl04;      // +0x04
    uint8  mFlag08;      // +0x08
    DDesc* mDesc0c;      // +0x0c
    void*  mParam10;     // +0x10
    void*  mRes14;       // +0x14
    uint8  mFlag18;      // +0x18
    uint8  mFlag19;      // +0x19
    uint8  pad1a[2];
    int    mIdx1c;       // +0x1c
    float  mVal20;       // +0x20
    float  mRate24;      // +0x24
    float  mMin28;       // +0x28
    float  mMax2c;       // +0x2c
    float  mScale30;     // +0x30
    float  mVec34;       // +0x34
    float  mVec38;       // +0x38
    float  mVec3c;       // +0x3c
    float  mCur40;       // +0x40
    float  mCur44;       // +0x44
    float  mCur48;       // +0x48

    void Apply(void* src, int, int);              // 0x00abc3b0
    void Release();                               // 0x00abc3e0
    void ReleaseIfActive(int);                    // 0x00abc410
    void SetActive(int on);                        // 0x00abc440
    void Activate(int);                            // 0x00abc4e0
    bool OnParam(int msg, float* p, int);          // 0x00abc5c0
    void Update(float dt, float b, float c);       // 0x00abc650
    void Accumulate(float* pos, uint* flags);      // 0x00abcc50
};

// @ 0x00abc3b0
void D::Apply(void* src, int, int)
{
    mParam10 = (void*)(*(uint(__thiscall**)(void*))(*(uint*)src + 0x2c))(src);
    mRes14   = (void*)(*(uint(__thiscall**)(void*))(*(uint*)src + 0x20))(src);
}

// @ 0x00abc3e0
void D::Release()
{
    void* res = mRes14;
    if (res != 0) {
        int idx = mIdx1c;
        if (idx >= 0)
            (*(void(__thiscall**)(void*, int))(*(uint*)res + 0x70))(res, idx);
        mRes14 = 0;
        mIdx1c = -1;
    }
}

// @ 0x00abc410
void D::ReleaseIfActive(int)
{
    if (mFlag18 != 0) {
        void* res = mRes14;
        mFlag18 = 0;
        if (res != 0) {
            int idx = mIdx1c;
            if (idx >= 0) {
                (*(void(__thiscall**)(void*, int))(*(uint*)res + 0x70))(res, idx);
                mIdx1c = -1;
            }
        }
    }
}

struct EmbedRec {
    uint8  f04, f05;
    uint16 f06;
    uint   pad04;
    uint   f0c, f10;
    uint   f14;
    uint   pad14;
};
struct il2c_vc0_s00abc440 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(int, int);
};
struct il2c_vc1_s00abc440 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(int);
};
// @ 0x00abc440
void D::SetActive(int on)
{
    int v_l24[6];
    unsigned char t1001 = (unsigned char)((unsigned char)on);
    mFlag19 = (unsigned char)t1001;
    if (mFlag18 != 0) {
        int t1006 = *(int*)&mRes14;
        if (t1006 != 0) {
            if (t1001 != 0) {
                *(unsigned short*)((char*)&v_l24 + 2) = (unsigned short)(0);
                int t1008 = (-1);
                (v_l24[2]) = t1008;
                (v_l24[3]) = t1008;
                int t1009 = *(int*)&mDesc0c;
                *(unsigned char*)&v_l24[0] = (unsigned char)(0);
                (v_l24[4]) = 0;
                *(unsigned char*)((char*)&v_l24 + 1) = (unsigned char)(0);
                *(unsigned char*)&v_l24[0] = (unsigned char)(unsigned char)(*(unsigned char*)((char*)t1009 + 8));
                *(unsigned short*)((char*)&v_l24 + 2) = (unsigned short)(unsigned short)(*(unsigned short*)((char*)t1009 + 104));
                (v_l24[2]) = *(int*)((char*)t1009 + 96);
                (v_l24[3]) = *(int*)((char*)t1009 + 100);
                (v_l24[4]) = (t1009 + 108);
                ((il2c_vc0_s00abc440*)t1006)->s25(((int)&v_l24), ((int)this + 28));
                return;
            }
            if (mIdx1c >= 0) {
                ((il2c_vc1_s00abc440*)t1006)->s28(mIdx1c);
            }
            mIdx1c = (int)((-1));
        }
    }
}

// @ 0x00abc4e0
void D::Activate(int)
{
    if (mFlag18 != 0)
        return;
    void* res = mRes14;
    if (res == 0)
        return;
    if (mFlag19 != 0) {
        EmbedRec r;
        r.f04 = 0; r.f06 = 0; r.f14 = 0; r.f05 = 0;
        char* d = (char*)mDesc0c;
        r.f0c = 0xffffffff; r.f10 = 0xffffffff;
        r.f04 = *(uint8*)(d + 8);
        r.f06 = *(uint16*)(d + 0x68);
        r.f0c = *(uint*)(d + 0x60);
        r.f10 = *(uint*)(d + 0x64);
        r.f14 = (uint)(d + 0x6c);
        char* out = (char*)this + 0x1c;
        if ((*(bool(__thiscall**)(void*, EmbedRec*, char*))(*(uint*)res + 0x64))(res, &r, out)) {
            d = (char*)mDesc0c;
            if (*(float*)(d + 0x4c) > 0.0f)
                mRate24 = ::kOne / *(float*)(d + 0x4c);
            else
                mRate24 = 0.0f;
            mVal20 = -(*(float*)(d + 0x50) * mRate24);
            uint fl = *(uint*)(d + 0xc);
            if ((char)(fl >> 3) & 1) {
                void* r2 = mRes14;
                uint h = *(uint*)out;
                (*(void(__thiscall**)(void*, uint, int))(*(uint*)r2 + 0x6c))(r2, h, 1);
            }
        }
    }
    mFlag18 = 1;
}

// @ 0x00abc5c0
bool D::OnParam(int msg, float* p, int)
{
    switch (msg) {
    case 4:
        mScale30 = p[0];
        return true;
    case 5: {
        P3 t;
        t.x = p[0];
        t.y = p[1];
        t.z = p[2];
        P3* d3 = (P3*)((char*)this + 0x34);
        *d3 = t;
        return true;
    }
    case 0x101:
        mMin28 = p[2];
        mMax2c = p[5];
        return true;
    default:
        return false;
    }
}

struct IEffect_s00abc650 {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08();
    virtual void Stop(int hard);                                          // +0x0c
};
struct ILightSet_s00abc650 {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c();
    virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1c();
    virtual void Slot20(); virtual void Slot24(); virtual void Slot28(); virtual void Slot2c();
    virtual void Slot30(); virtual void Slot34(); virtual void Slot38(); virtual void Slot3c();
    virtual void Slot40(); virtual void Slot44(); virtual void Slot48(); virtual void Slot4c();
    virtual void Slot50(); virtual void Slot54(); virtual void Slot58(); virtual void Slot5c();
    virtual void Slot60(); virtual void Slot64();
    virtual void SetLight(int light, const cSPVector3* color, float strength, float size);   // +0x68
    virtual void SetEnabled(int light, int on);                                              // +0x6c
};
struct LightHost_s00abc650 {
    char       mPad00[0x1c];
    EA::Swarm::cTransform mTransform;       // +0x1c
    char       mPad54[0x80 - 0x54];
    cSPVector3 mViewPosition;               // +0x80
};
static __forceinline float Between_s00abc650(const float& a, const float& b, float t) { return (b - a) * t + a; }
static __forceinline bool HasFlag_s00abc650(const uint& flags, int bit) { return ((flags >> bit) & 1) != 0; }
static __forceinline float Distance_s00abc650(const cSPVector3& a, const cSPVector3& b)
{
    const float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    return sqrtf(dx * dx + dy * dy + dz * dz);
}
static __forceinline float SampleCurve_s00abc650(const FloatVec& curve, float t)
{
    const uint last = (uint)(curve.mpEnd - curve.mpBegin) - 1;
    if (last == 0)
        return *curve.mpBegin;
    t *= (float)last;
    const int index = SseTruncToInt(t);
    const float fraction = t - (float)index;
    if (fraction > 0.0f)
        return Between_s00abc650(curve.mpBegin[index], curve.mpBegin[index + 1], fraction);
    return curve.mpBegin[index];
}

struct LightColor {
    float m[3];

    LightColor() {}
    LightColor(const float& red, const float& green, const float& blue)
    {
        m[0] = red;
        m[1] = green;
        m[2] = blue;
    }
    LightColor(const LightColor& other)
    {
        for (int i = 0; i < 3; ++i)
            m[i] = other.m[i];
    }
};

static __forceinline LightColor AddColor(const LightColor& base, const LightColor offset)
{
    LightColor result;
    for (int i = 0; i < 3; ++i)
        result.m[i] = base.m[i] + offset.m[i];
    return result;
}

struct ColorCurve {
    LightColor* mpBegin;
    LightColor* mpEnd;
    LightColor* mpCap;
};

static __forceinline LightColor SampleColor(const ColorCurve& curve, float t)
{
    const uint last = (uint)(curve.mpEnd - curve.mpBegin) - 1;
    if (last == 0)
        return curve.mpBegin[0];
    t *= (float)last;
    const int index = SseTruncToInt(t);
    const float fraction = t - (float)index;
    if (fraction > 0.0f) {
        const LightColor& start = curve.mpBegin[index];
        const LightColor* next = &curve.mpBegin[index + 1];
        LightColor delta;
        for (int i = 0; i < 3; ++i)
            delta.m[i] = next->m[i] - start.m[i];
        for (int i = 0; i < 3; ++i)
            delta.m[i] *= fraction;
        // next[-1] is start (index >= 0, so next is never the first sample); written this way the base is read again.
        return AddColor(next[-1], delta);
    }
    return curve.mpBegin[index];
}

// @ 0x00abc650
void D::Update(float dt, float t, float)
{
    if (mRes14 == 0 || mIdx1c < 0)
        return;

    mVal20 += mRate24 * dt;
    if (mVal20 > 1.0f) {
        const uint flags = mDesc0c->mFlags;
        if (HasFlag_s00abc650(flags, 0))
            mVal20 -= 1.0f;
        else if (HasFlag_s00abc650(flags, 1))
            mVal20 = 1.0f;
        else {
            ((IEffect_s00abc650*)this)->Stop(0);
            return;
        }
        if (mDesc0c->Flag(4))
            ((ILightSet_s00abc650*)mRes14)->SetEnabled(mIdx1c, 1);
    }
    if (mVal20 < 0.0f)
        return;

    const LightColor sample = SampleColor((const ColorCurve&)mDesc0c->mPosCurve, mVal20);
    const cSPVector3 color(mVec34 * sample.m[0], mVec38 * sample.m[1], mVec3c * sample.m[2]);
    float size = (mScale30 * SampleCurve_s00abc650(mDesc0c->mScaleCurve, mVal20)) * Between_s00abc650(mMin28, mMax2c, t);
    if (mDesc0c->mDist > 0.0f) {
        float distance;
        if (mDesc0c->Flag(2)) {
            distance = Distance_s00abc650(((LightHost_s00abc650*)mParam10)->mViewPosition, *(const cSPVector3*)&mCur40);
        } else {
            cSPVector3 local(*(const cSPVector3*)&mCur40);
            FUN_00a9ae50((const float*)&((LightHost_s00abc650*)mParam10)->mTransform, (float*)&local);
            distance = local.x * local.x + local.y * local.y;
        }
        const float falloff = 1.0f / (mDesc0c->mDist * distance + 1.0f);
        size *= falloff;
    }
    float fade = 1.0f;
    if (mDesc0c->mFadeDiv > 0.0f)
        fade = SampleCurve_s00abc650(mDesc0c->mFadeCurve, mVal20) / mDesc0c->mFadeDiv;
    ((ILightSet_s00abc650*)mRes14)->SetLight(mIdx1c, &color, size, fade);
}

// @ 0x00abca30
int Func_abca30(void* context, void* desc, uint* out, int limit)
{
    char* d = (char*)desc;
    int count = 0;
    if (*(uint8*)(d + 8) == 0xa) {
        int n = (*(int*)(d + 0x70) - *(int*)(d + 0x6c)) / 0x28;
        for (int i = 0; i < n; ++i) {
            unsigned __int64 id = *(unsigned __int64*)(*(char**)(d + 0x6c) + i * 0x28 + 8);
            if (id >= 0x40 && id != 0xffffffffffffffffui64) {
                ++count;
                if (limit > 0) {
                    *(unsigned __int64*)out = id;
                    out[2] = 0;
                    out += 4;
                    --limit;
                }
            }
        }
        int m = (*(int*)(d + 0xd4) - *(int*)(d + 0xd0)) >> 3;
        for (int i = 0; i < m; ++i) {
            unsigned __int64 id = (*(unsigned __int64**)(d + 0xd0))[i];
            if (id != 0xffffffffffffffffui64) {
                ++count;
                if (limit > 0) {
                    *(unsigned __int64*)out = id;
                    out[2] = 0;
                    out += 4;
                    --limit;
                }
            }
        }
    } else {
        unsigned __int64 id = *(unsigned __int64*)(d + 0x60);
        if (id != 0xffffffffffffffffui64) {
            count = 1;
            if (limit > 0) {
                *(unsigned __int64*)out = id;
                out[2] = 0;
                _ReadWriteBarrier();
            }
        }
    }
    return count;
}

// @ 0x00abcb60
struct AList {
    char pad[0x4c];
    void* ctor(void* a1);      // 0x00abcb60
    void* Destroy(uint flags); // 0x00abcc20
};
void* AList::ctor(void* a1)
{
    char* s = (char*)this;
    *(void**)(s + 4) = (void*)((char*)::kRefCountBaseVtbl);
    *(uint*)(s + 8) = 0;
    float zz = 0.0f;
    *(float*)(s + 0x20) = zz;
    *(float*)(s + 0x24) = zz;
    float one = ::kOne;
    *(void**)(s + 0) = (void*)g_1459844;
    *(void**)(s + 4) = (void*)g_14599e8;
    *(void**)(s + 0xc) = a1;
    *(uint*)(s + 0x10) = 0;
    *(uint*)(s + 0x14) = 0;
    *(uint8*)(s + 0x18) = 0;
    *(uint8*)(s + 0x19) = 1;
    *(uint*)(s + 0x1c) = 0xffffffff;
    *(float*)(s + 0x28) = one;
    *(float*)(s + 0x2c) = one;
    *(float*)(s + 0x30) = one;
    *(float*)(s + 0x34) = DAT_016799d0;
    *(float*)(s + 0x38) = DAT_016799d4;
    *(float*)(s + 0x3c) = DAT_016799d8;
    *(float*)(s + 0x40) = DAT_01679a1c;
    _ReadWriteBarrier();
    *(float*)(s + 0x44) = DAT_01679a20;
    *(float*)(s + 0x48) = DAT_01679a24;
    return this;
}

// @ 0x00abcc20
void* AList::Destroy(uint flags)
{
    char* s = (char*)this;
    *(void**)(s + 0) = (void*)::vtbl_GmeIComponent;
    *(void**)(s + 4) = (void*)((char*)::kRefCountBaseVtbl);
    if (flags & 1)
        operator delete[](s);
    return s;
}

typedef ::rw::math::fpu::Vector3Template<float, 0> Vector3Base;
__forceinline void SetVector(Vector3Base& v, float x, float y, float z) { v.x = x; v.y = y; v.z = z; }
__forceinline void ScaleVector(Vector3Base& v, const float& scale) { SetVector(v, v.x * scale, v.y * scale, v.z * scale); }
__forceinline void AddVector(Vector3Base& v, const Vector3Base& offset) { SetVector(v, v.x + offset.x, v.y + offset.y, v.z + offset.z); }
__forceinline ::cSPVector3 RotateVector(const Vector3Base& v, const ::rw::math::fpu::Matrix33Template<float, 0>& m)
{
    return ::cSPVector3(v.x * m.xAxis.x + v.y * m.yAxis.x + v.z * m.zAxis.x,
                        v.x * m.xAxis.y + v.y * m.yAxis.y + v.z * m.zAxis.y,
                        v.x * m.xAxis.z + v.y * m.yAxis.z + v.z * m.zAxis.z);
}
// EA::Swarm::cTransform::TransformPoint, inlined.
__forceinline void TransformPosition(const ::EA::Swarm::cTransform& transform, Vector3Base& point)
{
    if ((transform.mFlags & 2) != 0) {
        const ::cSPVector3 rotated = RotateVector(point, transform.mRotation);
        point = rotated;
    }
    ScaleVector(point, transform.mScale);
    AddVector(point, transform.mTranslation);
}

// @ 0x00abcc50
void D::Accumulate(float* pos, uint* flags)
{
    *(Vector3Base*)&mCur40 = ((const ::EA::Swarm::cTransform*)pos)->mTranslation;
    TransformPosition(*(const ::EA::Swarm::cTransform*)flags, *(Vector3Base*)&mCur40);
}

// @ 0x00abce20
struct Iter_abce20 {
    Elem0C* p;
    Iter_abce20(Elem0C* q) : p(q) {}
};
Iter_abce20 Func_abce20(Iter_abce20 first, Iter_abce20 last, Iter_abce20 dst)
{
    Iter_abce20 cur(dst.p);
    for (; first.p != last.p; ++first.p, ++cur.p) {
        if (cur.p != 0) {
            const Elem0C& src = *first.p;
            cur.p->x = src.x;
            cur.p->y = src.y;
            cur.p->z = src.z;
        }
    }
    return cur;
}

// @ 0x00abce60
void Func_abce60(Elem0C* dst, uint n, Elem0C* value)
{
    Elem0C* v = value;
    for (Elem0C* d = dst; n > 0; --n, ++d) {
        if (d != 0) {
            d->x = v->x;
            d->y = v->y;
            d->z = v->z;
        }
    }
}

// @ 0x00abce90
struct B90 { char pad[0xc]; void* Destroy(uint flags); };
void* B90::Destroy(uint flags)
{
    char* s = (char*)this;
    void* p = *(void**)(s + 8);
    if (p != 0) {
        if (*((uint*)p - 1) != 0)
            EA_FREE(p);
    }
    *(void**)(s + 0) = (void*)((char*)::kRefCountBaseVtbl);
    if (flags & 1)
        operator delete[](s);
    return s;
}

struct InsertElem0C {
    float x, y;
    uint z;
    InsertElem0C(const InsertElem0C& o) : x(o.x), y(o.y), z(o.z) {}
    InsertElem0C(float a, float b, uint c) : x(a), y(b), z(c) {}
};
struct InsertVec0C { InsertElem0C *mpBegin, *mpEnd, *mpCapacity; };
inline void* operator new(unsigned int, InsertElem0C* p) { return p; }
struct InsertIter0C { InsertElem0C* mpCurrent; InsertIter0C() : mpCurrent(0) {} };
struct InsertTag0C {};
InsertIter0C InsertUninitCopy(const InsertElem0C* first, const InsertElem0C* last, InsertElem0C* dest, InsertTag0C);   // 0x00abce20
void InsertUninitFillN(InsertElem0C* dest, unsigned n, const InsertElem0C* value, InsertTag0C);   // 0x00abce60
void InsertCopyBackward(InsertElem0C* first, InsertElem0C* last, InsertElem0C* destEnd);   // 0x00abced0
void InsertFill(InsertElem0C* first, InsertElem0C* last, const InsertElem0C* value);   // 0x00a177f0
InsertElem0C* CopyVec3Range(InsertElem0C* first, InsertElem0C* last, InsertElem0C* dest);   // 0x00ba7960
static __forceinline InsertElem0C* UninitCopyTail(InsertElem0C* first, InsertElem0C* last, InsertElem0C* dest)
{
    InsertTag0C tag;
    const InsertIter0C i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(InsertElem0C* dest, unsigned n, const InsertElem0C* value)
{
    InsertTag0C tag;
    InsertUninitFillN(dest, n, value, tag);
}
static __forceinline InsertElem0C* UninitMoveTail(InsertElem0C* first, InsertElem0C* last, InsertElem0C* dest) { return CopyVec3Range(first, last, dest); }
static __forceinline void UninitFillInline(InsertElem0C* dest, unsigned n, const InsertElem0C* value)
{
    InsertElem0C* currentDest = dest;
    const float x = value->x, y = value->y;
    for (; n > 0; --n, ++currentDest)
        ::new (&*currentDest) InsertElem0C(x, y, value->z);
}

static __forceinline void InsertValues0C(InsertVec0C* v, InsertElem0C* position, unsigned n, const InsertElem0C& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const InsertElem0C temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            InsertElem0C* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillInline(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertElem0C* const pNewData = nNewSize ? (InsertElem0C*)EA_ALLOC(nNewSize * sizeof(InsertElem0C), ((char*)::kEastlTag)) : 0;
        InsertElem0C* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            EA_FREE(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00abcf00
void Vec0C::insert(Elem0C* position, uint n, const Elem0C& value)
{
    InsertValues0C((InsertVec0C*)this, (InsertElem0C*)position, n, *(const InsertElem0C*)&value);
}

// @ 0x00abd0f0
void Vec0C::resize(uint n)
{
    int used = (int)((char*)mpEnd - (char*)mpBegin) / 0xc;
    if (n > (uint)used) {
        Elem0C v;
        v.x = 0.0f; v.y = 0.0f; v.z = 0xffffffff;
        insert(mpEnd, n - (uint)((int)((char*)mpEnd - (char*)mpBegin) / 0xc), v);
        return;
    }
    Elem0C* first = mpBegin + n;
    erase(first, mpEnd);
}

}  // namespace s00abc1a0_ns

// ---- items of slice s00ab9220 begin ----
extern "C" char kEastlAllocFile[];
extern "C" char g_13f2194[];
extern "C" char g_1459638[];
extern "C" char g_145963c[];
extern "C" char g_1459678[];
void  __cdecl operator_new_arr(void* dst, int zero, unsigned size);
extern float g_1459634;
extern const float g_1485720;
extern V2_s00ab9220 g_16797c0;
extern V3_s00ab9220 g_1679790;
struct M3Assign_s00ab9220 { char m[0x24]; __forceinline void Assign(const void* src) { ((Matrix33_t*)this)->Assign(*(const Matrix33_t*)src); } };
struct VF_s00ab9220 {
    float* mBegin;
    float* mEnd;
    float* mCap;
    int    m01C;
    void*  mInline;
    void   insert_n(float* pos, unsigned n, const float& v);
    __declspec(noinline) void reserve_f(unsigned cap);
};
struct Big_s00ab9220 {
    void* m000; void* m004; void* m008; int m00C;
    char b010, b011, b012, pad013;
    int m014, m018;
    char pad01C[0x134 - 0x1C];
    V12_s00ab9220 mVec134;              // +0x134, 0x14 bytes
    char pad148[0x53C - 0x148];
    int m53C;
    char pad540[0x54C - 0x540];
    int m54C;
    char pad550[0x570 - 0x550];
    int m570;
    char pad574[0x580 - 0x574];
    int m580;
    char pad584[0x6D4 - 0x584];
    int m6D4, m6D8, m6DC, m6E0;
    void dtor();
    char* base() { return (char*)this; }
};
namespace mig_00ab3370 { class cRibbonEffect; class cIRibbonStream; void cRibbonEffect_StreamQuads(cRibbonEffect*, cIRibbonStream*); }
namespace mig_00ab7720 { struct TrailData; struct VertexSink; void Trail_FillStrip(TrailData*, VertexSink*); }
namespace ribbon_quads { struct TrailData; void Trail_FillVertices(TrailData*, mig_00ab7720::VertexSink*); }


// @ 0x00ab9220
void __cdecl FUN_00ab9220(char param_1)
{
    if (param_1 != 0) {
        operator_new_arr(::SP::EA::Swarm::g_ribbonStreamers, 0, sizeof(::SP::EA::Swarm::g_ribbonStreamers));
        operator_new_arr(::SP::EA::Swarm::g_ribbonStreamersAlt, 0, sizeof(::SP::EA::Swarm::g_ribbonStreamersAlt));
        ::SP::EA::Swarm::g_ribbonStreamersAlt[0] = (::SP::EA::Swarm::StreamFn)ribbon_quads::Trail_FillVertices;
        ::SP::EA::Swarm::g_ribbonStreamersAlt[8] = (::SP::EA::Swarm::StreamFn)mig_00ab7720::Trail_FillStrip;
        ::SP::EA::Swarm::g_ribbonStreamers[0] = (::SP::EA::Swarm::StreamFn)mig_00ab3370::cRibbonEffect_StreamQuads;
    }
}

// @ 0x00ab9270
void Big_s00ab9220::dtor()
{
    *(void* volatile*)&m000 = (void*)g_1459678;
    *(void* volatile*)&m004 = (void*)g_145963c;
    *(void* volatile*)&m008 = (void*)g_1459638;
    int o1 = *(int volatile*)&m6DC;
    if (o1 != 0) {
        void* o = (void*)o1;
        void** vt = *(void***)o;
        void* f = vt[1];
        ((void(__thiscall*)(void*))f)(o);
    }
    int o2 = *(int volatile*)&m6D8;
    if (o2 != 0) {
        void* o = (void*)o2;
        void** vt = *(void***)o;
        void* f = vt[1];
        ((void(__thiscall*)(void*))f)(o);
    }
    if (m570 != 0 && m570 != m580)
        operator delete[]((void*)m570);
    if (m53C != 0 && m53C != m54C)
        operator delete[]((void*)m53C);
    if (mVec134.mBegin != 0 && (void*)mVec134.mBegin != mVec134.mInline)
        operator delete[](mVec134.mBegin);
    m004 = (void*)::vtbl_GmeIComponent;
    m008 = (void*)((char*)::kRefCountBaseVtbl);
}

// @ 0x00ab9e00
int* __cdecl FUN_00ab9e00(int param_1)
{
    void* p = operator new[](sizeof(cRibbonEffect_s00ab9220), "Swarm", 0, 0, 0, 0);
    RibbonComponentBase* effect = p ? new (p) cRibbonEffect_s00ab9220((void*)param_1) : 0;
    return (int*)effect;
}

// @ 0x00ab9410
void V12_s00ab9220::reserve(unsigned n)
{
    if (n > (unsigned)(mCap - mBegin)) {
        V3_s00ab9220* p;
        if (n != 0)
            p = (V3_s00ab9220*)operator new[](n * 12, "EASTL", 0, 0, kEastlAllocFile, 0xd1);
        else
            p = 0;
        CopyVec3Range(mBegin, mEnd, p);
        if (mBegin != 0 && (void*)mBegin != mInline)
            operator delete[](mBegin);
        unsigned cnt = (unsigned)(mEnd - mBegin);
        mBegin = p;
        mEnd   = p + cnt;
        mCap   = p + n;
    }
}

// @ 0x00ab9fe0
void V12_s00ab9220::resize(unsigned n, const V3_s00ab9220& v)
{
    if (n > (unsigned)(mEnd - mBegin))
        insert_n(mEnd, n - (unsigned)(mEnd - mBegin), v);
    else
        erase(mBegin + n, mEnd);
}

struct Vec3 { float x, y, z; Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct InsertVec3Vector_s00ab9220 { Vec3 *mBegin, *mEnd, *mCap; int m0c; Vec3* mInline; };
struct InsertIterV3_s00ab9220 { Vec3* mpCurrent; InsertIterV3_s00ab9220() : mpCurrent(0) {} };
struct InsertTagV3_s00ab9220 {};
InsertIterV3_s00ab9220 InsertUninitCopy(const Vec3* first, const Vec3* last, Vec3* dest, InsertTagV3_s00ab9220);
void InsertUninitFillN(Vec3* dest, unsigned n, const Vec3* value);
void InsertCopyBackward(Vec3* first, Vec3* last, Vec3* destEnd);
void InsertFill(Vec3* first, Vec3* last, const Vec3* value);
Vec3* CopyVec3Range(Vec3* first, Vec3* last, Vec3* dest);
static __forceinline Vec3* UninitCopyTail(Vec3* first, Vec3* last, Vec3* dest)
{
    InsertTagV3_s00ab9220 tag;
    const InsertIterV3_s00ab9220 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(Vec3* dest, unsigned n, const Vec3* value)
{
    InsertUninitFillN(dest, n, value);
}
static __forceinline Vec3* UninitMoveTail(Vec3* first, Vec3* last, Vec3* dest) { return CopyVec3Range(first, last, dest); }
static __forceinline void InsertVectors(InsertVec3Vector_s00ab9220* v, Vec3* position, unsigned n, const Vec3& value)
{
    if (n <= (unsigned)(v->mCap - v->mEnd)) {
        if (n > 0) {
            const Vec3 temp = value;
            const unsigned nExtra = (unsigned)(v->mEnd - position);
            Vec3* const pEnd = v->mEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mEnd);
                v->mEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mEnd - v->mBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        Vec3* const pNewData = nNewSize ? (Vec3*)operator new[](nNewSize * sizeof(Vec3), "EASTL", 0, 0, kEastlAllocFile, 0xd1) : 0;
        Vec3* pNewEnd = UninitMoveTail(v->mBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail(position, v->mEnd, pNewEnd + n);
        if (v->mBegin && v->mBegin != v->mInline)
            operator delete[](v->mBegin);
        v->mBegin = pNewData;
        v->mEnd = pNewEnd;
        v->mCap = pNewData + nNewSize;
    }
}

// @ 0x00ab9550
void V12_s00ab9220::insert_n(V3_s00ab9220* position, unsigned n, const V3_s00ab9220& value)
{
    InsertVectors((InsertVec3Vector_s00ab9220*)this, (Vec3*)position, n, *(const Vec3*)&value);
}

extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
extern "C" __declspec(dllimport) void* __cdecl MoveWordsImpl(void* dest, const void* src, unsigned n);
static __forceinline float* CopyWords(const float* first, const float* last, float* dest)
{
    return (float*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline float* UninitCopyWords(const float* first, const float* last, float* dest)
{
    return CopyWords(first, last, dest);
}
static __forceinline float* CopyWordsBackward(const float* first, const float* last, float* destEnd)
{
    return (float*)MoveWordsImpl(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
static __forceinline void FillWords(float* first, float* last, const float& value)
{
    for (; first != last; ++first) *first = value;
}
static __forceinline void FillWordsN(float* first, unsigned n, const float& value)
{
    const float temp = value;
    for (; n > 0; --n, ++first) *first = temp;
}

// The 0x00aba240 teardown belongs to the trail's base sub-object, 4 bytes into the trail.
struct Elem0C;
struct Vec0C {                                   // vector of 0x0c-byte elements
    Elem0C* mpBegin; Elem0C* mpEnd; Elem0C* mpCap;
    Elem0C* erase(Elem0C* first, Elem0C* last);  // 0x009e0480
};
struct FloatVector {                             // eastl::vector<float>
    float* mpBegin; float* mpEnd; float* mpCap;
    void resize(unsigned n);                     // 0x00aba330
};
struct TrailField_s00aba240 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18();
    virtual void f1c(int index);                 // +0x1c
};
struct TrailRef_s00aba240 {
    virtual void r00();
    virtual void Release();                      // +0x04
    virtual void r08();
    virtual void Destroy();                      // +0x0c
};
struct TrailBaseVtbl_s00aba240 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c(int);                       // +0x0c: stop/refresh notification
};
struct TrailBase : TrailBaseVtbl_s00aba240 {
    unsigned char pad04[8];
    unsigned char mbFlag0c;                      // +0x0c
    unsigned char mByte0d;
    unsigned char pad0e[2];
    void* mParams;                               // +0x10
    TrailField_s00aba240* mpField;               // +0x14
    char pad18[0x124 - 0x18];
    int mIndex;                                  // +0x124
    char pad128[0x130 - 0x128];
    Vec0C mPoints;                               // +0x130
    char pad13c[0x538 - 0x13c];
    Vec0C mPoints2;                              // +0x538
    char pad544[0x56c - 0x544];
    FloatVector mDecay;                          // +0x56c
    char pad578[0x6d4 - 0x578];
    TrailRef_s00aba240* mpObj6d4;                // +0x6d4
    TrailRef_s00aba240* mpObj6d8;                // +0x6d8

    void Cleanup();                              // 0x00aba240
};

// @ 0x00aba240
void TrailBase::Cleanup()
{
    if (mbFlag0c)
        v0c(1);
    if (mIndex >= 0)
        mpField->f1c(mIndex);
    if (mpObj6d4) {
        mpObj6d4->Destroy();
        TrailRef_s00aba240* p = mpObj6d4;
        if (p) {
            mpObj6d4 = 0;
            p->Release();
        }
    }
    if (mpObj6d8) {
        mpObj6d8->Destroy();
        TrailRef_s00aba240* p = mpObj6d8;
        if (p) {
            mpObj6d8 = 0;
            p->Release();
        }
    }
    mPoints.erase(mPoints.mpBegin, mPoints.mpEnd);
    mPoints2.erase(mPoints2.mpBegin, mPoints2.mpEnd);
    {
        float* end = mDecay.mpEnd;
        float* begin = mDecay.mpBegin;
        memcpy(begin, end, (char*)mDecay.mpEnd - (char*)end);
        mDecay.mpEnd -= (end - begin);
    }
    mParams = 0;
    mpField = 0;
}

// @ 0x00aba330
void FloatVector::resize(unsigned n)
{
    float* end = mpEnd;
    float* begin = mpBegin;
    unsigned count = (unsigned)(end - begin);
    if (n > count) {
        float zero = 0.0f;
        ((VF_s00ab9220*)this)->insert_n(end, n - count, zero);
        return;
    }
    float* first = begin + n;
    memcpy(first, end, (char*)mpEnd - (char*)end);
    mpEnd -= (end - first);
}

// @ 0x00aba040
void VF_s00ab9220::insert_n(float* position, unsigned n, const float& value)
{
    if (n <= (unsigned)(mCap - mEnd)) {
        if (n > 0) {
            const float temp = value;
            const unsigned nExtra = (unsigned)(mEnd - position);
            float* const pEnd = mEnd;
            if (n < nExtra) {
                CopyWords(pEnd - n, pEnd, pEnd);
                mEnd += n;
                CopyWordsBackward(position, pEnd - n, pEnd);
                FillWords(position, position + n, temp);
            } else {
                FillWordsN(pEnd, n - nExtra, temp);
                mEnd += n - nExtra;
                CopyWords(position, pEnd, mEnd);
                mEnd += nExtra;
                FillWords(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mEnd - mBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        float* const pNewData = nNewSize ? (float*)operator new[](nNewSize * sizeof(float), "EASTL", 0, 0, kEastlAllocFile, 0xd1) : 0;
        float* pNewEnd = UninitCopyWords(mBegin, position, pNewData);
        FillWordsN(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitCopyWords(position, mEnd, pNewEnd);
        if (mBegin && (void*)mBegin != mInline)
            operator delete[](mBegin);
        mBegin = pNewData;
        mEnd = pNewEnd;
        mCap = pNewData + nNewSize;
    }
}

// ---- items of slice s00ab0590 begin ----
namespace EA { namespace Swarm {

struct Vector3_s00ab0590 {
    float x, y, z;
    Vector3_s00ab0590() {}
    Vector3_s00ab0590(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00ab0590(const Vector3_s00ab0590& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3_s00ab0590 operator*(const float& s) const { return Vector3_s00ab0590(x * s, y * s, z * s); }
    Vector3_s00ab0590 operator+(const Vector3_s00ab0590& v) const { return Vector3_s00ab0590(x + v.x, y + v.y, z + v.z); }
    Vector3_s00ab0590& operator+=(Vector3_s00ab0590 v) { x += v.x; y += v.y; z += v.z; return *this; }
    Vector3_s00ab0590& operator-=(Vector3_s00ab0590 v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    Vector3_s00ab0590& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float Length() const
    {
        float r = x * x;
        r += y * y;
        r += z * z;
        r = sqrtf(r);
        return r;
    }
};
struct Vector2_s00ab0590 {
    float x, y;
    Vector2_s00ab0590() {}
    Vector2_s00ab0590(const Vector2_s00ab0590& v) : x(v.x), y(v.y) {}
};
struct Matrix3_s00ab0590 {
    float m[9];
    __forceinline Matrix3_s00ab0590(const Matrix3_s00ab0590& o)              // 0x0041cb40
    { ((::Matrix33_t*)this)->Assign(*(const ::Matrix33_t*)&o); }
};
extern const Vector3_s00ab0590 kVectorZero;     // 0x01679474
extern const Vector3_s00ab0590 kVector1679420;  // 0x01679420
extern const Vector2_s00ab0590 kVector2Init;    // 0x01679450
#define kMatrixIdentity (reinterpret_cast<const Matrix3_s00ab0590&>(::g_Identity3))
struct ParticleTransform_s00ab0590 {
    unsigned short     mFlags;                  // +0x00
    unsigned short     mModificationCount;      // +0x02
    Vector3_s00ab0590  mTranslation;            // +0x04
    float              mScale;                  // +0x10
    Matrix3_s00ab0590  mRotation;               // +0x14
    ParticleTransform_s00ab0590()
        : mFlags(0), mModificationCount(0), mTranslation(kVectorZero), mScale(1.0f), mRotation(kMatrixIdentity) {}
};
struct BoundingBox_s00ab0590 {
    Vector3_s00ab0590 mMin;                     // +0x00
    Vector3_s00ab0590 mMax;                     // +0x0c
    BoundingBox_s00ab0590() : mMin(0.0f, 0.0f, 0.0f), mMax(0.0f, 0.0f, 0.0f) {}
    void Expand(const Vector3_s00ab0590& p)
    {
        if (p.x < mMin.x) mMin.x = p.x;
        if (p.x > mMax.x) mMax.x = p.x;
        if (p.y < mMin.y) mMin.y = p.y;
        if (p.y > mMax.y) mMax.y = p.y;
        if (p.z < mMin.z) mMin.z = p.z;
        if (p.z > mMax.z) mMax.z = p.z;
    }
};
struct Range_s00ab0590 {
    float mMin, mMax;
    Range_s00ab0590(float low, float high) : mMin(low), mMax(high) {}
};
struct RandomWalkState_s00ab0590 {              // cRWState
    float    mNextTime;                         // +0x00
    float    mStrengthV;                        // +0x04
    float    mStrengthH;                        // +0x08
    float    mTheta;                            // +0x0c
    float    mGamma;                            // +0x10
    unsigned mTurnCounter;                      // +0x14
};
struct IRefCounted_s00ab0590 {
    virtual void r0();
    virtual void Release();                     // +0x04
};
struct ParticleSegmentRef_s00ab0590 {
    IRefCounted_s00ab0590* mpObject;
    ParticleSegmentRef_s00ab0590() : mpObject(0) {}
    ~ParticleSegmentRef_s00ab0590() { if (mpObject) mpObject->Release(); }
};
struct CountedParticleBuffer_s00ab0590 {
    void* mpData;
    void* mpEnd;
    void* mpCapacity;
    int   mAllocator[2];
    CountedParticleBuffer_s00ab0590() : mpData(0), mpEnd(0), mpCapacity(0) {}
    ~CountedParticleBuffer_s00ab0590() { if (mpData && ((int*)mpData)[-1]) operator delete(mpData); }
};
struct cParticle;
struct ParticleList_s00ab0590 {
    cParticle* mpNext; cParticle* mpPrev;
    ParticleList_s00ab0590()
    {
        mpPrev = (cParticle*)this;
        mpNext = (cParticle*)this;
    }
    ~ParticleList_s00ab0590();                  // 0x00620230
};
struct RefVertex;
template <class T>
struct SpVector_s00ab0590 {
    T*   mpBegin; T* mpEnd; T* mpCapacity;
    int  mAllocator[2];
    SpVector_s00ab0590() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~SpVector_s00ab0590();                      // 0x00a8c440
};

struct TextureParticleStreamer_s00ab0590 { virtual void StreamTextureParticles(void* renderer); };
struct ModelParticleStreamer_s00ab0590 {
    ModelParticleStreamer_s00ab0590() {}
    virtual void StreamModelParticles(void* renderer);
};
struct IStopSink_s00ab0590 {
    virtual void pv0(); virtual void pv1(); virtual void pv2();
    virtual void OnStop(int nStop);
    virtual void pv4(); virtual void pv5(); virtual void pv6(); virtual void pv7();
    virtual void pv8(); virtual void pv9(); virtual void pv10(); virtual void pv11();
    virtual void pv12(); virtual void pv13();
    virtual void Release();                     // +0x38
};
struct StopSinkHolder_s00ab0590 {
    char pad00[8];
    IStopSink_s00ab0590 mSink;                  // +0x08
};
struct StopSinkRef_s00ab0590 {
    StopSinkHolder_s00ab0590* mpObject;
    StopSinkRef_s00ab0590() : mpObject(0) {}
};
struct IAudioHandle_s00ab0590 {
    virtual void pv0(); virtual void pv1(); virtual void pv2(); virtual void pv3();
    virtual void pv4(); virtual void pv5(); virtual void pv6(); virtual void pv7();
    virtual void UpdateFirst(int nID, const BoundingBox_s00ab0590& bounds, float fMaxSize);    // +0x20
    virtual void StopFirst(int nID, int nFlags);   // +0x24
    virtual void pv10(); virtual void pv11(); virtual void pv12();
    virtual void UpdateSecond(int nID, const BoundingBox_s00ab0590& bounds, float fMaxSize);   // +0x34
    virtual void StopSecond(int nID, int nFlags);  // +0x38
};
struct IAudioSource_s00ab0590 {
    virtual void pv0(); virtual void pv1(); virtual void pv2(); virtual void pv3();
    virtual void pv4(); virtual void pv5(); virtual void pv6(); virtual void pv7();
    virtual IAudioHandle_s00ab0590* GetHandle();   // +0x20
};
struct Component_s00ab0590 {
    virtual void Init(void* world, void* manager, void* params);
    virtual void Shutdown();
    virtual void Start(int nTransition);
    virtual void Stop(int nTransition);
    virtual void ApplyEffect(float fDeltaTime, float fLodFactor, struct cComponentStats* pStats) = 0;   // +0x10
};
struct RefCount_s00ab0590 {
    int mRefCount;
    RefCount_s00ab0590() : mRefCount(0) {}
    virtual ~RefCount_s00ab0590() {}
};
struct ComponentBase_s00ab0590 : Component_s00ab0590, RefCount_s00ab0590 {
    ComponentBase_s00ab0590() {}
};

struct FloatVector_s00ab0590 {
    float* mpBegin; float* mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    const float& operator[](unsigned i) const { return mpBegin[i]; }
};
struct cParticlesDescription_s00ab0590 {
    unsigned mPad0[2];
    unsigned mFlags;                            // +0x08
    unsigned mPad0c;
    Range_s00ab0590 mParticleLifetime;          // +0x10
    float    mPrerollTime;                      // +0x18
    unsigned mPad1c[2];
    Range_s00ab0590 mRetrigger;                 // +0x24
    unsigned mPad2c[15];
    FloatVector_s00ab0590 mRate;                // +0x68
    unsigned mPad70[3];
    float    mRateLoop;                         // +0x7c
    unsigned short mRateCurveCycles;            // +0x80
    unsigned short mPad82;
    float    mRateSpeedScale;                   // +0x84
    unsigned mPad88[(0x130 - 0x88) / 4];
    unsigned char mPhysicsType;                 // +0x130
    unsigned char mPad131[3];
    unsigned mPad134[2];
    Vector3_s00ab0590 mDirectionalForcesSum;    // +0x13c
    float    mWindStrength;                     // +0x148
    float    mGravityStrength;                  // +0x14c
    unsigned mPad150[4];
    float    mDrag;                             // +0x160
    unsigned mPad164[(0x200 - 0x164) / 4];
    cRandomWalk mRandomWalk;                    // +0x200
    Vector3_s00ab0590 mAttractorOrigin;         // +0x234
    bool Flag(int bit) const { return (mFlags >> bit) & 1; }
};

struct cParticle {
    cParticle* mpNext;                          // +0x00
    cParticle* mpPrev;                          // +0x04
    float      mAge;                            // +0x08
    float      mLife;                           // +0x0c
    Vector3_s00ab0590 mPosition;                // +0x10
    Vector3_s00ab0590 mVelocity;                // +0x1c
};
typedef cParticlesDescription_s00ab0590 cParticlesDescription;
#define sFreeParticles (reinterpret_cast<cParticle*&>(::s00aae8c0b_ns::sFreeParticles))
extern EA::Allocator::FixedAllocatorBase sParticlePool;                      // 0x01679480
class cParticlesEffect;
typedef bool (__cdecl *tUpdateParticleFn)(cParticle*, float, cParticlesDescription*, cParticlesEffect*);
extern tUpdateParticleFn kUpdateFns[];          // 0x015655dc
#define kMaxStep ::s00aae8c0b_ns::kMaxStep
#define kPoolStepThreshold ::gFrac05
} }
namespace EA { namespace Swarm {
#define kRateEpsilon ::g_013f11c8
} }
namespace s00aae8c0b_ns {
struct Particle; struct Desc; class ParticleEffectB;
bool UpdatePhysicsTimeStep(Particle*, float, Desc*, ParticleEffectB*);   // 0x00aae900
class ParticleEffectB { public: bool StepParticle(Particle*, float); void KillParticle(Particle*); };
}
namespace s00aae8c0a_ns { struct Particle; class ParticleEffectB { public: bool InitParticle(Particle*); }; }
namespace EA { namespace Swarm {
__forceinline bool UpdatePhysicsTimeStep(cParticle* p, float dt, cParticlesDescription* d, cParticlesEffect* e)
{ return s00aae8c0b_ns::UpdatePhysicsTimeStep((s00aae8c0b_ns::Particle*)p, dt, (s00aae8c0b_ns::Desc*)d, (s00aae8c0b_ns::ParticleEffectB*)e); }

static __forceinline double RandomRange_s00ab0590(double lo, double hi)
{
    double v = ::sRandom.RandomDoubleUniform() * (hi - lo) + lo;
    if (v >= hi)
        return hi;
    if (lo > v)
        return lo;
    return v;
}
template <class T> static inline const T& Min_s00ab0590(const T& a, const T& b) { return (b < a) ? b : a; }
static inline double RandomRange_s00ab0590(const Range_s00ab0590& range) { return RandomRange_s00ab0590(range.mMin, range.mMax); }
static inline float Square_s00ab0590(float x) { return x * x; }
static inline float SampleCurve_s00ab0590(const FloatVector_s00ab0590& curve, float t)
{
    unsigned n = curve.size() - 1;
    if (n == 0)
        return curve[0];
    t *= n;
    int i = SseTruncToInt(t);
    float frac = t - i;
    if (frac > 0.0f)
        return curve[i] + (curve[i + 1] - curve[i]) * frac;
    return curve[i];
}
static inline void LinkParticle(cParticle* pAnchor, cParticle* p)
{
    p->mpPrev = pAnchor->mpPrev;
    p->mpNext = pAnchor;
    pAnchor->mpPrev = p;
    p->mpPrev->mpNext = p;
}
static inline cParticle* AllocateParticle()
{
    cParticle* p;
    do {
        p = sFreeParticles;
        if (p) {
            sFreeParticles = p->mpNext;
            p->mpPrev = 0;
            p->mpNext = 0;
            return p;
        }
    } while (((EA::Allocator::FixedAllocatorBase_s0092_6410&)sParticlePool).AddCore(0, 0));
    return p;
}
inline bool StepBallistic_s00ab0590(cParticle* p, float dt, cParticlesDescription* d, cParticlesEffect* e);

class cParticlesEffect : public TextureParticleStreamer_s00ab0590, public ModelParticleStreamer_s00ab0590,
                         public ComponentBase_s00ab0590 {
public:
    bool                   mStarted;                        // +0x14
    bool                   mDelayedStopActive;              // +0x15
    bool                   mIsVisible;                      // +0x16
    ParticleList_s00ab0590 mParticles;                      // +0x18
    int                    mParticleCount;                  // +0x20
    cParticlesDescription_s00ab0590* mDesc;                 // +0x24
    void*                  mpOwner;                         // +0x28
    IAudioSource_s00ab0590* mpAudioSource;                  // +0x2c
    void*                  mGlobalParams;                   // +0x30
    double                 mOverallTime;                    // +0x38
    bool                   mPreroll;                        // +0x40
    double                 mParticleSystemTime;             // +0x48
    int                    mCurrentCycle;                   // +0x50
    double                 mInverseRateCurveTime;           // +0x58
    float                  mParticlesToGenerate;            // +0x60
    Vector3_s00ab0590      mDirectionalForcesSum;           // +0x64
    RandomWalkState_s00ab0590 mRandomWalkState;             // +0x70
    float                  mAttractorForce;                 // +0x88
    Vector3_s00ab0590      mAttractorLocation;              // +0x8c
    float                  mAttractorIntensity;             // +0x98
    float                  mRetriggerTime;                  // +0x9c
    BoundingBox_s00ab0590  mBoundingBox;                    // +0xa0
    float                  mMaxParticleSize;                // +0xb8
    Vector3_s00ab0590      mLocation;                       // +0xbc
    ParticleTransform_s00ab0590    mSourceTransform;                // +0xc8
    ParticleTransform_s00ab0590    mRigidTransform;                 // +0x100
    Vector3_s00ab0590      mLastEmitLocation;               // +0x138
    unsigned short         mRenderCount;                    // +0x144
    unsigned short         mLastRenderCount;                // +0x146
    Vector2_s00ab0590      mLODEmitScale;                   // +0x148
    Vector2_s00ab0590      mLODSizeScale;                   // +0x150
    Vector2_s00ab0590      mLODAlphaScale;                  // +0x158
    float                  m160, m164, m168, m16c, m170;    // +0x160 .. +0x170
    Vector3_s00ab0590      mColorScale;                     // +0x174
    float                  m180;                            // +0x180
    unsigned               m184;                            // +0x184
    Range_s00ab0590        m188;                            // +0x188
    float                  mCurrentEmitRateScale;           // +0x190
    float                  m194, m198, m19c;                // +0x194 .. +0x19c
    float                  m1a0;                            // +0x1a0 (not set by the constructor)
    Vector3_s00ab0590      mCurrentColorScale;              // +0x1a4
    ParticleSegmentRef_s00ab0590 mpSegmentA;                // +0x1b0
    ParticleSegmentRef_s00ab0590 mpSegmentB;                // +0x1b4
    ParticleSegmentRef_s00ab0590 mpSegmentC;                // +0x1b8
    bool                   m1bc, m1bd, m1be;                // +0x1bc .. +0x1be
    BoundingBox_s00ab0590  mEmissionVolume;                 // +0x1c0
    int                    m1d8, m1dc;                      // +0x1d8, +0x1dc
    unsigned               m1e0;                            // +0x1e0
    SpVector_s00ab0590<RefVertex> mVertices;                // +0x1e4
    bool                   m1f8;                            // +0x1f8
    CountedParticleBuffer_s00ab0590 mBufferA;               // +0x1fc
    bool                   m210;                            // +0x210
    CountedParticleBuffer_s00ab0590 mBufferB;               // +0x214
    StopSinkRef_s00ab0590  mpStopSlot;                      // +0x228
    bool                   m22c;                            // +0x22c
    int                    mSoundIndex2;                    // +0x230
    int                    mSoundIndex;                     // +0x234
    unsigned               m238;                            // +0x238 (not set by the constructor)
    bool                   m23c;                            // +0x23c
    cParticlesEffect(cParticlesDescription* pDesc, void* pOwner);   // 0x00ab0790
    virtual ~cParticlesEffect();                            // 0x00ab0c30
    virtual void StreamTextureParticles(void* renderer);
    virtual void StreamModelParticles(void* renderer);
    virtual void Init(void* world, void* manager, void* params);
    virtual void Shutdown();
    virtual void Start(int nTransition);
    virtual void Stop(int nTransition);
    virtual void ApplyEffect(float fDeltaTime, float fLodFactor, cComponentStats* pStats);   // 0x00ab18d0
    void Update(float dt);                                  // 0x00ab0d90
    void Emit(float dt);                                    // 0x00ab0590
    void AddRateCurveParticles(float dt);                   // 0x00ab1400
    void StepFrame();                                       // 0x00ab0720
    __forceinline bool InitParticle(cParticle* p)           // 0x00aaeb90
    { return ((s00aae8c0a_ns::ParticleEffectB*)this)->InitParticle((s00aae8c0a_ns::Particle*)p); }
    __forceinline bool StepParticle(cParticle* p, float dt) // 0x00aaeb20
    { return ((s00aae8c0b_ns::ParticleEffectB*)this)->StepParticle((s00aae8c0b_ns::Particle*)p, dt); }
    __forceinline void DestroyParticle(cParticle* p)        // 0x00aaf670
    { ((s00aae8c0b_ns::ParticleEffectB*)this)->KillParticle((s00aae8c0b_ns::Particle*)p); }
    __forceinline bool StepParticleInline(cParticle* p, float dt)
    {
        cParticlesDescription* d = mDesc;
        if (kUpdateFns[d->mPhysicsType])
            return kUpdateFns[d->mPhysicsType](p, dt, d, this);
        if (d->mDrag * dt > kPoolStepThreshold)
            return UpdatePhysicsTimeStep(p, dt, d, this);
        return StepBallistic_s00ab0590(p, dt, d, this);
    }
};
inline bool StepBallistic_s00ab0590(cParticle* p, float dt, cParticlesDescription* d, cParticlesEffect* e)
{
    p->mAge += dt;
    if (p->mAge >= p->mLife)
        return false;
    Vector3_s00ab0590& pos = p->mPosition;
    Vector3_s00ab0590& vel = p->mVelocity;
    Vector3_s00ab0590 old = vel;
    Vector3_s00ab0590 accel = e->mDirectionalForcesSum * dt;
    vel += accel;
    vel *= 1.0f - d->mDrag * dt;
    float half = dt * 0.5f;
    pos += (vel + old) * half;
    return true;
}

// @ 0x00ab0790
cParticlesEffect::cParticlesEffect(cParticlesDescription* pDesc, void* pOwner)
    : mStarted(false), mDelayedStopActive(false), mIsVisible(true), mParticleCount(0), mDesc(pDesc), mpOwner(pOwner),
      mpAudioSource(0), mGlobalParams(0), mOverallTime(0.0), mPreroll(false), mParticleSystemTime(0.0), mCurrentCycle(0),
      mInverseRateCurveTime(-1.0), mParticlesToGenerate(0.0f), mDirectionalForcesSum(kVectorZero), mRandomWalkState(),
      mAttractorForce(0.0f), mAttractorLocation(kVectorZero), mAttractorIntensity(0.0f), mRetriggerTime(0.0f),
      mMaxParticleSize(0.0f), mLocation(kVectorZero), mLastEmitLocation(kVectorZero), mRenderCount(0),
      mLastRenderCount(0), mLODEmitScale(kVector2Init), mLODSizeScale(kVector2Init), mLODAlphaScale(kVector2Init),
      m160(1.0f), m164(1.0f), m168(1.0f), m16c(1.0f), m170(1.0f), mColorScale(kVector1679420), m180(1.0f), m184(0),
      m188(-10000.0f, 10000.0f), mCurrentEmitRateScale(1.0f), m194(1.0f), m198(1.0f), m19c(1.0f),
      mCurrentColorScale(kVector1679420), m1bc(false), m1bd(false), m1be(false), m1d8(-1), m1dc(-1), m1e0(0), m1f8(false),
      m210(false), m22c(false), mSoundIndex2(-1), mSoundIndex(-1), m23c(false)
{
}

// @ 0x00ab0d90
void cParticlesEffect::Update(float dt)
{
    if (dt <= 0.0f)
        return;

    float emitRate = mCurrentEmitRateScale;
    if (mDesc->Flag(8))
        emitRate = mSourceTransform.mScale * emitRate;
    else if (mDesc->Flag(9))
        emitRate = Square_s00ab0590(mSourceTransform.mScale) * emitRate;
    else if (mDesc->Flag(10))
        emitRate = Square_s00ab0590(mSourceTransform.mScale) * mSourceTransform.mScale * emitRate;

    Vector3_s00ab0590 delta(mSourceTransform.mTranslation.x - mLastEmitLocation.x, mSourceTransform.mTranslation.y - mLastEmitLocation.y, mSourceTransform.mTranslation.z - mLastEmitLocation.z);
    if (mDesc->mRateSpeedScale > 0.0f)
        emitRate *= 1.0f + delta.Length() / dt * mDesc->mRateSpeedScale;

    bool retriggered = false;
    const float totalDt = dt;
    do {
        float step = Min_s00ab0590(dt, kMaxStep);
        mParticleSystemTime += step * mInverseRateCurveTime;
        if (mParticleSystemTime > mCurrentCycle + 1) {
            ++mCurrentCycle;
            if (mDesc->Flag(27))
                StepFrame();
            if (mDesc->mRateCurveCycles > 0 && mCurrentCycle == mDesc->mRateCurveCycles) {
                if (mDesc->Flag(2)) {
                    mCurrentCycle = mDesc->mRateCurveCycles - 1;
                    mParticleSystemTime = mDesc->mRateCurveCycles - kRateEpsilon;
                } else {
                    if (!mDesc->Flag(28))
                        Stop(0);
                    return;
                }
            } else if (mDesc->mRetrigger.mMin >= 0.0f) {
                retriggered = true;
                step -= (mParticleSystemTime - mCurrentCycle) * mDesc->mRateLoop;
                mParticleSystemTime = mCurrentCycle;
            }
        }

        mParticlesToGenerate += SampleCurve_s00ab0590(mDesc->mRate, mParticleSystemTime - mCurrentCycle) * step * emitRate;
        int n = SseTruncToInt(mParticlesToGenerate);
        mParticlesToGenerate -= n;

        float spawnTime = dt;
        float spawnStep = step / n;
        int i = 0;
        while (i < n) {
            cParticle* p = AllocateParticle();
            bool alive = InitParticle(p);
            if (alive) {
                float f = spawnTime / totalDt;
                p->mPosition -= delta * f;
                alive = StepParticleInline(p, spawnTime);
            }
            if (alive) {
                LinkParticle((cParticle*)&mParticles.mpNext, p);
                mParticleCount++;
                mBoundingBox.Expand(p->mPosition);
            } else {
                DestroyParticle(p);
            }
            spawnTime -= spawnStep;
            ++i;
        }

        dt -= step;
        if (retriggered) {
            dt -= RandomRange_s00ab0590(mDesc->mRetrigger);
            if (dt < 0.0f) {
                mRetriggerTime = -dt;
                return;
            }
        }
    } while (dt > 0.0f);
}

// @ 0x00ab0590
void cParticlesEffect::Emit(float dt)
{
    mParticleSystemTime += dt * mInverseRateCurveTime;
    if (mCurrentCycle > mParticleSystemTime)
        return;

    int nToEmit = SseCeilToInt(mDesc->mRate.mpBegin[0] * mCurrentEmitRateScale) - mParticleCount;
    while (nToEmit > 0) {
        cParticle* const p = AllocateParticle();
        if (InitParticle(p) && StepParticle(p, dt)) {
            cParticle* const pAnchor = (cParticle*)&mParticles.mpNext;
            p->mpPrev = pAnchor->mpPrev;
            p->mpNext = pAnchor;
            pAnchor->mpPrev = p;
            p->mpPrev->mpNext = p;
            mParticleCount++;
            if (p->mPosition.x < mBoundingBox.mMin.x) mBoundingBox.mMin.x = p->mPosition.x;
            if (p->mPosition.x > mBoundingBox.mMax.x) mBoundingBox.mMax.x = p->mPosition.x;
            if (p->mPosition.y < mBoundingBox.mMin.y) mBoundingBox.mMin.y = p->mPosition.y;
            if (p->mPosition.y > mBoundingBox.mMax.y) mBoundingBox.mMax.y = p->mPosition.y;
            if (p->mPosition.z < mBoundingBox.mMin.z) mBoundingBox.mMin.z = p->mPosition.z;
            if (p->mPosition.z > mBoundingBox.mMax.z) mBoundingBox.mMax.z = p->mPosition.z;
        } else {
            DestroyParticle(p);
        }
        --nToEmit;
    }
}

// Vector arithmetic of the ballistic step below; views the project's Vector3_s00ab0590 fields.
struct ParticleVector {
    float x, y, z;
    __forceinline ParticleVector(const float& ax, const float& ay, const float& az) { x = ax; y = ay; z = az; }
    __forceinline ParticleVector(const ParticleVector& v) { x = v.x; y = v.y; z = v.z; }
    __forceinline float X() const { return x; }
    __forceinline float Y() const { return y; }
    __forceinline float Z() const { return z; }
    __forceinline void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    __forceinline ParticleVector operator*(const float& s) const { return ParticleVector(x * s, y * s, z * s); }
    __forceinline ParticleVector operator+(const ParticleVector& v) const { return ParticleVector(X() + v.X(), Y() + v.Y(), Z() + v.Z()); }
    __forceinline ParticleVector& operator+=(ParticleVector v) { Set(x + v.x, y + v.y, z + v.z); return *this; }
    __forceinline ParticleVector& operator*=(const float& s) { const ParticleVector r(x * s, y * s, z * s); x = r.x; y = r.y; z = r.z; return *this; }
};
static __forceinline bool StepBallistic(cParticle* p, float dt, cParticlesDescription* d, cParticlesEffect* e)
{
    p->mAge += dt;
    if (p->mAge >= p->mLife)
        return false;
    ParticleVector* const motion = (ParticleVector*)&p->mPosition;     // mPosition, then mVelocity
    ParticleVector& position = motion[0];
    ParticleVector& velocity = motion[1];
    const ParticleVector old(velocity.x, velocity.y, velocity.z);
    const ParticleVector accel((const ParticleVector&)e->mDirectionalForcesSum * dt);
    velocity += accel;
    const float drag = d->mDrag * dt;
    velocity *= 1.0f - drag;
    const ParticleVector move((old + velocity) * (dt * 0.5f));
    position += move;
    return true;
}

static __forceinline bool StepNewParticle(cParticlesEffect* e, cParticle* p, float dt)
{
    cParticlesDescription* const d = e->mDesc;
    if (tUpdateParticleFn const update = kUpdateFns[d->mPhysicsType])
        return update(p, dt, d, e);
    const float drag = d->mDrag * dt;
    if (drag > kPoolStepThreshold)
        return UpdatePhysicsTimeStep(p, dt, d, e);
    return StepBallistic(p, dt, d, e);
}

static __forceinline void SpawnParticle(cParticlesEffect* e, float time)
{
    cParticle* const p = AllocateParticle();
    if (e->InitParticle(p) && StepNewParticle(e, p, time)) {
        LinkParticle((cParticle*)&e->mParticles, p);
        ++e->mParticleCount;
        e->mBoundingBox.Expand(p->mPosition);
    } else {
        e->DestroyParticle(p);
    }
}

// @ 0x00ab1400
void cParticlesEffect::AddRateCurveParticles(float dt)
{
    mParticleSystemTime += dt * mInverseRateCurveTime;
    if (mCurrentCycle > mParticleSystemTime)
        return;

    const int count = SseCeilToInt(mDesc->mRate[0] * mCurrentEmitRateScale);
    while (mParticleSystemTime >= (double)mCurrentCycle) {
        if (mDesc->Flag(27))
            StepFrame();

        const float cycleTime = (float)((mParticleSystemTime - (double)mCurrentCycle) * (double)mDesc->mRateLoop);
        if (cycleTime < mDesc->mParticleLifetime.mMax && count > 0) {
            int i = count;
            do {
                SpawnParticle(this, cycleTime);
            } while (--i);
        }

        ++mCurrentCycle;
        if (mDesc->mRateCurveCycles > 0 && mCurrentCycle >= mDesc->mRateCurveCycles) {
            if (mDesc->Flag(28))
                return;
            Stop(0);
            return;
        }
        if (mDesc->mRetrigger.mMin >= 0.0f) {
            mParticleSystemTime -= RandomRange_s00ab0590(mDesc->mRetrigger) * mInverseRateCurveTime;
            if ((double)mCurrentCycle > mParticleSystemTime) {
                mRetriggerTime = (float)(mDesc->mRateLoop * ((double)mCurrentCycle - mParticleSystemTime));
                mParticleSystemTime = (double)mCurrentCycle;
                return;
            }
        }
    }
}

} }  // namespace EA::Swarm

// ---- items of slice s00ab1400 begin ----
namespace EA { namespace Swarm {

extern "C" char g_13eb960[];        // 0x013eb960, 0.01f (K_EMIT_TIME_EPS)
extern "C" char g_13f1fdc[];        // 0x013f1fdc, "Swarm"

struct Vector3_s00ab1400 {
    float x, y, z;
    Vector3_s00ab1400() {}
    Vector3_s00ab1400(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00ab1400(const Vector3_s00ab1400& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Vector2_s00ab1400 { float x, y; };
template<int N> struct bitset_s00ab1400 { unsigned mWord[(N + 31) / 32]; };
struct Flags_s00ab1400 { unsigned mWord[2]; };      // +0x08, bitset<34>
struct cParticlesDescription_s00ab1400 {
    unsigned pad_00[2];
    Flags_s00ab1400 mDescFlags;                      // +0x08
    Vector2_s00ab1400 mParticleLifetime;             // +0x10
    float    mPrerollTime;                           // +0x18
    char     mPad1c[0x240 - 0x1c];
};
struct cITextureParticleStreamer_s00ab1400 { virtual void StreamTextureParticles(); };
struct cIModelParticleStreamer_s00ab1400 { virtual void StreamModelParticles(); };
struct cStats_s00ab1400;
struct cIComponent_s00ab1400 {
    virtual void c00(); virtual void c04(); virtual void c08();
    virtual bool Stop(bool hard);
    virtual void ApplyEffect(float, float, cStats_s00ab1400*);
};
struct cComponentBase_s00ab1400 : cIComponent_s00ab1400 { unsigned mRefCountBase[2]; };
class cParticlesEffect_s00ab1400 : public cITextureParticleStreamer_s00ab1400,
                                    public cIModelParticleStreamer_s00ab1400,
                                    public cComponentBase_s00ab1400 {
public:
    char pad14[0x24 - 0x14];
    cParticlesDescription_s00ab1400* mDesc;          // +0x24
    char  pad28[0x9c - 0x28];
    float mRetriggerTime;                            // +0x9c
    cParticlesEffect_s00ab1400* ConstructInPlace(unsigned, unsigned);   // 0x00ab0790
    void  Emit(float);                               // 0x00ab0590
    void  AddRateCurveParticles(float);              // 0x00ab1400
    void  Update(float);                             // 0x00ab0d90
    void  GenerateNewParticles(float);               // 0x00ab1840
};
void* __cdecl SwarmAllocDebug(unsigned size, const char* pName, int, int, const char*, int); // 0x00f473a0

} }  // namespace EA::Swarm

// ---- items of slice s00abcd70 begin ----
namespace s00abcd70_ns {
struct SwarmObject {
    char pad[0x4c];
    SwarmObject* Construct(int arg);   // 0x00abcb60
};
// @ 0x00abcd70
extern "C" SwarmObject* __cdecl FUN_00abcd70(int arg)
{
    SwarmObject* p = (SwarmObject*)operator new[](0x4c, "Swarm", 0, 0, 0, 0);
    if (p) {
        return p->Construct(arg);
    }
    return 0;
}
}  // namespace s00abcd70_ns

// ---- items of slice s00abd170 begin ----
// Wrapped in a namespace so this slice's stand-ins cannot collide with the other slices' names.
extern "C" char g_13f1fdc[];        // 0x013f1fdc, "Swarm"
namespace s00abd170_ns {

#define VFN(p, off)     (((void**)*(void**)(p))[(off) / 4])
#define VC0V(p, off)    ((void(__thiscall*)(void*))VFN(p, off))((void*)(p))
#define VCV(p, off, a)  ((void(__thiscall*)(void*, int))VFN(p, off))((void*)(p), (int)(a))
#define VCB0(p, off)    ((char(__thiscall*)(void*))VFN(p, off))((void*)(p))
#define VCP(p, off, a)  ((void(__thiscall*)(void*, void*))VFN(p, off))((void*)(p), (void*)(a))
#define VC2P(p, off, a, b) ((void(__thiscall*)(void*, void*, int))VFN(p, off))((void*)(p), (void*)(a), (int)(b))
#define VCM2(p, off, a, b) ((void(__thiscall*)(void*, float, float))VFN(p, off))((void*)(p), (a), (b))

#define D(p, off) (*(int*)((char*)(p) + (off)))
#define F(p, off) (*(float*)((char*)(p) + (off)))
#define B(p, off) (*(unsigned char*)((char*)(p) + (off)))
#define SV(p, off) (*(volatile int*)((char*)(p) + (off)))
#define SB(p, off) (*(volatile unsigned char*)((char*)(p) + (off)))
#define SF(p, off) (*(volatile float*)((char*)(p) + (off)))
#define SW(p, off) (*(volatile unsigned short*)((char*)(p) + (off)))

} struct P;
namespace EA { namespace Swarm { class cIVisualEffect; } }
struct PtrVec { EA::Swarm::cIVisualEffect** erase(EA::Swarm::cIVisualEffect** first, EA::Swarm::cIVisualEffect** last); };
struct RefVecObj {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    void Resize(int n);                          // 0x00abd0f0
    void FUN_004b5440();
    __forceinline void Dtor() { FUN_004b5440(); }   // 0x004b5440
    __forceinline void Erase(void* first, void* last)         // 0x00533500
    { ((PtrVec*)this)->erase((EA::Swarm::cIVisualEffect**)first, (EA::Swarm::cIVisualEffect**)last); }
    void push_back(const P& v);                       // 0x00a7f430
}; namespace s00abd170_ns { using ::RefVecObj;
struct IntList { int* mpBegin; int* mpEnd; };
struct Mat3 {
    float f0, f1, f2, f3, f4, f5, f6, f7, f8;
    Mat3() {}
    Mat3(const Mat3& o) { Assign(&o); }
    __forceinline void Assign(const void* src) { ((::Matrix33_t*)this)->Assign(*(const ::Matrix33_t*)src); }   // 0x0041cb40
};
struct CTrans {
    short a; short b; float x, y, z; float w; Mat3 mat;
    void PreTransformBy(const CTrans& o);        // 0x00537f40
};
struct SPTransOps { __forceinline void* Assign(const void* src) { return &(*(::cSPTransform*)this = *(const ::cSPTransform*)src); } };   // 0x00537dc0
} struct TxtFactory { void* Make(int idx, int a, int b); }; namespace s00abd170_ns { using ::TxtFactory; // 0x00a71410
struct AutoRef { void Set(void* p); };                   // 0x00b5f950

extern void* const vtbl_14598b0;                  // 0x014598b0
extern void* const vtbl_1459910;                  // 0x01459910
extern void* const vtbl_145990c;                  // 0x0145990c
extern void* const vtbl_14599ec;                  // 0x014599ec
extern void* const vtbl_14599e8;                  // 0x014599e8
extern const float k63_14321f8;                   // 0x014321f8
extern const float k9c54;                         // 0x01679c54
extern const float k9c58;                         // 0x01679c58
extern const float k9c5c;                         // 0x01679c5c
extern const float k9d00[9];                      // 0x01679d00
extern const float k9e84;                         // 0x01679e84
extern const float k9e88;                         // 0x01679e88
extern float* g_tabA_begin;                       // 0x01679e5c
extern float* g_tabA_end;                         // 0x01679e60
extern float* g_tabB_begin;                       // 0x01679e8c
#define kSwarm ::g_13f1fdc
struct RandObj { double RandomDoubleUniform(); }; // 0x009360d0
extern RandObj g_random_16778dc;                  // 0x016778dc

__forceinline void ReadInt32(void* s, void* out, int n, int a) { ::EA::IO::ReadInt32((::EA::IO::IStream*)s, (int*)out, n, a); }   // 0x0093a780
void  __cdecl ReadU8(void* s, void* out, int n);                             // 0x0093a6c0
__forceinline void Ser7d27d0(void* s, void* out) { ::ReadIntVector(s, out); }   // 0x007d27d0
float __cdecl FUN_007cdb90(void* entry);                                     // 0x007cdb90
extern "C" double __cdecl sqrt(double);

struct FxInstance_s00abd6f0 {
    virtual void AddRef();
    virtual void Release();
    virtual void Start(int nTransition);
    virtual void Stop(int nTransition);
    virtual bool IsActive();
    virtual void Slot14(void* p);
    virtual void Slot18(void* p);
    virtual void Slot1c(); virtual void Slot20(); virtual void Slot24(); virtual void Slot28(); virtual void Slot2c();
    virtual void Slot30(bool b);
};
struct FxInstanceRef_s00abd6f0 {
    FxInstance_s00abd6f0* mpObject;
    __forceinline FxInstanceRef_s00abd6f0& operator=(FxInstance_s00abd6f0* p)
    {
        FxInstance_s00abd6f0* pOld = mpObject;
        if (pOld != p) {
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct FxEntry_s00abd6f0 { float mTime; int m04; int m08; };
struct FxDescription_s00abd6f0 {
    int m00[2];
    FxEntry_s00abd6f0* mpBegin;                  // +0x08
    FxEntry_s00abd6f0* mpEnd;
    FxEntry_s00abd6f0* mpCapacity;
    int m14[2];
    unsigned mFlags;                             // +0x1c
    int size() const { return (int)(mpEnd - mpBegin); }
    FxEntry_s00abd6f0& operator[](int i) { return mpBegin[i]; }
    bool Flag(int bit) const { return (mFlags >> bit) & 1; }
};
struct Eff {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08();
    virtual void Stop(int nTransition);          // +0x0c
    int m04, m08;
    FxDescription_s00abd6f0* mDesc;              // +0x0c
    int m10;
    TxtFactory* m14;
    int m18;
    bool m1c, m1d;
    float mTime;                                 // +0x20
    int mIndex;                                  // +0x24
    float mNextTime;                             // +0x28
    bool mWaiting, m2d;                          // +0x2c, +0x2d
    char pad2e[2];
    char m30[0x38];                              // +0x30
    char m68[0x38];
    int ma0, ma4;
    FxInstanceRef_s00abd6f0 mCurrent;            // +0xa8
    RefVecObj mRetired;                          // +0xac
    void FUN_00abd1f0(int a, int b, int c);
    void FUN_00abd230(int p);
    int  FUN_00abd270();
    void FUN_00abd290(char on);
    void FUN_00abd390(void* a, void* b);
    void* FUN_00abd3e0(int a, int b);
    void* FUN_00abd540(char del);
    void FUN_00abd590(void* p);
    void FUN_00abd640();
    void FUN_00abd6f0(float dt, int a, int b);
    void* FUN_00abd970(char del);
    void FUN_00abdb20(int unused);
    char FUN_00abdb70(int evt, void* data, int unused);
    void FUN_00abdbb0(float a, float b, int unused);
    void FUN_00abe090(CTrans* by, CTrans* src);
};

struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(int, int);
};
struct C_00abd0f0 { __forceinline void FUN_00abd0f0(unsigned int n) { ((::s00abc1a0_ns::Vec0C*)this)->resize(n); } };

// @ 0x00abd170 -- byte-exact lifted source from s00abd170_lifted.cpp
extern "C" int __cdecl FUN_00abd170(int a4, int a8)
{
    int t1002; int t1003; int t1008; int t1009; int t1013; int t1016;
    int t1017; int t1018; int t1021; int t1022; int t1026; int t1032;
    t1002 = (int)((a4));
    t1003 = (int)(&a4);
    EA::IO::ReadInt32((EA::IO::IStream *)((t1002)), (int32_t *)((t1003)), 1, 0);
    t1008 = (int)((a4));
    t1009 = (int)((a8));
    ((C_00abd0f0*)(t1009))->FUN_00abd0f0((unsigned int)(t1008));
    t1013 = (int)(0);
    if ((unsigned int)((a4)) > (unsigned int)(t1013)) {
        t1016 = (int)(0);
        do {
            t1017 = (int)((a8));
            t1018 = (*(int*)((char*)(t1017)));
            t1021 = (int)(t1018 + t1016);
            t1022 = (int)(t1002);
            ((il2c_vc0*)(t1022))->s12((int)(t1021), (int)(8));
            t1026 = (int)(t1021 + (int)8);
            EA::IO::ReadInt32((EA::IO::IStream *)((t1002)), (int32_t *)((t1026)), 1, 0);
            t1013 = (int)(t1013 + (int)1);
            t1016 = (int)(t1016 + (int)12);
        } while ((unsigned int)(t1013) < (unsigned int)((a4)));
    }
    t1032 = (int)(t1002);
    return (int)(t1032);
}

struct Byte_00abd1f0 { uint8_t v; };
static inline Byte_00abd1f0 Sh1_00abd1f0(unsigned x) { Byte_00abd1f0 r; r.v = (uint8_t)(x >> 1); return r; }
static inline Byte_00abd1f0 Sh2_00abd1f0(unsigned x) { Byte_00abd1f0 r; r.v = (uint8_t)(x >> 2); return r; }

// @ 0x00abd1f0
void Eff::FUN_00abd1f0(int a, int b, int c) {
    D(this, 0x18) = c;
    D(this, 0x14) = a;
    unsigned* cfg = (unsigned*)D(this, 0xc);
    D(this, 0xa0) = Sh1_00abd1f0(cfg[7]).v & 1;
    D(this, 0xa4) = Sh2_00abd1f0(cfg[7]).v & 1;
}

// @ 0x00abd230
void Eff::FUN_00abd230(int p) {
    IntList* v = (IntList*)((char*)D(this, 0xc) + 8);
    if (v->mpBegin != v->mpEnd) {
        B(this, 0x1c) = 1;
        if (p == 0 || B(this, 0x1d) != 0) {
            F(this, 0x20) = 0.0f;
            D(this, 0x24) = 0;
            F(this, 0x28) = 0.0f;
            B(this, 0x2c) = 0;
        }
        B(this, 0x1d) = 0;
    } else {
        B(this, 0x1c) = 0;
    }
}

// @ 0x00abd270
int Eff::FUN_00abd270() {
    return B(this, 0x1c) != 0 || D(this, 0xac) != D(this, 0xb0);
}

// @ 0x00abd290
void Eff::FUN_00abd290(char on) {
    B(this, 0x2d) = on;
    if (D(this, 0xa8) != 0)
        ((void(__thiscall*)(void*, bool))VFN(D(this, 0xa8), 0x30))((void*)D(this, 0xa8), !on);
    for (unsigned i = 0; i < (unsigned)((D(this, 0xb0) - D(this, 0xac)) >> 2); ++i) {
        void* o = ((void**)D(this, 0xac))[i];
        ((void(__thiscall*)(void*, bool))VFN(o, 0x30))(o, !on);
    }
}

struct AnimSlot {
    int m00;
    int m04;
    int mHandle;                 // +0x08, negative while the slot is empty
};
struct AnimSlotOwner {
    int m00[2];
    eastl::vector<AnimSlot> mSlots;                 // +0x08
};
class cSlotReader {
public:
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c();
    virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1c();
    virtual void Slot20(); virtual void Slot24(); virtual void Slot28();
    virtual int Read(int nHandle, float* pOut, int nCapacity);   // +0x2c
};
// @ 0x00abd300
int __cdecl FUN_00abd300(cSlotReader* pReader, AnimSlotOwner* pOwner, float* pOut, int nCapacity)
{
    int nTotal = 0;
    const int nSlots = pOwner->mSlots.size();
    for (int i = 0; i < nSlots; i++) {
        if (pOwner->mSlots[i].mHandle >= 0) {
            const int nRead = pReader->Read(pOwner->mSlots[i].mHandle, pOut, nCapacity);
            nTotal += nRead;
            if (pOut) {
                pOut += nRead * 4;
                nCapacity -= nRead;
            }
        }
    }
    return nTotal;
}

// @ 0x00abd390
void Eff::FUN_00abd390(void* a, void* b) {
    SPTransOps* p0 = (SPTransOps*)((char*)this + 0x30);
    p0->Assign(a);
    SPTransOps* p1 = (SPTransOps*)((char*)this + 0x68);
    p1->Assign(b);
    void* o = (void*)D(this, 0xa8);
    if (o != 0) {
        VCP(o, 0x18, p0);
        VCP((void*)D(this, 0xa8), 0x14, p1);
    }
}

// @ 0x00abd3e0
void* Eff::FUN_00abd3e0(int a, int b) {
    int z = 0;
    SV(this, 4) = (int)&(*(void*const*)::kRefCountBaseVtbl);
    D(this, 8) = z;
    SV(this, 0xc) = a;
    SV(this, 0x10) = b;
    SF(this, 0x20) = 0.0f;
    SF(this, 0x28) = 0.0f;
    SV(this, 0) = (int)&vtbl_1459910;
    SV(this, 4) = (int)&vtbl_145990c;
    SV(this, 0x14) = z;
    SB(this, 0x1c) = z;
    SV(this, 0x24) = z;
    SB(this, 0x2c) = z;
    SB(this, 0x1d) = 1;
    SB(this, 0x2d) = 1;
    SW(this, 0x30) = 0;
    SW(this, 0x32) = 0;
    SF(this, 0x34) = k9c54;
    SF(this, 0x38) = k9c58;
    SF(this, 0x3c) = k9c5c;
    F(this, 0x40) = ::kOne;
    ((Mat3*)((char*)this + 0x44))->Assign(k9d00);
    SW(this, 0x68) = 0;
    SW(this, 0x6a) = 0;
    SF(this, 0x6c) = k9c54;
    SF(this, 0x70) = k9c58;
    SF(this, 0x74) = k9c5c;
    F(this, 0x78) = ::kOne;
    ((Mat3*)((char*)this + 0x7c))->Assign(k9d00);
    SV(this, 0xa8) = z;
    SV(this, 0xac) = z;
    SV(this, 0xb0) = z;
    SV(this, 0xb4) = z;
    return this;
}

// @ 0x00abd540
void* Eff::FUN_00abd540(char del) {
    D(this, 0) = (int)&vtbl_1459910;
    D(this, 4) = (int)&vtbl_145990c;
    ((RefVecObj*)((char*)this + 0xac))->Dtor();
    if (D(this, 0xa8) != 0)
        VC0V(D(this, 0xa8), 4);
    D(this, 0) = (int)&reinterpret_cast<void*const&>(::vtbl_GmeIComponent);
    D(this, 4) = (int)&(*(void*const*)::kRefCountBaseVtbl);
    if ((del & 1) != 0)
        operator delete[](this);
    return this;
}

struct il2c_vc0_s00abd640 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc1_s00abd640 {
    virtual void s0();
};
struct il2c_vc2_s00abd640 {
    virtual void s0(); virtual void s1();
};
struct il2c_vr_s00abd640 { __forceinline int d4_s00abd640() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00abd640() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00abd640
void Eff::FUN_00abd640() {
    int t1001, t1034;
    int t1002 = ((il2c_vr_s00abd640*)((char*)this + 172))->d4_s00abd640();
    int t1004 = (int)this + 172;
    int t1027 = 0;
    int t15 = 0;
    if ((unsigned int)(t1002 >> 2) > 0) {
        do {
            if ((unsigned char)((int)((il2c_vc0_s00abd640*)*(int*)((char*)*(int*)t1004 + t15*4))->s4()) != (unsigned char)0) {
                if ((unsigned int)t15 > t1027) {
                    int t1018 = *(int*)t1004;
                    int t1019 = *(int*)((char*)t1018 + t15*4);
                    int t1020 = *(int*)((char*)t1018 + t1027*4);
                    if (t1019 != t1020) {
                        if (t1019 != 0) {
                            ((il2c_vc1_s00abd640*)t1019)->s0();
                        }
                        *(int*)((char*)t1018 + t1027*4) = t1019;
                        if (t1020 != 0) {
                            ((il2c_vc2_s00abd640*)t1020)->s1();
                        }
                    }
                }
                t1027 = t1027 + 1;
            }
            t15 = t15 + 1;
        } while ((unsigned int)t15 < (unsigned int)((((il2c_vr_s00abd640*)(char*)t1004)->d4_s00abd640()) >> 2));
    }
    ((PtrVec*)t1004)->erase((EA::Swarm::cIVisualEffect**)(*(int*)t1004 + (t1027 * 4)), (EA::Swarm::cIVisualEffect**)*(int*)((char*)this + 176));
}

// @ 0x00abd6f0
void Eff::FUN_00abd6f0(float dt, int a, int b) {
    if (!m1c) {
        FUN_00abd640();
        return;
    }
    mTime += dt;
    bool ready;
    if (mWaiting) {
        ready = !(mCurrent.mpObject && mCurrent.mpObject->IsActive());
        mNextTime = mTime;
    } else {
        ready = mTime >= mNextTime;
    }
    if (!ready)
        return;
    if (mNextTime > 0.0f) {
        ++mIndex;
        if (mIndex >= mDesc->size()) {
            if (mDesc->mFlags & 1) {
                mIndex = 0;
            } else {
                Stop(ma4);
                return;
            }
        }
        if (mCurrent.mpObject && mCurrent.mpObject->IsActive()) {
            bool keep = mDesc->Flag(3);
            if (!keep)
                mCurrent.mpObject->Stop(ma4);
            if (keep || !ma4) {
                mRetired.push_back(*(const P*)&mCurrent);
                FUN_00abd640();
            }
            mCurrent = 0;
        }
    }
    if ((*mDesc)[mIndex].mTime >= 0.0f) {
        mNextTime += FUN_007cdb90(&(*mDesc)[mIndex]);
        mWaiting = false;
    } else {
        mWaiting = true;
    }
    if ((*mDesc)[mIndex].m08 >= 0) {
        ((AutoRef*)&mCurrent)->Set(m14->Make((*mDesc)[mIndex].m08, m10, m18));
        if (mCurrent.mpObject) {
            mCurrent.mpObject->Slot18(m30);
            mCurrent.mpObject->Slot14(m68);
            mCurrent.mpObject->Start(ma0);
            mCurrent.mpObject->Slot30(!m2d);
        }
    }
}

// @ 0x00abd8d0
void* __cdecl FUN_00abd8d0(int* stream) {
    int* p = (int*)operator new[](0x20, kSwarm, 0, 0, 0, 0);
    int* q;
    if (p != 0) {
        p[1] = 0;
        p[0] = (int)&vtbl_14598b0;
        p[2] = 0;
        p[3] = 0;
        p[4] = 0;
        p[7] = 0;
        q = p;
    } else {
        q = 0;
    }
    FUN_00abd170((int)stream, (int)(q + 2));
    int v;
    ReadInt32(stream, &v, 1, 0);
    q[7] = v & 0xf;
    return q;
}

namespace port_00abd590 {
struct Target {
    virtual void Slot00() = 0;
    virtual int Release() = 0;
    virtual void Slot08() = 0;
    virtual void Notify(void* pSource) = 0;
    virtual bool IsActive() = 0;
};
struct TargetRef {
    Target* mpObject;
    TargetRef& operator=(Target* p)
    {
        Target* const pOld = mpObject;
        if (pOld != p) {
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct TargetVector {
    Target** mpBegin;
    Target** mpEnd;
    Target** mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    Target*& operator[](unsigned n) { return mpBegin[n]; }
    __forceinline Target** erase(Target** first, Target** last)                  // 0x00533500
    { return (Target**)((::PtrVec*)this)->erase((::EA::Swarm::cIVisualEffect**)first, (::EA::Swarm::cIVisualEffect**)last); }
    void clear() { erase(mpBegin, mpEnd); }
};
struct Interaction {
    int          mnData00[7];
    bool         mbBusy;            // +0x1c
    int          mnData20[34];
    TargetRef    mTarget;           // +0xa8
    TargetVector mTargets;          // +0xac
    void SetTarget(void* pSource);
};
// @ 0x00abd590
void Interaction::SetTarget(void* pSource)
{
    if (mTarget.mpObject) {
        mTarget.mpObject->Notify(pSource);
        mTarget = 0;
    }
    if (pSource && !mTargets.empty()) {
        for (unsigned i = 0; i < mTargets.size(); ++i) {
            if (mTargets[i]->IsActive())
                mTargets[i]->Notify(pSource);
        }
        mTargets.clear();
    }
    mbBusy = false;
}
}  // namespace port_00abd590

}  // namespace s00abd170_ns

// ---- items of slice s00abe110 begin ----
// Slice-local stand-ins.  The two MessageServer stand-ins use a different struct name plus a typedef alias so they
// are not copies of the real class in SPGonzago/SPMissionTypes.h; the alias keeps the original mangled call targets.
typedef unsigned int u32;
typedef unsigned char u8;
#include "tFXResourceType.h"

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

extern char g_vtbl_14599e8;
extern char g_vtbl_1459a88;
extern char g_vtbl_1452a38;
extern char g_vtbl_13eb90c;

void* FUN_00abe010(int);
static __forceinline void EA_IO_ReadInt32(void* io, u32* out, int count, void* flags) { EA::IO::ReadInt32((EA::IO::IStream*)io, (int*)out, count, (int)flags); }

struct MsgServer_s00abe110 { void* mSlots[8]; };
typedef MsgServer_s00abe110 MessageServer;
MessageServer* __cdecl EA_Messaging_GetServer();
typedef void (__thiscall* SendMsgFn)(MessageServer*, unsigned, void*, int);

namespace EA {
namespace Swarm {
struct cShakeDescription {
  static cShakeDescription* create(void* a, void* b);   // 0x00abe2f0
};
struct MapDescription {
  void* mpVtbl;       // +0x00
  void* mpField04;    // +0x04
  u32 mFlags;         // +0x08
  u32 mPad0c;         // +0x0c
  union {
    float mField10;     // +0x10
    u32 mField10Int;
  };
  u32 mField14;       // +0x14
  u32 mField18;       // +0x18
  union {
    float mFrequency;   // +0x1c
    u32 mFrequencyInt;
  };
  float mField20;     // +0x20
  float mField24;     // +0x24
  static MapDescription* create(void* a, void* b);
  static void read(void* io, void* a, MapDescription* desc);
};
}  // namespace Swarm
}  // namespace EA

struct AbilityConfig {
  u32 mPad00;
  u32 mPad04;
  u32 mFlags;      // +0x08
  u32 mPad0c;
  u32 mField10;    // +0x10
  u32 mField14;    // +0x14
  void* mpOwner;   // +0x18
  float mField1c;  // +0x1c
  float mField20;  // +0x20
};

struct cAbility {
  void* mpVtbl;            // +0x00
  void* mpVtbl2;           // +0x04
  u32 mField08;            // +0x08
  AbilityConfig* mpConfig; // +0x0c
  int mField10;            // +0x10
  int mField14;            // +0x14
  int mField18;            // +0x18
  u8 mActive;              // +0x1c
  void* mpOwner;           // +0x20
  float mAccum;            // +0x24
  float mThreshold;        // +0x28
  float mCurrent;          // +0x2c
  float mReported;         // +0x30
  bool SetParam(int id, const float* value, void* unused);
};

struct cAbilityEventModifier {
  void* mpVtbl;       // +0x00
  void* mpVtbl2;      // +0x04
  u32 mField08;       // +0x08
  void* mpOwner;      // +0x0c
  u32 mField10;       // +0x10
  u32 mField14;       // +0x14
  u32 mField18;       // +0x18
  u8 mField1c;        // +0x1c
  u32 mField20;       // +0x20
  float mField24;     // +0x24
  float mField28;     // +0x28
  float mField2c;     // +0x2c
  float mField30;     // +0x30
  static cAbilityEventModifier* create(void* owner);
};

struct cFeedbackMessage {
  void* mpVtbl;     // +0x00
  void* mpVtbl2;    // +0x04
  u32 mField08;     // +0x08
  u32 mField0c;     // +0x0c
  int mId;          // +0x10
  int mField14;     // +0x14
  void* mpOwner;    // +0x18
  int mField20;     // +0x20
  int mField24;     // +0x24
  int mField28;     // +0x28
  int mFlag;        // +0x2c
  char mPad30[0x28];
  int mField58;     // +0x58
};

struct cAbilityFeedback {
  void* mpVtbl;            // +0x00
  void* mpVtbl2;           // +0x04
  u32 mField08;            // +0x08
  AbilityConfig* mpConfig; // +0x0c
  int mField10;            // +0x10
  int mField14;            // +0x14
  int mField18;            // +0x18
  u8 mActive;              // +0x1c
  void* mpOwner;           // +0x20
  float mAccum;            // +0x24
  float mThreshold;        // +0x28
  float mCurrent;          // +0x2c
  float mReported;         // +0x30
  void Start(void* arg);
  void Stop(int arg);
};

struct ShapeTransform {
  unsigned short mField0;  // +0x00
  unsigned short mField2;  // +0x02
  float mField4;           // +0x04
  float mField8;           // +0x08
  float mFieldC;           // +0x0c
  float mField10;          // +0x10
  float mMatrix[9];        // +0x14
};
struct Matrix3 { __forceinline void assign(const float* src) { ((Matrix33_t*)this)->Assign(*(const Matrix33_t*)src); } };
struct Float3 { float x, y, z; };
struct LocalTransform {
  unsigned short mField0;  // +0x00
  unsigned short mField2;  // +0x02
  Float3 mVec;             // +0x04
  float mField10;          // +0x10
  float mMatrix[9];        // +0x14
};
struct TransformThing {
  char mPad00[0x10];
  Float3 mVec;     // +0x10
  void SetTransform(void* arg, const ShapeTransform* src);
};

// @ 0x00abe370
void InitializeSwarmFactories() {
  u32 two = 2;
  extern void* g_factory_1675f78;
  extern void* g_factory_1675f7c;
  extern u32 g_factory_1675f88;
  extern u32 g_factory_1675f8c;
  g_factory_1675f78 = (void*)&FUN_00abe010;
  g_factory_1675f7c = (void*)&EA::Swarm::cShakeDescription::create;
  g_factory_1675f88 = two;
  g_factory_1675f8c = two;
}

void* g_factory_1675f78;
void* g_factory_1675f7c;
u32 g_factory_1675f88;
u32 g_factory_1675f8c;

// @ 0x00abe3a0
namespace EA {
namespace Swarm {
void MapDescription::read(void* io, void* a, MapDescription* desc) {
  u32 local;
  EA_IO_ReadInt32(io, &local, 1, 0);
  desc->mFlags = local & 0x1f;
  EA::IO::ReadUint64((EA::IO::IStream *)io, (uint64_t *)&desc->mField10, 1, 0);
  EA_IO_ReadInt32(io, &desc->mField18, 1, 0);
  EA_IO_ReadInt32(io, &desc->mFrequencyInt, 1, 0);
  EA_IO_ReadInt32(io, (u32*)&desc->mField20, 1, 0);
  EA_IO_ReadInt32(io, (u32*)&desc->mField24, 1, 0);
}
}  // namespace Swarm
}  // namespace EA

// @ 0x00abe420
bool cAbility::SetParam(int id, const float* value, void* unused) {
  if (id != 0xf) return false;
  mCurrent = *value;
  return true;
}

#pragma pack(push, 4)
struct SoundResourceDescriptionView {
  u32 mHeader[4];
  unsigned __int64 mResourceID; // +0x10
};
struct EffectResourceReference {
  unsigned __int64 mResourceID; // +0x00
  tFXResourceType mType;        // +0x08
  u32 mReserved;               // +0x0c
};
#pragma pack(pop)

// @ 0x00abe440
int __cdecl CollectSoundResourceReferences(void* context, const SoundResourceDescriptionView* description, EffectResourceReference* out, int capacity) {
  int result = 0;
  unsigned __int64 resourceID = description->mResourceID;
  if (resourceID != 0xffffffffffffffffui64) {
    result = 1;
    if (capacity > 0) {
      out->mResourceID = resourceID;
      out->mType = kFXSoundResource;
    }
  }
  (void)context;
  return result;
}

extern "C" void __cdecl FUN_00ff0ec1(...);
struct il2c_vc0_s00abe480 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5(int, int, int);
};
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_01452a38[];
extern "C" int __cdecl FUN_00883860(...);
// @ 0x00abe480
void cAbilityFeedback::Start(void* arg) {
    int t1009;
    int v_l96;
    int v_l92[23];
    if (mActive == 0) {
        int t1005 = *(int*)&mpConfig;
        mAccum = (float)(float)0;
        mThreshold = (float)(float)0;
        mReported = (float)(float)(1.0f);
        if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1005 + 8) >> 4) & (unsigned char)1) != (unsigned char)0) {
            t1009 = *(int*)((char*)t1005 + 24);
        } else {
            t1009 = (int)this;
        }
        *(int*)&mpOwner = t1009;
        int t1010 = (int)EA::Messaging::GetServer();
        if (t1010 != 0) {
            (v_l92[21]) = 0;
            v_l96 = (int)g_013eb90c;
            _InterlockedExchange((long volatile*)(((int)&v_l92)), (long)(0));
            int t1016 = *(int*)&mpConfig;
            v_l96 = (int)g_01452a38;
            (v_l92[1]) = 0;
            (v_l92[3]) = *(int*)((char*)t1016 + 16);
            (v_l92[5]) = (*(int*)&mpOwner);
            (v_l92[7]) = (*(unsigned char*)((char*)t1016 + 8) & 1);
            (v_l92[9]) = (((unsigned int)*(int*)((char*)t1016 + 8) >> 1) & 1);
            t1010 = (int)((il2c_vc0_s00abe480*)t1010)->s5((int)((int)&FUN_00ff0ec1), ((int)&v_l96), 0);
            mActive = 1;
        }
    }
}

extern "C" void __cdecl FUN_00ff0ed1(...);
struct il2c_vc0_s00abe540 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_01452a38[];
extern "C" int __cdecl FUN_00883860(...);
// @ 0x00abe540
void cAbilityFeedback::Stop(int arg) {
    int v_l92[23];
    int t1002 = (int)this;
    if (mActive != 0) {
        mActive = 0;
        if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)(*(int*)&mpConfig) + 8) >> 3) & (unsigned char)1) != (unsigned char)0) {
            int t1006 = (int)EA::Messaging::GetServer();
            if (t1006 != 0) {
                (v_l92[21]) = 0;
                int v_l96 = (int)g_013eb90c;
                _InterlockedExchange((long volatile*)(((int)&v_l92)), (long)(0));
                il2c_vc0_s00abe540* __restrict rq1 = (il2c_vc0_s00abe540*)t1006;
                (v_l92[1]) = (*(int*)&mpOwner);
                v_l96 = (int)g_01452a38;
                (v_l92[3]) = (int)(unsigned char)((int)arg != 0);
                int t1018 = t1006;
                rq1->s5((int)((int)&FUN_00ff0ed1), ((int)&v_l96), 0);
            }
        }
    }
}

// @ 0x00abe700
cAbilityEventModifier* cAbilityEventModifier::create(void* owner) {
  cAbilityEventModifier* p = (cAbilityEventModifier*)operator new[](0x34, "Swarm", 0, 0, 0, 0);
  if (p) {
    p->mpVtbl2 = (void*)&(*(char*)kRefCountBaseVtbl);
    p->mField08 = 0;
    p->mField24 = 0.0f;
    p->mField28 = 0.0f;
    float one = ::kOne;
    p->mpVtbl = (void*)&g_vtbl_1459a88;
    p->mpVtbl2 = (void*)&g_vtbl_14599e8;
    p->mpOwner = owner;
    p->mField1c = 0;
    p->mField20 = 0;
    p->mField2c = one;
    p->mField30 = one;
    return p;
  }
  return 0;
}

// @ 0x00abe770
namespace EA {
namespace Swarm {
MapDescription* MapDescription::create(void* a, void* b) {
  MapDescription* p = (MapDescription*)operator new[](0x28, "Swarm", 0, 0, 0, 0);
  MapDescription* result = 0;
  if (p) {
    float frequency = gFrac05;
    p->mpField04 = 0;
    p->mpVtbl = (void*)&reinterpret_cast<char&>(kMapDescriptionVtable);
    _ReadWriteBarrier();
    p->mFlags = 0;
    _ReadWriteBarrier();
    p->mFrequency = frequency;
    p->mField10Int = 0;
    p->mField14 = 0;
    p->mField20 = 0.0f;
    p->mField24 = 0.0f;
    result = p;
  }
  read(a, b, result);
  return result;
}
}  // namespace Swarm
}  // namespace EA

// @ 0x00abe800
void TransformThing::SetTransform(void* arg, const ShapeTransform* src) {
  LocalTransform local;
  local.mField0 = src->mField0;
  local.mField2 = src->mField2;
  local.mVec.x = src->mField4;
  local.mVec.y = src->mField8;
  local.mVec.z = src->mFieldC;
  local.mField10 = src->mField10;
  ((Matrix3*)local.mMatrix)->assign(src->mMatrix);
  ((EA::Swarm::cTransform*)&local)->PreTransformBy(*(const EA::Swarm::cTransform*)arg);
  mVec = local.mVec;
}

// ---------------------------------------------------------------------------
// 0x00abe5c0: Effect::Update port (its own type layout)
// ---------------------------------------------------------------------------
namespace port_00abe5c0 {
extern "C" long _InterlockedExchange(long volatile* pTarget, long nValue);
#pragma intrinsic(_InterlockedExchange)
union Parameter { int mnValue; float mfValue; __int64 mnValue64; };
struct MessageData {
    Parameter mParameters[10];      // +0x08
    unsigned  mnType;               // +0x58
    int       mnData5c;
    MessageData(unsigned nType) : mnType(nType) {}
};
struct MessageRefCount {
    long mnRefCount;                // +0x04
    virtual void Delete();
    virtual void AddRef();
    virtual void Release();
    MessageRefCount() { _InterlockedExchange(&mnRefCount, 0); }
};
struct Message : MessageData, MessageRefCount {
    Message() : MessageData(0) {}
    virtual void Release();
    void SetInt(int n, int nValue) { mParameters[n].mnValue = nValue; }
    void SetFloat(int n, float fValue) { mParameters[n].mfValue = fValue; }
};
typedef EA::Messaging::Server MessageServer;
struct Settings { char mData0[0x1c]; float mfInterval; float mfDuration; };
struct Statistics { char mData0[0x2c]; int mnUpdates; };
struct Effect {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void Stop(bool bNow);   // +0x0c
    int       mnData4[2];
    Settings* mpSettings;           // +0x0c
    float     mfX, mfY, mfZ;        // +0x10
    int       mnData1c;
    int       mnID;                 // +0x20
    float     mfTime;               // +0x24
    float     mfNextTime;           // +0x28
    float     mfVolume;             // +0x2c
    float     mfLastVolume;         // +0x30
    void Update(float fDelta, int nUnused, Statistics* pStatistics);
};

// @ 0x00abe5c0
void Effect::Update(float fDelta, int nUnused, Statistics* pStatistics)
{
    mfTime += fDelta;
    MessageServer* const pServer = EA::Messaging::GetServer();
    if (mpSettings->mfInterval > 0.0f && mfTime > mfNextTime) {
        mfNextTime = mfTime + mpSettings->mfInterval;
        Message message;
        message.SetInt(0, mnID);
        message.SetFloat(1, mfX);
        message.SetFloat(2, mfY);
        message.SetFloat(3, mfZ);
        pServer->MessageSend(0xff0f31, &message, 0);
    }
    if (mfLastVolume != mfVolume) {
        mfLastVolume = mfVolume;
        Message message;
        message.SetInt(0, mnID);
        message.SetFloat(1, mfVolume);
        pServer->MessageSend(0xff0f2c, &message, 0);
    }
    ++pStatistics->mnUpdates;
    if (mpSettings->mfDuration > 0.0f && mfTime > mpSettings->mfDuration)
        Stop(true);
}
}  // namespace port_00abe5c0

// ---- migrated from match/slices/s00ab3370 ----
// 0x00ab3370 -- EA::Swarm::cRibbonEffect quad streaming; definition below with its marker
namespace mig_00ab3370 {
struct Vector3_s00ab3370 { float x, y, z; };
typedef Vector3_s00ab3370 Vector3;
struct Vector4_s00ab3370 { float x, y, z, w; };
typedef Vector4_s00ab3370 Vector4;

template <class T> struct SpVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    void* mAllocator[2];
    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};

struct cRibbonDescription {
    void*            vftable;
    int              mRefCount;
    uint32_t         mFlags;
    float            mRibbonLifetime[2];
    SpVector<float>   mOffsetCurve;
    SpVector<float>   mWidthCurve;
    float            mTaper;
    float            mFade;
    float            mAlphaDecay;
    SpVector<Vector3> mColorCurve;
    SpVector<float>   mAlphaCurve;
    SpVector<Vector3> mLengthColorCurve;
    SpVector<float>   mLengthAlphaCurve;
    SpVector<Vector3> mEdgeColorCurve;
    SpVector<float>   mEdgeAlphaCurve;
    SpVector<float>   mStartEdgeAlphaCurve;
    SpVector<float>   mEndEdgeAlphaCurve;
    int              mNumSegments;
    float            mSegmentLength;
    __forceinline bool test(int bit) const { return ((mFlags >> bit) & 1) != 0; }
};

struct cGlobalParams_s00ab3370 {
    char    pad0[0x68];
    Vector3 mCameraAxis;
};
typedef cGlobalParams_s00ab3370 cGlobalParams;

class cIMap_s00ab3370 {
public:
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    virtual bool Contains(const Vector3& pos) = 0;
    virtual void v07() = 0;
    virtual void v08() = 0;
    virtual void v09() = 0;
    virtual void v10() = 0;
    virtual Vector4 GetColor(const Vector3& pos) = 0;
};
typedef cIMap_s00ab3370 cIMap;

class cIRibbonStream {
public:
    virtual int  Lock(int numQuads, char** ppBuffer, int* pStride) = 0;
    virtual void v01() = 0;
    virtual void Unlock() = 0;
};

struct cTransform_s00ab3370 {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3  mTranslation;
    float    mScale;
    float    mRotation[3][3];
};
typedef cTransform_s00ab3370 cTransform;

class cRibbonEffect {
public:
    char                mPad0[0x12];
    bool                mBufferFull;
    char                mPad13;
    cRibbonDescription* mDesc;
    void*               mRenderer;
    cGlobalParams*      mGlobalParams;
    double              mOverallTime;
    float               mAge;
    float               mLife;
    float               mInvLife;
    float               mMaxWidth;
    int                 mNumSegments;
    float               mOffsetCurveSlip;
    char                mPad40[0x64 - 0x40];
    Vector3             mLocation;
    Vector3             mRight;
    cTransform          mSourceTransform;
    cTransform          mRigidTransform;
    char                mPadEC[0xfc - 0xec];
    float               mCurrentAlphaScale;
    float               mCurrentSizeScale;
    char                mPad104[0x11c - 0x104];
    Vector3             mColorScale;
    char                mPad128[0x134 - 0x128];
    SpVector<Vector3>   mPositionHistory;
    char                mPad148[0x53c - 0x148];
    SpVector<Vector3>   mRightHistory;
    char                mPad550[0x570 - 0x550];
    SpVector<float>     mPositionHistoryDecay;
    char                mPad584[0x6dc - 0x584];
    cIMap*              mEmitColorMap;
    // 0x00ab3100: writes one quad (4 vertices: position, uv, colour) and returns the buffer advanced by 4 * stride.
    char* AddQuad(char* buffer, int segment, int stride, float v,
                  Vector3 p1, Vector3 p0, Vector3 p2, Vector3 p3,
                  uint32_t c1, uint32_t c0, uint32_t c2, uint32_t c3);  // 0x00ab3100
};

typedef char check_desc[(sizeof(cRibbonDescription) == 0xf0) ? 1 : -1];
typedef char check_hist[(sizeof(SpVector<float>) == 0x14) ? 1 : -1];

// 0x006e6df0: v / sqrt(|v|^2 + 1e-8)
extern "C" float* Normalize3(float* out, const float* in) throw(...);  // 0x006e6df0
__forceinline Vector3 Normalize(const Vector3& v) { Vector3 r; Normalize3((float*)&r, (const float*)&v); return r; }

__forceinline float Lerp(float a, float b, float f) { return (b - a) * f + a; }
__forceinline Vector3 Lerp(const Vector3& a, const Vector3& b, float f)
{
    Vector3 r;
    r.x = a.x + (b.x - a.x) * f;
    r.y = a.y + (b.y - a.y) * f;
    r.z = a.z + (b.z - a.z) * f;
    return r;
}
template <class T> __forceinline T SampleAt(const T* data, float f)
{
    int i = (int)f;
    float frac = f - (float)i;
    if (frac > 0.0f)
        return Lerp(data[i], data[i + 1], frac);
    return data[i];
}
template <class T> __forceinline T EvalCurve(const SpVector<T>& curve, uint32_t last, float t)
{
    if (last == 0)
        return curve.mpBegin[0];
    return SampleAt(curve.mpBegin, (float)last * t);
}
__forceinline float Clamp01(float v)
{
    float r;
    _mm_store_ss(&r, _mm_min_ss(_mm_max_ss(_mm_setzero_ps(), _mm_set_ss(v)), _mm_set_ss(1.0f)));
    return r;
}
__forceinline uint8_t UnitToByte(float v)
{
    __m128 k = _mm_set_ss(255.0f);
    return (uint8_t)_mm_cvtss_si32(_mm_min_ss(_mm_mul_ss(_mm_max_ss(_mm_setzero_ps(), _mm_set_ss(v)), k), k));
}
__forceinline uint32_t PackColor(const Vector3& c, float a)
{
    uint8_t r = UnitToByte(c.x);
    uint8_t g = UnitToByte(c.y);
    uint8_t b = UnitToByte(c.z);
    uint8_t al = UnitToByte(a);
    return ((((uint32_t)al << 8 | r) << 8 | g) << 8) | b;
}
__forceinline Vector3 Mul(const Vector3& a, const Vector3& b)
{
    Vector3 r; r.x = a.x * b.x; r.y = a.y * b.y; r.z = a.z * b.z; return r;
}
__forceinline Vector3 Scale(const Vector3& a, float s)
{
    Vector3 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r;
}
__forceinline Vector3 Make(float x, float y, float z)
{
    Vector3 r; r.x = x; r.y = y; r.z = z; return r;
}
__forceinline Vector3 Cross(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}
__forceinline Vector3 Normalized(const Vector3& v)
{
    float inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    return Scale(v, inv);
}
__forceinline void TransformPoint(const cTransform& xf, Vector3& p)
{
    if (xf.mFlags & 2) {
        Vector3 r;
        r.x = xf.mRotation[0][0] * p.x + xf.mRotation[1][0] * p.y + xf.mRotation[2][0] * p.z;
        r.y = xf.mRotation[0][1] * p.x + xf.mRotation[1][1] * p.y + xf.mRotation[2][1] * p.z;
        r.z = xf.mRotation[0][2] * p.x + xf.mRotation[1][2] * p.y + xf.mRotation[2][2] * p.z;
        p = r;
    }
    float s = xf.mScale;
    p.x = xf.mTranslation.x + s * p.x;
    p.y = xf.mTranslation.y + s * p.y;
    p.z = xf.mTranslation.z + s * p.z;
}
__forceinline float WrapUnit(float c)
{
    if (c < 0.0f)
        c += 1.0f;
    else if (c > 1.0f)
        c -= 1.0f;
    return c;
}

// @ 0x00ab3370
void cRibbonEffect_StreamQuads(cRibbonEffect* fx, cIRibbonStream* stream)
{
    if (fx->mPositionHistory.mpBegin == fx->mPositionHistory.mpEnd)
        return;
    if (fx->mNumSegments < 1)
        return;

    cRibbonDescription* desc = fx->mDesc;

    uint32_t nColor       = desc->mColorCurve.size() - 1;
    uint32_t nEdgeColor   = desc->mEdgeColorCurve.size() - 1;
    uint32_t nLenAlpha    = desc->mLengthAlphaCurve.size() - 1;
    uint32_t nLenColor    = desc->mLengthColorCurve.size() - 1;
    uint32_t nStartEdge   = desc->mStartEdgeAlphaCurve.size() - 1;
    uint32_t nEndEdge     = desc->mEndEdgeAlphaCurve.size() - 1;
    uint32_t nWidth       = desc->mWidthCurve.size() - 1;
    uint32_t nOffset      = desc->mOffsetCurve.size() - 1;
    uint32_t nAlpha       = desc->mAlphaCurve.size() - 1;
    uint32_t nEdgeAlpha   = desc->mEdgeAlphaCurve.size() - 1;
    uint32_t nHistory     = fx->mPositionHistory.size() - 1;
    uint32_t nRightHist   = fx->mRightHistory.size() - 1;

    Vector3 camAxis = fx->mGlobalParams->mCameraAxis;

    const Vector3* hist0 = fx->mPositionHistory.mpBegin;
    float dx = fx->mLocation.x - hist0->x;
    float dy = fx->mLocation.y - hist0->y;
    float dz = fx->mLocation.z - hist0->z;
    float dist2 = dx * dx + dy * dy + dz * dz;

    bool alongRight   = desc->test(6);
    bool freshNormal  = desc->test(7);
    bool alongX       = desc->test(5);
    bool faceCamera   = desc->test(3);

    float headRatio = 0.0f;
    float invHeadRatio = 0.0f;
    float headLen = sqrtf(dist2) * (1.0f / desc->mSegmentLength);
    if (!desc->test(0) && nHistory != 0) {
        headRatio = headLen / (float)nHistory;
        invHeadRatio = 1.0f / headRatio;
    }

    float t = fx->mAge * fx->mInvLife;
    Vector3 color = EvalCurve(desc->mColorCurve, nColor, t);
    color = Mul(fx->mColorScale, color);
    float alpha = EvalCurve(desc->mAlphaCurve, nAlpha, t) * fx->mCurrentAlphaScale;

    Vector3 edgeColor = color;
    if (desc->test(1)) {
        Vector3 ec = EvalCurve(desc->mEdgeColorCurve, nEdgeColor, t);
        edgeColor = Mul(fx->mColorScale, ec);
    }
    float edgeAlpha = alpha;
    if (desc->test(2))
        edgeAlpha = fx->mCurrentAlphaScale * EvalCurve(desc->mEdgeAlphaCurve, nEdgeAlpha, t);

    char* buffer;
    int stride;
    int numSegments = stream->Lock((int)(fx->mPositionHistory.size() - 1) * 2, &buffer, &stride) / 2;

    float invNumSegments = 1.0f / (float)numSegments;
    float segStep;
    if (!fx->mBufferFull) {
        if (numSegments > 1)
            segStep = 1.0f / (((float)numSegments + headLen) - 1.0f);
        else
            segStep = 1.0f;
    } else {
        segStep = invNumSegments;
    }
    float halfScale = fx->mRigidTransform.mScale * 0.5f;

    Vector3  pos0, right0, color0, edge0, widthVec0;
    float    decay0, offset0, width0, alpha0, edgeAlpha0, halfWidth0;
    Vector3  widthVec1;
    float    halfWidth1;
    Vector3  v0a, v0b, v1a, v1b, v0c, v0d, v1c, v1d;
    Vector3  side0, side1;

    for (int i = 0; i < numSegments; ++i) {
        if (i == 0) {
            float t0 = (float)i * invNumSegments;
            float c0 = WrapUnit((float)i * segStep - fx->mOffsetCurveSlip);

            float lenAlpha = EvalCurve(desc->mLengthAlphaCurve, nLenAlpha, c0);
            Vector3 lenColor = EvalCurve(desc->mLengthColorCurve, nLenColor, c0);
            edgeAlpha0 = lenAlpha * edgeAlpha;
            alpha0 = lenAlpha * alpha;
            color0 = Mul(color, lenColor);
            edge0 = Mul(edgeColor, lenColor);
            width0 = EvalCurve(desc->mWidthCurve, nWidth, c0) * fx->mCurrentSizeScale;
            offset0 = EvalCurve(desc->mOffsetCurve, nOffset, c0);

            if (headRatio > t0) {
                float f = t0 * invHeadRatio;
                const Vector3* h = fx->mPositionHistory.mpBegin;
                pos0 = Make(fx->mLocation.x + f * (h->x - fx->mLocation.x),
                            fx->mLocation.y + f * (h->y - fx->mLocation.y),
                            fx->mLocation.z + f * (h->z - fx->mLocation.z));
                const Vector3* r = fx->mRightHistory.mpBegin;
                right0 = Make(fx->mRight.x + (r->x - fx->mRight.x) * f,
                              fx->mRight.y + (r->y - fx->mRight.y) * f,
                              fx->mRight.z + (r->z - fx->mRight.z) * f);
                decay0 = (fx->mPositionHistoryDecay.mpBegin[0] - 1.0f) * f + 1.0f;
            } else {
                float d = t0 - headRatio;
                float f = (float)nHistory * d;
                pos0 = SampleAt(fx->mPositionHistory.mpBegin, f);
                right0 = SampleAt(fx->mRightHistory.mpBegin, (float)nRightHist * d);
                decay0 = SampleAt(fx->mPositionHistoryDecay.mpBegin, f);
            }

            TransformPoint(fx->mRigidTransform, pos0);

            if (fx->mEmitColorMap != 0 && fx->mEmitColorMap->Contains(pos0)) {
                Vector4 mc = fx->mEmitColorMap->GetColor(pos0);
                alpha0 = mc.w * alpha0;
                color0 = Make(mc.x * color0.x, mc.y * color0.y, mc.z * color0.z);
            }
        }

        float t1 = (float)(i + 1) * invNumSegments;
        float u1 = Clamp01((float)(i + 1) * segStep);
        float c1 = WrapUnit(u1 - fx->mOffsetCurveSlip);

        float lenAlpha1 = EvalCurve(desc->mLengthAlphaCurve, nLenAlpha, c1);
        Vector3 lenColor1 = EvalCurve(desc->mLengthColorCurve, nLenColor, c1);
        Vector3 color1 = Mul(color, lenColor1);
        Vector3 edge1 = Mul(edgeColor, lenColor1);
        float fade = 1.0f - desc->mFade * u1;
        float alpha1 = lenAlpha1 * alpha * fade;
        float edgeAlpha1 = lenAlpha1 * edgeAlpha * fade;
        float width1 = EvalCurve(desc->mWidthCurve, nWidth, c1) * fx->mCurrentSizeScale;
        float offset1 = EvalCurve(desc->mOffsetCurve, nOffset, c1);

        Vector3 pos1, right1;
        float decay1;
        if (headRatio > t1) {
            float f = u1 * invHeadRatio;
            const Vector3* h = fx->mPositionHistory.mpBegin;
            pos1 = Make((h->x - fx->mLocation.x) * f + fx->mLocation.x,
                        (h->y - fx->mLocation.y) * f + fx->mLocation.y,
                        (h->z - fx->mLocation.z) * f + fx->mLocation.z);
            const Vector3* r = fx->mRightHistory.mpBegin;
            right1 = Make((r->x - fx->mRight.x) * f + fx->mRight.x,
                          (r->y - fx->mRight.y) * f + fx->mRight.y,
                          (r->z - fx->mRight.z) * f + fx->mRight.z);
            decay1 = (fx->mPositionHistoryDecay.mpBegin[0] - 1.0f) * f + 1.0f;
        } else {
            float d = t1 - headRatio;
            float fHist = (float)nHistory;
            pos1 = SampleAt(fx->mPositionHistory.mpBegin, Clamp01(d) * fHist);
            right1 = SampleAt(fx->mRightHistory.mpBegin, (float)nRightHist * Clamp01(d));
            decay1 = SampleAt(fx->mPositionHistoryDecay.mpBegin, Clamp01(d) * fHist);
        }

        TransformPoint(fx->mRigidTransform, pos1);

        if (fx->mEmitColorMap != 0 && fx->mEmitColorMap->Contains(pos1)) {
            Vector4 mc = fx->mEmitColorMap->GetColor(pos1);
            alpha1 = mc.w * alpha1;
            color1 = Make(mc.x * color1.x, mc.y * color1.y, mc.z * color1.z);
        }

        if (i == 0) {
            halfWidth0 = width0 * halfScale;
            if (alongX)
                widthVec0 = Make(halfWidth0, 0.0f, 0.0f);
            else if (alongRight)
                widthVec0 = Scale(right0, halfWidth0);
            else
                widthVec0 = Make(0.0f, 0.0f, halfWidth0);
        } else {
            widthVec0 = widthVec1;
            halfWidth0 = halfWidth1;
        }
        halfWidth1 = (1.0f - u1 * desc->mTaper) * width0 * halfScale;
        if (alongX)
            widthVec1 = Make(halfWidth1, 0.0f, 0.0f);
        else if (alongRight)
            widthVec1 = Scale(right1, halfWidth1);
        else
            widthVec1 = Make(0.0f, 0.0f, halfWidth1);

        float edgeAlphaQuad0;
        if (i == 0) {
            alpha0 = EvalCurve(desc->mStartEdgeAlphaCurve, nStartEdge, t) * alpha0;
            edgeAlphaQuad0 = EvalCurve(desc->mStartEdgeAlphaCurve, nStartEdge, t) * edgeAlpha0;
        } else {
            edgeAlphaQuad0 = edgeAlpha0;
        }
        if (i == numSegments - 1) {
            alpha1 = EvalCurve(desc->mEndEdgeAlphaCurve, nEndEdge, t) * alpha1;
            edgeAlpha1 = EvalCurve(desc->mEndEdgeAlphaCurve, nEndEdge, t) * edgeAlpha1;
        }

        uint32_t colorQuad0 = PackColor(color0, decay0 * alpha0);
        uint32_t colorQuad1 = PackColor(color1, decay1 * alpha1);
        uint32_t edgeQuad0  = PackColor(edge0, decay0 * edgeAlphaQuad0);
        uint32_t edgeQuad1  = PackColor(edge1, decay1 * edgeAlpha1);

        if (faceCamera) {
            if (i == 0) {
                Vector3 d = Make(pos1.x - pos0.x, pos1.y - pos0.y, pos1.z - pos0.z);
                Vector3 n = Normalized(Cross(camAxis, d));
                Vector3 a = Scale(n, halfWidth0);
                Vector3 b = Scale(n, offset0);
                v0a = Make(pos0.x - a.x + b.x, pos0.y - a.y + b.y, pos0.z - a.z + b.z);
                v0b = Make(b.x + pos0.x, b.y + pos0.y, b.z + pos0.z);
                side0 = a;
            } else {
                v0b = v1b;
                v0a = v1a;
            }

            Vector3 dir = Normalized(Make(pos1.x - pos0.x, pos1.y - pos0.y, pos1.z - pos0.z));
            Vector3 n1;
            if (freshNormal) {
                n1 = Normalized(Cross(camAxis, dir));
            } else {
                Vector3 m = Normalized(Cross(dir, side0));
                n1 = Normalized(Cross(m, dir));
            }
            Vector3 a1 = Scale(n1, halfWidth1);
            Vector3 b1 = Scale(n1, offset1);
            v1a = Make(pos1.x - a1.x + b1.x, pos1.y - a1.y + b1.y, pos1.z - a1.z + b1.z);
            v1b = Make(pos1.x + b1.x, pos1.y + b1.y, pos1.z + b1.z);
            side0 = a1;
        } else {
            v0b = pos0;
            if (alongX)
                v0b = Make(pos0.x + offset0, pos0.y, pos0.z);
            if (alongRight) {
                Vector3 r0 = Scale(right0, offset0);
                Vector3 r1 = Scale(right1, offset1);
                v0a = Make(widthVec0.x + v0b.x + r0.x, v0b.y + widthVec0.y + r0.y, v0b.z + widthVec0.z + r0.z);
                v0b = Make(r0.x + v0b.x, v0b.y + r0.y, v0b.z + r0.z);
                v1b = Make(r1.x + pos1.x, pos1.y + r1.y, pos1.z + r1.z);
                v1a = Make(widthVec1.x + pos1.x + r1.x, widthVec1.y + pos1.y + r1.y, widthVec1.z + pos1.z + r1.z);
            } else {
                v0a = Make(widthVec0.x + v0b.x, v0b.y + widthVec0.y, v0b.z + widthVec0.z + offset0);
                v0b = Make(v0b.x, v0b.y, v0b.z + offset0);
                v1b = Make(pos1.x, pos1.y, pos1.z + offset1);
                v1a = Make(widthVec1.x + pos1.x, widthVec1.y + pos1.y, offset1 + (widthVec1.z + pos1.z));
            }
        }

        buffer = fx->AddQuad(buffer, i, stride, 0.0f, v0b, v0a, v1b, v1a,
                             colorQuad0, edgeQuad0, colorQuad1, edgeQuad1);

        if (faceCamera) {
            if (i == 0) {
                Vector3 d = Make(pos1.x - pos0.x, pos1.y - pos0.y, pos1.z - pos0.z);
                Vector3 n = Normalized(Cross(camAxis, d));
                Vector3 a = Scale(n, halfWidth0);
                Vector3 b = Scale(n, offset0);
                v0c = Make(pos0.x + a.x + b.x, pos0.y + a.y + b.y, pos0.z + a.z + b.z);
                v0d = Make(pos0.x + b.x, pos0.y + b.y, pos0.z + b.z);
                side1 = a;
            } else {
                v0c = v1c;
                v0d = v1d;
            }

            Vector3 dir = Normalized(Make(pos1.x - pos0.x, pos1.y - pos0.y, pos1.z - pos0.z));
            Vector3 n1;
            if (freshNormal) {
                n1 = Normalized(Cross(camAxis, dir));
            } else {
                Vector3 m = Normalized(Cross(dir, side1));
                Vector3 k = Cross(m, dir);
                n1 = Normalize(k);
            }
            Vector3 a1 = Scale(n1, halfWidth1);
            Vector3 b1 = Make(offset1 * n1.x, n1.y * offset1, n1.z * offset1);
            v1c = Make(pos1.x + a1.x + b1.x, a1.y + pos1.y + b1.y, a1.z + pos1.z + b1.z);
            v1d = Make(pos1.x + b1.x, pos1.y + b1.y, pos1.z + b1.z);
            side1 = a1;
        } else if (alongX) {
            v0c = Make(pos0.x - widthVec0.x + offset0, pos0.y - widthVec0.y, pos0.z - widthVec0.z);
            v0d = Make(pos0.x + offset0, pos0.y, pos0.z);
            v1d = Make(offset1 + pos1.x, pos1.y, pos1.z);
            v1c = Make(pos1.x - widthVec1.x + offset1, pos1.y - widthVec1.y, pos1.z - widthVec1.z);
        } else if (alongRight) {
            Vector3 r0 = Scale(right0, offset0);
            Vector3 r1 = Scale(right1, offset1);
            v0c = Make(pos0.x - widthVec0.x + r0.x, pos0.y - widthVec0.y + r0.y, pos0.z - widthVec0.z + r0.z);
            v0d = Make(r0.x + pos0.x, pos0.y + r0.y, pos0.z + r0.z);
            v1d = Make(r1.x + pos1.x, pos1.y + r1.y, pos1.z + r1.z);
            v1c = Make(pos1.x - widthVec1.x + r1.x, pos1.y - widthVec1.y + r1.y, pos1.z - widthVec1.z + r1.z);
        } else {
            v0c = Make(pos0.x - widthVec0.x, pos0.y - widthVec0.y, pos0.z - widthVec0.z + offset0);
            v0d = Make(pos0.x, pos0.y, pos0.z + offset0);
            v1d = Make(pos1.x, pos1.y, pos1.z + offset1);
            v1c = Make(pos1.x - widthVec1.x, pos1.y - widthVec1.y, pos1.z - widthVec1.z + offset1);
        }

        buffer = fx->AddQuad(buffer, i, stride, 0.5f, v0c, v0d, v1c, v1d,
                             edgeQuad0, colorQuad0, edgeQuad1, colorQuad1);

        color0 = color1;
        edge0 = edge1;
        alpha0 = alpha1;
        right0 = right1;
        edgeAlpha0 = edgeAlpha1;
        width0 = width1;
        offset0 = offset1;
        pos0 = pos1;
        decay0 = decay1;
    }

    stream->Unlock();
}
} // namespace mig_00ab3370

// ---- migrated from match/slices/s00ab7720 ----
// 0x00ab7720 / 0x00ab86d0 -- ribbon quad/strip builders; definitions below with their markers
namespace mig_00ab7720 {
struct Vec3f { float x, y, z; };

struct TrailCurves {
    uint32_t pad0[10];
    float*   widthBeg;
    float*   widthEnd;
    uint32_t pad1[0x70 / 4 - 0x30 / 4 - 0];
    Vec3f*   colorBeg;
    Vec3f*   colorEnd;
    uint32_t pad2[(0x84 - 0x78) / 4];
    float*   alphaBeg;
    float*   alphaEnd;
    uint32_t pad3[(0xec - 0x8c) / 4];
    float    lengthScale;
    uint32_t pad4[(0x11c - 0xf0) / 4];
    float    uvLength;
};

struct TrailEmitter {
    uint32_t pad[0x68 / 4];
    Vec3f    up;
};

} using namespace ::mig_00ab7720; struct GroundCoverTransform {
    uint32_t flags;
    Vec3f    offset;
    float    scale;
    float    m[3][3];
    // 0x007cdee0: in-place point transform
    __declspec(noalias) void __thiscall TransformVectorByMatrix(float* p);  // 0x007cdee0
    __forceinline void TransformPoint(Vec3f* p) { TransformVectorByMatrix((float*)p); }
}; namespace mig_00ab7720 { using ::GroundCoverTransform;

struct TrailData {
    uint8_t       pad0[0x12];
    uint8_t       fixedUvStep;
    uint8_t       pad1;
    TrailCurves*  curves;
    uint32_t      pad2;
    TrailEmitter* emitter;
    uint32_t      pad3[(0x38 - 0x20) / 4];
    int           quadCount;
    uint32_t      pad4;
    float         uStart;
    uint32_t      pad5[(0x64 - 0x44) / 4];
    Vec3f         pos;
    uint32_t      pad6[(0xb4 - 0x70) / 4];
    GroundCoverTransform      xf;
    uint32_t      pad7[(0xfc - 0xec) / 4];
    float         alphaScale;
    float         sizeScale;
    uint32_t      pad8[(0x11c - 0x104) / 4];
    Vec3f         tint;
    uint32_t      pad9[(0x12c - 0x128) / 4];
    uint8_t       posOff;
    uint8_t       colOff;
    uint8_t       uvOff;
    uint8_t       pad10;
    uint32_t      pad11;
    Vec3f*        pathBeg;
    Vec3f*        pathEnd;
    uint32_t      pad12[(0x570 - 0x13c) / 4];
    float*        fade;
};

struct VertexSink {
    virtual int  __thiscall Lock(unsigned count, char** outCursor, int* outStride) = 0;
    virtual void __thiscall Reserved() = 0;
    virtual void __thiscall Unlock() = 0;
};

inline float LerpF(const float* a, unsigned cnt, float t)
{
    if (cnt == 0)
        return a[0];
    float f = (float)cnt * t;
    int i = (int)f;
    float fr = f - (float)i;
    if (fr > 0.0f)
        return (a[i + 1] - a[i]) * fr + a[i];
    return a[i];
}

inline void LerpV(const Vec3f* a, unsigned cnt, float t, Vec3f* out)
{
    if (cnt == 0) {
        *out = a[0];
        return;
    }
    float f = (float)cnt * t;
    int i = (int)f;
    float fr = f - (float)i;
    if (fr > 0.0f) {
        out->x = a[i].x + (a[i + 1].x - a[i].x) * fr;
        out->y = a[i].y + (a[i + 1].y - a[i].y) * fr;
        out->z = a[i].z + (a[i + 1].z - a[i].z) * fr;
    } else {
        *out = a[i];
    }
}

inline float Clamp01(float v)
{
    float r = (0.0f <= v) ? v : 0.0f;
    if (1.0f <= r)
        r = 1.0f;
    return r;
}

inline uint32_t ToByte(float v)
{
    float x = (0.0f <= v) ? v : 0.0f;
    x = x * 255.0f;
    if (255.0f <= x)
        x = 255.0f;
    return (uint32_t)_mm_cvtss_si32(_mm_set_ss(x)) & 0xff;
}

inline uint32_t PackArgb(float a, float r, float g, float b)
{
    return (((ToByte(a) << 8 | ToByte(r)) << 8 | ToByte(g)) << 8) | ToByte(b);
}

// @ 0x00ab86d0
void Trail_FillStrip(TrailData* self, VertexSink* sink)
{
    if (self->pathBeg == self->pathEnd)
        return;
    if (!(0 < self->quadCount))
        return;

    TrailCurves* cv = self->curves;
    unsigned colorN = (unsigned)((cv->colorEnd - cv->colorBeg) - 1);
    unsigned widthN = (unsigned)((cv->widthEnd - cv->widthBeg) - 1);
    unsigned pathN = (unsigned)((self->pathEnd - self->pathBeg) - 1);
    unsigned alphaN = (unsigned)((cv->alphaEnd - cv->alphaBeg) - 1);
    Vec3f up = self->emitter->up;

    float dx0 = self->pos.x - self->pathBeg[0].x;
    float dy0 = self->pos.y - self->pathBeg[0].y;
    float dz0 = self->pos.z - self->pathBeg[0].z;
    float segLen = (1.0f / cv->lengthScale) * (float)sqrt(dy0 * dy0 + (dz0 * dz0 + dx0 * dx0));

    float stepA = 0.0f;
    float invStepA = 0.0f;
    if (pathN != 0) {
        stepA = segLen / (float)pathN;
        invStepA = 1.0f / stepA;
    }

    Vec3f tint = self->tint;
    float alphaScale = self->alphaScale;
    float duStep = cv->uvLength / (float)self->quadCount;
    float invPathSegs = 1.0f / (float)(int)pathN;

    char* cursor;
    int stride;
    int n = sink->Lock(pathN + 1, &cursor, &stride) - 1;
    if (!(0 < n))
        return;

    float invN = invPathSegs;
    if (self->fixedUvStep == 0) {
        if (n < 2)
            invN = 1.0f;
        else
            invN = 1.0f / (((float)n + segLen) - 1.0f);
    }

    float halfW = self->xf.scale * 0.5f;
    Vec3f prev = self->pos;

    int i = 0;
    do {
        float u = (float)i * invPathSegs;
        float t = Clamp01((float)i * invN);

        float alpha = LerpF(cv->alphaBeg, alphaN, t);
        Vec3f col;
        LerpV(cv->colorBeg, colorN, t, &col);
        alpha = alpha * alphaScale;
        col.x = col.x * tint.x;
        col.y = col.y * tint.y;
        col.z = col.z * tint.z;
        float size = self->sizeScale * LerpF(cv->widthBeg, widthN, t);

        Vec3f cur;
        float fade;
        if (stepA <= u) {
            float c = Clamp01(u - stepA);
            LerpV(self->pathBeg, pathN, c, &cur);
            fade = LerpF(self->fade, pathN, c);
        } else {
            float f = t * invStepA;
            cur.x = self->pos.x + (self->pathBeg[0].x - self->pos.x) * f;
            cur.z = self->pos.z + (self->pathBeg[0].z - self->pos.z) * f;
            cur.y = self->pos.y + (self->pathBeg[0].y - self->pos.y) * f;
            fade = (self->fade[0] - 1.0f) * f + 1.0f;
        }

        if (self->xf.flags & 2) {
            float a0 = (self->xf.m[1][0] * cur.y + self->xf.m[2][0] * cur.z) + cur.x * self->xf.m[0][0];
            float a1 = (self->xf.m[1][1] * cur.y + self->xf.m[2][1] * cur.z) + self->xf.m[0][1] * cur.x;
            float a2 = (self->xf.m[1][2] * cur.y + self->xf.m[2][2] * cur.z) + self->xf.m[0][2] * cur.x;
            cur.x = a0;
            cur.y = a1;
            cur.z = a2;
        }
        float s = self->xf.scale;
        cur.z = self->xf.offset.z + s * cur.z;
        cur.x = self->xf.offset.x + s * cur.x;
        cur.y = self->xf.offset.y + s * cur.y;

        float half = size * halfW;
        uint32_t color = PackArgb(fade * alpha, col.x, col.y, col.z);

        float dx = cur.x - prev.x;
        float dy = cur.y - prev.y;
        float dz = cur.z - prev.z;
        float nA = dz * up.y - dy * up.z;
        float nC = dy * up.x - dx * up.y;
        float nB = dx * up.z - dz * up.x;
        float inv = 1.0f / (float)sqrt((nA * nA + (nB * nB + nC * nC)) + 1e-08f);

        float ox = (inv * nA) * half;
        float oy = (nB * inv) * half;
        float oz = (nC * inv) * half;

        char* p = cursor + self->posOff;
        Vec3f* v = (Vec3f*)p;
        v->x = ox + cur.x;
        v->y = oy + cur.y;
        v->z = oz + cur.z;
        v = (Vec3f*)(p + stride);
        v->x = cur.x - ox;
        v->y = cur.y - oy;
        v->z = cur.z - oz;

        float uCur = (float)i * duStep + self->uStart;
        float* uv = (float*)(cursor + self->uvOff);
        uv[0] = uCur;
        uv[1] = 1.0f;
        uv = (float*)((char*)uv + stride);
        uv[0] = uCur;
        uv[1] = 0.0f;

        uint32_t* cp = (uint32_t*)(cursor + self->colOff);
        *cp = color;
        *(uint32_t*)((char*)cp + stride) = color;

        cursor += stride * 2;
        prev = cur;
        ++i;
    } while (i <= n);
    sink->Unlock();
}
} // namespace mig_00ab7720

// Quad version of the ribbon builder: locks the vertex sink for one quad per path step. Every step samples the
// alpha, color and width curves, moves along the path, builds the side vector from cross(up, step) and writes
// position, uv and color of the quad's four vertices at the sink's stride.
namespace ribbon_quads {
struct Vec3f {
    float x, y, z;
    Vec3f() {}
    Vec3f(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vec3f(const Vec3f& v) : x(v.x), y(v.y), z(v.z) {}
};
inline Vec3f operator+(const Vec3f& a, const Vec3f& b) { return Vec3f(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vec3f operator-(const Vec3f& a, const Vec3f& b) { return Vec3f(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec3f operator*(const Vec3f& a, const Vec3f& b) { return Vec3f(a.x * b.x, a.y * b.y, a.z * b.z); }
inline Vec3f operator*(const Vec3f& a, float s) { return Vec3f(a.x * s, a.y * s, a.z * s); }
inline Vec3f& operator*=(Vec3f& a, float s) { a.x *= s; a.y *= s; a.z *= s; return a; }
inline Vec3f& operator+=(Vec3f& a, const Vec3f& b) { a.x += b.x; a.y += b.y; a.z += b.z; return a; }
inline Vec3f operator*(float s, const Vec3f& a) { return Vec3f(s * a.x, s * a.y, s * a.z); }
inline float Det(float a, float b, float c, float d) { return a * d - b * c; }
inline float Dot(float ax, float ay, float az, float bx, float by, float bz) { return ax * bx + ay * by + az * bz; }
inline Vec3f Cross(const Vec3f& a, const Vec3f& b)
{
    return Vec3f(Det(a.y, a.z, b.y, b.z), Det(a.z, a.x, b.z, b.x), Det(a.x, a.y, b.x, b.y));
}
inline float LengthSquared(const Vec3f& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
inline float Reciprocal(float s)
{
    float r = 1.0f / s;
    return r;
}
inline float Length(const Vec3f& v, float epsilon)
{
    float lengthSquared = LengthSquared(v) + epsilon;
    float length = sqrtf(lengthSquared);
    return length;
}
inline Vec3f Normalize(const Vec3f& v)
{
    float length = Length(v, 1e-8f);
    return Reciprocal(length) * v;
}

template <class T> struct Array {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    const T& operator[](unsigned i) const { return mpBegin[i]; }
};

struct TrailCurves {
    uint32_t pad0[10];           // 0x00
    Array<float> widthCurve;     // 0x28
    uint32_t pad1[(0x70 - 0x34) / 4];
    Array<Vec3f> colorCurve;     // 0x70
    uint32_t pad2[(0x84 - 0x7c) / 4];
    Array<float> alphaCurve;     // 0x84
    uint32_t pad3[(0xec - 0x90) / 4];
    float    lengthScale;        // 0xec
    uint32_t pad4[(0x11c - 0xf0) / 4];
    float    uvLength;           // 0x11c
};

struct TrailEmitter {
    uint32_t pad[0x68 / 4];
    Vec3f    up;                 // 0x68
};

struct Matrix3 {
    float m[3][3];
};
inline Vec3f operator*(const Vec3f& v, const Matrix3& r)
{
    return Vec3f(Dot(v.x, v.y, v.z, r.m[0][0], r.m[1][0], r.m[2][0]),
                 Dot(v.x, v.y, v.z, r.m[0][1], r.m[1][1], r.m[2][1]),
                 Dot(v.x, v.y, v.z, r.m[0][2], r.m[1][2], r.m[2][2]));
}

struct RibbonXform {
    uint32_t flags;              // 0xb4: bit 1 = has rotation
    Vec3f    offset;             // 0xb8
    float    scale;              // 0xc4
    Matrix3  rotation;           // 0xc8
    __forceinline void Apply(Vec3f& p) const
    {
        if (flags & 2)
            p = p * rotation;
        Vec3f q(p.x * scale, p.y * scale, p.z * scale);
        p.x = offset.x + q.x;
        p.y = offset.y + q.y;
        p.z = offset.z + q.z;
    }
    __forceinline void TransformPoint(Vec3f* p) { reinterpret_cast<GroundCoverTransform*>(this)->TransformVectorByMatrix(&p->x); }
};

struct TrailData {
    uint8_t       pad0[0x12];
    uint8_t       fixedUvStep;   // 0x12 (nonzero: use path step for the uv/curve parameter)
    uint8_t       pad1;
    TrailCurves*  curves;        // 0x14
    uint32_t      pad2;
    TrailEmitter* emitter;       // 0x1c
    uint32_t      pad3[(0x38 - 0x20) / 4];
    int           quadCount;     // 0x38
    uint32_t      pad4;
    float         uStart;        // 0x40
    uint32_t      pad5[(0x64 - 0x44) / 4];
    Vec3f         pos;           // 0x64
    uint32_t      pad6[(0xb4 - 0x70) / 4];
    RibbonXform   xf;            // 0xb4
    uint32_t      pad7[(0xfc - 0xec) / 4];
    float         alphaScale;    // 0xfc
    float         sizeScale;     // 0x100
    uint32_t      pad8[(0x11c - 0x104) / 4];
    Vec3f         tint;          // 0x11c
    uint32_t      pad9[(0x12c - 0x128) / 4];
    uint8_t       posOff;        // 0x12c
    uint8_t       colOff;        // 0x12d
    uint8_t       uvOff;         // 0x12e
    uint8_t       pad10;
    uint32_t      pad11;
    Array<Vec3f>  path;          // 0x134
    uint32_t      pad12[(0x570 - 0x140) / 4];
    Array<float>  fade;          // 0x570
};

using mig_00ab7720::VertexSink;

namespace {

template <class T> __forceinline T Lerp(const T& a, const T& b, float t) { return a + (b - a) * t; }

template <class T> __forceinline T SampleAt(const T* data, float f)
{
    int i = SseTruncToInt(f);
    float frac = f - (float)i;
    if (frac > 0.0f) {
        T d = data[i + 1] - data[i];
        d *= frac;
        return data[i] + d;
    }
    return data[i];
}

template <class T> __forceinline T EvalCurve(const Array<T>& data, unsigned last, float t)
{
    if (last == 0)
        return data[0];
    float f = (float)last * t;
    int i = SseTruncToInt(f);
    float frac = f - (float)i;
    if (frac > 0.0f) {
        T d = data[i + 1] - data[i];
        d *= frac;
        return data[i] + d;
    }
    return data[i];
}

struct ColorArgb {
    uint8_t b, g, r, a;
    ColorArgb(uint8_t a_, uint8_t r_, uint8_t g_, uint8_t b_) : b(b_), g(g_), r(r_), a(a_) {}
    uint32_t Value() const { return ((((uint32_t)a << 8 | r) << 8 | g) << 8) | b; }
};
__forceinline uint32_t ToByte(float value)
{
    const float component = value;
    uint32_t byte = SseSaturate255ToByte(component);
    uint32_t result = byte;
    return result;
}
__forceinline uint32_t ToByteInPlace(float value)
{
    uint32_t byte = SseSaturate255ToByteInPlace(value);
    uint32_t result = byte;
    return result;
}
__forceinline void NextQuad(char*& cursor, int stride)
{
    int quadBytes = stride * 4;
    cursor += quadBytes;
}
__forceinline uint32_t PackColor(float r, float g, float b, float a)
{
    uint32_t red = ToByte(r);
    uint32_t green = ToByte(g);
    uint32_t blue = ToByte(b);
    uint32_t alpha = ToByteInPlace(a);
    return ColorArgb((uint8_t)alpha, (uint8_t)red, (uint8_t)green, (uint8_t)blue).Value();
}
__forceinline uint32_t PackColor(const Vec3f& c, float a) { return PackColor(c.x, c.y, c.z, a); }

}

// @ 0x00ab7720
void Trail_FillVertices(TrailData* self, VertexSink* sink)
{
    if (self->path.empty())
        return;
    int quads = self->quadCount;
    if (quads < 1)
        return;

    TrailCurves* cv = self->curves;
    unsigned alphaN = cv->alphaCurve.size() - 1;
    unsigned colorN = cv->colorCurve.size() - 1;
    unsigned widthN = cv->widthCurve.size() - 1;
    unsigned pathN = self->path.size() - 1;
    unsigned posOff = self->posOff;
    unsigned colOff = self->colOff;
    unsigned uvOff = self->uvOff;
    Vec3f up = self->emitter->up;

    float segLen = sqrtf(LengthSquared(self->pos - self->path[0])) * (1.0f / cv->lengthScale);
    float stepA = 0.0f;
    float invStepA = 0.0f;
    if (pathN > 0) {
        stepA = segLen / (float)pathN;
        invStepA = 1.0f / stepA;
    }

    Vec3f tint = self->tint;
    float alphaScale = self->alphaScale;
    float duStep = cv->uvLength / (float)quads;

    char* cursor;
    int stride;
    int pathCount = (int)self->path.size() - 1;
    float invPath = 1.0f / (float)pathCount;
    int n = sink->Lock(pathCount, &cursor, &stride);

    float invN;
    if (!self->fixedUvStep) {
        if (n > 1)
            invN = 1.0f / ((float)n + segLen - 1.0f);
        else
            invN = 1.0f;
    } else {
        invN = invPath;
    }

    float halfScale = self->xf.scale * 0.5f;
    float prevAlpha = cv->alphaCurve[0] * alphaScale;
    Vec3f prevColor;
    prevColor = cv->colorCurve[0] * tint;
    float prevSize = cv->widthCurve[0] * self->sizeScale;
    Vec3f prev;
    prev = self->pos;
    float prevFade = 1.0f;
    float u = self->uStart;
    self->xf.TransformPoint(&prev);

    Vec3f prevL, prevR;
    for (int i = 0; i < n; ++i) {
        float along = (float)(i + 1) * invPath;
        float t = SseClamp01((float)(i + 1) * invN);

        float alpha = EvalCurve(cv->alphaCurve, alphaN, t);
        Vec3f color = EvalCurve(cv->colorCurve, colorN, t);
        alpha *= alphaScale;
        color = color * tint;
        float size = self->sizeScale * EvalCurve(cv->widthCurve, widthN, t);

        Vec3f cur;
        float fade;
        if (along < stepA) {
            float f = t * invStepA;
            cur = Lerp(self->pos, self->path[0], f);
            fade = (self->fade[0] - 1.0f) * f + 1.0f;
        } else {
            float c = SseClamp01(along - stepA);
            const Vec3f* path = self->path.mpBegin;
            cur = SampleAt(path, (float)pathN * c);
            fade = SampleAt(self->fade.mpBegin, (float)pathN * c);
        }
        self->xf.Apply(cur);

        float halfWidth = size * halfScale;
        float prevHalfWidth = prevSize * halfScale;
        uint32_t prevPacked = PackColor(prevColor, prevFade * prevAlpha);
        uint32_t packed = PackColor(color, fade * alpha);

        Vec3f normal = Normalize(Cross(up, cur - prev));
        if (i == 0) {
            prevL = prev - normal * prevHalfWidth;
            prevR = normal * prevHalfWidth + prev;
        }
        Vec3f curL = cur - normal * halfWidth;
        Vec3f curR = normal * halfWidth + cur;

        float nextU = u + duStep;
        char* p = cursor + posOff;
        *(Vec3f*)p = prevL;
        p += stride;
        *(Vec3f*)p = prevR;
        p += stride;
        *(Vec3f*)p = curR;
        p += stride;
        *(Vec3f*)p = curL;

        p = cursor + uvOff;
        ((float*)p)[0] = u;
        ((float*)p)[1] = 0.0f;
        p += stride;
        ((float*)p)[0] = u;
        ((float*)p)[1] = 1.0f;
        p += stride;
        ((float*)p)[0] = nextU;
        ((float*)p)[1] = 1.0f;
        p += stride;
        ((float*)p)[0] = nextU;
        ((float*)p)[1] = 0.0f;

        p = cursor + colOff;
        *(uint32_t*)p = prevPacked;
        p += stride;
        *(uint32_t*)p = prevPacked;
        p += stride;
        *(uint32_t*)p = packed;
        p += stride;
        *(uint32_t*)p = packed;

        NextQuad(cursor, stride);
        prevColor = color;
        prevAlpha = alpha;
        prevSize = size;
        prevFade = fade;
        prev = cur;
        prevR = curR;
        prevL = curL;
        u = nextU;
    }

    sink->Unlock();
}
} // namespace ribbon_quads

#include "EA/Swarm/cGlobalParams.h"
#include "EA/Swarm/cDistributeEffect.h"
struct S5 {
    void m95a0(unsigned char* p);               // 0x006e95a0
};
extern float g_01565634;                        // 0x01565634 (35 squared)
namespace EA { namespace Swarm {
extern "C" float DAT_01565620;                  // 0x01565620 (FLT_MAX)

static __forceinline float Lerp(const Vector2_s00ab0590& range, float t) { return (range.y - range.x) * t + range.x; }
static __forceinline float SquaredDistance(const Vector3_s00ab0590& a, const Vector3_s00ab0590& b)
{
    const Vector3_s00ab0590 d(a.x - b.x, a.y - b.y, a.z - b.z);
    return d.x * d.x + d.y * d.y + d.z * d.z;
}
static __forceinline void AddTo(Vector3_s00ab0590& sum, const Vector3_s00ab0590& v)
{
    const float x = sum.x + v.x, y = sum.y + v.y, z = sum.z + v.z;
    sum.x = x; sum.y = y; sum.z = z;
}
static __forceinline void ResetBounds(BoundingBox_s00ab0590& box)
{
    const float big = DAT_01565620;
    box.mMin = Vector3_s00ab0590(big, big, big);
    box.mMax = Vector3_s00ab0590(-big, -big, -big);
}
// Either of the two "ignore LOD" flags (bits 0 and 1).
static __forceinline bool IgnoresLod(const cParticlesDescription* d)
{
    const unsigned flags = d->mFlags;
    const bool ignore0 = (flags & 1) != 0, ignore1 = ((flags >> 1) & 1) != 0;
    return ignore0 || ignore1;
}
// Takes a dead particle out of the list and returns the one after it.
static __forceinline cParticle* UnlinkParticle(cParticle* p)
{
    cParticle* const pPrev = p->mpPrev;
    cParticle* const pNext = p->mpNext;
    pPrev->mpNext = pNext;
    pNext->mpPrev = pPrev;
    p->mpNext = 0;
    p->mpPrev = 0;
    return pNext;
}
static __forceinline void RemoveParticle(cParticlesEffect* e, cParticle* p)
{
    --e->mParticleCount;
    e->DestroyParticle(p);
}

// Scales a global force direction by the description's strength.
static __forceinline Vector3_s00ab0590 Scaled(const Vector3_s00ab0590& v, float s) { return Vector3_s00ab0590(v.x * s, v.y * s, v.z * s); }
// Vector arithmetic of ApplyEffect's inlined ballistic step; views the project's Vector3_s00ab0590 fields.
struct ForceVector {
    float x, y, z;
    __forceinline ForceVector(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    __forceinline ForceVector& operator=(const ForceVector& v) { x = v.x; y = v.y; z = v.z; return *this; }
    __forceinline void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    __forceinline ForceVector operator*(const float& s) const { return ForceVector(x * s, y * s, z * s); }
    __forceinline ForceVector operator+(const ForceVector& v) const { return ForceVector(x + v.x, y + v.y, z + v.z); }
    __forceinline ForceVector& operator+=(const ForceVector& v) { Set(v.x + x, v.y + y, v.z + z); return *this; }
    __forceinline ForceVector& operator*=(float s) { *this = *this * s; return *this; }
};
static __forceinline bool StepLiveParticle(cParticle* p, const float dt, cParticlesDescription* d, const Vector3_s00ab0590& force)
{
    const float age = dt + p->mAge;
    p->mAge = age;
    if (p->mAge >= p->mLife)
        return false;
    ForceVector* const motion = (ForceVector*)&p->mPosition;     // mPosition, then mVelocity
    ForceVector& position = motion[0];
    ForceVector& velocity = motion[1];
    const ForceVector old(p->mVelocity.x, p->mVelocity.y, p->mVelocity.z);
    const ForceVector next((const ForceVector&)force * dt + velocity);
    velocity.Set(next.x, next.y, next.z);
    const float drag = d->mDrag * dt;
    velocity *= 1.0f - drag;
    const float half = 0.5f * dt;
    const ForceVector move((velocity + old) * half);
    position = move + position;
    return true;
}

// @ 0x00ab18d0
void cParticlesEffect::ApplyEffect(float fDeltaTime, float fLodFactor, cComponentStats* pStats)
{
    if (mPreroll) {
        if (mDesc->Flag(28))
            mParticleSystemTime = 1.0;
        else
            fDeltaTime += mDesc->mPrerollTime;
        mPreroll = false;
    } else if (mRenderCount > mLastRenderCount) {
        const int nRendered = (mRenderCount - mLastRenderCount) * mParticleCount;
        if (mDesc->Flag(21))
            pStats->mModelRendered += nRendered;
        else
            pStats->mTextureRendered += nRendered;
        mLastRenderCount = mRenderCount;
    }

    if (fDeltaTime < 0.0f)
        return;

    if (mDesc->Flag(28) && !mDelayedStopActive) {
        const float timeLeft = (float)(1.0 - mParticleSystemTime) * mDesc->mRateLoop - 0.01f;
        if (timeLeft <= 0.0f)
            fDeltaTime = 0.0f;
        else if (fDeltaTime > timeLeft)
            fDeltaTime = timeLeft;
    }

    const Vector3_s00ab0590 location = mSourceTransform.mTranslation;
    if (SquaredDistance(location, mLastEmitLocation) > g_01565634)
        mLastEmitLocation = location;

    mCurrentEmitRateScale = Lerp(mLODEmitScale, fLodFactor) * m164;
    const float sizeScale = Lerp(mLODSizeScale, fLodFactor) * m16c;
    m19c = Lerp(mLODAlphaScale, fLodFactor) * m170;
    mCurrentColorScale = mColorScale;
    if (mDesc->Flag(25)) {
        m194 = 1.0f;
        m198 = sizeScale;
    } else {
        m194 = sizeScale;
        m198 = 1.0f;
    }
    if (mDesc->Flag(11))
        m194 *= mSourceTransform.mScale;

    // The globals apply to every effect with LOD, and to the others above the threshold.
    if (!IgnoresLod(mDesc)) {
        m194 *= ((cGlobalParams*)mGlobalParams)->mParticleScale;
        mCurrentEmitRateScale = ((cGlobalParams*)mGlobalParams)->mParticleDensity * mCurrentEmitRateScale;
    } else if (mDesc->mRate[0] > (float)((cGlobalParams*)mGlobalParams)->mParticleMultThreshold) {
        m194 *= ((cGlobalParams*)mGlobalParams)->mParticleScale;
        mCurrentEmitRateScale = ((cGlobalParams*)mGlobalParams)->mParticleDensity * mCurrentEmitRateScale;
    }

    if (mDesc->Flag(24)) {
        mAttractorLocation = mDesc->mAttractorOrigin;
        ((::GroundCoverTransform&)mSourceTransform).TransformVectorByMatrix(&mAttractorLocation.x);
        mAttractorIntensity = 1.0f;
    }

    mOverallTime += fDeltaTime;

    {
        const float gravity = mDesc->mGravityStrength;
        mDirectionalForcesSum = Scaled((const Vector3_s00ab0590&)((cGlobalParams*)mGlobalParams)->mGravityDirection, gravity);
    }
    {
        const float wind = mDesc->mWindStrength;
        AddTo(mDirectionalForcesSum, Scaled((const Vector3_s00ab0590&)((cGlobalParams*)mGlobalParams)->mWindDirection, wind));
    }
    ((const cTransform&)mRigidTransform).BackTransformDirection((::rw::math::fpu::Vector3Template<float, 0>&)mDirectionalForcesSum);
    (ForceVector&)mDirectionalForcesSum += (const ForceVector&)mDesc->mDirectionalForcesSum;
    if (mDesc->Flag(19))
        ((cRWState&)mRandomWalkState).AccumulateForce((::rw::math::fpu::Vector3Template<float, 0>*)&mDirectionalForcesSum);

    if (mBufferA.mpData != mBufferA.mpEnd && !m1f8) {
        for (cSurfaceRec* pRec = (cSurfaceRec*)mVertices.mpBegin; pRec != (cSurfaceRec*)mVertices.mpEnd; ++pRec)
            pRec->mpSurface->UpdateSurfaceState(pRec->mSurfaceInfo, (cTransform*)&mSourceTransform, (cTransform*)&mRigidTransform,
                                                (char*)mBufferA.mpData + pRec->mStateDataOffset);
        m1f8 = true;
    }

    cParticle* it = mParticles.mpNext;
    ResetBounds(mBoundingBox);

    if (kUpdateFns[mDesc->mPhysicsType]) {
        while (it != (cParticle*)&mParticles) {
            cParticle* const p = it;
            if (kUpdateFns[mDesc->mPhysicsType](p, fDeltaTime, mDesc, this)) {
                mBoundingBox.Expand(p->mPosition);
                it = it->mpNext;
            } else {
                it = UnlinkParticle(it);
                RemoveParticle(this, p);
            }
        }
    } else if (mDesc->mDrag * fDeltaTime > kPoolStepThreshold) {
        while (it != (cParticle*)&mParticles) {
            cParticle* const p = it;
            if (::s00aae8c0b_ns::UpdatePhysicsTimeStep((::s00aae8c0b_ns::Particle*)p, fDeltaTime, (::s00aae8c0b_ns::Desc*)mDesc,
                                                       (::s00aae8c0b_ns::ParticleEffectB*)this)) {
                mBoundingBox.Expand(p->mPosition);
                it = it->mpNext;
            } else {
                it = UnlinkParticle(it);
                RemoveParticle(this, p);
            }
        }
    } else {
        while (it != (cParticle*)&mParticles) {
            cParticle* const p = it;
            cParticlesDescription* const desc = mDesc;
            const bool alive = StepLiveParticle(p, fDeltaTime, desc, mDirectionalForcesSum);
            if (alive) {
                const Vector3_s00ab0590& position = p->mPosition;
                mBoundingBox.Expand(position);
                it = it->mpNext;
            } else {
                it = UnlinkParticle(it);
                RemoveParticle(this, p);
            }
        }
    }

    if (!mDelayedStopActive && !m22c)
        ((cParticlesEffect_s00ab1400*)this)->GenerateNewParticles(fDeltaTime);

    float maxSize = mRigidTransform.mScale * mMaxParticleSize;
    maxSize *= m198;
    maxSize *= m194;
    ((::S5&)mBoundingBox).m95a0((unsigned char*)&mRigidTransform);
    if (mSoundIndex >= 0)
        mpAudioSource->GetHandle()->UpdateFirst(mSoundIndex, mBoundingBox, maxSize);
    else if (mSoundIndex2 >= 0)
        mpAudioSource->GetHandle()->UpdateSecond(mSoundIndex2, mBoundingBox, maxSize);

    if (mParticleCount == 0 && mDelayedStopActive) {
        mStarted = false;
        if (mSoundIndex >= 0)
            mpAudioSource->GetHandle()->StopFirst(mSoundIndex, 0);
        else if (mSoundIndex2 >= 0)
            mpAudioSource->GetHandle()->StopSecond(mSoundIndex2, 0);
        if (mpStopSlot.mpObject)
            mpStopSlot.mpObject->mSink.OnStop(0);
        return;
    }

    if (mDesc->Flag(19)) {
        mRandomWalkState.mNextTime -= fDeltaTime;
        while (mRandomWalkState.mNextTime < 0.0f)
            ((cRWState&)mRandomWalkState).Update(mDesc->mRandomWalk);
    }

    mLastEmitLocation = location;
    if (mDesc->Flag(21))
        pStats->mModelSamples += mParticleCount;
    else
        pStats->mTextureSamples += mParticleCount;
}

} }  // namespace EA::Swarm

// 0x01471064
extern "C" { float g_fHalf = 0.5f; }
// 0x013eecd8
extern "C" { float g_kTwenty = 20.0f; }

// Globals this file owns
namespace SP {
RibbonRegistration_s00ab22f0 gRibbonRegistration;   // 0x01675ed0
namespace EA { namespace Swarm {
StreamFn g_ribbonStreamers[32];      // 0x01679690
StreamFn g_ribbonStreamersAlt[32];   // 0x01679710
} }
}
void* g_1676070;   // 0x01676070
void* g_1676078;   // 0x01676078
void* g_167607c;   // 0x0167607c
void* g_1676084;   // 0x01676084
int g_1676088;     // 0x01676088
int g_167608c;     // 0x0167608c
extern "C" float DAT_014595f4 = -999.0f;   // 0x014595f4
extern "C" float DAT_014595f8 = 0.066f;    // 0x014595f8
cSPVector3 gRibbonDefaultForce;       // 0x016795bc
float g_1459634 = -999.0f;   // 0x01459634
V2_s00ab9220 g_16797c0;   // 0x016797c0
V3_s00ab9220 g_1679790;   // 0x01679790
V3_s00ab9220 g_16797dc;   // 0x016797dc
Mat3x3 g_1679888;         // 0x01679888
namespace EA { namespace Swarm {
extern const Vector3_s00ab0590 kVectorZero = Vector3_s00ab0590();      // 0x01679474
extern const Vector3_s00ab0590 kVector1679420 = Vector3_s00ab0590();   // 0x01679420
extern const Vector2_s00ab0590 kVector2Init = Vector2_s00ab0590();     // 0x01679450
} }
