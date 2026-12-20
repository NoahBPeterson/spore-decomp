// src/game/SPTerrain/SPWeatherManager.cpp -- migrated from slice(s) s00ff3190, s00fc7430, s00fc6640, s00fc3000, s00fc2080, s00fc31f0 by tools/migrate/rewrite.py
// Object file: SPTerrain/SPWeatherManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "game/types.h"
#include <math.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "SP/cWeatherManager.h"
#include "SP/cPropertyList.h"
#include "SP/cTerrainMapBase.h"
#include "SP/cTerrainMapSet.h"
#include "SP/cCubeMapCoord.h"
#include "SP/cViewer.h"
#include "EA/Variant.h"
#include "EA/RefCountTemplate.h"
#include "EA/Swarm/cBoundingBox.h"
#include "EA/Swarm/cIEffectsWorld.h"
#include "EA/Swarm/cIMap.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "cSPVector3.h"
#include "sse_helpers.h"
class cProperty;
struct cWatcherBase {  // defined in SPGonzago/SPGalaxyGameEntry.cpp
    bool FUN_00dea730();  // 0x00dea730
    void FUN_00dea7b0(cProperty*);  // 0x00dea7b0
};
struct PropWatcher {  // defined in SPEngine/SPAppSystem.cpp
    bool Check();  // 0x007e66a0
    void Read(void*);  // 0x007e6720
};

using EA::Swarm::cBoundingBox;
using EA::Swarm::cIMap;
using SP::cPropertyList;
using SP::cTerrainMapBase;
using SP::cTerrainMapSet;
using SP::cWeatherManager;

// Retail globals & vtables (address in comment)
extern "C" char kVtblRefCountTemplate[];                             // 0x013ef094
extern "C" char kVtblJetStreamMapRef[];                              // 0x014915c0
extern "C" char kVtblJetStreamMapIMap[];                             // 0x014915c4
extern int      kVtblTerraRef0;                                      // 0x01491590
extern int      kVtblTerraRef4;                                      // 0x0149158c
extern int      kVtblGmeRefCount;                                    // 0x013ef094
extern void*    kVtblIHandlerRC;                                     // 0x013eb384
extern void*    kVtblWeatherManagerIHandler;                         // 0x014915f4
extern void*    kVtblWeatherManagerRefCount;                         // 0x01491604
extern void*    gWeatherPropList;                                    // 0x015fd918

extern "C" const int      kDefaultInt32Value;                            // 0x015d1160
extern const uint32_t kDefaultUInt32Value;                           // 0x015d1164
extern "C" const float    kDefaultFloatValue;                            // 0x015d1168

float gWeatherFloatA = 0.33f;                                         // 0x015b16fc
float gWeatherFloatB = 0.1f;                                         // 0x015b1700
float gWeatherFloatC = 5.0f;                                         // 0x015b1704
float gWeatherFloatD = 0.5f;                                         // 0x015b1708
float gWeatherFloatE = 0.5f;                                         // 0x015b170c
float gWeatherFloatF = 1.5f;                                         // 0x015b1718

uint32_t gTerraBlendTable[8] = { 0x3f800000, 0x599ec0ab, 0x1ae7e49f, 0xeb6ffb19, 0x4b7cabbe, 0x792e992, 0x2243a7ea, 0 };                                  // 0x0149150c
extern uint32_t gTerraWeatherTable[];                                // 0x0149152c

uint32_t gKeyJetA = 0x3589357;                                            // 0x015b16e8
uint32_t gKeyJetB = 0;                                            // 0x015b16ec
uint32_t gKeyPresA = 0x379a0aa;                                           // 0x015b16f0
uint32_t gKeyPresB = 0;                                           // 0x015b16f4
uint32_t gKeyMapA = 0x354a47b;                                            // 0x015b16d8
uint32_t gKeyMapB = 0;                                            // 0x015b16dc

extern "C" const float kWeatherFreezePhase;                          // 0x013eb8c8
extern "C" const float kHotCloudColorR;                              // 0x0141b034
extern "C" const float kHotCloudColorG;                              // 0x014471ec
extern "C" const float kHotCloudColorB;                              // 0x01486f6c
extern "C" const float kWeatherPhaseStep;                            // 0x014914fc
extern "C" const float kStormCloudLevel;                             // 0x01491508

// Inline EA::Variant accessors matching retail inlining (0x00446ff0, 0x0041e990, 0x0041ea00, 0x0041ea70)
static inline const void* VariantValuePtr(const EA::Variant* v)
{
    if (v->mFlags & 0x30)
        return v->mPointer.mpData;
    else if (v->mTypeId != 0)
        return v;
    return 0;
}

static inline const int* VariantInt32(const EA::Variant* v)
{
    if (v->mTypeId == EA::Variant::kTypeInt32 || v->mTypeId == EA::Variant::kTypeVoid)
        return static_cast<const int*>(VariantValuePtr(v));
    return &kDefaultInt32Value;
}

static inline const uint32_t* VariantUInt32(const EA::Variant* v)
{
    if (v->mTypeId == EA::Variant::kTypeUint32 || v->mTypeId == EA::Variant::kTypeVoid)
        return static_cast<const uint32_t*>(VariantValuePtr(v));
    return &kDefaultUInt32Value;
}

static inline const float* VariantFloat(const EA::Variant* v)
{
    if (v->mTypeId == EA::Variant::kTypeFloat || v->mTypeId == EA::Variant::kTypeVoid)
        return static_cast<const float*>(VariantValuePtr(v));
    return &kDefaultFloatValue;
}

static inline int PropertyListModCount(cPropertyList* list)
{
    return static_cast<int>(list->mModificationCount) +
           (list->mParent.mpObject ? static_cast<int>(list->mParent.mpObject->GetModificationCount()) : 0);
}

namespace SP { extern "C" bool GetPropertyAsVector3(cPropertyList const* list, unsigned int id, cSPVector3* value) throw(...); }  // 0x006a1110

// RefCountTemplate<int> inline release helper matching retail inlining
static __forceinline void ReleaseRefCounted(EA::RefCountTemplate<int>* p)
{
    int n = p->mRefCount - 1;
    p->mRefCount = p->mRefCount - 1;
    if (n == 0) {
        p->mRefCount = 1;
        delete p;
    }
}

static __forceinline void AssignRefCounted(EA::RefCountTemplate<int>*& slot, EA::RefCountTemplate<int>* p)
{
    if (p != slot) {
        EA::RefCountTemplate<int>* const old = slot;
        if (p)
            ++p->mRefCount;
        slot = p;
        if (old)
            ReleaseRefCounted(old);
    }
}

// Local helper for SP::cPropertyInfo<T> (stored inside cWeatherManager::mWeatherLevel / mWeatherOn)
struct cWeatherPropInt {
    int32_t mValue;          // +0x00
    void*   mpList;          // +0x04
    void*   mPropertyKey;    // +0x08
    int32_t mPropertyID;     // +0x0c

};

struct cWeatherPropBool {
    uint8_t mValue;          // +0x00
    uint8_t mPad1, mPad2, mPad3;
    void*   mpList;          // +0x04
    void*   mPropertyKey;    // +0x08
    int32_t mPropertyID;     // +0x0c

};

struct cRefObjVCall {
    virtual void AddRef();
    virtual void Release();
};

struct cJetStreamMap : cIMap, EA::RefCountTemplate<int> {            // size 0x38
    cBoundingBox mBoundingBox;                                       // +0x0c..+0x23
    uint32_t     mBoundsFlags;                                       // +0x24
    uint32_t     mMapIdLo;                                           // +0x28
    uint32_t     mMapIdHi;                                           // +0x2c
    cTerrainMapSet*  mTerrainMapSet;                                 // +0x30
    cTerrainMapBase* mMap;                                           // +0x34

    void Zero3(float* out, uint32_t tag);                            // 0x00fc2ec0
    void CopyCorners(uint32_t* out);                                 // 0x00fc2ee0
    bool SetValues(cTerrainMapSet* p, uint32_t keyLo, uint32_t keyHi);          // 0x00fc3000
    bool SetValuesPressure(cTerrainMapSet* p, uint32_t keyLo, uint32_t keyHi);  // 0x00fc3150
    ~cJetStreamMap();                                                // 0x00fc30f0
};

struct cTerraRefOwner {                                              // size 0x38 (proved-equiv dtor 0x00fc2f90)
    void*        mpVtbl0;                                            // +0x00
    void*        mpVtbl4;                                            // +0x04
    int          mRefCount;                                          // +0x08
    cBoundingBox mBoundingBox;                                       // +0x0c..+0x23
    uint32_t     mBoundsFlags;                                       // +0x24
    uint32_t     mMapIdLo;                                           // +0x28
    uint32_t     mMapIdHi;                                           // +0x2c
    EA::RefCountTemplate<int>* mpRefA;                               // +0x30
    EA::RefCountTemplate<int>* mpRefB;                               // +0x34
    ~cTerraRefOwner();                                               // 0x00fc2f90
};

struct cWeatherMapData : cTerrainMapBase {
    float* mpData;                                                   // +0x10
};

struct cCubeImage : cTerrainMapBase {
    uint8_t* mpData;                                                 // +0x10
    float SampleBilinear(const SP::cCubeMapCoord* pCoord);           // 0x00f8de70
};

struct ImageModifier : cIMap, EA::RefCountTemplate<int> {
    cBoundingBox mBounds;                                            // +0x0c..+0x23
    uint32_t     mFlags;                                             // +0x24
    cCubeImage*  mpImage;                                            // +0x28
    float        mAdd;                                               // +0x2c
    float        mScale;                                             // +0x30
    float        mThreshold;                                         // +0x34
};

// External helpers & virtual dispatch wrappers for nonmatching Shutdown / UpdateMapsOnTick / UpdateEffects
namespace SP {
class cTerrainEditor;
class cTerrainStateMgr;
cTerrainEditor* TerrainEditor();                                     // 0x00f48a70
bool __fastcall IsCapturingImpostor(cTerrainEditor* editor);         // 0x00f678a0
float __fastcall GetStateTemperature(cTerrainStateMgr* mgr);         // 0x00fb8a00
float __fastcall GetStateAtmoScore(cTerrainStateMgr* mgr);           // 0x00fb7b90
float __fastcall GetStateWaterLevel(cTerrainStateMgr* mgr);          // 0x00fd9400
cSPVector3* normalized_safe(cSPVector3* out, const cSPVector3* in);  // 0x00449c20
}  // namespace SP

void __fastcall StormListPushBack(
    eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>, eastl::sp_vector_allocator>* vec,
    int /*edx*/, void** item);                                       // 0x00a7f430
extern "C" float* FUN_00df5f50(float* out, const float* r) throw(...);  // 0x00df5f50
extern "C" void __cdecl FUN_00aa7fa0(int index, int value) throw(...);  // 0x00aa7fa0
extern "C" int __fastcall FUN_00572680(char* self, int edx_unused, int a4);  // 0x00572680
extern "C" void __fastcall FUN_00fc5de0(char* self, int edx_unused);  // 0x00fc5de0
void   SetCloudGlobal(int a, int b);                                 // 0x00f58230
uint32_t __fastcall WeatherGetTerraClass(cWeatherManager* self);     // 0x00fc2f50

typedef void (__thiscall* WFn0)(void*);
typedef void (__thiscall* WFn1)(void*, int);
typedef void (__thiscall* WFn3)(void*, int, int, int);
typedef void (__thiscall* WFn1P)(void*, void*);
typedef void (__thiscall* WFn1C)(void*, const char*);
typedef void (__thiscall* WFn3A)(void*, int, void*, int);
typedef void (__thiscall* WFnPA)(void*, void*, int, int);
typedef int  (__thiscall* WFnI0)(void*);
typedef bool (__thiscall* WFnRead)(void*, uint32_t, int, void**);
#define WVT(p) (*reinterpret_cast<void***>(p))

