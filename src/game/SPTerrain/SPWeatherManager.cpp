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
