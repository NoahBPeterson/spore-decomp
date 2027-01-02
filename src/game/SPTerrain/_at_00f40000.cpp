// src/game/SPTerrain/_at_00f40000.cpp -- migrated from slice(s) s00f4baa0, s00f4aaf0 by tools/migrate/rewrite.py
// Object file: SPTerrain/_at_00f40000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/AutoRefCount.h"
#include "SP/EditorAccessors.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/Swarm/cTransform.h"
#include "cRefObject.h"
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }  // 0x0067dd60

// unnamed retail callees and globals (address in the comment)
extern float DAT_016c8ff0;
extern float DAT_016c8ff4;
extern float DAT_016c8ff8;
static const float k9999 = 9999.0f;                            // 0x0148e61c (9999.0f)
#include <math.h>
#include <string.h>
#include <stdlib.h>

// ---------------------------------------------------------------------------------------------
// Definitions elsewhere in src/game that the stand-ins above name differently.
// ---------------------------------------------------------------------------------------------
template<class T> static __forceinline T* As(const void* p) { return (T*)p; }
namespace s00f338c0 { struct Reporter; struct ReporterList { void Add(Reporter* item); }; }
namespace s00f3b0c0 {
struct CPlacement; struct SpeciesKey_s00f3b0c0;
struct CardLayout { int f3b420(); void FUN_00f3bc20(int param); void FUN_00f3bce0(int idx, const SpeciesKey_s00f3b0c0& species); };
int FUN_00f3b370(int x);
float FUN_00f3b440(CardLayout* self, float x);
bool __stdcall FUN_00f3b9e0(CPlacement* p, void* bounds, char edge);
}
namespace s00f3c060 {
struct TutorialManager { void** FUN_00f3c120(void** out, int a); int FUN_00f3c160(int index); bool FUN_00f3c330(int* key); void FUN_00f3c420(); void FUN_00f3c610(void* arg); };
void __cdecl FUN_00f3c1d0(unsigned* key, float* damageTuning, float* radiusTuning, float* jumpTuning);
}
namespace s00f3cf10 {
struct ResKey;
struct cSec3 { void FUN_00f3d3e0(int a1, ResKey* key, int* out); void* FUN_00f3d780(int p); void FUN_00f3d900(); void FUN_00f3da90(char* p, void* q); };
}
namespace SP { struct cGameData_s00b1_81d0; }
namespace s00f3de30 {
struct cTrack; struct cEntity_s00f3de30;
struct cX { bool FUN_00f3e6d0(SP::cGameData_s00b1_81d0* obj, uint32_t* info, int idx, cTrack* ent); void* FUN_00f3e8a0(int key);
            void FUN_00f3ecb0(cEntity_s00f3de30* key, SP::cGameData_s00b1_81d0* obj, uint32_t* out); };
}
namespace s00f3ede0 { struct Subject; struct Rule; struct Context; struct Mgr { bool Evaluate(Subject*, Rule*, Context*, int id, char useDebug); }; }
namespace s00f3fa20 { struct Noun; struct ActionRec; struct ActionItem; Noun* FUN_00f3fa20(ActionRec* rec, ActionItem* item, void* thisArg, void* active); }
namespace s00f3fd90 { struct Noun; struct C { void FUN_00f3fd90(int* p); char FUN_00f3ff70(Noun* n); }; }
struct Obj { bool fn25330(); bool fn25360(); bool fn25370(); bool fn25490(); bool fn254d0(); int fn25530(); bool fn25670(); bool fn25730(); int fn25750(); };
bool __fastcall fn27730(void* creature);   // 0x00f27730
struct DataObj { char fn25ed0(); };
void __fastcall fn26230(void* self);
void __fastcall fn27d80(void* a);
struct Ctx2c60_s2c470;
struct SmallObj_s2c470;
struct VObj;
extern "C" void* FUN_00ac8960(VObj* p) throw(...);
extern "C" void* FUN_00ae66d0(VObj* p) throw(...);
extern "C" void* FUN_00ae6760(VObj* p) throw(...);
extern "C" void* FUN_00b18e00(VObj* p);
extern "C" void* FUN_00b67720(VObj* p) throw(...);
extern "C" void* FUN_00b67740(VObj* p) throw(...);
struct IRefLite;
extern "C" { extern unsigned char g_bEditorMode; extern void* gpGlobalUI; }
extern wchar_t gEmptyString16[];
namespace SP { class cSPEditorSpeciesManager; cSPEditorSpeciesManager* GetSpeciesManagerInstance(); extern "C" void* ObjectTemplateDB_0067cb40() throw(...); }
namespace SP { class cGameNounManager; cGameNounManager* NounManager(); }
namespace EA { namespace ResourceMan { class Manager; } } namespace SP { EA::ResourceMan::Manager* ResourceManager(); }
extern "C" bool IsBakeableType(uint32_t type, uint8_t useSpecial) throw(...);
struct DeclareParam;
extern "C" bool FUN_004eb930(const DeclareParam& a, const DeclareParam& b) throw(...);
struct TutCmds_s2a490 { TutCmds_s2a490* Build_00f2aac0(); };
namespace s00f3b0c0 { int FUN_00f3b370(int x); struct CardLayout; struct SpeciesKey_s00f3b0c0; }
struct ScenarioObj { void f_425d0(int param); };
struct EditorModelList; struct Key3; class TypedObject;
struct P; struct W00e1c7f0 { __declspec(noalias) void FUN_00e1c7f0(const P& value); };   // eastl::vector<EA::AutoRefCount<..> >::push_back, SPGonzago/SPLinkMissingB.cpp
Key3* FUN_00eef810(Key3*, uint32_t, int, TypedObject*);
void ConstraintVectorDestroy(void*);  // 0x004e1780
#include "SPEditors/MatchConstraint.h"
namespace mig_s004e2f20 {
namespace SP { namespace FunctionalMatch { struct Constraint_s0061_2270; } }
namespace eastl {
struct CVec {
    typedef SP::FunctionalMatch::Constraint_s0061_2270 Element;
    void DoDestroyValues(Element*, Element*);
    void DoInsertValue(Element*, const Element&);
};
}
}
void __cdecl f_00eec440(int* pEntry);
int __cdecl f_00eecba0(void* p);
void FUN_00eef7d0(EditorModelList* list);
void __cdecl FUN_00efc850();
void f_013c9910();
#include <intrin.h>
#include "rw/math/vpu/Vector2.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector2Template<float, 0> RwVector2;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using rw::math::vpu::Vector2;
using EA::Swarm::cTransform;

// scalar placement allocation operator used by the migrated scenario functions (retail 0x00f473a0)
void* operator new(size_t, const char*, int, int, int, int);

// ---- items of slice s00f4aaf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  uint8;
typedef unsigned short uint16;
typedef unsigned int   uint32;
typedef unsigned __int64 uint64;
struct Matrix3 { float m[9]; Matrix3* Assign(const Matrix3* src); };   // 0x0041cb40
struct FloatVector {                       // eastl::vector<float, sp_vector_allocator> 0x14
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    uint32 mAlloc[2];
    uint32 size() const { return (uint32)(mpEnd - mpBegin); }
};
struct cBrushVertex {                      // SP::cBrushVertex, 0x1c
    Vector3 mPosition;
    Vector2 mUV;
    float mIntensity;
    float mSize;
};
struct BrushVertexVector {                 // eastl::vector<cBrushVertex, sp_vector_allocator>
    cBrushVertex* mpBegin;                 // +0x00
    cBrushVertex* mpEnd;                   // +0x04
    cBrushVertex* mpCapacity;              // +0x08
    uint32 mAlloc[2];                      // +0x0c
    uint32 size() const;                   // 0x00f4b160
    cBrushVertex* back();                  // 0x00f4b180
};
struct cTerrainBrushDescription {          // SP::cTerrainBrushDescription (retail layout)
    uint32 mDescriptionBase[2];            // +0x00
    float  mLocation[3];                   // +0x08
    uint32 pad14;                          // +0x14
    uint32 mTexture[2];                    // +0x18
    uint8  mDrawMode;                      // +0x20
    bool   mDoGaussian;                    // +0x21
    char   pad22[2];
    float  mGaussianSlope;                 // +0x24
    float  mLifetime;                      // +0x28
    FloatVector mSizeCurve;                // +0x2c
    FloatVector mIntensityCurve;           // +0x40
    bool   mWaterLevelIsZero;              // +0x54
    char   pad55[3];
    float  mIntensityVary;                 // +0x58
    float  mSizeVary;                      // +0x5c
    float  mRotationVary;                  // +0x60
    float  mTextureOffset[2];              // +0x64
    float  mLevelValue;                    // +0x6c
    float  mLevelVary;                     // +0x70
    float  mLevelRangeValue1;              // +0x74
    float  mLevelRangeValue2;              // +0x78
    float  mImprintsPerSecond;             // +0x7c
    bool   mDoFiltering;                   // +0x80
    bool   mFilterGlobal;                  // +0x81
    uint8  mKernelType;                    // +0x82
    uint8  mKernelOp;                      // +0x83
    float  mDeltaAmount;                   // +0x84
    FloatVector mSpacingCurve;             // +0x88
    float  mSpacingVary;                   // +0x9c
    uint8  mCondOp;                        // +0xa0
    char   padA1[3];
    float  mCondN1;                        // +0xa4
    float  mCondN2;                        // +0xa8
    uint8  mFallOffOp;                     // +0xac
    char   padAd[3];
    float  mFallOffN1;                     // +0xb0
    float  mFallOffN2;                     // +0xb4
    uint8  mGradientCondOp;                // +0xb8
    char   padB9[3];
    float  mGradientCondN1;                // +0xbc
    float  mGradientCondN2;                // +0xc0
    uint8  mGradientFallOffOp;             // +0xc4
    char   padC5[3];
    float  mGradientFallOffN1;             // +0xc8
    float  mGradientFallOffN2;             // +0xcc
    bool   mDoCubeMap;                     // +0xd0
    char   padD1[3];
    Vector3 mRot;                          // +0xd4
    Vector3 mRotVary;                      // +0xe0
    bool   mRibbonBrush;                   // +0xec
    char   padEd[0x108 - 0xed];            // tail (ribbon params)

    cTerrainBrushDescription();                                  // 0x00f49040
    cTerrainBrushDescription& operator=(const cTerrainBrushDescription&);  // 0x00f4a5d0
    ~cTerrainBrushDescription();                                 // 0x00f48b00
    cTerrainBrushDescription* Construct(const cTerrainBrushDescription& src);  // 0x00f4a810
};
struct cComponentStats;
struct cDecalFront {                       // brush/level descriptor
    uint8  mUseNoise;                      // +0x00  (no texture, or gaussian draw)
    uint8  mFilterGlobal;                  // +0x01
    uint8  mDoCubeMap;                     // +0x02
    uint8  pad03;
    float  mGaussianSlope;                 // +0x04
    uint32 mDrawMode;                      // +0x08
    float  mLevel;                         // +0x0c
    float  mLevelRange1;                   // +0x10
    float  mLevelRange2;                   // +0x14
    float  mRotationVary;                  // +0x18
};
struct cDecalBoxParams {                   // filter / gradient descriptor
    uint8  mDoFiltering;                   // +0x00
    uint8  mRibbonKernel;                  // +0x01  (mKernelType == 0x12)
    char   pad02[2];
    uint32 mKernel[17];                    // +0x04  kernel weights (0x44 bytes)
    uint32 mGradientCondOp;                // +0x48
    float  mGradientCondN1;                // +0x4c
    float  mGradientCondN2;                // +0x50
    uint32 mGradientFallOffOp;             // +0x54
    float  mGradientFallOffN1;             // +0x58
    float  mGradientFallOffN2;             // +0x5c
};
struct cDecalDesc {                        // 0x7c bytes
    cDecalBoxParams params;                // +0x00
    cDecalFront front;                     // +0x60
};
struct cTerrainEditor {
    float GetHeightAt(Vector3 p);                         // 0x00f67aa0
    void  BuildDecalBox(const Vector3* pos, int rot, float scale, void** outRef, const cDecalDesc* desc,
                        int zero, float offset, float rotVary, int zero2, int one);   // 0x00f6c940
};
cTerrainEditor* TerrainEditor();                          // 0x00f48a70
class cTerrainBrushEffect {
public:
    virtual void Initialize(void*, void*, void*);
    virtual void Dispose();
    virtual void Start(int hardStart);
    virtual int  Stop(int hardStop);
    virtual int  IsRunning();
    virtual void ApplyEffect(float dt, float, cComponentStats*);

    bool SetParam(int id, float* value, int);                   // 0x00f4b110

    int mRefCount;                           // +0x04
    int mRefCountPad;                        // +0x08
    cTerrainBrushDescription* mDesc;         // +0x0c
    bool mActive;                            // +0x10
    cTransform mTransform;                   // +0x14
    float mSize;                             // +0x4c
    cTransform mPreviousTransform;           // +0x50
    float mPreviousSize;                     // +0x88
    bool mPreviousValuesInitialized;         // +0x8c
    float mAccumulatedTime;                  // +0x90
    float mLODSizeScale;                     // +0x94
    float mIntensityScale;                   // +0x98
    float mOverallTime;                      // +0x9c
    float mInvLifetime;                      // +0xa0
    float mLifeTime;                         // +0xa4
    bool mDoSpacing;                         // +0xa8
    bool mDoSpacingVary;                     // +0xa9
    float mSpacingVaryVal;                   // +0xac
    float mDistTraveled;                     // +0xb0
    float mUserLevelParm;                    // +0xb4
    float mUserSizeParm;                     // +0xb8
    float mLevelValue;                       // +0xbc
    void* mpTexture;                         // +0xc0
    BrushVertexVector mRibbonBrushList;      // +0xc4
};
__forceinline void ReleaseNoRef(void* p)
{
    long* c = (long*)((char*)p + 8);
    _InterlockedExchangeAdd(c, -1);
    long old = _InterlockedExchangeAdd(c, 0);
    if (old < 1)
        _InterlockedExchangeAdd(c, 1);
    else
        _InterlockedExchangeAdd(c, 0);
}
extern float DAT_016c8ff0;
extern float DAT_016c8ff4;
extern float DAT_016c8ff8;
extern Matrix3 DAT_016c9020;
// 0x0148e61c (9999.0f)
struct VtblObj { void* slot[16]; };
extern VtblObj kGmeRefCountVtbl;                     // 0x013ef094
extern VtblObj kGmeIComponentVtbl;                   // 0x013f21d4
extern VtblObj kBrushCreateVtbl;                     // 0x0148e714
extern VtblObj kBrushCreateVtbl2;                    // 0x0148e710
// ---- items of slice s00f4aaf0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern Matrix3 DAT_016c9020;
extern VtblObj kGmeRefCountVtbl;                     // 0x013ef094
extern VtblObj kGmeIComponentVtbl;                   // 0x013f21d4
extern VtblObj kBrushCreateVtbl;                     // 0x0148e714
extern VtblObj kBrushCreateVtbl2;                    // 0x0148e710

// ---- items of slice s00f4baa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __stdcall VectorCopyCtorIterator(void* dst, const void* src, int elemSize,
                                                 int count, void* ctor);   // 0x00406540
static const char gSimulatorName[] = "Simulator";   // 0x013f09b4
static const char gAllocatorPath[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";   // 0x013ebb38
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement)
namespace SP {
struct cBrushVertex_s00f4_baa0 {                 // 0x1c
    Vector3 mPosition;             // +0x00
    RwVector2 mUV;                   // +0x0c
    float      mIntensity;            // +0x14
    float      mSize;                 // +0x18

    cBrushVertex_s00f4_baa0() {}
    cBrushVertex_s00f4_baa0(const cBrushVertex_s00f4_baa0& o) {
        mPosition.x = o.mPosition.x;
        mPosition.y = o.mPosition.y;
        mPosition.z = o.mPosition.z;
        mUV.x = o.mUV.x;
        mUV.y = o.mUV.y;
        mIntensity = o.mIntensity;
        mSize = o.mSize;
    }
};
}
void  operator delete[](void* p);     // 0x00f47380
namespace eastl {
struct sp_vector_allocator_s00f4_baa0 {
    int mFlags;
    int mUnused;

    bool operator==(const sp_vector_allocator_s00f4_baa0&) const { return true; }
    void deallocate(void* p, size_t) {
        if (p != 0 && ((int*)p)[-1] != 0)
            ::operator delete[](p);
    }
};
}
namespace eastl {
template <class T, class Allocator> class vector_s00f4_baa0 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;

    void DoInsertValue(T* position, const T& value);  // 0x00621fc0 (eastl::vector::DoInsertValue)
    void push_back();
    void erase(T* first, T* last);    // 0x00d73090
};
}
typedef eastl::vector_s00f4_baa0<SP::cBrushVertex_s00f4_baa0, eastl::sp_vector_allocator_s00f4_baa0> BrushVertexVector_s00f4_baa0;
inline void* operator new(size_t, void* p) { return p; }
template <class T>
inline T* CopyBackward(T* first, T* last, T* resultEnd)
{
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}
float gRealOne;               // _HK_REAL_ONE, 0x01485720

// ---- items of slice s00f4baa0 end

// ==== migrated from match/slices/s00f3fd90, s00f40d00, s00f41cf0, s00f42a50, s00f43830 ====
// Each former slice keeps its stand-in declarations in its own namespace so names cannot collide.
#include "sse_helpers.h"
#include "EA/Messaging/Server.h"
#include "Spui/cSPUICursorManager.h"
#include "SP/cGameNounManager.h"
#include "SP/cStarRecord.h"
#include "SP/cPlanetModel.h"
#include "EA/Variant.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/Accessor.h"
#include "SP/PropertyHelpers.h"
#include "SP/cIPropertyManager.h"
#include "EA/ResourceMan/Manager.h"
#include "SP/GonzagoSystems.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
#include "SP/EditorBaseHelpers.h"
#include "EA/Trace/ILogReporter.h"
#include "eastl/vector.h"
#include "eastl/hash_map.h"
#include "SP/cLocalInputState.h"
#include "eastl/vector_map_search.h"
typedef eastl::pair<uint32_t, int> ActionCostPair;
// The cost map of the action cost count is a local: its storage goes back with operator delete[], in line.
template <> inline eastl::vector<ActionCostPair>::~vector() { if (mpBegin) operator delete[](mpBegin); }
namespace SP { class cGonzagoPhysics; cGonzagoPhysics* GonzagoPhysics(); }  // 0x00b3d310
struct IdObj;
char * uninitCopy188(char *, char *, char *);
void * SP_GetSaveArea(unsigned int);
void * CopyRangeB(void *, void *, void *);
struct cNoun;
float f00eed3f0(cNoun *, float, char, char, float *);
void GlobalMwVector_Clear();
void SP_SomethingAllSaveAreas();
namespace SP { namespace Pollen { class IAuthManager; }}
namespace SP { namespace Pollen { SP::Pollen::IAuthManager * AuthManager(); }}
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
void * PosseSim_Instance();

namespace ns_f3fd90 {

} namespace s00f3fd90 { struct Noun; } namespace ns_f3fd90 { using ::s00f3fd90::Noun;
struct Entry;
struct C;

void* __stdcall FUN_00f3e8a0(int nounId);
void  __cdecl   operator_delete(void* p);
void* __cdecl   FUN_00b18e00(void* p);
void  __cdecl   FUN_00f21850(Noun* n, float* a, float* b, float* c, float* d, float* e);
struct UIntVec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    void DoInsertKey4(uint32_t* pos, const uint32_t* value);
};
} namespace s00f3b0c0 { bool __cdecl FUN_00f3b2f0(int a); } namespace ns_f3fd90 { using ::s00f3b0c0::FUN_00f3b2f0;
} int __cdecl FUN_00ba28a0(void* mgr, int idx, void* other); namespace s00f3de30 { struct cTrack; }
int __fastcall FUN_00f416b0(void* self, int, int index, int* action, int key, ::s00f3de30::cTrack* extra, bool ignoreRules, bool any, bool* pFound, char flag);
namespace ns_f3fd90 {


struct Vec3p {
    void* begin;
    void* end;
    void* cap;
    void dtor(void* b, void* e);
    void grow(void* a, void* b);
};
struct HTab {
    char pad[0x20];
    void find(void* out, void* key);
};
struct Entry38 {
    uint32_t m00, m04, m08, m0c, m10, m14, m18, m1c, m20, m24, m28, m2c, m30, m34;
    Entry38();
};

} namespace s00f3fd90 { struct Noun {
    int      nounId;
    char     pad004[0x20 - 0x04];
    float    f20;
    int      i24;
    char     pad028[0x6e - 0x28];
    uint8_t  b6e;
    char     pad06f[0x70 - 0x6f];
    void*    arr70;
    void*    arr74;
    char     pad078[0x224 - 0x78];
    union {
        uint32_t flags;
        struct { uint32_t low : 2; uint32_t propagated : 1; };
    };
    __forceinline bool IsPropagated() const { return propagated != 0; }
    char     pad228[4];
    int      state;
    bool  m25ee0(); bool m25f20(); bool m25670(); bool m25680();
    char  m25730(); char m25370(); char m25490(); char m254d0();
    char  m25530(); int  m25750(); char m253f0(); char m27730();
    char  m25330(int x); char m25ed0(); char m253e0(); char m3b990();
    void* m_b18530();
}; } namespace ns_f3fd90 { 
struct Hdr { uint32_t lo : 30; uint32_t b30 : 1; uint32_t b31 : 1; };
struct Entry { Hdr hdr; Noun node; char tail[0x238 - 4 - sizeof(Noun)]; };
struct World {
    char    pad000[0x178];
    Vec3p   v38;
    char    pad184[0x238 - 0x184];
    int     n238;
    char    pad23c[0x2c10 - 0x23c];
    Vec3p   v238;
    char    pad2c1c[8];
    uint32_t n2c24;
};
struct EntryKey { uint32_t m_type, m_group, m_instance; };
struct Entry38List {
    Entry38* mpBegin;
    Entry38* mpEnd;
    Entry38* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    Entry38& back() { return *(mpEnd - 1); }
    void push_back() {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) Entry38();
        else
            ((Vec3p*)this)->grow(mpEnd, &Entry38());
    }
};
struct C {
    char    pad000[0x10];
    World*  world;
    char    pad014[0x8c - 0x14];
    Noun*   m8c;
    HTab    h90;
    HTab    hB0;
    void* m3d780(Noun* n);
    char  m3b9e0(Noun* n, void* o, int x);
    void  m3ecb0(Noun* ent, Noun* n, void* buf);
    char  m3f110(Noun* ent, void* buf, Noun* n, Entry* e, int x);
    void  m3d900();
    void* m_f3e8a0(int nounId);
    int   m_f416b0(int a, int* ctx, int b, int c, int d, int e, int f, int g);
    char  FUN_00f3ff70(Noun* n);
    char  FUN_00f40090(Noun* n);
    bool  FUN_00f401a0();
    bool  FUN_00f40240(Noun* n, uint32_t* pstart);
    uint8_t FUN_00f40370();
    uint8_t FUN_00f40500(int* pAction, int act, char checkMissing);
    int   AddPosseMember(void* species);                 // 0x00f40ae0
    void  FUN_00f40c20(uint32_t key, UIntVec* out);
    void  FUN_00f40bb0(int* a, void* b);
};
uint32_t __stdcall ScenarioTutorials_GetActive();



// @ 0x00f401a0
bool C::FUN_00f401a0()
{
    bool b = true;
    if (m8c != 0)
        b = (FUN_00f40090(m8c) != 0);
    World* w = world;
    Entry* e = (w->n2c24 < 0x3fffffff)
             ? (Entry*)(w->n2c24 * 0x238 + (int)w->v238.begin)
             : (Entry*)w->v238.end;
    Entry* end = (Entry*)w->v238.end;
    while (end != e) {
        bool r = (FUN_00f40090(&e->node) != 0);
        b = (b && r);
        for (;;) {
            uint32_t f = e->hdr.b30;
            e = (Entry*)((char*)e + 0x238);
            if (f) break;
            if (!e->hdr.b31) break;
        }
    }
    return b;
}

struct EntryIterator {
    Entry* m_current;
    EntryIterator(Entry* current) : m_current(current) {}
    static bool IsLast(const Entry* slot) { return slot->hdr.b30 != 0; }
    static bool IsEmpty(const Entry* slot) { return slot->hdr.b31 != 0; }
    __forceinline void Next() {
        do {
            const Entry* const current = m_current;
            ++m_current;
            if (IsLast(current)) break;
        } while (IsEmpty(m_current));
    }
};
struct EntryTable {
    Entry*   m_begin;
    Entry*   m_end;
    uint32_t m_pad[3];
    uint32_t m_first;
    Entry* begin() const { return m_first < 0x3fffffff ? m_begin + m_first : m_end; }
    Entry* end() const { return m_end; }
};
inline EntryTable& GetEntries(World* world) { return *(EntryTable*)&world->v238; }

// @ 0x00f40240
bool C::FUN_00f40240(Noun* n, uint32_t* pstart)
{
    SP::cGameData_s00b1_81d0* ent = As<SP::cGameData_s00b1_81d0>(
        As<s00f3cf10::cSec3>(this)->FUN_00f3d780((int)n));
    void* bounds = FUN_00b18e00(ent);
    struct Icon { uint32_t image, frame; bool hidden; uint32_t actions; } icon;
    icon.actions = 0;
    As<s00f3de30::cX>(this)->FUN_00f3ecb0(As<s00f3de30::cEntity_s00f3de30>(n), ent, &icon.image);
    uint8_t valid = bounds ? m3b9e0(n, bounds, 0) : 1;
    _ReadWriteBarrier();
    if (!valid)
        n->flags |= 0x10;
    else
        n->flags &= ~0x10u;
    bool result = true;
    result &= valid;
    if (ent != 0) {
        DataObj* q = As<DataObj>(As<Noun>(ent)->m_b18530());
        if (q != 0 && q->fn25ed0() != 0) {
            n->flags &= ~4u;
            return true;
        }
    }
    EntryIterator it(*(Entry**)pstart);
    for (Entry* const end = GetEntries(world).end(); end != it.m_current; it.Next()) {
        Noun* const other = &it.m_current->node;
        if (!n->IsPropagated() || !other->IsPropagated()) {
            if (!As<s00f3ede0::Mgr>(this)->Evaluate(As<s00f3ede0::Subject>(bounds),
                    As<s00f3ede0::Rule>(&icon), As<s00f3ede0::Context>(n), (int)other, 0)) {
                result = false;
                n->flags |= 4;
                other->flags |= 4;
            }
        }
    }
    return result;
}

// @ 0x00f40370
uint8_t C::FUN_00f40370()
{
    bool result = true;
    if (Noun* const current = m8c)
        current->flags &= ~4u;
    {
        EntryIterator it(GetEntries(world).begin());
        for (Entry* const end = GetEntries(world).end(); end != it.m_current; it.Next())
            it.m_current->node.flags &= ~4u;
    }
    if (m8c != 0) {
        EntryIterator first(GetEntries(world).begin());
        result &= FUN_00f40240(m8c, (uint32_t*)&first);
    }
    EntryIterator it(GetEntries(world).begin());
    for (Entry* const end = GetEntries(world).end(); end != it.m_current; it.Next()) {
        Noun* const node = &it.m_current->node;
        EntryIterator next(it);
        next.Next();
        result &= FUN_00f40240(node, (uint32_t*)&next);
    }
    if (*(int*)((char*)gpGlobalUI + 0xcc) != 2)
        m3d900();
    return result;
}

struct NounAct {                                   // 0x4e0 bytes: what a noun does in one act
    bool    mbPresent;                             // +0x000
    bool    mbLocked;                              // +0x001
    bool    mbLeft;                                // +0x002
    char    pad003[0x4ac - 0x003];
    int     mBehavior;                             // +0x4ac
    char    pad4b0[0x4e0 - 0x4b0];
};
struct RuledNoun : ::Obj {
    char     pad000[0x24];
    int      mKind;                                // +0x024
    char     pad028[0x70 - 0x28];
    NounAct* mActs;                                // +0x070
    __forceinline NounAct* GetAct(int act) { return &mActs[act]; }
    __forceinline int GetBehavior(int act) { NounAct* const nounAct = GetAct(act); return nounAct ? nounAct->mBehavior : 0; }
};
struct RuledAction {
    int  mType;                                    // +0x000
    int  mParam1;                                  // +0x004, the noun that acts
    int  mParam2;                                  // +0x008, the noun it acts on
    char pad00c[0x184 - 0x00c];
    int  mState;                                   // +0x184, why the action is not possible
};

static __forceinline RuledNoun* FindNoun(C* manager, int id)
{
    return (RuledNoun*)((::s00f3de30::cX*)manager)->FUN_00f3e8a0(id);
}

static __forceinline bool NeedsTarget(int type)
{
    return type == 9 || type == 6 || type == 10;
}

static __forceinline void SetNounFailure(RuledAction* action, RuledNoun* noun)
{
    if (noun)
        action->mState = noun->fn25750();
    else if (action->mParam1 == -2)
        action->mState = 0xb;
}

// @ 0x00f40500
uint8_t C::FUN_00f40500(int* pAction, int act, char checkMissing)
{
    RuledAction* const action = (RuledAction*)pAction;
    bool ok = false;
    const int id = action->mParam1;
    RuledNoun* const noun = FindNoun(this, id);
    RuledNoun* const target = FindNoun(this, action->mParam2);
    if (checkMissing && ((!noun && id != -2) || (!target && action->mParam2 != -2 && NeedsTarget(action->mType)))) {
        action->mState = 1;
        return false;
    }
    if (noun) {
        NounAct& nounAct = *noun->GetAct(act);
        if (!nounAct.mbPresent) {
            action->mState = 2;
            return false;
        }
        if (action->mType != 1 && noun->mKind == 1) {
            action->mState = 2;
            return false;
        }
        if (noun->mActs[act].mbLeft && (!noun->fn25670() || !FUN_00f3b2f0(action->mType))) {
            action->mState = 3;
            return false;
        }
    }
    switch (action->mType) {
    case 1:
        ok = noun && noun->fn25490();
        if (!ok)
            SetNounFailure(action, noun);
        break;
    case 7:
        ok = noun && noun->fn25490() && !noun->fn25730();
        if (!ok)
            SetNounFailure(action, noun);
        break;
    case 2:   // another check with the same code as fn25490: the linker kept one copy of both
        ok = noun && ((Noun*)noun)->m25490() && !noun->fn25730();
        if (!ok)
            SetNounFailure(action, noun);
        break;
    case 3:
        ok = noun && noun->fn25370() && !noun->fn25730();
        if (!ok) {
            SetNounFailure(action, noun);
        } else if (noun->mActs[act].mbLocked) {
            action->mState = 4;
            ok = false;
        }
        break;
    case 11:
        ok = noun && noun->fn25370() && !noun->fn25730();
        if (!ok)
            SetNounFailure(action, noun);
        break;
    case 4:
    case 5:
        ok = noun && noun->fn25670();
        if (!ok) {
            SetNounFailure(action, noun);
        } else if (FUN_00ba28a0(noun, act, 0) == 5) {
            action->mState = 0x10;
            ok = false;
        }
        break;
    case 8:
        ok = noun && noun->fn254d0() && (fn27730(noun) || !noun->fn25730());
        if (!ok)
            SetNounFailure(action, noun);
        break;
    case 9:
        ok = (!noun || (noun->fn254d0() && (fn27730(noun) || !noun->fn25730()))) && (!target || target->fn25330());
        if (!ok) {
            if (noun)
                action->mState = noun->fn25750();
            else if (target)
                action->mState = target->fn25750();
        }
        if (action->mParam1 == -2 || action->mParam2 == -2) {
            ok = false;
            action->mState = 0xb;
        }
        if (target) {
            NounAct& targetAct = *target->GetAct(act);
            if (!targetAct.mbPresent) {
                action->mState = 2;
                ok = false;
            } else if (target->mKind == 1) {
                action->mState = 2;
                ok = false;
            } else if (target->mActs[act].mbLeft) {
                if (!target->fn25670() || !FUN_00f3b2f0(action->mType)) {
                    action->mState = 3;
                    ok = false;
                }
            } else if (target->fn25670()) {
                if (FUN_00ba28a0(target, act, 0) == 5) {
                    action->mState = 0x10;
                    ok = false;
                }
            } else {
                const int behavior = target->GetBehavior(act);
                if (behavior == 4 || behavior == 5) {
                    action->mState = 0xe;
                    ok = false;
                }
            }
        }
        break;
    case 6:
    case 10:
        if ((!noun || noun->fn25490()) && (!target || target->fn25490())) {
            if ((noun && noun->fn25730()) || (target && target->fn25730())) {
                ok = false;
                action->mState = 0xa;
            } else if (noun && !(char)noun->fn25530() && target && !(char)target->fn25530()) {
                ok = false;
                action->mState = 0xc;
            } else if (action->mParam1 == action->mParam2) {
                ok = ((int(__thiscall*)(void*, int, int*, int, ::s00f3de30::cTrack*, bool, bool, bool*, char))FUN_00f416b0)(this, act, pAction, action->mParam1, 0, true, false, 0, true) >= 2;
                if (!ok)
                    action->mState = 0x13;
            } else {
                ok = true;
            }
        } else {
            ok = false;
            if (noun)
                action->mState = noun->fn25750();
        }
        if (target) {
            NounAct& targetAct = *target->GetAct(act);
            if (!targetAct.mbPresent) {
                action->mState = 2;
                ok = false;
            } else if (target->mKind == 1) {
                action->mState = 2;
                ok = false;
            } else if (target->mActs[act].mbLeft && (!target->fn25670() || !FUN_00f3b2f0(action->mType))) {
                action->mState = 3;
                ok = false;
            }
        }
        break;
    }
    return ok;
}