cWeatherMapData* gGlobalCloudMap = 0;                             // 0x016d7150
cWeatherMapData* gGlobalWindMap = 0;                              // 0x016d714c
extern "C" float            gRandomSphereRange[];                        // 0x015b177c
unsigned char gWeatherCheatRegistered = 0;                     // 0x016d70ec

// @ 0x00fc2ec0
void cJetStreamMap::Zero3(float* out, uint32_t tag)
{
    out[0] = 0.0f;
    out[1] = 0.0f;
    out[2] = 0.0f;
    (void)tag;
}

// @ 0x00fc2ee0
void cJetStreamMap::CopyCorners(uint32_t* out)
{
    out[3] = reinterpret_cast<uint32_t*>(&mBoundingBox.mMax)[0];
    out[4] = reinterpret_cast<uint32_t*>(&mBoundingBox.mMax)[1];
    out[5] = reinterpret_cast<uint32_t*>(&mBoundingBox.mMax)[2];
    out[0] = reinterpret_cast<uint32_t*>(&mBoundingBox.mMin)[0];
    out[1] = reinterpret_cast<uint32_t*>(&mBoundingBox.mMin)[1];
    out[2] = reinterpret_cast<uint32_t*>(&mBoundingBox.mMin)[2];
}

// @ 0x00fc2f10
void __fastcall WeatherSetBlendIndex(cWeatherManager* self, int /*edx*/, uint32_t idx)
{
    self->mCloudMaterial = gTerraBlendTable[idx];
}

// @ 0x00fc2f30
void __fastcall WeatherSetAmbientLoopbox(cWeatherManager* self, int /*edx*/, uint32_t idx)
{
    self->mLoopBoxWarmAmbientEffectID = gTerraWeatherTable[idx];
}

// @ 0x00fc2f50
uint32_t __fastcall WeatherGetTerraClass(cWeatherManager* self)
{
    uint32_t c = static_cast<uint32_t>(self->mCurrentTerraformState);
    uint32_t r = 1;
    if (c == 0 || c == 3 || c == 6)
        r = 0;
    else if (c == 2 || c == 5 || c == 8)
        r = 2;
    return r;
}

// @ 0x00fc2f90
cTerraRefOwner::~cTerraRefOwner()
{
    mpVtbl0 = &kVtblTerraRef0;
    mpVtbl4 = &kVtblTerraRef4;
    EA::RefCountTemplate<int>* p = mpRefB;
    if (p != 0) {
        int n = p->mRefCount - 1;
        p->mRefCount = n;
        if (n == 0) {
            p->mRefCount = 1;
            reinterpret_cast<void (__thiscall*)(EA::RefCountTemplate<int>*, int)>(WVT(p)[0])(p, 1);
        }
    }
    p = mpRefA;
    if (p != 0) {
        int n = p->mRefCount - 1;
        p->mRefCount = n;
        if (n == 0) {
            p->mRefCount = 1;
            reinterpret_cast<void (__thiscall*)(EA::RefCountTemplate<int>*, int)>(WVT(p)[0])(p, 1);
        }
    }
    mpVtbl4 = &kVtblGmeRefCount;
}

struct RefAssigner_fc3000 {
    cTerrainMapBase* mp;
    void Assign(cTerrainMapBase* p);  // 0x00572680 (EA::AutoRefCount<cTerrainMapBase>::operator=)
};

// Bridge to the definer in SPGonzago/_at_00572680.cpp, whose C spelling differs from this thiscall member.
__declspec(noinline) void RefAssigner_fc3000::Assign(cTerrainMapBase* p)
{
    FUN_00572680(reinterpret_cast<char*>(this), 0, reinterpret_cast<int>(p));
}

// @ 0x00fc3000
bool cJetStreamMap::SetValues(cTerrainMapSet* p, uint32_t keyLo, uint32_t keyHi)
{
    EA::RefCountTemplate<int>*& mapSetSlot = reinterpret_cast<EA::RefCountTemplate<int>*&>(mTerrainMapSet);
    AssignRefCounted(mapSetSlot, p);
    mMapIdLo = keyLo;
    mMapIdHi = keyHi;
    if (keyLo == gKeyJetA && keyHi == gKeyJetB) {
        cTerrainMapBase* np = mTerrainMapSet->mMaps[5].mpObject;
        cTerrainMapBase* old = mMap;
        if (np != old) {
            if (np)
                ++np->mRefCount;
            mMap = np;
            if (old)
                ReleaseRefCounted(old);
        }
    } else if (keyLo == gKeyPresA && keyHi == gKeyPresB) {
        reinterpret_cast<RefAssigner_fc3000*>(&mMap)->Assign(mTerrainMapSet->mMaps[6].mpObject);
    } else {
        if (mMap) {
            cTerrainMapBase* old = mMap;
            mMap = 0;
            ReleaseRefCounted(old);
        }
    }
    return true;
}

// @ 0x00fc30f0
cJetStreamMap::~cJetStreamMap()
{
    // restore the two base vtables first (the original stores them before touching the members)
    void** vptrs = reinterpret_cast<void**>(this);
    vptrs[0] = kVtblJetStreamMapIMap;                                // cIMap vftable
    vptrs[1] = kVtblJetStreamMapRef;                                 // RefCountTemplate vftable
    _ReadWriteBarrier();
    if (mMap)
        ReleaseRefCounted(mMap);
    if (mTerrainMapSet)
        ReleaseRefCounted(mTerrainMapSet);
    vptrs[1] = kVtblRefCountTemplate;                                // ??_7GmeRefCount@@6B@
}

// @ 0x00fc3150
bool cJetStreamMap::SetValuesPressure(cTerrainMapSet* p, uint32_t keyLo, uint32_t keyHi)
{
    EA::RefCountTemplate<int>*& mapSetSlot = reinterpret_cast<EA::RefCountTemplate<int>*&>(mTerrainMapSet);
    EA::RefCountTemplate<int>*& mapSlot = reinterpret_cast<EA::RefCountTemplate<int>*&>(mMap);
    AssignRefCounted(mapSetSlot, p);
    mMapIdLo = keyLo;
    mMapIdHi = keyHi;
    if (keyLo == gKeyMapA && keyHi == gKeyMapB) {
        AssignRefCounted(mapSlot, mTerrainMapSet->mMaps[4].mpObject);
    } else {
        if (mMap) {
            cTerrainMapBase* old = mMap;
            mMap = 0;
            ReleaseRefCounted(old);
        }
    }
    return true;
}

// @ 0x00fc31f0
namespace SP {
// Bridge to the definer in SPTerrain/_at_00fc5de0_b.cpp, whose C spelling differs from this thiscall member.
__declspec(noinline) void cWeatherManager::StartEffects()
{
    FUN_00fc5de0(reinterpret_cast<char*>(this), 0);
}

void cWeatherManager::UpdateProperties()
{
    cPropertyList* propList = mPropertyList.mpObject;
    int count = PropertyListModCount(propList);
    if (static_cast<unsigned int>(count) == mPropModCount)
        return;
    mPropModCount = static_cast<unsigned int>(count);

    if (propList->HasProperty(0x037936cb))
        mLowAtmoEffectID = *VariantUInt32(&mPropertyList->GetProperty(0x037936cb));
    if (mPropertyList->HasProperty(0x037936cf))
        mMidAtmoEffectID = *VariantUInt32(&mPropertyList->GetProperty(0x037936cf));
    if (mPropertyList->HasProperty(0x037936d3))
        mHighAtmoEffectID = *VariantUInt32(&mPropertyList->GetProperty(0x037936d3));
    if (mPropertyList->HasProperty(0x039a7491))
        mLoopBoxAtmoEffectID = *VariantUInt32(&mPropertyList->GetProperty(0x039a7491));
    if (mPropertyList->HasProperty(0x039a73f3))
        mLoopBoxGroundEffectID = *VariantUInt32(&mPropertyList->GetProperty(0x039a73f3));
    if (mPropertyList->HasProperty(0x039fa312))
        mLoopBoxIceAmbientEffectID = *VariantUInt32(&mPropertyList->GetProperty(0x039fa312));
    if (mPropertyList->HasProperty(0x039fa31e))
        mLoopBoxColdAmbientEffectID = *VariantUInt32(&mPropertyList->GetProperty(0x039fa31e));
    if (mPropertyList->HasProperty(0x039fa32d))
        mLoopBoxHotAmbientEffectID = *VariantUInt32(&mPropertyList->GetProperty(0x039fa32d));
    if (mPropertyList->HasProperty(0x039fa331))
        mLoopBoxLavaAmbientEffectID = *VariantUInt32(&mPropertyList->GetProperty(0x039fa331));
    if (mPropertyList->HasProperty(0x03a0ed2a))
        mEvaporationID = *VariantUInt32(&mPropertyList->GetProperty(0x03a0ed2a));
    if (mPropertyList->HasProperty(0x03a0ed39))
        mFreezeID = *VariantUInt32(&mPropertyList->GetProperty(0x03a0ed39));
    if (mPropertyList->HasProperty(0x037d32f3))
        mColdStormID = *VariantUInt32(&mPropertyList->GetProperty(0x037d32f3));
    if (mPropertyList->HasProperty(0x03a9006c))
        mWarmStormID = *VariantUInt32(&mPropertyList->GetProperty(0x03a9006c));
    if (mPropertyList->HasProperty(0x03a9006f))
        mHotStormID = *VariantUInt32(&mPropertyList->GetProperty(0x03a9006f));
    if (mPropertyList->HasProperty(0x055ab884))
        mColdLocalStormID = *VariantUInt32(&mPropertyList->GetProperty(0x055ab884));
    if (mPropertyList->HasProperty(0x055ab88b))
        mWarmLocalStormID = *VariantUInt32(&mPropertyList->GetProperty(0x055ab88b));
    if (mPropertyList->HasProperty(0x055ab88e))
        mHotLocalStormID = *VariantUInt32(&mPropertyList->GetProperty(0x055ab88e));
    if (mPropertyList->HasProperty(0x0552c0ba))
        mColdStormLoopboxID = *VariantUInt32(&mPropertyList->GetProperty(0x0552c0ba));
    if (mPropertyList->HasProperty(0x0552c0bf))
        mWarmStormLoopboxID = *VariantUInt32(&mPropertyList->GetProperty(0x0552c0bf));
    if (mPropertyList->HasProperty(0x0552c0c2))
        mHotStormLoopboxID = *VariantUInt32(&mPropertyList->GetProperty(0x0552c0c2));
    if (mPropertyList->HasProperty(0x0653e806))
        mRainDarkness = *VariantFloat(&mPropertyList->GetProperty(0x0653e806));
    if (mPropertyList->HasProperty(0x0653e7f7))
        mRainRampMS = *VariantUInt32(&mPropertyList->GetProperty(0x0653e7f7));
    if (mPropertyList->HasProperty(0x0379371c))
        mAtmoTempChange = *VariantFloat(&mPropertyList->GetProperty(0x0379371c));
    if (mPropertyList->HasProperty(0x037af33c))
        mCloudTrailDecay = *VariantFloat(&mPropertyList->GetProperty(0x037af33c));
    if (mPropertyList->HasProperty(0x037ed1d8))
        mWriteForceDecay = *VariantFloat(&mPropertyList->GetProperty(0x037ed1d8));
    if (mPropertyList->HasProperty(0x037bf851))
        gWeatherFloatB = *VariantFloat(&mPropertyList->GetProperty(0x037bf851));
    if (mPropertyList->HasProperty(0x037bf84b))
        gWeatherFloatA = *VariantFloat(&mPropertyList->GetProperty(0x037bf84b));
    if (mPropertyList->HasProperty(0x037c0bfb))
        gWeatherFloatC = *VariantFloat(&mPropertyList->GetProperty(0x037c0bfb));
    if (mPropertyList->HasProperty(0x037d2e70))
        gWeatherFloatD = *VariantFloat(&mPropertyList->GetProperty(0x037d2e70));
    if (mPropertyList->HasProperty(0x037d2e83))
        gWeatherFloatE = *VariantFloat(&mPropertyList->GetProperty(0x037d2e83));
    if (mPropertyList->HasProperty(0x03965482))
        mMaxNumStorms = *VariantInt32(&mPropertyList->GetProperty(0x03965482));
    if (mPropertyList->HasProperty(0x03a77d75))
        gWeatherFloatF = *VariantFloat(&mPropertyList->GetProperty(0x03a77d75));
    if (mPropertyList->HasProperty(0x060321d8))
        SP::GetPropertyAsVector3(mPropertyList.mpObject, 0x060321d8, &mIceCloudColor);
    if (mPropertyList->HasProperty(0x060321e4))
        SP::GetPropertyAsVector3(mPropertyList.mpObject, 0x060321e4, &mColdCloudColor);
    if (mPropertyList->HasProperty(0x060321e7))
        SP::GetPropertyAsVector3(mPropertyList.mpObject, 0x060321e7, &mWarmCloudColor);
    if (mPropertyList->HasProperty(0x060321e9))
        SP::GetPropertyAsVector3(mPropertyList.mpObject, 0x060321e9, &mHotCloudColor);
    if (mPropertyList->HasProperty(0x060321ee))
        SP::GetPropertyAsVector3(mPropertyList.mpObject, 0x060321ee, &mLavaCloudColor);
}
}  // namespace SP

