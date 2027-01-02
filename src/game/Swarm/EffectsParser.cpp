// src/game/Swarm/EffectsParser.cpp -- EA::Swarm::cEffectsParser: what the effect script commands add to a collection.
// Object file: Swarm/EffectsParser.obj.  The name lookups and ResourceIDFromName are in SPEngine/SPAppCloudDescription.cpp.

#include "game/types.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/Swarm/cEffectsParser.h"
#include "EA/Swarm/cEffectsParserViews.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cTransformViews.h"
#include "cSPVector3.h"
#include "rw/math/fpu/VectorTemplates.h"
#include <xmmintrin.h>
#include <string.h>
#include "sse_helpers.h"

using EA::ArgScript::cArguments;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

float g_degToRad = 0.0f;                                 // 0x1676aa4
const char* gFlagUser1 = "user1";      // 0x1554778 "user1"
const char* gFlagUser2 = "user2";      // 0x155477c "user2"
const char* gFlagUser3 = "user3";      // 0x1554780 "user3"
extern int gDrawModes[];  // 0x015546e8, the names and values of the draw modes

// ---- Functions defined in other files, under the names they have there.
void operator delete[](void*);  // 0x00f47380
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" int ParseEnum(char const*, int*) throw(...);  // 0x00840bb0
struct MatX {  // SPEngine/_at_006b0000.cpp
    void Rotate(float);  // 0x006b9050, cTransform::PreRotateY
};
namespace SP {
struct cTransform {  // SPEngine/SPAppGameModelDescription.cpp
    void RotateZ(float);  // 0x007d1ac0, cTransform::PreRotateZ
}; }
struct SPVecFloat_s00455660 {  // SPEngine/_at_00455660.cpp
    __declspec(noalias) void DoInsertValue(float* position, const float& value);  // 0x00455660
};

namespace EA {
namespace Swarm {

typedef cVisualEffectDescription::cDescriptionRec cDescriptionRec;
typedef cVisualEffectDescription::cLODScales cLODScales;
}}

// Library functions the name maps use, under the names their files give them.
struct TaggedString8 {  // SPEngine/SPPropertyManager.cpp: the constructor of pair<const string8, int>
    TaggedString8* InitRange(const char* const* range, const void** tag);  // 0x006a3f40
};
// sp_vector_allocator keeps a word in front of the elements: 0 when they are not the vector's own.
static __forceinline void FreeElements(void* elements)
{
    if (elements && static_cast<int*>(elements)[-1])
        operator delete[](elements);
}
namespace eastl {
template <> inline vector<EA::Swarm::cVisualEffectDescription::cLODScales, sp_vector_allocator>::~vector() { FreeElements(mpBegin); }
}

