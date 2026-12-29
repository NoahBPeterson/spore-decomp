// real functions defined elsewhere in src/game
namespace SP { void* TerrainEditor(); }
void FUN_00f52b70(int, char const*);
float __fastcall QuadOneMinusSplit(int);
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
#include "EA/AutoRefCount.h"
#include <new>
#include "EA/Swarm/cTransform.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "cSPColorRGB.h"
#include "cSPVector3.h"
#include "sse_helpers.h"
#include "SP/cIModelManager.h"
#include "SP/cCubeMapIndex.h"
#include "SP/SlotMessage.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cTerrainEditor.h"
#include "rw/math/fpu/VectorTemplates.h"
namespace SP {
// The members of the terrain map template (SPTerrainMap.cpp) that the weather code calls.
template <class T> class cTerrainMap {
public:
    void SetCell(const cCubeMapIndex& c, T v);        // 0x00f87b30 / 0x00f87bd0
    void DownSampleMap(const cTerrainMap& src);       // 0x00f87ea0
    void CopyMap(const cTerrainMap& src);             // 0x00f88360 / 0x00f88400
};
}
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern "C" void* const kRefCountBaseVtbl[];
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
extern "C" void* g_13eb394[];
namespace SP { void * TerrainEditor(); }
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
extern "C" char vtbl_IHandlerRC[];                                  // 0x013eb384
extern void*    kVtblWeatherManagerIHandler;                         // 0x014915f4
extern void*    kVtblWeatherManagerRefCount;                         // 0x01491604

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
struct StateObj_s00fb_8a00 { float GetF(); };      // 0x00fb8a00
struct DepthCtx_s00fd_9400 { float Read(); };      // 0x00fd9400
namespace SP {
class cTerrainEditor;
class cTerrainStateMgr;
bool __fastcall IsCapturingImpostor(cTerrainEditor* editor);         // 0x00f678a0
__forceinline float GetStateTemperature(cTerrainStateMgr* mgr)       // 0x00fb8a00
{
    return reinterpret_cast<StateObj_s00fb_8a00*>(mgr)->GetF();
}

__forceinline float GetStateWaterLevel(cTerrainStateMgr* mgr)        // 0x00fd9400
{
    return reinterpret_cast<DepthCtx_s00fd_9400*>(mgr)->Read();
}
rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out,
                                                          const rw::math::fpu::Vector3Template<float, 0>* in);  // 0x00449c20
}  // namespace SP

void __fastcall StormListPushBack(
    eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>, eastl::sp_vector_allocator>* vec,
    int /*edx*/, void** item);                                       // 0x00a7f430
extern "C" float* FUN_00df5f50(float* out, const float* r) throw(...);  // 0x00df5f50
extern "C" void __cdecl FUN_00aa7fa0(int index, void* value) throw(...);  // 0x00aa7fa0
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

// ---- items of slice s00fc6640 begin (local stand-ins for the weather manager) ----
extern "C" char vtbl_SlotMessage[];
extern "C" char vtbl_UI_BehaviorMessage[];
extern "C" const float g_016d7104;
extern "C" const float g_015b1724;
extern "C" const float g_015b1728;
extern "C" const float g_015b172c;
extern "C" const float g_015b1730;
extern "C" const float g_015b1734;
extern "C" const float g_015b1738;
extern float const g_13ec4b8;
extern const float kFloatHundredth;

struct IRefCounted {
    virtual int AddRef();
    virtual int Release();
};
extern "C" IRefCounted** CopyPtrs_0042f530(IRefCounted** first, IRefCounted** last, IRefCounted** result);  // 0x0042f530
extern "C" void EASTL_allocator_deallocate(void* p);                                   // 0x00f47380

class cRefObj_s00fc6640 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(int arg);
    virtual void vf0c(int arg);
    virtual bool vf10();
    virtual void vf14();
    virtual void vf18(void* record);
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38(void* camInfo, float t, void* outList, void* modelMask);
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44(int a, void* p, int b);
    virtual void vf48(int a, void* p, int b);
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98(int a, int b);
    virtual void vf9c();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC(int a, float value);
    virtual void vfD0();
    virtual void vfD4();
};

class cEffectFactory_s00fc6640 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual bool vf08(uint32_t id, int arg, cRefObj_s00fc6640** outEffect);
    virtual void vf0c();
    virtual void vf10();
};



struct cModelMask_s00fc6640 {
    uint32_t mWords[5];
    uint8_t  mFlags[2];
};

struct cVisibleVec_s00fc6640 {
    cRefObj_s00fc6640** mpBegin;
    cRefObj_s00fc6640** mpEnd;
    cRefObj_s00fc6640** mpCapacity;
    cRefObj_s00fc6640*  mStorage[16];
};

struct cCameraInfo_s00fc6640 {
    float    mX, mY, mZ;
    int32_t  mLevel;
    int32_t  mCell;
};

struct cVector3_s00fc6640 {
    float mX, mY, mZ;
};

struct cMatrix33_s00fc6640 {
    float mValue[9];
    __forceinline void InitFrom(const void* pSrc)   // 0x0041cb40
    {
        typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
        reinterpret_cast<Matrix33*>(this)->Assign(*static_cast<const Matrix33*>(pSrc));
    }
};

struct cMotionRecord_s00fc6640 {
    uint16_t            mFlags;
    uint16_t            mCount;
    cVector3_s00fc6640  mPosition;
    float               m10;
    cMatrix33_s00fc6640 mBasis;
};

extern "C" cRefObj_s00fc6640* EffectsRenderer();   // 0x0067de00

class cPropTpl_s00fc6640 {
public:
    int32_t  mModCount;
    void*    mpList;
    void*    mListVtbl;
    int32_t  mPropertyID;
    void BindB(void* pList);   // 0x007e6720
};

class PtrVec {
public:
    cRefObj_s00fc6640** mpBegin;
    cRefObj_s00fc6640** mpEnd;
    cRefObj_s00fc6640** mpCapacity;
    EA::Swarm::cIVisualEffect **erase(EA::Swarm::cIVisualEffect **pBegin, EA::Swarm::cIVisualEffect **pEnd);   // 0x00533500
    void Insert(cRefObj_s00fc6640** where, cRefObj_s00fc6640** value);      // 0x00a0a360
};

class cWeatherManager_s00fc6640 {
public:
    void UpdateStormPhase(int32_t dt);
    void KillEffects();
    void UpdateStateMachine(cSPVector3 position, float strength);

    void*    mpVtbl0;
    int32_t  mRefCount;
    void*    mpVtbl8;
    cEffectFactory_s00fc6640* mp0C;
    void*    mp10;
    void*    mp14;
    void*    mp18;
    void*    mp1C;
    void*    mp20;
    void*    mp24;
    void*    mp28;
    cRefObj_s00fc6640* mp2C;
    void*    mp30;
    void*    mp34;
    void*    mp38;
    void*    mp3C;
    void*    mp40;
    uint32_t m44;
    int32_t  mID48, mID4C, mID50, mID54, mID58, mID5C, mID60, mID64;
    int32_t  mID68, mID6C, mID70, mID74, mID78, mID7C;
    int32_t  mID80, mID84, mID88, mID8C;
    int32_t  mID90;
    uint32_t mStormTimer;
    uint32_t mStormDuration;
    float    mFreezeID;
    uint32_t mA0;
    uint32_t mA4;
    uint32_t mA8;
    uint8_t  mAC;
    uint8_t  mAD;
    uint8_t  mAE;
    uint8_t  mAF;
    cPropTpl_s00fc6640 mPropB;
    uint8_t  mC0Count;
    uint8_t  mC1, mC2, mC3;
    void*    mpC4List;
    void*    mpC8Vtbl;
    int32_t  mCCID;
    uint32_t mD0;
    cRefObj_s00fc6640* mD4;
    cRefObj_s00fc6640* mD8;
    SP::cViewer* mDC;
    uint32_t mE0, mE4, mE8;
    float    mEC, mF0, mF4, mF8, mFC;
    float    m100, m104, m108, m10C, m110, m114, m118, m11C, m120;
    float    m124, m128, m12C, m130, m134, m138;
    int32_t  m13C, m140, m144;
    int32_t  m148, m14C;
    int32_t  m150, m154, m158, m15C;
    uint32_t m160;
    int32_t  m164, m168;
    uint8_t  m16C;
    uint8_t  m16D;
    uint8_t  m16E, m16F;
    PtrVec mEffects;
    uint32_t m17C;
    uint32_t m180;
    uint32_t mRndSeed;
    uint32_t mRndStoredSeed;
    int32_t  m18C;
    float    m190, m194, m198;
    int32_t  m19C;
};


class cMsgServer_s00fc6640 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14(uint32_t type, void* msg, int32_t arg);
};

class cMsgStack_s00fc6640 {
public:
    void*            mpVtbl;
    volatile int32_t mRefCount;
    float            mF08;
    int32_t          mPayload[9];
    uint32_t         mType;
    int32_t          m34;
    int32_t          m38;
    int32_t          m3C;

    void Construct(int32_t arg);
    __forceinline void Destroy() { reinterpret_cast<SlotMessage*>(this)->Destruct(); }
};
// ---- items of slice s00fc6640 end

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