// ---- stand-ins migrated from slice s00fc3e30 (0x00fc3f30, 0x00fc42a0) ----
// The slice's source is byte-exact for 0x00fc42a0; these types keep its exact retail
// offsets so the emitted instructions are unchanged.  Stand-in names carry _s00fc_3e30.
extern "C" float gWeatherFloat_s015b1714;                          // 0x015b1714 (2.0f)

inline int RoundToInt_s00fc_3e30(float f) { return SseRoundToInt(f); }
inline int TruncToInt_s00fc_3e30(float f) { return SseTruncToInt(f); }

struct ColorRGB_s00fc_3e30 { float r, g, b; };
struct Vec3_s00fc_3e30 { float x, y, z; };
struct Vector4_s00fc_3e30 { float x, y, z, w; };
struct MapUV_s00fc_3e30 { int x, y, face; };

namespace SP {
struct cTerrainEditor_s00fc_3e30 { void GetCurrentTerrainSphere(); };   // 0x00f67d90 (dead in 0x00fc4ae0)
cTerrainEditor_s00fc_3e30* TerrainEditor_s00fc_3e30();                 // 0x00f48a70
}

// cTerrainMap<T>: vtable, refcount, face size, mod count, then the texel vector.
struct cTerrainMapBase_s00fc_3e30 {
    void*    mpVtable;                                               // +0x00
    int      mRefCount;                                              // +0x04
    int      mFaceSize;                                              // +0x08
    uint32_t mModCount;                                              // +0x0c
};
template <class T> struct cTerrainMap_s00fc_3e30 : cTerrainMapBase_s00fc_3e30 {
    T* mpData;                                                       // +0x10
    __forceinline const T& GetCubeValue(const MapUV_s00fc_3e30& uv) const
    {
        return mpData[(mFaceSize * uv.face + uv.y) * mFaceSize + uv.x];
    }
};