// @ 0x00f409a0
float __cdecl FUN_00f409a0(int* p, int a, float value, int b, float* out)
{
    if (*p == -2)
        return f00eed3f0((cNoun *)a, value, b, 1, out);
    Noun* const info = (Noun*)(*(C**)((char*)gpGlobalUI + 0x74))->m_f3e8a0(*p);
    if (info->m253f0()) {
        float lowest, highest, from, to, middle;
        FUN_00f21850(info, &lowest, &highest, &from, &to, &middle);
        const float result = SseClamp(value, lowest, highest);
        if (out != 0) {
            if (middle > value)
                *out = (value - from) / (middle - from + 0.0000152587890625f) * 0.5f;
            else {
                float share = (value - middle) / (to - middle + 0.0000152587890625f);
                share *= 0.5f;
                share += 0.5f;
                *out = share;
            }
        }
        return result;
    }
    return f00eed3f0((cNoun *)a, value, b, 0, out);
}

} namespace ns_f42a50b { struct FmTriple; struct FmPosseAnimal;
// 0x00f3b5e0, defined further down; retail passes the species key in ecx
static FmPosseAnimal* FUN_00f3b5e0(const FmTriple& species, const cSPVector3& center, float radius);
} namespace ns_f3fd90 {
// @ 0x00f40ae0
// Adds a posse entry for the species and returns its index, or -1 when the posse is full. With the
// avatar's marker placed, the animal is created next to it at once.
int C::AddPosseMember(void* species)
{
    int result = -1;
    const int index = (*(Entry38List*)&world->v38).size();
    if (index < world->n238) {
        (*(Entry38List*)&world->v38).push_back();
        *(EntryKey*)&(*(Entry38List*)&world->v38).back() = *(const EntryKey*)species;
        result = index;
        if (m8c != 0)   // m8c + 4: the marker's position, f20: its scale
            ::ns_f42a50b::FUN_00f3b5e0(*(const ::ns_f42a50b::FmTriple*)species, *(const cSPVector3*)((char*)m8c + 4), m8c->f20);
    }
    return result;
}

// one act of a scenario character; the list is indexed by the active act
struct ActState_s00f4_0bb0 { bool mbHidden; char pad001[0x4df]; };
struct ScenarioCharacter_s00f4_0bb0 { char pad000[0x70]; eastl::vector<ActState_s00f4_0bb0> mActs; };
struct Castable_00f40bb0 {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void* Cast(uint32_t typeId);
};
struct SpatialObject_s00f4_0bb0 { char pad000[0x78]; bool mbVisible; };
// @ 0x00f40bb0
// Shows or hides the object of a scenario character as the active act asks.
void C::FUN_00f40bb0(int* characterId, void* object)
{
    if (!characterId) return;
    ScenarioCharacter_s00f4_0bb0* character = (ScenarioCharacter_s00f4_0bb0*)((::s00f3de30::cX*)this)->FUN_00f3e8a0(*characterId);
    if (!character) return;
    const uint32_t act = ScenarioTutorials_GetActive();
    if (act >= (uint32_t)character->mActs.size()) return;
    const ActState_s00f4_0bb0& state = character->mActs[act];
    if (!object) return;
    SpatialObject_s00f4_0bb0* spatial = (SpatialObject_s00f4_0bb0*)((Castable_00f40bb0*)object)->Cast(0x01186577);
    if (!spatial) return;
    spatial->mbVisible = !state.mbHidden;
}

struct SlotHeader_s00f4_0c20 { uint32_t mIndex : 30; uint32_t mLast : 1; uint32_t mFree : 1; bool IsLast() const { return mLast; } bool IsFree() const { return mFree; } };
struct Slot_s00f4_0c20 { SlotHeader_s00f4_0c20 mHeader; int mNounId; uint32_t mNode[0x8c]; };
struct SlotIterator_s00f4_0c20 {
    Slot_s00f4_0c20* mpSlot;
    SlotIterator_s00f4_0c20(Slot_s00f4_0c20* slot) : mpSlot(slot) {}
    int* operator*() const { return &mpSlot->mNounId; }
    bool operator!=(const SlotIterator_s00f4_0c20& other) const { return mpSlot != other.mpSlot; }
    __forceinline SlotIterator_s00f4_0c20& operator++() {
        do { if ((mpSlot++)->mHeader.IsLast()) break; } while (mpSlot->mHeader.IsFree());
        return *this;
    }
};
struct SlotTable_s00f4_0c20 {
    char mPad00[0x2c10];
    Slot_s00f4_0c20* mpBegin;
    Slot_s00f4_0c20* mpEnd;
    char mPad2c18[0x2c24 - 0x2c18];
    uint32_t mFirstUsed;
    SlotIterator_s00f4_0c20 begin() { return mFirstUsed < 0x3fffffff ? mpBegin + mFirstUsed : mpEnd; }
    SlotIterator_s00f4_0c20 end() { return mpEnd; }
};
struct KeyVector_s00f4_0c20 : UIntVec {
    __forceinline void push_back(const uint32_t& value) {
        if (mpEnd < mpCap) { uint32_t* const slot = mpEnd++; if (slot) *slot = value; }
        else DoInsertKey4(mpEnd, &value);
    }
};
// @ 0x00f40c20
void C::FUN_00f40c20(uint32_t key, UIntVec* out)
{
    if (key == 0xfffffffeu) {
        ((KeyVector_s00f4_0c20*)out)->push_back((const uint32_t&)m8c);
        return;
    }
    SlotTable_s00f4_0c20* const table = (SlotTable_s00f4_0c20*)world;
    SlotIterator_s00f4_0c20 it = table->begin();
    const SlotIterator_s00f4_0c20 end = table->end();
    while (end != it) {
        const Noun& node = *(const Noun*)*it;
        if (node.nounId == (int)key)
            ((KeyVector_s00f4_0c20*)out)->push_back((uint32_t)&node);
        ++it;
    }
}

struct NounFlags { uint8_t FUN_00f404d0(int nounId, int index); };   // reads nothing of its own object
// @ 0x00f404d0
__declspec(noinline) uint8_t NounFlags::FUN_00f404d0(int nounId, int index)
{
    void* p = FUN_00f3e8a0(nounId);
    if (p)
        return *(uint8_t*)(*(int*)((char*)p + 0x70) + index * 0x4e0 + 2);
    return 0;
}

} // namespace ns_f3fd90
extern "C" __declspec(noalias) void __fastcall FUN_00aea5d0(void*, int, void*, void*);   // 0x00aea5d0, vector insert

namespace ns_f40d00 {

extern void*  g_15ad298;
int    DAT_016c87f8, DAT_016c87fc, DAT_016c8800;

struct Iter8   { void* node; void* bucket; };
struct NodeVec { void* begin; void* end; void* cap; };
struct Vec4z   { float x, y, z; int w; };

void* __cdecl  operator_new(int, const char*, int, int, int, int);
void  __cdecl  operator_del(void*);
void  __cdecl  FUN_00f47380(void*);
void* __fastcall FUN_00b1fdb0(void*, int);
void  __fastcall FUN_00b227c0(void*, int, int);
void  __fastcall FUN_00b25fe0(void*, int);
void  __fastcall FUN_00b22960(void*, int);
void  __fastcall FUN_00b225d0(void*, int, void*);
void* __fastcall FUN_00b6ff20(void*, int, const void*);
void* __fastcall FUN_00b474c0(void*, int, const void*);
void* __cdecl  FUN_00b18e00(int);
void  __fastcall FUN_00e25bd0(void*, int, void*, void*);
void  __fastcall FUN_00e1c7f0(void*, int, void*);
} void* __cdecl  UnwrapNoun(void*); namespace ns_f40d00 { using ::UnwrapNoun;
void* __fastcall FUN_00f3d780(void*, int, void*);
void  __fastcall FUN_00f3ecb0(void*, int, void*, void*, void*);
char  __fastcall FUN_00f3f110(void*, int, void*, void*, void*, int);
void* __cdecl  FUN_00ae66d0(void*);
void  __fastcall FUN_00f3c120(void**, int, void*, int);
int   __fastcall FUN_00f3c160(int, int, int);
void  __fastcall FUN_00dfb850(int, int, int, int);
char  __fastcall FUN_00f3ff70(int, int, int);
void* ScenarioTutorials_GetActive();
} void *__cdecl   f_00eeca30(int); namespace ns_f40d00 { using ::f_00eeca30;
struct SurfaceNodeOwner { void RemoveNode(int* node); };
struct SurfaceNodeSlots { void Recycle(int index); };
char  __fastcall FUN_00f3b9e0(int, int, int, int, int);
void* __cdecl  GetServer();
struct NodeMessageServer {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4();
    virtual void Post(int id, int value, int flags);
};
void  __fastcall FUN_00f3da90(void*, int, void*, int);
void  __fastcall FUN_00f40bb0(void*, int, void*, void*);
struct C_00f40d00 { bool FUN_00f40d00(void* id, NodeVec* vec); };
void* __cdecl  FUN_00efc910();
void  __fastcall FUN_00693230(void*, int, int, int);
void  __fastcall FUN_00961d60(void*, int, int, int);
void  __fastcall FUN_00645ed0(void*, int, Iter8*, const void*);
void  __fastcall FUN_001068380(void*, int, void*, Iter8);
int   __cdecl  FUN_00ef1990(void*, void*, void*);
char  __fastcall FUN_00f40500(void*, int, void*, int, int);
char  __fastcall FUN_00f25ed0(void*, int);
char  __fastcall FUN_00f3e6d0(void*, int, void*, void*, int, int);
void* __fastcall FUN_006c0200(void*, int);
void* __fastcall FUN_004df550(void*, int, int);
void  __fastcall FUN_00c222f0(void*, int, void*);
void  __fastcall FUN_004df3e0(void*, int, void*);
void* __cdecl  FUN_00ac8960(void*);
void* __cdecl  FUN_00ae6760(void*);
void* __cdecl  FUN_00b67740(void*);
void* __cdecl  FUN_00b67720(void*);
void  __fastcall FUN_00c37180(void*, int, void*, int);
bool  __fastcall FUN_00f40ed0(void*, int, char*, char*, bool, bool);
int   __fastcall FUN_00f3e8a0(int, int, int);
void  __fastcall FUN_00f41890(void*, int, int*);

} struct CardLayout { float GetComplexity(); char f3ff70(int); char f3b420(); int f3c160(int); int f314c0(); }; namespace ns_f40d00 { using ::CardLayout;

static inline void  vc0(void* o, int off) { ((void(__cdecl*)(void*))((void**)*(void***)o)[off/4])(o); }
static inline void* vcp0(void* o, int off) { return ((void*(__cdecl*)(void*))((void**)*(void***)o)[off/4])(o); }
static inline void  vcv1(void* o, int off, int a) { ((void(__cdecl*)(void*,int))((void**)*(void***)o)[off/4])(o,a); }
static inline void  vcv3(void* o, int off, int a, int b, int c) { ((void(__cdecl*)(void*,int,int,int))((void**)*(void***)o)[off/4])(o,a,b,c); }
static inline char  vc_c(void* o, int off) { return ((char (__fastcall*)(void*,int))(*(void***)o)[off/4])(o,0); }
static inline void  vc_v(void* o, int off) { ((void (__fastcall*)(void*,int))(*(void***)o)[off/4])(o,0); }
static inline void* vc_p(void* o, int off) { return ((void*(__fastcall*)(void*,int))(*(void***)o)[off/4])(o,0); }
static inline void* vc_p1(void* o, int off, int a) { return ((void*(__fastcall*)(void*,int,int))(*(void***)o)[off/4])(o,0,a); }

struct TimerArg { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); };
// @ 0x00f40ea0
int __fastcall FUN_00f40ea0(void* self, int dummy, int* arg) {
    (void)dummy;
    ((TimerArg*)arg)->v8();
    float f = ((CardLayout*)self)->GetComplexity();
    if (f < 1.0f) return 1;
    return 0;
}

struct C_00dfb850 { void FUN_00dfb850(unsigned int, unsigned int); };
} struct TutorialManager { int FUN_00f3c160(int); }; namespace ns_f40d00 { using ::TutorialManager;
struct C_00f40ed0 { int FUN_00f40ed0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00f3b9e0 { int FUN_00f3b9e0(unsigned int, unsigned int, unsigned int); };
struct C_00f3ff70 { int FUN_00f3ff70(unsigned int); };

// @ 0x00f410f0
extern "C" int __fastcall FUN_00f410f0(char* self, int edx_unused, int a4)
{
    int t1001; int t1003; int t1004; int t1007; int t1008; int t1009;
    int t1013; int t1014; int t1016; int t1017; int t1021; int t1025;
    int t1026; int t1027; int t1028; int t1029; int t1030; int t1032;
    t1001 = (int)((int)(a4));
    t1003 = (int)(t1001);
    t1004 = (int)(t1003 * (int)568);
    t1007 = (int)((int)(self));
    t1008 = (int)(t1004 + (int)*(int*)((char*)(t1007)));
    t1009 = (int)(*(int*)((char*)(t1008) + 528));
    if (t1009 != (int)0) {
        if ((int)*(int*)((char*)(t1009) - 4) != (int)0) {
            FUN_00f47380((void*)(t1009));
        }
    }
    t1013 = (int)(*(int*)((char*)(t1008) + 48));
    t1014 = (int)(*(int*)((char*)(t1008) + 44));
    t1016 = (int)(t1008 + (int)44);
    t1017 = (int)(t1016);
    ((C_00dfb850*)(t1017))->FUN_00dfb850((unsigned int)(t1014), (unsigned int)(t1013));
    t1021 = (int)(*(int*)((char*)(t1016)));
    if (t1021 != (int)0) {
        if ((int)*(int*)((char*)(t1021) - 4) != (int)0) {
            FUN_00f47380((void*)(t1021));
        }
    }
    t1025 = (int)(*(int*)((char*)(t1007) + 24));
    t1026 = (int)(*(int*)((char*)(t1008)));
    t1027 = (int)(t1026 & (int)(-1073741824));
    t1028 = (int)(t1025 & (int)1073741823);
    t1029 = (int)(t1027 | t1028);
    t1030 = (int)(t1029 | (int)(-2147483648));
    *(int*)((char*)(t1008)) = (int)(t1030);
    *(int*)((char*)(t1007) + 24) = (int)(t1001);
    if ((int)*(int*)((char*)(t1007) + 20) == t1001) {
        t1032 = (int)(t1007);
        t1028 = (int)((TutorialManager*)(t1032))->FUN_00f3c160((unsigned int)(t1001));
        *(int*)((char*)(t1007) + 20) = (int)(t1028);
    }
    return (int)(t1028);
}

// @ 0x00f41180
struct NodePosition { int x, y, z; };
struct SurfaceNode {
    uint32_t     m_bits;
    int          m_id;
    NodePosition m_position;
    char         m_pad14[0x2c - 0x14];
    char*        m_pLayouts;             // +0x2c: first word of the vector of 0x34-byte layouts
    char         m_pad30[0x238 - 0x30];
};
struct SurfaceNodeTable {
    SurfaceNode* m_begin;
    SurfaceNode* m_end;
    uint32_t     m_pad[3];
    uint32_t     m_first;
    SurfaceNode* begin() const { return m_first < 0x3fffffff ? m_begin + m_first : m_end; }
    SurfaceNode* end() const { return m_end; }
};
struct ForwardTag {};
typedef int (__cdecl *CountNodesFn)(SurfaceNode* first, SurfaceNode* last, ForwardTag);
} using namespace ::ns_f40d00; struct PositionList { NodePosition* m_begin; void resize(unsigned int count); }; namespace ns_f40d00 { using ::PositionList;
struct SurfaceNodeIterator {
    SurfaceNode* m_current;
    SurfaceNodeIterator(SurfaceNode* current) : m_current(current) {}
    static bool IsLast(const SurfaceNode* slot) { return ((slot->m_bits >> 30) & 1) != 0; }
    static bool IsEmpty(const SurfaceNode* slot) { return ((slot->m_bits >> 31) & 1) != 0; }
    __forceinline void Next() {
        do {
            const SurfaceNode* const current = m_current;
            ++m_current;
            if (IsLast(current)) break;
        } while (IsEmpty(m_current));
    }
};
void __fastcall FUN_00f41180(int self, int, NodeVec* out)
{
    const char* const current = *(const char**)(self + 0x8c);
    const SurfaceNodeTable& nodes = *(const SurfaceNodeTable*)(*(char**)(self + 0x10) + 0x2c10);
    ForwardTag tag;
    ((PositionList*)out)->resize(((CountNodesFn)FUN_00ef1990)(nodes.begin(), nodes.end(), tag) + (current != 0));
    int count = 0;
    SurfaceNodeIterator it(nodes.begin());
    for (SurfaceNode* const end = nodes.end(); end != it.m_current; it.Next())
        ((NodePosition*)out->begin)[count++] = it.m_current->m_position;
    if (current != 0)
        ((NodePosition*)out->begin)[count] = *(const NodePosition*)(current + 4);
}

// @ 0x00f41270
bool __fastcall FUN_00f41270(int self, int dummy, int* out) {
    (void)dummy;
    int result = 0;
    bool ready = true;
    if (*(int*)((char*)gpGlobalUI + 0xcc) != 1) { result = 1; ready = false; }
    else if (*(int*)(self + 0x18) != 0) { ready = false; }
    else if (*(int*)(self + 0x8c) == 0) { result = 2; ready = false; }
    else if (!((CardLayout*)self)->f3ff70(*(int*)(self + 0x8c))) { result = 3; ready = false; }
    else if (*(int*)(self + 0x4c) == *(int*)(self + 0x50)) { result = 4; ready = false; }
    else if (!((CardLayout*)self)->f3b420() && !*(char*)(self + 0x85)) { result = 5; ready = false; }
    if (!ready && out) *out = result;
    return ready;
}

struct R_s00f41300 {
    static int __cdecl FUN_00b3d300(...);
    static void __cdecl FUN_00f47380(...);
};
struct il2c_vc0_s00f41300 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int);
};
extern "C" unsigned char g_015ad298[];
extern "C" unsigned char g_016c7aa4[];
struct C_00693230_s00f41300 { void FUN_00693230(unsigned int, unsigned int); };
struct C_00961d60_s00f41300 { void FUN_00961d60(unsigned int, unsigned int); };
struct C_00b227c0_s00f41300 { void FUN_00b227c0(unsigned int); };
struct C_00b25fe0_s00f41300 { void FUN_00b25fe0(); };
struct C_00dfb850_s00f41300 { void FUN_00dfb850(unsigned int, unsigned int); };
struct il2c_m1_00f41300 {
    __forceinline void f_s00f41300() {
        int t1012;
        int t1013;
        t1012 = (int)(*(int*)((char*)this + 8));
        t1013 = (int)(*(int*)((char*)this + 4));
        ((C_00693230_s00f41300*)((int)this))->FUN_00693230((unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
    }
};
struct il2c_m2_00f41300 {
    __forceinline void f_s00f41300() {
        int t1019;
        int t1020;
        t1019 = (int)(*(int*)((char*)this + 8));
        t1020 = (int)(*(int*)((char*)this + 4));
        ((C_00961d60_s00f41300*)((int)this))->FUN_00961d60((unsigned int)(t1020), (unsigned int)(t1019));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
    }
};
struct il2c_m3_00f41300 {
    __forceinline int f_s00f41300() {
        int t1031;
        int t1032;
        int t1038;
        t1031 = (int)(*(int*)((char*)this + 4));
        t1032 = (int)(*(int*)((char*)this));
        ((C_00dfb850_s00f41300*)((int)this))->FUN_00dfb850((unsigned int)(t1032), (unsigned int)(t1031));
        t1038 = (int)(*(int*)((char*)((int)this)));
        return t1038;
    }
};
struct il2c_m4_00f41300 {
    __forceinline void f_s00f41300() {
        int t1027;
        t1027 = (int)(*(int*)((char*)this));
        if (t1027 != (int)0) {
            if ((int)*(int*)((char*)(t1027) - 4) != (int)0) {
                R_s00f41300::FUN_00f47380((unsigned int)(t1027));
            }
        }
    }
};
// @ 0x00f41300
void __fastcall FUN_00f41300(int self) {
    if (*(int*)((char*)(*(int*)g_016c7aa4) + 204) == 1) {
        ((il2c_vc0_s00f41300*)(int)(*(int*)g_015ad298))->s8(0);
    }
    ((il2c_m1_00f41300*)((int)((int)self + 144)))->f_s00f41300();
    ((il2c_m2_00f41300*)((int)((int)self + 176)))->f_s00f41300();
    int t1026 = *(int*)((char*)self + 140);
    if (t1026 != 0) {
        ((il2c_m4_00f41300*)((int)(t1026 + 524)))->f_s00f41300();
        int t1038 = ((il2c_m3_00f41300*)((int)(t1026 + 40)))->f_s00f41300();
        if (t1038 != 0) {
            if (*(int*)((char*)t1038 - 4) != 0) {
                R_s00f41300::FUN_00f47380(t1038);
            }
        }
        R_s00f41300::FUN_00f47380(t1026);
    }
    *(int*)((char*)self + 140) = 0;
    ((C_00b227c0_s00f41300*)((int)R_s00f41300::FUN_00b3d300()))->FUN_00b227c0(245151930);
    ((C_00b227c0_s00f41300*)((int)R_s00f41300::FUN_00b3d300()))->FUN_00b227c0(122552425);
    ((C_00b227c0_s00f41300*)((int)R_s00f41300::FUN_00b3d300()))->FUN_00b227c0(129207207);
    ((C_00b25fe0_s00f41300*)R_s00f41300::FUN_00b3d300())->FUN_00b25fe0();
    ((SP::cGameNounManager*)R_s00f41300::FUN_00b3d300())->OnIdle();
}

// @ 0x00f41420
extern "C" bool __fastcall FUN_00f41420(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1001; int t1004; int t1007; int t1008; int t1011; int t1014; int t1017;
    int t1020; int t1021; int t1022; int t1023; int t1026;
    bool t1030;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1007 = (int)f_00eeca30((unsigned int)(t1001));
    if (t1007 != (int)0) {
        t1008 = (int)(t1004);
        t1011 = (int)((C_00f3b9e0*)(t1008))->FUN_00f3b9e0((unsigned int)(t1001), (unsigned int)(t1007), (unsigned int)((int)0));
        if ((unsigned char)(t1011) == (unsigned char)0) {
            *(int*)((char*)(t1001) + 548) |= (int)16;
            return 0;
        }
        *(int*)((char*)(t1001) + 548) &= (int)(-17);
    }
    t1014 = (int)(t1004);
    t1017 = (int)((C_00f3ff70*)(t1014))->FUN_00f3ff70((unsigned int)(t1001));
    if ((unsigned char)(t1017) == (unsigned char)0) {
        *(int*)((char*)(t1001) + 548) |= (int)2;
        return 0;
    }
    t1020 = (int)((int)(a16));
    t1021 = (int)((int)(a12));
    t1022 = (int)((int)(a8));
    *(int*)((char*)(t1001) + 548) &= (int)(-3);
    t1023 = (int)(t1004);
    t1026 = (int)((C_00f40ed0*)(t1023))->FUN_00f40ed0((unsigned int)(t1001), (unsigned int)(t1022), (unsigned int)(t1021), (unsigned int)(t1020));
    if ((unsigned char)(t1026) == (unsigned char)0) {
        *(int*)((char*)(t1001) + 548) |= (int)4;
        return 0;
    }
    *(int*)((char*)(t1001) + 548) &= (int)(-5);
    t1030 = true;
    return (bool)(t1030);
}

struct SNInfoW { char pad[4]; unsigned flags; char pad8[0x54]; char m5c; };
struct SNInfo { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
                virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
                virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
                virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
                virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
                virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
                virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
                virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
                virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
                virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
                virtual void va0(); virtual void va4(); virtual void va8();
                virtual SNInfoW* GetW(); char pad[0x6a]; char m6e; };
SNInfo* __cdecl SNInfoOf(void* noun);
struct SNFlags {
    unsigned v;
    bool Test(int bit) const { return (v >> bit) & 1; }
    void Set(unsigned mask, bool on) { if (on) v |= mask; else v &= ~mask; }
    bool Any() const { return Test(4) || Test(1) || Test(2); }
};
struct SNNode {
    char IsHidden();
    char pad[0x224];
    SNFlags mFlags;
    unsigned mKey;
};
struct SNSlot { SNFlags mHead; SNNode mNode; char pad[0x238 - 4 - sizeof(SNNode)]; };
struct SNStore { char pad[0x2c10]; SNSlot* mBegin; SNSlot* mEnd; char pad2[0xc]; unsigned mFirst;
    SNSlot* begin() { SNSlot* r; unsigned i = mFirst; if (i < 0x3fffffff) r = mBegin + i; else r = mEnd; return r; }
    SNSlot* end() { return mEnd; } };
struct SNAvatars { void* GetAvatar(); };
struct SNHashNode { unsigned key; void* value; };
struct SNIter { SNHashNode* node; SNHashNode** bucket; };
struct SNHash { void* pad; SNHashNode** mBuckets; unsigned mBucketCount;
    SNIter* find(SNIter* out, const unsigned* key);
    void* Lookup(const unsigned& key) {
        void* r = 0; SNIter it; find(&it, &key);
        if (mBuckets[mBucketCount] != it.node) r = it.node->value;
        return r;
    } };
struct SNRegistry {
    char pad[0x10];
    SNStore* mStore;
    char pad14[0x8c - 0x14];
    SNNode* mCurrent;
    char pad90[0xb0 - 0x90];
    SNHash mNouns;
    char Validate(SNNode* node, int a, int b, int c);
    void* NounOf(SNNode* node);
    char ShowNoun(void* noun, bool show);
    bool RefreshAll();
};
// @ 0x00f414b0
bool SNRegistry::RefreshAll()
{
    bool okAll = true;
    if (mCurrent && mCurrent->mFlags.Test(2)) {
        char ok = Validate(mCurrent, 0, 0, 0);
        mCurrent->mFlags.Set(4, !ok);
        void* noun = NounOf(mCurrent);
        if (noun) ShowNoun(noun, mCurrent->IsHidden() == 0);
        okAll = ok != 0;
    }
    SNSlot* p = mStore->begin();
    SNSlot* end = mStore->end();
    while (end != p) {
        SNNode* node = &p->mNode;
        if (node->mFlags.Test(2)) {
            char ok = Validate(node, 0, 0, 0);
            node->mFlags.Set(4, !ok);
            void* noun;
            if (node == mCurrent) noun = ((ns_f40d00::SNAvatars*)::SP::NounManager())->GetAvatar();
            else noun = mNouns.Lookup(node->mKey);
            if (noun) {
                bool hide = node->mFlags.Any() == false;
                SNInfo* info = SNInfoOf(noun);
                info->m6e = !hide;
                SNInfoW* w = info->GetW();
                if (w) {
                    if (!hide) { w->flags |= 8; w->m5c = 1; }
                    else w->flags &= ~8u;
                }
            }
            okAll = okAll && ok != 0;
        }
        do { SNSlot* cur = p++; if (cur->mHead.Test(30)) break; } while (p->mHead.Test(31));
    }
    return okAll;
}

struct RuleNoun { char m_pad00[0x70]; char* mpLayouts; };
struct NounRef { virtual void AddRef(); virtual void Release(); };
struct NounRefList {        // eastl::vector of counted noun references, freed when it owns its block
    NounRef** mpBegin; NounRef** mpEnd; NounRef** mpCapacity; int m_allocator[2];
    NounRefList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void Destroy(NounRef** begin)
    {
        for (NounRef** it = begin; it < mpEnd; ++it)
            if (*it) (*it)->Release();
        if (begin && ((int*)begin)[-1]) FUN_00f47380(begin);
    }
};
// @ 0x00f416b0
int __fastcall FUN_00f416b0(void* self, int, int index, int* action, int key, ::s00f3de30::cTrack* extra, bool ignoreRules, bool any, bool* pFound, char flag)
{
    int count = 0;
    const int type = *action;
    bool single;
    if (type == 4 || type == 5 || type == 0xb) single = false;
    else {
        const RuleNoun* const rule = (const RuleNoun*)((::s00f3de30::cX*)self)->FUN_00f3e8a0(key);
        single = rule == 0 || rule->mpLayouts[index * 0x4e0 + 2] == 0;
    }
    if (ignoreRules || ((ns_f3fd90::C*)self)->FUN_00f40500(action, index, flag)) {
        void* const owner = ((::s00f3de30::cX*)self)->FUN_00f3e8a0(key);
        const bool stop = owner != 0 && ((::DataObj*)owner)->fn25ed0() && !any;
        NounRefList nouns;
        const bool found = ((C_00f40d00*)self)->FUN_00f40d00((void*)key, (NodeVec*)&nouns);
        if (pFound) *pFound = found;
        const int size = (int)(nouns.mpEnd - nouns.mpBegin);
        NounRef** const first = nouns.mpBegin;
        for (int i = 0; i < size; ++i) {
            NounRef* const noun = first[i];
            if (((::s00f3de30::cX*)self)->FUN_00f3e6d0((::SP::cGameData_s00b1_81d0*)noun, (uint32_t*)action, index, extra)) {
                if (stop && single) { count = 0x7fffffff; break; }
                ++count;
            }
        }
        nouns.Destroy(first);
    }
    return count;
}


// @ 0x00f41820
void __fastcall FUN_00f41820(int self, int dummy, int* node) {
    (void)dummy;
    int id = *node;
    ((SurfaceNodeOwner*)self)->RemoveNode(node);
    if (id == -2) {
        int* position = (int*)(*(int*)(self + 0x10) + 0x150);
        position[0] = DAT_016c87f8;
        position[1] = DAT_016c87fc;
        position[2] = DAT_016c8800;
    } else {
        ((SurfaceNodeSlots*)(*(int*)(self + 0x10) + 0x2c10))->Recycle(node[0x8a]);
    }
    NodeMessageServer* srv = (NodeMessageServer*)GetServer();
    srv->Post(0x7311ff7, id, 0);
}

struct RecordNode { int mIndex; int mValue; RecordNode* mpNext; };
struct RecordIterator {
    RecordNode*  mpNode;
    RecordNode** mpBucket;
    __forceinline void increment_bucket() { ++mpBucket; while (*mpBucket == 0) ++mpBucket; mpNode = *mpBucket; }
    __forceinline void increment() { mpNode = mpNode->mpNext; while (mpNode == 0) mpNode = *++mpBucket; }
};
struct RecordMap {
    int          m_00;
    RecordNode** mpBucketArray;
    unsigned     mnBucketCount;
    __forceinline RecordIterator begin() const {
        RecordIterator i; i.mpNode = *mpBucketArray; i.mpBucket = mpBucketArray;
        if (!i.mpNode) i.increment_bucket();
        return i;
    }
    __forceinline RecordIterator end() const {
        RecordIterator i; i.mpNode = mpBucketArray[mnBucketCount]; i.mpBucket = mpBucketArray + mnBucketCount;
        return i;
    }
};
struct SurfaceRecord { int m_00; int mNounId; char m_pad[0x230]; };
struct SurfaceRecords { char m_pad[0x2c10]; SurfaceRecord* mpRecords; };
struct NounRecordOwner {
    char            m_pad00[0x10];
    SurfaceRecords* mpScenario;
    char            m_pad14[0x9c];
    RecordMap       mRecords;
};
// @ 0x00f41a10
void __fastcall FUN_00f41a10(int self, int dummy, int id)
{
    (void)dummy;
    if (!((int(__thiscall*)(int, int))FUN_00f3e8a0)(self, id))
        return;
    NounRecordOwner* const owner = (NounRecordOwner*)self;
    for (RecordIterator it = owner->mRecords.begin(), end = owner->mRecords.end(); it.mpNode != end.mpNode; it.increment()) {
        int* const noun = &owner->mpScenario->mpRecords[it.mpNode->mIndex].mNounId;
        if (*noun == id)
            ((void(__thiscall*)(int, int*))FUN_00f41890)(self, noun);
    }
}

struct SceneNoun : NounRef {
    virtual void v2();
    virtual void* AsInterface(unsigned int id);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool GetIsDestroyed();
};
struct OrnamentView { char m_pad00[0x38]; int mKind; };
static inline bool IsProxyOrnament(SceneNoun* noun)
{
    const OrnamentView* const view = (const OrnamentView*)noun->AsInterface(0x175cdc9);
    if (view == 0) return false;
    return view->mKind == 9;
}
typedef EA::AutoRefCount<SceneNoun> SceneNounPtr;
struct SurfaceNodeStore { char m_pad00[0x2c10]; SurfaceNodeTable mNodes; };
struct SurfaceNodeUser { char m_pad00[0x10]; SurfaceNodeStore* mpStore; };
struct SceneNounList {
    SceneNounPtr* mpBegin; SceneNounPtr* mpEnd; SceneNounPtr* mpCapacity;
    __forceinline void clear()
    {
        typedef EA::AutoRefCount<EA::Trace::ILogReporter> tReporterRef;   // the instance the linker kept for every erase of counted pointers
        ((eastl::vector<tReporterRef, eastl::sp_vector_allocator>*)this)->erase((tReporterRef*)mpBegin, (tReporterRef*)mpEnd);
    }
    __forceinline void push_back(const SceneNounPtr& noun)
    {
        if (mpEnd < mpCapacity) ::new ((void*)mpEnd++) SceneNounPtr(noun);
        else ((void(__thiscall*)(SceneNounList*, SceneNounPtr*, const SceneNounPtr&))&FUN_00aea5d0)(this, mpEnd, noun);
    }
};
// @ 0x00f40d00
bool C_00f40d00::FUN_00f40d00(void* id, NodeVec* vec) {
    SceneNounList& nouns = *(SceneNounList*)vec;
    bool found = false;
    nouns.clear();
    if (id == (void*)-2) {
        SceneNoun* const avatar = (SceneNoun*)::SP::NounManager()->GetAvatar();
        if (avatar && !avatar->GetIsDestroyed())
            ((W00e1c7f0*)&nouns)->FUN_00e1c7f0((const P&)(const SceneNounPtr&)SceneNounPtr(avatar));
        return true;
    }
    const SurfaceNodeStore* const store = ((const SurfaceNodeUser*)this)->mpStore;
    SurfaceNodeIterator it(store->mNodes.begin());
    for (SurfaceNode* const end = store->mNodes.end(); end != it.m_current; it.Next()) {
        if (it.m_current->m_id == (int)id) {
            found = true;
            SceneNoun* noun = (SceneNoun*)FUN_00f3d780(this, 0, &it.m_current->m_id);
            if (noun && IsProxyOrnament(noun)) noun = (SceneNoun*)UnwrapNoun(noun);
            if (noun && !noun->GetIsDestroyed())
                nouns.push_back(SceneNounPtr(noun));
        }
    }
    return found;
}

struct NounSlots {
    char m_pad00[0x2c10]; char* mpBegin; char* mpEnd; char m_pad2c18[0x2c24 - 0x2c18]; unsigned mSize;
    char* First() const { return mSize < 0x3fffffff ? mpBegin + mSize * 0x238 : mpEnd; }
};
struct NounSlotIterator {
    char* m_current;
    NounSlotIterator(char* current) : m_current(current) {}
    char* operator*() const { return m_current + 4; }
    bool operator!=(const NounSlotIterator& other) const { return m_current != other.m_current; }
    void operator++(int) { void* old; ((::s00f3c060::TutorialManager*)this)->FUN_00f3c120(&old, 0); }
};
struct NounPanel { char m_pad00[0x10]; NounSlots* mpSlots; char m_pad14[0x8c - 0x14]; char* mpCurrent; };
// @ 0x00f40ed0
bool __fastcall FUN_00f40ed0(void* self, int, char* a, char* b, bool skipHidden, bool reverse)
{
    const NounPanel* const panel = (const NounPanel*)self;
    const bool flag = b != 0;
    void* const noun = ((::s00f3cf10::cSec3*)self)->FUN_00f3d780((int)a);
    if (!noun) return true;
    void* const info = FUN_00b18e00((int)noun);
    Vec4z mask; mask.w = 0;
    ((::s00f3de30::cX*)self)->FUN_00f3ecb0((::s00f3de30::cEntity_s00f3de30*)a, (::SP::cGameData_s00b1_81d0*)noun, (uint32_t*)&mask);
    if (panel->mpCurrent && a != panel->mpCurrent && panel->mpCurrent != b && !(skipHidden && panel->mpCurrent[0x208])) {
        if (reverse) {
            Vec4z mask2; mask2.w = 0;
            void* const info2 = FUN_00b18e00((int)((::s00f3cf10::cSec3*)self)->FUN_00f3d780((int)panel->mpCurrent));
            ((::s00f3de30::cX*)self)->FUN_00f3ecb0((::s00f3de30::cEntity_s00f3de30*)panel->mpCurrent, (::SP::cGameData_s00b1_81d0*)::FUN_00ae66d0((VObj*)info2), (uint32_t*)&mask2);
            if (!((::s00f3ede0::Mgr*)self)->Evaluate((::s00f3ede0::Subject*)info2, (::s00f3ede0::Rule*)&mask2, (::s00f3ede0::Context*)panel->mpCurrent, (int)a, flag)) return false;
        } else if (!((::s00f3ede0::Mgr*)self)->Evaluate((::s00f3ede0::Subject*)info, (::s00f3ede0::Rule*)&mask, (::s00f3ede0::Context*)a, (int)panel->mpCurrent, flag)) return false;
    }
    if (info) {
        const NounSlots* const slots = panel->mpSlots;
        for (NounSlotIterator it(slots->First()), end(slots->mpEnd); end != it; it++) {
            char* const item = *it;
            if (a != item && item != b && !(skipHidden && item[0x208])) {
                if (reverse) {
                    Vec4z mask2; mask2.w = 0;
                    void* const info2 = FUN_00b18e00((int)((::s00f3cf10::cSec3*)self)->FUN_00f3d780((int)item));
                    ((::s00f3de30::cX*)self)->FUN_00f3ecb0((::s00f3de30::cEntity_s00f3de30*)item, (::SP::cGameData_s00b1_81d0*)::FUN_00ae66d0((VObj*)info2), (uint32_t*)&mask2);
                    if (!(skipHidden && item[0x208]) && !((::s00f3ede0::Mgr*)self)->Evaluate((::s00f3ede0::Subject*)info2, (::s00f3ede0::Rule*)&mask2, (::s00f3ede0::Context*)item, (int)a, flag)) return false;
                } else if (!((::s00f3ede0::Mgr*)self)->Evaluate((::s00f3ede0::Subject*)info, (::s00f3ede0::Rule*)&mask, (::s00f3ede0::Context*)a, (int)item, flag)) return false;
            }
        }
    }
    return true;
}

} // namespace ns_f40d00
struct Quaternion; struct Noun;
namespace EA { namespace ResourceMan { class Key; }}
extern "C" int __cdecl FUN_00efc520();
extern "C" void* FUN_00f238e0(int*) throw(...);
Noun* FUN_00eede20(const EA::ResourceMan::Key* info, const rw::math::fpu::Vector3Template<float, 0>* position, const Quaternion* rotation,
                   float scale, bool same, int id, int item, int first, int active);
namespace ns_f40d00 {
// 0x00f3b440, 0x00f3b520 and 0x00f3fa20 have their rows with _at_00f30000.cpp; the callers here pass their first arguments in registers.
struct CardInfo { char fn253f0(); };
float FUN_00eed280(CardInfo* info, int zero);
__forceinline bool FUN_00eed0b0(CardInfo* info, float* a, float* b);
struct NounItem {
    int m_id; float m_position[3]; float m_rotation[4]; float m_scale; float m_24; char* mpBegin; char* mpEnd; char m_pad30[0x220 - 0x30]; float m_220; uint32_t m_flags; int m_index;
};
struct PlacedNoun : NounRef { char m_pad04[0x14]; NounItem* mpItem; int m_id; };
struct NounState { char m_pad00[0x74]; ::s00f3de30::cX* mpTable; char m_pad78[0xcc - 0x78]; int m_mode; };
// @ 0x00f3b440  (a visible copy, not verified against retail; its row is with another file)
static __declspec(noinline) float FUN_00f3b440(CardInfo* info, float x)
{
    float values[4];
    float middle;
    if (info->fn253f0())
        ns_f3fd90::FUN_00f21850((ns_f3fd90::Noun*)info, &values[0], &values[1], &values[2], &values[3], &middle);
    else {
        middle = FUN_00eed280(info, 0);
        FUN_00eed0b0(info, &values[0], &values[1]);
    }
    const float t = SseClamp01(x);
    if (t < 0.5f) return values[2] + (middle - values[2]) * (t * 1.99993896484375f);
    return middle + (values[3] - middle) * ((t - 0.5f) * 1.99993896484375f);
}
// @ 0x00f3b520  (a visible copy, not verified against retail; its row is with another file)
static __declspec(noinline) float FUN_00f3b520(CardInfo* info)
{
    float middle, highest, lowest, to, from;
    if (info->fn253f0()) {
        ns_f3fd90::FUN_00f21850((ns_f3fd90::Noun*)info, &lowest, &highest, &from, &to, &middle);
    } else {
        FUN_00eed0b0(info, &lowest, &highest);
        middle = FUN_00eed280(info, 0);
    }
    return middle;
}
// @ 0x00f3fa20  (a visible copy, not verified against retail; its row is with another file)
static __declspec(noinline) PlacedNoun* FUN_00f3fa20(void* self, NounItem* item, void* info, int active)
{
    const bool same = item == *(NounItem**)((char*)self + 0x8c);
    PlacedNoun* noun;
    if (!same && ((::DataObj*)((NounState*)gpGlobalUI)->mpTable->FUN_00f3e8a0(item->m_id))->fn25ed0() && ((NounState*)gpGlobalUI)->m_mode == 2) {
        noun = (PlacedNoun*)::FUN_00f238e0((int*)item);
        noun->m_id = item->m_id;
        noun->mpItem = item;
        return noun;
    }
    char* const first = (item->mpEnd - item->mpBegin) / 0x34 != 0 ? item->mpBegin : 0;
    noun = (PlacedNoun*)::FUN_00eede20((const ::EA::ResourceMan::Key*)info, (const ::rw::math::fpu::Vector3Template<float, 0>*)item->m_position, (const ::Quaternion*)item->m_rotation, item->m_scale, same, item->m_id, (int)item, (int)first, active);
    noun->m_id = item->m_id;
    noun->mpItem = item;
    return noun;
}
struct NounNode { int m_key; PlacedNoun* mpNoun; };
struct NounNodeIterator {
    NounNode* mpNode; NounNode** mpBucket;
    NounNodeIterator() {}
    NounNodeIterator(const NounNodeIterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
};
struct NounHash {
    int m_00; NounNode** mpBuckets; int m_bucketCount;
    NounNodeIterator FUN_00645ed0(const void* key);
    NounNodeIterator FUN_01068380(NounNodeIterator position);
    __declspec(noalias) EA::AutoRefCount<PlacedNoun>& FUN_00b6ff20(const int* key);
    int& FUN_00b474c0(PlacedNoun* const* key);
    NounNode* End() const { return mpBuckets[m_bucketCount]; }
};
struct NounExtra { char m_pad00[0x54]; EA::AutoRefCount<NounRef> m_54; };
// @ 0x00f41890
void __fastcall FUN_00f41890(void* self, int, int* node)
{
    NounItem* const item = (NounItem*)node;
    void* const info = ((::s00f3de30::cX*)self)->FUN_00f3e8a0(item->m_id);
    item->m_scale = FUN_00f3b440((CardInfo*)info, item->m_24);
    NounHash& nouns = *(NounHash*)((char*)self + 0xb0);
    NounNode* found;
    { const NounNodeIterator it = nouns.FUN_00645ed0(&item->m_index); found = it.mpNode; }
    if (nouns.End() != found) {
        if (FUN_00efc910() == item) ((void(__thiscall*)(void*, int))(*(void***)g_15ad298)[0x20/4])(g_15ad298, 0);
        {
            PlacedNoun* const noun = found->mpNoun;
            PlacedNoun* const nounKey = noun;
            if (noun) {
                NounExtra* const extra = ((NounExtra*(__thiscall*)(void*, int))(*(void***)noun)[0x0c/4])(noun, 0x175cdc9);
                if (extra && extra->m_54) {
                    ((::SP::cGameNounManager*)::SP::NounManager())->RemoveNoun((::SP::cGameData*)extra->m_54.mpObject);
                    extra->m_54.Reset();
                }
            }
            ((NounHash*)((char*)self + 0x90))->FUN_01068380(((NounHash*)((char*)self + 0x90))->FUN_00645ed0(&nounKey));
            ((::SP::cGameNounManager*)::SP::NounManager())->RemoveNoun((::SP::cGameData*)noun);
        }
        PlacedNoun* const placed = FUN_00f3fa20(self, item, info, ::FUN_00efc520());
        {
            PlacedNoun* const placedKey = placed;
            nouns.FUN_00b6ff20(&item->m_index) = placed;
            ((NounHash*)((char*)self + 0x90))->FUN_00b474c0(&placedKey) = item->m_index;
        }
        ((::s00f3cf10::cSec3*)self)->FUN_00f3da90((char*)item, (void*)1);
        ((ns_f3fd90::C*)self)->FUN_00f40bb0((int*)item, placed);
    }
}

} // namespace ns_f40d00

namespace ns_f41cf0 {

struct cGameNounManager_s00f42580 { void* GetAvatar(); };
struct NounPart_00f41bb0 { char mPad00[0x38]; int mKind; };
struct Noun_00f41bb0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual NounPart_00f41bb0* Cast(uint32_t type);         // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual int GetNounType();                              // +0x20
};
struct NounModel_00f41bb0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual void v8c(); virtual void v90();
    virtual void SetModelKey(void* key);                    // +0x94
};
struct ModelOwner_00f41bb0 { char mPad00[0x34]; NounModel_00f41bb0 mModel; };
struct Creature_00f41bb0 { char mPad00[0xb58]; uint32_t mFlags; };
static __forceinline bool GetBit_00f41bb0(uint32_t v, int n) { return ((v >> n) & 1) != 0; }

// @ 0x00f41bb0
// Gives a noun of the scenario the asset with the given key, by the noun's type.
static __declspec(noinline) void __cdecl FUN_00f41bb0(void* self, void* avatar, void* v)
{
    Noun_00f41bb0* const noun = (Noun_00f41bb0*)avatar;
    NounPart_00f41bb0* const part = noun ? noun->Cast(0x175cdc9) : 0;
    if (part && part->mKind == 9)
        return;
    switch (noun->GetNounType()) {
    case 0x18c6de8:
        ((ModelOwner_00f41bb0*)::FUN_00ae6760((VObj*)noun))->mModel.SetModelKey(v);
        break;
    case 0x18eb45e: {
        Creature_00f41bb0* const creature = (Creature_00f41bb0*)::FUN_00ac8960((VObj*)noun);
        void* const profile = ((void*(__thiscall*)(void*, void*))ns_f40d00::FUN_004df550)(::SP::GetSpeciesManagerInstance(), v);
        if (profile) {
            ((void(__thiscall*)(void*, void*))ns_f40d00::FUN_00c222f0)(creature, profile);
            if (GetBit_00f41bb0(creature->mFlags, 9))
                ((void(__thiscall*)(void*, void*))ns_f40d00::FUN_004df3e0)(::SP::GetSpeciesManagerInstance(), profile);
        }
        break;
    }
    case 0x18ebadc: {
        void* const ufo = ::FUN_00b67740((VObj*)noun);
        ((void(__thiscall*)(void*, void*, int))ns_f40d00::FUN_00c37180)(ufo, v, 1);
        break;
    }
    case 0x70703b3:
        ((ModelOwner_00f41bb0*)::FUN_00b67720((VObj*)noun))->mModel.SetModelKey(v);
        break;
    case 0x18c88e4:
    case 0x2a8fb3f:
    case 0x3a2511e:
    case 0x403df5c:
    case 0x74e0069:
    case 0x7b38ba7:
        ((void(__thiscall*)(void*, void*))ns_f40d00::FUN_00f41890)(self, ((void*(__thiscall*)(void*))ns_f40d00::FUN_006c0200)(noun));
        break;
    }
}
struct V3 { int a, b, c; };

struct RefObj { virtual void vt0(); virtual void vt1(); };
struct RefCnt {
    virtual void destroy(int flag);
    int mnRef;
};
struct GlobalList {
    void*  begin;
    void*  end;
    char   pad08[0x14 - 0x08];
    int    f14;
    int    f18;
    char   pad1c[0x20 - 0x1c];
    char   f20;
    char   pad21[0x24 - 0x21];
    void*  f24;
    void erase(void* first, void* last);
};
extern GlobalList g_globalList;

struct ScenarioObj {
    char     pad00[0x10];
    void*    mpManager;
    char     pad14[0x8c - 0x14];
    void*    mpField8c;
    char     pad90[0xd0 - 0x90];
    void*    mpFieldD0;
    void*    mpFieldD4;
    int      mFieldD8;
    int      mFieldDC;
    int      mFieldE0;
    int      mFieldE4;
    void Sub_00f41300();
    void Sub_00f3c420();
    void f_41cf0();
    void Release2(void* v);
};

// @ 0x00f41cf0
void ScenarioObj::f_41cf0()
{
    Sub_00f41300();
    Sub_00f3c420();
    if (mpManager != 0) {
        void* p = mpManager;
        mpManager = 0;
        ((RefObj*)p)->vt1();
    }
    if (mpFieldD0 != 0) {
        RefCnt* rc = (RefCnt*)mpFieldD0;
        mpFieldD0 = 0;
        int n = rc->mnRef - 1;
        rc->mnRef = rc->mnRef - 1;
        if (n == 0) {
            rc->mnRef = 1;
            _ReadWriteBarrier();
            rc->destroy(1);
        }
    }
    g_globalList.f14 = 0;
    g_globalList.erase(g_globalList.begin, g_globalList.end);
    g_globalList.f18++;
    g_globalList.f20 = 1;
    if (g_globalList.f24 != 0) {
        void* p = g_globalList.f24;
        g_globalList.f24 = 0;
        ((RefObj*)p)->vt1();
    }
    GlobalMwVector_Clear();
    if (mpFieldD4 != 0) {
        void* h = mpFieldD4;
        mpFieldD4 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)h, (EA::Messaging::IHandler *)mFieldD8, (const unsigned int *)mFieldDC, mFieldE0, mFieldE4);
    }
}

