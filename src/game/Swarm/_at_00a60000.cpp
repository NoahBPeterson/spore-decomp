// src/game/Swarm/_at_00a60000.cpp -- two functions of Swarm/EffectsParser.obj: the constructor of an effect's description
// record, and eastl::vector<Vector3>'s DoInsertValues.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cVisualEffectDescription.h"
#include "rw/math/fpu/VectorTemplates.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix3;

// unnamed retail callees and globals (address in the comment)
extern "C" void* v00898b80(void* out, void* a, void* b, void* c, void* d);  // 0x898b80 uninitialized_copy
extern "C" void* v00abced0(void* a, void* b, void* c);                      // 0xabced0 copy_backward
extern "C" void* v00a177f0(void* a, void* b, const void* v);                // 0xa177f0 fill
extern const char  kEaStlName[];    // 0x13f2150 "EASTL"
extern const char  kEaAllocFile[];  // 0x13ebb38 EASTL allocator.h
void operator delete[](void*);  // 0x00f47380
namespace rw { namespace audio { namespace core { struct PlugInConfig; } } }
rw::audio::core::PlugInConfig* CopyPlugInConfigs(rw::audio::core::PlugInConfig const*, rw::audio::core::PlugInConfig const*, rw::audio::core::PlugInConfig*);  // 0x00a11310
struct Float3;
extern "C" void FillFloat3N(Float3*, unsigned int, Float3 const*) throw(...);  // 0x006e5760
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0

extern const float kOne;            // 0x1485720 1.0f
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

namespace EA { namespace Swarm {
extern const Vector3 kZero_e4b0;             // 0x01676a0c
extern const Matrix3 gMatIdent = {};         // 0x1676ab8 identity matrix block

inline cTransform::cTransform() : mFlags(0), mModificationCount(0)
{
    mTranslation.x = kZero_e4b0.x; mTranslation.y = kZero_e4b0.y; mTranslation.z = kZero_e4b0.z;
    mScale = kOne;
    mRotation.Assign(gMatIdent);
}

// @ 0x00a6e4b0
cVisualEffectDescription::cDescriptionRec::cDescriptionRec()
    : mCmptType(kMaxFXComponentTypes), mFlags(0)
{
    const float one = kOne;
    mLODBegin = 0;
    mLODEnd = 0;
    mLODScales.mpBegin = 0;
    mLODScales.mpEnd = 0;
    mLODScales.mpCapacity = 0;
    _ReadWriteBarrier();
    mAppFlags = 0;
    mAppFlagsMask = 0;
    mEmitScaleBegin = one;
    mEmitScaleEnd = one;
    mSizeScaleBegin = one;
    mSizeScaleEnd = one;
    mAlphaScaleBegin = one;
    mAlphaScaleEnd = one;
    mSelectionGroup = 0;
    mSelectionChance = 0;
    mTimeScale = one;
    mDescIndex = -1;
}
}}  // namespace EA::Swarm

// @ 0x00a6e7e0
namespace EA { namespace Swarm {
struct Vec12 {
    void __thiscall FUN_00a6e7e0(char* dst, unsigned count, void* val);   // 0x00a6e7e0
};
void __thiscall Vec12::FUN_00a6e7e0(char* dst, unsigned count, void* val)
{
    char* esiSelf = (char*)this;
    char* pBegin = *(char**)esiSelf;
    char* pEnd = *(char**)(esiSelf + 4);
    unsigned capacity = (unsigned)((*(char**)(esiSelf + 8) - pEnd) / 0xc);
    if (capacity >= count) {
        if (count == 0)
            return;
        int local_c = *(int*)val;
        char* oldEnd = pEnd;
        int local_8 = ((int*)val)[1];
        int local_4 = ((int*)val)[2];
        unsigned have = (unsigned)((pEnd - dst) / 0xc);
        if (count < have) {
            unsigned n = count * 0xc;
            char* src = oldEnd - count * 0xc;
            v00898b80(&val, src, oldEnd, oldEnd, dst);
            v00abced0(dst, src, oldEnd);
            *(int*)(esiSelf + 4) += n;
            v00a177f0(dst, dst + n, &local_c);
            return;
        }
        unsigned extra = count - have;
        FillFloat3N((Float3*)oldEnd, extra, (Float3 const*)&local_c);
        *(int*)(esiSelf + 4) += extra * 0xc;
        v00898b80(&dst, dst, oldEnd, *(void**)(esiSelf + 4), dst);
        *(int*)(esiSelf + 4) += have * 0xc;
        v00a177f0(dst, oldEnd, &local_c);
        return;
    }
    unsigned oldCount = (unsigned)((pEnd - pBegin) / 0xc);
    unsigned cap2 = oldCount * 2;
    if (oldCount == 0)
        cap2 = 1;
    unsigned need = oldCount + count;
    if (need > cap2)
        cap2 = need;
    void* newBuf;
    if (cap2 == 0)
        newBuf = 0;
    else
        newBuf = operator new[](cap2 * 0xc, kEaStlName, 0, 0, kEaAllocFile, 0xd1);
    char* mid = (char*)CopyPlugInConfigs((rw::audio::core::PlugInConfig const*)pBegin, (rw::audio::core::PlugInConfig const*)dst, (rw::audio::core::PlugInConfig*)newBuf);
    FillFloat3N((Float3*)mid, count, (Float3 const*)val);
    char* fin = (char*)CopyPlugInConfigs((rw::audio::core::PlugInConfig const*)dst, (rw::audio::core::PlugInConfig const*)pEnd, (rw::audio::core::PlugInConfig*)(mid + count * 0xc));
    if (pBegin != 0 && *(int*)(pBegin - 4) != 0)
        operator delete[](pBegin);
    *(char**)esiSelf = (char*)newBuf;
    *(char**)(esiSelf + 4) = fin;
    *(char**)(esiSelf + 8) = (char*)newBuf + cap2 * 0xc;
}
}}  // namespace EA::Swarm