// Direction -> cube face + integer texel coordinates, clamped at the face edge.
template <class T>
static __forceinline MapUV_s00fc_3e30 DirToMapUV_s00fc_3e30(const Vec3_s00fc_3e30& dir,
                                                            const cTerrainMap_s00fc_3e30<T>* map)
{
    Vec3_s00fc_3e30 v;
    v.x = dir.x;
    v.y = dir.y;
    v.z = dir.z;
    float ax = fabsf(v.x), ay = fabsf(v.y), az = fabsf(v.z);
    int size = map->mFaceSize;
    float half = (float)size * 0.5f;
    MapUV_s00fc_3e30 r;
    if (az >= ax && az >= ay) {
        r.x = TruncToInt_s00fc_3e30((v.x / v.z + 1.0f) * half);
        r.y = TruncToInt_s00fc_3e30((v.y / az + 1.0f) * half);
        r.face = (v.z >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        r.x = TruncToInt_s00fc_3e30((v.z / v.y + 1.0f) * half);
        r.y = TruncToInt_s00fc_3e30((v.x / ay + 1.0f) * half);
        r.face = (v.y >= 0.0f) ? 4 : 5;
    } else {
        r.x = TruncToInt_s00fc_3e30((v.y / v.x + 1.0f) * half);
        r.y = TruncToInt_s00fc_3e30((v.z / ax + 1.0f) * half);
        r.face = (v.x >= 0.0f) ? 2 : 3;
    }
    if (r.x == size) r.x--;
    if (r.y == size) r.y--;
    return r;
}

struct cEffect_s00fc_3e30;
struct AutoRefCount_s00fc_3e30 {
    cEffect_s00fc_3e30* mpObject;
    AutoRefCount_s00fc_3e30& operator=(cEffect_s00fc_3e30* p);
};
struct cEffect_s00fc_3e30 {
    virtual ~cEffect_s00fc_3e30();
    int mRefCount;
    void AddRef() { ++mRefCount; }
    int Release()
    {
        int count = mRefCount - 1;
        mRefCount = mRefCount - 1;
        if (count)
            return count;
        mRefCount = 1;
        delete this;
        return 0;
    }
};
inline AutoRefCount_s00fc_3e30& AutoRefCount_s00fc_3e30::operator=(cEffect_s00fc_3e30* p)
{
    if (p != mpObject) {
        cEffect_s00fc_3e30* const pTemp = mpObject;
        if (p)
            p->AddRef();
        mpObject = p;
        if (pTemp)
            pTemp->Release();
    }
    return *this;
}
extern AutoRefCount_s00fc_3e30 gAutoRef_s016d7150;                 // 0x016d7150
extern AutoRefCount_s00fc_3e30 gAutoRef_s016d714c;                 // 0x016d714c

// Object at cWeatherManager +0xd8: SetEffect sits at vtable +0x98 (slot 38).
class cWeatherEffector_s00fc_3e30 {
public:
    virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03();
    virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07();
    virtual void slot08(); virtual void slot09(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24(); virtual void slot25(); virtual void slot26(); virtual void slot27();
    virtual void slot28(); virtual void slot29(); virtual void slot30(); virtual void slot31();
    virtual void slot32(); virtual void slot33(); virtual void slot34(); virtual void slot35();
    virtual void slot36(); virtual void slot37();
    virtual void SetEffect(int id, int enable);                    // vtable +0x98
};

class cControlMapA_s00fc_3e30 { public: void Process(void* map); };
class cControlMapB_s00fc_3e30 { public: void Process(void* other); };
class cControlMapC_s00fc_3e30 { public: void Process(void* other); };
struct cControlMaps_s00fc_3e30 {
    uint32_t pad00[6];
    cControlMapC_s00fc_3e30* mp18;                                 // +0x18
    cControlMapA_s00fc_3e30* mp1c;                                 // +0x1c
    cControlMapB_s00fc_3e30* mp20;                                 // +0x20
};

struct cWeatherManager_s00fc_3e30 {
    void GetCloudColor(ColorRGB_s00fc_3e30* out, float phase);            // 0x00fc3e30
    void UpdateTerraformState();          // 0x00fc3f30
    void RebuildControlMaps(void* arg);   // 0x00fc42a0
    float GetTerrainFloat(const Vec3_s00fc_3e30& dir);                    // 0x00fc4380
    void GetTerrainColor(Vector4_s00fc_3e30& out, const Vec3_s00fc_3e30& dir); // 0x00fc4540
    float GetTerrainMagnitude(const Vec3_s00fc_3e30& dir);                // 0x00fc4730
    void GetTerrainVector(Vec3_s00fc_3e30& out, const Vec3_s00fc_3e30& dir);  // 0x00fc4900
    void GetTerrainVectorDead(Vec3_s00fc_3e30& out, const Vec3_s00fc_3e30& dir); // 0x00fc4ae0

    template <class T> __forceinline cTerrainMap_s00fc_3e30<T>* GetTerrainMap()
    {
        return (cTerrainMap_s00fc_3e30<T>*)mpTerrainMap;
    }

    uint32_t pad00[3];                    // +0x00
    void*    mpField0C;                   // +0x0c
    uint32_t pad10[9];                    // +0x10 .. +0x33
    void*    mpTerrainMap;                // +0x34
    uint32_t mLowAtmoEffectID;            // +0x38
    uint32_t mMidAtmoEffectID;            // +0x3c
    uint32_t mHighAtmoEffectID;           // +0x40
    uint32_t mCurrentAmbientID;           // +0x44
    uint32_t mLoopBoxAtmoEffectID;        // +0x48
    uint32_t mLoopBoxGroundEffectID;      // +0x4c
    uint32_t mCurrentStormLoopboxID;      // +0x50
    uint32_t mColdStormLoopboxID;         // +0x54
    uint32_t mWarmStormLoopboxID;         // +0x58
    uint32_t mHotStormLoopboxID;          // +0x5c
    uint32_t mIceAmbientEffectID;         // +0x60
    uint32_t mColdAmbientEffectID;        // +0x64
    uint32_t mAmbientLoopboxID;           // +0x68
    uint32_t mHotAmbientEffectID;         // +0x6c
    uint32_t mLavaAmbientEffectID;        // +0x70
    uint32_t mCurrentStormEffectID;       // +0x74
    uint32_t mColdStormEffectID;          // +0x78
    uint32_t mWarmStormEffectID;          // +0x7c
    uint32_t mHotStormEffectID;           // +0x80
    uint32_t mCurrentLocalStormEffectID;  // +0x84
    uint32_t mColdLocalStormEffectID;     // +0x88
    uint32_t mWarmLocalStormEffectID;     // +0x8c
    uint32_t mHotLocalStormEffectID;      // +0x90
    uint32_t mField94;                    // +0x94
    uint32_t mRainRampMS;                 // +0x98
    float    mRainDarkness;               // +0x9c
    uint32_t mFieldA0;                    // +0xa0
    uint32_t mEvaporationEffectID;        // +0xa4
    uint32_t mFreezeEffectID;             // +0xa8
    uint8_t  mFieldAC;                    // +0xac
    uint8_t  mEffectsStarted;             // +0xad
    uint16_t padAE;                       // +0xae
    uint32_t mFieldB0;                    // +0xb0
    uint32_t padB4[9];                    // +0xb4 .. +0xd7
    cWeatherEffector_s00fc_3e30* mpEffector;   // +0xd8
    uint32_t padDC[3];                    // +0xdc .. +0xe7
    cControlMaps_s00fc_3e30* mpControlMaps;    // +0xe8
    float    mPreviousTempPhase;          // +0xec
    float    mCurrentTempPhase;           // +0xf0
    uint32_t padF4[3];                    // +0xf4 .. +0xff
    ColorRGB_s00fc_3e30 mIceCloudColor;   // +0x100
    ColorRGB_s00fc_3e30 mColdCloudColor;  // +0x10c
    ColorRGB_s00fc_3e30 mWarmCloudColor;  // +0x118
    ColorRGB_s00fc_3e30 mHotCloudColor;   // +0x124
    ColorRGB_s00fc_3e30 mLavaCloudColor;  // +0x130
    int      mPreviousState13C;           // +0x13c
    int      mCurrentState140;            // +0x140
    uint32_t pad144[3];                   // +0x144 .. +0x14f
    int      mPreviousTerraformState;     // +0x150
    int      mCurrentTerraformState;      // +0x154
    uint32_t pad158[2];                   // +0x158, +0x15c
    int      mCurrentMaxNumStorms;        // +0x160
    cControlMapC_s00fc_3e30* mpField164;  // +0x164
    uint32_t pad168;                      // +0x168
    uint8_t  mField16C;                   // +0x16c
    uint8_t  mControlMapsInited;          // +0x16d
    uint8_t  pad16E[0x2e];                // +0x16e .. +0x19b
    int      mMaxNumStorms;               // +0x19c
};

// @ 0x00fc3e30
void cWeatherManager_s00fc_3e30::GetCloudColor(ColorRGB_s00fc_3e30* out, float phase)
{
    if (phase < 0.1f) {
        out->r = mIceCloudColor.r;
        out->g = mIceCloudColor.g;
        out->b = mIceCloudColor.b;
        return;
    }
    if (phase < 0.29f) {
        out->r = mColdCloudColor.r;
        out->g = mColdCloudColor.g;
        out->b = mColdCloudColor.b;
        return;
    }
    if (phase < 0.65f) {
        out->r = mWarmCloudColor.r;
        out->g = mWarmCloudColor.g;
        out->b = mWarmCloudColor.b;
        return;
    }
    if (phase < 0.95f) {
        out->r = mHotCloudColor.r;
        out->g = mHotCloudColor.g;
        out->b = mHotCloudColor.b;
        return;
    }
    out->r = mLavaCloudColor.r;
    out->g = mLavaCloudColor.g;
    out->b = mLavaCloudColor.b;
}

// @ 0x00fc3f30
void cWeatherManager_s00fc_3e30::UpdateTerraformState()
{
    mPreviousState13C = mCurrentState140;

    if (mFieldB0 == 2)
    {
        float scaledPhase = mCurrentTempPhase * gWeatherFloat_s015b1714;
        mCurrentMaxNumStorms = RoundToInt_s00fc_3e30(scaledPhase * (float)mMaxNumStorms);
    }
    else
        mCurrentMaxNumStorms = 0;

    int atmoBand = (mCurrentTempPhase > 0.66f) ? 2 : ((mCurrentTempPhase > 0.33f) ? 1 : 0);
    int tempBand = (mPreviousTempPhase > 0.66f) ? 2 : ((mPreviousTempPhase > 0.33f) ? 1 : 0);
    mCurrentState140 = tempBand + atmoBand * 3;
    mPreviousTerraformState = mCurrentTerraformState;

    int storm;
    if (mPreviousTempPhase < 0.1f) {
        mCurrentAmbientID = mIceAmbientEffectID;
        mCurrentLocalStormEffectID = mColdLocalStormEffectID;
        mCurrentStormLoopboxID = mColdStormLoopboxID;
        mCurrentTerraformState = 0;
        mCurrentStormEffectID = mColdStormEffectID;
        mpEffector->SetEffect(0x17, 1);
        mpEffector->SetEffect(0x18, 0);
        mpEffector->SetEffect(0x19, 0);
        mpEffector->SetEffect(0x1a, 0);
        mpEffector->SetEffect(0x1b, 0);
        return;
    }
    if (mPreviousTempPhase < 0.29f) {
        mCurrentAmbientID = mColdAmbientEffectID;
        mCurrentStormEffectID = mWarmStormEffectID;
        mCurrentStormLoopboxID = mWarmStormLoopboxID;
        mCurrentTerraformState = 1;
        mCurrentLocalStormEffectID = mWarmLocalStormEffectID;
        mpEffector->SetEffect(0x17, 0);
        mpEffector->SetEffect(0x18, 1);
        mpEffector->SetEffect(0x19, 0);
        mpEffector->SetEffect(0x1a, 0);
        storm = 0;
    } else if (mPreviousTempPhase < 0.65f) {
        mCurrentAmbientID = mAmbientLoopboxID;
        mCurrentTerraformState = 2;
        mCurrentStormLoopboxID = mWarmStormLoopboxID;
        mCurrentLocalStormEffectID = mWarmLocalStormEffectID;
        mCurrentStormEffectID = mWarmStormEffectID;
        mpEffector->SetEffect(0x17, 0);
        mpEffector->SetEffect(0x18, 0);
        mpEffector->SetEffect(0x19, 1);
        mpEffector->SetEffect(0x1a, 0);
        storm = 0;
    } else {
        mCurrentStormEffectID = mHotStormEffectID;
        mCurrentLocalStormEffectID = mHotLocalStormEffectID;
        if (mPreviousTempPhase < 0.95f) {
            mCurrentAmbientID = mHotAmbientEffectID;
            mCurrentStormLoopboxID = mHotStormLoopboxID;
            mCurrentTerraformState = 3;
            mpEffector->SetEffect(0x17, 0);
            mpEffector->SetEffect(0x18, 0);
            mpEffector->SetEffect(0x19, 0);
            mpEffector->SetEffect(0x1a, 1);
            storm = 0;
        } else {
            mCurrentAmbientID = mLavaAmbientEffectID;
            mCurrentStormLoopboxID = mHotStormLoopboxID;
            mCurrentTerraformState = 4;
            mpEffector->SetEffect(0x17, 0);
            mpEffector->SetEffect(0x18, 0);
            mpEffector->SetEffect(0x19, 0);
            mpEffector->SetEffect(0x1a, 0);
            storm = 1;
        }
    }
    mpEffector->SetEffect(0x1b, storm);
}

// @ 0x00fc42a0
void cWeatherManager_s00fc_3e30::RebuildControlMaps(void* arg)
{
    if (!mEffectsStarted)
        return;

    void* procThis = mpControlMaps->mp1c;
    mpControlMaps->mp1c->Process(arg);

    cControlMapB_s00fc_3e30* blend = mpControlMaps->mp20;
    cControlMapC_s00fc_3e30* copy = (cControlMapC_s00fc_3e30*)mpControlMaps->mp18;
    blend->Process(procThis);

    gAutoRef_s016d7150 = (cEffect_s00fc_3e30*)blend;
    gAutoRef_s016d714c = (cEffect_s00fc_3e30*)copy;
    mpField164->Process(copy);

    mControlMapsInited = 1;
}

// @ 0x00fc4380
float cWeatherManager_s00fc_3e30::GetTerrainFloat(const Vec3_s00fc_3e30& dir)
{
    MapUV_s00fc_3e30 uv = DirToMapUV_s00fc_3e30(dir, GetTerrainMap<float>());
    return GetTerrainMap<float>()->GetCubeValue(uv);
}

// @ 0x00fc4540
void cWeatherManager_s00fc_3e30::GetTerrainColor(Vector4_s00fc_3e30& out, const Vec3_s00fc_3e30& dir)
{
    MapUV_s00fc_3e30 uv = DirToMapUV_s00fc_3e30(dir, GetTerrainMap<float>());
    float value = GetTerrainMap<float>()->GetCubeValue(uv);
    out.x = value;
    out.y = value;
    out.z = value;
    out.w = 1.0f;
}

// @ 0x00fc4730
float cWeatherManager_s00fc_3e30::GetTerrainMagnitude(const Vec3_s00fc_3e30& dir)
{
    MapUV_s00fc_3e30 uv = DirToMapUV_s00fc_3e30(dir, GetTerrainMap<Vec3_s00fc_3e30>());
    const Vec3_s00fc_3e30& texel = GetTerrainMap<Vec3_s00fc_3e30>()->GetCubeValue(uv);
    float x = texel.x, y = texel.y, z = texel.z;
    return sqrtf(y * y + (z * z + x * x));
}

// @ 0x00fc4900
void cWeatherManager_s00fc_3e30::GetTerrainVector(Vec3_s00fc_3e30& out, const Vec3_s00fc_3e30& dir)
{
    MapUV_s00fc_3e30 uv = DirToMapUV_s00fc_3e30(dir, GetTerrainMap<Vec3_s00fc_3e30>());
    const Vec3_s00fc_3e30& texel = GetTerrainMap<Vec3_s00fc_3e30>()->GetCubeValue(uv);
    Vector4_s00fc_3e30 t;
    t.x = texel.x;
    t.y = texel.y;
    t.z = texel.z;
    t.w = 1.0f;
    out.x = t.x;
    out.y = t.y;
    out.z = t.z;
}

// @ 0x00fc4ae0
void cWeatherManager_s00fc_3e30::GetTerrainVectorDead(Vec3_s00fc_3e30& out, const Vec3_s00fc_3e30& dir)
{
    SP::TerrainEditor_s00fc_3e30()->GetCurrentTerrainSphere();
    MapUV_s00fc_3e30 uv = DirToMapUV_s00fc_3e30(dir, GetTerrainMap<Vec3_s00fc_3e30>());
    const Vec3_s00fc_3e30& texel = GetTerrainMap<Vec3_s00fc_3e30>()->GetCubeValue(uv);
    Vector4_s00fc_3e30 t;
    t.x = texel.x;
    t.y = texel.y;
    t.z = texel.z;
    t.w = 1.0f;
    out.x = t.x;
    out.y = t.y;
    out.z = t.z;
}

// ---- stand-ins migrated from slice s00fc4cd0 (0x00fc5480) ----
struct Vec3_s00fc_4cd0 { float x, y, z; };
struct Vector4_s00fc_4cd0 { float x, y, z, w; };
struct MapUV_s00fc_4cd0 { int x, y, face; };

struct cTerrainMapBase_s00fc_4cd0 {
    void*    mpVtable;
    int      mRefCount;
    int      mFaceSize;
    uint32_t mModCount;
};
template <class T> struct cTerrainMap_s00fc_4cd0 : cTerrainMapBase_s00fc_4cd0 {
    T* mpData;
    __forceinline const T& GetCubeValue(const MapUV_s00fc_4cd0& uv) const
    {
        return mpData[(mFaceSize * uv.face + uv.y) * mFaceSize + uv.x];
    }
    void SetCell(const MapUV_s00fc_4cd0& index, T value);              // 0x00f87b30
};

template <class T>
static __forceinline MapUV_s00fc_4cd0 DirToMapUV_s00fc_4cd0(const Vec3_s00fc_4cd0& v,
                                                            const cTerrainMap_s00fc_4cd0<T>* map)
{
    float x = v.x, y = v.y, z = v.z;
    float ax = fabsf(x), ay = fabsf(y), az = fabsf(z);
    int size = map->mFaceSize;
    float half = (float)size * 0.5f;
    MapUV_s00fc_4cd0 r;
    if (az >= ax && az >= ay) {
        r.x = SseTruncToInt((x / z + 1.0f) * half);
        r.y = SseTruncToInt((y / az + 1.0f) * half);
        r.face = (z >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        r.x = SseTruncToInt((z / y + 1.0f) * half);
        r.y = SseTruncToInt((x / ay + 1.0f) * half);
        r.face = (y >= 0.0f) ? 4 : 5;
    } else {
        r.x = SseTruncToInt((y / x + 1.0f) * half);
        r.y = SseTruncToInt((z / ax + 1.0f) * half);
        r.face = (x >= 0.0f) ? 2 : 3;
    }
    if (r.x == size) r.x--;
    if (r.y == size) r.y--;
    return r;
}

struct cWeatherCell_s00fc_4cd0 {
    uint32_t pad00[2];
    float    mElapsed;
    float    mDuration;
    float    mX, mY, mZ;
};
struct cWeatherSim_s00fc_4cd0 {
    uint32_t pad00[0x42];
    uint8_t  mFlags108;
    uint8_t  pad109[3];
    float    m10C, m110, m114, m118, m11C, m120, m124, m128, m12C, m130, m134, m138, m13C;
};

// Any polymorphic object stored by pointer in the manager: only its vtable shape matters here.
class cRefObj_s00fc_4cd0 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

// EA RefCountTemplate: virtual scalar-deleting destructor at vtable +0x00, refcount at +0x04.
class cRefCount_s00fc_4cd0 {
public:
    virtual ~cRefCount_s00fc_4cd0();
    int mRefCount;                                                       // +0x04
    int Release()
    {
        int count = mRefCount - 1;
        mRefCount = mRefCount - 1;
        if (count)
            return count;
        mRefCount = 1;
        delete this;
        return 0;
    }
};

// An 0x18-byte manager member torn down by an out-of-line routine (0x004b5440).
struct cObj170_s00fc_4cd0 {
    uint32_t pad[6];
    void Clear();                                                        // 0x004b5440
};

class cWeatherManager_s00fc_4cd0 {
public:
    void GetTerrainVector4(Vector4_s00fc_4cd0& out, const Vec3_s00fc_4cd0& dir); // 0x00fc4cd0
    void Reset();                                                        // 0x00fc57b0

    template <class T> __forceinline cTerrainMap_s00fc_4cd0<T>* GetTerrainMap()
    {
        return (cTerrainMap_s00fc_4cd0<T>*)mpTerrainMap;
    }

    void*    mpVtbl0;                                                    // +0x00
    uint32_t mRefCount04;                                                // +0x04
    void*    mpVtbl8;                                                    // +0x08
    cRefObj_s00fc_4cd0* mp0C;                                            // +0x0c
    cRefObj_s00fc_4cd0* mp10;                                            // +0x10
    cRefObj_s00fc_4cd0* mp14;                                            // +0x14
    cRefObj_s00fc_4cd0* mp18;                                            // +0x18
    cRefObj_s00fc_4cd0* mp1C;                                            // +0x1c
    cRefObj_s00fc_4cd0* mp20;                                            // +0x20
    cRefObj_s00fc_4cd0* mp24;                                            // +0x24
    cRefObj_s00fc_4cd0* mp28;                                            // +0x28
    cRefObj_s00fc_4cd0* mp2C;                                            // +0x2c
    cRefObj_s00fc_4cd0* mp30;                                            // +0x30
    cRefObj_s00fc_4cd0* mpTerrainMap;                                     // +0x34
    uint32_t pad38[31];                                                  // +0x38 .. +0xb3
    cRefObj_s00fc_4cd0* mpB4;                                            // +0xb4
    uint32_t padB8[3];                                                   // +0xb8 .. +0xc3
    cRefObj_s00fc_4cd0* mpC4;                                            // +0xc4
    uint32_t padC8[3];                                                   // +0xc8 .. +0xd3
    cRefObj_s00fc_4cd0* mpD4;                                            // +0xd4
    cRefObj_s00fc_4cd0* mpD8;                                            // +0xd8
    uint32_t padDC[0x22];                                                // +0xdc .. +0x163
    cRefCount_s00fc_4cd0* mp164;                                         // +0x164
    uint32_t pad168[2];                                                  // +0x168 .. +0x16f
    cObj170_s00fc_4cd0 m170;                                             // +0x170
    cRefObj_s00fc_4cd0* mp188;                                           // +0x188
};

// vtable sentinels (address in comment)
extern void* g_vftblCWeatherA_1491604;                                  // 0x01491604
extern void* g_vftblCWeatherB_14915f4;                                  // 0x014915f4
extern void* g_vftblGmeRefCount_13ef094;                                // 0x013ef094
extern void* g_vftblIMsgHandler_13eb394;                                // 0x013eb394

// @ 0x00fc4cd0
void cWeatherManager_s00fc_4cd0::GetTerrainVector4(Vector4_s00fc_4cd0& out, const Vec3_s00fc_4cd0& dir)
{
    MapUV_s00fc_4cd0 uv = DirToMapUV_s00fc_4cd0(dir, GetTerrainMap<Vec3_s00fc_4cd0>());
    const Vec3_s00fc_4cd0& texel = GetTerrainMap<Vec3_s00fc_4cd0>()->GetCubeValue(uv);
    Vector4_s00fc_4cd0 t;
    t.x = texel.x;
    t.y = texel.y;
    t.z = texel.z;
    t.w = 1.0f;
    out.x = t.x;
    out.y = t.y;
    out.z = t.z;
    out.w = t.w;
}

// @ 0x00fc5480
bool AdvanceWeatherCell_s00fc_4cd0(cWeatherCell_s00fc_4cd0* cell, float dt, uint32_t param3,
                                   cWeatherSim_s00fc_4cd0* sim)
{
    (void)param3;
    float elapsed = cell->mElapsed + dt;
    cell->mElapsed = elapsed;
    if (cell->mDuration <= elapsed)
        return false;

    float x = cell->mX;
    float y = cell->mY;
    float z = cell->mZ;

    int face = 2;
    float ratio = elapsed / cell->mDuration;

    float px = x, py = y, pz = z;
    if (sim->mFlags108 & 2) {
        px = (sim->m128 * y + sim->m134 * z) + x * sim->m11C;
        py = (sim->m12C * y + sim->m120 * x) + sim->m138 * z;
        pz = (sim->m130 * y + sim->m124 * x) + sim->m13C * z;
    }

    float scale = sim->m118;
    float sx = sim->m10C + scale * px;
    float sy = sim->m110 + scale * py;
    float sz = sim->m114 + scale * pz;

    float ax = fabsf(sx), ay = fabsf(sy), az = fabsf(sz);

    cTerrainMap_s00fc_4cd0<float>* map =
        reinterpret_cast<cTerrainMap_s00fc_4cd0<float>*>(gGlobalCloudMap);
    int size = map->mFaceSize;
    float half = (float)size * 0.5f;

    MapUV_s00fc_4cd0 uv;
    int ix, iy;
    if (az >= ax && az >= ay) {
        ix = SseTruncToInt((sx / sz + 1.0f) * half);
        iy = SseTruncToInt((sy / az + 1.0f) * half);
        face = (sz >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        ix = SseTruncToInt((sz / sy + 1.0f) * half);
        iy = SseTruncToInt((sx / ay + 1.0f) * half);
        face = (sy >= 0.0f) ? 4 : 5;
    } else {
        ix = SseTruncToInt((sy / sx + 1.0f) * half);
        iy = SseTruncToInt((sz / ax + 1.0f) * half);
        face = (sx >= 0.0f) ? 2 : 3;
    }
    if (ix == size) ix--;
    if (iy == size) iy--;
    uv.x = ix;
    uv.y = iy;
    uv.face = face;

    if (map != 0 && gWeatherFloatA < ratio) {
        float value = map->GetCubeValue(uv) - gWeatherFloatB;
        if (value < 0.0f)
            value = 0.0f;
        map->SetCell(uv, value);
    }
    return true;
}

// @ 0x00fc57b0
void cWeatherManager_s00fc_4cd0::Reset()
{
    *(void* volatile*)&mpVtbl0 = (void*)&g_vftblCWeatherA_1491604;
    *(void* volatile*)&mpVtbl8 = (void*)&g_vftblCWeatherB_14915f4;
    _ReadWriteBarrier();
    if (mp188)
        mp188->vf04();
    m170.Clear();
    if (mp164)
        mp164->Release();
    if (mpD8)
        mpD8->vf0c();
    if (mpD4)
        mpD4->vf04();
    if (mpC4)
        mpC4->vf04();
    if (mpB4)
        mpB4->vf04();
    if (mpTerrainMap)
        mpTerrainMap->vf04();
    if (mp30)
        mp30->vf04();
    if (mp2C)
        mp2C->vf04();
    if (mp28)
        mp28->vf04();
    if (mp24)
        mp24->vf04();
    if (mp20)
        mp20->vf04();
    if (mp1C)
        mp1C->vf04();
    if (mp18)
        mp18->vf04();
    if (mp14)
        mp14->vf04();
    if (mp10)
        mp10->vf04();
    if (mp0C)
        mp0C->vf04();
    *(void* volatile*)&mpVtbl0 = (void*)&g_vftblGmeRefCount_13ef094;
    *(void* volatile*)&mpVtbl8 = (void*)&g_vftblIMsgHandler_13eb394;
}

// ---- stand-ins migrated from slice s00fc5900/weather.cpp (0x00fc5900) ----
extern "C" void FUN_00fc4eb0();                                 // 0x00fc4eb0 (writeForce keyword callback)
extern "C" void FUN_00fc5480();                                 // 0x00fc5480 (coriolis cloud callback)
extern void* App();                                             // 0x0067dd10
extern void* EffectsManager();                                  // 0x0067ddd0
extern void* CheatManager();                                    // 0x0067de20
extern void SetKeywordName(int idx, const char* name);          // 0x00aa2fd0
extern void RegKeywordFunc(int idx, void* fn);                  // 0x00aa7fa0
extern void SetCloudKeyword(int idx, const char* name);         // 0x00f52b70
extern void* ModelManager();                                    // 0x0067dd80
extern void* PropertyManager();                                 // 0x0067de30
extern void* AllocMap(int size, const char* name, int a, int b, int c, int d);  // 0x00f473a0
extern void* MessageServer();                                   // 0x0067dcc0
extern void* s_pAppProperties;                                  // 0x015fd918
extern float s_fMapLo;                                          // 0x01440738
extern float s_fMapHi;                                          // 0x013ec5b4
extern float s_fGlobal0, s_fGlobal1, s_fGlobal2, s_fGlobal3, s_fGlobal4, s_fGlobal5;
extern "C" char g_14904e8[];                                    // mid-res map vtable

struct IRef_s00fc5900 { virtual void AddRef(); virtual void Release(); };
struct EffectBean_s00fc5900 {
    virtual void b00(); virtual void Release(); virtual void Call08(int active);
    virtual void b0c(); virtual void b10(); virtual void b14(); virtual void b18(); virtual void b1c();
    virtual void b20(); virtual void b24(); virtual void b28(); virtual void b2c();
    virtual void b30(); virtual void b34(); virtual void b38(); virtual void b3c();
    virtual void b40(); virtual void b44();
    virtual void Call48(int a, void* vec, int b);
};
struct EffectContainer_s00fc5900 {
    virtual void c00(); virtual void c04();
    virtual bool Lookup(uint32_t key, uint32_t b, void** out);
};
struct MapObject_s00fc5900 {
    virtual void m00(); virtual void m04(); virtual void m08(); virtual void m0c();
    void SetValuesPressure(uint32_t a, float b, float c);       // 0x00fc3150
    void SetValues(uint32_t a, float b, float c);               // 0x00fc3000
    float field0c, field10, field14, field18, field1c, field20;
    uint32_t f28, f2c, f30, f34;
};
struct AppObj_s00fc5900 {
    virtual void a00(); virtual void a04(); virtual void a08(); virtual void a0c();
    virtual void a10(); virtual void a14(); virtual void a18(); virtual void a1c();
    virtual void a20(); virtual void a24(); virtual void a28(); virtual void a2c();
    virtual void a30(); virtual void a34(); virtual void a38(); virtual void a3c();
    virtual void a40(); virtual void a44(); virtual void a48(); virtual void a4c();
    virtual void a50(); virtual void a54(); virtual float a58();
    uint32_t f5c, f60, f64;
    virtual void a68(); virtual void a6c(); virtual void a70(); virtual void a74();
    virtual void a78(); virtual void a7c(); virtual void a80(); virtual void a84();
    virtual void a88();
};
struct ModelMgr_s00fc5900 {
    virtual void m00(); virtual void m04(); virtual void m08(); virtual void m0c();
    virtual void m10(); virtual void* m14(int id, int a, int b);
    virtual void m18(); virtual void* m1c(int id);
};
struct PropMgr_s00fc5900 {
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28();
    virtual bool p2c(uint32_t a, uint32_t b, void** out);
};
struct MsgServer_s00fc5900 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual bool s20(void* handler, int id);
};
struct CWMHelper_s00fc5900 {
    float GetAtmo();                       // 0x00fb8a00
    float QuadOneMinusSplit();             // 0x00fb7b90
    float GetTerraformState();             // 0x00fd9400
};
struct CWMSphere_s00fc5900 {
    virtual void h00(); virtual void h04(); virtual void h08();
    virtual uint32_t h0c();
    virtual CWMHelper_s00fc5900* h10();
};
struct PropListObj_s00fc5900 { bool GetDescription(uint32_t id); };   // 0x006a25a0
struct WeatherUpd_s00fc5900 { void UpdateProperties(); };            // 0x00fc31f0
struct WeatherFinish_s00fc5900 { void UpdateTerraformState(); };     // 0x00fc3f30
struct MapInitObj_s00fc5900 { void Init(); };                        // 0x00f8eed0
struct MidResRef_s00fc5900 { void Apply(int a); };                   // 0x00f92280
struct TerrainMapSet_s00fc5900 {
    virtual void t00(); virtual void t04();
    virtual void AddRef(); virtual void Release();
    virtual void t10(); virtual void t14(); virtual void t18(); virtual void t1c();
    virtual void t20(); virtual void t24(); virtual void t28(); virtual void t2c();
    virtual void t30(); virtual void t34(); virtual void t38(); virtual void t3c();
    virtual void t40(); virtual void t44(); virtual void t48();
    virtual void* FetchEffectsWorld(int id, int a);
    virtual void t50(); virtual void t54(); virtual void t58(); virtual void t5c();
    virtual void t60(); virtual void t64(); virtual void t68(); virtual void t6c();
    virtual void t70(); virtual void t74(); virtual void t78(); virtual void t7c();
    virtual void t80(); virtual void t84();
    virtual void RegisterMap(float lo, float hi, MapObject_s00fc5900* map);
};
struct cWeatherManager_s00fc5900 {
    virtual void w00(); virtual void w04(); virtual void w08(); virtual void w0c();
    virtual void w10(); virtual void w14(); virtual void w18(); virtual void w1c();
    virtual void w20(); virtual void w24(); virtual void w28(); virtual void w2c();
    virtual void w30(); virtual void w34(); virtual void w38(); virtual void w3c();
    virtual void w40(); virtual void w44(); virtual void w48(); virtual void w4c();
    virtual void w50(); virtual void w54(); virtual void w58(); virtual void w5c();
    virtual void w60(); virtual void w64(); virtual void w68(); virtual void w6c();
    virtual void w70(); virtual void w74(); virtual void w78(); virtual void w7c();
    virtual void w80(); virtual void w84(); virtual void w88(); virtual void w8c();
    virtual void w90(); virtual void w94(); virtual void w98(); virtual void w9c();
    virtual void wa0(); virtual void wa4(); virtual void wa8();
    uint32_t m04, m08;
    EffectContainer_s00fc5900* mpContainer;
    uint32_t m10;
    EffectBean_s00fc5900* mpEffect14, *mpEffect18, *mpEffect1c, *mpEffect20, *mpEffect24;
    uint32_t pad28[(0x38 - 0x28) / 4];
    uint32_t mKey38, mKey3c, mKey40, m44, mKey48, mKey4c;
    uint32_t pad50[(0x68 - 0x50) / 4];
    uint32_t m68;
    uint32_t pad6c[(0xac - 0x6c) / 4];
    bool mbAc, mbAd;
    uint8_t pad_ae[0xc0 - 0xae];
    bool mbC0;
    uint8_t pad_c1[0xd4 - 0xc1];
    void* mpStateMgr;
    void* mpTerrainMapSet;
    float mTemperature;
    void* mpAtmoPtr;
    CWMHelper_s00fc5900* mpEffectsHelper0;
    uint32_t mEffectsHelper1;
    float mPreviousAtmo, mPreviousTerraformState, mCurrentTerraformState;
    uint8_t pad_f8[0x148 - 0xf8];
    uint32_t m148, m14c, m150, m154;
    uint8_t pad_158[0x164 - 0x158];
    void* mpJetStreamMidRes;
    uint8_t pad_168[0x188 - 0x168];
    void* mpLoopBoxAmbientEffect;

    bool Init(void* terrainSphere);                              // 0x00fc5900
};

// @ 0x00fc5900
bool cWeatherManager_s00fc5900::Init(void* terrainSphere)
{
    if (mbAd != 0)
        return false;
    mbAd = 1;

    TerrainMapSet_s00fc5900* pNew = (TerrainMapSet_s00fc5900*)EffectsManager();
    TerrainMapSet_s00fc5900* pOld = (TerrainMapSet_s00fc5900*)mpTerrainMapSet;
    if (pNew != pOld) {
        if (pNew != 0) pNew->AddRef();
        mpTerrainMapSet = pNew;
        if (pOld != 0) pOld->Release();
    }

    mTemperature = ((AppObj_s00fc5900*)App())->a58();
    m148 = 0x599ec0ab;
    m14c = 0;

    CheatManager();
    if (!((PropListObj_s00fc5900*)s_pAppProperties)->GetDescription(0xd8349603)) {
        SetKeywordName(6, "writeForce");
        RegKeywordFunc(6, (void*)FUN_00fc4eb0);
    }
    if (!((PropListObj_s00fc5900*)s_pAppProperties)->GetDescription(0xc8cf2af5)) {
        SetCloudKeyword(3, "coriolis");
        SetCloudGlobal(3, (int)(void*)FUN_00fc5480);
    }

    mpAtmoPtr = terrainSphere;
    CWMSphere_s00fc5900* sphere = (CWMSphere_s00fc5900*)terrainSphere;
    mpEffectsHelper0 = sphere->h10();
    mEffectsHelper1 = sphere->h0c();

    ModelMgr_s00fc5900* mm = (ModelMgr_s00fc5900*)ModelManager();
    IRef_s00fc5900* pState = (IRef_s00fc5900*)mm->m1c(0x611c912);
    if (pState != (IRef_s00fc5900*)mpStateMgr) {
        if (pState != 0) pState->AddRef();
        mpStateMgr = pState;
        if (pState != 0) pState->Release();
    }
    if (mpStateMgr == 0) {
        mm = (ModelMgr_s00fc5900*)ModelManager();
        pState = (IRef_s00fc5900*)mm->m14(0x611c912, 0, 0);
        if (pState != (IRef_s00fc5900*)mpStateMgr) {
            if (pState != 0) pState->AddRef();
            mpStateMgr = pState;
            if (pState != 0) pState->Release();
        }
    }
    ((void(*)(int))((void**)*(void**)mpStateMgr)[0x134 / 4])(1);

    PropMgr_s00fc5900* pm = (PropMgr_s00fc5900*)PropertyManager();
    IRef_s00fc5900* pLoop = (IRef_s00fc5900*)mpLoopBoxAmbientEffect;
    if (pLoop != 0) {
        mpLoopBoxAmbientEffect = 0;
        pLoop->Release();
    }
    if (pm->p2c(0x12e95823, 0x243ad2b, &mpLoopBoxAmbientEffect))
        ((WeatherUpd_s00fc5900*)this)->UpdateProperties();

    MapObject_s00fc5900* pMap = (MapObject_s00fc5900*)AllocMap(0x38, "Terrain/WeatherManager/cJetStreamMap", 0, 0, 0, 0);
    if (pMap != 0) {
        pMap->field0c = s_fMapLo; pMap->field10 = s_fMapLo; pMap->field14 = s_fMapLo;
        pMap->field18 = s_fMapHi; pMap->field1c = s_fMapHi; pMap->field20 = s_fMapHi;
        pMap->f28 = 0; pMap->f2c = 0; pMap->f30 = 0; pMap->f34 = 0;
    }
    pMap->SetValuesPressure(mEffectsHelper1, s_fGlobal0, s_fGlobal1);
    ((TerrainMapSet_s00fc5900*)mpTerrainMapSet)->RegisterMap(s_fGlobal0, s_fGlobal1, pMap);

    pMap = (MapObject_s00fc5900*)AllocMap(0x38, "Terrain/WeatherManager/cPressureMap", 0, 0, 0, 0);
    if (pMap != 0) {
        pMap->field0c = s_fMapLo; pMap->field10 = s_fMapLo; pMap->field14 = s_fMapLo;
        pMap->field18 = s_fMapHi; pMap->field1c = s_fMapHi; pMap->field20 = s_fMapHi;
        pMap->f28 = 0; pMap->f2c = 0; pMap->f30 = 0; pMap->f34 = 0;
    }
    pMap->SetValues(mEffectsHelper1, s_fGlobal2, s_fGlobal3);
    ((TerrainMapSet_s00fc5900*)mpTerrainMapSet)->RegisterMap(s_fGlobal2, s_fGlobal3, pMap);

    pMap = (MapObject_s00fc5900*)AllocMap(0x38, "Terrain/WeatherManager/cCloudEmitMap", 0, 0, 0, 0);
    if (pMap != 0) {
        pMap->field0c = s_fMapLo; pMap->field10 = s_fMapLo; pMap->field14 = s_fMapLo;
        pMap->field18 = s_fMapHi; pMap->field1c = s_fMapHi; pMap->field20 = s_fMapHi;
        pMap->f28 = 0; pMap->f2c = 0; pMap->f30 = 0; pMap->f34 = 0;
    }
    pMap->SetValues(mEffectsHelper1, s_fGlobal4, s_fGlobal5);
    ((TerrainMapSet_s00fc5900*)mpTerrainMapSet)->RegisterMap(s_fGlobal4, s_fGlobal5, pMap);

    mPreviousAtmo = mpEffectsHelper0->GetAtmo();
    mPreviousTerraformState = mpEffectsHelper0->QuadOneMinusSplit();
    mCurrentTerraformState = mpEffectsHelper0->GetTerraformState();

    IRef_s00fc5900* pWorld = (IRef_s00fc5900*)((TerrainMapSet_s00fc5900*)mpTerrainMapSet)->FetchEffectsWorld(0x3618bef, 0);
    IRef_s00fc5900* pOldWorld = (IRef_s00fc5900*)mpContainer;
    if (pWorld != pOldWorld) {
        if (pWorld != 0) pWorld->AddRef();
        mpContainer = (EffectContainer_s00fc5900*)pWorld;
        if (pOldWorld != 0) pOldWorld->Release();
    }

    IRef_s00fc5900* pMidRes = (IRef_s00fc5900*)AllocMap(0x24, "Terrain/WeatherManager/mJetStreamMidRes", 0, 0, 0, 0);
    if (pMidRes != 0) {
        ((MapInitObj_s00fc5900*)pMidRes)->Init();
        *(void**)pMidRes = (void*)g_14904e8;
    }
    IRef_s00fc5900* pOldMid = (IRef_s00fc5900*)mpJetStreamMidRes;
    if (pMidRes != pOldMid) {
        if (pMidRes != 0) ((int*)pMidRes)[1] += 1;
        mpJetStreamMidRes = pMidRes;
        if (pOldMid != 0) {
            int c = ((int*)pOldMid)[1] - 1;
            ((int*)pOldMid)[1] = c;
            if (c == 0) {
                ((int*)pOldMid)[1] = 1;
                ((void(*)(int))((void**)*(void**)pOldMid)[0])(1);
            }
        }
    }

    ((MidResRef_s00fc5900*)mpJetStreamMidRes)->Apply(0x40);
    m68 = 0x39faa0f;
    ((MsgServer_s00fc5900*)MessageServer())->s20(&m08, 0xf62def);
    ((WeatherFinish_s00fc5900*)this)->UpdateTerraformState();

    return true;
}

extern float kHalf;          // 0x01471064 (0.5)
extern float kAtmoDarken;    // 0x015b1718

namespace SP {
void GetCloudColor(cSPVector3* out, float temperature);            // 0x00fc3e30

// @ 0x00fc5f80
void cWeatherManager::UpdateEffects()
{
    if (!mControlMapsInited || !mIsInitialized || !mEffectsStarted)
        return;

    bool needsRecreate;
    if ((mLoopBoxAmbientEffect.mpObject == 0 || mLoopBoxAmbientEffect->IsRunning()) &&
        mLoopBoxAmbientEffect.mpObject != 0)
        needsRecreate = false;
    else
        needsRecreate = true;

    if (mPreviousTempPhase != mCurrentTempPhase || needsRecreate) {
        if (mLoopBoxAmbientEffect.mpObject) {
            mLoopBoxAmbientEffect->Stop(EA::Swarm::cIVisualEffect::kSoftTransition);
            mLoopBoxAmbientEffect.Reset();
        }
        if (mScreenAmbientEffect.mpObject) {
            mScreenAmbientEffect->Stop(EA::Swarm::cIVisualEffect::kSoftTransition);
            mScreenAmbientEffect.Reset();
        }
        for (eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>, eastl::sp_vector_allocator>::iterator
                 it = mStormList.begin(); it != mStormList.end(); ++it)
            (*it)->Stop(EA::Swarm::cIVisualEffect::kSoftTransition);
        if (mCurrentAmbientID != 0 && mWeatherLevel[0] == 2) {
            EA::AutoRefCount<EA::Swarm::cIVisualEffect>* slot = &mLoopBoxAmbientEffect;
            slot->Reset();
            if (mEffectsWorld->CreateVisualEffect((unsigned __int64)mCurrentAmbientID, slot->AsPPTypeParam()))
                slot->mpObject->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
        }
    }

    int state = static_cast<int>(mCurrentTerraformState);
    if (mPreviousTerraformState != mCurrentTerraformState) {
        int v = 1;
        if (state == 0 || state == 3 || state == 6)
            v = 0;
        else if (state == 2 || state == 5 || state == 8)
            v = 2;
        if (mLowAtmoEffect.mpObject)
            mLowAtmoEffect->SetIntParams(EA::Swarm::cIVisualEffect::kParamSelectState, &v, 1);
        if (mMidAtmoEffect.mpObject)
            mMidAtmoEffect->SetIntParams(EA::Swarm::cIVisualEffect::kParamSelectState, &v, 1);
        if (mHighAtmoEffect.mpObject)
            mHighAtmoEffect->SetIntParams(EA::Swarm::cIVisualEffect::kParamSelectState, &v, 1);
        if (mLoopBoxAtmoEffect.mpObject)
            mLoopBoxAtmoEffect->SetIntParams(EA::Swarm::cIVisualEffect::kParamSelectState, &v, 1);
        if (mLoopBoxGroundEffect.mpObject)
            mLoopBoxGroundEffect->SetIntParams(EA::Swarm::cIVisualEffect::kParamSelectState, &v, 1);
        for (eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>, eastl::sp_vector_allocator>::iterator
                 it = mStormList.begin(); it != mStormList.end(); ++it)
            (*it)->SetIntParams(EA::Swarm::cIVisualEffect::kParamSelectState, &v, 1);
        mPreviousTerraformState = mCurrentTerraformState;
        return;
    }

    float temp = mTemperature;
    cSPVector3 color;
    GetCloudColor(&color, temp);
    float* pAtmo = &mAtmoScore;
    float f = 1.0f - (mAtmoScore - kHalf) * kAtmoDarken;
    if (mAtmoScore > kHalf) {
        color.x *= f;
        color.y *= f;
        color.z *= f;
    }

    if (mPreviousTemp != temp) {
        uint32_t id = mEvaporationID;
        if (temp < mPreviousTemp)
            id = mFreezeID;
        if (id != 0) {
            EA::AutoRefCount<EA::Swarm::cIVisualEffect>* slot = &mTransitionEffect;
            if (slot->mpObject == 0) {
                if (mEffectsWorld->CreateVisualEffect((unsigned __int64)id, slot->AsPPTypeParam())) {
                    slot->mpObject->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
                    mTransitionEffectID = id;
                }
            } else if (id != mTransitionEffectID) {
                slot->mpObject->Stop(EA::Swarm::cIVisualEffect::kSoftTransition);
                slot->Reset();
                if (mEffectsWorld->CreateVisualEffect((unsigned __int64)id, slot->AsPPTypeParam())) {
                    slot->mpObject->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
                    mTransitionEffectID = id;
                }
            }
        }
    } else {
        if (mTransitionEffect.mpObject) {
            mTransitionEffect->Stop(EA::Swarm::cIVisualEffect::kSoftTransition);
            mTransitionEffect.Reset();
        }
    }

    float atmo = *pAtmo;
    float prev = mPreviousAtmo;
    if (prev != atmo) {
        prev = (atmo - prev) * mAtmoTempChange + prev;
        mPreviousAtmo = prev;
        float half = atmo + kHalf;
        if (fabsf(atmo - prev) < 0.0001f)
            mPreviousAtmo = atmo;
        float clamped = SseClamp(half, 0.0f, 1.0f);
        float twice = *pAtmo * 2.0f;
        if (mLowAtmoEffect.mpObject) {
            mLowAtmoEffect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamTransparency, pAtmo, 1);
            mLowAtmoEffect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamEmitStrength, &clamped, 1);
            if (*pAtmo > kHalf) {
                mLowAtmoEffect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamParticleSizeScale, &half, 1);
                mLowAtmoEffect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamMapForceScale, &twice, 1);
            }
        }
        if (mMidAtmoEffect.mpObject) {
            mMidAtmoEffect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamTransparency, pAtmo, 1);
            mMidAtmoEffect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamEmitStrength, &clamped, 1);
            if (*pAtmo > kHalf) {
                mMidAtmoEffect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamParticleSizeScale, &half, 1);
                mMidAtmoEffect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamMapForceScale, &twice, 1);
            }
        }
        if (mHighAtmoEffect.mpObject) {
            mHighAtmoEffect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamTransparency, pAtmo, 1);
            mHighAtmoEffect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamEmitStrength, &clamped, 1);
            if (*pAtmo > kHalf) {
                mHighAtmoEffect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamParticleSizeScale, &half, 1);
                mHighAtmoEffect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamMapForceScale, &twice, 1);
            }
        }
        if (mLoopBoxAtmoEffect.mpObject) {
            mLoopBoxAtmoEffect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamTransparency, pAtmo, 1);
            mLoopBoxAtmoEffect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamEmitStrength, pAtmo, 1);
        }
        if (mLoopBoxGroundEffect.mpObject) {
            mLoopBoxGroundEffect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamTransparency, pAtmo, 1);
            mLoopBoxGroundEffect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamEmitStrength, &clamped, 1);
        }
        if (mLoopBoxAmbientEffect.mpObject)
            mLoopBoxAmbientEffect->SetFloatParams(EA::Swarm::cIVisualEffect::kParamTransparency, pAtmo, 1);
        for (eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>, eastl::sp_vector_allocator>::iterator
                 it = mStormList.begin(); it != mStormList.end(); ++it) {
            EA::Swarm::cIVisualEffect* fx = it->mpObject;
            float v = SseMin(*pAtmo * 2.0f, 1.0f);
            fx->SetFloatParams(EA::Swarm::cIVisualEffect::kParamTransparency, &v, 1);
            fx->SetFloatParams(EA::Swarm::cIVisualEffect::kParamEmitStrength, &clamped, 1);
        }
    }

    if (mLowAtmoEffect.mpObject)
        mLowAtmoEffect->SetVectorParams(EA::Swarm::cIVisualEffect::kParamColor, &color, 1);
    if (mMidAtmoEffect.mpObject)
        mMidAtmoEffect->SetVectorParams(EA::Swarm::cIVisualEffect::kParamColor, &color, 1);
    if (mHighAtmoEffect.mpObject)
        mHighAtmoEffect->SetVectorParams(EA::Swarm::cIVisualEffect::kParamColor, &color, 1);
}
}  // namespace SP