// @ 0x00f42580
void ScenarioObj::Release2(void* v)
{
    *(V3*)((char*)mpManager + 0x130) = *(V3*)v;
    if (mpField8c != 0)
        FUN_00f41bb0(this, ((cGameNounManager_s00f42580*)SP::NounManager())->GetAvatar(), v);
}

struct Vec44 {
    char*    mpBegin;
    char*    mpEnd;
    char*    mpCapacity;
    char     mAllocator[4];
    void assign(unsigned n, const void* value);
};
struct AssignRecord { int m[0x11]; };
struct AssignTag {};
void AssignFill(AssignRecord* first, AssignRecord* last, const AssignRecord& value);
void AssignUninitFillN(AssignRecord* first, unsigned n, const AssignRecord& value, AssignTag);
void AssignFillN(AssignRecord* first, unsigned n, const AssignRecord& value);
static __forceinline void AssignUninitFill(AssignRecord* first, unsigned n, const AssignRecord& value)
{
    AssignTag tag;
    AssignUninitFillN(first, n, value, tag);
}
struct AssignVector {
    AssignRecord *mpBegin, *mpEnd, *mpCapacity;
    int mAllocator[2];
    AssignVector(unsigned n, const AssignRecord& value, const int* allocator);
    ~AssignVector();
    void swap(AssignVector& x);
    void erase(AssignRecord* first, AssignRecord* last);
    __forceinline void DoAssignValues(unsigned n, const AssignRecord& value)
    {
        if (n > (unsigned)(mpCapacity - mpBegin)) {
            AssignVector temp(n, value, mAllocator);
            swap(temp);
        } else if (n > (unsigned)(mpEnd - mpBegin)) {
            AssignFill(mpBegin, mpEnd, value);
            AssignUninitFill(mpEnd, n - (unsigned)(mpEnd - mpBegin), value);
            mpEnd += n - (unsigned)(mpEnd - mpBegin);
        } else {
            AssignFillN(mpBegin, n, value);
            erase(mpBegin + n, mpEnd);
        }
    }
};

// @ 0x00f42670
void Vec44::assign(unsigned n, const void* value)
{
    ((AssignVector*)this)->DoAssignValues(n, *(const AssignRecord*)value);
}

} // namespace ns_f41cf0

namespace ns_f42a50b { struct FmTriple { int32_t m00, m04, m08; void* FUN_00f3b5e0(int32_t* key, float f); }; bool __cdecl FindTerrainTemplate(FmTriple* out, uint32_t type, int32_t variant); }

namespace ns_f43830 {

extern "C" int __stdcall FUN_00f3be60(unsigned int);
struct C_00f43740 { int FUN_00f43740(unsigned int); };

// @ 0x00f43830
extern "C" int __stdcall FUN_00f43830(int a4, int a8)
{
    int t1000;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1016;
    int t1017;
    t1000 = (int)((int)(a4));
    t1004 = (int)FUN_00f3be60((unsigned int)(t1000));
    if (t1004 != (int)0) {
        t1006 = (int)((int)(a8));
        if (t1006 >= (int)0) {
            t1007 = (int)(*(int*)((char*)(t1004) + 136));
            t1008 = (int)(t1007 - (int)*(int*)((char*)(t1004) + 132));
            t1009 = (int)(t1004 + (int)132);
            t1004 = (int)(t1008 / (int)392);
            if (t1006 < t1004) {
                t1016 = (int)(t1006 * (int)392);
                t1017 = (int)(t1016 + (int)*(int*)((char*)(t1009)));
                t1004 = (int)((C_00f43740*)(t1009))->FUN_00f43740((unsigned int)(t1017));
            }
        }
    }
    return (int)(t1004);
}

} // namespace ns_f43830