namespace EA {
namespace Swarm {
inline cVisualEffectDescription::cDescriptionRec::~cDescriptionRec() {}

// eastl::vector<float, sp_vector_allocator>, with the members the options below use.
struct cFloatList : public eastl::VectorBase<float, eastl::sp_vector_allocator> {
    cFloatList() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~cFloatList() { FreeElements(mpBegin); }
    int size() const { return mpEnd - mpBegin; }
    void push_back(const float& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) float(value);
        else
            reinterpret_cast<SPVecFloat_s00455660*>(this)->DoInsertValue(mpEnd, value);
    }
};

static inline cSPVector3 operator+(const Vector3& a, const Vector3& b)
{
    cSPVector3 r;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    r.x = a.x + b.x;
    return r;
}
static inline const int& imax(const int& a, const int& b) { return (a < b) ? b : a; }

// Changing a part of a transform also counts as a modification of it.
static inline void Assign(Vector3& to, const Vector3& v) { to.x = v.x; to.y = v.y; to.z = v.z; }
static __forceinline void SetTranslation(cTransform& xform, const Vector3& v)
{
    Assign(xform.mTranslation, v);
    xform.mFlags |= cTransform::kHasTranslation;
    xform.mModificationCount += 1;
}
static __forceinline void RotateX(cTransform& xform, float angle) { reinterpret_cast<cTransform_s005a2600&>(xform).PreRotateX(angle); }
static __forceinline void RotateY(cTransform& xform, float angle) { reinterpret_cast<MatX&>(xform).Rotate(angle); }
static __forceinline void RotateZ(cTransform& xform, float angle) { reinterpret_cast<SP::cTransform&>(xform).RotateZ(angle); }

// The draw mode whose resource is a material.
const uint8_t kDrawModeMaterial = 15;

// Bits of cDescriptionRec::mFlags (tDRFlags has their numbers in the dev build; "rigid" is not in it).
const uint32_t kRecIgnoreLength = 1 << cVisualEffectDescription::kDRIgnoreStatus;
const uint32_t kRecChainComponent = 1 << cVisualEffectDescription::kDRChainComponent;
const uint32_t kRecStateComponent = 1 << cVisualEffectDescription::kDRStateComponent;
const uint32_t kRecIgnoreParams = 1 << cVisualEffectDescription::kDRIgnoreParams;
const uint32_t kRecRigid = 1 << 6;

static inline bool TestFlag(uint32_t flags, int bit) { return ((flags >> bit) & 1) != 0; }

static __forceinline uint64_t TextureIDFromName(cEffectsParser& parser, const char* name)
{
    SetLowerCase(parser.mLCName, name, name + strlen(name));
    HT_00a6e9e0& ids = static_cast<HT_00a6e9e0&>(parser.mResourceIDs[kFXTextureResource]);
    HT_00a6e9e0::iterator found = ids.find(parser.mLCName.mpBegin);
    if (found.mpNode != ids.mpBucketArray[ids.mnBucketCount])
        return found.mpNode->mValue.second;
    if (cIResourceInfo* info = parser.mResourceInfo) {
        uint64_t id;
        if (info->ResourceIDFromName(kFXTextureResource, name, &id))
            return id;
        if (!TestFlag(parser.mFlags, 1)) {
            void* node = static_cast<MissingNameSet&>(parser.mMissingResources[kFXTextureResource]).Find(parser.mLCName);
            if (node == parser.mMissingResources[kFXTextureResource].anchor())
                static_cast<MissingNameSet&>(parser.mMissingResources[kFXTextureResource]).Insert(parser.mLCName);
        }
    }
    union { uint64_t id; struct { uint32_t lo, hi; } half; } none;
    none.half.lo = 0xFFFFFFFFu;
    none.half.hi = 0xFFFFFFFFu;
    return none.id;
}

// @ 0x00a6ed80
void cEffectsParser::ParseDrawInfoOptions(cArguments* args, EA::ArgScript::cIParser* parser, cIRenderer::cDrawInfo* info)
{
    int count;
    const char* const* option;
    if (info->mDrawMode == kDrawModeMaterial) {
        option = args->OptionArguments("texture", 1);
        if (option != 0)
            info->mResourceID2 = TextureIDFromName(*this, option[0]);
    }
    else {
        option = args->OptionArguments("draw", &count, 1, 2);
        if (option != 0) {
            info->mDrawMode = ParseEnum(option[0], gDrawModes);
            if (count > 1)
                info->mResourceID2 = ResourceIDFromName(kFXTextureResource, option[1]);
        }
    }
    option = args->OptionArguments("buffer", 1);
    if (option != 0)
        info->mBuffer = parser->ParseUint(option[0]);
    option = args->OptionArguments("layer", 1);
    if (option != 0)
        info->mLayer = parser->ParseInt(option[0]);
    option = args->OptionArguments("sortOffset", 1);
    if (option != 0)
        info->mSortOffset = parser->ParseFloat(option[0]);
    if (args->HasFlag("light"))
        info->mDrawFlags |= 1;
    if (args->HasFlag("noFog"))
        info->mDrawFlags |= 2;
    if (args->HasFlag("shadow"))
        info->mDrawFlags |= 8;
    if (args->HasFlag("noShadow"))
        info->mDrawFlags &= ~8;
    if (args->HasFlag("noCull"))
        info->mDrawFlags |= 0x10;
    if (args->HasFlag(gFlagUser1))
        info->mDrawFlags |= 0x20;
    if (args->HasFlag(gFlagUser2))
        info->mDrawFlags |= 0x40;
    if (args->HasFlag(gFlagUser3))
        info->mDrawFlags |= 0x80;
}

// @ 0x00a6f090
cDescription* cEffectsParser::GetInheritedDescription(const char* const* args, int count, tFXComponentType type)
{
    do {
        if (count < 3)
            break;
        int index = GetComponentDescriptionIndex(args[2], type);
        if (index < 0)
            break;
        return mCollection->GetComponentDescription(index, type);
    } while (false);
    return 0;
}

// @ 0x00a6f0d0
cDescription* cEffectsParser::GetInheritedDescription(const char* const* args, int count, tFXAuxiliaryType type)
{
    do {
        if (count < 3)
            break;
        int index = GetAuxDescriptionIndex(args[2], type);
        if (index < 0)
            break;
        return mCollection->GetAuxDescription(index, type);
    } while (false);
    return 0;
}

// @ 0x00a6f110
void cEffectsParser::ParseDescRecOptions(cArguments* args, cVisualEffectDescription::cDescriptionRec& rec)
{
    const char* const* p = args->OptionArguments("offset", 1);
    if (p) {
        SetTranslation(rec.mLocalXform, mParser->ParseVector3(p[0]) + rec.mLocalXform.mTranslation);
    }

    p = args->OptionArguments("rotateZ", 1);
    if (p) RotateZ(rec.mLocalXform, mParser->ParseFloat(p[0]) * g_degToRad);
    p = args->OptionArguments("rotateY", 1);
    if (p) RotateY(rec.mLocalXform, mParser->ParseFloat(p[0]) * g_degToRad);
    p = args->OptionArguments("rotateX", 1);
    if (p) RotateX(rec.mLocalXform, mParser->ParseFloat(p[0]) * g_degToRad);

    p = args->OptionArguments("rotateXYZ", 3);
    if (p) {
        cTransform& xform = rec.mLocalXform;
        RotateZ(xform, mParser->ParseFloat(p[2]) * g_degToRad);
        RotateY(xform, mParser->ParseFloat(p[1]) * g_degToRad);
        RotateX(xform, mParser->ParseFloat(p[0]) * g_degToRad);
    }
    p = args->OptionArguments("rotateZXY", 3);
    if (p) {
        cTransform& xform = rec.mLocalXform;
        RotateY(xform, mParser->ParseFloat(p[2]) * g_degToRad);
        RotateX(xform, mParser->ParseFloat(p[1]) * g_degToRad);
        RotateZ(xform, mParser->ParseFloat(p[0]) * g_degToRad);
    }

    p = args->OptionArguments("scale", 1);
    if (p) {
        float s = mParser->ParseFloat(p[0]) * rec.mLocalXform.mScale;
        rec.mLocalXform.mFlags |= cTransform::kHasScale;
        rec.mLocalXform.mModificationCount += 1;
        rec.mLocalXform.mScale = s;
    }

    int lodCount;
    p = args->OptionArguments("lodRange", 2);
    if (p) {
        rec.mLODBegin = (uint8_t)mParser->ParseUint(p[0]);
        rec.mLODEnd = (uint8_t)mParser->ParseUint(p[1]);
        lodCount = (int)rec.mLODEnd - (int)rec.mLODBegin + 1;
    } else {
        p = args->OptionArguments("lod", 1);
        if (p) {
            uint8_t b = (uint8_t)mParser->ParseUint(p[0]);
            rec.mLODBegin = b;
            rec.mLODEnd = b + 1;
            lodCount = 2;
        } else {
            rec.mLODBegin = 1;
            rec.mLODEnd = 0xff;
            lodCount = 1;
        }
    }

    cFloatList emit;
    cFloatList size;
    cFloatList alpha;
    int nLods = 0;
    int n;
    const char* const* arr;

    arr = args->OptionArguments("emitScale", &n, 1, 0x7fffffff);
    if (arr) {
        nLods = imax(nLods, n);
        for (int i = 0; i < n; ++i) {
            float v = mParser->ParseFloat(arr[i]);
            emit.push_back(v);
        }
    }
    arr = args->OptionArguments("sizeScale", &n, 1, 0x7fffffff);
    if (arr) {
        nLods = imax(nLods, n);
        for (int i = 0; i < n; ++i) {
            float v = mParser->ParseFloat(arr[i]);
            size.push_back(v);
        }
    }
    arr = args->OptionArguments("alphaScale", &n, 1, 0x7fffffff);
    if (arr) {
        nLods = imax(nLods, n);
        for (int i = 0; i < n; ++i) {
            float v = mParser->ParseFloat(arr[i]);
            alpha.push_back(v);
        }
    }

    if (nLods != 0) {
        if (nLods != 1) nLods = lodCount;
        reinterpret_cast<V_00a6f010&>(rec.mLODScales).FUN_00a6f010(nLods);
        int nE = emit.size();
        int nS = size.size();
        int nA = alpha.size();
        float step = 0.0f;
        if (nLods > 1) step = 1.0f / (float)(nLods - 1);
        for (int i = 0; i < nLods; ++i) {
            float v;
            switch (nE) {
            case 0: v = 1.0f; break;
            case 1: v = emit.mpBegin[0]; break;
            case 2: v = (emit.mpBegin[1] - emit.mpBegin[0]) * (float)i * step + emit.mpBegin[0]; break;
            default: v = emit.mpBegin[i]; break;
            }
            rec.mLODScales[i].mEmitScale = v;
            switch (nS) {
            case 0: v = 1.0f; break;
            case 1: v = size.mpBegin[0]; break;
            case 2: v = (size.mpBegin[1] - size.mpBegin[0]) * (float)i * step + size.mpBegin[0]; break;
            default: v = size.mpBegin[i]; break;
            }
            rec.mLODScales[i].mSizeScale = v;
            switch (nA) {
            case 0: v = 1.0f; break;
            case 1: v = alpha.mpBegin[0]; break;
            case 2: v = (alpha.mpBegin[1] - alpha.mpBegin[0]) * (float)i * step + alpha.mpBegin[0]; break;
            default: v = alpha.mpBegin[i]; break;
            }
            rec.mLODScales[i].mAlphaScale = v;
        }
    }

    p = args->OptionArguments("prob", 1);
    if (p) {
        float f = mParser->ParseFloat(p[0]) * 65535.0f;
        rec.mSelectionChance = (uint16_t)SseRoundToInt(f);
    }
    p = args->OptionArguments("timeScale", 1);
    if (p) rec.mTimeScale = mParser->ParseFloat(p[0]);

    if (args->HasFlag("ignoreLength")) rec.mFlags |= kRecIgnoreLength;
    if (args->HasFlag("respectLength")) rec.mFlags &= ~kRecIgnoreLength;
    if (args->HasFlag("ignoreParams")) rec.mFlags |= kRecIgnoreParams;
    if (args->HasFlag("rigid")) rec.mFlags |= kRecRigid;

    p = args->OptionArguments("flag", 2);
    while (p) {
        int bit = mParser->ParseInt(p[0]);
        bool on = mParser->ParseBool(p[1]);
        uint32_t mask = 1u << bit;
        rec.mAppFlagsMask |= mask;
        if (on) rec.mAppFlags |= mask;
        p = args->OptionArguments("flag", 2);
    }
}

}}  // namespace EA::Swarm