// @ 0x00fc6640
cWeatherManager* __fastcall ConstructWeatherManager(cWeatherManager* self)
{
    const float kFreeze = kWeatherFreezePhase;
    void* volatile* vptrs = reinterpret_cast<void* volatile*>(self);

    self->mRefCount = 0;
    vptrs[2] = &kVtblIHandlerRC;
    vptrs[0] = &kVtblWeatherManagerRefCount;
    vptrs[2] = &kVtblWeatherManagerIHandler;

    self->mEffectsWorld.mpObject = 0;
    self->mEffectsRenderer.mpObject = 0;
    self->mLowAtmoEffect.mpObject = 0;
    self->mMidAtmoEffect.mpObject = 0;
    self->mHighAtmoEffect.mpObject = 0;
    self->mLoopBoxAtmoEffect.mpObject = 0;
    self->mLoopBoxGroundEffect.mpObject = 0;
    self->mLoopBoxAmbientEffect.mpObject = 0;
    self->mLoopBoxStormEffect.mpObject = 0;
    self->mScreenAmbientEffect.mpObject = 0;
    self->mTransitionEffect.mpObject = 0;
    self->mLowAtmoEffectID = 0;
    self->mMidAtmoEffectID = 0;
    self->mHighAtmoEffectID = 0;

    self->mLoopBoxAtmoEffectID = 0;
    self->mLoopBoxGroundEffectID = 0;
    self->mCurrentStormLoopboxID = 0;
    self->mColdStormLoopboxID = 0;
    self->mWarmStormLoopboxID = 0;
    self->mHotStormLoopboxID = 0;
    self->mLoopBoxIceAmbientEffectID = 0;
    self->mLoopBoxColdAmbientEffectID = 0;
    self->mLoopBoxWarmAmbientEffectID = 0;
    self->mLoopBoxHotAmbientEffectID = 0;
    self->mLoopBoxLavaAmbientEffectID = 0;
    self->mCurrentStormID = 0;
    self->mColdStormID = 0;
    self->mWarmStormID = 0;

    self->mHotStormID = 0;
    self->mCurrentLocalStormID = 0;
    self->mColdLocalStormID = 0;
    self->mWarmLocalStormID = 0;
    self->mHotLocalStormID = 0;
    self->mStormTimer = 0;

    self->mRainRampMS = 3000;
    self->mRainDarkness = kFreeze;
    self->mTransitionEffectID = 0;
    self->mEvaporationID = 0;
    self->mFreezeID = 0;
    self->mEffectsStarted = false;
    self->mIsInitialized = false;

    void* pList = gWeatherPropList;

    cWeatherPropInt* propLevel = reinterpret_cast<cWeatherPropInt*>(self->mWeatherLevel);
    propLevel->mValue = 2;
    propLevel->mpList = pList;
    if (pList != 0)
        reinterpret_cast<cRefObjVCall*>(pList)->AddRef();
    propLevel->mPropertyKey = reinterpret_cast<void*>(0x3ffad0a);
    propLevel->mPropertyID = 0;
    if (pList != 0)
        ((PropWatcher*)propLevel)->Read(pList);

    pList = gWeatherPropList;

    cWeatherPropBool* propOn = reinterpret_cast<cWeatherPropBool*>(self->mWeatherOn);
    propOn->mValue = 1;
    propOn->mpList = pList;
    if (pList != 0)
        reinterpret_cast<cRefObjVCall*>(pList)->AddRef();
    propOn->mPropertyKey = reinterpret_cast<void*>(0x588bf6d);
    propOn->mPropertyID = 0;
    if (pList != 0)
        ((cWatcherBase*)propOn)->FUN_00dea7b0((cProperty*)pList);

    const float kStormLevel = kStormCloudLevel;
    const float kZero = 0.0f;

    self->mDetailLevel = 0;
    self->mEffectsRenderer2.mpObject = 0;
    self->mEffectsManager.mpObject = 0;
    self->mViewer = 0;
    self->mSphere = 0;
    self->mStateMgr = 0;
    self->mTerrainMapSet = 0;

    self->mTemperature = kZero;
    self->mAtmoScore = kZero;
    self->mWaterLevel = kZero;
    self->mPreviousTemp = kZero;
    self->mPreviousAtmo = kZero;

    self->mIceCloudColor.x = kStormLevel;
    self->mIceCloudColor.y = kStormLevel;
    self->mIceCloudColor.z = kStormLevel;
    self->mColdCloudColor.x = kStormLevel;
    self->mColdCloudColor.y = kStormLevel;
    self->mColdCloudColor.z = kStormLevel;
    self->mWarmCloudColor.x = kStormLevel;
    self->mWarmCloudColor.y = kStormLevel;
    self->mWarmCloudColor.z = kStormLevel;

    self->mHotCloudColor.x = kHotCloudColorR;
    self->mHotCloudColor.y = kHotCloudColorG;
    self->mHotCloudColor.z = kHotCloudColorB;
    self->mLavaCloudColor.x = kWeatherFreezePhase;
    self->mLavaCloudColor.y = kWeatherPhaseStep;
    self->mLavaCloudColor.z = kZero;

    _ReadWriteBarrier();
    self->mPreviousTerraformState = cWeatherManager::kTerrainInvalidPhase;
    self->mCurrentTerraformState = cWeatherManager::kTerrainInvalidPhase;

    _ReadWriteBarrier();
    uint32_t* cloudMat = reinterpret_cast<uint32_t*>(&self->mCloudMaterial);
    cloudMat[0] = 0;
    cloudMat[1] = 0;
    _ReadWriteBarrier();
    self->mPreviousTempPhase = cWeatherManager::kTempInvalidPhase;
    self->mCurrentTempPhase = cWeatherManager::kTempInvalidPhase;
    _ReadWriteBarrier();
    self->mPreviousStormPhase = static_cast<cWeatherManager::kStormPhase>(3);
    self->mCurrentStormPhase = static_cast<cWeatherManager::kStormPhase>(3);
    self->mCurrentMaxNumStorms = 5;
    self->mJetStreamMidRes.mpObject = 0;
    self->mCurrentFaceIndex = 0;
    self->mControlMapsInited = false;
    _ReadWriteBarrier();
    self->mStormList.mpBegin = 0;
    self->mStormList.mpEnd = 0;
    self->mStormList.mpCapacity = 0;
    self->mRnd.SetSeed(static_cast<unsigned int>(-1));

    const float kPhase = kWeatherPhaseStep;

    self->mPropertyList.mpObject = 0;
    _ReadWriteBarrier();
    self->mMaxNumStorms = 5;
    self->mPropModCount = static_cast<unsigned int>(-1);
    self->mAtmoTempChange = kPhase;
    self->mCloudTrailDecay = kPhase;
    self->mWriteForceDecay = kPhase;
    return self;
}