namespace ns_f42a50 {

void* __cdecl eastl_alloc(size_t size, const char* name, int a, int b, const char* file, int line);
void  __cdecl eastl_free(void* p);

} struct TypeB {
    char  pad00[0x1c];
    char* mpSub;
    char  pad20[0x34 - 0x20];
    TypeB*  ConstructDefault();
    void  Construct(const TypeB&) throw();
}; namespace ns_f42a50 { using ::TypeB;
struct Vec34 {
    TypeB* mpBegin; TypeB* mpEnd; TypeB* mpCapacity; char alloc[4];
    TypeB* insert(TypeB* pos, const TypeB& value);
    void DoInsert(TypeB* pos, const TypeB& value);
    void DoAssign(TypeB* pos, uint32_t n, const TypeB& value);
    void eraseRange(TypeB* first, TypeB* last);
    void resize(uint32_t n);
};

// @ 0x00f42dc0
TypeB* Vec34::insert(TypeB* pos, const TypeB& value)
{
    int index = pos - mpBegin;
    if (pos == mpEnd && mpEnd != mpCapacity) {
        TypeB* p = mpEnd++;
        if (p != 0)
            p->Construct(value);
    } else {
        DoInsert(pos, value);
    }
    return mpBegin + index;
}

struct T4e0 { char pad[0x4e0]; void Construct(const T4e0&) throw(); };
struct Vec4e0 {
    T4e0* mpBegin; T4e0* mpEnd; T4e0* mpCapacity; char alloc[4];
    T4e0* insert(T4e0* pos, const T4e0& value);
    void DoInsert(T4e0* pos, const T4e0& value);
    void eraseRange(T4e0* first, T4e0* last);
    Vec4e0* fillCtor(uint32_t n, const T4e0& value, const void* alloc);
    Vec4e0* rangeCtor(const Vec4e0& x);
    void swap(Vec4e0& other);
    void dtor();
    void assign(uint32_t n, const T4e0& value);
};
extern "C" T4e0** __cdecl uninit_copy4e0(T4e0** out, const T4e0* first, const T4e0* last, T4e0* dest, const void* srcVec);
void __cdecl fill4e0(T4e0* first, T4e0* last, const T4e0& value);
T4e0* __cdecl fill4e0n(T4e0* first, uint32_t n, const T4e0& value);
void __cdecl assign4e0(T4e0* pos, uint32_t n, const T4e0& value);

// @ 0x00f42780
// Copy-constructs n elements from value at first; returns the end.
T4e0* __cdecl fill4e0n(T4e0* first, uint32_t n, const T4e0& value)
{
    while (n > 0) {
        --n;
        first->Construct(value);
        ++first;
    }
    return first;
}

// @ 0x00f42e60
Vec4e0* Vec4e0::rangeCtor(const Vec4e0& x)
{    struct FalseType {};
    struct HasTrivialCopy : public FalseType {};
    struct IterMut {
        T4e0* mIterator;
        explicit IterMut(T4e0* x) : mIterator(x) {}
    };
    struct IterConst {
        const T4e0* mIterator;
        explicit IterConst(const T4e0* x) : mIterator(x) {}
    };
    typedef void (__cdecl *UninitCopyFn)(T4e0**, IterConst, IterConst, IterMut, HasTrivialCopy);

    uint32_t n = (uint32_t)(((char*)x.mpEnd - (char*)x.mpBegin) / 0x4e0);
    T4e0* p;
    if (n)
        p = (T4e0*)eastl_alloc(n * 0x4e0, "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    else
        p = 0;
    mpBegin = p;
    mpEnd = p;
    mpCapacity = (T4e0*)((char*)p + n * 0x4e0);
    HasTrivialCopy tag;
    T4e0* result;
    ((UninitCopyFn)&uninit_copy4e0)(
        &result,
        IterConst(x.mpBegin),
        IterConst(x.mpEnd),
        IterMut(p),
        tag);
    mpEnd = result;
    return this;
}

// @ 0x00f42ef0
void Vec34::resize(uint32_t n)
{
    if (n > (uint32_t)(mpEnd - mpBegin)) {
        TypeB tmp;
        TypeB* pv = tmp.ConstructDefault();
        DoAssign(mpEnd, n - (uint32_t)(mpEnd - mpBegin), *pv);
        if (tmp.mpSub != 0 && *(int*)(tmp.mpSub - 4) != 0)
            eastl_free(tmp.mpSub);
    } else {
        eraseRange(mpBegin + n, mpEnd);
    }
}

// @ 0x00f42f90
Vec4e0* Vec4e0::fillCtor(uint32_t n, const T4e0& value, const void* alloc)
{
    (void)alloc;
    T4e0* p = n ? (T4e0*)eastl_alloc(n * 0x4e0, "Simulator", 0, 0,
                                     "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    uint32_t count = n;
    mpBegin = p;
    mpEnd = p;
    mpCapacity = (T4e0*)((char*)p + count * 0x4e0);
    T4e0* it = p;
    while (n > 0) {
        if (it)
            it->Construct(value);
        --n;
        it = (T4e0*)((char*)it + 0x4e0);
    }
    mpEnd = (T4e0*)((char*)mpBegin + count * 0x4e0);
    return this;
}

// @ 0x00f43880
T4e0* Vec4e0::insert(T4e0* pos, const T4e0& value)
{
    int index = pos - mpBegin;
    if (pos == mpEnd && mpEnd != mpCapacity) {
        T4e0* p = mpEnd++;
        if (p != 0) p->Construct(value);
    } else {
        DoInsert(pos, value);
    }
    return mpBegin + index;
}

// @ 0x00f438f0
void Vec4e0::assign(uint32_t n, const T4e0& value)
{
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        struct { Vec4e0 v; char pad[4]; } tmp;
        tmp.v.fillCtor(n, value, &alloc[0]);
        swap(tmp.v);
        tmp.v.dtor();
    } else if (n > (uint32_t)(mpEnd - mpBegin)) {
        fill4e0(mpBegin, mpEnd, value);
        assign4e0(mpEnd, n - (uint32_t)(mpEnd - mpBegin), value);
        uint32_t count = (uint32_t)(mpEnd - mpBegin);
        mpEnd = (T4e0*)((char*)mpEnd + (n - count) * 0x4e0);
    } else {
        fill4e0n(mpBegin, n, value);
        eraseRange((T4e0*)((char*)mpBegin + n * 0x4e0), mpEnd);
    }
}

struct T188 {
    char   pad00[0x18];
    char*  mpSubBegin;
    char*  mpSubEnd;
    char   pad20[0x188 - 0x20];
};
struct Vec188 {
    T188* mpBegin; T188* mpEnd; T188* mpCapacity; char alloc[4];
    T188* erase(T188* pos);
};
struct Sub { void destroy(); };

// @ 0x00f43740
T188* Vec188::erase(T188* pos)
{
    if ((char*)pos + 0x188 < (char*)mpEnd)
        uninitCopy188((char *)(pos + 1), (char *)mpEnd, (char *)pos);
    mpEnd = (T188*)((char*)mpEnd - 0x188);
    T188* last = mpEnd;
    char* end = last->mpSubEnd;
    for (char* it = last->mpSubBegin; it < end; it += 0x44)
        ((Sub*)(it + 4))->destroy();
    char* base = last->mpSubBegin;
    if (base != 0 && *(int*)(base - 4) != 0)
        eastl_free(base);
    return pos;
}

} // namespace ns_f42a50
extern "C" float g_fHalf;

namespace ns_f43a10 {

void* __cdecl eastl_alloc(size_t size, const char* name, int a, int b, const char* file, int line);
void  __cdecl eastl_free(void* p);

struct Sub534 { void destroy() throw(); ~Sub534() throw() { destroy(); } };
struct EffectVec {
    char* begin; char* end;
    void EraseRange(char* first, char* last) throw();
    ~EffectVec() throw();
};
inline void* operator new(unsigned int, void* p) { return p; }
#pragma pack(push, 1)
struct Pad59  { int a0,a1,a2,a3,a4,a5,a6,a7,a8,a9,a10,a11,a12,a13; short s0; char c0; };
struct Pad71  { int a0,a1,a2,a3,a4,a5,a6,a7,a8,a9,a10,a11,a12,a13,a14,a15,a16; short s0; char c0; };
struct P8     { int a, b; };
struct P64    { P8 a0,a1,a2,a3,a4,a5,a6,a7; };
struct P512   { P64 a0,a1,a2,a3,a4,a5,a6,a7; };
struct Pad1192 { P512 a0, a1; P8 b0,b1,b2,b3,b4,b5,b6,b7,b8,b9,b10,b11,b12,b13,b14,b15,b16,b17,b18,b19,b20; };
#pragma pack(pop)
struct T534 {
    Sub534 m0; Pad59 pad001; Sub534 m3c; Pad71 pad03d; EffectVec mvec; Pad1192 pad8c;
    T534() throw(); ~T534() throw() {}
    void Construct(const T534&) throw();
};
inline EffectVec::~EffectVec() throw()
{
    EraseRange(begin, end);
    if (begin != 0 && *(int*)(begin - 4) != 0)
        eastl_free(begin);
}
void __cdecl eastl_copy534(T534* first, T534* last, T534* dest);
struct Vec534 {
    T534* mpBegin; T534* mpEnd; T534* mpCapacity; char alloc[4];
    T534* insert(T534* pos, const T534& value);
    void  DoInsert(T534* pos, const T534& value) throw();
    void  pushBackDefault();
    T534* erase(T534* pos);
    int size() const { return (int)(mpEnd - mpBegin); }
};

extern "C" void* __stdcall FUN_00f3be60(void*);
extern "C" void* FUN_00f3e8a0();
extern "C" void  FUN_00f2bd10();
extern "C" void  resize5();
extern "C" void  ctorr();
extern "C" void  FUN_00f2e0e0();
extern "C" void  FUN_00dfbba0();
struct Big { void M_b52020(void* p); };
extern "C" void  FUN_00f2d680();
extern "C" char  FUN_00f43200(void*, int, int);
extern "C" char  FUN_00f41a10();
extern "C" void  FUN_00f3bce0();
extern "C" void  FUN_00f41bb0(void*);
extern "C" void* FUN_00b3d300(void*);
extern "C" void* FUN_00b1fdb0();
extern "C" void* FUN_0067dcc0();
extern "C" int   FUN_00ef1990(void*, void*, void*);
extern "C" int   FUN_00f2ed20();
extern "C" void  FUN_00dfc5b0();
extern "C" float FUN_00f3b520();
extern "C" void  FUN_00eec3d0(void*, void*);
extern "C" float FUN_00f409a0(void*, void*, float, int, void*);
extern "C" void  FUN_00eef7d0(void*);
extern "C" void* FUN_00efc520();
extern "C" void* FUN_00f3fa20(void*, void*);
extern "C" void* FUN_00b474c0();
extern "C" void* FUN_00b6ff20();
extern "C" void  FUN_00f3da90();
extern "C" void  FUN_00f40bb0();
extern "C" void  FUN_00f427c0();
extern "C" void  FUN_00f43420();
extern "C" void  FUN_00b5f950();

// Scalar filler of N words: an array member in the working set would make cl add a stack cookie.
template<int N> struct Words { Words<N / 2> mLo; Words<N - N / 2> mHi; };
template<> struct Words<1> { int mWord; };

struct ActionKey { uint32_t m_instance, m_type, m_group; };
// 0x44-byte code holder: a kind plus a string-like body that is torn down by 0x00f280f0.
struct CodeText : Words<0x40 / 4> {
    void Destroy();                                // 0x00f280f0
};
struct CodeSet {
    int      mKind;                                // +0x00
    CodeText mText;                                // +0x04
    CodeSet* Init();                               // 0x00f28b30
};
// Head of a vector of CodeSet that lives inside the working set.
struct CodeVec {
    CodeSet* mpBegin;
    CodeSet* mpEnd;
    CodeSet* mpCapacity;
    void Assign(unsigned n, const CodeSet* value);   // 0x00f42670
};


struct Vec188 { char* begin; char* end; char* cap; };
struct ActionRec {
    uint32_t mKey00, mKey04, mKey08; uint8_t mPad0C[0x18-0x0c]; uint32_t mId18;
    uint8_t mPad1C[0x24-0x1c]; int32_t mMode24; uint8_t mSub28[0x20]; int32_t mMode48;
    uint8_t mPad4C[4]; uint8_t mSub50[0x20]; uint8_t mSet70[0x10];
};
struct ActionList {
    uint32_t mField00,mField04,mKey08,mKey0C,mKey10; uint8_t mPad14[0x20-0x14];
    uint32_t mKey20; uint8_t mFlag24; uint8_t mPad25[0x2c-0x25];
    uint32_t mMode2C,mTri30,mTri34,mTri38; uint8_t mPad3C[0x48-0x3c];
    uint32_t mKey48; uint8_t mFlag4C; uint8_t mPad4D[0x50-0x4d];
    uint32_t mMode50,mPad54,mTri58,mTri5C,mTri60; uint8_t mPad64[0x70-0x64];
    uint32_t mKey70; uint8_t mFlag74; uint8_t mPad75[0x78-0x75];
    void* mSubBegin; void* mSubEnd; uint8_t mPad80[0x27e8-0x80];
};
struct ActionEntry { uint32_t mField00,mField04,mField08; };
struct WorldItem {
    uint32_t mField00,mField04,mField08,mField0C,mField10,mField14,mField18,mField1C,mField20;
    float mF24,mF28; void* mSubBegin; void* mSubEnd; uint8_t mPad34[0x224-0x34]; float mF224;
    uint8_t mPad228[0x22c-0x228]; uint32_t mIndex;
};
struct World {
    uint8_t mPad0000[0x0130]; int32_t mSelKey0,mSelKey1,mSelKey2; uint8_t mPad013C[0x014C-0x013C];
    uint8_t mDirty14C; uint8_t mPad014D[0x0178-0x014D]; void* mActionsBegin; void* mActionsEnd;
    uint8_t mPad0180[0x023C-0x0180]; void* mNounsBegin; void* mNounsEnd; uint8_t mPad0244[0x2BF4-0x0244];
    void* mListsBegin; void* mListsEnd; uint8_t mPad2BFC[0x2C10-0x2BFC];
    void* mItemsBegin; void* mItemsEnd; uint8_t mPad2C18[0x2C24-0x2C18]; uint32_t mItemsSize;
};
struct VtblObj { void** mpVtbl; };
struct MsgRoot { uint8_t mPad00[0x14]; void* mSink1; };
struct MsgLink { uint8_t mPad00[0x18]; void* mNext; };
struct MsgTail { uint8_t mPad00[0x14]; VtblObj* mObj; };
struct ActionKeyValue {
    unsigned instance, type, group;
    ActionKeyValue(unsigned a, unsigned b, unsigned c) : instance(a), type(b), group(c) {}
};
struct ActionMessageServer {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Slot4();
    virtual void Send(unsigned id, void* message, void* handler);
};
struct W {
    Vec534& GetNouns() { return *(Vec534*)&mpWorld->mNounsBegin; }
    uint8_t mPad000[0x10]; World* mpWorld; uint8_t mFlag014; uint8_t mPad015[0x2c-0x15];
    uint8_t mFlag02C; uint8_t mPad02D[0x8c-0x2d]; void* mpActive;
    uint8_t mSet090[0x20]; uint8_t mSet0B0[0x20];
    void SetAction(int a, void* b);
    bool ApplyAction(ActionKeyValue key);
    bool RefreshActions();
    bool HandleMessage(unsigned msg, int arg);
    void RemoveAction(int idx);
    void* CreateAction(int a, void* b, void* c, float d);
    void* PickAction(int* a);
};
static __forceinline void DispatchActionNotify(int key)
{
    MsgLink* const link = (MsgLink*)((MsgRoot*)gpGlobalUI)->mSink1;
    if (link == 0 || link->mNext == 0) return;
    VtblObj* const obj = ((MsgTail*)((MsgLink*)link->mNext)->mNext)->mObj;
    if (obj) ((void(__thiscall*)(void*, int))obj->mpVtbl[0x1c/4])(obj, key);
}

extern "C" unsigned char g_016c89ac[];
extern "C" unsigned char g_016c89b0[];
extern "C" unsigned char g_016c89b4[];
extern "C" unsigned char g_016c89b8[];
extern "C" unsigned char g_016c89c4[];
extern "C" unsigned char g_016c8b34[];
} struct Entry188 { void ctorr(unsigned int); }; namespace ns_f43a10 { using ::Entry188;
} struct RecVec_s00f0ac40 { void resize5(unsigned int); }; namespace ns_f43a10 { using ::RecVec_s00f0ac40;
struct C_00f2bd10 { void FUN_00f2bd10(); };
struct C_00f2e0e0 { void FUN_00f2e0e0(unsigned int, unsigned int); };
} struct cSphere { int FUN_00f3be60(int); int F3be60(int idx); }; namespace ns_f43a10 { using ::cSphere;

// @ 0x00f43a10
extern "C" int __fastcall FUN_00f43a10(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1002, t1004, t1007, t1008, t1010, t1017, t1027, t1031, t1032, t1037, t1039, t1044;
    unsigned char t5;
    (void)edx_unused;
    t1002 = -1;
    t1004 = ((cSphere*)((int)(self)))->FUN_00f3be60((unsigned int)((int)(a4)));
    if (t1004 != 0) {
        t1007 = *(int*)((char*)(t1004) + 136);
        t1008 = t1007 - *(int*)((char*)(t1004) + 132);
        t1010 = t1004 + 132;
        t1002 = t1008 / 392;
        if (t1002 < 3) {
            t5 = (*(unsigned char*)g_016c8b34) & 1;
            if (t5 == 0) {
                *(int*)g_016c8b34 = (*(int*)g_016c8b34) | 1;
                t1017 = (int)g_016c89ac;
                ((C_00f2bd10*)(t1017))->FUN_00f2bd10();
                atexit(&::f_013c9910);
            }
            *(int*)g_016c89ac = a8;
            t1027 = (int)g_016c89c4;
            *(int*)g_016c89b0 = a12;
            *(int*)g_016c89b4 = a16;
            *(int*)g_016c89b8 = 1;
            ((RecVec_s00f0ac40*)(t1027))->resize5(5);
            t1031 = *(int*)((char*)(t1010) + 4);
            if ((unsigned int)t1031 < (unsigned int)*(int*)((char*)(t1010) + 8)) {
                t1032 = t1031 + 392;
                *(int*)((char*)(t1010) + 4) = t1032;
                if (t1031 != 0)
                    ((Entry188*)(t1031))->ctorr((unsigned int)((int)g_016c89ac));
            } else {
                t1039 = t1010;
                ((C_00f2e0e0*)(t1039))->FUN_00f2e0e0((unsigned int)t1031, (unsigned int)((int)g_016c89ac));
            }
        }
    }
    t1044 = t1002;
    return t1044;
}


// Reference-counted interfaces reached through vtable slots.
struct PropertyOwner : cRefObject {
    virtual void Slot2();
    virtual void* GetProperty(unsigned id);                                // slot 3
};
struct PropertyManager {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3();
    virtual void Slot4(); virtual void Slot5(); virtual void Slot6(); virtual void Slot7();
    virtual void Slot8(); virtual void Slot9(); virtual void Slot10();
    virtual void GetPropertyList(unsigned id, void* arg, cRefObject** out);   // slot 11
};
struct ActionLookup {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2();
    virtual bool Resolve(const ActionKey* key, PropertyOwner** out, int a, int b, int c, int d);   // slot 3
};
struct SpeciesProfile {
    Words<0x544 / 4> mPad000;
    int      mCount544;             // +0x544
    Words<(0x57c - 0x548) / 4> mPad548;
    uint32_t mKey57c;               // +0x57c
    Words<(0x59c - 0x580) / 4> mPad580;
    float    mScore59c;             // +0x59c
    Words<(0x5ac - 0x5a0) / 4> mPad5a0;
    float    mLo5ac;                // +0x5ac
    float    mHi5b0;                // +0x5b0
};
struct SpeciesManager {
    const SpeciesProfile* GetProfile(const ActionKey* key);   // 0x004df550
};
extern float    DAT_0148d33c;   // 0x0148d33c
extern void*    DAT_015b052c;   // 0x015b052c
} // namespace ns_f43a10
// Settings the game registers under these names (0x0138e430 on).
extern int      gMinNumEyesLongAwareness;   // 0x016c8974
extern int      gMinNumEyesMediumAwareness;   // 0x016c8964
extern int      gMinNumEyesShortAwareness;   // 0x016c8954
extern float    gAwarenessRangeLong;   // 0x016c89a4
extern float    gAwarenessRangeMedium;   // 0x016c8994
extern float    gAwarenessRangeShort;   // 0x016c8984
namespace ns_f43a10 {

// The 0x4e0-byte working set of an action, shared by SetAction and its initialiser.
struct ActionSetup {
    uint8_t  mFlag000;                             // +0x000
    uint8_t  mFlag001;                             // +0x001
    uint8_t  mFlag002;                             // +0x002
    uint8_t  mPad003;
    CodeVec  mCodes004;                            // +0x004
    Words<(0x170 - 0x010) / 4> mPad010;
    CodeVec  mCodes170;                            // +0x170
    Words<(0x484 - 0x17c) / 4> mPad17c;
    float    mScore484;                            // +0x484
    int      mPad488;
    float    mValue48c;                            // +0x48c
    float    mValue490;                            // +0x490
    int      mPad494;
    float    mRadiusTuning;                        // +0x498, radiusTuning
    float    mDamageTuning;                        // +0x49c, damageTuning
    float    mJumpTuning;                          // +0x4a0, jumpTuning
    int      mField4a4;                            // +0x4a4
    int      mField4a8;                            // +0x4a8
    int      mField4ac;                            // +0x4ac
    int      mField4b0;                            // +0x4b0
    int      mField4b4;                            // +0x4b4
    int      mField4b8;                            // +0x4b8
    Words<(0x4e0 - 0x4bc) / 4> mTail4bc;
};

// @ 0x00f42a50
// initialises the action object from its key descriptor.  Retail passes the key in eax and the working set in
// esi, which cl only does for a static function of the same translation unit.
static __declspec(noinline) void InitActionSetup(const ActionKey* key, ActionSetup* self)
{
    self->mScore484 = 0.0f;
    self->mField4a8 = 1;
    self->mField4ac = 1;
    self->mField4b0 = 1;
    self->mField4b4 = 1;
    self->mField4b8 = 1;
    self->mField4a4 = -1;
    self->mFlag002 = 0;
    self->mFlag001 = 0;

    s00f3c060::FUN_00f3c1d0(As<unsigned>(key), &self->mDamageTuning, &self->mRadiusTuning, &self->mJumpTuning);

    CodeSet code;
    code.Init();
    code.mKind = 2;

    switch (key->m_type) {
    case 0x2399be55: {
        const float defaultValue = DAT_0148d33c;
        self->mFlag001 = 1;
        self->mValue48c = defaultValue;
        EA::AutoRefCount<cRefObject> list;
        SP::PropertyManager()->GetPropertyList(0x2980610e, (unsigned int)DAT_015b052c, (SP::cPropertyList **)list.AsPPTypeParam());
        if (list.mpObject != 0) {
            int count = 0;
            float* values = 0;
            SP::GetPropertyAsFloatArray((const SP::cPropertyList *)list.mpObject, 0xf69d44ec, &count, &values);
            if (values != 0 && count > 0)
                self->mValue48c = values[count - 1];
        }
        break;
    }
    case 0x2b978c46: {
        const SpeciesProfile* profile = ((SpeciesManager*)SP::GetSpeciesManagerInstance())->GetProfile(key);
        if (profile != 0) {
            if (profile->mLo5ac > profile->mHi5b0)
                self->mField4ac = 1;
            else if (profile->mHi5b0 > profile->mLo5ac)
                self->mField4ac = 5;
            else
                self->mField4ac = 4;

            float score = profile->mScore59c;
            if (score >= (float)gMinNumEyesLongAwareness)
                self->mScore484 = gAwarenessRangeLong;
            else if (score >= (float)gMinNumEyesMediumAwareness)
                self->mScore484 = gAwarenessRangeMedium;
            else if (score >= (float)gMinNumEyesShortAwareness)
                self->mScore484 = gAwarenessRangeShort;

            self->mValue490 = (float)profile->mCount544;
            self->mField4b8 = 3;

            switch ((int)profile->mKey57c) {
            case 0x372e2c04: case 0x9ea3031a: case 0xccc35c46: case 0x4178b8e8: case 0x65672ade:
                code.mKind = 0;
                break;
            default:
                code.mKind = 1;
                break;
            }
        }
        break;
    }
    case 0x24682294:
    case 0x476a98c7: {
        self->mField4ac = 3;
        EA::AutoRefCount<PropertyOwner> owner;
        if (As<ActionLookup>(SP::ResourceManager())->Resolve(key, owner.AsPPTypeParam(), 0, 0, 0, 0)) {
            const unsigned* r = owner.mpObject != 0 ? (const unsigned*)owner.mpObject->GetProperty(0x3c609f8) : 0;
            switch ((int)r[0x18 / 4]) {
            case 0xbc1041e6: case 0x8f963dcb: case 0x9ad7d4aa: case 0xc15695da:
            case 0xf670aa43: case 0x1f2a25b6: case 0x2a5147a9: case 0x7d433fad:
                self->mScore484 = gAwarenessRangeMedium;
                break;
            case 0x1a4e0708: case 0x98e03c0d: case 0x441cd3e6: case 0x2090a11b:
            case 0x449c040f:
                self->mScore484 = gAwarenessRangeLong;
                break;
            default:
                break;
            }
        }
        break;
    }
    default:
        break;
    }

    self->mCodes170.Assign(5, &code);
    self->mCodes004.Assign(5, &code);
    code.mText.Destroy();
}

// @ 0x00f43af0
void W::SetAction(int a, void* b)
{
    ActionRec* rec = (ActionRec*)((void*(__thiscall*)(void*, void*))FUN_00f3e8a0)(this, (void*)a);
    if (rec == 0)
        return;
    switch (rec->mMode24) {
    case 0:
    case 1:
        ((Big*)SP::GonzagoPhysics())->M_b52020(rec);
        break;
    case 2:
        ((Big*)SP::GonzagoPhysics())->M_b52020(&rec->mSub28);
        break;
    }
    if (rec->mMode48 == 2) {
        ((Big*)SP::GonzagoPhysics())->M_b52020(&rec->mSub50);
    }

    uint32_t* src = (uint32_t*)b;
    rec->mKey00 = src[0];
    rec->mKey04 = src[1];
    rec->mKey08 = src[2];
    rec->mId18 = (uint32_t)f_00eecba0(b);

    ActionSetup setup;
    ((void(__thiscall*)(void*))FUN_00f2d680)(&setup);
    if (As< ::Obj>(rec)->fn25730() != 0) {
        InitActionSetup((const ActionKey*)b, &setup);
        int n = GetNouns().size();
        As<ns_f42a50::Vec4e0>(&rec->mSet70)->assign(n, *As<ns_f42a50::T4e0>(&setup));
        rec->mMode24 = 0;
        rec->mMode48 = 0;
    }
    As< ::ScenarioObj>(this)->f_425d0(a);
    ((void(__thiscall*)(void*))FUN_00dfbba0)(&setup);
}

struct ActionListRow {
    uint32_t m_id, m_04; ActionKey m_key; char m_pad14[0x1c];
    ActionKey m_second; char m_pad3c[0x1c]; ActionKey m_third; char m_pad64[0x27e8-0x64];
};
struct ActionEntryRow { ActionKey m_key; char m_pad0c[0x2c]; };
struct ActionKeyUser { bool Resolve(ActionKey* key); bool Apply(ActionKey key); };
struct FoundKey : ActionKey { FoundKey() { m_instance = 0; m_type = 0; m_group = 0; } };
static __forceinline bool SameKey(const ActionKey& a, const ActionKeyValue& b) { return a.m_instance == b.instance && a.m_type == b.type && a.m_group == b.group; }
static __forceinline void FindKey(ActionKey* out, const ActionKeyValue& key, int variant)
{
    if (!ns_f42a50b::FindTerrainTemplate((ns_f42a50b::FmTriple*)out, key.type, variant)) *out = *(const ActionKey*)&key;
}
static __forceinline void FindKey(ActionKey* out, const ActionKeyValue& key, int variant, bool& found)
{
    if (!found) {
        if (!ns_f42a50b::FindTerrainTemplate((ns_f42a50b::FmTriple*)out, key.type, variant)) *out = *(const ActionKey*)&key;
        found = true;
    }
}
// @ 0x00f43bf0
bool W::ApplyAction(ActionKeyValue key)
{
    FoundKey resolved;
    ActionList* row = (ActionList*)mpWorld->mListsBegin;
    bool found = false;
    ActionList* const end = (ActionList*)mpWorld->mListsEnd;
    for (; row != end; ++row) {
        const int id = (int)row->mField00;
        if (row->mKey08 == key.instance && row->mKey0C == key.type && row->mKey10 == key.group) {
            FindKey(&resolved, key, (int)row->mKey20, found);
            SetAction(id, &resolved);
            row->mFlag24 = 1;
        }
        if (row->mMode2C == 2 && SameKey(*(ActionKey*)&row->mTri30, key)) {
            FindKey(&resolved, key, (int)row->mKey48, found);
            *(ActionKey*)&row->mTri30 = resolved;
            row->mFlag4C = 1;
            ((void(__thiscall*)(void*, int))ns_f40d00::FUN_00f41a10)(this, id);
            DispatchActionNotify(id);
        }
        if (row->mMode50 == 2 && SameKey(*(ActionKey*)&row->mTri58, key)) {
            FindKey(&resolved, key, (int)row->mKey70, found);
            *(ActionKey*)&row->mTri58 = resolved;
            row->mFlag74 = 1;
            ((void(__thiscall*)(void*, int))ns_f40d00::FUN_00f41a10)(this, id);
            DispatchActionNotify(id);
        }
    }
    if (!found) FindKey(&resolved, key, -1);
    int index = 0;
    for (ActionEntryRow* entry = (ActionEntryRow*)mpWorld->mActionsBegin, *const end = (ActionEntryRow*)mpWorld->mActionsEnd; entry != end; ++entry, ++index) {
        if (SameKey(entry->m_key, key)) {
            ((::s00f3b0c0::CardLayout*)this)->FUN_00f3bce0(index, *(::s00f3b0c0::SpeciesKey_s00f3b0c0*)&resolved);
            ((char*)entry)[0x1c] = 1;
            found = true;
        }
    }
    if (SameKey(*(ActionKey*)&mpWorld->mSelKey0, key)) {
        *(ActionKey*)&mpWorld->mSelKey0 = resolved;
        if (mpActive) ns_f41cf0::FUN_00f41bb0(this, ((ns_f41cf0::cGameNounManager_s00f42580*)SP::NounManager())->GetAvatar(), &resolved);
        mpWorld->mDirty14C = 1;
        return true;
    }
    return found;
}

// The selected action's key, three words of the world at +0x130.
static __forceinline ActionKey& SelectedKey(World* world) { return *(ActionKey*)&world->mSelKey0; }

// @ 0x00f43f20
bool W::RefreshActions()
{
    ActionKeyUser* const user = (ActionKeyUser*)this;
    bool changed = false;
    for (ActionListRow* row = (ActionListRow*)mpWorld->mListsBegin, *const end = (ActionListRow*)mpWorld->mListsEnd; row != end; ++row) {
        ActionKey* const second = &row->m_second;
        ActionKey* const third = &row->m_third;
        if (user->Resolve(&row->m_key)) { user->Apply(row->m_key); changed = true; }
        if (second->m_instance != 0 && user->Resolve(second)) { user->Apply(*second); changed = true; }
        if (third->m_instance != 0 && user->Resolve(third)) { user->Apply(*third); changed = true; }
    }
    for (ActionEntryRow* entry = (ActionEntryRow*)mpWorld->mActionsBegin, *const end = (ActionEntryRow*)mpWorld->mActionsEnd; entry != end; ++entry) {
        if (user->Resolve(&entry->m_key)) { entry->m_key.m_type = 0x2b978c46; user->Apply(entry->m_key); changed = true; }
    }
    if (user->Resolve(&SelectedKey(mpWorld))) {
        SelectedKey(mpWorld).m_type = 0x2b978c46;
        user->Apply(SelectedKey(mpWorld));
        return true;
    }
    return changed;
}

// @ 0x00f440b0
bool W::HandleMessage(unsigned msg, int arg)
{
    switch (msg) {
    case 0x04249453: {
        int a = *(int*)(arg + 0x08), b = *(int*)(arg + 0x10), c = *(int*)(arg + 0x18);
        if (IsBakeableType((unsigned)a, 0)) {
            if (ApplyAction(ActionKeyValue(c, a, b))) mFlag014 = 1;
            ((ActionMessageServer*)FUN_0067dcc0())->Send(0x072bdb11, 0, 0);
        }
        break;
    }
    case 0x57be4886: { mFlag02C = 1; break; }
    case 0xf1ff568b: {
        if (*(char*)(arg + 0x0c) != 0 && mpWorld != 0 &&
            FUN_004eb930(*(const DeclareParam*)arg, *As<DeclareParam>((char*)mpWorld + 8))) {
            *(ActionKeyValue*)(arg + 0x10) = ActionKeyValue(0xa6c97621, 0x00b1b104, 0x490f6945);
            *(uint8_t*)(arg + 0x0c) = 0;
        }
    }
    }
    return false;
}

} struct Huge { char m_pad[0x4e0]; void Destroy(); }; namespace ns_f43a10 { using ::Huge;
struct NounVector {
    Huge* mpBegin; Huge* mpEnd;
    void erase(Huge* position) {
        if (position + 1 < mpEnd) ((void(__cdecl*)(void*, void*, void*))eastl_copy534)(position + 1, mpEnd, position);
        --mpEnd; mpEnd->Destroy();
    }
};
struct ItemRecord {
    char m_pad00[0x1c]; int* m_text; char m_pad20[0x34-0x20];
    void Destroy() { if (m_text && m_text[-1] != 0) eastl_free(m_text); }
};
struct ItemVector {
    ItemRecord* mpBegin; ItemRecord* mpEnd;
    void erase(ItemRecord* position) {
        if (position + 1 < mpEnd) CopyRangeB(position + 1, mpEnd, position);
        --mpEnd; mpEnd->Destroy();
    }
};
struct ItemIterator {
    WorldItem* m_current;
    ItemIterator(WorldItem* current) : m_current(current) {}
    static bool IsLast(const WorldItem* slot) { return ((slot->mField00 >> 30) & 1) != 0; }
    static bool IsEmpty(const WorldItem* slot) { return ((slot->mField00 >> 31) & 1) != 0; }
    __forceinline void Next() {
        do {
            const WorldItem* const current = m_current;
            m_current = (WorldItem*)((char*)m_current + 0x238);
            if (IsLast(current)) break;
        } while (IsEmpty(m_current));
    }
};
static __forceinline WorldItem* ItemsBegin(const World* world) {
    return world->mItemsSize < 0x3fffffffu ? (WorldItem*)((char*)world->mItemsBegin + world->mItemsSize * 0x238) : (WorldItem*)world->mItemsEnd;
}

// @ 0x00f44210
void W::RemoveAction(int idx)
{
    if (idx < 0 || idx >= GetNouns().size()) return;
    GetNouns().erase(GetNouns().mpBegin + idx);
    char* list = (char*)mpWorld->mListsBegin;
    for (char* const lists = (char*)mpWorld->mListsEnd; list != lists; list += 0x27e8) {
        NounVector& records = *(NounVector*)(list + 0x78);
        records.erase(records.mpBegin + idx);
    }
    ItemIterator it(ItemsBegin(mpWorld));
    for (WorldItem* const end = (WorldItem*)mpWorld->mItemsEnd; end != it.m_current; it.Next()) {
        ItemVector& records = *(ItemVector*)&it.m_current->mSubBegin;
        records.erase(records.mpBegin + idx);
    }
}

} struct PanelItems { int FUN_00f2ed20(const int* key); int AssignAt(void* pv); }; namespace ns_f43a10 { using ::PanelItems;
struct ItemTag {};
struct NameRecord { char m_pad00[0x234]; };
struct V3u_ { int x, y, z; };
struct V4u_ { int x, y, z, w; };
static __forceinline unsigned CountItems(void* first, void* last)
{
    ItemTag tag;
    return ((unsigned(__cdecl*)(void*, void*, ItemTag))FUN_00ef1990)(first, last, tag);
}
// @ 0x00f44370
void* W::CreateAction(int a, void* b, void* c, float d)
{
    ns_f40d00::NounItem* item = 0;
    ns_f40d00::CardInfo* const info = (ns_f40d00::CardInfo*)((::s00f3de30::cX*)this)->FUN_00f3e8a0(a);
    while (info) {   // runs once: a break leaves with no item
        World* const world = mpWorld;
        void* const end = world->mItemsEnd;
        void* const last = world->mItemsSize < 0x3fffffffu ? (char*)world->mItemsBegin + world->mItemsSize * 0x238 : end;
        if (CountItems(last, end) >= 0x400)
            break;
        int index, indexKey;
        {
            NameRecord record;
            indexKey = index = ((PanelItems*)&world->mItemsBegin)->AssignAt(As<TutCmds_s2a490>(&record)->Build_00f2aac0());
            ((void(__thiscall*)(void*))FUN_00dfc5b0)(&record);
        }
        item = (ns_f40d00::NounItem*)((char*)mpWorld->mItemsBegin + index * 0x238 + 4);
        item->m_id = a;
        item->m_index = index;
        *(V3u_*)item->m_position = *(const V3u_*)b;
        *(V4u_*)item->m_rotation = *(const V4u_*)c;
        if (d <= 0.0f) {
            item->m_scale = ns_f40d00::FUN_00f3b520(info);
            item->m_24 = g_fHalf;
        } else {
            V3u_ query;
            FUN_00eec3d0(&query, item);
            item->m_scale = ns_f3fd90::FUN_00f409a0((int*)item, (int)&query, d, 0, &item->m_24);
        }
        item->m_220 = 0.0f;
        As<ns_f42a50::Vec34>(&item->mpBegin)->resize(GetNouns().size());
        ::FUN_00eef7d0(As<EditorModelList>(item));
        ns_f40d00::PlacedNoun* const placed = ns_f40d00::FUN_00f3fa20(this, item, info, (int)FUN_00efc520());
        {
            ns_f40d00::PlacedNoun* const placedKey = placed;
            ((ns_f40d00::NounHash*)mSet090)->FUN_00b474c0(&placedKey) = index;
        }
        ((ns_f40d00::NounHash*)mSet0B0)->FUN_00b6ff20(&indexKey) = placed;
        f_00eec440((int*)item);
        ((::s00f3cf10::cSec3*)this)->FUN_00f3da90((char*)item, 0);
        ((ns_f3fd90::C*)this)->FUN_00f40bb0((int*)item, placed);
        ((void(__thiscall*)(void*))FUN_00f427c0)(this);
        ((ActionMessageServer*)EA::Messaging::GetServer())->Send(0x07311fe9, (void*)a, 0);
        break;
    }
    return item;
}

struct ActionRef;
struct PanelActions {
    ActionRec* FUN_00f3e8a0(int key);
    void FUN_00f43420(void* first, void* second);
    void FUN_00f3da90(WorldItem* item, int mode);
    void FUN_00f40bb0(WorldItem* item, ActionRef* ref);
};
struct RefHolder { void FUN_00b5f950(ActionRef* ref); };
struct IndexByRef { int& FUN_00b474c0(ActionRef* const& ref); };
struct RefByIndex { RefHolder& FUN_00b6ff20(const int& index); };
struct IMessageServer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual int Post(int message, int argument, int unused);
};
ActionRef* FUN_00f3fa20(W* self, WorldItem* item, ActionRec* record, void* active);

// @ 0x00f445c0
void* W::PickAction(int* key)
{
    PanelActions* const actions = (PanelActions*)this;
    if (*key == -2) {
        if (!mpActive) actions->FUN_00f43420(key + 1, key + 4);
        return mpActive;
    }
    WorldItem* item = 0;
    ActionRec* const record = actions->FUN_00f3e8a0(*key);
    if (record) {
        World* const world = mpWorld;
        void* const end = world->mItemsEnd;
        void* const last = world->mItemsSize < 0x3fffffffu ? (char*)world->mItemsBegin + world->mItemsSize * 0x238 : end;
        if ((unsigned int)FUN_00ef1990(last, end, key) < 0x400) {
            int index = ((PanelItems*)&world->mItemsBegin)->FUN_00f2ed20(key);
            item = (WorldItem*)((char*)mpWorld->mItemsBegin + index * 0x238 + 4);
            const int indexKey = index;
            *(int*)((char*)item + 0x228) = index;
            ActionRef* const ref = FUN_00f3fa20(this, item, record, FUN_00efc520());
            ActionRef* const refKey = ref;
            ((IndexByRef*)mSet090)->FUN_00b474c0(refKey) = index;
            ((RefByIndex*)mSet0B0)->FUN_00b6ff20(indexKey).FUN_00b5f950(ref);
            actions->FUN_00f3da90(item, 0);
            actions->FUN_00f40bb0(item, ref);
            ((IMessageServer*)EA::Messaging::GetServer())->Post(0x07311fe9, *(int*)item, 0);
        }
    }
    return item;
}

// @ 0x00f44190
T534* Vec534::erase(T534* pos)
{
    if ((char*)pos + 0x534 < (char*)mpEnd) eastl_copy534(pos + 1, mpEnd, pos);
    --mpEnd;
    mpEnd->~T534();
    return pos;
}

// @ 0x00f446f0
void Vec534::pushBackDefault()
{
    if (mpEnd < mpCapacity) {
        ::new ((void*)mpEnd++) T534();
    } else {
        DoInsert(mpEnd, T534());
    }
}

// @ 0x00f44780
T534* Vec534::insert(T534* pos, const T534& value)
{
    int index = pos - mpBegin;
    if (pos == mpEnd && mpEnd != mpCapacity) {
        T534* p = mpEnd++;
        if (p != 0) p->Construct(value);
    } else {
        DoInsert(pos, value);
    }
    return mpBegin + index;
}

} // namespace ns_f43a10