// The pair the map holds.  Its constructor is a function of its own in retail, which returns the pair.
struct cNameAndIndex : port_00a6a810::HashValue {
    const cNameAndIndex& Construct(const eastl::string8& name, int& index)
    {
        return reinterpret_cast<const cNameAndIndex&>(*reinterpret_cast<TaggedString8&>(*this).InitRange(
            &name.mpBegin, &reinterpret_cast<const void*&>(index)));
    }
    ~cNameAndIndex()
    {
        if (mKey.mpCapacity - mKey.mpBegin > 1 && mKey.mpBegin)
            operator delete[](mKey.mpBegin);
    }
};

// @ 0x00a6f930
template <>
int& eastl::hash_map<eastl::string8, int>::operator[](const eastl::string8& key)
{
    {
        const HT_007e2ea0::iterator it = static_cast<HT_007e2ea0&>(*this).find(key.mpBegin);
        if (it.mpNode != mpBucketArray[mnBucketCount])
            return it.mpNode->mValue.second;
    }
    {
        // Retail keeps the new index and, after it, the tag that selects DoInsertValue in the same place.
        typedef port_00a6a810::TrueType_s00a6_a810 tUniqueKeys;
        cNameAndIndex value;
        int index = 0;
        const cNameAndIndex& pair = value.Construct(key, index);
        reinterpret_cast<bool&>(index) = false;
        const port_00a6a810::InsertResult result = reinterpret_cast<port_00a6a810::HashTable&>(*this).DoInsertValue(
            pair, reinterpret_cast<const tUniqueKeys&>(index));
        return result.first.mpNode->mValue.mData[0];
    }
}