namespace {
struct cStormListOps : eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>, eastl::sp_vector_allocator> {
    void push_back(void** item);                                      // 0x00a7f430
};
struct Vec3Op {
    float x, y, z;
    Vec3Op() {}
    Vec3Op(float px, float py, float pz) { x = px; y = py; z = pz; }
};
}  // namespace

// @ 0x00fc7430
namespace SP {
void cWeatherManager::UpdateMapsOnTick()
{
    cWeatherMapData* a = static_cast<cWeatherMapData*>(mTerrainMapSet->mMaps[5].mpObject);
    if (a != 0) {
        cWeatherMapData* b = gGlobalCloudMap;
        if (b != 0 && mEffectsStarted) {
            float* src = a->mpData + a->mFaceSize * a->mFaceSize * mCurrentFaceIndex;
            float* dst = b->mpData + b->mFaceSize * b->mFaceSize * mCurrentFaceIndex;
            int n = static_cast<int>(b->mFaceSize);
            if (mStormList.size() < static_cast<uint32_t>(mCurrentMaxNumStorms)) {
                cSPVector3 rnd;
                cSPVector3 nrm;
                normalized_safe(&nrm, reinterpret_cast<const cSPVector3*>(FUN_00df5f50(&rnd.x, gRandomSphereRange)));
                void* obj = 0;
                if (reinterpret_cast<WFnRead>(WVT(mEffectsWorld.mpObject)[0x08 / 4])(
                        mEffectsWorld.mpObject, mCurrentStormID, 0, &obj)) {
                    EA::Swarm::cTransform xf;
                    xf.mFlags |= EA::Swarm::cTransform::kHasTranslation;
                    xf.mModificationCount += 1;
                    xf.mTranslation = nrm;
                    reinterpret_cast<WFn1P>(WVT(obj)[0x18 / 4])(obj, &xf);
                    reinterpret_cast<WFn1>(WVT(obj)[0x08 / 4])(obj, 0);
                    int terra = static_cast<int>(WeatherGetTerraClass(this));
                    reinterpret_cast<WFn3A>(WVT(obj)[0x48 / 4])(obj, 3, &terra, 1);
                    reinterpret_cast<cStormListOps*>(&mStormList)->push_back(&obj);
                }
                if (obj != 0)
                    reinterpret_cast<WFn0>(WVT(obj)[0x04 / 4])(obj);
            }
            if (n > 0) {
                for (int y = 0; y < n; ++y) {
                    for (int x = 0; x < n; ++x) {
                        int idx = y * n + x;
                        float s = src[idx];
                        float v = dst[idx] + mCloudTrailDecay;
                        dst[idx] = SseMin(v, s);
                    }
                }
            }
        }
    }

    cWeatherMapData* c = gGlobalWindMap;
    if (c != 0 && mJetStreamMidRes.mpObject != 0) {
        cWeatherMapData* mid = reinterpret_cast<cWeatherMapData*>(mJetStreamMidRes.mpObject);
        Vec3Op* pa = reinterpret_cast<Vec3Op*>(mid->mpData) + mid->mFaceSize * mid->mFaceSize * mCurrentFaceIndex;
        Vec3Op* pb = reinterpret_cast<Vec3Op*>(c->mpData) + c->mFaceSize * c->mFaceSize * mCurrentFaceIndex;
        int n = static_cast<int>(mid->mFaceSize);
        if (n > 0) {
            for (int y = 0; y < n; ++y) {
                for (int x = 0; x < n; ++x) {
                    const Vec3Op& aV = pb[y * n + x];
                    const Vec3Op& bV = pa[y * n + x];
                    float ax = aV.x, ay = aV.y, az = aV.z;
                    Vec3Op r;
                    r.x = bV.x; r.y = bV.y; r.z = bV.z;
                    float t = mWriteForceDecay;
                    r.x = (r.x - ax) * t + ax;
                    r.y = (r.y - ay) * t + ay;
                    r.z = (r.z - az) * t + az;
                    pb[y * n + x] = r;
                }
            }
        }
    }

    mCurrentFaceIndex += 1;
    if (mCurrentFaceIndex >= 6)
        mCurrentFaceIndex = 0;
}

// @ 0x00fc7950
bool cWeatherManager::Shutdown()
{
    KillEffects();
    if (mEffectsWorld.mpObject != 0) {
        reinterpret_cast<WFn0>(WVT(mEffectsWorld.mpObject)[0x34 / 4])(mEffectsWorld.mpObject);
        reinterpret_cast<WFn1>(WVT(mEffectsWorld.mpObject)[0x0c / 4])(mEffectsWorld.mpObject, 2);
        reinterpret_cast<WFn1>(WVT(mEffectsManager.mpObject)[0x50 / 4])(mEffectsManager.mpObject, 0x3618bef);
        if (mEffectsWorld.mpObject != 0) {
            void* p = mEffectsWorld.mpObject;
            mEffectsWorld.mpObject = 0;
            reinterpret_cast<WFn0>(WVT(p)[0x04 / 4])(p);
        }
    }
    reinterpret_cast<WFn3>(WVT(mEffectsManager.mpObject)[0x88 / 4])(
        mEffectsManager.mpObject, static_cast<int>(gKeyMapA), static_cast<int>(gKeyMapB), 0);
    reinterpret_cast<WFn3>(WVT(mEffectsManager.mpObject)[0x88 / 4])(
        mEffectsManager.mpObject, static_cast<int>(gKeyJetA), static_cast<int>(gKeyJetB), 0);
    reinterpret_cast<WFn3>(WVT(mEffectsManager.mpObject)[0x88 / 4])(
        mEffectsManager.mpObject, static_cast<int>(gKeyPresA), static_cast<int>(gKeyPresB), 0);
    FUN_00aa7fa0(6, 0);
    SetCloudGlobal(3, 0);
    void* cheat = SP::CheatManager();
    if (cheat != 0) {
        reinterpret_cast<WFn1C>(WVT(cheat)[0x1c / 4])(cheat, "weather");
        gWeatherCheatRegistered = 0;
    }
    void* model = SP::ModelManager();
    reinterpret_cast<WFn1>(WVT(model)[0x18 / 4])(model, 0x611c912);
    reinterpret_cast<WFn1>(WVT(mEffectsRenderer2.mpObject)[0x134 / 4])(mEffectsRenderer2.mpObject, 0);
    if (mEffectsRenderer2.mpObject != 0) {
        void* p = mEffectsRenderer2.mpObject;
        mEffectsRenderer2.mpObject = 0;
        reinterpret_cast<WFn0>(WVT(p)[0x04 / 4])(p);
    }
    mViewer = 0;
    mStateMgr = 0;
    mSphere = 0;
    mTerrainMapSet = 0;
    mIsInitialized = false;
    mControlMapsInited = false;
    _ReadWriteBarrier();
    if (mJetStreamMidRes.mpObject != 0) {
        cWeatherMapData* p = reinterpret_cast<cWeatherMapData*>(mJetStreamMidRes.mpObject);
        mJetStreamMidRes.mpObject = 0;
        ReleaseRefCounted(p);
    }
    if (gGlobalCloudMap != 0) {
        cWeatherMapData* p = gGlobalCloudMap;
        gGlobalCloudMap = 0;
        ReleaseRefCounted(p);
    }
    if (gGlobalWindMap != 0) {
        cWeatherMapData* p = gGlobalWindMap;
        gGlobalWindMap = 0;
        ReleaseRefCounted(p);
    }
    EA::Messaging::IHandlerRC* handler = this;
    _ReadWriteBarrier();
    void* server = SP::MessageServer();
    reinterpret_cast<WFnPA>(WVT(server)[0x2c / 4])(
        server, handler, 0xf62def, static_cast<int>(0xffffd8f1));
    return true;
}

// @ 0x00fc7b30
void cWeatherManager::Update(unsigned int arg)
{
    cWeatherPropInt* propLevel = reinterpret_cast<cWeatherPropInt*>(mWeatherLevel);
    bool flag;
    if (((PropWatcher*)propLevel)->Check() || !mEffectsStarted)
        flag = true;
    else
        flag = false;

    cWeatherPropBool* propOn = reinterpret_cast<cWeatherPropBool*>(mWeatherOn);
    ((cWatcherBase*)propOn)->FUN_00dea730();
    if (mStateMgr != 0 && mIsInitialized && propOn->mValue != 0) {
        if (reinterpret_cast<WFnI0>(WVT(mSphere)[0x20 / 4])(mSphere) != 4) {
            cTerrainEditor* terrain = TerrainEditor();
            if (!IsCapturingImpostor(terrain)) {
                if (flag) {
                    KillEffects();
                    StartEffects();
                    flag = true;
                }
                float a = GetStateTemperature(mStateMgr);
                float b = GetStateAtmoScore(mStateMgr);
                float c = GetStateWaterLevel(mStateMgr);
                if (a != mTemperature || b != mAtmoScore || c != mWaterLevel || flag) {
                    mPreviousAtmo = mAtmoScore;
                    mPreviousTemp = mTemperature;
                    mTemperature = a;
                    mAtmoScore = b;
                    mWaterLevel = c;
                    UpdateTerrainPhase();
                }
                if (b == 0.0f)
                    KillEffects();
                else
                    UpdateEffects();
                if (propLevel->mValue == 2)
                    UpdateMapsOnTick();
                UpdateStormPhase(static_cast<int>(arg));
                mPreviousTemp = mTemperature;
                mPreviousTempPhase = mCurrentTempPhase;
                mPreviousAtmo = mAtmoScore;
            }
        }
    }
}
}  // namespace SP

// @ 0x00ff37c0
int __fastcall ImageModifierContainsPoint(ImageModifier* self, void* /*edx*/, const float* p)
{
    if ((((self->mBounds.mMin.x <= p[0]) && (p[0] <= self->mBounds.mMax.x)) &&
         ((self->mBounds.mMin.y <= p[1]) && (p[1] <= self->mBounds.mMax.y))) &&
        (((self->mBounds.mMin.z <= p[2]) && (p[2] <= self->mBounds.mMax.z)))) {
        return 1;
    }
    return 0;
}