namespace ns_f447f0 {

struct V3u { uint32_t x, y, z; };
struct V4u { uint32_t x, y, z, w; };
struct IRef {
    virtual void AddRef();
    virtual void Release();
};

} namespace EA { namespace ResourceMan { struct ResourceKey {
    uint32_t instance, type, group;
}; }} namespace ns_f447f0 { using ::EA::ResourceMan::ResourceKey;

struct IRecord : IRef {
    virtual void v2();
    virtual IRef* QueryInterface(uint32_t type);   // 0x0c
};

} using namespace ::ns_f447f0; struct EditorObject : IRef {
    char pad[0xd8 - 4];
    EditorObject();                                   // 0x550450
    void SetLocalMetadata(const ResourceKey* key, const wchar_t* name, const wchar_t* desc, const wchar_t* tags,
                          const ResourceKey* old, int zero);          // 0x551240
    void GetTagsString(void* outStr);                  // 0x550cf0
    int GetField78();                                  // 0x414e10
    void* F_5508c0();                                  // 0x5508c0
}; namespace ns_f447f0 { using ::EditorObject;

} struct BigObj_s2a490; namespace ns_f447f0 { using ::BigObj_s2a490;

struct IResMan {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void GetResource(const ResourceKey* key, IRecord** out, int, int, int, int);   // 0x0c
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual bool WriteRecord(void* a, int, void* area, int, int);                          // 0x20
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual bool Commit(void* a, int flag);                                                // 0x6c
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void SetPath(const ResourceKey* key, const wchar_t* path);                     // 0x80
};

struct IDGen {
    virtual void v0(); virtual void v1();
    virtual void MakeKey(ResourceKey* out, uint32_t type, uint32_t group);                 // 0x08
};


struct ISink {
    uint32_t d0, d1;
    virtual void s0(const void* a);
    virtual void s1();
    virtual void s2(const void* a);
    virtual void s3();
    virtual void s4(const wchar_t* a);
};

struct EStr16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    explicit EStr16(const wchar_t* p)
        : mpBegin((wchar_t*)p), mpEnd((wchar_t*)p), mpCapacity((wchar_t*)p + 2) {}
    EStr16() : mpBegin((wchar_t*)gEmptyString16), mpEnd((wchar_t*)gEmptyString16), mpCapacity((wchar_t*)gEmptyString16 + 1) {}
    ~EStr16() {
        int32_t capacity = (int32_t)((char*)mpCapacity - (char*)mpBegin) & ~1;
        if (capacity > 2 && mpBegin) {
            delete[] (uint16_t*)mpBegin;
        }
    }
};

struct EStrA {   // eastl::basic_string<wchar_t, allocator>: zeroed then RangeInitialize
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    explicit EStrA(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { ((cWString*)this)->RangeInitialize(p); }
    ~EStrA() {
        if ((((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
            delete[] mpBegin;
    }
};

struct ScenarioEconomy {
    int mnRefCount;   // +4
    char pad[0x30 - 8];
    ScenarioEconomy();   // 0xecff20
    virtual ~ScenarioEconomy();
    int Release() { int n = (*(volatile int*)&mnRefCount += -1); if (n == 0) { mnRefCount = 1; delete this; return 0; } return mnRefCount; }
};

struct Action {   // 0x534 bytes
    char d[0x534];
    Action();    // 0xf2d330
    ~Action();   // 0xdfce40
};

struct ActionVec {   // eastl::vector<Action>, at BigObj_s2a490+0x23c
    Action* mpBegin;
    Action* mpEnd;
    void Insert(Action* pos, const Action* v);   // 0xf44780
    void Init446f0();                            // 0xf446f0
};

struct Vec4e0 {
    char* mpBegin;
    void set_capacity(int n);           // 0xf2dbe0
    void Copy(char* dst, char* src);    // 0xf43880
};
struct Vec34 {
    char* mpBegin;
    void set_capacity(int n);           // 0xf2bb10
    void Copy(char* dst, char* src);    // 0xf42dc0
};

struct PerActionBlock {   // 0x27e8 bytes, vec at +0x78
    char pad[0x78];
    Vec4e0 vec;
    char pad2[0x27e8 - 0x78 - 4];
};

__declspec(align(8)) struct BigObj_s2a490 : IRef {
    uint32_t pad04;
    ResourceKey key;          // +0x08
    char pad14[0x78 - 0x14];
    uint32_t m78;
    char pad7c[0x130 - 0x7c];
    V3u pos;                  // +0x130
    char pad13c[0x150 - 0x13c];
    V3u pos2;                 // +0x150
    V4u rot;                  // +0x15c
    float scale;              // +0x16c
    char pad170[0x23c - 0x170];
    ActionVec actions;        // +0x23c
    char pad244[0x2bf4 - 0x244];
    PerActionBlock* blocksBegin;   // +0x2bf4
    PerActionBlock* blocksEnd;     // +0x2bf8
    char pad2bfc[0x2c10 - 0x2bfc];
    ns_f40d00::SurfaceNodeTable nodes;   // +0x2c10
    char pad2c28[0x2c2c - 0x2c28];
    uint8_t m2c2c;
    char pad2c2d[3];
    V3u camAnchor;            // +0x2c30
    V4u camRot;               // +0x2c3c
    float camFloat;           // +0x2c4c
    char pad2c50[0x2ca8 - 0x2c50];
    uint32_t m2ca8;
    char pad2cac[4];

    BigObj_s2a490();                       // 0xf2e7d0
    ~BigObj_s2a490();                      // 0xdfef70
    void CopyFrom(const BigObj_s2a490& o); // 0xdffa30
    void Init2c470();   // 0xf2c470
    void Init26230();   // 0xf26230
    bool check();   // 0xf2b340
    void Init27d80();   // 0xf27d80
    void GatherObjects(void* outVec, uint32_t type, int a);   // 0xf2b040
    int NumActions() { return (int)((char*)actions.mpEnd - (char*)actions.mpBegin) / 0x534; }
};

template<int N> inline void ScratchSlots() { uint32_t s[N]; }
struct G534 {
    void Call(uint32_t a, uint32_t b);   // 0xddddf0
};
extern G534 g15b0534;   extern uint32_t g15b0530;
struct LogVec {
    void erase(void* b, void* e);   // 0xe25bd0
    void* mpBegin;
    void* mpEnd;
};
extern LogVec g16065d8;
extern uint32_t g16065ec, g16065f0;
extern IRef* g16065fc;
struct G15ad328 {
    void Init();   // 0xf03290
};
extern G15ad328 g15ad328;
struct G16c7c08 {
    void Init();   // 0xf02670
};
extern G16c7c08 g16c7c08;
extern V3u g16c87f8;
extern V4u g15b0398;
extern uint32_t g15b03a8;

} // namespace ns_f447f0

namespace ns_f42a50b {
struct FmStr { void* mpBegin; void* mpEnd; void* mpCapacity; void Destroy(void*, void*); };
} using namespace ::ns_f42a50b; struct ControlDrawable {
    int32_t m00, m04, m08, m0C; FmStr mStr; int32_t m1C, m20;
    ControlDrawable* Build(int32_t, int32_t, int32_t);
    void Construct(const ControlDrawable&);
    void Destroy();
}; namespace ns_f42a50b { using ::ControlDrawable;
} namespace eastl { using namespace ::ns_f42a50b; struct FmEntryVec {
    ControlDrawable* mpBegin; ControlDrawable* mpEnd; ControlDrawable* mpCapacity;
    void DoInsertValue(ControlDrawable *, ControlDrawable const &); void Destroy();
}; } namespace ns_f42a50b { using ::eastl::FmEntryVec;
static void fm_push(FmEntryVec* v, int32_t a, int32_t b, int32_t c) {
    ControlDrawable tmp; ControlDrawable* e = tmp.Build(a, b, c);
    if (v->mpEnd < v->mpCapacity) { ControlDrawable* p = v->mpEnd++; if (p) p->Construct(*e); }
    else v->DoInsertValue(v->mpEnd, *(const ns_f42a50b::ControlDrawable*)e);
    tmp.Destroy();
}
}

namespace ns_f42a50b {
typedef SP::FunctionalMatch::ConstraintNode FilterNode;
typedef SP::FunctionalMatch::Constraint_s0055_80e0 FilterValue;
typedef mig_s004e2f20::eastl::CVec FilterStorage;

struct FilterChildren {
    FilterStorage::Element* begin;
    FilterStorage::Element* end;
    FilterStorage::Element* capacity;
    unsigned allocator[2];

    __forceinline void Clear() {
        reinterpret_cast<FilterStorage*>(this)->DoDestroyValues(begin, end);
        if (begin && ((int*)begin)[-1])
            operator delete[](begin);
    }
};

struct TerrainFilterList {
    FilterNode* begin;
    FilterNode* end;
    FilterNode* capacity;
    unsigned allocator[2];
    TerrainFilterList() : begin(0), end(0), capacity(0) {}

    __forceinline void Append(const FilterNode& value) {
        if (end < capacity) {
            FilterNode* dst = end++;
            if (dst)
                new (dst) FilterNode(value);
        } else {
            reinterpret_cast<FilterStorage*>(this)->DoInsertValue(
                (FilterStorage::Element*)end, (const FilterStorage::Element&)value);
        }
    }

    __forceinline void Add(unsigned property, int value) {
        // The two fixed filters inline the destruction of the child vector at +0x10.
        struct FilterStorageBuffer {
            unsigned fields[4];
            FilterChildren children;
        } storage;
        Append(*new (&storage) FilterValue(property, SP::FunctionalMatch::kEquals_s0055_80e0, value));
        storage.children.Clear();
    }
};

struct TerrainFilters : TerrainFilterList {
    ~TerrainFilters() {
        // The existing declaration is cdecl, but this call passes the vector in ECX.
        ((void (__thiscall*)(void*))ConstraintVectorDestroy)(this);
    }
};

// The same vector, with the destructor visible.
struct TemplateFilters : TerrainFilterList {
    ~TemplateFilters() {
        reinterpret_cast<FilterStorage*>(this)->DoDestroyValues((FilterStorage::Element*)begin, (FilterStorage::Element*)end);
        if (begin && ((int*)begin)[-1])
            operator delete[](begin);
        begin = end = capacity = 0;
    }
};

struct TemplateMatches {
    FmTriple* begin;
    FmTriple* end;
    FmTriple* capacity;
    unsigned allocator[2];

    TemplateMatches() : begin(0), end(0), capacity(0) {}
    ~TemplateMatches() {
        if (begin && ((int*)begin)[-1])
            operator delete[](begin);
    }
};

struct TemplateQuery {
    struct Methods {
        void* reserved[12];
        bool (__thiscall* Find)(TemplateQuery*, TemplateMatches*, int, TerrainFilterList*);
    };
    const Methods* methods;
};

} // namespace ns_f42a50b

namespace ns_f447f0 {
// @ 0x00f43010
static __declspec(noinline) V3u* F43010(V3u* __restrict out)
{
    TemplateFilters filters;
    filters.Add(0x02dc9d1e, 0x4178b8e8);
    filters.Add(0x54a32960, 1);
    filters.Add(0x03cc89b1, 0x913b23be);
    TemplateMatches matches;
    TemplateQuery* const db = static_cast<TemplateQuery*>(::SP::ObjectTemplateDB_0067cb40());
    if (db->methods->Find(db, &matches, 1, &filters) && matches.begin != matches.end) {
        *out = *(const V3u*)matches.begin;
        return out;
    }
    out->x = 0;
    out->y = 0;
    out->z = 0;
    return out;
}

float __cdecl F_eed280(V3u* v, int n);        // 0xeed280
void operator delete(void* p);   // 0xf47380

extern const uint32_t g148d35c[3];   // 0x148d35c

void F_6ad010(EditorObject* m);       // 0x6ad010
uint32_t F_10c7aa0();                  // 0x10c7aa0
IDGen* IDGenerator();                  // 0x67de60
void MakeFileNameValid(const wchar_t* src, wchar_t* dst, int mode);   // 0x931250
void Replace(wchar_t* b, wchar_t* e, const wchar_t& oldv, const wchar_t& newv);   // 0x63eda0
typedef void (__cdecl* BuildPathsFn)(ResourceKey* key, struct EStr16* out, IResMan* mgr, void* area, const wchar_t* name);
extern BuildPathsFn const BuildPaths;   // 0x154c468

struct SingA {
    void m781d0();   // 0xb781d0
    void m79aa0();   // 0xb79aa0
};
} struct PlanetWatcher {
    void m5a390();   // 0xb5a390
    void Update();   // 0xb515e0
}; namespace ns_f447f0 { using ::PlanetWatcher;
struct Obj37be0 { void Init37be0(); };
struct G7aa4 { char pad[0x18]; Obj37be0* p; };
extern G7aa4* g16c7aa4;
extern const char k13ec468[];

struct FStr {   // eastl fixed string header: begin, end, capacity, +1 dword
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCap; uint32_t pad;
    bool empty() const { return mpBegin == mpEnd; }
    void append(const wchar_t* s);   // 0x5c3d90
};

struct CamObj {
    const V3u& GetAnchorDirection();   // 0xb10260
    const V4u& GetRotation();      // 0x644a70
    float GetDistance();           // 0xc37540
};
struct Obj1 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual IRecord* GetHost();   // 0x38
};
struct AppX {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual Obj1* Get50();
};

struct ImgData { void* handle; uint32_t flags; };
struct ImgRef {
    ImgData* p;
    void GetImageResource(void* r);   // 0x576650
};
struct ImgMan {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void* LoadImage(ResourceKey k, int zero);   // 0x1c
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void Register(ImgData* d);                  // 0x34
};
ImgMan* GetImgMan();   // 0x67dd60
} namespace SP { namespace Thumbnail { using namespace ::ns_f447f0; struct cImportExport_s005f_a8d0 {
    bool CreateExportThumb(void* r, void* img, void* area, int a, int b);   // 0x5fa8d0
    bool RemoveExportThumb(EA::ResourceMan::ResourceKey const &k);   // 0x5faec0
}; }} namespace ns_f447f0 { using ::SP::Thumbnail::cImportExport_s005f_a8d0;
cImportExport_s005f_a8d0* GetThumbMgr();   // 0x5f7930
struct ObjTemplateDB {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29();
    virtual void Invalidate(ResourceKey* k, int z);     // 0x78
};
ObjTemplateDB* GetObjectTemplateDB();   // 0x67cb40
cSPUICursorManager* GetLayoutCollection();    // 0x67cab0

struct ScenarioObj8 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(uint32_t id);
    ISink sink;                 // +0x04
    BigObj_s2a490* mpManager;// +0x10
    uint8_t f14;
    char pad15[3];
    uint32_t m18;               // +0x18
    uint8_t m1c;                // +0x1c
    char pad1d[0x38 - 0x1d];
    ImgRef imgRef;              // +0x38
    char pad3c[0x4c - 0x3c];
    FStr nameStr;               // +0x4c
    FStr descStr;               // +0x5c
    FStr tagStr;                // +0x6c
    uint32_t m7c;
    uint32_t m80;
    uint8_t m84, m85;
    char pad86[0xd0 - 0x86];
    ScenarioEconomy* mpEconomy; // +0xd0
    EA::Messaging::Server* mpMsgServer;    // +0xd4
    ScenarioObj8* mpListener;   // +0xd8
    const uint32_t* mpIds;      // +0xdc
    uint32_t mnIds;             // +0xe0
    uint32_t mdummy;            // +0xe4

    bool f447f0(char flag);
    int  f44a40(int idx);
    bool f44bf0(void* msg);
    void f44dd0();
    char f44fe0();
    void F3c420(); void F3d210(); void F41300(); void F3cf10(int a);
    void F3d3e0(const wchar_t* n, const ResourceKey* k, const EStr16* s);   // 0xf3d3e0
    void F3d5d0(const wchar_t* n, const ResourceKey* k, const EStr16* s);   // 0xf3d5d0
};

// @ 0x00f447f0
bool ScenarioObj8::f447f0(char flag)
{
    g15b0534.Call(0x55c0377, g15b0530);

    BigObj_s2a490* res = new("Simulator/cScenarioResource", 0, 0, 0, 0) BigObj_s2a490();
    BigObj_s2a490* old = mpManager;
    if (res != old) {
        if (res) res->AddRef();
        mpManager = res;
        if (old) old->Release();
    }

    ScenarioEconomy* eco = new("Simulator/cScenarioEconomy", 0, 0, 0, 0) ScenarioEconomy();
    ScenarioEconomy* oldEco = mpEconomy;
    if (eco != oldEco) {
        if (eco) eco->mnRefCount++;
        mpEconomy = eco;
        if (oldEco)
            oldEco->Release();
    }
    f14 = 0;
    g16065ec = 0;
    g16065d8.erase(g16065d8.mpBegin, g16065d8.mpEnd);
    g16065f0++;
    g_bEditorMode = 1;
    if (g16065fc) {
        IRef* p = g16065fc;
        g16065fc = 0;
        p->Release();
    }
    g15ad328.Init();
    g16c7c08.Init();
    F3c420();
    if (flag) {
        BigObj_s2a490* r = mpManager;
        V3u found;
        r->pos = *F43010(&found);
        r = mpManager;
        r->pos2 = g16c87f8;
        r = mpManager;
        r->rot = g15b0398;
        r = mpManager;
        r->scale = F_eed280(&r->pos, 0);
        mpManager->actions.Init446f0();
        m80 = g16065f0;
        m84 = 0;
        m85 = 0;
    }
    EA::Messaging::Server* ms = SP::MessageServer();
    mpMsgServer = ms;
    mpListener = this;
    mpIds = g148d35c;
    mnIds = 3;
    mdummy = 0;
    if (ms) {
        for (uint32_t i = 0; i < 0xc; i += 4) {
            ms->AddHandler((EA::Messaging::IHandler *)this, *(const uint32_t*)((const char*)g148d35c + i));
        }
    }
    return true;
}

// @ 0x00f44a40
// Inserts an action at index idx (1..7), growing every per-action vector in the scenario by one slot.
int ScenarioObj8::f44a40(int idx)
{
    const int count = mpManager->NumActions();
    if ((uint32_t)(count - 1) > 6 || idx <= 0 || idx > mpManager->NumActions())
        return -1;
    Action* const first = mpManager->actions.mpBegin;
    BigObj_s2a490* const manager = mpManager;
    manager->actions.Insert(first + idx, &(const Action&)Action());

    for (PerActionBlock* block = mpManager->blocksBegin, * const end = mpManager->blocksEnd; block != end; ++block) {
        block->vec.set_capacity(count + 1);
        block->vec.Copy(block->vec.mpBegin + idx * 0x4e0, block->vec.mpBegin + idx * 0x4e0 - 0x4e0);
    }
    ns_f40d00::SurfaceNodeIterator it(mpManager->nodes.begin());
    for (ns_f40d00::SurfaceNode* const end = mpManager->nodes.end(); end != it.m_current; it.Next()) {
        Vec34& layouts = *(Vec34*)&it.m_current->m_pLayouts;
        layouts.set_capacity(count + 1);
        layouts.Copy(layouts.mpBegin + idx * 0x34, layouts.mpBegin + idx * 0x34 - 0x34);
    }
    return idx;
}

struct TagStr16 : EStr16 {   // the same string, with its capacity set in the body
    TagStr16() : EStr16(gEmptyString16) { mpCapacity = gEmptyString16 + 1; }
};
struct TagMsg { uint32_t name; uint32_t pad; uint32_t group; };
// @ 0x00f44bf0
// Applies a scenario tag/asset message: resolves the record, pushes name/tags to the sink and loads the scenario.
bool ScenarioObj8::f44bf0(void* vmsg)
{
    const TagMsg* const msg = (const TagMsg*)vmsg;
    bool result = false;
    if (msg->group == g15b03a8 && msg->name != 0) {
        bool ok = false;
        ResourceKey key;
        key.instance = msg->name; key.type = 0x30bdee3; key.group = msg->group;
        EA::AutoRefCount<IRecord> rec;
        ((IResMan*)SP::ResourceManager())->GetResource(&key, rec.AsPPTypeParam(), 0, 0, 0, 0);
        EA::AutoRefCount<EditorObject> meta(rec ? (EditorObject*)rec->QueryInterface(0x30bdee3) : 0);
        if (meta) {
            sink.s0((const void*)meta->GetField78());
            sink.s2(meta->F_5508c0());
            TagStr16 tags;
            meta->GetTagsString(&tags);
            sink.s4(tags.mpBegin);
        }
        ResourceKey key2;
        key2.instance = msg->name; key2.type = 0x366a930d; key2.group = msg->group;
        EA::AutoRefCount<IRecord> record;
        ((IResMan*)SP::ResourceManager())->GetResource(&key2, record.AsPPTypeParam(), 0, 0, 0, 0);
        if (record) {
            IRef* const source = record->QueryInterface(0xe742574a);
            if (source) {
                mpManager->CopyFrom(*(BigObj_s2a490*)source);
                v3(mpManager->m78);
                ok = true;
            }
        }
        result = ok;
    }
    return result;
}

// @ 0x00f44dd0
// Reinitializes the scenario state to defaults and re-announces it.
void ScenarioObj8::f44dd0()
{
    BigObj_s2a490* m = mpManager;
    m->CopyFrom(BigObj_s2a490());

    BigObj_s2a490* r = mpManager;
    V3u found;
    r->pos = *F43010(&found);
    r = mpManager;
    r->pos2 = g16c87f8;
    r = mpManager;
    r->rot = g15b0398;
    r = mpManager;
    r->scale = F_eed280(&r->pos, 0);
    mpManager->actions.Init446f0();
    F41300();
    F3c420();
    F3cf10(0);
    sink.s0(k13ec468);
    sink.s2(k13ec468);
    sink.s4((const wchar_t*)k13ec468);
    v3(0x20790816);
    g16c7aa4->p->Init37be0();
    SP::MessageServer()->MessageSend(0x72bdb11, 0, 0);
    SP::MessageServer()->MessageSend(0x86a4609d, (void*)1, 0);
    SP::MessageServer()->MessageSend(0x7e1e46d, 0, 0);
    ((ns_f447f0::SingA*)::SP::ObstacleManager())->m781d0();
    ((ns_f447f0::PlanetWatcher*)::SP::GonzagoPhysics())->m5a390();
    ((ns_f447f0::PlanetWatcher*)::SP::GonzagoPhysics())->Update();
    ((ns_f447f0::SingA*)::SP::ObstacleManager())->m79aa0();
    g16065ec = 0;
    g16065d8.erase(g16065d8.mpBegin, g16065d8.mpEnd);
    g16065f0++;
    g_bEditorMode = 1;
    if (g16065fc) {
        IRef* p = g16065fc;
        g16065fc = 0;
        p->Release();
    }
    GlobalMwVector_Clear();
    m80 = g16065f0;
    m84 = 0;
    m85 = 0;
}

struct PtrVec {
    void** mpBegin; void** mpEnd; void** mpCap; uint32_t mAllocator[2];
    PtrVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~PtrVec() {
        if (mpBegin && ((int*)mpBegin)[-1]) {
            delete[] mpBegin;
        }
    }
};

// The raster handle of an image, registered first when it is not loaded yet.
static __forceinline void* LoadedHandle(ImgRef image)
{
    if (!(image.p->flags & 1))
        GetImgMan()->Register(image.p);
    return image.p->handle;
}

// @ 0x00f44fe0
// Saves the current scenario: builds the file name, writes the .scenario / thumbnail records and
// announces the result.  Returns true on success.
char ScenarioObj8::f44fe0()
{
    bool ok = false;
    IResMan* mgr = (ns_f447f0::IResMan *)SP::ResourceManager();
    void* area = SP_GetSaveArea(0x86ca01c9);
    if (mgr && area) {
        ResourceKey key = {0, 0, 0};
        ResourceKey oldkey = {0, 0, 0};
        IDGenerator()->MakeKey(&key, 0x366a930d, g15b03a8);
        oldkey = mpManager->key;
        mpManager->key = key;

        if (nameStr.empty())
            nameStr.append(L"Temporary name");
        wchar_t buf[256];
        MakeFileNameValid(nameStr.mpBegin, buf, 4);
        EStrA name2(buf);
        Replace(name2.mpBegin, name2.mpEnd, L'!', L'_');
        EStr16 str;
        BuildPaths(&key, &str, mgr, area, name2.mpBegin);
        mgr->SetPath(&key, str.mpBegin);
        ResourceKey k3 = key;
        k3.type = 0x30bdee3;
        BuildPaths(&k3, &str, mgr, area, name2.mpBegin);
        mgr->SetPath(&k3, str.mpBegin);
        ResourceKey k4 = key;
        k4.type = 0x2f7d0004;
        BuildPaths(&k4, &str, mgr, area, name2.mpBegin);
        mgr->SetPath(&k4, str.mpBegin);
        F3d210();
        F3d3e0(name2.mpBegin, &key, &str);
        F3d5d0(name2.mpBegin, &key, &str);

        CamObj* cam = 0;
        IRecord* host = ((ns_f447f0::AppX*)::SP::App())->Get50()->GetHost();
        if (host) {
            cam = (CamObj*)host->QueryInterface(0x11966ed);
            if (cam) {
                BigObj_s2a490* r = mpManager;
                const V3u& anchor = cam->GetAnchorDirection();
                r->camAnchor.x = anchor.x;
                r->camAnchor.y = anchor.y;
                r->camAnchor.z = anchor.z;
                r = mpManager;
                const V4u& rotation = cam->GetRotation();
                r->camRot.x = rotation.x;
                r->camRot.y = rotation.y;
                r->camRot.z = rotation.z;
                r->camRot.w = rotation.w;
                r = mpManager;
                r->camFloat = cam->GetDistance();
            }
        }
        PtrVec objs;
        mpManager->GatherObjects(&objs, 0x30f0f, 0);
        for (uint32_t i = 0; i < (uint32_t)(objs.mpEnd - objs.mpBegin); i++) {
            ((uint8_t*)objs.mpBegin[i])[0x1c] = 0;
        }

        BigObj_s2a490* r = new("Simulator/cScenarioResource", 0, 0, 0, 0) BigObj_s2a490();
        if (r) r->AddRef();
        r->CopyFrom(*mpManager);
        r->m2ca8 = F_10c7aa0();
        r->key = key;
        r->Init2c470();
        r->Init26230();
        r->check();
        r->Init27d80();
        r->m78 = m7c;
        r->m2c2c = 0;

        EditorObject* meta = new("Simulator", 0, 0, 0, 0) EditorObject();
        if (meta) meta->AddRef();
        meta->SetLocalMetadata(&key, nameStr.mpBegin, descStr.mpBegin, tagStr.mpBegin, &oldkey, 0);
        SP::ResourceManager()->WriteResource((EA::ResourceMan::Resource *)meta, 0, (EA::ResourceMan::Database *)area, 0, 0);
        F_6ad010(meta);
        ok = SP::ResourceManager()->WriteResource((EA::ResourceMan::Resource *)r, 0, (EA::ResourceMan::Database *)area, 0, 0)
            && SP::ResourceManager()->CacheResource((EA::ResourceMan::Resource *)r, 1);
        if (GetThumbMgr()->CreateExportThumb(r, LoadedHandle(imgRef), area, 0, 1)) {
            SP::MessageServer()->MessageSend(0xca665fa7, &key, 0);
        } else {
            ok = false;
        }
        ImgMan* im = GetImgMan();
        void* ih = im->LoadImage(r->key, 0);
        imgRef.GetImageResource(ih);
        if (!m1c) {
            ResourceKey rm = oldkey;
            GetThumbMgr()->RemoveExportThumb(*(const EA::ResourceMan::ResourceKey*)&rm);
            GetObjectTemplateDB()->Invalidate(&rm, 0);
        }
        if (meta) meta->Release();
        r->Release();
    }
    SP_SomethingAllSaveAreas();
    m18 = 0;
    GetLayoutCollection()->Hide();
    if (ok) {
        m80 = g16065f0;
        m84 = 0;
        m85 = 0;
        ResourceKey k;
        const BigObj_s2a490* const r = mpManager;
        k.instance = r->key.instance;
        k.type = r->key.type;
        k.group = r->key.group;
        SP::MessageServer()->MessageSend(0xfd7a08d0, &k, 0);
    }
    return ok;
}

} // namespace ns_f447f0

// globals referenced by the s00f455e0 scenario functions (declared at global scope so they link to retail addresses)
extern uint32_t g16c87f8, g16c87fc, g16c8800;
extern uint32_t g16065ec;
namespace ns_f455e0 { struct IFace; struct Holder; struct Reg; }
extern ns_f455e0::IFace* g16065fc;
extern ns_f455e0::Reg g16065d8;
struct Reg15_s00f455e0 { void FUN_00efc6c0(uint32_t id); };
extern Reg15_s00f455e0 g15ad328;

namespace ns_f455e0 {

struct IRef { virtual void AddRef(); virtual void Release(); };
struct RefPtr { IRef* p; void assign(IRef* o); };
struct Flagged { uint32_t m0; uint32_t m4; char pad8[0x54]; uint8_t m5c; };
struct InfoBase {
    virtual void iv0(); virtual void iv1(); virtual void iv2(); virtual void iv3(); virtual void iv4();
    virtual void iv5(); virtual void iv6(); virtual void iv7(); virtual void iv8(); virtual void iv9();
    virtual void iv10(); virtual void iv11(); virtual void iv12(); virtual void iv13(); virtual void iv14();
    virtual void iv15(); virtual void iv16(); virtual void iv17(); virtual void iv18(); virtual void iv19();
    virtual void iv20(); virtual void iv21(); virtual void iv22(); virtual void iv23(); virtual void iv24();
    virtual void iv25(); virtual void iv26(); virtual void iv27(); virtual void iv28(); virtual void iv29();
    virtual void iv30(); virtual void iv31(); virtual void iv32(); virtual void iv33(); virtual void iv34();
    virtual void iv35(); virtual void iv36(); virtual void iv37(); virtual void iv38(); virtual void iv39();
    virtual void iv40(); virtual void iv41(); virtual void iv42();
    virtual Flagged* GetFlagged();
    char pad04[0x4c];
    uint32_t mFlags;
    char pad54[0x1a];
    uint8_t m6e;
    char pad6f[9];
    uint8_t m78;
};
struct TypeA { char pad[0xb63]; uint8_t b63; char pad2[0xe78 - 0xb64]; uint8_t e78; };
struct TypeC { char pad[0xe68]; uint8_t e68; };
struct Obj : IRef {
    virtual void v2(); virtual void* QueryInterface(uint32_t id);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool IsX();
};
struct Elem { uint8_t b0; char b1; uint8_t b2; char pad3[0x4bc - 3]; int f4bc, f4c0, f4c4; char pad4c8[0x4e0 - 0x4c8]; };
struct SlotSub70 { void FUN_00f438f0(uint32_t n, void* tmp); };
} using namespace ::ns_f455e0; struct Slot {
    int mId; char pad04[0x2c - 4]; int mKind1; char pad30[0x50 - 0x30]; int mKind2;
    char pad54[0x70 - 0x54]; Elem* mElems; uint32_t m74; Elem* mVecBegin; Elem* mVecEnd;
    char pad80[0x2790 - 0x80]; char sub2790[0x27e8 - 0x2790];
    bool FUN_00f25ed0(); bool FUN_00f25360(); Slot *FUN_00dfee80(Slot *p);
}; namespace ns_f455e0 { using ::Slot;
struct PoolNode { uint32_t mFlags; uint32_t mId; char pad08[0x228 - 8]; uint32_t mBits; uint32_t mKey; char pad230[8]; };
struct Pool { char* mBase; char* mEnd; char pad08[0xc]; uint32_t mCount; void FUN_00f410f0(uint32_t key); uint32_t IndexOf(void* node); };
struct SlotVec { Slot* b; Slot* e; char pad08[0xc]; uint8_t mFlag; char pad15[3]; int mNextId; Slot *Find(int *id); };
struct State {
    char pad00[0x68]; int a68, a6c, a70, a74; char pad78[0x150 - 0x78];
    float f150, f154, f158, f15c; char pad160[0x23c - 0x160]; char* m23c; char* m240;
    char pad244[0x2bf4 - 0x244]; SlotVec slots; Pool pool;
};
struct MsgServer { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Post(uint32_t id, uint32_t a, int b); };
struct HashNode { uint32_t key; uint32_t val; HashNode* next; };
struct Vec3W { uint32_t* p; uint32_t b, c; };
struct Scenario9;
struct S2790 { void FUN_00f280f0(); };
struct NounMgr { uint32_t GetAvatar(); };
MsgServer* __cdecl GetServer();
void __cdecl operator_delete__(void*);
struct Big { void M_b52020(void* p); };
void __cdecl FUN_00eef570(uint32_t v, Vec3W* out);
} void __cdecl f_00eec940(int **v, int x); namespace ns_f455e0 { using ::f_00eec940;
void __cdecl FUN_00eef4b0(Vec3W* v);
// 0x00ed29b0, a visible body: the caller 0x00f455e0 needs cl to see it.
inline __declspec(noinline) Slot* __cdecl FUN_00ed29b0(Slot* first, Slot* last, int* id, uint8_t)
{
    int count = (int)(last - first);
    while (count > 0) {
        Slot* it = first;
        const int half = count >> 1;
        it += half;
        if (it->mId < *id) { first = ++it; count -= half + 1; } else { count = half; }
    }
    return first;
}
void __cdecl FUN_00dff2f0(Slot* a, Slot* b, Slot* c);
InfoBase* __cdecl FUN_00b18e00(Obj* o);
} void *__cdecl f_00eec0d0(void *pId); namespace ns_f455e0 { using ::f_00eec0d0;
Obj* __cdecl FUN_00f3fa20(Scenario9* self, Slot* slot, int idx);
} void __cdecl FUN_00f20d80(IdObj *p); namespace ns_f455e0 { using ::FUN_00f20d80;
void __cdecl FUN_00f42a50(void* b, int param);
// The index of each placed object in the pool.
struct ObjectIndexMap : eastl::hash_map<Obj*, uint32_t> {
    struct iterator {
        node_type* mpNode;
        node_type** mpBucket;
        iterator() {}
        iterator(node_type* node, node_type** bucket) : mpNode(node), mpBucket(bucket) {}
    };
    struct insert_return { iterator first; bool second; };
    struct unique_keys { bool mValue; };
    // 0x00645ed0, out of line.
    __declspec(noinline) iterator find(Obj* const& key)
    {
        node_type** const bucket = mpBucketArray + (uint32_t)key % mnBucketCount;
        for (node_type* node = *bucket; node; node = node->mpNext)
            if (node->mValue.first == key) return iterator(node, bucket);
        return iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount);
    }
    insert_return FUN_00b41b90(const value_type& value, unique_keys);   // hashtable::DoInsertValue
    // 0x00b474c0, a visible body: cl then knows that the map does not keep the key's address.
    __declspec(noinline) uint32_t& operator[](Obj* const& key)
    {
        const iterator it = find(key);
        if (it.mpNode == mpBucketArray[mnBucketCount]) {
            const value_type value = { key, 0 };
            unique_keys unique; unique.mValue = false;
            return FUN_00b41b90(value, unique).first.mpNode->mValue.second;
        }
        return it.mpNode->mValue.second;
    }
};
struct HashB { char pad00[4]; RefPtr* FUN_00b6ff20(uint32_t* key); };
struct TmpB { uint32_t d[0x138]; void FUN_00f2d680(); void FUN_00dfbba0(); };
} struct BlobE90 { uint32_t d[0x9f8]; void* FUN_00f2d260(); void FUN_00dfce90(); }; namespace ns_f455e0 { using ::BlobE90;
struct SimRefObject : IRef { char pad[0x2cb0 - 4]; SimRefObject(); void FUN_00dffa30(State* s); };
struct Holder { char pad[0x14]; SimRefObject* mpRef; };
struct IFace : IRef { virtual void v2(); virtual Holder* Query(uint32_t id); };
struct Reg { IFace* FUN_00f31ee0(); void FUN_00f342d0(Holder* h); };
struct ScnObj : IFace { char pad[0x14]; ScnObj(Scenario9* s, SimRefObject* r, int z); };

struct Scenario9 {
    char pad00[0x10]; State* mpManager; char pad14[0x18 - 0x14]; int mField18;
    char pad1c[0x2c - 0x1c]; char mField2C; char pad2d[0x3c - 0x2d];
    int mField3C, mField40, mField44, mField48; char pad4c[0x8c - 0x4c];
    uint32_t* mpAvatarId; ObjectIndexMap mTabA; HashB mTabB;
    HashNode** mBuckets; uint32_t mBucketCount;
    void Sub_00f41300(); void Sub_00f3cf10(int); bool f44fe0();
    void FUN_00f3bc20(uint32_t id); void FUN_00f3fd90(uint32_t* pId);
    void FUN_00f414b0(); void FUN_00f427c0(); void FUN_00f43af0(int id, int p);
    void FUN_00f3da90(char *pId, void *z); void FUN_00f3c610(Obj* o);
    void *FUN_00f3d780(int pId); void FUN_00f43420(float* a, float* b);
    void f45c30(int mode, int idx, bool c4, bool c5);
    void SwitchAct(int mode, int ia, int ib, char c4, bool c5);
    void f455e0(uint32_t id); void f45970(); void f45a80(); bool f45b50();
    void f45fd0(int a, int b, char c); void f46410(int a, int b, int c); int f46450(int a);
};

static inline PoolNode* PoolStart(State* s)
{
    if (s->pool.mCount < 0x3fffffff)
        return (PoolNode*)s->pool.mBase + s->pool.mCount;
    return (PoolNode*)s->pool.mEnd;
}

// @ 0x00f45fd0
void Scenario9::f45fd0(int a, int b, char c)
{
    if (c == 0)
        Sub_00f41300();
    f45c30(a, b, true, true);
    ((SP::cGameNounManager*)SP::NounManager())->OnIdle();
    f45c30(a, b, false, false);
}

// @ 0x00f46410
void Scenario9::f46410(int a, int b, int c)
{
    SwitchAct(a, b, c, 1, 1);
    ((SP::cGameNounManager*)SP::NounManager())->OnIdle();
    SwitchAct(a, b, c, 0, 0);
}

struct ElemVector { Elem* mpBegin; Elem* mpEnd; };
struct SlotRange {
    Slot* first; Slot* second;
    SlotRange(Slot* a, Slot* b) : first(a), second(b) {}
};
static __forceinline SlotRange EqualRange(const SlotVec& slots, const int& id)
{
    Slot* const it = FUN_00ed29b0(slots.b, slots.e, (int*)&id, slots.mFlag);
    if (it == slots.e || id < it->mId) return SlotRange(it, it);
    return SlotRange(it, it + 1);
}
static __forceinline Slot* FindSlot(const SlotVec& slots, const int& id)
{
    const SlotRange range(EqualRange(slots, id));
    if (range.first != range.second) return range.first;
    return slots.e;
}
struct NounHashIterator {
    HashNode* mpNode; HashNode** mpBucket;
    NounHashIterator(HashNode* node, HashNode** bucket) : mpNode(node), mpBucket(bucket) {}
    explicit NounHashIterator(HashNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
};
struct NounTable {
    int m_00; HashNode** mpBuckets; uint32_t mBucketCount;
    NounHashIterator end() const { return NounHashIterator(mpBuckets + mBucketCount); }
    static HashNode* FindNode(HashNode* node, const uint32_t& key)
    {
        for (; node; node = node->next)
            if (key == node->key) return node;
        return 0;
    }
    NounHashIterator find(const uint32_t& key) const
    {
        const uint32_t n = key % mBucketCount;
        HashNode* const node = FindNode(mpBuckets[n], key);
        return node ? NounHashIterator(node, mpBuckets + n) : NounHashIterator(mpBuckets + mBucketCount);
    }
};
struct NounList : Vec3W {
    uint32_t mAlloc[2];
    NounList() { p = 0; b = 0; c = 0; }
    ~NounList() { FUN_00eef4b0(this); if (p && p[-1] != 0) operator delete[](p); }
};
static __forceinline uint32_t FindNoun(Scenario9* self, const int* item)
{
    if ((const uint32_t*)item == self->mpAvatarId) return (uint32_t)((SP::cGameNounManager*)SP::NounManager())->GetAvatar();
    uint32_t result = 0;
    const NounHashIterator it(((const NounTable*)&self->mTabB)->find(((const PoolNode*)(item - 1))->mKey));
    if (self->mBuckets[self->mBucketCount] != it.mpNode) result = it.mpNode->val;
    return result;
}
static __forceinline void DestroyElems(Elem* first, Elem* last) { for (; first < last; ++first) ((Huge*)first)->Destroy(); }
static __forceinline void DestroySlot(Slot* slot)
{
    ((S2790*)slot->sub2790)->FUN_00f280f0();
    DestroyElems(slot->mVecBegin, slot->mVecEnd);
    if (slot->mVecBegin && ((int*)slot->mVecBegin)[-1] != 0) operator delete[](slot->mVecBegin);
}
static __forceinline void EraseSlot(SlotVec& slots, Slot* position)
{
    Slot* const next = position + 1;
    if (next < slots.e) FUN_00dff2f0(next, slots.e, position);
    --slots.e;
    DestroySlot(slots.e);
}
// @ 0x00f455e0
// Removes the action `id` from the scenario: its placed items, the links to it, its slot.
void Scenario9::f455e0(uint32_t id)
{
    Slot* const found = FindSlot(mpManager->slots, reinterpret_cast<const int&>(id));
    if (mpManager->slots.e == found) return;
    FUN_00f3bc20(id);
    Slot* slot = mpManager->slots.b;
    Slot* const last = mpManager->slots.e;
    if (slot != last) {
        // Two pointers side by side, as in retail: the slot and its act vector.
        ElemVector* acts = (ElemVector*)&slot->mVecBegin;
        do {
            for (uint32_t i = 0, n = acts->mpEnd - acts->mpBegin; i < n; ++i) {
                Elem& act = acts->mpBegin[i];
                if (act.f4bc == id) act.f4bc = -1;
                if (act.f4c0 == id) act.f4c0 = -1;
                if (act.f4c4 == id) act.f4c4 = -1;
            }
            ++slot;
            acts = (ElemVector*)((char*)acts + sizeof(Slot));
        } while (slot != last);
    }
    ns_f43a10::ItemIterator it((ns_f43a10::WorldItem*)PoolStart(mpManager));
    while ((ns_f43a10::WorldItem*)mpManager->pool.mEnd != it.m_current) {
        const ns_f43a10::ItemIterator previous(it);
        it.Next();
        int* const item = (int*)&previous.m_current->mField04;
        if (*item == id) {
            NounList nouns;
            FUN_00eef570(FindNoun(this, item), &nouns);
            const int itemId = *item;
            FUN_00f3fd90((uint32_t*)item);
            if (itemId == -2)
                *(ns_f447f0::V3u*)&mpManager->f150 = ns_f447f0::g16c87f8;
            else
                mpManager->pool.FUN_00f410f0(((ns_f40d00::NounItem*)item)->m_index);
            GetServer()->Post(0x7311ff7, itemId, 0);
            f_00eec940((int**)&nouns, 0);
        }
    }
    ns_f43a10::ActionRec* const record = (ns_f43a10::ActionRec*)&found->pad04[4];
    switch (record->mMode24) {
    case 0:
    case 1:
        ((Big*)SP::GonzagoPhysics())->M_b52020(record);
        break;
    case 2:
        ((Big*)SP::GonzagoPhysics())->M_b52020(&record->mSub28);
        break;
    }
    if (record->mMode48 == 2) ((Big*)SP::GonzagoPhysics())->M_b52020(&record->mSub50);
    EraseSlot(mpManager->slots, found);
    FUN_00f414b0();
    ::g15ad328.FUN_00efc6c0(id);
    FUN_00f427c0();
}

void Scenario9::f45970()
{
    if (!g_bEditorMode)
        return;
    Holder* h = 0;
    if (::g16065ec > 0) {
        IFace* r = ::g16065d8.FUN_00f31ee0();
        h = r ? r->Query(0x743bb11) : 0;
    }
    SimRefObject* ref = 0;
    if (h) {
        SimRefObject* r = h->mpRef;
        if (r) { r->AddRef(); ref = r; }
    } else {
        SimRefObject* r = new ("Simulator", 0, 0, 0, 0) SimRefObject();
        if (r) { r->AddRef(); ref = r; }
        ref->FUN_00dffa30(mpManager);
    }
    ScnObj* n = new ("Simulator", 0, 0, 0, 0) ScnObj(this, ref, 0);
    IFace* old = ::g16065fc;
    if (n != old) {
        if (n) n->AddRef();
        ::g16065fc = n;
        if (old) old->Release();
    }
    g_bEditorMode = 0;
    if (ref) ref->Release();
}

void Scenario9::f45a80()
{
    if (g_bEditorMode == 0 && ::g16065fc) {
        Holder* h = ::g16065fc->Query(0x743bb11);
        if (h) {
            SimRefObject* r = new ("Simulator", 0, 0, 0, 0) SimRefObject();
            SimRefObject* old = h->mpRef;
            if (r != old) {
                if (r) r->AddRef();
                h->mpRef = r;
                if (old) old->Release();
            }
            h->mpRef->FUN_00dffa30(mpManager);
            g_bEditorMode = 1;
            ::g16065d8.FUN_00f342d0(h);
            IFace* f = ::g16065fc;
            if (f) { ::g16065fc = 0; f->Release(); }
        }
    }
}

// @ 0x00f45b50
bool Scenario9::f45b50()
{
    switch (mField18) {
    case 1: {
        if (mField2C == 0)
            return false;
        State* s = mpManager;
        uint8_t dl = 0;
        if (s->a68 == 1 && mField3C == 0) s->a68 = 0;
        s = mpManager;
        if (s->a68 != 3) dl = 1;
        if (s->a6c == 1 && mField40 == 0) s->a6c = dl ? 3 : 0;
        s = mpManager;
        if (s->a6c != 3) dl = 1;
        if (s->a70 == 1 && mField44 == 0) s->a70 = dl ? 3 : 0;
        s = mpManager;
        if (s->a70 != 3) dl = 1;
        if (s->a74 == 1 && mField48 == 0) s->a74 = dl ? 3 : 0;
        int i = 0;
        int* p = &mpManager->a68;
        do {
            if (*p == 0) { mField18 = 2; Sub_00f3cf10(1); return false; }
            ++i; ++p;
        } while (i < 4);
        return f44fe0();
    }
    case 2:
        if (mField2C != 0)
            return f44fe0();
        break;
    }
    return false;
}

static __forceinline bool IsHidden(const InfoBase* info) { return (info->mFlags & 0x2000) != 0x2000; }
static __forceinline bool HasBit(uint32_t bits, int n) { return ((bits >> n) & 1) != 0; }
struct ScenarioPoint { float x, y, z; };
static __forceinline bool operator!=(const ScenarioPoint& a, const ScenarioPoint& b) { return a.x != b.x || a.y != b.y || a.z != b.z; }
// Makes the placed object of `item` and enters it in both tables. `noun` is an out parameter, as in RegisterVariant below.
static __forceinline void PlaceNoun(Scenario9* self, ns_f40d00::NounItem* item, PoolNode* node, Slot* slot, int idx, Obj*& noun)
{
    noun = (Obj*)ns_f40d00::FUN_00f3fa20(self, item, slot, idx);
    item->m_index = (int)(node - (PoolNode*)self->mpManager->pool.mBase);
    self->mTabA[noun] = item->m_index;
    RefPtr* const rp = self->mTabB.FUN_00b6ff20((uint32_t*)&item->m_index);
    IRef* const old = rp->p;
    if (noun != old) {
        if (noun) noun->AddRef();
        rp->p = noun;
        if (old) old->Release();
    }
}

// @ 0x00f45c30
void Scenario9::f45c30(int mode, int idx, bool c4, bool c5)
{
    const bool all = idx == -1;
    if (all) idx = 0;
    ns_f43a10::ItemIterator it((ns_f43a10::WorldItem*)PoolStart(mpManager));
    for (ns_f43a10::WorldItem* const end = (ns_f43a10::WorldItem*)mpManager->pool.mEnd; end != it.m_current; it.Next()) {
        PoolNode* const node = (PoolNode*)it.m_current;
        ns_f40d00::NounItem* const item = (ns_f40d00::NounItem*)&node->mId;
        State* const state = mpManager;
        Slot* const slot = state->slots.Find((int*)item);
        const uint8_t used = slot->mElems[idx].b0;
        if (mode == 1) {
            Obj* noun;
            if (c4) PlaceNoun(this, item, node, slot, idx, noun);
            else noun = (Obj*)f_00eec0d0(item);
            if (noun) {
                InfoBase* const info = FUN_00b18e00(noun);
                if (IsHidden(info) ^ c5) {
                    FUN_00f3da90((char*)item, 0);
                    if (!used) info->m78 = 1;
                    const uint32_t bits = item->m_flags;
                    if (HasBit(bits, 4) || HasBit(bits, 1) || HasBit(bits, 2)) {
                        InfoBase* const placed = FUN_00b18e00(noun);
                        placed->m6e = 1;
                        Flagged* const flagged = placed->GetFlagged();
                        if (flagged) { flagged->m4 |= 8; flagged->m5c = 1; }
                    }
                }
            }
        } else if (mode == 2) {
            if (used || all) {
                const uint32_t bits = item->m_flags;
                if (!(HasBit(bits, 4) || HasBit(bits, 1) || HasBit(bits, 2))) {
                    Obj* noun;
                    if (c4) PlaceNoun(this, item, node, slot, idx, noun);
                    else noun = (Obj*)f_00eec0d0(item);
                    if (noun) {
                        if (IsHidden(FUN_00b18e00(noun)) ^ c5) {
                            FUN_00f3da90((char*)item, 0);
                            FUN_00f3c610(noun);
                        }
                    }
                }
            }
        }
    }
    if (c4 && (const ScenarioPoint&)mpManager->f150 != (const ScenarioPoint&)::g16c87f8)
        FUN_00f43420(&mpManager->f150, &mpManager->f15c);
}

static __forceinline IdObj* GetPart(Obj* o)
{
    if (o) {
        char* const part = (char*)o->QueryInterface(0x175cdc9);
        if (part) return (IdObj*)(part + 0x34);
    }
    return 0;
}
// Makes the placed object of `node` and enters it in both tables. `o` is an out parameter: with a returned value
// cl keeps the copy in a block of its own and reloads the loop iterator there.
static __forceinline void RegisterVariant(Scenario9* self, PoolNode* node, Slot* slot, int idx, Obj*& o)
{
    ns_f40d00::NounItem* const item = (ns_f40d00::NounItem*)&node->mId;
    o = (Obj*)ns_f40d00::FUN_00f3fa20(self, item, slot, idx);
    Obj* key = o;
    // The same store twice is deliberate: cl merges the arms after register allocation (no code), but the split
    // block decides that `o` goes to ebx and &item->m_index to ebp.
    if (o)
        item->m_index = (int)(node - (PoolNode*)self->mpManager->pool.mBase);
    else
        item->m_index = (int)(node - (PoolNode*)self->mpManager->pool.mBase);
    self->mTabA[key] = item->m_index;
    RefPtr* const rp = self->mTabB.FUN_00b6ff20((uint32_t*)&item->m_index);
    IRef* const old = rp->p;
    if (o != old) {
        if (o) o->AddRef();
        rp->p = o;
        if (old) old->Release();
    }
}
// The same for the second place, where retail calls IndexOf and the assignment out of line.
static __forceinline Obj* RegisterVariantCall(Scenario9* self, PoolNode* node, Slot* slot, int idx)
{
    ns_f40d00::NounItem* const item = (ns_f40d00::NounItem*)&node->mId;
    Obj* const o = (Obj*)ns_f40d00::FUN_00f3fa20(self, item, slot, idx);
    Obj* key = o;
    item->m_index = self->mpManager->pool.IndexOf(node);
    self->mTabA[key] = item->m_index;
    self->mTabB.FUN_00b6ff20((uint32_t*)&item->m_index)->assign(o);
    return o;
}

// @ 0x00f46020
void Scenario9::SwitchAct(int mode, int ia, int ib, char c4, bool c5)
{
    ns_f43a10::ItemIterator it((ns_f43a10::WorldItem*)PoolStart(mpManager));
    for (ns_f43a10::WorldItem* const end = (ns_f43a10::WorldItem*)mpManager->pool.mEnd; end != it.m_current; it.Next()) {
        int* const pId = (int*)&it.m_current->mField04;
        State* const state = mpManager;
        Slot* const slot = state->slots.Find(pId);
        const uint8_t b0 = slot->mElems[ib].b0;
        const uint8_t a2 = slot->mElems[ia].b2;
        const uint8_t b2 = slot->mElems[ib].b2;
        if (slot->mElems[ia].b0 != b0) {
            switch (mode) {
            case 1:
                if (!c4) {
                    InfoBase* const info = FUN_00b18e00((Obj*)FUN_00f3d780((int)pId));
                    if (info) info->m78 = b0 == 0;
                }
                break;
            case 2:
                if (b0) {
                    Obj* o;
                    if (c4) RegisterVariant(this, (PoolNode*)it.m_current, slot, ib, o);
                    else o = (Obj*)FUN_00f3d780((int)pId);
                    if (o) {
                        if (IsHidden(FUN_00b18e00(o)) ^ c5) {
                            FUN_00f3da90((char*)pId, 0);
                            FUN_00f3c610(o);
                        }
                    }
                } else if (c4) {
                    if (slot->FUN_00f25ed0())
                        FUN_00f20d80(GetPart((Obj*)FUN_00f3d780((int)pId)));
                    FUN_00f3fd90((uint32_t*)pId);
                }
                break;
            }
        } else if (mode == 2 && b0) {
            Obj* o;
            if (!slot->FUN_00f25ed0() && ((b2 && slot->FUN_00f25360()) || (a2 && !b2 && !slot->FUN_00f25360()))) {
                o = (Obj*)FUN_00f3d780((int)pId);
                bool replace = true;
                if (o) {
                    TypeA* const creature = (TypeA*)o->QueryInterface(0xd0036e08);
                    if (!o->IsX() && (!creature || !creature->b63)) replace = false;
                    else if (creature && creature->e78 == 1) replace = false;
                }
                if (replace) {
                    if (c4) o = RegisterVariantCall(this, (PoolNode*)it.m_current, slot, ib);
                    if (o) {
                        if (IsHidden(FUN_00b18e00(o)) ^ c5) {
                            FUN_00f3da90((char*)pId, 0);
                            FUN_00f3c610(o);
                        }
                    }
                }
            } else {
                o = (Obj*)FUN_00f3d780((int)pId);
                if (!c4) FUN_00f3c610(o);
            }
            if (o) {
                TypeC* const q = (TypeC*)o->QueryInterface(0xce9f6639);
                if (q) q->e68 = 0;
            }
        }
    }
}

// @ 0x00f46450
int Scenario9::f46450(int param)
{
    int ret = -1;
    SlotVec& slots = mpManager->slots;
    if (slots.e - slots.b < 0x400)
    {
        int idv = mpManager->slots.mNextId;
        int id = idv;
        mpManager->slots.mNextId = idv + 1;
        State* s2 = mpManager;
        idv = id;
        Slot* ns = s2->slots.Find(&idv);
        BlobE90 a;
        ns->FUN_00dfee80((ns_f455e0::Slot *)a.FUN_00f2d260());
        a.FUN_00dfce90();
        FUN_00f43af0(id, param);
        TmpB b;
        b.FUN_00f2d680();
        FUN_00f42a50(&b, param);
        char** p23 = &mpManager->m23c;
        _ReadWriteBarrier();
        ((SlotSub70*)((char*)ns + 0x70))->FUN_00f438f0((p23[1] - p23[0]) / 0x534, &b);
        b.FUN_00dfbba0();
        ret = id;
    }
    return ret;
}

} // namespace ns_f455e0
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }


namespace ns_f46560 {

extern "C" char g_13eb394[];
extern "C" char FUN_00623f40[];
extern "C" char g_13eb938[];
extern "C" char g_13ec458[];
extern "C" char g_148d5c0[];
extern "C" char g_148d5c4[];
extern "C" char g_148d5d4[];
extern "C" char g_148d5dc[];
extern void* g_15b0544;
extern void* g_15b0548;

typedef void  (__thiscall* FnP)(void*);
typedef void  (__thiscall* FnPi)(void*, int);
typedef void  (__thiscall* FnP2i)(void*, int, int);
typedef void  (__thiscall* FnP3i)(void*, int, int, int);
typedef void  (__thiscall* FnPv)(void*, void*);
typedef char  (__thiscall* FnB)(void*);
typedef char  (__thiscall* FnB2i)(void*, int, int);
typedef void* (__thiscall* FnRetP)(void*);
typedef void* (__thiscall* FnRetP2)(void*, int, int);
typedef void* (__thiscall* FnRetP4)(void*, int, int, int, int);
static inline void* Vslot(void* o, int off) { return ((void**)(*(void**)o))[off / 4]; }
struct Key12 { int a; int b; int c; };
struct cSessionState {
    unsigned char mPad00[0xac]; Key12 mSelectedKey;
    unsigned char mPadB8[0xcc - 0xb8]; int mEditorId;
};
struct SpVector { void* mpBegin; void* mpEnd; void FUN_00e25bd0(void* first, void* last); };
extern void* g_15ad298;
extern SpVector g_16065d8;
extern void* g_16065ec;
extern int g_16065f0;
extern void* g_16065fc;
extern "C" int   FUN_00efc520();
extern "C" void* FUN_00b3d300();
extern "C" void* FUN_0067dcc0();
#define STR_FMT_I64U   ((const wchar_t*)0x0148d600)
#define STR_148d5f8    ((const wchar_t*)0x0148d5f8)
#define STR_13f01bc    ((const wchar_t*)0x013f01bc)
struct cXHTMLFrameSet_s00f46560 {
    void  FUN_00996cc0(void*);
    bool  FUN_009979f0(void*, unsigned int);
};
static cXHTMLFrameSet_s00f46560* FrameAt(void* base, int off) { return (cXHTMLFrameSet_s00f46560*)((char*)base + off); }
static inline void* SecondaryBase(void* o) { return o ? (char*)o + 4 : 0; }
} struct PropertyValue { bool *FUN_0041e920(); }; namespace ns_f46560 { using ::PropertyValue;
} struct cEditorInner {
    void FUN_00dffa30(int); void FUN_00f2b3d0(); void fn26330();
    unsigned char mPad00[0x238]; int mId238;
}; namespace ns_f46560 { using ::cEditorInner;
} struct cAtomicRefObject {   // the count sits at +0x08; a texture whose count drops to zero stays pooled
    char m_pad00[8]; long mRefCount;
    void AddRef() { _InterlockedIncrement(&mRefCount); }
    void Release()
    {
        _InterlockedDecrement(&mRefCount);
        if (_InterlockedExchangeAdd(&mRefCount, 0) < 1) _InterlockedIncrement(&mRefCount);
        else _InterlockedExchangeAdd(&mRefCount, 0);
    }
};
struct cAtomicRefPtr { cAtomicRefObject* mpObject; cAtomicRefPtr& operator=(cAtomicRefObject* object); };   // 0x00576650
namespace ns_f46560 {
struct PropertyLists { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual bool v24(unsigned id, PropertyValue** out); };
struct ImageRef {
    cAtomicRefObject* mpObject;
    ImageRef& operator=(cAtomicRefObject* object)
    {
        cAtomicRefObject* const old = mpObject;
        if (object != old) {
            if (object) object->AddRef();
            mpObject = object;
            if (old) old->Release();
        }
        return *this;
    }
};
struct ImageServer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual cAtomicRefObject* v1c(Key12 key, int flags);
};
struct cEditor_s00f46560 {
    unsigned char mPad00[0x10]; cEditorInner* mpInner; unsigned char mFlag14;
    unsigned char mPad15[0x38 - 0x15]; cAtomicRefPtr mRes38; ImageRef mImages[4];
    unsigned char mPad4c[0x80 - 0x4c]; int mf80; unsigned char mFlag84, mFlag85;
    unsigned char mPad86[0x124 - 0x86]; unsigned char mFlag124;
    unsigned char FUN_00f44bf0(void*); void FUN_00f41300(); void FUN_00f40370();
    unsigned char FUN_00f43f20(); void FUN_00f45c30(int, int, int, int);
    unsigned char FUN_00f46630(void* win);
};
struct UIComments {
    unsigned char mPad00[0xc]; cEditor_s00f46560* mpEditor; unsigned char mFrameSet[0x64];
    void FUN_00f46560(int a1); bool FUN_00f468c0(int a1, int* msg);
};
struct WString16 { unsigned int* mpBegin; unsigned int* mpEnd; unsigned int* mpCapacity; };
struct IObj20 {
    unsigned char mPad00[0x10]; unsigned char mFrameSet[0x64];
    void* mpFrame74; void* mpFrame78; WString16 mUrl; unsigned int mf88;
    void* mpHandler; void* mHandlerArg0; void* mHandlerArg1;
    int mHandlerArg2; int mHandlerArg3;
    bool  FUN_00f46920(void* p); bool  Teardown();
    void  FUN_00f46ab0(int a2); void* FUN_00f46b50();
    void  FUN_00f46c00(); void  FUN_00f46cf0(int a1, int a2, int a3, int a4);
};
struct OnlineTabWin_00f46ab0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void SetFlag7c(int, bool);
    virtual void v80(); virtual void v84(); virtual void v88();
    virtual void* GetTarget8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual OnlineTabWin_00f46ab0* FindWindowF0(int, int);
};
struct OnlineTabWinI_00f46ab0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void SetFlag7c(int, int);
};