namespace EA { namespace Swarm {
// @ 0x00a6f9c0
void cEffectsParser::AddComponentDescription(const char* name, tFXComponentType type, cDescription* description)
{
    SetLowerCase(mLCName, name, name + strlen(name));
    HT_007e2ea0& names = static_cast<HT_007e2ea0&>(mCmptNameMap[type]);
    HT_007e2ea0::iterator it = names.find(mLCName.mpBegin);
    if (it.mpNode == names.mpBucketArray[names.mnBucketCount]) {
        int index = mCollection->AddComponentDescription(type, description);
        names[mLCName] = index;
    }
}

// @ 0x00a6fa50
void cEffectsParser::AddAuxDescription(const char* name, tFXAuxiliaryType type, cDescription* description)
{
    SetLowerCase(mLCName, name, name + strlen(name));
    HT_007e2ea0& names = static_cast<HT_007e2ea0&>(mAuxNameMap[type]);
    HT_007e2ea0::iterator it = names.find(mLCName.mpBegin);
    if (it.mpNode == names.mpBucketArray[names.mnBucketCount]) {
        int index = mCollection->AddAuxDescription(type, description);
        names[mLCName] = index;
    }
}

static __forceinline void push_back(eastl::vector<cDescriptionRec, eastl::sp_vector_allocator>& records, const cDescriptionRec& rec)
{
    if (records.mpEnd < records.mpCapacity) {
        cDescriptionRec* const last = records.mpEnd;
        records.mpEnd = last + 1;
        new (last) cDescriptionRec(rec);
    } else {
        records.DoInsertValue(records.mpEnd, rec);  // 0x00a6fae0
    }
}

// @ 0x00a6fc30
void cEffectsParser::AddDescription(cArguments* args, const char* name, tFXComponentType type, bool ignoreLength)
{
    cDescriptionRec rec;
    rec.mDescIndex = GetComponentDescriptionIndex(name, type);
    if (rec.mDescIndex < 0)
        return;

    rec.mCmptType = type;
    rec.mSelectionGroup = mSelectGroup;

    if (mChainSystems) rec.mFlags |= kRecChainComponent; else rec.mFlags &= ~kRecChainComponent;
    if (mStateComponent) rec.mFlags |= kRecStateComponent; else rec.mFlags &= ~kRecStateComponent;
    if (ignoreLength) rec.mFlags |= kRecIgnoreLength; else rec.mFlags &= ~kRecIgnoreLength;

    ParseDescRecOptions(args, rec);
    push_back(mCurrentEffectDesc.mDescriptionRecs, rec);
    mCurrentEffectDesc.mComponentAppFlagsMask |= rec.mAppFlagsMask;
}

// @ 0x00a6fd40
void cEffectsParser::AddAnonDescription(cArguments* args, tFXComponentType type, cDescription* description, bool ignoreLength)
{
    cDescriptionRec rec;
    rec.mDescIndex = mCollection->AddComponentDescription(type, description);
    rec.mCmptType = type;
    rec.mSelectionGroup = mSelectGroup;
    if (ignoreLength) rec.mFlags |= kRecIgnoreLength; else rec.mFlags &= ~kRecIgnoreLength;

    ParseDescRecOptions(args, rec);
    push_back(mCurrentEffectDesc.mDescriptionRecs, rec);
    mCurrentEffectDesc.mComponentAppFlagsMask |= rec.mAppFlagsMask;
}
}}  // namespace EA::Swarm