struct il2c_vc0_s00fc2f90 {
    virtual ~il2c_vc0_s00fc2f90();
};
struct il2c_vc1_s00fc2f90 {
    virtual ~il2c_vc1_s00fc2f90();
};
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_0149158c[];
extern "C" unsigned char g_01491590[];
// @ 0x00fc2f90
cTerraRefOwner::~cTerraRefOwner()
{
    int t1002 = (int)this;
    *(int*)t1002 = (int)g_01491590;
    int* vp1 = (int*)((char*)t1002 + 4);
    *vp1 = (int)g_0149158c;
    int t1003 = *(int*)((char*)t1002 + 52);
    if (t1003 != 0) {
        int t1004 = *(int*)((char*)t1003 + 4);
        *(int*)((char*)t1003 + 4) = (int)(t1004 + (-1));
        if (t1004 + (-1) == 0) {
            *(int*)((char*)t1003 + 4) = 1;
            delete (il2c_vc0_s00fc2f90*)t1003;
        }
    }
    int t1011 = *(int*)((char*)t1002 + 48);
    if (t1011 != 0) {
        int t1012 = *(int*)((char*)t1011 + 4);
        *(int*)((char*)t1011 + 4) = (int)(t1012 + (-1));
        if (t1012 + (-1) == 0) {
            *(int*)((char*)t1011 + 4) = 1;
            delete (il2c_vc1_s00fc2f90*)t1011;
        }
    }
    int* vp2 = (int*)((char*)t1002 + 4);
    *vp2 = (int)g_013ef094;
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

struct Vec3_s00fc_3e30 { float x, y, z; };
struct Vector4_s00fc_3e30 { float x, y, z, w; };
struct MapUV_s00fc_3e30 { int x, y, face; };

namespace SP {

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

class cControlMapA_s00fc_3e30 { public: __forceinline void Process(void* map) { reinterpret_cast<SP::cTerrainMap<float>*>(this)->DownSampleMap(*static_cast<SP::cTerrainMap<float>*>(map)); } };
class cControlMapB_s00fc_3e30 { public: __forceinline void Process(void* other) { reinterpret_cast<SP::cTerrainMap<float>*>(this)->CopyMap(*static_cast<SP::cTerrainMap<float>*>(other)); } };
class cControlMapC_s00fc_3e30 { public: __forceinline void Process(void* other) { reinterpret_cast<SP::cTerrainMap<cSPVector3>*>(this)->CopyMap(*static_cast<SP::cTerrainMap<cSPVector3>*>(other)); } };
struct cControlMaps_s00fc_3e30 {
    uint32_t pad00[6];
    cControlMapC_s00fc_3e30* mp18;                                 // +0x18
    cControlMapA_s00fc_3e30* mp1c;                                 // +0x1c
    cControlMapB_s00fc_3e30* mp20;                                 // +0x20
};

struct O210 {
    cSPColorRGB GetCloudColor(float phase);  // 0x00fc3e30
    void SetWeatherOn(bool on);                                            // 0x00fc3f00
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
    cSPColorRGB mIceCloudColor;   // +0x100
    cSPColorRGB mColdCloudColor;  // +0x10c
    cSPColorRGB mWarmCloudColor;  // +0x118
    cSPColorRGB mHotCloudColor;   // +0x124
    cSPColorRGB mLavaCloudColor;  // +0x130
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
cSPColorRGB O210::GetCloudColor(float phase)
{
    if (phase < 0.1f)
        return mIceCloudColor;
    if (phase < 0.29f)
        return mColdCloudColor;
    if (phase < 0.65f)
        return mWarmCloudColor;
    if (phase < 0.95f)
        return mHotCloudColor;
    return mLavaCloudColor;
}

// An object at cWeatherManager +0x0c whose vtable slot +0x0c sets an on/off state.
class cOnOffTarget_s00fc_3e30 {
public:
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void v0c(int state);   // vtable +0x0c
};

// @ 0x00fc3f00
void O210::SetWeatherOn(bool on)
{
    cOnOffTarget_s00fc_3e30* target = (cOnOffTarget_s00fc_3e30*)mpField0C;
    if (!target)
        return;
    if (on)
        target->v0c(0);
    else
        target->v0c(2);
}

// @ 0x00fc3f30
void O210::UpdateTerraformState()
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

    if (mPreviousTempPhase < 0.1f) {
        mCurrentAmbientID = mIceAmbientEffectID;
        mCurrentTerraformState = 0;
        mCurrentStormEffectID = mColdStormEffectID;
        mCurrentLocalStormEffectID = mColdLocalStormEffectID;
        mCurrentStormLoopboxID = mColdStormLoopboxID;
        mpEffector->SetEffect(0x17, 1);
        mpEffector->SetEffect(0x18, 0);
        mpEffector->SetEffect(0x19, 0);
        mpEffector->SetEffect(0x1a, 0);
        mpEffector->SetEffect(0x1b, 0);
    } else if (mPreviousTempPhase < 0.29f) {
        mCurrentAmbientID = mColdAmbientEffectID;
        mCurrentTerraformState = 1;
        mCurrentStormEffectID = mWarmStormEffectID;
        mCurrentLocalStormEffectID = mWarmLocalStormEffectID;
        mCurrentStormLoopboxID = mWarmStormLoopboxID;
        mpEffector->SetEffect(0x17, 0);
        mpEffector->SetEffect(0x18, 1);
        mpEffector->SetEffect(0x19, 0);
        mpEffector->SetEffect(0x1a, 0);
        mpEffector->SetEffect(0x1b, 0);
    } else if (mPreviousTempPhase < 0.65f) {
        mCurrentAmbientID = mAmbientLoopboxID;
        mCurrentTerraformState = 2;
        mCurrentStormEffectID = mWarmStormEffectID;
        mCurrentLocalStormEffectID = mWarmLocalStormEffectID;
        mCurrentStormLoopboxID = mWarmStormLoopboxID;
        mpEffector->SetEffect(0x17, 0);
        mpEffector->SetEffect(0x18, 0);
        mpEffector->SetEffect(0x19, 1);
        mpEffector->SetEffect(0x1a, 0);
        mpEffector->SetEffect(0x1b, 0);
    } else if (mPreviousTempPhase < 0.95f) {
        mCurrentAmbientID = mHotAmbientEffectID;
        mCurrentTerraformState = 3;
        mCurrentStormEffectID = mHotStormEffectID;
        mCurrentLocalStormEffectID = mHotLocalStormEffectID;
        mCurrentStormLoopboxID = mHotStormLoopboxID;
        mpEffector->SetEffect(0x17, 0);
        mpEffector->SetEffect(0x18, 0);
        mpEffector->SetEffect(0x19, 0);
        mpEffector->SetEffect(0x1a, 1);
        mpEffector->SetEffect(0x1b, 0);
    } else {
        mCurrentAmbientID = mLavaAmbientEffectID;
        mCurrentTerraformState = 4;
        mCurrentStormEffectID = mHotStormEffectID;
        mCurrentLocalStormEffectID = mHotLocalStormEffectID;
        mCurrentStormLoopboxID = mHotStormLoopboxID;
        mpEffector->SetEffect(0x17, 0);
        mpEffector->SetEffect(0x18, 0);
        mpEffector->SetEffect(0x19, 0);
        mpEffector->SetEffect(0x1a, 0);
        mpEffector->SetEffect(0x1b, 1);
    }
}
// @ 0x00fc42a0
void O210::RebuildControlMaps(void* arg)
{
    if (!mEffectsStarted)
        return;

    void* procThis = mpControlMaps->mp1c;
    mpControlMaps->mp1c->Process(arg);

    cControlMapB_s00fc_3e30* blend = mpControlMaps->mp20;
    cControlMapC_s00fc_3e30* copy = (cControlMapC_s00fc_3e30*)mpControlMaps->mp18;
    blend->Process(procThis);

    reinterpret_cast<AutoRefCount_s00fc_3e30&>(gGlobalCloudMap) = (cEffect_s00fc_3e30*)blend;
    reinterpret_cast<AutoRefCount_s00fc_3e30&>(gGlobalWindMap) = (cEffect_s00fc_3e30*)copy;
    mpField164->Process(copy);

    mControlMapsInited = 1;
}

// @ 0x00fc4380
float O210::GetTerrainFloat(const Vec3_s00fc_3e30& dir)
{
    MapUV_s00fc_3e30 uv = DirToMapUV_s00fc_3e30(dir, GetTerrainMap<float>());
    return GetTerrainMap<float>()->GetCubeValue(uv);
}

// @ 0x00fc4540
void O210::GetTerrainColor(Vector4_s00fc_3e30& out, const Vec3_s00fc_3e30& dir)
{
    MapUV_s00fc_3e30 uv = DirToMapUV_s00fc_3e30(dir, GetTerrainMap<float>());
    float value = GetTerrainMap<float>()->GetCubeValue(uv);
    out.x = value;
    out.y = value;
    out.z = value;
    out.w = 1.0f;
}

// @ 0x00fc4730
float O210::GetTerrainMagnitude(const Vec3_s00fc_3e30& dir)
{
    MapUV_s00fc_3e30 uv = DirToMapUV_s00fc_3e30(dir, GetTerrainMap<Vec3_s00fc_3e30>());
    const Vec3_s00fc_3e30& texel = GetTerrainMap<Vec3_s00fc_3e30>()->GetCubeValue(uv);
    float x = texel.x, y = texel.y, z = texel.z;
    return sqrtf(y * y + (z * z + x * x));
}

// @ 0x00fc4900
void O210::GetTerrainVector(Vec3_s00fc_3e30& out, const Vec3_s00fc_3e30& dir)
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
void O210::GetTerrainVectorDead(Vec3_s00fc_3e30& out, const Vec3_s00fc_3e30& dir)
{
    ((::SP::cTerrainEditor*)::SP::TerrainEditor())->GetCurrentTerrainSphere();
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
    __forceinline void SetCell(const MapUV_s00fc_4cd0& index, T value)  // 0x00f87b30
    {
        reinterpret_cast<SP::cTerrainMap<T>*>(this)->SetCell(reinterpret_cast<const SP::cCubeMapIndex&>(index), value);
    }
};

template <class T>
static __forceinline MapUV_s00fc_4cd0 DirToMapUV_s00fc_4cd0(const Vec3_s00fc_4cd0& dir,
                                                            const cTerrainMap_s00fc_4cd0<T>* map)
{
    int size = map->mFaceSize;
    Vec3_s00fc_4cd0 v;
    v.x = dir.x;
    v.y = dir.y;
    v.z = dir.z;
    float ax = fabsf(v.x);
    float ay = fabsf(v.y);
    float az = fabsf(v.z);
    float half = (float)size * 0.5f;
    MapUV_s00fc_4cd0 r;
    if (az >= ax && az >= ay) {
        r.x = SseTruncToInt((v.x / v.z + 1.0f) * half);
        r.y = SseTruncToInt((v.y / az + 1.0f) * half);
        r.face = (v.z >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        r.x = SseTruncToInt((v.z / v.y + 1.0f) * half);
        r.y = SseTruncToInt((v.x / ay + 1.0f) * half);
        r.face = (v.y >= 0.0f) ? 4 : 5;
    } else {
        r.x = SseTruncToInt((v.y / v.x + 1.0f) * half);
        r.y = SseTruncToInt((v.z / ax + 1.0f) * half);
        r.face = (v.x >= 0.0f) ? 2 : 3;
    }
    if (r.x == size) r.x--;
    if (r.y == size) r.y--;
    return r;
}

template <class T>
static __forceinline void StoreMapUV(MapUV_s00fc_4cd0& r, const Vec3_s00fc_4cd0& dir,
                                     const cTerrainMap_s00fc_4cd0<T>* map)
{
    int size = map->mFaceSize;
    float ax = fabsf(dir.x);
    float ay = fabsf(dir.y);
    float az = fabsf(dir.z);
    float half = (float)size * 0.5f;
    if (az >= ax && az >= ay) {
        r.x = SseTruncToInt((dir.x / dir.z + 1.0f) * half);
        r.y = SseTruncToInt((dir.y / az + 1.0f) * half);
        r.face = (dir.z >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        r.x = SseTruncToInt((dir.z / dir.y + 1.0f) * half);
        r.y = SseTruncToInt((dir.x / ay + 1.0f) * half);
        r.face = (dir.y >= 0.0f) ? 4 : 5;
    } else {
        r.x = SseTruncToInt((dir.y / dir.x + 1.0f) * half);
        r.y = SseTruncToInt((dir.z / ax + 1.0f) * half);
        r.face = (dir.x >= 0.0f) ? 2 : 3;
    }
    if (r.x == size) r.x--;
    if (r.y == size) r.y--;
}

// The effect's cTransform: scale, then rotation, then translation.
struct WeatherRotation { Vec3_s00fc_4cd0 x, y, z; };
__forceinline Vec3_s00fc_4cd0 RotateVector(const Vec3_s00fc_4cd0& v, const WeatherRotation& m)
{
    Vec3_s00fc_4cd0 r;
    r.x = v.y * m.y.x;
    r.x += v.z * m.z.x;
    r.x += v.x * m.x.x;
    r.y = (v.x * m.x.y + v.y * m.y.y) + v.z * m.z.y;
    r.z = (v.x * m.x.z + v.y * m.y.z) + v.z * m.z.z;
    return r;
}
struct WeatherTransform {
    unsigned short mFlags, mModificationCount;
    Vec3_s00fc_4cd0 mTranslation;
    float mScale;
    WeatherRotation mRotation;
    __forceinline void TransformPoint(Vec3_s00fc_4cd0& p) const
    {
        if (mFlags & 2)
            p = RotateVector(p, mRotation);
        Vec3_s00fc_4cd0 scaled;
        scaled.x = mScale * p.x;
        scaled.y = mScale * p.y;
        scaled.z = mScale * p.z;
        p.x = mTranslation.x + scaled.x;
        p.y = mTranslation.y + scaled.y;
        p.z = mTranslation.z + scaled.z;
    }
};
struct cWeatherCell_s00fc_4cd0 {
    uint32_t pad00[2];
    float    mElapsed;
    float    mDuration;
    float    mX, mY, mZ;
};
struct cWeatherSim_s00fc_4cd0 {
    uint32_t pad00[0x42];
    WeatherTransform mTransform;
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
struct P;
struct RefVecObj {
    uint32_t pad[6];
    void FUN_004b5440();                                                 // 0x004b5440
    __forceinline void Clear() { FUN_004b5440(); }
    void push_back(const P& item);                                       // 0x00a7f430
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
    RefVecObj m170;                                             // +0x170
    cRefObj_s00fc_4cd0* mp188;                                           // +0x188
};

// vtable sentinels (address in comment)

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

// ---- items of slice s00fc4eb0 begin (lifted helper shapes) ----
struct il2c_S3 { int m[3]; };
extern "C" unsigned char g_01491578[];
struct GroundCoverTransform { void TransformVectorByMatrix(float *); };
namespace EA { namespace Swarm {
struct cAttractor;
bool ApplyAttractor(const cAttractor& attractor, const rw::math::fpu::Vector3Template<float, 0>& offset, float strength,
                    rw::math::fpu::Vector3Template<float, 0>* force);     // 0x00a79500
} }
struct SwarmEmitter_s00aa83b0 { char __thiscall FUN_00aa88c0(void* p, void* arg); };   // Swarm/_at_00aa0000.cpp
namespace s00aa9050_ns { struct ColliderParticle; struct Collider { bool Collide(ColliderParticle* p, float dt); }; }
struct C_00aa88c0_s00fc4eb0 {
    __forceinline int FUN_00aa88c0(unsigned int a, unsigned int b)   // 0x00aa88c0
    { return ((SwarmEmitter_s00aa83b0*)this)->FUN_00aa88c0((void*)a, (void*)b); }
};
struct C_00aa9050_s00fc4eb0 {
    __forceinline int FUN_00aa9050(unsigned int a, float dt)         // 0x00aa9050
    { return ((s00aa9050_ns::Collider*)this)->Collide((s00aa9050_ns::ColliderParticle*)a, dt); }
};
// ---- items of slice s00fc4eb0 end

// @ 0x00fc4eb0
extern "C" bool __cdecl FUN_00fc4eb0(int a4, float a8, int a12, int a16)
{
    float t1000;
    float t1004;
    float t1005;
    bool t1007;
    int t1011;
    int t1012;
    int t1013;
    float t1014;
    float t1015;
    float t1016;
    float t1017;
    float t1018;
    float t1019;
    float t1020;
    float t1021;
    float t1022;
    float t1023;
    float t1024;
    float t1025;
    float t1026;
    float t1027;
    float t1028;
    float t1029;
    int t1034;
    float t56;
    unsigned char t3;
    float t1035;
    float t1036;
    int t1037;
    float v_l12;
    float t1038;
    float t1039;
    float v_l8;
    float t1041;
    float t1043;
    float v_l4;
    int t1044;
    float t1047;
    float t1048;
    float t1049;
    float t1050;
    float t1051;
    float t1052;
    float t1053;
    float t1054;
    float t1055;
    float t1056;
    float t1057;
    float t1058;
    float t1059;
    float t1060;
    float t1061;
    float t1062;
    float t1063;
    int t1065;
    unsigned char t10;
    int t1067;
    int t1068;
    int t1070;
    int t1071;
    float t1074;
    float t1075;
    float t1076;
    int t1077;
    float t1078;
    int t1083;
    float t1084;
    float t1085;
    float t1086;
    int t1087;
    int t1088;
    int t1089;
    double t25;
    float t1090;
    float t1091;
    double t26;
    float t1092;
    double t27;
    float t57;
    float t1093;
    float t1094;
    float t1095;
    float t1096;
    float t1097;
    float t1098;
    int t1099;
    float t1100;
    float t1101;
    float t1102;
    int t1103;
    float t1104;
    float t1105;
    float t1106;
    float t1107;
    float t1108;
    float t1109;
    int t1110;
    float t1111;
    float t1112;
    float t1113;
    float t1114;
    float t1115;
    float t1116;
    float t1117;
    float t1118;
    int t1119;
    float t1120;
    float t1121;
    float t1122;
    int t1123;
    int t1126;
    int t1130;
    int t1131;
    double t42;
    float t1132;
    float t1133;
    double t43;
    float t1134;
    double t44;
    float t58;
    float t1135;
    float t1136;
    float t1137;
    float t1138;
    float t1139;
    int t1140;
    float t1141;
    float t1142;
    float t1143;
    int t1144;
    float t1145;
    float t1146;
    float t1147;
    float t1148;
    float t1149;
    int t1150;
    float t1151;
    float t1152;
    float t1153;
    float t1154;
    float t1155;
    float t1156;
    int t1157;
    float t1158;
    float t1159;
    float t1160;
    int t1161;
    bool t1169;
    t1000 = (float)((a8));
    t1004 = (float)(t1000);
    t1005 = (float)(t1004 + (float)*(float*)((char*)((int)(a4)) + 8));
    *(float*)((char*)((int)(a4)) + 8) = (float)(t1005);
    if (!(t1005 >= (float)*(float*)((char*)((int)(a4)) + 12))) {
        int v_l24[3];
        float v_l40;
        t1011 = (int)((a16));
        t1012 = (int)((a12));
        do {
            int v_l36[3];
            t1013 = (int)(g_01491578);
            if (!(t1000 > (float)(0.06666667f))) {
                t1013 = (int)(&a8);
            }
            t1014 = (float)(*(float*)((char*)(t1013)));
            t1015 = (float)(*(float*)((char*)((int)(a4)) + 16));
            t1016 = (float)(*(float*)((char*)((int)(a4)) + 28));
            (*(float*)&v_l24[0]) = (float)(t1015);
            t1017 = (float)(*(float*)((char*)((int)(a4)) + 20));
            (*(float*)&v_l24[1]) = (float)(t1017);
            t1018 = (float)(*(float*)((char*)((int)(a4)) + 24));
            (*(float*)&v_l24[2]) = (float)(t1018);
            t1019 = (float)(*(float*)((char*)((int)(a4)) + 16));
            t1020 = (float)(t1016 * t1014);
            t1021 = (float)(t1019 + t1020);
            t1022 = (float)(*(float*)((char*)((int)(a4)) + 20));
            t1023 = (float)(t1014);
            t1024 = (float)(t1023 * (float)*(float*)((char*)((int)(a4)) + 32));
            t1025 = (float)(t1022 + t1024);
            t1026 = (float)(*(float*)((char*)((int)(a4)) + 24));
            t1027 = (float)(t1014);
            t1028 = (float)(t1027 * (float)*(float*)((char*)((int)(a4)) + 36));
            *(float*)((char*)((int)(a4)) + 16) = (float)(t1021);
            *(float*)((char*)((int)(a4)) + 20) = (float)(t1025);
            t1029 = (float)(t1026 + t1028);
            *(float*)((char*)((int)(a4)) + 24) = (float)(t1029);
            *(il2c_S3*)((int*)&v_l36 + 0) = *(il2c_S3*)((char*)(t1011) + 100);
            t1034 = (int)((unsigned int)(((int)(*(int*)((char*)(t1012) + 8)))) >> (int)23);
            t56 = (float)(t1014);
            t3 = (unsigned char)((unsigned char)(t1034) & (unsigned char)1);
            if (t3 != (unsigned char)0) {
                t1035 = (float)(*(float*)((char*)(t1011) + 140));
                t1036 = (float)(t1035 - t1021);
                t1037 = (int)(&v_l36);
                v_l12 = (float)(t1036);
                t1038 = (float)(*(float*)((char*)(t1011) + 144));
                t1039 = (float)(t1038 - t1025);
                v_l8 = (float)(t1039);
                t1041 = (float)(*(float*)((char*)(t1011) + 148));
                t1043 = (float)(t1041 - t1029);
                v_l4 = (float)(t1043);
                t1044 = (int)EA::Swarm::ApplyAttractor(*reinterpret_cast<const EA::Swarm::cAttractor*>(t1012 + 576), *reinterpret_cast<const rw::math::fpu::Vector3Template<float, 0>*>(&v_l12), *(float*)((char*)(t1011) + 152), reinterpret_cast<rw::math::fpu::Vector3Template<float, 0>*>(t1037));
                if ((unsigned char)(t1044) != (unsigned char)0) {
                    t1014 = (float)(t56);
                } else {
                    t1007 = false;
                    return (bool)(t1007);
                }
            }
            t1047 = (float)(*(float*)((char*)((int)(a4)) + 28));
            t1048 = (float)((*(float*)&v_l36));
            t1049 = (float)((*(float*)&v_l36[1]));
            t1050 = (float)((*(float*)&v_l36[2]));
            t1051 = (float)(t1048 * t1014);
            t1052 = (float)(t1047 + t1051);
            t1053 = (float)((1.0f));
            t1054 = (float)(t1049 * t1014);
            t1055 = (float)(t1054 + (float)*(float*)((char*)((int)(a4)) + 32));
            t1056 = (float)(t1050 * t1014);
            t1057 = (float)(t1056 + (float)*(float*)((char*)((int)(a4)) + 36));
            *(volatile float*)((char*)((int)(a4)) + 28) = (float)(t1052);
            *(volatile float*)((char*)((int)(a4)) + 32) = (float)(t1055);
            *(volatile float*)((char*)((int)(a4)) + 36) = (float)(t1057);
            t1058 = (float)(*(float*)((char*)(t1012) + 352));
            t1059 = (float)(t1058 * t1014);
            t1060 = (float)(t1053 - t1059);
            t1061 = (float)(t1052 * t1060);
            t1062 = (float)(t1055 * t1060);
            t1063 = (float)(t1057 * t1060);
            *(float*)((char*)((int)(a4)) + 28) = (float)(t1061);
            *(float*)((char*)((int)(a4)) + 32) = (float)(t1062);
            *(float*)((char*)((int)(a4)) + 36) = (float)(t1063);
            t1065 = (int)((unsigned int)(((int)(*(int*)((char*)(t1012) + 8)))) >> (int)12);
            t10 = (unsigned char)((unsigned char)(t1065) & (unsigned char)1);
            if (t10 != (unsigned char)0) {
                t1067 = (int)(t1011);
                t1068 = (int)((C_00aa88c0_s00fc4eb0*)(t1067))->FUN_00aa88c0((unsigned int)((int)(a4)), (unsigned int)(((int)(&v_l24))));
                if ((unsigned char)(t1068) != (unsigned char)0) {
                    t1014 = (float)(t56);
                } else {
                    t1007 = false;
                    return (bool)(t1007);
                }
            }
            if ((int)*(int*)((char*)(t1011) + 432) != (int)0) {
                t1070 = (int)(t1011);
                t1071 = (int)((C_00aa9050_s00fc4eb0*)(t1070))->FUN_00aa9050((unsigned int)((int)(a4)), (float)(t56));
                if ((unsigned char)(t1071) != (unsigned char)0) {
                    t1014 = (float)(t56);
                } else {
                    t1007 = false;
                    return (bool)(t1007);
                }
            }
            t1074 = (float)((a8));
            t1000 = (float)(t1074 - t1014);
            *(float*)&(a8) = (float)(t1000);
        } while (t1000 > (float)(0.0f));
        t1075 = (float)(*(float*)((char*)((int)(a4)) + 16));
        v_l12 = (float)(t1075);
        t1076 = (float)(*(float*)((char*)((int)(a4)) + 20));
        t1077 = (int)(&v_l12);
        v_l8 = (float)(t1076);
        t1078 = (float)(*(float*)((char*)((int)(a4)) + 24));
        v_l4 = (float)(t1078);
        ((GroundCoverTransform*)(((int)(t1011 + (int)256))))->TransformVectorByMatrix((float *)((unsigned int)(t1077)));
        t1083 = (int)(gGlobalWindMap);
        t1084 = (float)(v_l4);
        t1085 = (float)(v_l8);
        t1086 = (float)(v_l12);
        t1087 = (int)(2);
        t1088 = (int)(t1087 + (int)1);
        if (t1083 != (int)0) {
            t1089 = (int)(*(int*)((char*)(t1083) + 8));
            t25 = (double)fabs((double)(v_l12));
            t1090 = (float)(t1089);
            t1091 = (float)(t1090 * (float)(0.5f));
            v_l40 = (float)(t25);
            t26 = (double)fabs((double)(v_l8));
            *(float*)&(a8) = (float)(t26);
            t1092 = (float)((a8));
            t27 = (double)fabs((double)(v_l4));
            t57 = (float)(t27);
            do {
                if (t27 >= t25) {
                    t1093 = (float)(t57);
                    if (t1093 >= t1092) {
                        t1094 = (float)(t1086);
                        t1095 = (float)((1.0f));
                        t1096 = (float)(t1094 / t1084);
                        t1097 = (float)(t1096 + t1095);
                        t1098 = (float)(t1097 * t1091);
                        *(float*)&(a8) = (float)(t1098);
                        t1099 = (int)((float)(a8));
                        t1100 = (float)(t1085 / t1093);
                        t1101 = (float)(t1100 + t1095);
                        t1102 = (float)(t1101 * t1091);
                        *(int*)&v_l24[0] = (int)(t1099);
                        *(float*)&(a8) = (float)(t1102);
                        t1103 = (int)((float)(a8));
                        *(int*)&v_l24[1] = (int)(t1103);
                        if (t1084 >= (float)(0.0f)) {
                            *(int*)&v_l24[2] = (int)(0);
                            break;
                        }
                        *(int*)&v_l24[2] = (int)(1);
                        break;
                    }
                }
                t1104 = (float)(v_l40);
                if (t1092 >= t1104) {
                    t1105 = (float)(t1084);
                    t1106 = (float)((1.0f));
                    t1107 = (float)(t1105 / t1085);
                    t1108 = (float)(t1107 + t1106);
                    t1109 = (float)(t1108 * t1091);
                    *(float*)&(a8) = (float)(t1109);
                    t1110 = (int)((float)(a8));
                    t1111 = (float)(t1086 / t1092);
                    t1112 = (float)(t1111 + t1106);
                    t1113 = (float)(t1112 * t1091);
                    *(int*)&v_l24[0] = (int)(t1110);
                    *(float*)&(a8) = (float)(t1113);
                    t1103 = (int)((float)(a8));
                    *(int*)&v_l24[1] = (int)(t1103);
                    if (t1085 >= (float)(0.0f)) {
                        *(int*)&v_l24[2] = (int)(4);
                    } else {
                        *(int*)&v_l24[2] = (int)(5);
                    }
                } else {
                    t1114 = (float)(t1085);
                    t1115 = (float)((1.0f));
                    t1116 = (float)(t1114 / t1086);
                    t1117 = (float)(t1116 + t1115);
                    t1118 = (float)(t1117 * t1091);
                    *(float*)&(a8) = (float)(t1118);
                    t1119 = (int)((float)(a8));
                    t1120 = (float)(t1084 / t1104);
                    t1121 = (float)(t1120 + t1115);
                    t1122 = (float)(t1121 * t1091);
                    *(int*)&v_l24[0] = (int)(t1119);
                    *(float*)&(a8) = (float)(t1122);
                    t1103 = (int)((float)(a8));
                    *(int*)&v_l24[1] = (int)(t1103);
                    *(int*)&v_l24[2] = (int)(t1087);
                    if (!(t1086 >= (float)(0.0f))) {
                        *(int*)&v_l24[2] = (int)(t1088);
                    }
                }
            } while (0);
            if ((*(int*)&v_l24) == t1089) {
                *(int*)&v_l24[0] = (int)(*(volatile int*)&v_l24[0] - (int)1);
            }
            if (t1103 == t1089) {
                t1123 = (int)(t1103 - (int)1);
                *(int*)&v_l24[1] = (int)(t1123);
            }
            t1126 = (int)(gGlobalWindMap);
            reinterpret_cast<SP::cTerrainMap<cSPVector3>*>(t1126)->SetCell(*reinterpret_cast<const SP::cCubeMapIndex*>(&v_l24), (cSPVector3((float)(*(float*)((char*)((int)(a4)) + 28)), (float)(*(float*)((char*)((int)(a4)) + 32)), (float)(*(float*)((char*)((int)(a4)) + 36)))));
            t1084 = (float)(v_l4);
            t1085 = (float)(v_l8);
            t1086 = (float)(v_l12);
        }
        t1130 = (int)(gGlobalCloudMap);
        if (t1130 != (int)0) {
            t1131 = (int)(*(int*)((char*)(t1130) + 8));
            t42 = (double)fabs((double)(v_l12));
            t1132 = (float)(t1131);
            t1133 = (float)(t1132 * (float)(0.5f));
            v_l40 = (float)(t42);
            t43 = (double)fabs((double)(v_l8));
            *(float*)&(a8) = (float)(t43);
            t1134 = (float)((a8));
            t44 = (double)fabs((double)(v_l4));
            t58 = (float)(t44);
            do {
                if (t44 >= t42) {
                    t1135 = (float)(t58);
                    if (t1135 >= t1134) {
                        t1136 = (float)((1.0f));
                        t1137 = (float)(t1086 / t1084);
                        t1138 = (float)(t1137 + t1136);
                        t1139 = (float)(t1138 * t1133);
                        *(float*)&(a8) = (float)(t1139);
                        t1140 = (int)((float)(a8));
                        t1141 = (float)(t1085 / t1135);
                        t1142 = (float)(t1141 + t1136);
                        t1143 = (float)(t1142 * t1133);
                        *(int*)&v_l24[0] = (int)(t1140);
                        *(float*)&(a8) = (float)(t1143);
                        t1144 = (int)((float)(a8));
                        *(int*)&v_l24[1] = (int)(t1144);
                        if (t1084 >= (float)(0.0f)) {
                            *(int*)&v_l24[2] = (int)(0);
                            break;
                        }
                        *(int*)&v_l24[2] = (int)(1);
                        break;
                    }
                }
                t1145 = (float)(v_l40);
                t1146 = (float)((1.0f));
                if (t1134 >= t1145) {
                    t1147 = (float)(t1084 / t1085);
                    t1148 = (float)(t1147 + t1146);
                    t1149 = (float)(t1148 * t1133);
                    *(float*)&(a8) = (float)(t1149);
                    t1150 = (int)((float)(a8));
                    t1151 = (float)(t1086 / t1134);
                    t1152 = (float)(t1151 + t1146);
                    t1153 = (float)(t1152 * t1133);
                    *(int*)&v_l24[0] = (int)(t1150);
                    *(float*)&(a8) = (float)(t1153);
                    t1144 = (int)((float)(a8));
                    *(int*)&v_l24[1] = (int)(t1144);
                    if (t1085 >= (float)(0.0f)) {
                        *(int*)&v_l24[2] = (int)(4);
                    } else {
                        *(int*)&v_l24[2] = (int)(5);
                    }
                } else {
                    t1154 = (float)(t1085 / t1086);
                    t1155 = (float)(t1154 + t1146);
                    t1156 = (float)(t1155 * t1133);
                    *(float*)&(a8) = (float)(t1156);
                    t1157 = (int)((float)(a8));
                    t1158 = (float)(t1084 / t1145);
                    t1159 = (float)(t1158 + t1146);
                    t1160 = (float)(t1159 * t1133);
                    *(int*)&v_l24[0] = (int)(t1157);
                    *(float*)&(a8) = (float)(t1160);
                    t1144 = (int)((float)(a8));
                    *(int*)&v_l24[1] = (int)(t1144);
                    *(int*)&v_l24[2] = (int)(t1087);
                    if (!(t1086 >= (float)(0.0f))) {
                        *(int*)&v_l24[2] = (int)(t1088);
                    }
                }
            } while (0);
            if ((*(int*)&v_l24) == t1131) {
                *(int*)&v_l24[0] = (int)(*(volatile int*)&v_l24[0] - (int)1);
            }
            if (t1144 == t1131) {
                t1161 = (int)(t1144 - (int)1);
                *(int*)&v_l24[1] = (int)(t1161);
            }
            reinterpret_cast<SP::cTerrainMap<float>*>(gGlobalCloudMap)->SetCell(*reinterpret_cast<const SP::cCubeMapIndex*>(&v_l24), (float)(1));
        }
        t1169 = true;
        return (bool)(t1169);
    }
    t1007 = false;
    return (bool)(t1007);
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

    Vec3_s00fc_4cd0 pos;
    pos.x = cell->mX;
    pos.y = cell->mY;
    pos.z = cell->mZ;
    float ratio = elapsed / cell->mDuration;
    sim->mTransform.TransformPoint(pos);
    MapUV_s00fc_4cd0 uv;
    StoreMapUV(uv, pos, reinterpret_cast<cTerrainMap_s00fc_4cd0<float>*>(gGlobalCloudMap));
    cTerrainMap_s00fc_4cd0<float>* map = reinterpret_cast<cTerrainMap_s00fc_4cd0<float>*>(gGlobalCloudMap);
    if (map != 0 && ratio > gWeatherFloatA) {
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
    *(void* volatile*)&mpVtbl0 = (void*)&kVtblWeatherManagerRefCount;
    *(void* volatile*)&mpVtbl8 = (void*)&kVtblWeatherManagerIHandler;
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
    *(void* volatile*)&mpVtbl0 = (void*)kRefCountBaseVtbl;
    *(void* volatile*)&mpVtbl8 = (void*)g_13eb394;
}

// ---- stand-ins migrated from slice s00fc5900/weather.cpp (0x00fc5900) ----
extern void SetKeywordName(int idx, const char* name);          // 0x00aa2fd0
extern "C" void __cdecl FUN_00aa7fa0(int index, void* value) throw(...);   // Swarm/ParticlesDescription.cpp
__forceinline void RegKeywordFunc(int idx, void* fn) { FUN_00aa7fa0(idx, fn); }  // 0x00aa7fa0

extern float s_fMapLo;                                          // 0x01440738
extern float gPropDefault;                                      // 0x013ec5b4 (1000.0f)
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
    __forceinline void SetValuesPressure(uint32_t a, float& b, float& c)  // 0x00fc3150
    {
        reinterpret_cast<cJetStreamMap*>(this)->SetValuesPressure(reinterpret_cast<SP::cTerrainMapSet*>(a),
            reinterpret_cast<uint32_t&>(b), reinterpret_cast<uint32_t&>(c));
    }
    __forceinline void SetValues(uint32_t a, float& b, float& c)          // 0x00fc3000
    {
        reinterpret_cast<cJetStreamMap*>(this)->SetValues(reinterpret_cast<SP::cTerrainMapSet*>(a),
            reinterpret_cast<uint32_t&>(b), reinterpret_cast<uint32_t&>(c));
    }
    float field0c, field10, field14, field18, field1c, field20;
    uint32_t f28, f2c, f30, f34;
};
struct AppObj_s00fc5900 {
    virtual void a00(); virtual void a04(); virtual void a08(); virtual void a0c();
    virtual void a10(); virtual void a14(); virtual void a18(); virtual void a1c();
    virtual void a20(); virtual void a24(); virtual void a28(); virtual void a2c();
    virtual void a30(); virtual void a34(); virtual void a38(); virtual void a3c();
    virtual void a40(); virtual void a44(); virtual void a48(); virtual void a4c();
    virtual void a50(); virtual void a54(); virtual int a58();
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
float __fastcall QuadOneMinusSplit(int);
struct CWMHelper_s00fc5900 {
    __forceinline float GetAtmo() { return reinterpret_cast<StateObj_s00fb_8a00*>(this)->GetF(); }  // 0x00fb8a00
    __forceinline float QuadOneMinusSplit() { return ::QuadOneMinusSplit(reinterpret_cast<int>(this)); }  // 0x00fb7b90
    __forceinline float GetTerraformState() { return reinterpret_cast<DepthCtx_s00fd_9400*>(this)->Read(); }  // 0x00fd9400
};
struct CWMSphere_s00fc5900 {
    virtual void h00(); virtual void h04(); virtual void h08();
    virtual uint32_t h0c();
    virtual CWMHelper_s00fc5900* h10();
};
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
    virtual void RegisterMap(uint32_t lo, uint32_t hi, MapObject_s00fc5900* map);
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
    int mTemperature;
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

__forceinline void AssignStateMgr(void** slot, IRef_s00fc5900* pNew)
{
    IRef_s00fc5900* pOld = (IRef_s00fc5900*)*slot;
    if (pNew != pOld) {
        if (pNew != 0) pNew->AddRef();
        *slot = pNew;
        if (pOld != 0) pOld->Release();
    }
}

// A word behind a vtable pointer: the two base subobjects a weather map's inlined constructor sets up.
#pragma pack(push, 1)
struct MapSubobject_s00fc5900 { virtual void f(); int mValue; __forceinline MapSubobject_s00fc5900(int value) : mValue(value) {} };
#pragma pack(pop)
struct MapBounds_s00fc5900 { float minX, minY, minZ, maxX, maxY, maxZ; };
struct MapCells_s00fc5900 { int a, b, c, d; };
__forceinline void InitWeatherMap_s00fc5900(int map, int vtable)
{
    float lo = -1000.0f;
    ((MapSubobject_s00fc5900*)(map + 4))->MapSubobject_s00fc5900::MapSubobject_s00fc5900(0);
    ((MapSubobject_s00fc5900*)map)->MapSubobject_s00fc5900::MapSubobject_s00fc5900(vtable);
    MapBounds_s00fc5900* bounds = (MapBounds_s00fc5900*)(map + 0xc);
    bounds->minX = lo;
    bounds->minY = lo;
    bounds->minZ = lo;
    float hi = 1000.0f;
    bounds->maxX = hi;
    bounds->maxY = hi;
    bounds->maxZ = hi;
    MapCells_s00fc5900* cells = (MapCells_s00fc5900*)(map + 0x28);
    cells->a = 0;
    cells->b = 0;
    cells->c = 0;
    cells->d = 0;
}

struct Deletable_s00fc5900 { virtual ~Deletable_s00fc5900(); };

// @ 0x00fc5900
bool cWeatherManager_s00fc5900::Init(void* terrainSphere)
{
    if (mbAd == 0) {
    mbAd = 1;

    TerrainMapSet_s00fc5900* pNew = (TerrainMapSet_s00fc5900*)SP::EffectsManager();
    TerrainMapSet_s00fc5900* pOld = (TerrainMapSet_s00fc5900*)mpTerrainMapSet;
    if (pNew != pOld) {
        if (pNew != 0) pNew->AddRef();
        mpTerrainMapSet = pNew;
        if (pOld != 0) pOld->Release();
    }

    mTemperature = ((AppObj_s00fc5900*)SP::App())->a58();
    m148 = 0x599ec0ab;
    m14c = 0;

    SP::CheatManager();
    if (!SP::sAppProperties->BoolProp(0xd8349603)) {
        SetKeywordName(6, "writeForce");
        RegKeywordFunc(6, (void*)FUN_00fc4eb0);
    }
    if (!SP::sAppProperties->BoolProp(0xc8cf2af5)) {
        ::FUN_00f52b70(3, "coriolis");
        SetCloudGlobal(3, (int)(void*)AdvanceWeatherCell_s00fc_4cd0);
    }

    mpAtmoPtr = terrainSphere;
    CWMSphere_s00fc5900* sphere = (CWMSphere_s00fc5900*)terrainSphere;
    mpEffectsHelper0 = sphere->h10();
    mEffectsHelper1 = ((CWMSphere_s00fc5900*)mpAtmoPtr)->h0c();

    AssignStateMgr(&mpStateMgr, (IRef_s00fc5900*)((ModelMgr_s00fc5900*)SP::ModelManager())->m1c(0x611c912));
    if (mpStateMgr == 0)
        AssignStateMgr(&mpStateMgr, (IRef_s00fc5900*)((ModelMgr_s00fc5900*)SP::ModelManager())->m14(0x611c912, 0, 0));
    ((void (__thiscall*)(void*, int))((void**)*(void**)mpStateMgr)[0x134 / 4])(mpStateMgr, 1);

    PropMgr_s00fc5900* pm = (PropMgr_s00fc5900*)SP::PropertyManager();
    IRef_s00fc5900* pLoop = (IRef_s00fc5900*)mpLoopBoxAmbientEffect;
    if (pLoop != 0) {
        mpLoopBoxAmbientEffect = 0;
        pLoop->Release();
    }
    if (pm->p2c(0x12e95823, 0x243ad2b, &mpLoopBoxAmbientEffect))
        ((SP::cWeatherManager*)this)->UpdateProperties();

    int raw0 = (int)operator new[]((unsigned int)0x38, "Terrain/WeatherManager/cJetStreamMap", 0, (unsigned int)0, (const char*)0, 0);
    int map0;
    if (raw0 != 0) {
        InitWeatherMap_s00fc5900(raw0, (int)kVtblJetStreamMapRef);
        map0 = raw0;
    } else {
        map0 = 0;
    }
    ((cJetStreamMap*)map0)->SetValuesPressure((cTerrainMapSet*)mEffectsHelper1, (uint32_t&)s_fGlobal0, (uint32_t&)s_fGlobal1);
    ((TerrainMapSet_s00fc5900*)mpTerrainMapSet)->RegisterMap((uint32_t&)s_fGlobal0, (uint32_t&)s_fGlobal1, (MapObject_s00fc5900*)map0);

    int raw1 = (int)operator new[]((unsigned int)0x38, "Terrain/WeatherManager/cPressureMap", 0, (unsigned int)0, (const char*)0, 0);
    int map1;
    if (raw1 != 0) {
        InitWeatherMap_s00fc5900(raw1, (int)&kVtblTerraRef4);
        map1 = raw1;
    } else {
        map1 = 0;
    }
    ((cJetStreamMap*)map1)->SetValues((cTerrainMapSet*)mEffectsHelper1, (uint32_t&)s_fGlobal2, (uint32_t&)s_fGlobal3);
    ((TerrainMapSet_s00fc5900*)mpTerrainMapSet)->RegisterMap((uint32_t&)s_fGlobal2, (uint32_t&)s_fGlobal3, (MapObject_s00fc5900*)map1);

    int raw2 = (int)operator new[]((unsigned int)0x38, "Terrain/WeatherManager/cCloudEmitMap", 0, (unsigned int)0, (const char*)0, 0);
    int map2;
    if (raw2 != 0) {
        InitWeatherMap_s00fc5900(raw2, (int)&kVtblTerraRef4);
        map2 = raw2;
    } else {
        map2 = 0;
    }
    ((cJetStreamMap*)map2)->SetValues((cTerrainMapSet*)mEffectsHelper1, (uint32_t&)s_fGlobal4, (uint32_t&)s_fGlobal5);
    ((TerrainMapSet_s00fc5900*)mpTerrainMapSet)->RegisterMap((uint32_t&)s_fGlobal4, (uint32_t&)s_fGlobal5, (MapObject_s00fc5900*)map2);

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

    int rawMid = (int)operator new[]((unsigned int)0x24, "Terrain/WeatherManager/mJetStreamMidRes", 0, (unsigned int)0, (const char*)0, 0);
    IRef_s00fc5900* pMidRes;
    if (rawMid != 0) {
        ((MapInitObj_s00fc5900*)rawMid)->Init();
        *(void**)rawMid = g_14904e8;
        pMidRes = (IRef_s00fc5900*)rawMid;
    } else {
        pMidRes = 0;
    }
    IRef_s00fc5900* pOldMid = (IRef_s00fc5900*)mpJetStreamMidRes;
    if (pMidRes != pOldMid) {
        if (pMidRes != 0) ((int*)pMidRes)[1] += 1;
        mpJetStreamMidRes = pMidRes;
        if (pOldMid != 0) {
            int count = ((int*)pOldMid)[1];
            ((int*)pOldMid)[1] = count - 1;
            if (count - 1 == 0) {
                ((int*)pOldMid)[1] = 1;
                delete (Deletable_s00fc5900*)pOldMid;
            }
        }
    }

    ((MidResRef_s00fc5900*)mpJetStreamMidRes)->Apply(0x40);
    m68 = 0x39faa0f;
    int handler = this ? (int)this + 8 : 0;
    ((MsgServer_s00fc5900*)SP::MessageServer())->s20((uint32_t*)handler, 0xf62def);
    ((O210*)this)->UpdateTerraformState();

    return true;
    }
    return false;
}

extern float kHalf;          // 0x01471064 (0.5)

namespace SP {
static inline int TerraformStateParam(int state)
{
    int v = 1;
    if (state == 0 || state == 3 || state == 6) v = 0;
    else if (state == 2 || state == 5 || state == 8) v = 2;
    return v;
}

static inline float Lerp(float a, float b, float t) { return (b - a) * t + a; }

// @ 0x00fc5f80
void cWeatherManager::UpdateEffects()
{
    typedef EA::Swarm::cIVisualEffect cFx;

    if (!mControlMapsInited || !mIsInitialized || !mEffectsStarted)
        return;

    bool ambientStopped = (mLoopBoxAmbientEffect && !mLoopBoxAmbientEffect->IsRunning()) || !mLoopBoxAmbientEffect;

    if (mPreviousTempPhase != mCurrentTempPhase || ambientStopped) {
        if (mLoopBoxAmbientEffect) {
            mLoopBoxAmbientEffect->Stop(cFx::kSoftTransition);
            mLoopBoxAmbientEffect = 0;
        }
        if (mScreenAmbientEffect) {
            mScreenAmbientEffect->Stop(cFx::kSoftTransition);
            mScreenAmbientEffect = 0;
        }
        for (EA::AutoRefCount<cFx>* storm = mStormList.begin(); storm != mStormList.end(); ++storm)
            (*storm)->Stop(cFx::kSoftTransition);
        if (mCurrentAmbientID != 0 && mWeatherLevel[0] == 2) {
            if (mEffectsWorld->CreateVisualEffect(mCurrentAmbientID, mLoopBoxAmbientEffect.AsPPTypeParam()))
                mLoopBoxAmbientEffect->Start(cFx::kSoftTransition);
        }
    }

    if (mPreviousTerraformState != mCurrentTerraformState) {
        int state = TerraformStateParam(mCurrentTerraformState);
        if (mLowAtmoEffect)
            mLowAtmoEffect->SetIntParams(cFx::kParamSelectState, &state, 1);
        if (mMidAtmoEffect)
            mMidAtmoEffect->SetIntParams(cFx::kParamSelectState, &state, 1);
        if (mHighAtmoEffect)
            mHighAtmoEffect->SetIntParams(cFx::kParamSelectState, &state, 1);
        if (mLoopBoxAtmoEffect)
            mLoopBoxAtmoEffect->SetIntParams(cFx::kParamSelectState, &state, 1);
        if (mLoopBoxGroundEffect)
            mLoopBoxGroundEffect->SetIntParams(cFx::kParamSelectState, &state, 1);
        for (EA::AutoRefCount<cFx>* storm = mStormList.begin(); storm != mStormList.end(); ++storm)
            (*storm)->SetIntParams(cFx::kParamSelectState, &state, 1);
        mPreviousTerraformState = mCurrentTerraformState;
        return;
    }

    float temperature = mTemperature;
    cSPVector3 color(((O210*)this)->GetCloudColor(temperature));
    float darkness = 1.0f - (mAtmoScore - kHalf) * gWeatherFloatF;
    if (mAtmoScore > kHalf)
        color = cSPVector3(color.x * darkness, color.y * darkness, color.z * darkness);

    if (mPreviousTemp != temperature) {
        unsigned int effectID = mEvaporationID;
        if (temperature < mPreviousTemp)
            effectID = mFreezeID;
        if (effectID != 0) {
            if (!mTransitionEffect) {
                if (mEffectsWorld->CreateVisualEffect(effectID, mTransitionEffect.AsPPTypeParam())) {
                    mTransitionEffect->Start(cFx::kSoftTransition);
                    mTransitionEffectID = effectID;
                }
            } else if (effectID != mTransitionEffectID) {
                mTransitionEffect->Stop(cFx::kSoftTransition);
                mTransitionEffect = 0;
                if (mEffectsWorld->CreateVisualEffect(effectID, mTransitionEffect.AsPPTypeParam())) {
                    mTransitionEffect->Start(cFx::kSoftTransition);
                    mTransitionEffectID = effectID;
                }
            }
        }
    } else if (mTransitionEffect) {
        mTransitionEffect->Stop(cFx::kSoftTransition);
        mTransitionEffect = 0;
    }

    if (mPreviousAtmo != mAtmoScore) {
        mPreviousAtmo = Lerp(mPreviousAtmo, mAtmoScore, mAtmoTempChange);
        float size = mAtmoScore + kHalf;
        if (fabsf(mAtmoScore - mPreviousAtmo) < 0.0001f)
            mPreviousAtmo = mAtmoScore;
        float emitRate = SseClamp(size, 0.0f, 1.0f);
        float forceScale = mAtmoScore * 2.0f;
        if (mLowAtmoEffect) {
            mLowAtmoEffect->SetFloatParams(cFx::kParamTransparency, &mAtmoScore, 1);
            mLowAtmoEffect->SetFloatParams(cFx::kParamEmitRateScale, &emitRate, 1);
            if (mAtmoScore > kHalf) {
                mLowAtmoEffect->SetFloatParams(cFx::kParamParticleSizeScale, &size, 1);
                mLowAtmoEffect->SetFloatParams(cFx::kParamMapForceScale, &forceScale, 1);
            }
        }
        if (mMidAtmoEffect) {
            mMidAtmoEffect->SetFloatParams(cFx::kParamTransparency, &mAtmoScore, 1);
            mMidAtmoEffect->SetFloatParams(cFx::kParamEmitRateScale, &emitRate, 1);
            if (mAtmoScore > kHalf) {
                mMidAtmoEffect->SetFloatParams(cFx::kParamParticleSizeScale, &size, 1);
                mMidAtmoEffect->SetFloatParams(cFx::kParamMapForceScale, &forceScale, 1);
            }
        }
        if (mHighAtmoEffect) {
            mHighAtmoEffect->SetFloatParams(cFx::kParamTransparency, &mAtmoScore, 1);
            mHighAtmoEffect->SetFloatParams(cFx::kParamEmitRateScale, &emitRate, 1);
            if (mAtmoScore > kHalf) {
                mHighAtmoEffect->SetFloatParams(cFx::kParamParticleSizeScale, &size, 1);
                mHighAtmoEffect->SetFloatParams(cFx::kParamMapForceScale, &forceScale, 1);
            }
        }
        if (mLoopBoxAtmoEffect) {
            mLoopBoxAtmoEffect->SetFloatParams(cFx::kParamTransparency, &mAtmoScore, 1);
            mLoopBoxAtmoEffect->SetFloatParams(cFx::kParamEmitRateScale, &mAtmoScore, 1);
        }
        if (mLoopBoxGroundEffect) {
            mLoopBoxGroundEffect->SetFloatParams(cFx::kParamTransparency, &mAtmoScore, 1);
            mLoopBoxGroundEffect->SetFloatParams(cFx::kParamEmitRateScale, &emitRate, 1);
        }
        if (mLoopBoxAmbientEffect)
            mLoopBoxAmbientEffect->SetFloatParams(cFx::kParamTransparency, &mAtmoScore, 1);
        for (EA::AutoRefCount<cFx>* storm = mStormList.begin(); storm != mStormList.end(); ++storm) {
            cFx* effect = *storm;
            float transparency = SseMin(mAtmoScore * 2.0f, 1.0f);
            effect->SetFloatParams(cFx::kParamTransparency, &transparency, 1);
            effect->SetFloatParams(cFx::kParamEmitRateScale, &emitRate, 1);
        }
    }

    if (mLowAtmoEffect)
        mLowAtmoEffect->SetVectorParams(cFx::kParamColor, &color, 1);
    if (mMidAtmoEffect)
        mMidAtmoEffect->SetVectorParams(cFx::kParamColor, &color, 1);
    if (mHighAtmoEffect)
        mHighAtmoEffect->SetVectorParams(cFx::kParamColor, &color, 1);
}
}  // namespace SP

// @ 0x00fc6640
cWeatherManager* __fastcall ConstructWeatherManager(cWeatherManager* self)
{
    const float kFreeze = kWeatherFreezePhase;
    void* volatile* vptrs = reinterpret_cast<void* volatile*>(self);

    self->mRefCount = 0;
    vptrs[2] = vtbl_IHandlerRC;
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

    void* pList = ((void*)SP::sAppProperties);

    cWeatherPropInt* propLevel = reinterpret_cast<cWeatherPropInt*>(self->mWeatherLevel);
    propLevel->mValue = 2;
    propLevel->mpList = pList;
    if (pList != 0)
        reinterpret_cast<cRefObjVCall*>(pList)->AddRef();
    propLevel->mPropertyKey = reinterpret_cast<void*>(0x3ffad0a);
    propLevel->mPropertyID = 0;
    if (pList != 0)
        ((PropWatcher*)propLevel)->Read(pList);

    pList = ((void*)SP::sAppProperties);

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

template <class T> struct EffectPtr_00fc6950 {       // an intrusive pointer
    T* mpObject;
    __forceinline ~EffectPtr_00fc6950() { if (mpObject) mpObject->vf04(); }
    __forceinline void Reset() { T* const old = mpObject; if (old) { mpObject = 0; old->vf04(); } }
    __forceinline T** AsPPTypeParam() { Reset(); return &mpObject; }
};
typedef EffectPtr_00fc6950<cRefObj_s00fc6640> EffectRef_00fc6950;
struct EffectList_00fc6950 {                         // eastl::vector of them
    EffectRef_00fc6950* mpBegin;
    EffectRef_00fc6950* mpEnd;
    EffectRef_00fc6950* mpCapacity;
    __forceinline EffectRef_00fc6950* erase(EffectRef_00fc6950* position)
    {
        if (position + 1 < mpEnd)
            CopyPtrs_0042f530((IRefCounted**)(position + 1), (IRefCounted**)mpEnd, (IRefCounted**)position);
        --mpEnd;
        mpEnd->~EffectRef_00fc6950();
        return position;
    }
};
struct ModelGroups_00fc6950 {                        // the model groups a search accepts
    uint32_t mWords[2];
    uint32_t mPad08[3];
    uint8_t  mFlag14;
    uint8_t  mFlag15;
    __forceinline ModelGroups_00fc6950() { mWords[0] = 0; mWords[1] = 0; mPad08[0] = 0; mPad08[1] = 0; mPad08[2] = 0; mFlag14 = 0; mFlag15 = 0; }
    __forceinline void Add(uint32_t group) { if (group < 64) mWords[group >> 5] |= 1u << (group & 31); }
};
struct FoundModels_00fc6950 {                        // eastl::fixed_vector of sixteen pointers
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    int    mPool;
    void** mpPoolBegin;
    int    mPad14;
    void*  mBuffer[16];
    __forceinline FoundModels_00fc6950() { mpPoolBegin = mBuffer; mpEnd = mBuffer; mpBegin = mBuffer; mpCapacity = mBuffer + 16; }
    __forceinline ~FoundModels_00fc6950() { if (mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin); }
    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct StormMessage_00fc6950 {
    char     mPad00[8];
    float    mStrength;                              // +0x08
    char     mPad0c[0x24];
    uint32_t mID;                                    // +0x30
    char     mPad34[0xc];
    __forceinline StormMessage_00fc6950(uint32_t id, float strength) { ((SlotMessage*)this)->Construct(0); mID = id; mStrength = strength; }
    __forceinline ~StormMessage_00fc6950() { ((SlotMessage*)this)->Destruct(); }
    __forceinline void Send() { ((cMsgServer_s00fc6640*)SP::MessageServer())->vf14(mID, this, 0); }
};

#define storm ((EffectRef_00fc6950&)mp2C)
// @ 0x00fc6950
void cWeatherManager_s00fc6640::UpdateStormPhase(int32_t dt)
{
    if (!mAD)
        return;
    EffectList_00fc6950& effects = (EffectList_00fc6950&)mEffects;
    if (mEffects.mpBegin == mEffects.mpEnd)
        return;

    for (EffectRef_00fc6950* it = effects.mpBegin; it != effects.mpEnd;) {
        if (it->mpObject && it->mpObject->vf10())
            ++it;
        else
            it = effects.erase(it);
    }

    const uint32_t group = SP::ModelManager()->GetModelGroup(0x60dfad7, 0);
    cSPVector3 position;
    mDC->GetCameraLocationInfo(&position, 0, 0, 0);
    ModelGroups_00fc6950 groups;
    groups.Add(group);
    FoundModels_00fc6950 found;
    mD4->vf38(&position, 1.0f, &found, &groups);

    if (found.size() > 0 && !(storm.mpObject && storm.mpObject->vf10())) {
        cEffectFactory_s00fc6640* const factory = mp0C;
        if (factory->vf08(mID50, 0, storm.AsPPTypeParam())) {
            m15C = 1;
            mStormTimer = 0;
            storm.mpObject->vf08(0);
            mD8->vf98(0x16, 1);
            StormMessage_00fc6950 message(0x553fe73, 1.0f);
            message.Send();
        }
    } else if (m15C == 1) {
        if (mStormTimer <= mStormDuration)
        {
            const float change = (float)mStormTimer / (float)mStormDuration * (mFreezeID - 1.0f);
            EffectsRenderer()->vfCC(0, change + 1.0f);
        }
        else
            m15C = 0;
        mStormTimer += dt;
    } else if (found.size() == 0 && storm.mpObject) {
        m15C = 2;
        mStormTimer = 0;
        storm.mpObject->vf0c(0);
        storm.Reset();
        mD8->vf98(0x16, 0);
        StormMessage_00fc6950 message(0x553fe73, 0.0f);
        message.Send();
    } else if (m15C == 2) {
        if (mStormTimer <= mStormDuration) {
            const float start = mFreezeID;
            const float change = (float)mStormTimer / (float)mStormDuration * (1.0f - start);
            EffectsRenderer()->vfCC(0, change + start);
        } else {
            EffectsRenderer()->vfD0();
            m15C = 3;
        }
        mStormTimer += dt;
    }
}
#undef storm

// @ 0x00fc6d10
void cWeatherManager_s00fc6640::KillEffects()
{
    if (mp14) ((cRefObj_s00fc6640*)mp14)->vf0c(1);
    if (mp18) ((cRefObj_s00fc6640*)mp18)->vf0c(1);
    if (mp1C) ((cRefObj_s00fc6640*)mp1C)->vf0c(1);
    if (mp20) ((cRefObj_s00fc6640*)mp20)->vf0c(1);
    if (mp24) ((cRefObj_s00fc6640*)mp24)->vf0c(1);
    if (mp28) ((cRefObj_s00fc6640*)mp28)->vf0c(1);
    if (mp2C) ((cRefObj_s00fc6640*)mp2C)->vf0c(1);
    if (mp30) ((cRefObj_s00fc6640*)mp30)->vf0c(1);
    if (mp34) ((cRefObj_s00fc6640*)mp34)->vf0c(1);

    for (cRefObj_s00fc6640** it = (cRefObj_s00fc6640**)mEffects.mpBegin;
         it != (cRefObj_s00fc6640**)mEffects.mpEnd; ++it)
        (*it)->vf0c(1);

    cRefObj_s00fc6640* p;

    p = (cRefObj_s00fc6640*)mp14; if (p) { mp14 = 0; p->vf04(); }
    p = (cRefObj_s00fc6640*)mp18; if (p) { mp18 = 0; p->vf04(); }
    p = (cRefObj_s00fc6640*)mp1C; if (p) { mp1C = 0; p->vf04(); }
    p = (cRefObj_s00fc6640*)mp20; if (p) { mp20 = 0; p->vf04(); }
    p = (cRefObj_s00fc6640*)mp24; if (p) { mp24 = 0; p->vf04(); }
    p = (cRefObj_s00fc6640*)mp28; if (p) { mp28 = 0; p->vf04(); }
    p = (cRefObj_s00fc6640*)mp2C; if (p) { mp2C = 0; p->vf04(); }
    p = (cRefObj_s00fc6640*)mp30; if (p) { mp30 = 0; p->vf04(); }
    p = (cRefObj_s00fc6640*)mp34; if (p) { mp34 = 0; p->vf04(); }

    PtrVec* vec = &mEffects;
    vec->erase((EA::Swarm::cIVisualEffect **)vec->mpBegin, (EA::Swarm::cIVisualEffect **)vec->mpEnd);

    mAC = 0;
    m150 = 5;
    m158 = 3;
    m13C = 9;

    cMsgStack_s00fc6640 msg;
    msg.mType = 0;
    *(void* volatile*)&msg.mpVtbl = vtbl_UI_BehaviorMessage;
    _InterlockedExchange((volatile long*)&msg.mRefCount, 0);
    *(void* volatile*)&msg.mpVtbl = vtbl_SlotMessage;
    msg.m38 = 0;
    msg.mType = 0x553fe73;
    msg.mF08 = 0.0f;

    cMsgServer_s00fc6640* server = (cMsgServer_s00fc6640*)SP::MessageServer();
    server->vf14(msg.mType, &msg, 0);
    msg.Destroy();
}

typedef rw::math::fpu::Vector3Template<float, 0> Vector3f;
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33f;
extern "C" const cSPVector3 g_16d70f8;                                 // 0x016d70f8 (0, 0, 0)
inline const cSPVector3& AxisX() { return (const cSPVector3&)g_015b1724; }
inline const cSPVector3& AxisY() { return (const cSPVector3&)g_015b1730; }

inline EA::Swarm::cTransform::cTransform() : mFlags(0), mModificationCount(0)
{
    mTranslation.x = g_16d70f8.x; mTranslation.y = g_16d70f8.y; mTranslation.z = g_16d70f8.z;
    mScale = 1.0f;
    mRotation.Assign((const Matrix33f&)g_016d7104);
}
__forceinline void EA::Swarm::cTransform::SetTranslation(const Vector3f& translation) { mTranslation = translation; mFlags |= kHasTranslation; mModificationCount += 1; }
__forceinline void EA::Swarm::cTransform::SetRotation(const Matrix33f& rotation) { mRotation = rotation; mFlags |= kHasRotation; mModificationCount += 1; }

typedef EA::AutoRefCount<EA::Swarm::cIVisualEffect> EffectRef;
struct EffectVector {                    // eastl::vector<EffectRef>
    EffectRef* mpBegin;
    EffectRef* mpEnd;
    EffectRef* mpCapacity;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    EffectRef& operator[](unsigned int i) { return mpBegin[i]; }
    __forceinline void push_back(const EffectRef& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) EffectRef(value);
        else
            ((PtrVec*)this)->Insert((cRefObj_s00fc6640**)mpEnd, (cRefObj_s00fc6640**)&value);
    }
};

__forceinline int ModeOf(int state)
{
    int mode = 1;
    if (state == 0 || state == 3 || state == 6)
        mode = 0;
    else if (state == 2 || state == 5 || state == 8)
        mode = 2;
    return mode;
}
__forceinline void SetMode(EA::Swarm::cIVisualEffect* effect, int mode) { effect->SetIntParams((EA::Swarm::cIVisualEffect::tIntParamType)3, &mode, 1); }
__forceinline float DotProduct(const cSPVector3& a, const cSPVector3& b) { return a.z * b.z + a.y * b.y + a.x * b.x; }
__forceinline cSPVector3 Negated(const cSPVector3& v) { return cSPVector3(-v.x, -v.y, -v.z); }
__forceinline void SetRow(Vector3f& row, cSPVector3 v) { row = v; }
__forceinline float LengthSquared(const cSPVector3& v) { return v.z * v.z + v.y * v.y + v.x * v.x; }
__forceinline float Length1(cSPVector3 v) { return v.z * v.z + v.y * v.y + v.x * v.x; }
__forceinline cSPVector3 Normalized(const cSPVector3& v)
{
    const float inverse = 1.0f / sqrtf(Length1(v) + 1e-8f);
    return cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse);
}
__forceinline void NormalizeInPlace(cSPVector3& v)
{
    const float inverse = 1.0f / sqrtf(LengthSquared(v) + 1e-8f);
    v.x *= inverse; v.y *= inverse; v.z *= inverse;
}
__forceinline float Length2(cSPVector3 v) { return v.z * v.z + v.y * v.y + v.x * v.x; }
__forceinline cSPVector3 Normalized2(cSPVector3 v)
{
    const float inverse = 1.0f / sqrtf(Length2(v) + 1e-8f);
    v.x *= inverse; v.y *= inverse; v.z *= inverse;
    return v;
}
__forceinline Vector3f CrossProduct(const cSPVector3& a, const cSPVector3& b)
{
    Vector3f r;
    r.x = a.y * b.z - a.z * b.y; r.y = a.z * b.x - a.x * b.z; r.z = a.x * b.y - a.y * b.x;
    return r;
}
struct cAxes : Matrix33f {
    __forceinline cAxes(const cSPVector3& x, const cSPVector3& y, const cSPVector3& z) { xAxis = Normalized2(x); yAxis = Normalized2(y); zAxis = Normalized2(z); }
};
__forceinline cSPVector3 ReferenceAxis(const cSPVector3& up)
{
    cSPVector3 axis = AxisX();
    if (fabsf(DotProduct(up, AxisX()) - 1.0f) < 0.01f) {
        axis.x = -AxisY().x; axis.y = -AxisY().y; axis.z = -AxisY().z;
    }
    return axis;
}

__forceinline Matrix33f RotationFromUp(cSPVector3 direction)
{
    cSPVector3 up = direction;
    NormalizeInPlace(up);
    const cSPVector3 reference = ReferenceAxis(up);
    const cSPVector3 side = Normalized(CrossProduct(up, reference));
    const cSPVector3 forward = Normalized(CrossProduct(side, up));
    return cAxes(side, forward, up);
}

// @ 0x00fc6f00
void cWeatherManager_s00fc6640::UpdateStateMachine(cSPVector3 position, float strength)
{
    if (m160 == 0)
        return;

    if (((EffectVector&)mEffects).size() > 0 && ((EffectVector&)mEffects).size() >= m160) {
        EA::Swarm::cIVisualEffect* const oldest = ((EffectVector&)mEffects)[0];
        if (oldest && oldest->IsRunning())
            oldest->Stop((EA::Swarm::cIVisualEffect::tTransitionType)0);
    }

    EffectRef effect;
    if (((EA::Swarm::cIEffectsWorld*)mp0C)->CreateVisualEffect((unsigned __int64)(uint32_t)mID84, effect.AsPPTypeParam())) {
        EA::Swarm::cTransform transform;
        transform.SetTranslation(position);
        transform.SetRotation(RotationFromUp(position));
        effect->SetSourceTransform(transform);

        SetMode(effect, ModeOf(m140));
        effect->SetFloatParams((EA::Swarm::cIVisualEffect::tFloatParamType)2, &strength, 1);
        effect->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
        ((EffectVector&)mEffects).push_back(effect);
    }
}

namespace {
struct cStormListOps : eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>, eastl::sp_vector_allocator> {
    __forceinline void push_back(void** item)                         // 0x00a7f430
    {
        reinterpret_cast<RefVecObj*>(this)->push_back(*reinterpret_cast<const P*>(item));
    }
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
                normalized_safe(reinterpret_cast<rw::math::fpu::Vector3Template<float, 0>*>(&nrm), reinterpret_cast<const rw::math::fpu::Vector3Template<float, 0>*>(FUN_00df5f50(&rnd.x, gRandomSphereRange)));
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
    reinterpret_cast<cWeatherManager_s00fc6640*>(this)->KillEffects();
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
            cTerrainEditor* terrain = (SP::cTerrainEditor *)SP::TerrainEditor();
            if (!IsCapturingImpostor(terrain)) {
                if (flag) {
                    reinterpret_cast<cWeatherManager_s00fc6640*>(this)->KillEffects();
                    StartEffects();
                    flag = true;
                }
                float a = GetStateTemperature(mStateMgr);
                float b = ::QuadOneMinusSplit((int)mStateMgr);
                float c = GetStateWaterLevel(mStateMgr);
                if (a != mTemperature || b != mAtmoScore || c != mWaterLevel || flag) {
                    mPreviousAtmo = mAtmoScore;
                    mPreviousTemp = mTemperature;
                    mTemperature = a;
                    mAtmoScore = b;
                    mWaterLevel = c;
                    reinterpret_cast<O210*>(this)->UpdateTerraformState();
                }
                if (b == 0.0f)
                    reinterpret_cast<cWeatherManager_s00fc6640*>(this)->KillEffects();
                else
                    UpdateEffects();
                if (propLevel->mValue == 2)
                    UpdateMapsOnTick();
                reinterpret_cast<cWeatherManager_s00fc6640*>(this)->UpdateStormPhase(static_cast<int>(arg));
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

// Globals this file owns
extern const uint32_t kDefaultUInt32Value;   // 0x015d1164
extern "C" float gWeatherFloat_s015b1714 = 2.0f;   // 0x015b1714
extern "C" const float g_015b1724;   // 0x015b1724
extern "C" const float g_015b1728;   // 0x015b1728
extern "C" const float g_015b172c;   // 0x015b172c
extern "C" const float g_015b1730;   // 0x015b1730
extern "C" const float g_015b1734;   // 0x015b1734
extern "C" const float g_015b1738;   // 0x015b1738
extern "C" const int kDefaultInt32Value;   // 0x015d1160
extern "C" const float g_016d7104;   // 0x016d7104