// @ 0x00f46560
void UIComments::FUN_00f46560(int a1) {
    void* app = g_15ad298;
    (*(FnPi)Vslot(app, 0x20))(app, 0);
    mpEditor->FUN_00f41300();
    mpEditor->mpInner->FUN_00dffa30(a1);
    unsigned char flag = mpEditor->FUN_00f43f20();
    cSessionState* ss = (cSessionState*)gpGlobalUI;
    int t = FUN_00efc520();
    int id = ss->mEditorId;
    cEditor_s00f46560* ed = mpEditor;
    ed->FUN_00f45c30(id, t, 1, 1);
    ((SP::cGameNounManager*)FUN_00b3d300())->OnIdle();
    ed->FUN_00f45c30(id, t, 0, 0);
    if (flag) mpEditor->FUN_00f40370();
    ::FUN_00efc850();
    void* srv = EA::Messaging::GetServer();
    (*(FnP3i)Vslot(srv, 0x14))(srv, 0x72bdb11, 0, 0);
}

// @ 0x00f46630
unsigned char cEditor_s00f46560::FUN_00f46630(void* win)
{
    const Key12* const key = (const Key12*)win;
    bool ok = false;
    if (FUN_00f44bf0(win)) {
        mpInner->FUN_00f2b3d0();
        mFlag14 = FUN_00f43f20();
        mpInner->fn26330();
        cEditorInner* const inner = mpInner;
        *(int*)((char*)PosseSim_Instance() + 0x18) = inner->mId238;
        int id = ((cSessionState*)gpGlobalUI)->mEditorId;
        if (!id) id = 1;
        bool useAll = false;
        PropertyLists* const properties = *(PropertyLists**)&::SP::sAppProperties;
        if (properties) {
            PropertyValue* out;
            if (properties->v24(0x50caab1, &out) && ((short*)out)[9] == 1) {
                useAll = *out->FUN_0041e920();
            }
        }
        const int sel = useAll ? -1 : 0;
        FUN_00f41300();
        FUN_00f45c30(id, sel, 1, 1);
        ((SP::cGameNounManager*)FUN_00b3d300())->OnIdle();
        FUN_00f45c30(id, sel, 0, 0);
        mRes38 = ((ImageServer*)SP::TextureManager())->v1c(*key, 0);
        for (int i = 0; i < 4; ++i) {
            Key12 image = *key;
            image.c ^= ((i + 1) ^ image.c) & 0xff;
            mImages[i] = ((ImageServer*)SP::TextureManager())->v1c(image, 0);
        }
        ok = true;
        mFlag124 = 1;
        void* const gs = EA::Messaging::GetServer();
        (*(FnP3i)Vslot(gs, 0x14))(gs, 0x72bdb11, 0, 0);
        void* const ms = FUN_0067dcc0();
        (*(FnP3i)Vslot(ms, 0x14))(ms, 0x7e1e46d, 0, 0);
        ((cSessionState*)gpGlobalUI)->mSelectedKey = *key;
        g_16065ec = 0;
        g_16065d8.FUN_00e25bd0(g_16065d8.mpBegin, g_16065d8.mpEnd);
        ++g_16065f0;
        g_bEditorMode = 1;
        if (g_16065fc) {
            void* const reporter = g_16065fc;
            g_16065fc = 0;
            (*(FnP)Vslot(reporter, 4))(reporter);
        }
        GlobalMwVector_Clear();
        mf80 = g_16065f0;
        mFlag84 = 0;
        mFlag85 = 0;
    }
    return ok;
}

// @ 0x00f468c0
bool UIComments::FUN_00f468c0(int a1, int* msg) {
    if (msg[2] == (int)0x287259f6) {
        void* p = (void*)msg[0];
        void* r = ((FnRetP)(*(void***)p)[0x1c / 4])(p);
        if (r == (void*)0x519e168) {
            void* am = SP::Pollen::AuthManager();
            (*(FnP)Vslot(am, 0x44))(am);
        }
    } else if (msg[2] == 0x3326e8a) {
        int v = *(int*)msg[6];
        if (v) return ((EA::UTFWinExtras::cXHTMLFrameSet*)(FrameAt(this, 0x10)))->HandleLocationChange((EA::UTFWin::IWindow*)((void*)msg[0]), (wchar_t const*)((void*)v), (wchar_t const*)((void*)((int*)msg[6])[1]), (bool)0);
    }
    return false;
}

// @ 0x00f46920
bool IObj20::FUN_00f46920(void* p) {
    void* cb = SecondaryBase(this);
    void* srv = FUN_0067dcc0();
    mpHandler = srv; mHandlerArg0 = cb; mHandlerArg1 = (void*)g_148d5c0;
    mHandlerArg2 = 1; mHandlerArg3 = 0;
    if (srv && cb) (*(FnP2i)Vslot(srv, 0x24))(srv, (int)cb, 0x44db12e);
    void* prev = mpFrame74;
    if (p != prev) {
        if (p) (*(FnP)Vslot(p, 0))(p);
        mpFrame74 = p;
        if (prev) (*(FnP)Vslot(prev, 4))(prev);
    }
    if (mpFrame74) {
        ((EA::UTFWinExtras::cXHTMLFrameSet*)(FrameAt(this, 0x10)))->SetCursors((unsigned int)0x1002, (unsigned int)0x1006, 0x1003, 0x1024);
        (*(FnPv)Vslot(p, 0x104))(p, this);
        if (!FrameAt(this, 0x10)->FUN_009979f0(p, 0x451a4c0)) return false;
        void* fr = (((EA::UTFWinExtras::cXHTMLFrameSet*)(FrameAt(this, 0x10)))->GetFrame((wchar_t const*)(g_15b0544)));
        void* q = fr ? (char*)fr + 4 : 0;
        void* prev2 = mpFrame78;
        if (q != prev2) {
            if (q) (*(FnP)Vslot(q, 0))(q);
            mpFrame78 = q;
            if (prev2) (*(FnP)Vslot(prev2, 4))(prev2);
        }
        return mpFrame78 != 0;
    }
    return false;
}

// @ 0x00f46a40
bool IObj20::Teardown() {
    if (mpHandler) {
        void* h = mpHandler;
        mpHandler = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)h, (EA::Messaging::IHandler *)mHandlerArg0, (const unsigned int *)mHandlerArg1, (unsigned int)((void*)mHandlerArg2), (int)((void*)mHandlerArg3));
    }
    ((EA::UTFWinExtras::cXHTMLFrameSet*)(FrameAt(this, 0x10)))->Reset();
    void* p = mpFrame74;
    if (p) {
        (*(FnPv)Vslot(p, 0x108))(p, this);
        p = mpFrame74;
        if (p) { mpFrame74 = 0; (*(FnP)Vslot(p, 4))(p); }
    }
    return true;
}

// @ 0x00f46ab0
void IObj20::FUN_00f46ab0(int a2) {
    cXHTMLFrameSet_s00f46560* fs = FrameAt(this, 0x10);
    OnlineTabWin_00f46ab0* fr = (OnlineTabWin_00f46ab0*)(((EA::UTFWinExtras::cXHTMLFrameSet*)fs)->GetFrame((wchar_t const*)(g_15b0544)));
    if (fr) {
        ((OnlineTabWinI_00f46ab0*)((char*)fr + 4))->SetFlag7c(1, a2);
        ((EA::UTFWinExtras::cXHTMLFrameSet*)fs)->HandleLocationChange((EA::UTFWin::IWindow*)mpFrame78, (wchar_t const*)(g_15b0548), 0, 0);
        void* url = mUrl.mpBegin;
        ((EA::UTFWinExtras::cXHTMLFrameSet*)fs)->HandleLocationChange((EA::UTFWin::IWindow*)(fr->GetTarget8c()), (wchar_t const*)url, 0, 0);
    }
    OnlineTabWin_00f46ab0* p = (OnlineTabWin_00f46ab0*)mpFrame74;
    OnlineTabWin_00f46ab0* r = p->FindWindowF0((int)0x7737810, 1);
    if (r) r->SetFlag7c(1, ((unsigned char)a2 == 0));
}

// @ 0x00f46b50
void* IObj20::FUN_00f46b50() {
    *(void* volatile*)((char*)this + 4) = g_13eb394;
    *(void* volatile*)((char*)this + 8) = g_13ec458;
    _ReadWriteBarrier();
    *(void**)((char*)this + 0xc) = 0;
    _ReadWriteBarrier();
    *(void**)((char*)this + 0) = g_148d5dc;
    *(void**)((char*)this + 4) = g_148d5d4;
    *(void**)((char*)this + 8) = g_148d5c4;
    FrameAt(this, 0x10)->FUN_00996cc0(FUN_00623f40);
    mpFrame74 = 0; mpFrame78 = 0;
    mUrl.mpCapacity = (unsigned int*)(gEmptyString16 + 1);
    _ReadWriteBarrier();
    mUrl.mpBegin = (unsigned int*)(wchar_t*)gEmptyString16;
    mUrl.mpEnd = (unsigned int*)(wchar_t*)gEmptyString16;
    mpHandler = 0; mHandlerArg0 = 0; mHandlerArg1 = 0; mHandlerArg2 = 0; mHandlerArg3 = 0;
    _ReadWriteBarrier();
    (*(FnP)Vslot(FrameAt(this, 0x10), 0))(FrameAt(this, 0x10));
    return this;
}

} // namespace ns_f46560

struct LocalInputState { void OnMouseWheel(float, float, float); };   // 0x00697b20, SPEngine/SmallFunctions.cpp
namespace ns_f4ef20 {
namespace SP {
typedef void (::LocalInputState::*MouseMoveFn)(float x, float y, int button);

float fabs_f(float v);      // 0x011e08c8
struct cCtx { void Key(int code, int value); void Pointer(int code, float a, float b, int pressed); void Move(int pressed, float x, float y); };
struct cSPVector3_s00f4ef20 { float x, y, z; };
struct cTerrainMapSet_s00f4ef20 { float GetHeightAt(const cSPVector3_s00f4ef20& p) const; };
struct cTerrainSphere {
    virtual int AddRef(); virtual int Release(); virtual void* GetDefinition(); virtual cTerrainMapSet_s00f4ef20* GetMapSet();
    float GetWaterHeight() const;
};
cTerrainSphere* GetActiveTerrainSphere();
extern const float K_pi;
extern const float K_0f, K_n1, K_1f, K_half, K_half3, K_2, K_03f, K_03g, K_5f;
extern const float K_n20, K_p20, K_d2r, K_d2r2, K_10f, K_6f, K_700f, K_07f;
extern int g_screenW, g_screenH;
extern const char S_145cf44[], S_145cf2c[], S_145cf14[], S_145cefc[], S_145cee4[];
extern const char S_145cec8[], S_145ceac[], S_145ce94[], S_145ce7c[], S_145ce64[];
extern const char S_145ce50[], S_145ce44[], S_145ce38[], S_145ce34[], S_145ce24[];
extern const char S_145ce14[], S_145ce04[], S_145cdf4[], S_145cde4[], S_145cdd4[];
extern const char S_145cdc4[], S_145cdb4[], S_145cda0[], S_145cd8c[], S_145cd70[];
extern const char S_145cd50[], S_145cd3c[], S_145cd28[], S_145cd18[];
extern const char S_1412ce0[], S_1457f80[], S_1452788[];
struct cChannel {
    char mFlag; char mPad01; char mPad02[2];
    float mCur, mStart, mPrev, mParamA, mParamB, mTween, mArg0, mArg1;
    void Advance(float dt);
    void SetTween(const float& v) { if (v != mTween) { mPrev = mParamA; mTween = v; mFlag = 1; } }
};
struct Vector3_s00f4ef20 { float x, y, z; };
struct cGameCameraController {
    float mMat00, mMat04, mMat08, mMat0c;
    float mMat10, mMat14, mMat18, mMat1c;
    float mMat20, mMat24, mMat28, mMat2c;
    float mMat30, mMat34, mMat38, mMat3c;
    float mMat40, mMat44, mMat48, mMat4c;
    float mMat50, mMat54, mMat58, mMat5c;
    float mMat60, mMat64, mMat68;
    float mMat6c, mMat70, mMat74;
    uint8_t mPad78[0x114 - 0x78]; float mVal114; uint8_t mPad118[8];
    cChannel mChanA; cChannel mChanB;
    uint8_t mPad168[0x169 - 0x168]; char mFlag169;
    uint8_t mPad16a[0x274 - 0x16a]; float mVal274;
    uint8_t mPad278[0x28c - 0x278]; float mTween28c, mTween290;
    uint8_t mPad294[0x298 - 0x294]; float mParam298, mParam29c;
    uint8_t mPad2a0[0x2ac - 0x2a0];
    float mParam2ac, mParam2b0, mParam2b4, mParam2b8, mParam2bc, mParam2c0, mParam2c4, mParam2c8;
    uint8_t mPad2cc[0x30c - 0x2cc]; void* mpScript30c;
    float mScriptVal310, mScriptVal314; char mDragFlag318, mPressed319;
    uint8_t mPad31a[0x31c - 0x31a]; cCtx mCtx31c; uint32_t mButtons320;
    uint8_t mPad324[0x328 - 0x324]; uint32_t mButtons328;
    uint8_t mPad32c[0x33c - 0x32c]; int mMode33c;
    uint8_t mPad340[0x348 - 0x340]; float mBrushX348, mBrushY34c;
    uint8_t mPad350[0x368 - 0x350]; float mParam368, mParam36c;
    uint8_t mPad370[0x374 - 0x370]; float mParam374, mParam378, mParam37c;
    void* mpPtr380;
    char SubSet(int code, float value);
    float SampleCurveValue();
    void SetMatrix(float, float, float);
    char SetParams(int op, float a, float b, float c);
    char OnPointer(float x, float y, int pressed);
    void ReadFromScript();
    float* GetBrushVector();
    void UpdateBrushSize();
    void DragUpdate(float dt);
};
extern float g_brushVec[3];
static bool g_latchB0, g_latchB1;   // 0x016c91b0, 0x016c91b1
extern int g_frameWord;
extern "C" char g_1102b20[];
extern "C" char g_1102b2f[];

// @ 0x00f4ef40
float lerpAngle(float lo, float hi, float t)
{
    float x = fmodf(hi - lo, K_2);
    return ((x > K_pi) ? (x - K_2) : ((-K_pi > x) ? (K_2 + x) : x)) * t + lo;
}

// @ 0x00f4efe0
char cGameCameraController::SubSet(int code, float value)
{
    mCtx31c.Key(code, *(int*)&value);
    return 0;
}

struct Pad6c_00f4f480 { uint8_t pad[0x6c]; };
struct Base6c_00f4f480 { float x, y, z; };
struct Deriv6c_00f4f480 : Pad6c_00f4f480, Base6c_00f4f480 {};

// @ 0x00f4f480
float cGameCameraController::SampleCurveValue()
{
    __assume(this != 0);
    const Base6c_00f4f480* v2 = (const Deriv6c_00f4f480*)this;
    double dt = (double)mMat5c * (double)v2->z + (double)mMat58 * (double)v2->y + (double)mMat54 * (double)v2->x;
    float t = SseClamp((float)dt, -1.0f, 1.0f);
    float x = (float)(acos((double)t) / K_pi);
    x = SseClamp(x, 0.0f, 1.0f);
    return mParam374 + (mParam378 - mParam374) * x;
}

// inline: retail's callers do not rely on which registers it leaves alone.
// @ 0x00f4f530
inline void cChannel::Advance(float dt)
{
    float d = mStart - mCur;
    if (d > 0.0f) {
        float v = (mArg0 * dt) * K_half + mParamA;
        if (v != mTween) { mPrev = mParamA; mTween = v; mFlag = 1; }
        mParamB = mTween; mStart = dt; mArg1 = mArg1 * 0.0f; mCur = 0.0f; mFlag = 0;
    }
}

struct cSmoothVec3_00f4f5a0 {
    char mFlag0; char mFlag1; char mPad02[2];
    float mCur, mStart; Vector3_s00f4ef20 mPrev, mParamA, mParamB, mTween, mArg0, mArg1;
};
static inline Vector3_s00f4ef20 MulVec3_00f4f5a0(const Vector3_s00f4ef20& v, float s) { Vector3_s00f4ef20 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
static inline void CopyVec3_00f4f5a0(Vector3_s00f4ef20& dst, const Vector3_s00f4ef20& src) { dst.x = src.x; dst.y = src.y; dst.z = src.z; }

static inline void Set2_00f4f5a0(Vector3_s00f4ef20& d, const Vector3_s00f4ef20& s) { int* a = (int*)&d; const int* b = (const int*)&s; a[0] = b[0]; a[1] = b[1]; a[2] = b[2]; }
// @ 0x00f4f5a0
void cGameCameraController::SetMatrix(float x, float y, float z)
{
    cSmoothVec3_00f4f5a0* self = (cSmoothVec3_00f4f5a0*)this;
    const Vector3_s00f4ef20& v = *(const Vector3_s00f4ef20*)&x;
    self->mPrev = self->mParamA = self->mParamB = self->mTween = v;
    self->mFlag0 = 0; self->mFlag1 = 0; self->mCur = self->mStart = 0.0f;
    CopyVec3_00f4f5a0(self->mArg0, MulVec3_00f4f5a0(v, 0.0f));
    Set2_00f4f5a0(self->mArg1, self->mArg0);
}

extern "C" unsigned char g_015b0a74[];
// @ 0x00f4f630
char cGameCameraController::SetParams(int op, float a, float b, float c)
{
    char* __restrict rp_self = (char*)this;
    if ((int)op == 1001) {
        if (((float)(*(float*)(rp_self + 332) - *(float*)(rp_self + 328))) > (float)0) {
            float t1011 = *(float*)(rp_self + 340);
            float t1014 = (((float)(*(float*)(rp_self + 352) * *(float*)g_015b0a74)) * 0.5f) + t1011;
            if (!(t1014 == *(float*)(rp_self + 348))) {
                *(float*)(rp_self + 336) = t1011;
                *(float*)(rp_self + 348) = t1014;
                *(unsigned char*)(rp_self + 324) = true;
            }
            *(float*)(rp_self + 344) = *(float*)(rp_self + 348);
            *(float*)(rp_self + 332) = *(float*)g_015b0a74;
            *(float*)(rp_self + 356) = (*(float*)(rp_self + 356) * (float)0);
            *(float*)(rp_self + 328) = (float)0;
            *(unsigned char*)(rp_self + 324) = 0;
        }
        if (((float)(*(float*)(rp_self + 296) - *(float*)(rp_self + 292))) > (float)0) {
            float t1021 = *(float*)(rp_self + 304);
            float t1024 = (((float)(*(float*)(rp_self + 316) * *(float*)g_015b0a74)) * 0.5f) + t1021;
            if (!(t1024 == *(float*)(rp_self + 312))) {
                *(float*)(rp_self + 300) = t1021;
                *(float*)(rp_self + 312) = t1024;
                *(unsigned char*)(rp_self + 288) = true;
            }
            *(float*)(rp_self + 308) = *(float*)(rp_self + 312);
            *(float*)(rp_self + 296) = *(float*)g_015b0a74;
            *(float*)(rp_self + 320) = (*(float*)(rp_self + 320) * (float)0);
            *(float*)(rp_self + 292) = (float)0;
            *(unsigned char*)(rp_self + 288) = 0;
        }
    }
    ((::SP::cLocalInputState*)((int)&*(int*)(rp_self + 796)))->OnMouseUp(op, a, b, (unsigned int)((int)((*(int*)&c))));
    return false;
}

// @ 0x00f4f7a0
char cGameCameraController::OnPointer(float x, float y, int pressed)
{
    mDragFlag318 = true;
    const float lastX = mBrushX348;
    const float lastY = mBrushY34c;
    (((::LocalInputState*)&mCtx31c)->*reinterpret_cast<MouseMoveFn>(&::LocalInputState::OnMouseWheel))(x, y, pressed);
    if (!mPressed319 && *((char*)this + (int)mpPtr380 - 0xa8)) {
        const float dx = mBrushX348 - lastX;
        const float dy = mBrushY34c - lastY;
        const float yaw = -(mParam298 * SseClamp(dx, -20.0f, 20.0f));
        const float pitch = mParam29c * SseClamp(dy, -20.0f, 20.0f);
        if (fabs(yaw) > 0.0f) {
            mTween28c = mChanB.mParamA + yaw;
            g_latchB1 = false;
            mChanB.SetTween(mTween28c);
        } else if (!g_latchB1) {
            g_latchB1 = true;
            mChanB.Advance(K_03f);
        }
        if (fabs(pitch) > 0.0f) {
            g_latchB0 = false;
            mTween290 = SseClamp(mChanA.mParamA + pitch, mParam2ac, mParam2b0);
            mChanA.SetTween(mTween290);
        } else if (!g_latchB0) {
            g_latchB0 = true;
            mChanA.Advance(K_03f);
        }
    }
    return pressed != 0;
}

// @ 0x00f4fa20
void cGameCameraController::ReadFromScript()
{
    typedef char (__thiscall *Fn)(void*, uint32_t, EA::Variant**);
    if (mpScript30c) {
        EA::Variant* prop;
        if (((Fn)(*(int**)mpScript30c)[9])(mpScript30c, (uint32_t)g_1102b20, &prop) && *(short*)((char*)prop + 0x12) == 0xd)
            mScriptVal310 = *prop->GetFloat();
    }
    if (mpScript30c) {
        EA::Variant* prop;
        if (((Fn)(*(int**)mpScript30c)[9])(mpScript30c, (uint32_t)g_1102b2f, &prop) && *(short*)((char*)prop + 0x12) == 0xd)
            mScriptVal314 = *prop->GetFloat();
    }
}

extern "C" unsigned char g_016c91b4[];
extern "C" unsigned char g_016c91b8[];
extern "C" unsigned char g_016c91bc[];
extern "C" unsigned char g_016c91c0[];
struct il2c_Vf_s00f4faa0 { float x, y, z; };
// @ 0x00f4faa0
float* cGameCameraController::GetBrushVector()
{
    il2c_Vf_s00f4faa0 il2c_v0;
    if ((unsigned char)((unsigned char)(*(unsigned char*)g_016c91c0) & (unsigned char)1) == (unsigned char)0) {
        *(int*)g_016c91c0 = (int)((int)(*(int*)g_016c91c0) | 1);
    }
    float t1002 = mMat28;
    il2c_v0.x = (float)mMat54;
    il2c_v0.y = (float)mMat58;
    il2c_v0.z = (float)mMat5c;
    *(float*)g_016c91b4 = (float)(il2c_v0.x * t1002);
    *(float*)g_016c91b8 = (float)(il2c_v0.y * t1002);
    *(float*)g_016c91bc = (float)(il2c_v0.z * t1002);
    return (float*)g_016c91b4;
}

// @ 0x00f4fb00
void cGameCameraController::UpdateBrushSize()
{
    cTerrainSphere* sphere = GetActiveTerrainSphere();
    float value;
    if (sphere) {
        float waterHeight = sphere->GetWaterHeight();
        float terrainHeight = sphere->GetMapSet()->GetHeightAt(*reinterpret_cast<const cSPVector3_s00f4ef20*>(&mMat6c));
        const float& height = waterHeight > terrainHeight ? waterHeight : terrainHeight;
        value = mParam2b4 + height;
    } else {
        value = 0.0f;
    }
    if (value != mMat30) { mMat24 = mMat28; mMat30 = value; *(char*)&mMat18 = 1; }
}

static inline bool TestBit_f4fb80(uint32_t f, int i) { return ((f >> i) & 1) != 0; }

// @ 0x00f4fb80
void cGameCameraController::DragUpdate(float dt)
{
    if (mMode33c == 1) {
        if (TestBit_f4fb80(mButtons320, 6)) { mTween290 = SseClamp(mChanA.mTween - mParam29c * dt, mParam2ac, mParam2b0); mChanA.SetTween(mTween290); }
        if (TestBit_f4fb80(mButtons320, 8)) { mTween290 = SseClamp(mParam29c * dt + mChanA.mTween, mParam2ac, mParam2b0); mChanA.SetTween(mTween290); }
    } else if (mMode33c == 0) {
        if (TestBit_f4fb80(mButtons320, 1) || TestBit_f4fb80(mButtons328, 9)) {
            mTween290 = SseClamp(mChanA.mTween - mParam29c * dt * 5.0f, mParam2ac, mParam2b0); mChanA.SetTween(mTween290);
        }
        if (TestBit_f4fb80(mButtons320, 2) || TestBit_f4fb80(mButtons328, 3)) {
            mTween290 = SseClamp(mParam29c * dt * 5.0f + mChanA.mTween, mParam2ac, mParam2b0); mChanA.SetTween(mTween290);
        }
    }
    if (mDragFlag318 == 0)
        ((char (__thiscall*)(void*, float, float, int))(*(void***)this)[0x38 / 4])(this, mBrushX348, mBrushY34c, 0);
    mDragFlag318 = 0;
}

} // namespace SP
} // namespace ns_f4ef20

namespace ns_f41dc0 {

struct Action {
    int32_t mType;                 // +0x000
    int32_t mParam1;               // +0x004
    int32_t mParam2;               // +0x008
    int32_t mParam3;               // +0x00c
    char    pad10[0x14 - 0x10];    // +0x010
    uint32_t mFlags;               // +0x014
    char    pad18[0x184 - 0x18];   // +0x018
    int32_t mState;                // +0x184
};
struct ActionBudget { int32_t mUnused0; int32_t mBudget; };
struct EvalObj { bool FUN_00f25ed0(); };
struct Tutorial;
// What an action's object id leads to; EvalObj is the part of it this file uses.
struct __declspec(align(8)) ActionRecordData : EvalObj { char pad00[0x27e0]; };
// The comparison of the record map has a byte of state that the searches pass on.
struct ActionIdLess {
    uint8_t mFlag;
    bool operator()(const long& a, const long& b) const { return a < b; }
};
typedef eastl::vector_map<long, ActionRecordData, ActionIdLess> ActionRecordMap;
struct ScenarioManager {
    char     pad00[0x178];          // +0x000
    int32_t  mSpanBegin178;         // +0x178
    int32_t  mSpanEnd17c;           // +0x17c
    char     pad180[0x238 - 0x180]; // +0x180
    int32_t  mCount238;             // +0x238
    Tutorial* mTutorialBegin;       // +0x23c
    Tutorial* mTutorialEnd;         // +0x240
    char     pad244[0x2bf4 - 0x244];// +0x244
    ActionRecordMap mRecords;       // +0x2bf4
};
struct ScenarioMember { char pad00[0x38]; };
struct PosseSim { int FUN_00d52df0(); };
struct Tutorial {
    char    pad00[0x84];           // +0x000
    Action* mActionBegin;          // +0x084
    Action* mActionEnd;            // +0x088
    char    pad8c[0x534 - 0x8c];    // +0x08c
};
struct ActionExtra {
    uint8_t mExcluded;             // +0x000
    char    pad01[3];
    int32_t mCost;                 // +0x004
    char    pad08[0x1ac - 0x08];   // +0x008
};
struct ActionProgress { ActionExtra* mpEntries; };
struct ActionInfoEntry {
    uint16_t pad00;                // +0x000
    uint8_t  mFlag;                // +0x002
    char     pad03[0x4e0 - 0x003]; // +0x003
};
struct ActionInfoHolder {
    char pad00[0x70];              // +0x000
    ActionInfoEntry* mEntries;     // +0x070
};
// Object id to the count already spent on it.
struct ActionCostMap : eastl::vector_map<uint32_t, int> {
    __declspec(noalias) int& operator[](const uint32_t& key);   // 0x00f41aa0
};
extern "C" char FUN_00f3b370(int);
extern "C" int  FUN_00d52df0();
struct ScenarioObj {
    char  pad00[0x10];              // +0x000
    ScenarioManager* mpManager;     // +0x010
    void* CallE8a0(int param);                          // 0x00f3e8a0
    int  FUN_00f416b0(int idx, Action* a, int param, void* extra,
                      int zero1, int zero2, char* out, int flag); // 0x00f416b0
    char FUN_00f404d0(int param, int idx);              // 0x00f404d0
    Tutorial* FUN_00f3be60(int idx);                    // 0x00f3be60
    __forceinline bool HasLeft(int id) { EvalObj* const object = (EvalObj*)((s00f3de30::cX*)this)->FUN_00f3e8a0(id); return object && object->FUN_00f25ed0(); }
    __forceinline bool IsLeftLater(int id, int act) { return !FUN_00f404d0(id, act) && HasLeft(id); }
    bool f_41dc0(Action* action, int act, void* pv);
    // The record of an object id, or null.
    __forceinline EvalObj* FindRecord(long id)
    {
        EvalObj* object = 0;
        ActionRecordMap::iterator it = mpManager->mRecords.find(id);
        if (mpManager->mRecords.end() != it)
            object = &it->second;
        return object;
    }
    bool f_420d0(int idx, Action* fixed, int n, int* out, void* p);
    bool Eval427c0();
};

// @ 0x00f41dc0
bool ScenarioObj::f_41dc0(Action* action, int act, void* pv)
{
    ActionBudget* const budget = (ActionBudget*)pv;
    bool valid = true;
    action->mState = -1;
    bool pending = false;
    bool same = false;
    const int needed = action->mParam3 - (budget ? budget->mBudget : 0);
    switch (action->mType) {
    case 6:
    case 9:
    case 10: {
        const int found = FUN_00f416b0(act, action, action->mParam2, budget, 0, 0, (char*)&pending, 1);
        if (needed > found) {
            if (!(found == 0 && pending && action->mState == -1 && budget && (char)s00f3b0c0::FUN_00f3b370(action->mType) && IsLeftLater(action->mParam2, act))) {
                valid = false;
                action->mState = 0x11;
            }
        } else if (budget && action->mParam3 == 0 || !budget && action->mParam3 == 0 && found == 0) {
            valid = false;
            action->mState = 0x14;
        }
        if (action->mParam1 == action->mParam2)
            same = true;
    }
    case 1: case 2: case 3: case 4: case 5: case 7: case 8: case 11: {
        const int found = FUN_00f416b0(act, action, action->mParam1, budget, 0, 0, (char*)&pending, 1);
        if (needed > found) {
            if (valid && !(found == 0 && pending && action->mState == -1 && budget && (char)s00f3b0c0::FUN_00f3b370(action->mType) && IsLeftLater(action->mParam1, act))) {
                valid = false;
                if (action->mState == -1)
                    action->mState = 0x11;
            }
        } else if (budget && action->mParam3 == 0 || !budget && action->mParam3 == 0 && found == 0) {
            if (valid) {
                valid = false;
                if (action->mState == -1) {
                    EvalObj* const object = (EvalObj*)((s00f3de30::cX*)this)->FUN_00f3e8a0(action->mParam1);
                    if (object && object->FUN_00f25ed0())
                        action->mState = 0x15;
                    else
                        action->mState = 0x14;
                }
            }
        } else if (!budget && action->mParam3 == 0) {
            EvalObj* const object = (EvalObj*)((s00f3de30::cX*)this)->FUN_00f3e8a0(action->mParam1);
            if (object && object->FUN_00f25ed0() && valid) {
                valid = false;
                if (action->mState == -1)
                    action->mState = 0x15;
            }
        }
        if (same && found < 2 && valid) {
            valid = false;
            action->mState = 0x13;
        }
        if (action->mType == 5) {
            int room;
            if (budget) {
                room = mpManager->mCount238;
                room -= ((PosseSim*)PosseSim_Instance())->FUN_00d52df0();
            } else {
                room = mpManager->mCount238;
                room -= (int)((ScenarioMember*)mpManager->mSpanEnd17c - (ScenarioMember*)mpManager->mSpanBegin178);
            }
            if (needed > room && valid) {
                valid = false;
                action->mState = 0x16;
            }
        }
    }
    }
    return valid;
}

static inline bool IsCountedType(int type) { return type == 3 || type == 7 || type == 6 || type == 10 || type == 9; }
static inline bool IsPlainType(const Action* a) { return a->mType != 4 && a->mType != 5 && a->mType != 11; }
static inline bool IsShownIn(ActionInfoHolder* info, int act) { return info && info->mEntries[act].mFlag; }

// @ 0x00f420d0
// Counts, over the actions of one act, how much of each object they ask for, and flags the actions that ask for more
// than is left. Retail tests the same set of types twice (the second result picks the pass), so every counted
// action is handled in the first pass and the second finds nothing to do. With `fixed`, that action stands in for
// the one at index n, and the result says whether it is among the flagged ones.
bool ScenarioObj::f_420d0(int idx, Action* fixed, int n, int* out, void* pv)
{
    ActionProgress* const progress = (ActionProgress*)pv;
    bool any = false, chosen = false;
    char open;
    ActionCostMap costs;
    Tutorial* const tutorial = FUN_00f3be60(idx);
    int count = (int)(tutorial->mActionEnd - tutorial->mActionBegin);
    if (n >= count)
        count = n + 1;
    if (out)
        *out = -1;
    for (int pass = 0; pass < 2; ++pass) {
        for (int i = 0; i < count; ++i) {
            Action* const a = fixed && n == i ? fixed : &tutorial->mActionBegin[i];
            if (!IsCountedType(a->mType))
                continue;
            if (pass != !IsCountedType(a->mType))   // as retail has it: the same test again
                continue;
            if (progress && progress->mpEntries[i].mExcluded)
                continue;
            if (a->mParam1 != -1) {
                int cost = FUN_00f416b0(idx, a, a->mParam1, progress ? &progress->mpEntries[i] : 0, 0, 0, &open, 0);
                EvalObj* const object = FindRecord(a->mParam1);
                if (cost == 0 && open && progress && IsPlainType(a)) {
                    if (!IsShownIn((ActionInfoHolder*)CallE8a0(a->mParam1), idx) && (!object || object->FUN_00f25ed0()))
                        cost = 0x7fffffff;
                }
                int used = 0;
                {
                    const eastl::pair<ActionCostPair*, ActionCostPair*> range = costs.equal_range(a->mParam1);
                    if (range.first != range.second)
                        used = range.first->second;
                }
                const int rest = cost - used;
                int need = a->mParam3;
                if (need == 0)
                    need = cost;
                if (progress)
                    need -= progress->mpEntries[i].mCost;
                if (need > rest && used > 0) {
                    any = true;
                    if (!fixed || a == fixed) {
                        a->mFlags |= 1;
                        if (a->mState == -1)
                            a->mState = 0x18;
                        if (a == fixed)
                            chosen = true;
                        if (out && *out == -1)
                            *out = i;
                    }
                }
                if (pass == 0)
                    costs[a->mParam1] += need;
            }
            if ((a->mType == 9 || a->mType == 6 || a->mType == 10) && a->mParam2 != -1) {
                int cost = FUN_00f416b0(idx, a, a->mParam2, progress ? &progress->mpEntries[i] : 0, 0, 0, &open, 0);
                const int id = a->mParam2;
                EvalObj* const object = (EvalObj*)CallE8a0(id);
                if (cost == 0 && open && progress && IsPlainType(a) && !FUN_00f404d0(id, idx) && (!object || object->FUN_00f25ed0()))
                    cost = 0x7fffffff;
                int used = 0;
                {
                    const eastl::pair<ActionCostPair*, ActionCostPair*> range = costs.equal_range(a->mParam2);
                    if (range.first != range.second)
                        used = range.first->second;
                }
                const int rest = cost - used;
                int need = a->mParam3;
                if (need == 0)
                    need = cost;
                if (progress)
                    need -= progress->mpEntries[i].mCost;
                if (need > rest && used > 0) {
                    any = true;
                    if (!fixed || a == fixed) {
                        a->mFlags |= 1;
                        if (a->mState == -1)
                            a->mState = 0x18;
                        if (a == fixed)
                            chosen = true;
                        if (out && *out == -1)
                            *out = i;
                    }
                }
                if (pass == 0)
                    costs[a->mParam2] += need;
            }
        }
    }
    return fixed ? chosen : any;
}

extern "C" int  FUN_00efc520();
extern "C" void FUN_00efc8c0(int);
struct Obj6c0200 { void* FUN_006c0200(); };
struct ObjEE3020 { void FUN_00ee3020(); };
struct ScenarioGlobals {
    char pad00[0x14];
    Obj6c0200* mpField14;
};
static int TutorialCount(void* manager)
{
    ScenarioManager* mgr = (ScenarioManager*)manager;
    return (int)(mgr->mTutorialEnd - mgr->mTutorialBegin);
}



} // namespace ns_f41dc0

namespace ns_f42a50b {

void* __cdecl FUN_00f473a0(size_t size, const char* name, int a, int b, const char* file, int line);
void  __cdecl eastl_free(void* p);

struct FmQuad { int32_t m00, m04, m08, m0C; };
extern "C" void* FUN_00b3d300();
extern "C" void FUN_00f42670(void*, int, void*);
extern "C" void FUN_00f3fa20(void*, int32_t);
extern "C" void FUN_00f3da90(void*, void*, int32_t);
extern float g_148d33c; extern void* g_15b052c;
float gAwarenessRangeLong, gAwarenessRangeMedium, gAwarenessRangeShort;
struct FmObj544 {
    char pad000[0x544]; int32_t m544; char pad548[0x57C-0x548]; int32_t m57C;
    char pad580[0x59C-0x580]; float f59C; char pad5A0[0x5AC-0x5A0]; float f5AC, f5B0;
};
struct FmObj401090 { FmObj544* FUN_004df550(const void* key); };
} struct CSlot38_s00bf_c470 { void DoC470(bool b); }; namespace SP { class cPlanetModel; cPlanetModel* PlanetModel(); } namespace ns_f42a50b { using ::CSlot38_s00bf_c470;  // 0x00bfc470
struct FmAvatar { char pad00[0x5A8]; CSlot38_s00bf_c470 m5A8; };
template <typename T> struct FmList {
    T* mpBegin;
    T* mpEnd;
    int size() const { return mpEnd - mpBegin; }
    T& operator[](int i) { return mpBegin[i]; }
};
struct FmRecord {                     // the scenario's marker of the player's avatar, 0x234 bytes
    int32_t mId; FmTriple mPosition; FmQuad mRotation; float mScale; char pad24[0x234 - 0x24];
    FmRecord* FUN_00f2aac0();
};
struct FmPosseEntry { FmTriple mSpecies; char pad0c[0x20 - 0x0c]; bool mbFixed; char pad21[0x38 - 0x21]; };
struct FmCtx {
    char pad000[0x130]; ::ns_f447f0::V3u mAvatarSpecies; char pad13c[0x150 - 0x13c];
    FmTriple mAvatarPosition; FmQuad mAvatarRotation; float mAvatarScale; int32_t m170;
    bool m174; char pad175[3]; FmList<FmPosseEntry> mPosse;
    bool HasAvatarSpecies(::EA::ResourceMan::Manager* resources) const { return resources->GetResource((const ::EA::ResourceMan::Key&)mAvatarSpecies, 0, 0, 0, 0, 0); }
    void ShowAvatar() const { ((FmAvatar*)::SP::NounManager()->GetAvatar())->m5A8.DoC470(m174); }
};
struct FmBuilder {
    char pad00[0x10]; FmCtx* mp10; char pad14[0x8C - 0x14]; FmRecord* mp8C;
    char pad90[0x128 - 0x90]; FmList<FmTriple> mSpecies;
    FmRecord* Build(const FmTriple& a, const FmQuad& b);
};
// @ 0x00f43200
bool __cdecl FindTerrainTemplate(FmTriple* out, uint32_t type, int32_t variant)
{
    bool result = false;
    if (IsBakeableType(type, 0)) {
        TerrainFilters filters;
        using SP::FunctionalMatch::kEquals_s0055_80e0;
        if (variant != -1)
            filters.Append(FilterValue(0x02dc9d1e, kEquals_s0055_80e0, variant));
        else
            filters.Append(FilterValue(0x02dd90af, kEquals_s0055_80e0, (int)type));
        filters.Add(0x03cc89b1, 0x913b23be);
        filters.Add(0x54a32960, 1);
        TemplateMatches matches;
        TemplateQuery* db = static_cast<TemplateQuery*>(SP::ObjectTemplateDB_0067cb40());
        if (db->methods->Find(db, &matches, 1, &filters)) {
            *out = *matches.begin;
            result = true;
        } else if (variant != -1) {
            result = FindTerrainTemplate(out, type, -1);
        }
    } else {
        FmTriple key;
        FUN_00eef810((Key3*)&key, 0x6031c03a, 0, 0);
        if (key.m00) {
            *out = key;
            result = true;
        }
    }
    return result;
}

} struct CSpatialPart_00f3b5e0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0C();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1C();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2C();
    virtual const void* GetOrientation();                                               // +0x30
    virtual void s34(); virtual void s38(); virtual void s3C();
    virtual void SetScale(float scale);                                                 // +0x40
    virtual void SetTransform(const cSPVector3& position, const void* orientation);     // +0x44
};
namespace SP { class cSpeciesProfile; class cHerd; class cSPCreatureAnimal; }
extern "C" SP::cSPCreatureAnimal* FUN_00c099e0(const cSPVector3* position, SP::cSpeciesProfile* profile, int age, SP::cHerd* herd, bool isAvatar, bool useVignette);
struct PosseSim {
    bool AddPosseMember(SP::cSPCreatureAnimal* member);                                 // 0x00d54330
};
struct Entry; struct Noun;
class cRingPlacer { public: Entry* Place(Noun* target, Vector3* outPos); };             // 0x00d53b50, on the posse simulator
namespace s00f3b0c0 {
double FUN_00f3b590(float a, float b);
} namespace ns_f42a50b {
struct FmPosseAnimal {
    virtual void s00(); virtual void s04(); virtual void s08();
    virtual void* AsInterface(uint32_t id);                                             // +0x0c
    char pad04[0xc0 - 4];
    CSpatialPart_00f3b5e0 mSpatial;                                                     // +0xc0
    char padC4[0x12f - 0xc4];
    bool mbVisible;                                                                     // +0x12f
};
// @ 0x00f3b5e0  (a visible copy, not verified against retail; its row is with another file)
static __declspec(noinline) FmPosseAnimal* FUN_00f3b5e0(const FmTriple& species, const cSPVector3& center, float radius)
{
    FmPosseAnimal* animal = 0;
    if (*(int*)((char*)gpGlobalUI + 0xcc) != 1) {
        void* profile = ((FmObj401090*)::SP::GetSpeciesManagerInstance())->FUN_004df550(&species);
        if (profile != 0) {
            cSPVector3 position = ::SP::PlanetModel()->MakeRandomWorldPosition(center, 3.0f, 20.0f);
            float scale = (float)(::s00f3b0c0::FUN_00f3b590(1.0f, 0.05f) * radius);
            animal = (FmPosseAnimal*)::FUN_00c099e0(&position, (::SP::cSpeciesProfile*)profile, 1,
                // the avatar's herd: retail folded its getter with this function (0x00989360)
                (::SP::cHerd*)((::SP::cStarRecord*)::SP::NounManager())->GetStarterWorldID(), false, false);
            animal->mSpatial.SetScale(scale);
            animal->mSpatial.SetTransform(position, animal->mSpatial.GetOrientation());
            if (*(int*)((char*)gpGlobalUI + 0xcc) == 1)
                animal->mbVisible = false;
            ::PosseSim* posse = (::PosseSim*)PosseSim_Instance();
            posse->AddPosseMember((::SP::cSPCreatureAnimal*)animal);
            ((::cRingPlacer*)posse)->Place((::Noun*)animal, (Vector3*)&position);
            animal->mSpatial.SetTransform(position, animal->mSpatial.GetOrientation());
        }
    }
    return animal;
}

// @ 0x00f43420
FmRecord* FmBuilder::Build(const FmTriple& position, const FmQuad& rotation)
{
    if (mp8C == 0) {
        mp10->mAvatarPosition = position;
        mp10->mAvatarRotation = rotation;
        FmRecord* const record = (FmRecord*)operator new[](sizeof(FmRecord), "Simulator/cScenarioMarker", 0, 0u, (const char*)0, 0);
        mp8C = record ? record->FUN_00f2aac0() : 0;
        mp8C->mId = -2;
        mp8C->mPosition = mp10->mAvatarPosition;
        mp8C->mRotation = mp10->mAvatarRotation;
        mp8C->mScale = mp10->mAvatarScale;
        if (mp10->mAvatarSpecies.x == 0 ||
            !mp10->HasAvatarSpecies(::SP::ResourceManager())) {
            ::ns_f447f0::V3u species;
            FmCtx* const context = mp10;
            context->mAvatarSpecies = *::ns_f447f0::F43010(&species);
        }
        ::ns_f40d00::FUN_00f3fa20(this, (::ns_f40d00::NounItem*)mp8C, &mp10->mAvatarSpecies, 0);
        ((::s00f3cf10::cSec3*)this)->FUN_00f3da90((char*)mp8C, 0);
        mp10->ShowAvatar();
        int left = mSpecies.size();
        const int count = mp10->mPosse.size();
        for (int i = 0; i < count; ++i) {
            FmTriple species = mp10->mPosse[i].mSpecies;
            if (!mp10->mPosse[i].mbFixed && left > 0) {
                species = mSpecies[mSpecies.size() - left];
                --left;
            }
            FmPosseAnimal* const animal = FUN_00f3b5e0(species, (const cSPVector3&)mp8C->mPosition, mp8C->mScale);
            if (animal) {
                CSlot38_s00bf_c470* const combatant = (CSlot38_s00bf_c470*)animal->AsInterface(0x13f94d4);
                if (combatant)
                    combatant->DoC470(mp10->m174);
            }
        }
    } else {
        mp8C->mPosition = position;
        mp8C->mRotation = rotation;
        ((::s00f3cf10::cSec3*)this)->FUN_00f3da90((char*)mp8C, (void*)1);
    }
    return mp8C;
}



} // namespace ns_f42a50b

namespace ns_f4b690 {
inline void* operator new(unsigned int, void* p) { return p; }
} // namespace ns_f4b690

namespace ns_f4f000 {
struct VObject_s00f4f000 {
    virtual void Unk_00(); virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03();
    virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06(); virtual int Unk_07();
};
extern "C" unsigned char DAT_01412ce0[]; extern "C" float DAT_0142eae0;
extern "C" unsigned char DAT_01452788[]; extern "C" unsigned char DAT_01457f80[];
extern "C" unsigned char DAT_0145cd18[]; extern "C" unsigned char DAT_0145cd28[];
extern "C" unsigned char DAT_0145cd3c[]; extern "C" unsigned char DAT_0145cd50[];
extern "C" unsigned char DAT_0145cd70[]; extern "C" unsigned char DAT_0145cd8c[];
extern "C" unsigned char DAT_0145cda0[]; extern "C" unsigned char DAT_0145cdb4[];
extern "C" unsigned char DAT_0145cdc4[]; extern "C" unsigned char DAT_0145cdd4[];
extern "C" unsigned char DAT_0145cde4[]; extern "C" unsigned char DAT_0145cdf4[];
extern "C" unsigned char DAT_0145ce04[]; extern "C" unsigned char DAT_0145ce14[];
extern "C" unsigned char DAT_0145ce24[]; extern "C" unsigned char DAT_0145ce34[];
extern "C" unsigned char DAT_0145ce38[]; extern "C" unsigned char DAT_0145ce44[];
extern "C" unsigned char DAT_0145ce50[]; extern "C" unsigned char DAT_0145ce64[];
extern "C" unsigned char DAT_0145ce7c[]; extern "C" unsigned char DAT_0145ce94[];
extern "C" unsigned char DAT_0145ceac[]; extern "C" unsigned char DAT_0145cec8[];
extern "C" unsigned char DAT_0145cee4[]; extern "C" unsigned char DAT_0145cefc[];
extern "C" unsigned char DAT_0145cf14[]; extern "C" unsigned char DAT_0145cf2c[];
extern "C" unsigned char DAT_0145cf44[]; extern "C" float DAT_01473c70;
extern "C" float DAT_0147b9f0; extern "C" float DAT_01485720; extern "C" float DAT_01485ac0;
extern "C" float DAT_0148e7d8; extern "C" float DAT_0148e7f0;
extern "C" { int DAT_016c9050; int DAT_016c9054; }
extern "C" { float DAT_016c9074; float DAT_016c9078; }
extern "C" unsigned char DAT_016c90d8[];
struct C_0067dd50_s00f4f000 { int FUN_0067dd50(); };
struct C_007f2500_s00f4f000 { void FUN_007f2500(); };
struct C_007f2590_s00f4f000 { double FUN_007f2590(unsigned int); };
} struct VarMap_s00b2f870 { void SetVar(unsigned int, float); }; namespace ns_f4f000 { using ::VarMap_s00b2f870;
// @ 0x00f4f000
extern "C" void __fastcall FUN_00f4f000(char* value, int unused, float x, float x2, float x3, float x4, float x5)
{
    float f;
    (void)unused;
    int ptr = ((VObject_s00f4f000*)(int)((C_0067dd50_s00f4f000*)(int)value)->FUN_0067dd50())->Unk_07();
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145cf44, *(float*)((char*)(int)value + 0x2b8));
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145cf2c, *(float*)((char*)(int)value + 0x2bc));
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145cf14, *(float*)((char*)(int)value + 0x2c0));
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145cefc, *(float*)((char*)(int)value + 0x2c4));
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145cee4, *(float*)((char*)(int)value + 0x2c8));
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145cec8, DAT_01485ac0);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145ceac, DAT_01473c70);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145ce94, DAT_01485ac0);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145ce7c, DAT_0147b9f0);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145ce64, DAT_0142eae0);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145ce50, *(float*)((char*)(int)value + 0x114));
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145ce44, *(float*)((char*)(int)value + 0x2b0) * DAT_0148e7d8);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145ce38, *(float*)((char*)(int)value + 0x2ac) * DAT_0148e7d8);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_01412ce0, x3);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_01457f80, *(float*)((char*)(int)value + 0x114));
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_01452788, *(float*)((char*)(int)value + 0x138) * DAT_0148e7d8);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145ce34, *(float*)((char*)(int)value + 0x15c) * DAT_0148e7d8);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145ce24, DAT_016c9074);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145ce14, DAT_016c9078);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145ce04, (float)0);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145cdf4, (float)0);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145cde4, (float)0);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145cdd4, (float)DAT_016c9050 / (float)*(int*)ptr);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145cdc4, (float)-DAT_016c9054 / (float)*(int*)((char*)ptr + 4));
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145cdb4, x4);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145cda0, x);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145cd8c, x2);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145cd70, *(float*)((char*)(int)value + 0x298) * DAT_0148e7d8);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145cd50, *(float*)((char*)(int)value + 0x29c) * DAT_0148e7f0);
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145cd3c, *(float*)((char*)(int)value + 0x274));
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145cd28, x5);
    if (*(unsigned char*)((char*)(int)value + 0x169) != 0) f = DAT_01485720;
    else f = (float)0;
    x3 = f;
    ((VarMap_s00b2f870*)(int)DAT_016c90d8)->SetVar((unsigned int)(int)DAT_0145cd18, x3);
    ((C_007f2500_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2500();
    *(float*)((char*)(int)value + 0x2b8) = (float)(double)((C_007f2590_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2590((unsigned int)(int)DAT_0145cf44);
    *(float*)((char*)(int)value + 0x2bc) = (float)(double)((C_007f2590_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2590((unsigned int)(int)DAT_0145cf2c);
    *(float*)((char*)(int)value + 0x2c0) = (float)(double)((C_007f2590_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2590((unsigned int)(int)DAT_0145cf14);
    *(float*)((char*)(int)value + 0x2c4) = (float)(double)((C_007f2590_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2590((unsigned int)(int)DAT_0145cefc);
    *(float*)((char*)(int)value + 0x2c8) = (float)(double)((C_007f2590_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2590((unsigned int)(int)DAT_0145cee4);
    *(float*)((char*)(int)value + 0x368) = (float)(double)((C_007f2590_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2590((unsigned int)(int)DAT_0145cec8);
    *(float*)((char*)(int)value + 0x36c) = (float)(double)((C_007f2590_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2590((unsigned int)(int)DAT_0145ceac);
    *(float*)((char*)(int)value + 0x374) = (float)(double)((C_007f2590_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2590((unsigned int)(int)DAT_0145ce94);
    *(float*)((char*)(int)value + 0x378) = (float)(double)((C_007f2590_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2590((unsigned int)(int)DAT_0145ce7c);
    *(float*)((char*)(int)value + 0x37c) = (float)(double)((C_007f2590_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2590((unsigned int)(int)DAT_0145ce64);
}
} // namespace ns_f4f000

// Declarations the functions below use (from s00f4fe50.cpp).
// ---------------------------------------------------------------------------------------------
// Support types
// ---------------------------------------------------------------------------------------------


// Four-float vector (quaternion interpolation value): derives from QuaternionTemplate<float, 0>
// like cSPQuaternion, with scalar multiplication returning the base type and float-wise assignment
// from the base type returning *this (while cVec4 = cVec4 uses implicit memberwise assignment).
struct cVec4 : public rw::math::fpu::QuaternionTemplate<float, 0> {
    inline void Set(float ax, float ay, float az, float aw) {
        w = aw; x = ax; y = ay; z = az;
    }
    inline rw::math::fpu::QuaternionTemplate<float, 0> operator*(float s) const {
        rw::math::fpu::QuaternionTemplate<float, 0> r;
        r.x = x * s; r.y = y * s; r.z = z * s; r.w = w * s;
        return r;
    }
    inline cVec4& operator=(const rw::math::fpu::QuaternionTemplate<float, 0>& o) {
        x = o.x; y = o.y; z = o.z; w = o.w;
        return *this;
    }
};

// 4x4 transform: two byte flags, two floats, the row-major matrix (four cVec4 rows), then
// two derived four-float vectors.
struct cMat4 {
    unsigned char mb00;                   // +0x00
    unsigned char mb01;                   // +0x01
    unsigned char mPad02[2];              // +0x02
    float mf04;                           // +0x04
    float mf08;                           // +0x08
    cVec4 mRows[4];                       // +0x0c  rows 0..3
    cVec4 mQ;                             // +0x4c
    cVec4 mS;                             // +0x5c

    void   SetColumns(cVec4 v);           // 0x00f4fe50
    void   SetRow(const float* src, char flag);   // 0x00f4ff00
};

// ---------------------------------------------------------------------------------------------
// Implementations
// ---------------------------------------------------------------------------------------------

// @ 0x00f4fe50
void cMat4::SetColumns(cVec4 v)
{
    mRows[0] = mRows[1] = mRows[2] = mRows[3] = v;
    mb00 = 0;
    mb01 = 0;
    mf04 = mf08 = 0.0f;
    mS = mQ = v * 0.0f;
}

namespace ns_f4fe50 {
extern "C" char g_13eb394[]; extern "C" char g_13eb938[]; extern "C" char g_13ef094[];
extern "C" char g_148e7f8[]; extern "C" char g_148e7fc[]; extern "C" char g_148e810[];
} // namespace ns_f4fe50

// @ 0x00f4b110
bool cTerrainBrushEffect::SetParam(int id, float* value, int)
{
    switch (id) {
    case 4:
        mIntensityScale = *value;
        return true;
    case 0x15:
        mUserLevelParm = *value;
        return true;
    case 0x16:
        mUserSizeParm = *value;
        return true;
    }
    return false;
}


// the terrain editor's brush call at one position

void* gTerrainEditor;  // 0x016c8eb0
namespace SP { void* TerrainEditor(); }

// @ 0x00f48a70
void* SP::TerrainEditor()
{
    return gTerrainEditor;
}

namespace SP { class cTerrainSphere; }
SP::cTerrainSphere* gActiveTerrainSphere;  // 0x016c8ebc
namespace SP { SP::cTerrainSphere* ActiveTerrainSphere(); }

// @ 0x00f48aa0
SP::cTerrainSphere* SP::ActiveTerrainSphere()
{
    return gActiveTerrainSphere;
}

// @ 0x00f4ff00
void cMat4::SetRow(const float* src, char flag)
{
    if (flag != 0) {
        const float zero = 0.0f;

        // Replicate the source vector into every row of the matrix (top row last).
        mRows[3] = *(const cVec4*)src;
        mRows[2] = *(const cVec4*)src;
        mRows[1] = *(const cVec4*)src;
        mRows[0] = *(const cVec4*)src;

        mQ.Set(src[0] * zero, src[1] * zero, src[2] * zero, src[3] * zero);

        cVec4* q = &mQ;
        mS = *q;

        mb00 = 0;
        mb01 = 0;
        return;
    }

    // Flag clear: only rebase when the source vector differs from the last row.
    if (src[0] == mRows[3].x && src[1] == mRows[3].y &&
        src[2] == mRows[3].z && src[3] == mRows[3].w)
        return;

    mRows[0] = mRows[1];
    mRows[3] = *(const cVec4*)src;
    mb00 = 1;
}

// Globals this file owns
uint32_t g16065ec;   // 0x016065ec
namespace ns_f43a10 {
float DAT_0148d33c = 99999.0f;   // 0x0148d33c
}
__forceinline void* __cdecl ns_f40d00::FUN_00ac8960(void* p) { return ::FUN_00ac8960(As<VObj>(p)); }
__forceinline void* __cdecl ns_f40d00::FUN_00ae66d0(void* p) { return ::FUN_00ae66d0(As<VObj>(p)); }
__forceinline void* __cdecl ns_f40d00::FUN_00ae6760(void* p) { return ::FUN_00ae6760(As<VObj>(p)); }
__forceinline void* __cdecl ns_f40d00::FUN_00b67720(void* p) { return ::FUN_00b67720(As<VObj>(p)); }
__forceinline void* __cdecl ns_f40d00::FUN_00b67740(void* p) { return ::FUN_00b67740(As<VObj>(p)); }
__forceinline void* __cdecl ns_f3fd90::FUN_00b18e00(void* p) { return ::FUN_00b18e00(As<VObj>(p)); }
__forceinline ns_f455e0::InfoBase* __cdecl ns_f455e0::FUN_00b18e00(ns_f455e0::Obj* o) { return As<ns_f455e0::InfoBase>(::FUN_00b18e00(As<VObj>(o))); }
__forceinline ns_f40d00::SNInfo* __cdecl ns_f40d00::SNInfoOf(void* noun) { return As<ns_f40d00::SNInfo>(::FUN_00b18e00(As<VObj>(noun))); }
__forceinline void* __fastcall ns_f40d00::FUN_00b1fdb0(void* self, int) { return As<SP::cGameNounManager>(self)->GetAvatar(); }
__forceinline void* ns_f40d00::SNAvatars::GetAvatar() { return As<SP::cGameNounManager>(this)->GetAvatar(); }
__forceinline void __fastcall ns_f40d00::FUN_00b225d0(void* self, int, void* n) { As<SP::cGameNounManager>(self)->RemoveNoun(As<SP::cGameData>(n)); }
__forceinline void __fastcall ns_f40d00::FUN_00b22960(void* self, int) { As<SP::cGameNounManager>(self)->OnIdle(); }
__forceinline void __fastcall ns_f40d00::FUN_00f3c120(void** self, int, void* out, int a) { As<s00f3c060::TutorialManager>(self)->FUN_00f3c120(As<void*>(out), a); }
__forceinline int TutorialManager::FUN_00f3c160(int index) { return As<s00f3c060::TutorialManager>(this)->FUN_00f3c160(index); }
__forceinline bool ns_f43a10::ActionKeyUser::Resolve(ns_f43a10::ActionKey* key) { return As<s00f3c060::TutorialManager>(this)->FUN_00f3c330(As<int>(key)); }
__forceinline void ns_f41cf0::ScenarioObj::Sub_00f3c420() { As<s00f3c060::TutorialManager>(this)->FUN_00f3c420(); }
__forceinline void ns_f455e0::Scenario9::FUN_00f3c610(ns_f455e0::Obj* o) { As<s00f3c060::TutorialManager>(this)->FUN_00f3c610(o); }
__forceinline void* ns_f455e0::Scenario9::FUN_00f3d780(int p) { return As<s00f3cf10::cSec3>(this)->FUN_00f3d780(p); }
__forceinline void ns_f3fd90::C::m3d900() { As<s00f3cf10::cSec3>(this)->FUN_00f3d900(); }
__forceinline void ns_f455e0::Scenario9::FUN_00f3da90(char* p, void* q) { As<s00f3cf10::cSec3>(this)->FUN_00f3da90(p, q); }
__forceinline void* ns_f41dc0::ScenarioObj::CallE8a0(int k) { return As<s00f3de30::cX>(this)->FUN_00f3e8a0(k); }
__forceinline ns_f43a10::ActionRec* ns_f43a10::PanelActions::FUN_00f3e8a0(int k) { return As<ns_f43a10::ActionRec>(As<s00f3de30::cX>(this)->FUN_00f3e8a0(k)); }
__forceinline char __fastcall ns_f40d00::FUN_00f3e6d0(void* self, int, void* obj, void* info, int idx, int ent) { return As<s00f3de30::cX>(self)->FUN_00f3e6d0(As<SP::cGameData_s00b1_81d0>(obj), As<uint32_t>(info), idx, As<s00f3de30::cTrack>(As<char>(0) + ent)); }
__forceinline void __fastcall ns_f40d00::FUN_00f3ecb0(void* self, int, void* key, void* obj, void* out) { As<s00f3de30::cX>(self)->FUN_00f3ecb0(As<s00f3de30::cEntity_s00f3de30>(key), As<SP::cGameData_s00b1_81d0>(obj), As<uint32_t>(out)); }
__forceinline void ns_f455e0::Scenario9::FUN_00f3bc20(uint32_t id) { As<s00f3b0c0::CardLayout>(this)->FUN_00f3bc20(id); }
__forceinline void ns_f455e0::Scenario9::FUN_00f3fd90(unsigned int* pId) { As<s00f3fd90::C>(this)->FUN_00f3fd90(As<int>(pId)); }
__forceinline void ns_f40d00::SurfaceNodeOwner::RemoveNode(int* node) { As<s00f3fd90::C>(this)->FUN_00f3fd90(node); }
__forceinline char ns_f3fd90::C::FUN_00f3ff70(s00f3fd90::Noun* n) { return As<s00f3fd90::C>(this)->FUN_00f3ff70(n); }
__forceinline void ns_f455e0::Reg::FUN_00f342d0(ns_f455e0::Holder* h) { As<s00f338c0::ReporterList>(this)->Add(As<s00f338c0::Reporter>(h)); }
__forceinline bool Slot::FUN_00f25360() { return As< ::Obj>(this)->fn25360(); }
__forceinline bool ns_f41dc0::EvalObj::FUN_00f25ed0() { return As<DataObj>(this)->fn25ed0() != 0; }
__forceinline bool Slot::FUN_00f25ed0() { return As<DataObj>(this)->fn25ed0() != 0; }
__forceinline char __fastcall ns_f40d00::FUN_00f25ed0(void* self, int) { return As<DataObj>(self)->fn25ed0(); }
__forceinline void BigObj_s2a490::Init26230() { ::fn26230(this); }
__forceinline void BigObj_s2a490::Init27d80() { ::fn27d80(this); }
__forceinline void ns_f46560::cEditor_s00f46560::FUN_00f40370() { As<ns_f3fd90::C>(this)->FUN_00f40370(); }
__forceinline char ns_f41dc0::ScenarioObj::FUN_00f404d0(int a, int b) { return As<ns_f3fd90::NounFlags>(this)->FUN_00f404d0(a, b); }
__forceinline void ns_f43a10::PanelActions::FUN_00f40bb0(ns_f43a10::WorldItem* item, ns_f43a10::ActionRef* ref) { As<ns_f3fd90::C>(this)->FUN_00f40bb0(As<int>(item), ref); }
__forceinline void __fastcall ns_f40d00::FUN_00f40bb0(void* self, int, void* a, void* b) { As<ns_f3fd90::C>(self)->FUN_00f40bb0(As<int>(a), b); }
__forceinline void ns_f46560::cEditor_s00f46560::FUN_00f41300() { ns_f40d00::FUN_00f41300(As<char>(this) - As<char>(0)); }
__forceinline void ns_f455e0::Scenario9::Sub_00f41300() { ns_f40d00::FUN_00f41300(As<char>(this) - As<char>(0)); }
__forceinline void ns_f41cf0::ScenarioObj::Sub_00f41300() { ns_f40d00::FUN_00f41300(As<char>(this) - As<char>(0)); }
__forceinline void ns_f455e0::Scenario9::FUN_00f414b0() { As<ns_f40d00::SNRegistry>(this)->RefreshAll(); }
__forceinline void ns_f455e0::Scenario9::FUN_00f427c0() { As<ns_f41dc0::ScenarioObj>(this)->Eval427c0(); }
__forceinline void __cdecl ns_f455e0::FUN_00f42a50(void* storage, int key)
{
    ns_f43a10::InitActionSetup(reinterpret_cast<const ns_f43a10::ActionKey*>(key),
                              static_cast<ns_f43a10::ActionSetup*>(storage));
}
__forceinline void ns_f43a10::PanelActions::FUN_00f43420(void* a, void* b) { As<ns_f42a50b::FmBuilder>(this)->Build(*As<ns_f42a50b::FmTriple>(a), *As<ns_f42a50b::FmQuad>(b)); }
__forceinline void ns_f455e0::Scenario9::FUN_00f43420(float* a, float* b) { As<ns_f42a50b::FmBuilder>(this)->Build(*As<ns_f42a50b::FmTriple>(a), *As<ns_f42a50b::FmQuad>(b)); }
__forceinline void ns_f455e0::SlotSub70::FUN_00f438f0(uint32_t n, void* tmp) { As<ns_f42a50::Vec4e0>(this)->assign(n, *As<ns_f42a50::T4e0>(tmp)); }
__forceinline void ns_f455e0::Scenario9::FUN_00f43af0(int id, int p) { As<ns_f43a10::W>(this)->SetAction(id, As<void>(As<char>(0) + p)); }
__forceinline void ns_f447f0::ActionVec::Init446f0() { As<ns_f43a10::Vec534>(this)->pushBackDefault(); }
__forceinline void ns_f447f0::ActionVec::Insert(ns_f447f0::Action* pos, const ns_f447f0::Action* value) { As<ns_f43a10::Vec534>(this)->insert(As<ns_f43a10::T534>(pos), *As<ns_f43a10::T534>(value)); }
__forceinline unsigned char ns_f46560::cEditor_s00f46560::FUN_00f44bf0(void* m) { return As<ns_f447f0::ScenarioObj8>(this)->f44bf0(m); }
__forceinline unsigned char ns_f46560::cEditor_s00f46560::FUN_00f43f20() { return As<ns_f43a10::W>(this)->RefreshActions(); }
__forceinline void ns_f46560::cEditor_s00f46560::FUN_00f45c30(int a, int b, int c, int d) { As<ns_f455e0::Scenario9>(this)->f45c30(a, b, c != 0, d != 0); }
__forceinline void ns_f455e0::Pool::FUN_00f410f0(uint32_t key) { ((void(__thiscall*)(void*, unsigned int))::FUN_00f410f0)(this, key); }
__forceinline void ns_f40d00::SurfaceNodeSlots::Recycle(int i) { ((void(__thiscall*)(void*, int))::FUN_00f410f0)(this, i); }
__forceinline void* __cdecl ns_f40d00::FUN_00b18e00(int p) { return ::FUN_00b18e00((VObj*)p); }
__forceinline void* __fastcall ns_f40d00::FUN_00f3d780(void* self, int, void* p) { return As<s00f3cf10::cSec3>(self)->FUN_00f3d780((int)p); }
__forceinline void ns_f43a10::PanelActions::FUN_00f3da90(ns_f43a10::WorldItem* item, int mode) { As<s00f3cf10::cSec3>(this)->FUN_00f3da90(As<char>(item), (void*)mode); }
__forceinline void __fastcall ns_f40d00::FUN_00f3da90(void* self, int, void* p, int q) { As<s00f3cf10::cSec3>(self)->FUN_00f3da90(As<char>(p), (void*)q); }
__forceinline char CardLayout::f3b420() { return (char)As<s00f3b0c0::CardLayout>(this)->f3b420(); }
__forceinline bool s00f3fd90::Noun::m25670() { return As< ::Obj>(this)->fn25670(); }
__forceinline char CardLayout::f3ff70(int n) { return As<s00f3fd90::C>(this)->FUN_00f3ff70((s00f3fd90::Noun*)n); }
__forceinline char __fastcall ns_f40d00::FUN_00f40500(void* self, int, void* a, int b, int c) { return As<ns_f3fd90::C>(self)->FUN_00f40500((int*)a, b, (char)c); }
__forceinline ns_f42a50b::FmRecord* ns_f42a50b::FmRecord::FUN_00f2aac0() { return As<ns_f42a50b::FmRecord>(As<TutCmds_s2a490>(this)->Build_00f2aac0()); }
__forceinline int PanelItems::FUN_00f2ed20(const int* key) { return AssignAt(As<void>(key)); }
__forceinline int cSphere::FUN_00f3be60(int i) { return F3be60(i); }
struct ResourceKey;
bool PropertyPairRead(const ::ResourceKey* key, float* a, float* b);              // 0x00eed0b0, SPEditors/_at_00ee0000.cpp
namespace ns_f40d00 { __forceinline bool FUN_00eed0b0(CardInfo* info, float* a, float* b) { return ::PropertyPairRead((const ::ResourceKey*)info, a, b); } }
