#include "SP/eStarType.h"
#include "SPGonzago/ToolEventCallees.h"
#include "vector_copy.h"
#include "sse_helpers.h"
#include "write_typed_value.h"
#include <new>
#include <string.h>
extern "C" char g_01654c02;
extern const float C_13f9428;                         // 0x013f9428  0.001f
extern float const g_13ec4b8;                         // 0x013ec4b8  1e-8
// src/game/SPGonzago/_at_00ba0000.cpp -- migrated from slice(s) s00ba9810, s00ba8830, s00ba7720, s00ba6750, s00ba47b0, s00ba3860, s00ba2590, s00ba0770, s00b9f9b0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00ba0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_013c2f60();
extern "C" void FUN_013c2f90();
extern "C" char g_13eb394[];
extern "C" char g_1465d70[];
extern "C" char g_1465d78[];
extern "C" char g_1465dc8[];

#include "game/types.h"
#include "SP/cCityData.h"
#include "SP/cVarListSerializer.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cPlanetModel.h"
#include "SP/cITerrainSphere.h"
#include "SP/cPlanetRecord.h"
#include "SP/cString.h"
#include "SP/cPropertyManager.h"
#include "SP/cStarClue.h"
#include "SP/cStarRecord.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTerrainEditor.h"
#include "SP/cTelemetry.h"
#include <math.h>
#include "EA/Random/RandomLinearCongruential.h"
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
#include "eastl/map.h"
using eastl::rbtree_node_base;
#include "EA/IO/IStream.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/IO/PositionType.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/ResourceMan/Record.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/GameMode.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/Audio/cCityMusicNoteEditor.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cSpeciesArchetype.h"
#include "SP/cGameNounManager.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SPGonzago/cGonzagoSubsystem.h"
#include "EA/Variant.h"
#include "SP/cPollinator.h"
#include "SP/cSpaceTradeRouteManager.h"
#include "SP/cTelemetryItem.h"
#include "SP/cIPropertyManager.h"
#include "SP/EditorAccessors.h"
#include "Simulator/Serialization.h"
#include "SP/GameNounManagerHelpers.h"
#include "EA/IO/FileUtil.h"
#include "SP/PropertyHelpers.h"
#include "SP/Accessor.h"
#include "SP/GonzagoAccessor.h"
#include "EA/ArgScript/cArguments.h"
#include "SP/LoadSaveHelp.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/Traits/cFeatureVector.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cPlayerViews.h"
#define STANDIN_PLAYER_INNER_00bb9bb0
#define STANDIN_GAMEDATA
#include "SPGonzago/StandInCallees.h"
#include "SPGonzago/GlobalUICivCallees.h"
#include "SPGonzago/CityDataCallees.h"
#include "SP/cPropertyList.h"
namespace SP { class cGameViewManager; }
bool SetCachingType(int, void *);
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
float GetStarTuning(int);
struct Triple;
void ForwardTriples(Triple *, Triple *);
float * RandomConeDirection(float *, float);
namespace s00b2a8d0 { struct AutoRef_s00b2a8d0; }
namespace s00b2a8d0 { void SwapRefs(s00b2a8d0::AutoRef_s00b2a8d0 *, s00b2a8d0::AutoRef_s00b2a8d0 *); }
struct Elem16;
Elem16 * UninitMove16(Elem16 *, Elem16 *, Elem16 *);
struct InsertElem0C;
InsertElem0C * CopyVec3Range(InsertElem0C *, InsertElem0C *, InsertElem0C *);
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int); }
namespace EA { namespace Messaging { class Server; }}
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); }}
bool LanguageEquals(void const *, wchar_t const *);
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef SP::Audio::cCityMusicNoteEditor::Vec2 Vec2;
void operator delete[](void*);  // 0x00f47380
namespace SP { class cGameTimeManager; }
namespace SP { ::SP::cGameTimeManager* GameTimeManager(); }  // 0x00b3d380
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { ::EA::ResourceMan::Manager* ResourceManager(); }  // 0x0067dcd0
// Callees defined elsewhere in src/game.
namespace Simulator { extern unsigned char gGameModeByte; struct tGameDataVectorT; }
struct Owner; struct Src;
void FUN_00accc30(Owner*, Src*);
void FUN_00ace0f0(Owner*, Src*);
Simulator::tGameDataVectorT* CreateGameDataVector();
extern "C" void* __fastcall cEmpireGetHomePlanet(void*) throw(...);
extern "C" bool __fastcall cEmpireIsPlayerCurrentStar(void*) throw(...);
extern "C" int __fastcall cEmpireFUN_00c30c60(void*) throw(...);
extern "C" void* __fastcall cEmpireFUN_00c30c80(void*) throw(...);
extern "C" void* __fastcall FUN_00c0bc00(void*) throw(...);
class cArithmeticaProgram;
extern "C" void __fastcall ArithReset(cArithmeticaProgram*) throw(...);
extern "C" void* OnlineSystem(...) throw(...);
struct InsertElem0C; struct SimCtx; struct IStreamFwd;
typedef bool (*ElemCPred)(InsertElem0C const*, InsertElem0C const*);
namespace SP {
    class cStarManager; class cPlanetModel; class cPlanetRecord; class cGameNounManager; class cTerraformingManager;
    cStarManager* StarManager(); cGameNounManager* NounManager();
    cTerraformingManager* TerraformingManager(); void* SpeciesRelationshipManager(); cPlanetRecord* GetActivePlanetRecord();
    void* GetActivePlanet();
}
extern "C" void* Pollinator_0067cb30() throw(...);
extern "C" void* IDGenerator_0067de60() throw(...);
extern "C" void* GetController_00675250(...) throw(...);
extern "C" void FUN_006ad010(int) throw(...);
extern "C" void* UninitCopy16(char* const*, const void*, const void*, void*, void*) throw(...);
class cArithmeticaProgram;
extern "C" bool LoadArithmeticaFile_007f2240(unsigned, unsigned, cArithmeticaProgram*) throw(...);
extern "C" char* copy_705250(char*, char*, char*) throw(...);
extern "C" void* NameGenerator() throw(...);
extern "C" void* FUN_00ac8960(void*) throw(...);
extern "C" void* GetCreatureMissionManager() throw(...);
extern "C" void* TribeMissionManager() throw(...);
extern "C" void FUN_00e26410(void*, void*, int, void*) throw(...);
extern "C" void do_copy_00edba80(void*, const void*, const void*) throw(...);
extern "C" void* PlanetGenerator() throw(...);
extern "C" void* FUN_0054b400(void*, void*, void*) throw(...);
extern "C" void* UninitCopyRefs_00829110(...) throw(...);
float FUN_00c84c60(int, int);
namespace mig_s00b9f9b0 { void FUN_00b9fa40(); }
int FUN_00ba36f0(void*, int, int);
void ElemCMakeHeap(InsertElem0C*, InsertElem0C*, ElemCPred);
void ElemCSortHeap(InsertElem0C*, InsertElem0C*, ElemCPred);
namespace eastl { struct rbtree_node_base; void RBTreeErase(rbtree_node_base*, rbtree_node_base*); }
namespace EA { namespace IO { class IStream; bool WriteUint32(IStream*, unsigned int const*, unsigned int, int); } }
namespace mig_s00b922c0 { struct Vector3_s0059aed0; namespace eastl { template<class T> class vector; } void FUN_00b922c0(eastl::vector<Vector3_s0059aed0>*, float); }
namespace mig_s00b9b090 { int FUN_00b9b090(void const*, unsigned int*, unsigned int, unsigned int, unsigned int); }
namespace mig_s00b9aa10 { void FUN_00b9aa10(void const*, unsigned int*, unsigned int, unsigned int); }
void FUN_00b9c830(int, float*, float, int, int);
void SetupPlanetSpots(unsigned int, bool);
namespace ba1590 { void FUN_00ba1590(); }
void FUN_00b9caa0();
namespace mig_s00b9d820 { void FUN_00b9d820(); }
namespace mig_s00b99070 { void FUN_00b99420(); }
void FUN_00b9bed0(void*);
void FUN_00ba0080(SimCtx*);
namespace ba5650 { struct TelemetryCreature; struct PlanetState_ba5fd0; void* FUN_00ba5e10(TelemetryCreature*, int);
    void FUN_00ba61b0(int, int*); void FUN_00ba5fd0(PlanetState_ba5fd0*); void FUN_00ba6120(int); }
void __fastcall FUN_00ba91b0(void* self, int, void* star);
void LoadAndRegisterPropertyList(void*, unsigned int);
namespace ba6750 { int FUN_00ba6b40(int*, int, void*, float); }
namespace mig_s00b97280 { struct Rec18_s00b97280; Rec18_s00b97280* CopyConstruct18(Rec18_s00b97280*, Rec18_s00b97280*, Rec18_s00b97280*); }
// definitions (here and in other files) that stand-in declarations below forward to
struct cVec3; struct cQuat; struct cKey3; struct C_00801920 { int Get(); };
struct PAggC_s00a1_6a30 { void SetMessageServer(int); };
struct PAggC_s00a1_6a90 { void SetMethod(int); };
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(const cVec3&, const cQuat&); } }
namespace SP { class cPlanetModel; cPlanetModel* PlanetModel(); class cSPSpaceTrading; cSPSpaceTrading* SpaceTrading();
    void* VignetteManager();
    rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>*, const rw::math::fpu::QuaternionTemplate<float, 0>&); }
namespace mig_006755c0 { struct UIntHashTable; struct SortedListOwner; void __fastcall FUN_00675770(UIntHashTable*);
    bool __fastcall FUN_00675e80(SortedListOwner*, int, unsigned int); }
extern "C" void __fastcall FUN_00675370(void*);
extern "C" int __fastcall FUN_00b21340(char*, int, int, int, int, int, int);
extern "C" void __fastcall FUN_00aea5d0(void*, int, void*, void*);
namespace ba5650 { void __stdcall FUN_00ba6310(int, int, unsigned int); struct cStarManager { void InitTerraforming(int obj, int star, int parent); }; }
int FUN_00bef920(int);  // 0x00bef920
using SP::cVarListSerializer;
using EA::IO::IStream;

extern "C" void _ReadWriteBarrier();

// unnamed retail callees and globals (address in the comment)
extern float g_flt10000;                        // 0x013f0620
extern float g_flt2;                  // 0x01470f1c
extern float g_identityMatrix;   // 0x01688924  identity basis copied into the placement

// ---- items of slice s00b9f9b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void* CopyConstruct18(void* a, void* b, void* c) { return mig_s00b97280::CopyConstruct18((mig_s00b97280::Rec18_s00b97280*)a, (mig_s00b97280::Rec18_s00b97280*)b, (mig_s00b97280::Rec18_s00b97280*)c); }  // 0x00b974c0
struct Call2 { void f(void* a, void* b); };
struct Call1 { void f(void* a); };
struct BucketNode;
struct BucketArray {
    BucketNode** FUN_00b93980(int nBucketCount);   // 0x00b93980 DoAllocateBuckets
    void FUN_00b939f0(int nBucketCount);           // 0x00b939f0 DoRehash
};
struct ElemVec18
{
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    void push_back_uninitialised();
    void clear();
};
struct GrowTemp
{
    int    mPad0;
    void*  mpPtr;      // +0x04
    void*  mPad1;
    void*  mPad2;
    int    mPad3[2];
};
struct Elem34
{
    int   mPad0;          // +0x00
    int   mPad4;
    int   mPad8;
    int   mPadC;
    int   mPad10;
    int   mPad14;
    int   mPad18;
    void* mpBegin;        // +0x1c  tree head, points at itself when empty
    void* mpEnd;          // +0x20
    void* mpCap;          // +0x24
    unsigned char mFlag;  // +0x28
    unsigned char mPad29;
    unsigned char mPad2A;
    unsigned char mPad2B;
    int   mVal;           // +0x2c
    int   mPad30;         // +0x30
    void InitTree()
    {
        void** h = &mpBegin;
        h[1] = 0;
        h[2] = 0;
        h[3] = 0;
        _ReadWriteBarrier();
        h[0] = h;
        mpEnd = (void*)h;
        mpCap = 0;
        mFlag = 0;
        mVal = 0;
    }
};
struct ElemVec34
{
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    void push_back_uninitialised();
};
extern float g_flt10000;                        // 0x013f0620
extern float g_flt2;                  // 0x01470f1c
struct FixedPool
{
    int    mHead;      // +0x00
    int    mPad4;      // +0x04
    char*  mpBegin;    // +0x08
    char*  mpEnd;      // +0x0c
    int    mElemSize;  // +0x10
    void*  mpOwner;    // +0x14
    void init(unsigned char *base, unsigned int bytes, unsigned int elemSize, unsigned int align, unsigned int flags);
};
struct PoolRehashPolicy
{
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    unsigned mnNextResize;
    int GetBucketCount(int elementCount);
    void GetRehashRequired(unsigned char* out, int bucketCount, int elementCount, int add);
    int GetNextBucketCount(unsigned bucketCount);   // 0x00921360
    __forceinline int grow(int elementCount) { return GetBucketCount(elementCount); }
};
extern void* g_154df28;                         // 0x0154df28
struct RangeTag { RangeTag() {} };
// The hash table constructor that SimObj::setup calls. Its body is here because the callers' frames
// depend on it leaving the function objects alone (as InitTable in SPCreatureModeStrategy.cpp).
struct Call7
{
    int              mPad0;          // +0x00
    void*            mpBuckets;      // +0x04
    int              mnBucketCount;  // +0x08
    int              mnElementCount; // +0x0c
    PoolRehashPolicy mPolicy;        // +0x10
    FixedPool        mPool;          // +0x1c
    __declspec(noinline) void f(unsigned bucketCount, const void*, const RangeTag&, const RangeTag&, const void*, const RangeTag&,
                                const FixedPool& pool)   // 0x00b950b0
    {
        mnBucketCount = 0;
        mnElementCount = 0;
        mPolicy.mfMaxLoadFactor = 1.0f;
        mPolicy.mfGrowthFactor = 2.0f;
        mPolicy.mnNextResize = 0;
        char* const nodes = (char*)pool.mHead;
        mPool.mHead = 0;
        mPool.init((unsigned char*)nodes, 0x480, 0x48, 8, 0);
        mPool.mpBegin = nodes;
        mPool.mpEnd = nodes + 0x480;
        mPool.mElemSize = 0x48;
        mPool.mpOwner = pool.mpOwner;
        if (bucketCount < 2)
        {
            mnElementCount = 0;
            mPolicy.mnNextResize = 0;
            mnBucketCount = 1;
            mpBuckets = &g_154df28;
        }
        else
        {
            mnBucketCount = mPolicy.GetNextBucketCount(bucketCount);
            mpBuckets = ((BucketArray*)this)->FUN_00b93980(mnBucketCount);
        }
    }
};
struct SimObj
{
    int      mPad0[2];   // +0x00
    unsigned mMax8;      // +0x08
    unsigned mCount;     // +0x0c
    PoolRehashPolicy mPolicy;   // +0x10
    int      mPad1C[6];  // +0x1c
    void*    mpCtx34;    // +0x34
    int      mPad38[17]; // +0x38
    int      mPool7C[0x120];
    SimObj*  setup(void* a2, void* a3);
};
struct Vector3
{
    float x, y, z;
    Vector3* Self();
};
struct ChildVec
{
    int* mpBegin;      // +0x00
    int* mpEnd;        // +0x04
    unsigned size() { return (unsigned)((char*)mpEnd - (char*)mpBegin) >> 2; }
};
struct iSurfaceShape
{
    virtual void*  v00();
    virtual void*  v04();
    virtual void*  v08();
    virtual void*  v0c();
    virtual void*  v10();
    virtual void*  v14();
    virtual void*  v18();
    virtual void*  v1c();
    virtual void*  v20();
    virtual void*  v24();
    virtual void*  v28();
    virtual const cSPVector3& GetPosition();  // slot 0x2c
    virtual unsigned GetSurfaceID();          // slot 0x30
};
struct StarRec
{
    int            mPad0[13];   // +0x00
    iSurfaceShape  mShape;      // +0x34, the spatial object
    int            mPad38[1];   // +0x38
    ChildVec       mChildren;   // +0x3c
    int            mPad44[49];  // +0x44
    int            mType;       // +0x108
    int            mPad10C;     // +0x10c
    int            mSubType;    // +0x110
};
rw::math::fpu::Vector3Template<float,0> g_starPos;         // 0x01688890
struct RandomLCG
{
    unsigned RandomUint32Uniform(unsigned a, unsigned b = 0);
};


__forceinline void FUN_00b9fa40() { mig_s00b9f9b0::FUN_00b9fa40(); }  // 0x00b9fa40
struct cEmpireRef                           // object reachable through SimCtx+0xd4
{
    virtual void* v00();
    virtual void* v04();
    virtual void* v08();
    virtual void* v0c();
    virtual void* v10();
    virtual void* v14();
    virtual void* v18();
    virtual void* v1c();
    virtual void* v20();
    virtual void* v24();
    virtual void* v28();
    virtual void* v2c();
    virtual void* v30();
    virtual void* v34();
    virtual void* v38();
    virtual void* v3c();
    virtual void* v40();
    virtual void* v44();
    virtual void* v48();
    virtual unsigned GetEmpireID();         // slot 0x4c
};
struct SimCtx
{
    int         mPad0[15];   // +0x00
    void*       mp3C;        // +0x3c
    int         mPad40[37];  // +0x40
    cEmpireRef  mEmpire;     // +0xd4
    int         mPadD8[25];  // +0xd8
    int         mPlanetId;   // +0x13c
};
void* __cdecl EAAllocate(unsigned size, const char* file, int a, int b, int c, int d,
                         ...);                             // 0x00f473a0
struct cArithmeticaProgram
{
    int   mStorage[0x25];
    cArithmeticaProgram();                     // 0x007f1e60
    ~cArithmeticaProgram() { Destroy(); }
    void  Destroy();                           // 0x007f1d90
    __forceinline void ArithReset() { ::ArithReset(this); }  // 0x007f2500
};
__forceinline bool LoadArithmeticaFile(unsigned a, unsigned b, cArithmeticaProgram* p) { return LoadArithmeticaFile_007f2240(a, b, p) != 0; }  // 0x007f2240
struct TerrainMapSet { char mPad00[0x34]; float mField34; float mField38; float mField3c; };
struct cTerrainInfo                           // object reached through planet model +0x24
{
    virtual void* v00();
    virtual void* v04();
    virtual void* v08();
    virtual TerrainMapSet* GetMapSet();       // slot 0x0c
    virtual void* v10();
    virtual void* v14();
    virtual void* v18();
    virtual void* v1c();
    virtual void* v20();
    virtual void* v24();
    virtual void* v28();
    virtual void* v2c();
    virtual void* v30();
    virtual void* v34();
    virtual void* v38();
    virtual void* v3c();
    virtual void* v40();
    virtual void* v44();
    virtual void* v48();
    virtual void* v4c();
    virtual void* v50();
    virtual void  AddModelFootprint(const cSPTransform& placement, SP::cPropertyList* footprint);   // slot 0x54
};
struct cPlanetModel
{
    int          mPad0[9];     // +0x00
    cTerrainInfo* mpTerrain;   // +0x24
    int          mPad28[15];   // +0x28
    int          mEmpireIndex; // +0x64
};
__forceinline cPlanetModel* SP_PlanetModel() { return (cPlanetModel*)SP::PlanetModel(); }  // 0x00b3d350
__forceinline SP::cGameNounManager* SP_NounManager() { return SP::NounManager(); }  // 0x00b3d300
__forceinline void* SP_TerraformingManager() { return SP::TerraformingManager(); }  // 0x00b3d430
void*         __cdecl StarManager(unsigned id);   // 0x00b3d2a0
struct GameData
{
    int       mPad0;
    struct StarList { StarRec** mpBegin; StarRec** mpEnd; StarRec** mpCapacity; } mStars;   // +0x04
    void*     mpExtra;      // +0x10
};
struct cGameNounManager
{
    __forceinline GameData* GetGameDataVector(int a1, int a2, int a3, int a4, int a5) { return ((GameData*(__thiscall*)(void*, int, int, int, int, int))::FUN_00b21340)(this, a1, a2, a3, a4, a5); }  // 0x00b21340
    void      RemoveNounsOfType(int type);                                // 0x00b22650
};
struct iRefCounted
{
    virtual void* v00();
    virtual void  Release();                   // slot 0x04
};
struct cEmpire
{
    __forceinline int GetHomePlanet() { return (int)cEmpireGetHomePlanet(this); }  // 0x00c31730
    __forceinline bool IsPlayerEmpire() { return cEmpireIsPlayerCurrentStar(this); }  // 0x00c308b0
};
struct cStarManager
{
    cEmpire* GetEmpireByID(unsigned id);      // 0x00ba9370
    void UpdateVisibility(void* planetRecord, void* star, void* orbitObject, void* starRecord, void* planet);   // 0x00badae0, SPUIGlobalUICiv.cpp
};
// Classes whose members other files define, for the calls below.
struct cSim_s00bb_9ad0 { void FUN_00bb9ad0(int a0); };                              // 0x00bb9ad0
struct cStarRecord_s00bb_9af0 { bool TestFlag(unsigned mask); };                     // 0x00bb9af0
struct MC_s00bb_9b80 { void* f_00bb9b80(); };                                       // 0x00bb9b80
struct V3_;
struct MC_s00bb_9b90 { void f_00bb9b90(const V3_& v); };                            // 0x00bb9b90
struct COps_s00c0_4590 { void* FUN_00c04590(); };                                   // 0x00c04590
struct C_s00c0_bd70 { bool Flag388(); };                                            // 0x00c0c0e0
struct cPlanet_s00c8_30f0 { int GetTechLevel(); };                                  // 0x00c70e00
struct cTerrainSphere_s00c7_5420 { int GetIndex(); };                               // 0x00c75420
struct PlanetData_s00c709d0;
struct VPlanet {
    void FUN_00c71750(PlanetData_s00c709d0* data);                                  // 0x00c71750
    void FUN_00c71910();                                                            // 0x00c71910
};
struct SimPlanet { bool IsRotationNull() const; void* GetRotationAxis() const; };   // 0x00c708f0, 0x00c70930
struct CPlanet { void* FUN_00c71e30(); void FUN_00c72a10(void* v, uint32_t tail); };   // 0x00c71e30, 0x00c72a10
struct Noun_s00c8_7040 { int GetItemInstanceID(); };                                // 0x00c87040
struct S96600 { __declspec(noalias) void fn(unsigned int* position, unsigned int* value); };   // 0x00b96600
namespace SP { cSPQuaternion QuaternionFromDirections(const RwVector3& from, const RwVector3& to); }   // 0x00698180
struct Obj48 { void sub_b7d0(); };                                                  // 0x00c8b7d0
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };                       // 0x00ce6950
struct RelBook { int GetRelLevel(unsigned int a, unsigned int b, int flag); };      // 0x00d00a70
struct V_00d01790 { void f(unsigned int n); };                                      // 0x00d01790
struct cSList_s00fc_c200 { void SetField18(int a0); };                              // 0x00fcc200
struct Brush { void f8450(); };                                                     // 0x00fe8450
struct StarTree_s00ba_b8a0 { void FUN_00bab8a0(void** pRange, const void* pKey); }; // 0x00bab8a0
class cCivilization;
class CivCounterMap { public: unsigned int& GetCounter(cCivilization* const& pKey); };  // 0x00badea0
struct TerraformingManager { int unlocked_count(int param); };                      // 0x00bbe470
struct Key;
struct cSPColorRGB_s00c3_2980;
namespace n00bb9950 { class cStarRecord { public: void SetFlags(unsigned int mask, bool on); }; }   // 0x00bb9b00
namespace SP {
struct Vec3;
class cNearNoun { public: const Vec3* GetPosition(); void SetEnabled(); };          // 0x00c6acc0, 0x00c6ad30
class cEmpire_s00c3_2980 { public: bool HasCaptainKeyAncestor(const ::Key& key); void RefreshName_33580(); cSPColorRGB_s00c3_2980 GetColor(); };   // GetColor is 0x00c32cd0
struct cEmpire_s00c3_3ab0 { int AddAdventure_33cc0(void* key, int arg2); };         // 0x00c33cc0
}
extern "C" unsigned int TerraDistClass(float x, float y) throw(...);                // 0x00fc2080

struct cTerraformingManager
{
    __forceinline int GetUnlockedCount(int flag) { return ((TerraformingManager*)this)->unlocked_count(flag); }  // 0x00bbe470
};
struct cCitySummary { void AddRecord(cCityData_s00ff_21d0* record); };             // 0x00ff2c70
struct CityList
{
    SP::cCityData** mpBegin; SP::cCityData** mpEnd; SP::cCityData** mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    SP::cCityData* operator[](int n) const { return mpBegin[n]; }
};
struct cCivData
{
    int      mPad0[15];        // +0x00
    CityList mCities;          // +0x3c
    __forceinline void SetElementAlignment(unsigned style) { ((cSList_s00fc_c200*)this)->SetField18(style); }  // 0x00fcc200
    __forceinline void AddCity(SP::cCityData* city) { ((cCitySummary*)this)->AddRecord((cCityData_s00ff_21d0*)city); }   // 0x00ff2c70
    void     EraseCity(int index);                     // 0x00ff1fb0
};
int __cdecl FUN_00b93550(void *city, char *ctx);  // 0x00b93550

extern float g_identityMatrix;   // 0x01688924  identity basis copied into the placement
inline cSPMatrix3::cSPMatrix3() {}
inline cSPTransform::cSPTransform()
    : mFlags(0), mModificationCount(0), mTranslation(g_starPos), mScale(1.0f)
{
    mRotation.Assign((const rw::math::fpu::Matrix33Template<float, 0>&)g_identityMatrix);
}
typedef cSPMatrix3 (__cdecl* RotationFromQuaternion)(const cSPQuaternion& rotation);
template <typename T> static __forceinline const T& SmallerOf(const T& a, const T& b) { return a < b ? a : b; }
struct FootprintRef {                          // a counted property list
    SP::cPropertyList* mpObject;
    FootprintRef() : mpObject(0) {}
    ~FootprintRef() { if (mpObject) mpObject->Release(); }
    SP::cPropertyList** AsOut()
    {
        if (mpObject) {
            SP::cPropertyList* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
};
extern "C" void Fn_00d3d420() throw(...);   // 0x00d3d420
extern "C" void FUN_00ace070() throw(...);  // 0x00ace070
extern "C" void FUN_00b1e500() throw(...);  // 0x00b1e500
void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0
struct C_00c71030 { void FUN_00c71030(); };                                         // 0x00c71030
typedef cSPColorRGB (SP::cEmpire_s00c3_2980::*GetColorFn)();
// ---- items of slice s00b9f9b0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern rw::math::fpu::Vector3Template<float,0> g_starPos;  // 0x01688890



// ---- items of slice s00ba0770 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool g_bFillRegions = false;    // 0x168888c
typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;

struct Property {
    void*  mpData;      // +0x00 (value inline, or pointer when flags & 0x30)
    u32    pad04[3];
    u16    mnFlags;     // +0x10
    u16    mnType;      // +0x12
    bool* GetValueBool();   // 0x41e920

    void* Value() { return (mnFlags & 0x30) ? mpData : (void*)this; }
};
struct PropertyList {
    virtual int AddRef();
    virtual int Release();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
    virtual bool GetProperty(u32 id, Property*& out);   // 0x24
};
struct PropertyListPtr {
    PropertyList* mpObject;
    PropertyListPtr() : mpObject(0) {}
    ~PropertyListPtr() { if (mpObject) mpObject->Release(); }
    PropertyList** operator&() {
        if (mpObject) {
            PropertyList* p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
    PropertyList* operator->() const { return mpObject; }
    operator PropertyList*() const { return mpObject; }
};
inline bool GetFloat(PropertyList* pl, u32 id, float& out) {
    Property* p;
    if (pl && pl->GetProperty(id, p) && p->mnType == 0xd) {
        out = *(float*)p->Value();
        return true;
    }
    return false;
}
inline bool GetBool(PropertyList* pl, u32 id, bool& out) {
    Property* p;
    if (pl && pl->GetProperty(id, p) && p->mnType == 1) {
        out = *(bool*)p->Value();
        return true;
    }
    return false;
}
struct ResourceKey { u32 instanceID, typeID, groupID; };
struct cPlacedObject { u32 pad0; RwVector3 mPosition; u32 pad10[10]; };   // size 0x38
struct cPlanetObjects {
virtual void v0();
virtual void v1();
virtual void v2();
    virtual int GetSeed();                                                  // 0x0c
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual void v38();
virtual void v39();
virtual void v40();
virtual void v41();
virtual void v42();
virtual void v43();
    virtual void v44();
    virtual int GetObjects(const ResourceKey** keys, const cPlacedObject** objects);   // 0xb4
};
struct cSpot {                 // size 0x34
    RwVector3 mPosition;         // +0x00
    float   mRadius;           // +0x0c
    bool    mbClustered;       // +0x10
    u32     mContinent;        // +0x14
    u32     pad18[7];
};
struct cPlanetModel_s00ba_0770 {
    u32 pad00[9];
    cPlanetObjects* mpObjects;          // +0x24
    u32 GetContinent(const cSpot* spot);   // 0xb88590
};
struct cSpotTerrainSphere { __forceinline int GetType() { return ((cTerrainSphere_s00c7_5420*)this)->GetIndex(); } };                         // 0xc75420
class cStarRecord_s00ba_0770;
struct NounVector {                                        // noun manager game-data view
    void* mpUnused;          // +0x00
    cStarRecord_s00ba_0770** mpBegin;   // +0x04
    cStarRecord_s00ba_0770** mpEnd;     // +0x08
};
struct cTerrainSphereOwner {
    __forceinline cSpotTerrainSphere* GetCurrentTerrainSphere() { return (cSpotTerrainSphere*)((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }                                     // 0xf67d90
    __forceinline NounVector* GetGameDataVector(u32 a1, u32 a2, u32 a3, u32 a4, u32 a5) { return ((NounVector*(__thiscall*)(void*, u32, u32, u32, u32, u32))::FUN_00b21340)(this, a1, a2, a3, a4, a5); }  // 0xb21340
};
struct cRecordEntry { u32 pad0; RwVector3 mPosition; u32 pad10[6]; u8 mFlags; u8 pad29[3]; };   // 0x2c
template <class T> struct Vec {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    u32 mAllocator;
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
};
struct cPlanetRecord_s00ba_0770 {
    u32 pad[0x134 / 4];
    Vec<cRecordEntry> mEntries;   // +0x134
};
struct Sphere { RwVector3 mCenter; float mRadius; };
struct cSphereOwner { u32 pad[2]; Sphere mSphere; u32 rest[(0x19a8 - 0x18) / 4]; };   // 0x19a8
struct cSphereManager {
    u32 pad[0x1e5f0 / 4];
    Vec<cSphereOwner> mOwners;   // +0x1e5f0
};
namespace SP {

}
namespace SP {


}
namespace SP {
void *__cdecl FruitManager();                   // 0xb3d440
}
namespace SP {
namespace cSPLivingUniverse {
}
}
inline bool IsValid(float f) {
    u32 u = *(u32*)&f;
    return (u & 0x7fffffff) == 0 || ((u - 0x800000) & 0x7f800000) < 0x7f000000;
}
template <class T> inline const T& max_(const T& a, const T& b) { return (a < b) ? b : a; }
cSpot* __cdecl CopySpots(cSpot* first, cSpot* last, cSpot* dest);   // 0xb97540 (eastl::copy)
struct SpotVector {
    cSpot* mpBegin;
    cSpot* mpEnd;
    cSpot* mpCapacity;
    void DestroyRange(cSpot* first, cSpot* last);   // 0xb970f0
    void push_back();                               // 0xba06f0
    cSpot& back() { return *(mpEnd - 1); }
    int size() const { return (int)(mpEnd - mpBegin); }
    cSpot* erase(cSpot* first, cSpot* last) {
        cSpot* const position = CopySpots(last, mpEnd, first);
        DestroyRange(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct false_type {};
struct ContinentPair {
    u32 first;
    int second;
    ContinentPair(const u32& a, const int& b) : first(a), second(b) {}
};
struct RBTreeIterator {
    rbtree_node_base* mpNode;
    RBTreeIterator() : mpNode(0) {}
    RBTreeIterator(const RBTreeIterator& x) : mpNode(x.mpNode) {}
};
struct ContinentMap {
    u32 mCompare;
    rbtree_node_base mAnchor;
    u32 mnSize;
    void DoNukeSubtree(rbtree_node_base* pNode);                                // 0x9a9600
    RBTreeIterator DoInsertValue(const ContinentPair& value, false_type);       // 0xb96180
    void reset() {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    void clear() { DoNukeSubtree(mAnchor.mpNodeParent); reset(); }
    RBTreeIterator insert(const ContinentPair& value) { return DoInsertValue(value, false_type()); }
};
struct cRegion {               // size 0x18
    u8    mbDone;              // +0x00
    char  mFace;               // +0x01
    u16   pad02[3];
    short mEndX;               // +0x08
    u16   pad0a[7];
};
struct cCell { cRegion* mpRegion; u32 pad[2]; };   // size 0xc
struct GridCoord { int x, y, face; };
struct RegionVector {
    const cRegion** mpBegin;
    const cRegion** mpEnd;
    const cRegion** mpCapacity;
    void DoInsertValue(const cRegion** position, const cRegion* const& value);   // 0xb96600
    void push_back(const cRegion* const& value) {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) const cRegion*(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct cSpotGrid {
    u32 pad00[2];
    RegionVector mRegionList;   // +0x08
    u32 pad14[4];
    int mnSize;                 // +0x24
    u32 pad28[3];
    cCell* mpCells;             // +0x34
    u32 pad38[6];
    int mnRegions;              // +0x50
    cRegion* mpRegions;         // +0x54

    void Read(int seed, int count, float spacing);                        // 0xb9c630
    void AddSpot(const RwVector3* pos, float radius, int kind);              // 0xb91320
    void AddRings(const RwVector3* pos, float r0, float r1, float r2);       // 0xb90ea0
    bool StartRegion(int index, int face, int x, int y);                   // 0xb907f0
    void FillRegion(GridCoord* coord, cRegion* region);                    // 0xb91810
    void FinishRegions();                                                  // 0xb983b0

    cRegion* AllocRegion() {
        int n = mnRegions++;
        cRegion* region = &mpRegions[n];
        region->mbDone = 0;
        return region;
    }
};
extern SpotVector   g_Spots;           // 0x16888ec
extern ContinentMap g_ContinentSpots;  // 0x156c040
extern cSpotGrid    g_SpotGrid;        // 0x156c060
static const float kEpsilon = 1.5258789e-05f;
extern const u32    kSpotPropertyIDs[5][3];   // 0x146598c
void __cdecl ResetSpotState();         // 0xb95500
struct ObjKey { u32 mLo; u32 mHi; };
struct ObjVec {
    cStarRecord_s00ba_0770** mpBegin;      // +0x00
    cStarRecord_s00ba_0770** mpEnd;        // +0x04
    cStarRecord_s00ba_0770** mpCapacity;   // +0x08
    __forceinline void reserve(unsigned n) { ((V_00d01790*)this)->f(n); }           // 0x00d01790
    __forceinline void DoInsertPtr(cStarRecord_s00ba_0770** pos, cStarRecord_s00ba_0770* const& value) { ((void(__thiscall*)(void*, void*, const void*))::FUN_00aea5d0)(this, pos, &value); }  // 0x00aea5d0
};
class HashNode { public:
    u32        mUnk00;          // +0x00
    u32        mUnk04;          // +0x04
    ObjVec     mVec;            // +0x08
    u32        mUnk14[11];      // +0x14..+0x3f
    HashNode*  mpNext;          // +0x40
    u32        mUnk44;          // +0x44
};
struct cSpawnTable {
    struct FunctionObject { FunctionObject() {} };
    u32         mUnk00;                 // +0x00
    HashNode**  mpBuckets;              // +0x04
    u32         mnBucketCount;          // +0x08
    u32         mnElementCount;         // +0x0c
    u32         mUnk10[3];              // +0x10..+0x1b
    HashNode*   mpFreeList;             // +0x1c
    u32         mUnk20;                 // +0x20
    char*       mpPoolBegin;            // +0x24
    char*       mpPoolEnd;              // +0x28
    u32         mPoolChunkSize;         // +0x2c
    HashNode**  mpInlineBuckets;        // +0x30
    u32         mInlineBuckets[0x48/4]; // +0x34..+0x7b
    u32         mPool[0x480/4];         // +0x7c..+0x4fb
    u32         mTail[0x90/4];          // +0x4fc..+0x58b

    __forceinline cSpawnTable(const FunctionObject& hash = FunctionObject(), const FunctionObject& equal = FunctionObject())
    {
        ((SimObj*)this)->setup((void*)&hash, (void*)&equal);
    }
    ObjVec* FindOrAdd(const ObjKey* key);                           // 0x00b9c180
    void DestroyBuckets(HashNode** buckets, u32 bucketCount);         // 0x00b982e0
};
class cStarRecord_s00ba_0770 {
public:
    virtual void AddRef();          // slot 0
    virtual void Release();         // slot 1
    char         mPad04[0x104];     // +0x04..+0x107
    u32          mType;             // +0x108
    char         mPad10c[8];        // +0x10c..+0x113
    u32          mKey0;             // +0x114
    char         mPad118[4];        // +0x118..+0x11b
    u32          mIndex;            // +0x11c
    char         mPad120[4];        // +0x120..+0x123
    u32          mKey1;             // +0x124
    char         mPad128[0x74];     // +0x128..+0x19b
    cStarRecord_s00ba_0770* mLink;             // +0x19c
    cStarRecord_s00ba_0770* mFirst;            // +0x1a0
};
__forceinline void IntroSelect(void* first, void* last, int depth, void* compare) { FUN_00e26410(first, last, depth, compare); }  // 0x00e26410
void __cdecl InsertionSort(void* first, void* last, void* compare);            // 0x00bbe970
void __cdecl MergeSort(void* first, void* last, void* compare);                // 0x00b90a40
// ---- items of slice s00ba0770 end

// ---- items of slice s00ba2590 begin (TODO(rewrite): local stubs, replace by canonical classes)
int g_156c198 = 2;   // 0x156c198
extern int g_156c194;   // 0x156c194
struct RelCmp {
  int __thiscall Cmp(void* b);                             // 0xc0b8e0
};
struct RelFlagA {
  bool __thiscall Get();                                   // 0xc0b780
};
struct RelFlagB {
  bool __thiscall Get();                                   // 0xc0b7a0
};
struct node_00ba2980;
void __stdcall FUN_00ba2980(node_00ba2980**, unsigned int);
__forceinline void FUN_00ba2980(int a, int b) { FUN_00ba2980((node_00ba2980**)a, (unsigned)b); }                      // 0xba2980
struct VecHdr {
  int pad0; void* data; unsigned size; int fieldC;
  __forceinline void FreeInts(int* arr, unsigned n) { ((void(__thiscall*)(void*, int*, unsigned))(void(__stdcall*)(node_00ba2980**, unsigned int))::FUN_00ba2980)(this, arr, n); }   // 0xba2980
  __declspec(noinline) void FreeNodes(void* arr, unsigned n);   // 0xba2e00
};
struct PosseReload {
  void __thiscall Run();                                    // 0xba2af0
};
extern "C" SP::cDataSerializerGeneric g_156c370[];   // 0x156c370 cDataSerializerGeneric table
static inline void WriteU32_ba2670(EA::IO::IStream* s, uint32_t v) { EA::IO::WriteUint32(s, &v, 1, 0); }
struct CGZTimer { void __thiscall Dtor(); };
static inline void Release(void* p) { if (p) (*(void(__thiscall*)(void*))((*(void***)p)[1]))(p); }
struct InsertRes_s00ba30c0 { int node; int bucket; unsigned char inserted; InsertRes_s00ba30c0(int n, int b, unsigned char i) : node(n), bucket(b), inserted(i) {} };
struct W {
  void __thiscall Run_00ba2590(void* obj);
  void __thiscall Run_00ba2670(SP::cIObjectDatabaseOStream* p);
  void __thiscall Run_00ba2750();
  void __thiscall Run_00ba3010();
  struct InsertRes_s00ba30c0 Run_00ba30c0(uint32_t* key, int);
  void __thiscall Run_00ba3310();
  void __thiscall Run_00ba3350();
  void __thiscall Run_00ba37a0();
};
struct RelCell { char pad00[0x4a8]; int f4a8; int f4ac; char pad4b0[0x18]; uint8_t f4c8; char pad4c9[3]; void* f4cc; void* f4d0; };
struct HashNode_s00ba_2590 { int key[8]; HashNode_s00ba_2590* next; };
struct HashPolicy {
  float f0; float f4; unsigned cap;
  __forceinline void CheckSize(void* out, unsigned mask, unsigned count, int grow) { ((PoolRehashPolicy*)this)->GetRehashRequired((unsigned char*)out, mask, count, grow); }  // 0x00921440
};
struct HashSet {
  int pad0; HashNode_s00ba_2590** buckets; unsigned mask; int count;
  float f10; float f14; unsigned cap;
  void __thiscall Rehash(unsigned newmask);   // 0x00ba29d0
};
struct InsertRes { unsigned char flag; char pad[3]; unsigned size; };
// ---- items of slice s00ba2590 end

// ---- items of slice s00ba3860 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_vtbl_PPD1[];   // 0x01465d64
extern void* g_vtbl_TimerA[]; // 0x01465d54
extern void* g_vtbl_TimerB[]; // 0x01464450
extern void* g_vtbl_GB1a;   // 0x013eb384
extern void* g_vtbl_GB1b;   // 0x01465dc8
extern void* g_vtbl_GB1c;   // 0x01465d78
extern void* g_vtbl_GB1d;   // 0x01465d70
typedef unsigned int  uint;
namespace SP { SP::cGameViewManager *__cdecl GameViewManager(); } using ::SP::GameViewManager;                         // 0x00b3d240
__forceinline void* SP_GetCurrentGameMode() { return (void*)SP::GetCurrentGameMode(); }  // 0x00b5b800
__forceinline void* SP_AchievementsController() { return GetController_00675250(); }  // 0x00675250
__forceinline void* FUN_0067cb30() { return Pollinator_0067cb30(); }  // 0x0067cb30
void* __cdecl FUN_00c0bc00();                               // 0x00c0bc00
__forceinline void FUN_00ba5e10(void* o, int v) { ba5650::FUN_00ba5e10((ba5650::TelemetryCreature*)o, v); }  // 0x00ba5e10

void* __cdecl Copy8(char* const* dstEnd, const void* src, const void* srcEnd, void* dst, void* tag);        // 0x0076ffd0
extern char  g_1654c10;                                            // 0x01654c10
float g_f1485720 = 1.0f;                                    // 0x01485720
extern const float g_f1470f1c;                              // 0x01470f1c
void* g_154df28;                                            // 0x0154df28
wchar_t g_wEmpty[];                                         // 0x013f6254
struct CGZSub_s00ba_3860 { void __thiscall Ctor(); };                  // 0x00b5b960
struct ContObj { void __thiscall AutoTest(uint, int); };    // 0x00676e90
struct ThingIn  { char pad[0xa4]; int f0a4; }; // 0x00c6ad30
struct AnimCtx  { int f00, f04, f08; };                     // built at +0xb28
struct GameData_s00ba_3860 { char pad[0xb20]; int f0b20; char pad2[4]; int f0b28, f0b2c, f0b30; };
struct HtNode {
    uint k0, k1, k2;                                        // +0x00
    char pad0c[0x14];
    HtNode* next;                                           // +0x20
};
struct HIter { HtNode* node; HtNode** bucket; u8 inserted; char pad[3]; };
struct Ht {
    char    pad00[4];
    HtNode** bucket;                                        // +0x04
    uint    bucketCount;                                    // +0x08
    uint    size;                                           // +0x0c
    char    pad10[0x10];

    void Find(HIter* it, const void* key);                  // 0x00ba3040
    void Insert(HIter* it, const void* val, uint tag);      // 0x00ba30c0
    void Insert2(HIter* it, const void* key, uint tag);     // 0x00ba3250
    void* GetOrAdd1(const void* key);                       // 0x00ba39f0
    void* GetOrAdd2(const void* key);                       // 0x00ba3a80
};
struct Eh {
    char     pad00[4];
    HtNode** bucket;                                        // +0x04
    uint     bucketCount;                                   // +0x08
    uint     size;                                          // +0x0c
    char     pad10[0x10];
    HtNode* End() const { return bucket[bucketCount]; }
    void Find(HIter* it, const void* key);                  // 0x00645ed0
    void Insert2(HIter* it, const void* key, uint tag);     // 0x00ba3250
    void* GetOrAdd2(const void* key);                       // 0x00ba3a80
};
// The iterator that the uninitialized copies of a block take and return by value.
struct BlockIterator {
    char* current;
    explicit BlockIterator(char* p) : current(p) {}
};
struct VBlk8 {
    char* begin; char* end; char* cap; char pad0c[8]; u8 flag; char pad15[3];
    VBlk8& Assign(const VBlk8& src);                    // 0x00ba3620
    enum { kElementShift = 3 };
    char* AllocateAndCopy(unsigned count, char* first, char* last);             // 0x00ac4000
    static char* Copy(char* first, char* last, char* dest);                    // 0x00ac4440
    static VectorCopy::Iterator<char> UninitializedCopy(
        char* first, char* last, char* dest, VectorCopy::Tag);                  // 0x0076ffd0
    static BlockIterator UninitializedCopy(
        BlockIterator first, BlockIterator last, BlockIterator dest, VectorCopy::Tag);
    void* __thiscall Reserve(uint n, void* flags);          // 0x00ac20d0
};
struct WKey { uint k0, k1, k2; };
struct VBlk {
    char* begin; char* end; char* cap; char pad0c[8]; u8 flag; char pad15[3];
    VBlk& Assign(const VBlk& src);                      // 0x00ba3550
    enum { kElementShift = 4 };
    char* AllocateAndCopy(unsigned count, char* first, char* last);             // 0x00bc3e60
    static __forceinline char* Copy(char* first, char* last, char* dest) { return copy_705250(first, last, dest); }                    // 0x00705250
    static VectorCopy::Iterator<char> UninitializedCopy(
        char* first, char* last, char* dest, VectorCopy::Tag);                  // 0x007f1890
    static BlockIterator UninitializedCopy(
        BlockIterator first, BlockIterator last, BlockIterator dest, VectorCopy::Tag);
    void* __thiscall Reserve(uint n, void* flags);           // 0x00ba2ec0
    __declspec(noinline) void* __thiscall InsertAt(char* pos, const WKey* key);   // 0x00ba43b0
    void* __thiscall FindOrAdd2(const WKey* key);            // 0x00ba4520
};
struct S97140 { int fn(unsigned int*, unsigned int*); __forceinline void* DoInsertValue(void* pos, void* val) { return (void*)fn((unsigned int*)pos, (unsigned int*)val); } };        // 0x00b97140
struct WString {
    wchar_t* begin; wchar_t* end; wchar_t* cap; int alloc;
    void __thiscall CopyFrom(const WString* src);           // 0x0056e2d0
};
struct PPD {
    void* vftbl;                                            // +0x00
    void* f04;                                              // +0x04
    VBlk  b0;                                               // +0x08
    VBlk  b1;                                               // +0x20
    VBlk  b2;                                               // +0x38
    VBlk  b3;                                               // +0x50
    VBlk8 b4;                                               // +0x68
    void* timerVtbl;                                        // +0x80
    void* f84;                                              // +0x84
    int   f88, f8c, f90, f94;                               // +0x88
    u8    f98; char pad99[3];                               // +0x98
    int   f9c;                                              // +0x9c
    u8    fa0, fa1, fa2; char padA3;                        // +0xa0

    PPD* CopyCtor(const PPD& src);                          // 0x00ba3ca0
    PPD* Assign(const PPD& src);                            // 0x00ba4430
};
struct Goal {
    char pad00[0x20];
    Ht map1;                                                // +0x20
    Eh map2;                                                // +0x40

    int  Field4(const void* key);                           // 0x00ba4270
    int  AddCount(const void* key, void* obj);              // 0x00ba4290
    void Clear0c(const void* key);                          // 0x00ba4330
    void Set10(const void* key, int v);                     // 0x00ba4350
    int  Field8(const void* key);                           // 0x00ba4370
    int  Field0c(const void* key);                          // 0x00ba4390
    int  Resolve(const void* key, void* a, void* b);        // 0x00ba3f90
};
static inline bool WKeyLess(const WKey* a, const WKey* b) {
    if (a->k0 != b->k0) return a->k0 < b->k0;
    if (a->k2 != b->k2) return a->k2 < b->k2;
    return a->k1 < b->k1;
}
__declspec(noinline) void* __cdecl LowerBound16(void* begin, void* end, const WKey* key, u8 flag); // 0x00ba2e50
// The copy constructor of a block's vector, then the flag that follows it.
template<class Block>
static __forceinline void CopyConstructBlock(Block& dst, const Block& src)
{
    dst.Reserve((src.end - src.begin) >> Block::kElementShift, (void*)&src.pad0c);
    const BlockIterator last(Block::UninitializedCopy(
        BlockIterator(src.begin), BlockIterator(src.end), BlockIterator(dst.begin), VectorCopy::Tag()));
    dst.end = last.current;
    dst.flag = src.flag;
}
// ---- items of slice s00ba3860 end

// ---- items of slice s00ba47b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_1654c10;

struct MapNode {
    MapNode* next;                        // +0x00
    MapNode* prev;                        // +0x04
    char pad08[0xc];
    void* value;                          // +0x14
};
struct HashTable {
    char pad00[4];
    MapNode** buckets;                    // +0x04
    int bucketCount;                      // +0x08
    void Find(MapNode** out, uint* key);  // 0x00db4780
    struct Node;
    struct iterator_base {
        Node* mpNode;
        Node** mpBucket;
        iterator_base(Node* p, Node** b) : mpNode(p), mpBucket(b) {}
    };
    struct iterator : iterator_base {
        iterator(Node* p, Node** b) : iterator_base(p, b) {}
        explicit iterator(Node** b) : iterator_base(*b, b) {}
        iterator(const iterator& x) : iterator_base(x.mpNode, x.mpBucket) {}
        bool operator!=(const iterator& x) const { return mpNode != x.mpNode; }
    };
    iterator end() { return iterator((Node**)buckets + bucketCount); }
    Node* DoFindNode(Node* node, const uint& key) const;
    iterator find(const uint& key);       // 0x00db4780
};
// One key of the table with the list of cursors stored under it.
struct HashTable::Node {
    uint mKey;                            // +0x00
    MapNode* mpListNext;                  // +0x04
    MapNode* mpListPrev;                  // +0x08
    int mListSize;                        // +0x0c
    Node* mpNext;                         // +0x10
    MapNode* list() { return (MapNode*)&mpListNext; }
};
struct ImageCursor {                      // 0x10 bytes, the value stored in a hash node
    int   mFlags;                         // +0x00 (not touched by UpdateEntry)
    int   mX;                             // +0x04
    int   mY;                             // +0x08
    void* mpImage;                        // +0x0c
};
struct CursorFields;
struct CursorProvider {
    char pad00[0xc];
    HashTable table;                      // +0x0c

    char* FindByField10(uint key, int match);
    char* FindFirst10(uint key, CursorFields fields);
    char* FindFirst24(uint key, CursorFields fields);
    char* FindByField24(uint key, int match);
    struct Change { int from[3]; int to[3]; };
    void UpdateEntry(uint key, Change change);
};
struct StateBlock {
    int* Get(int* key);                   // 0x00ba39f0
};
struct CModeObj {
    char mPad00[0x20];
    StateBlock mStates;                   // +0x20
    void Update(int* key);
    void Method(int a, uint b, void* c);
};
struct GoalVec {
    char* begin;                          // +0x00
    char* end;                            // +0x04
    char* cap;                            // +0x08
    char pad0c[8];
    bool  flags14;                        // +0x14

    void Insert(char* pos, char* src);
    int* Emplace(char* pos, char* src);
    char* FindOrAdd(uint* key);
};
struct ResMgr { int* Get(); };
struct IntVector { void resize(uint); };
struct TimeMgr { unsigned __int64 Get(); };
struct Obj94 { void* Get(); };
struct VecElem {
    void CopyFrom(void* src);             // 0x00ba3ca0
};


int __cdecl FUN_00ba3f90(int, int*, int);                // 0x00ba3f90
namespace SP { namespace Achievements { __forceinline void* GetController(uint a, int b) { return GetController_00675250(a, b); } } }  // 0x00675250



void __cdecl FUN_00ba3ca0(void*);                        // 0x00ba3ca0
void __cdecl FUN_00ba45a0(void*, void*, void*);          // 0x00ba45a0
void __cdecl FUN_00ba4430(void*);                        // 0x00ba4430
void* __cdecl FUN_00ba3ea0(void*, void*, void*);         // 0x00ba3ea0
__forceinline void FUN_00ba36f0(void* a, void* b, void* c) { FUN_00ba36f0(a, (int)b, (int)c); }  // 0x00ba36f0
void* __cdecl FUN_00ba4520(void*);                       // 0x00ba4520
__forceinline void SpeciesRelationshipManager(void* p) { ((void(__cdecl*)(void*))SP::SpeciesRelationshipManager)(p); }  // 0x00b3d4c0
__forceinline void FUN_00b3d4f0(void* p) { ((void(__cdecl*)(void*))SP::VignetteManager)(p); }  // 0x00b3d4f0
void __cdecl FUN_00e30d20(void*);                        // 0x00e30d20



__forceinline char SetSpeciesAsScanned(void* planet) { return ((char(__cdecl*)(void*))SP::GonzagoModelWorld)(planet); }  // 0x00b3d520
void* __cdecl SP_GetTerrainSphere(void* mgr);            // 0x00c3b0f0
// ---- items of slice s00ba47b0 end

// ---- items of slice s00ba6750 begin (TODO(rewrite): local stubs, replace by canonical classes)
unsigned char gBannerListMatchActive;                  // re-entry guard of BannerList::Match
extern float g_13eb1bc;                                // 0x13eb1bc -1.0f
extern float g_1459c40;                                // 0x1459c40 64
float g_156c638 = 1400.0f;                                // 0x156c638
extern unsigned char g_1654c05;                        // 0x1654c05 game-mode tag
void*    __cdecl FUN_005c65e0(void*);                  // 0x5c65e0 cCivData::GetCities
struct GameObj {
  __forceinline int GetStarType() { return ((C_00801920*)this)->Get(); }   // 0x801920
  int  Kind();                      // 0xbb9ae0
  int  Q9c60();                     // 0xbb9c60
  void OnBan();                     // 0xbba2a0
  bool Match(void* arg);            // 0xbbaa80
};
struct StarSearchCriteria {
  int   m0;    // +0x00
  int   m4;    // +0x04
  int   m8;    // +0x08
  float mC;    // +0x0c
  float m10;   // +0x10
  float m14;   // +0x14
  int   m18;   // +0x18
  StarSearchCriteria();
};
struct BannerList {
  char pad000[0x64];
  uint8_t mb64;   // +0x64  busy flag
  char pad065[0xc8 - 0x65];
  void* mC8;   // +0xc8 vector begin (stride 0x14)
  void* mCC;   // +0xcc vector end
  char padD0[0xdc - 0xd0];
  void** mDC;  // +0xdc  list begin
  void** mE0;  // +0xe0  list end
  char padE4[0x104 - 0xe4];
  GameObj** mpItems;
  GameObj** mpItemsEnd;
  char pad10C[0x14c - 0x10c];
  void* m14C;  // +0x14c
  int FindNext(GameObj* obj);
  bool Match(void* arg);   // 0x00ba6e00
  void FUN_00ba6cf0();     // 0x00ba6cf0
};
struct CivDataHost {
  void* FUN_005c65e0();    // 0x005c65e0 cCivData::GetCities (thiscall)
};
struct GMStub {
  void M50(int a, int b);   // 0xb5b800-dispatch: vt[3]
  void M80(int a, int b);   // empire-dispatch:    vt[4]
};
struct EmpireStub {
  __forceinline void Prep() { cEmpireFUN_00c30c60(this); }  // 0xc30c60
};
struct Vec50Obj {
  char pad000[0x50];
  int* m50;   // +0x50
  int* m54;   // +0x54
  void Erase(int value);
};
struct StarManagerCore {
  char pad000[0xc8];
  void* mC8;   // +0xc8
  void* mCC;   // +0xcc
};
// ---- items of slice s00ba6750 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
__forceinline int FUN_00ba6b40(int* vec, int start, void* civ, float threshold) { return ba6750::FUN_00ba6b40(vec, start, civ, threshold); }  // 0x00ba6b40

// ---- items of slice s00ba7720 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float DAT_01689c4c;
extern "C" float g_fHalf;
extern float DAT_0156c52c, DAT_0156c530, DAT_0156c534;
extern float DAT_0156c538, DAT_0156c53c, DAT_0156c540;
struct RBNode;
struct InsertElem0C {
    float x;                    // +0x00
    float y;                    // +0x04
    uint  z;                    // +0x08
    InsertElem0C() {}
    InsertElem0C(const InsertElem0C& o) : x(o.x), y(o.y), z(o.z) {}
};
struct RefObj {
    virtual void AddRef();
    virtual void Release();
    char m[0x28 - 4];           // padding to +0x28
    int m28;                    // +0x28  key
};
struct Elem16 {
    float a, b, c;              // +0x00, +0x04, +0x08
    uint  d;                    // +0x0c
};
struct RefPtr {
    RefObj* mp;
    RefPtr(RefObj* p = 0) : mp(p) { if (mp) mp->AddRef(); }
    RefPtr(const RefPtr& o) : mp(o.mp) { if (mp) mp->AddRef(); }
    ~RefPtr() { if (mp) mp->Release(); }
};
struct RefHeapCompare {};

void ElemCPromoteHeapHelper(InsertElem0C* first, uint topPosition, uint position, InsertElem0C value,
                            bool (*compare)(const InsertElem0C*, const InsertElem0C*)); // 0x00ba6800
struct HashTableCtl {
    int   m00;      // +0x00
    int   m04;      // +0x04
    int   m08;      // +0x08
    char  m0c;      // +0x0c
    char  m0d;      // +0x0d
    char  m0e;      // +0x0e
    char  m0f;      // +0x0f
    int   m10;      // +0x10
    int   m14;      // +0x14
    int   m18;      // +0x18
    int   m1c;      // +0x1c
    int   m20;      // +0x20
    int   m24;      // +0x24
    int   m28;      // +0x28
    int   pad2c;    // +0x2c (untouched)
    int   pad30;    // +0x30 (untouched)
    int   m34;      // +0x34
    int   m38;      // +0x38
    int   m3c;      // +0x3c

    HashTableCtl* Reset();      // 0x00ba7bd0
};
__forceinline void* SP_IDGenerator() { return IDGenerator_0067de60(); }  // 0x0067de60
void* SP_PropertyList_ctor(void* p);        // 0x006a1c40
void  SP_PropertyList_SetParent(void* self, void* parent); // 0x006a1710
void  FUN_006a3dd0(void* p);                // 0x006a3dd0
void  FUN_00b8dde0(void* out, int x);       // 0x00b8dde0
__forceinline void* StarManager() { return SP::StarManager(); }  // 0x00b3d2a0
__forceinline int FUN_00801920(void* p) { return ((C_00801920*)p)->Get(); }                 // 0x00801920
void  FUN_00c7a160(void* a, void* b);        // 0x00c7a160
void  FUN_00bb9bb0(void* p, int x);          // 0x00bb9bb0
void  FUN_00bb9be0(void* p, int x);          // 0x00bb9be0
uint g_0168964c;                             // compared against 0x21000f
struct TypeTagger {
    char pad0[0x14c];
    RefObj* mp14c;              // +0x14c
    char pad1[0x1dc - 0x150];
    RefObj* mp1dc;              // +0x1dc
    void SetIfType(void* typeTag);   // 0x00ba8160
};
struct LookupObj {
    void* Hash();               // 0x00bb9de0 (declared, not defined)
};
struct HashOwner {
    char pad0[0xc8];
    void** mp0c8;               // +0xc8
    void** mp0cc;               // +0xcc
    void* FindStarByName(void* key);    // 0x00ba81b0
};
struct TwoArrayOwner {
    char pad0[0x20];
    void* mp20;                 // +0x20
    char pad1[0x34 - 0x24];
    void* mp34;                 // +0x34
    void Free();                // 0x00ba8220
};
struct RandomLCG_s00ba_7720 { void* vtbl; };
double RandomDoubleUniform(RandomLCG_s00ba_7720* r);    // 0x009360d0
__forceinline void* FUN_0059aed0(void* a, void* b, void* c) { return ((void*(__cdecl*)(void*, void*, void*))mig59acb0::port59aed0::Rotate)(a, b, c); } // 0x0059aed0
// ---- items of slice s00ba7720 end

// ---- items of slice s00ba8830 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t g_emptyWString[];    // 0x1667bac
uint32_t g_initA = 0;            // 0x1689e0c
uint32_t g_initB = 0;            // 0x1689e20
extern "C" int __cdecl atexit(void (__cdecl*)(void));






extern "C" float __cdecl FUN_010431e0(void* props, int id);            // 0x10431e0

extern "C" void  __fastcall FUN_00fe8450(void* out, int);              // 0xfe8450
float g_RandomTurns = 0.0f;                     // 0x1689c4c
#pragma warning(disable: 4100)
#pragma intrinsic(sin, cos, sqrt)
struct RBNodeBase {
    RBNodeBase* mpNodeLeft;   // +0x00
    RBNodeBase* mpNodeRight;  // +0x04
    RBNodeBase* mpNodeParent; // +0x08
    uint8_t     mColor;       // +0x0c
    uint8_t     pad[3];
};
struct RBNode_s00ba_8830 {
    RBNode_s00ba_8830* mpNodeLeft;   // +0x00
    RBNode_s00ba_8830* mpNodeRight;  // +0x04
    RBNode_s00ba_8830* mpNodeParent; // +0x08
    uint8_t mColor;       // +0x0c
    uint8_t pad[3];
    uint32_t first;       // +0x10  (pair.first)
    void*    second;      // +0x14  (pair.second, first dword of value)
};
struct TreeIterator {
    RBNode_s00ba_8830* mpNode;
    TreeIterator(RBNode_s00ba_8830* p = 0) : mpNode(p) {}
    TreeIterator(const TreeIterator& o);
    RBNode_s00ba_8830* operator->() const { return mpNode; }
    bool operator!=(const TreeIterator& o) const { return mpNode != o.mpNode; }
};
struct UnsignedVoidMap {
    char mCompare[4];       // +0x00
    RBNodeBase mAnchor;     // +0x04
    uint32_t mnSize;        // +0x14
    char mAllocator;        // +0x18
    TreeIterator find(const uint32_t& key) const;       // out-of-line
    TreeIterator end() const { return TreeIterator((RBNode_s00ba_8830*)&mAnchor); }
};
struct cStarManager_s00ba_8830 {
    char pad_0000[0x150];
    UnsignedVoidMap mEmpires;  // +0x150
    char pad_016c[0x1a4 - 0x16c];
    void* mpProperties;        // +0x1a4  (property table)
    char pad_01a8[0x1d8 - 0x1a8];
    int mEmpireID;             // +0x1d8

    int   GetEmpireByID(unsigned int empireID);
    void* GetByFieldID();
    void  GenerateStarField(void* star);
    void  BuildPlanet(void* system, void* out, float p4, float p5, void* p6);
};
struct WStr {
    wchar_t* mpBegin;     // +0x00
    wchar_t* mpEnd;       // +0x04
    wchar_t* mpCapacity;  // +0x08
    void Assign(const wchar_t* b, const wchar_t* e);   // 0x423650
};
extern WStr    g_WStrA;             // 0x1689dfc
extern WStr    g_WStrB;             // 0x1689e10
struct StarSystem {                             // SP::cStarRecord
    char     pad_0000[0x70];
    uint32_t mKey;                            // +0x70
    char     pad_0074[0xac - 0x74];
    uint8_t  mPlanetCount;                    // +0xac
};
namespace SP {
class cPlanetRef_s00b8_dae0;
class cSPSpaceTrading_s0103_c3a0 { public: void ChooseNPCSpices(cPlanetRef_s00b8_dae0* pPlanet, bool); };   // 0x0103ca40
}
// The planets' names: eastl::basic_string<wchar_t> with the library's inlined copy assignment and destructor.
struct PlanetName_s00ba8830 : eastl::string16 {
    PlanetName_s00ba8830& operator=(const PlanetName_s00ba8830& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    ~PlanetName_s00ba8830()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct cPlanetNameGenerator_s00ba8830 { PlanetName_s00ba8830 GetName(uint32_t type); };   // 0x005ecf80 cSPNameGenerator::GetName
extern const PlanetName_s00ba8830 gHomeWorldName;   // 0x0156c63c  the name the player gave the home world, or empty
const uint32_t kPlanetNames = 0x7e1310a;            // cSPNameGenerator's planet names
struct TerrainKey_s00ba8830 { uint32_t mInstance, mType, mGroup; };
struct ModelLibrary_s00ba8830 { TerrainKey_s00ba8830 GetModelKey(uint32_t planetID); };   // 0x00ba8010
struct StarBody {                               // SP::cPlanetRecord
    virtual int AddRef();
    virtual int Release();
    char     pad_0004[0x18 - 0x04];
    PlanetName_s00ba8830 mName;               // +0x18
    int      mType;                           // +0x28  SP::ePlanetType
    int      mFlags;                          // +0x2c
    char     pad_0030[0x130 - 0x30];
    bool     mbHomeWorld;                     // +0x130
    char     pad_0131[0x194 - 0x131];
    int      mTechLevel;                      // +0x194
};
static __forceinline void ReleaseBody(StarBody*& body)
{
    if (body) {
        StarBody* const old = body;
        body = 0;
        old->Release();
    }
}
typedef WStr* (__cdecl* GetWStrFn)(void*);
namespace SP {
}
extern float g_156c52c[6];                      // 0x156c52c: X axis (1,0,0), then Z axis (0,0,1) at 0x156c538
extern float g_1465eb0;                         // 0x1465eb0: degrees to radians
extern float g_1471064;                         // 0x1471064: 0.5
extern float g_1466024;                         // 0x1466024: 89.0, inclination limit
extern float g_13ef480;                         // 0x13ef480: 0.99, weight limit
extern float g_13ec4d0;                         // 0x13ec4d0: 100.0, star density default
extern float g_1473c70;                         // 0x1473c70: 10.0, planet density default
extern float g_13f11c8;                         // 0x13f11c8: 1e-6, star volume scale
extern float g_1485378;                         // 0x1485378: 0.0
struct PropertyObject {
    char     pad_0000[0x12];
    uint16_t mnType;   // +0x12  (0xd == float)
};
typedef bool (__thiscall* GetPropertyFn)(void* self, uint32_t id, void** out);
static float GetPropertyFloat(void* props, uint32_t id, float fallback)
{
    if (props != 0) {
        void* prop = 0;
        GetPropertyFn fn = (GetPropertyFn)(*(void***)props)[9];
        if (fn(props, id, &prop) && ((PropertyObject*)prop)->mnType == 0xd)
            return *((EA::Variant*)prop)->GetFloat();
    }
    return fallback;
}
struct WStrRange {
    const wchar_t* mpBegin;
    const wchar_t* mpEnd;
};
template <typename T>
static __forceinline const T& MinOf(const T& a, const T& b) { return b < a ? b : a; }
static __forceinline int CompareChars(const wchar_t* a, const wchar_t* b, size_t n)
{
    for (; n > 0; ++a, ++b, --n) {
        if (*a != *b)
            return (*a < *b) ? -1 : 1;
    }
    return 0;
}
static __forceinline int CompareRanges(const wchar_t* aBegin, const wchar_t* aEnd, const wchar_t* bBegin, const wchar_t* bEnd)
{
    const int aLength = (int)(aEnd - aBegin);
    const int bLength = (int)(bEnd - bBegin);
    const int result = CompareChars(aBegin, bBegin, (size_t)MinOf(aLength, bLength));
    return result != 0 ? result : (aLength < bLength ? -1 : (aLength > bLength ? 1 : 0));
}
static __forceinline bool WStrRecLess(const int* a, const int* b)
{
    const WStrRange& left = *(const WStrRange*)a;
    const WStrRange& right = *(const WStrRange*)b;
    return CompareRanges(left.mpBegin, left.mpEnd, right.mpBegin, right.mpEnd) < 0;
}
static inline int RecKey(int* rec) { return *(int*)((char*)rec + 0x28); }
// ---- items of slice s00ba8830 end

// ---- items of slice s00ba9810 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char gSimulatorName[];                                      // 0x013f09b4  "Simulator"
extern const char gAllocatorFile[];                                      // 0x013ebb38  EASTL/allocator.h
typedef unsigned short wchar_t16;
uint8_t gbTypeCheckEnabled = 0;                                       // 0x015d8b58
extern const wchar_t16 gDbReadInitiated[];                               // 0x0145fc38  L"dbreadinitiated"
extern const wchar_t16 gDbReadCompleted[];                               // 0x0145fc18  L"dbreadcompleted"
struct cSortTriple {                                                    // 12-byte sort / run key
    float mX;                                                           // +0x00
    float mY;                                                           // +0x04
    uint32_t mZ;                                                        // +0x08 (third word copied as an integer)
    cSortTriple() {}
    cSortTriple(const cSortTriple& o) : mX(o.mX), mY(o.mY), mZ(o.mZ) {}
};
struct cRunInfo {                                                       // 16-byte typesetter run
    float mX;                                                           // +0x00
    float mY;                                                           // +0x04
    float mZ;                                                           // +0x08
    uint32_t mExtra;                                                    // +0x0c
};
struct cIntVector {                                                     // eastl::vector<int>
    int* mpBegin;                                                       // +0x00
    int* mpEnd;                                                         // +0x04
    int* mpCapacityEnd;                                                 // +0x08
};
struct cIntVectorElement {                                              // 0x14-byte element
    cIntVector mVector;                                                 // +0x00
    uint32_t mExtra0;                                                   // +0x0c
    uint32_t mExtra1;                                                   // +0x10
};
struct cRbNodeBase {                                                    // eastl rbtree node header
    void* mpLeft;                                                       // +0x00
    void* mpRight;                                                      // +0x04
    void* mpParent;                                                     // +0x08
    uint32_t mnColor;                                                   // +0x0c
};
struct cFeedbackTree {                                                  // eastl::rbtree<uint32,...>
    void* mpAnchor;                                                     // +0x00
    cRbNodeBase mHead;                                                  // +0x04
    uint32_t mnSize;                                                    // +0x14
    void Find(void* pOut, uint32_t nKey);                               // 0x00e5c780
    int EraseKey(uint32_t nKey);                                        // 0x00baa110
};
struct cFeedbackNode {                                                  // tree node with value
    cRbNodeBase mBase;                                                  // +0x00
    uint32_t mnKey;                                                     // +0x10
    void* mpValue;                                                      // +0x14
};
__forceinline void FUN_00ba8550(void* pBegin, void* pMiddle, void* pPred) { ElemCMakeHeap((InsertElem0C*)pBegin, (InsertElem0C*)pMiddle, (ElemCPred)pPred); }  // 0x00ba8550
__forceinline void FUN_00ba85c0(void* pBegin, void* pMiddle, void* pPred) { ElemCSortHeap((InsertElem0C*)pBegin, (InsertElem0C*)pMiddle, (ElemCPred)pPred); }  // 0x00ba85c0
void FUN_00829110(void* pOut, const int* pFirst, const int* pLast, int* pDest,
                  const void* pSource);                                 // 0x00829110
__forceinline void RBTreeErase(void* pNode, void* pHead) { eastl::RBTreeErase((eastl::rbtree_node_base*)pNode, (eastl::rbtree_node_base*)pHead); }  // 0x00921880
struct cWideString {
    wchar_t16* mpBegin;                                                 // +0x00
    wchar_t16* mpEnd;                                                   // +0x04
    wchar_t16* mpCapacityEnd;                                           // +0x08

    cWideString();                                                      // empty ctor
    cWideString(const cWideString& other);                              // 0x0056e2d0
};
cWideString* ConvertToString16(cWideString* pOut, const char* pText, int nLength);  // 0x0093c5a0
cWideString* ConvertToString16(cWideString* pOut, const cWideString* pText);        // 0x0093c6d0
__declspec(noalias) cWideString* PathJoin(cWideString* pOut, const cWideString* pBase,
                                          const wchar_t16* pName);      // 0x0057cba0
struct ISaveStream;
struct IGameSave {                                                      // save-area object
    virtual char v00(uint32_t nId);
    virtual char v04(uint32_t nId);
    virtual char v08(const wchar_t16* pTypeName, void* pArg);
    virtual char v0C(const wchar_t16* pName);
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual ISaveStream* v24();
    virtual const wchar_t16* v28();
};
void* SP_GetSaveArea(uint32_t nId);                                   // 0x006b1f90
struct ISaveStream {                                                    // save-area reader
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual char v18(int a, int b, int c);
    virtual int  v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual int  v30(void* pDst, int nMax);
    virtual char v34(const char* pName, int a, int b, int c, void* pOut, int nUnused);
    virtual void v38();
    virtual void v3C(void* pArg);
};
struct cStarPickVector {
    void** mpBegin;                                                     // +0x00
    void** mpEnd;                                                       // +0x04
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void*& operator[](uint32_t n) { return *(mpBegin + n); }
};
struct cStarPickState {                                                 // the star manager
    uint8_t mPad000[0xf0];                                              // +0x000
    cStarPickVector mStars;                                             // +0x0f0
    bool HasKey(const cSortTriple* pKey);                               // 0x00ba9f80
};
__forceinline void FreeWideString(cWideString& str)
{
    if ((int)((((uint32_t)str.mpCapacityEnd - (uint32_t)str.mpBegin) & 0xfffffffeu)) > 2 &&
        str.mpBegin) {
        operator delete[](str.mpBegin);
    }
}
__forceinline void FUN_00edba80(void* pDest, const void* pFirst, const void* pLast) { do_copy_00edba80(pDest, pFirst, pLast); }  // 0x00edba80
struct cRunInfoVector {
    cRunInfo* mpBegin;                                                  // +0x00
    cRunInfo* mpEnd;                                                    // +0x04
    cRunInfo* mpCapacityEnd;                                            // +0x08
    void Insert(cRunInfo* pPosition, const cRunInfo* pValue);           // 0x00baa410
};
struct cTripleVector {
    cSortTriple* mpBegin;                                               // +0x00
    cSortTriple* mpEnd;                                                 // +0x04
    cSortTriple* mpCapacityEnd;                                         // +0x08
    void Insert(cSortTriple* pPosition, const cSortTriple* pValue);     // 0x00baa530
};
// ---- items of slice s00ba9810 end

// @ 0x00ba0080
void FUN_00ba0080(SimCtx* ctx)
{
    if (SP_NounManager() == 0 || SP_PlanetModel() == 0)
        return;

    cArithmeticaProgram arith;
    LoadArithmeticaFile(0x9dd95c4, 0x24a4f5a, &arith);
    arith.ArithReset();

    bool isHomePlanet = true;
    cEmpire* const empire = (cEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(ctx->mEmpire.GetEmpireID());
    if (empire == 0)
        return;
    const int planetID = ctx->mPlanetId;
    if (empire->GetHomePlanet() != planetID)
        isHomePlanet = false;

    cTerraformingManager* const terraforming = (cTerraformingManager*)SP_TerraformingManager();
    cCivData* const civ = (((C_00c71030*)ctx)->*(cCivData* (C_00c71030::*)(int))&C_00c71030::FUN_00c71030)(0);
    int budget = civ->mCities.size();
    if (!isHomePlanet)
        budget = SmallerOf(terraforming->GetUnlockedCount(0), budget);

    if (empire == (cEmpire*)SP::GetPlayerEmpire())
        civ->SetElementAlignment(SP::cSPIdentity::GetIDColorIDFromColor(
            (((SP::cEmpire_s00c3_2980*)empire)->*(GetColorFn)&SP::cEmpire_s00c3_2980::GetColor)()));
    else if (empire->IsPlayerEmpire())
        civ->SetElementAlignment(0x53dbcf9);
    else
        civ->SetElementAlignment(SP::cSPIdentity::GetIDColorIDFromColor(
            (((SP::cEmpire_s00c3_2980*)empire)->*(GetColorFn)&SP::cEmpire_s00c3_2980::GetColor)()));

    FUN_00b9fa40();

    GameData::StarList& stars = ((cGameNounManager*)SP_NounManager())->GetGameDataVector(
        (int)CreateGameDataVector, (int)Fn_00d3d420, (int)FUN_00ace070, (int)FUN_00b1e500, 0x36be27e)->mStars;
    int count = 0;
    for (StarRec **it = stars.mpBegin, **end = stars.mpEnd; it != end; ++it) {
        if (count >= budget)
            break;
        StarRec* const star = *it;
        if (star->mType == (int)0xd18d25cd) {
            SP::cCityData* const city = civ->mCities[count++];
            const int size = FUN_00b93550(city, (char*)ctx);
            if (size != 0) {
                city->SetSize(size);
                city->SetPosition(star->mShape.GetPosition());
                city->SetVehicleSpeciality((SP::eVehiclePurpose)FUN_00bef920(
                    ((cPlanet_s00c8_30f0*)ctx)->GetTechLevel() == 5 ? 0 : SP::sMathRandom.RandomUint32Uniform(3)));
            }
        }
    }
    ((cGameNounManager*)SP_NounManager())->RemoveNounsOfType(0x36be27e);

    for (int i = 0; i < civ->mCities.size();) {
        const cSPVector3& position = civ->mCities[i]->GetPosition();
        if (position.x == g_starPos.x && position.y == g_starPos.y && position.z == g_starPos.z)
            civ->EraseCity(i);
        else
            ++i;
    }

    // No city survived on this planet: seed one at the surface directly below the star.
    if (civ->mCities.size() == 0) {
        const TerrainMapSet* const map = SP_PlanetModel()->mpTerrain->GetMapSet();
        const float height = map->mField3c * map->mField38 + map->mField34;

        cSPTransform placement;
        placement.SetTranslation(cSPVector3(0.0f, height + 10.0f, 0.0f));
        const cSPQuaternion rotation = SP::PlanetModel()->BuildSurfaceOrientation(cSPVector3(0.0f, 600.0f, 0.0f), cSPVector3(1.0f, 1.0f, 1.0f));
        placement.SetRotation(((RotationFromQuaternion)&SP::Matrix3FromQuaternion)(rotation));

        FootprintRef footprint;
        if (SP::PropertyManager()->GetPropertyList(0xbb1951ef, 0x40828100, footprint.AsOut()))
            SP_PlanetModel()->mpTerrain->AddModelFootprint(placement, footprint.mpObject);

        typedef SP::cCityData* (cCityData_s00ff_21d0::*Construct)();
        void* const memory = operator new(sizeof(SP::cCityData), "Simulator/cCityData", 0, 0, 0, 0);
        SP::cCityData* const city = memory ? (((cCityData_s00ff_21d0*)memory)->*(Construct)&cCityData_s00ff_21d0::Init)() : 0;
        civ->AddCity(city);
        city->SetWallStyle(0xfd701f6f);
        city->SetSize(2);
        const cSPVector3 cityPosition(0.0f, 600.0f, 0.0f);
        city->SetPosition(cityPosition);
        city->SetVehicleSpeciality((SP::eVehiclePurpose)FUN_00bef920(SP::sMathRandom.RandomUint32Uniform(3)));
    }
}

// @ 0x00ba0570
SimObj* SimObj::setup(void* a2, void* a3)
{
    {
        FixedPool pool;
        pool.mHead = 0;
        char* nodes = (char*)mPool7C;
        pool.init((unsigned char *)nodes, 0x480, 0x48, 8, 0);
        pool.mpBegin = nodes;
        nodes += 0x480;
        pool.mpEnd = nodes;
        pool.mElemSize = 0x48;
        pool.mpOwner = &mpCtx34;
        const unsigned bucketCount = FixedHash::GetPrevBucketCount(0x11);
        ((Call7*)this)->f(bucketCount, a2, RangeTag(), RangeTag(), a3, RangeTag(), pool);
    }
    {
        PoolRehashPolicy policy;
        policy.mfMaxLoadFactor = g_flt10000;
        policy.mfGrowthFactor = g_flt2;
        policy.mnNextResize = 0;
        mPolicy = policy;
        unsigned n = policy.grow(mCount);
        if (n > mMax8)
            ((BucketArray*)this)->FUN_00b939f0(n);
    }
    return this;
}

// @ 0x00ba0640
void ElemVec18::push_back_uninitialised()
{
    char* p = mpEnd;
    if ((unsigned)p < (unsigned)mpCap)
    {
        mpEnd = p + 0x18;
        if (p != 0)
        {
            ((int*)p)[1] = 0;
            ((int*)p)[2] = 0;
            ((int*)p)[3] = 0;
            return;
        }
    }
    else
    {
        GrowTemp tmp;
        tmp.mpPtr = 0;
        tmp.mPad1 = 0;
        tmp.mPad2 = 0;
        ((Call2*)this)->f(p, &tmp);
        if (tmp.mpPtr != 0 && *(int*)((char*)tmp.mpPtr - 4) != 0)
            operator delete[](tmp.mpPtr);
    }
}

// @ 0x00ba06a0
void ElemVec18::clear()
{
    char* b = mpBegin;
    char* e = mpEnd;
    void* r = CopyConstruct18(e, e, b);
    ((Call2*)this)->f(r, mpEnd);
    mpEnd -= (e - b) / 0x18 * 0x18;
}

// @ 0x00ba06f0
void ElemVec34::push_back_uninitialised()
{    Elem34* p = (Elem34*)mpEnd;
    if ((unsigned)p < (unsigned)mpCap)
    {
        mpEnd = (char*)p + 0x34;
        if (p != 0)
        {
            p->InitTree();
            return;
        }
    }
    else
    {
        Elem34 tmp;
        void** h = &tmp.mpBegin;
        *(void* volatile*)&h[2] = 0;
        *(void* volatile*)&h[3] = 0;
        *(void* volatile*)&h[0] = 0;
        h[1] = 0;
        _ReadWriteBarrier();
        h[0] = h;
        tmp.mpEnd = (void*)h;
        tmp.mpCap = 0;
        tmp.mFlag = 0;
        tmp.mVal = 0;
        ((Call2*)this)->f(p, &tmp);
        ((Call1*)((char*)&tmp + 0x18))->f(tmp.mpCap);
    }}

// @ 0x00ba0770
void __cdecl SetupPlanetSpots(u32 planetType, bool bFillRegions)
{
    const ResourceKey* keys;
    const cPlacedObject* objects;
    ResetSpotState();
    g_Spots.clear();
    g_ContinentSpots.clear();

    cPlanetModel_s00ba_0770* planet = (cPlanetModel_s00ba_0770*)SP::PlanetModel();
    if (planet) {
        SP::cIPropertyManager* propManager = SP::PropertyManager();
        keys = 0;
        objects = 0;
        cPlanetObjects* planetObjects = planet->mpObjects;
        int seed = planetObjects->GetSeed();
        int count = planetObjects->GetObjects(&keys, &objects);
        int spotIndex = 0;
        for (int i = 0; i < count; i++) {
            PropertyListPtr propList;
            if (propManager->GetPropertyList(keys[i].instanceID, keys[i].groupID, (SP::cPropertyList **)&propList)) {
                float radius0 = 0.0f;
                bool has0 = GetFloat(propList, 0x254cf89, radius0);
                float radius1 = 0.0f;
                bool has1 = GetFloat(propList, 0x4ee9f45, radius1);
                if (!has0 && !has1)
                    continue;
                bool bClustered = false;
                Property* prop;
                if (propList && propList->GetProperty(0x3f6d22a, prop) && prop->mnType == 1)
                    bClustered = *prop->GetValueBool();
                const float& radius = max_(radius0, radius1);
                g_Spots.push_back();
                cSpot& spot = g_Spots.back();
                spot.mPosition = objects[i].mPosition;
                spot.mRadius = radius;
                spot.mbClustered = bClustered;
                spot.mContinent = planet->GetContinent(&spot);
                if (bClustered)
                    g_ContinentSpots.insert(ContinentPair(spot.mContinent, spotIndex));
                spotIndex++;
            }
        }

        float spacing = 32.0f;
        float ringA0 = 0.0f;
        float ringA1 = 0.0f;
        float ringA2 = 0.0f;
        float minRadius = 56.0f;
        bool bSphereRings = false;
        float ringB0 = 0.0f;
        float ringB1 = 0.0f;
        float ringB2 = 0.0f;
        g_bFillRegions = bFillRegions;

        u32 tuningID;
        if (planetType >= 0x1654c01 && planetType <= 0x1654c05) {
            cTerrainSphereOwner* owner = (cTerrainSphereOwner*)SP::NounManager();
            cSpotTerrainSphere* sphere = owner->GetCurrentTerrainSphere();
            tuningID = kSpotPropertyIDs[planetType - 0x1654c01][sphere->GetType()];
        } else
            tuningID = 0;

        PropertyListPtr tuning;
        SP::cIPropertyManager* pm = SP::PropertyManager();
        switch (planetType) {
        case 0x1654c01:
            pm->GetPropertyList(tuningID, 0x302a1c9, (SP::cPropertyList **)&tuning);
            break;
        case 0x1654c02:
            ringA0 = 16.0f;
            ringA1 = 32.0f;
            ringA2 = 96.0f;
            bSphereRings = true;
            ringB1 = 16.0f;
            pm->GetPropertyList(tuningID, 0x302a1c9, (SP::cPropertyList **)&tuning);
            break;
        case 0x1654c04:
        case 0x1654c05:
            ringA0 = 16.0f;
            ringA1 = 32.0f;
            ringA2 = 96.0f;
            pm->GetPropertyList(tuningID, 0x302a1c9, (SP::cPropertyList **)&tuning);
            spacing = 90.0f;
            break;
        }

        GetFloat(tuning, 0xb0111ed1, ringA0);
        GetFloat(tuning, 0x87ddd867, ringA1);
        GetFloat(tuning, 0x2f508b9, ringA2);
        GetFloat(tuning, 0x231eb8cd, minRadius);
        GetBool(tuning, 0x4cfe50d0, bSphereRings);
        GetFloat(tuning, 0xa63177bd, ringB0);
        GetFloat(tuning, 0xea319a1b, ringB1);
        GetFloat(tuning, 0x15d94435, ringB2);
        GetFloat(tuning, 0xfbc81b2, spacing);

        g_SpotGrid.Read(seed, 0x80, spacing);

        int numSpots = g_Spots.size();
        for (int i = 0; i < numSpots; i++) {
            cSpot& spot = g_Spots.mpBegin[i];
            float radius = spot.mRadius;
            if (spot.mbClustered)
                radius = max_(spot.mRadius, minRadius);
            g_SpotGrid.AddSpot(&spot.mPosition, radius, 4);
            if (ringA0 > kEpsilon || ringA1 > kEpsilon || ringA2 > kEpsilon)
                g_SpotGrid.AddRings(&spot.mPosition,
                                    ringA0 > kEpsilon ? radius + ringA0 : 0.0f,
                                    ringA1 > kEpsilon ? radius + ringA1 : 0.0f,
                                    ringA2 > kEpsilon ? radius + ringA2 : 0.0f);
        }

        cPlanetRecord_s00ba_0770* record = (cPlanetRecord_s00ba_0770*)SP::GetActivePlanetRecord();
        Vec<cRecordEntry>& entries = record->mEntries;
        for (cRecordEntry* it = entries.begin(), *end = entries.end(); it != end; ++it) {
            if (it->mFlags & 0x80)
                g_SpotGrid.AddSpot(&it->mPosition, minRadius, 4);
        }

        if (bSphereRings && (ringB0 > kEpsilon || ringB1 > kEpsilon || ringB2 > kEpsilon)) {
            cSphereManager* spheres = (cSphereManager *)SP::FruitManager();
            Vec<cSphereOwner>& owners = spheres->mOwners;
            for (cSphereOwner* it = owners.begin(), *end = owners.end(); it != end; ++it) {
                Sphere& s = it->mSphere;
                if (IsValid(s.mCenter.x) && IsValid(s.mCenter.y) && IsValid(s.mCenter.z) &&
                    IsValid(s.mRadius)) {
                    float r = s.mRadius;
                    g_SpotGrid.AddRings(&s.mCenter,
                                        ringB0 > kEpsilon ? r + ringB0 : 0.0f,
                                        ringB1 > kEpsilon ? r + ringB1 : 0.0f,
                                        ringB2 > kEpsilon ? r + ringB2 : 0.0f);
                }
            }
        }

        if (g_bFillRegions) {
            GridCoord coord;
            for (int face = 0; face < 6; face++) {
                int y = 0;
                coord.face = face;
                for (; y < 0x80; y++) {
                    int x = 0;
                    coord.y = y;
                    for (; x < 0x80; ) {
                        int index = (face * g_SpotGrid.mnSize + y) * g_SpotGrid.mnSize + x;
                        cRegion* region = g_SpotGrid.mpCells[index].mpRegion;
                        coord.x = x;
                        x++;
                        if (!region) {
                            if (!g_SpotGrid.StartRegion(index, face, x, y))
                                continue;
                            do {
                                cRegion* newRegion = g_SpotGrid.AllocRegion();
                                cRegion* p = newRegion;
                                if (g_SpotGrid.mRegionList.mpEnd < g_SpotGrid.mRegionList.mpCapacity)
                                    ::new(g_SpotGrid.mRegionList.mpEnd++) const cRegion*(newRegion);
                                else {
                                    g_SpotGrid.mRegionList.DoInsertValue(g_SpotGrid.mRegionList.mpEnd, p);
                                    newRegion = p;
                                }
                                region = newRegion;
                                newRegion->mbDone = 0;
                                g_SpotGrid.FillRegion(&coord, newRegion);
                            } while (!g_SpotGrid.mpCells[index].mpRegion);
                        }
                        if (face == region->mFace)
                            x = region->mEndX + 1;
                    }
                }
            }
            g_SpotGrid.FinishRegions();
        }
    }
}

// The spawn table holds the star records by their 64-bit key.
struct StarTableIterator
{
    HashNode* mpNode;
    HashNode** mpBucket;
    StarTableIterator(HashNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    __forceinline void IncrementBucket()
    {
        ++mpBucket;
        while (!*mpBucket)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    __forceinline void Increment()
    {
        mpNode = mpNode->mpNext;
        while (!mpNode)
            mpNode = *++mpBucket;
    }
};
static __forceinline StarTableIterator FirstStars(cSpawnTable& table)
{
    StarTableIterator i(table.mpBuckets);
    if (!i.mpNode)
        i.IncrementBucket();
    return i;
}
static __forceinline StarTableIterator EndOfStars(cSpawnTable& table)
{
    return StarTableIterator(table.mpBuckets + table.mnBucketCount);
}
struct StarRange { cStarRecord_s00ba_0770** mpBegin; cStarRecord_s00ba_0770** mpEnd; };
static __forceinline const unsigned& LargerOf(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
static __forceinline unsigned __int64 MakeStarKey(u32 high, u32 low) { return ((unsigned __int64)high << 32) | low; }
static __forceinline ObjVec* FindStars(cSpawnTable& table, const unsigned __int64& key) { return table.FindOrAdd((const ObjKey*)&key); }
static __forceinline void AssignStar(cStarRecord_s00ba_0770*& slot, cStarRecord_s00ba_0770* pStar)
{
    cStarRecord_s00ba_0770* const pOld = slot;
    if (pStar != pOld)
    {
        if (pStar)
            pStar->AddRef();
        slot = pStar;
        if (pOld)
            pOld->Release();
    }
}
static __forceinline int CountBits(int n)
{
    int bits = 0;
    for (; n; ++bits)
        n >>= 1;
    return bits;
}
static __forceinline void SortStars(cStarRecord_s00ba_0770** first, cStarRecord_s00ba_0770** last, void* compare)
{
    if (first != last)
    {
        IntroSelect(first, last, 2 * CountBits((int)(last - first)) - 2, compare);
        if (last - first > 0x1c)
        {
            InsertionSort(first, first + 0x1c, compare);
            MergeSort(first + 0x1c, last, compare);
        }
        else
        {
            InsertionSort(first, last, compare);
        }
    }
}
extern "C" void Fn_00d3d420() throw(...);   // 0x00d3d420
extern "C" void FUN_00ace070() throw(...);  // 0x00ace070
extern "C" void FUN_00b1e500() throw(...);  // 0x00b1e500
namespace mig_s00b90480 { bool FUN_00b908a0(int, int); }   // 0x00b908a0

// @ 0x00ba1280
void FUN_00ba1280()
{
    cSpawnTable sim;

    cTerrainSphereOwner* manager = (cTerrainSphereOwner*)SP::NounManager();
    NounVector* nouns = manager->GetGameDataVector((u32)CreateGameDataVector, (u32)Fn_00d3d420, (u32)FUN_00ace070,
                                                   (u32)FUN_00b1e500, 0x36be27e);
    StarRange& range = (StarRange&)nouns->mpBegin;
    for (cStarRecord_s00ba_0770** it = range.mpBegin, **itEnd = range.mpEnd; it != itEnd; ++it)
    {
        cStarRecord_s00ba_0770* obj = *it;
        if (obj->mType != 0xc012ae1f)
            continue;

        ObjVec* vec = FindStars(sim, MakeStarKey(obj->mKey1, obj->mKey0));
        {
            const unsigned count = (unsigned)(vec->mpEnd - vec->mpBegin);
            vec->reserve(LargerOf(count, obj->mIndex));
        }
        {
            cStarRecord_s00ba_0770* local = obj;
            obj->AddRef();
            cStarRecord_s00ba_0770** pos = vec->mpEnd;
            if (pos < vec->mpCapacity)
            {
                vec->mpEnd = pos + 1;
                if (pos)
                {
                    *pos = obj;
                    obj->AddRef();
                }
            }
            else
            {
                vec->DoInsertPtr(pos, local);
                obj = local;
            }
            if (obj)
                obj->Release();
        }
    }

    StarTableIterator stars = FirstStars(sim);
    const StarTableIterator endStars = EndOfStars(sim);
    while (stars.mpNode != endStars.mpNode)
    {
        SortStars(stars.mpNode->mVec.mpBegin, stars.mpNode->mVec.mpEnd, (void*)mig_s00b90480::FUN_00b908a0);

        cStarRecord_s00ba_0770* first = 0;
        cStarRecord_s00ba_0770* prev = 0;
        cStarRecord_s00ba_0770** p = stars.mpNode->mVec.mpBegin;
        cStarRecord_s00ba_0770** vecEnd = stars.mpNode->mVec.mpEnd;
        for (unsigned index = 0; p != vecEnd; ++p, ++index)
        {
            cStarRecord_s00ba_0770* cur = *p;
            cur->mIndex = index;
            if (prev)
                AssignStar(prev->mLink, cur);
            if (index == 0)
                first = cur;
            AssignStar(cur->mFirst, first);
            AssignStar(cur->mLink, 0);
            prev = cur;
        }
        stars.Increment();
    }

    sim.DestroyBuckets(sim.mpBuckets, sim.mnBucketCount);
    sim.mnElementCount = 0;
    if (sim.mnBucketCount > 1 && (void*)sim.mpBuckets != (void*)sim.mpInlineBuckets)
    {
        if ((char*)sim.mpBuckets >= sim.mpPoolBegin && (char*)sim.mpBuckets < sim.mpPoolEnd)
        {
            *sim.mpBuckets = sim.mpFreeList;
            sim.mpFreeList = (HashNode*)sim.mpBuckets;
        }
        else
        {
            operator delete[](sim.mpBuckets);
        }
    }
}

// ---- items of slice s00ba1590 (creature-stage setup + G7 owner) moved here ----
// The slice's stand-ins are kept inside a namespace so they do not collide with the
// migrated declarations already in this file; names/layouts/signatures are unchanged.
extern "C" char g_1465c3c[];   // 0x01465c3c
extern "C" char g_1465c40[];   // 0x01465c40
extern "C" char g_156c060[];   // 0x0156c060
extern "C" char g_156c0b8[];   // 0x0156c0b8

// callees of FUN_00ba1590, declared with the names of their definitions
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);   // 0x00f473a0
struct CAStar { unsigned char findPath(void* grid, void* start, void* end, void* out, float a, float b); };   // 0x00ac6960
struct Waypoint { int mWords[15]; Waypoint(const Waypoint& o); };   // 0x00ac1ff0
struct S96360 { void fn(int position, int first, int last, int tag); };   // 0x00b96360
struct D_00473890 { void FUN_00473890(int n); };   // 0x00473890
namespace mig_s00b90480 { struct Model90EA0 { void F(float* pos, float a, float b, float c); }; }   // 0x00b90ea0
namespace s004b5690 { namespace eastl {
    struct sp_vector_allocator_s5690;
    template <class T, class A> struct vector_s5690 { void DoInsertValue(T* position, const T& value); };   // 0x004b5ad0
} }
namespace SP {
    class cAStar; cAStar* GamePathManager();                  // 0x00b3d290
    extern "C" void* CreatureModeStrategy();                  // 0x00d38840
    bool GetPropertyAsUint32Array(cPropertyList const* list, unsigned int id, unsigned int& count, unsigned int*& data);   // 0x006a0840
    class cPlanetModel_s00b8_15a0__match { public: cSPVector3* DirectionToSurfacePosition(cSPVector3* out, cSPVector3 const* dir) const; };   // 0x00b815a0
}

namespace ba1590
{
    typedef unsigned int size_t;

    struct Vector3 {
        float x, y, z;
        Vector3() {}
        Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
        Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
    };

    template<class T> struct RefPtr {
        T* mp;
        __forceinline RefPtr() : mp(0) {}
        __forceinline ~RefPtr() { if (mp) mp->Release(); }
        __forceinline void reset() { if (mp) { T* t = mp; mp = 0; t->Release(); } }
        __forceinline T* get() const { return mp; }
        __forceinline T* operator->() const { return mp; }
    };

    struct Property {
        void*    mpData;
        uint32_t pad04;
        int      mnCount;
        uint32_t pad0c;
        uint16_t mnFlags;
        uint16_t mnType;
    };
    __forceinline int PropertyItemCount(const Property* p)
    { return (p->mnFlags & 0x30) ? p->mnCount : (p->mnType != 0); }
    __forceinline const uint32_t* PropertyItems(const Property* p)
    { return (const uint32_t*)((p->mnFlags & 0x30) ? p->mpData : (p->mnType ? p : 0)); }

    class PropertyList {
    public:
        virtual int  AddRef();
        virtual int  Release();
        virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
        virtual bool HasProperty(uint32_t id);
        virtual void v20();
        virtual bool GetProperty(uint32_t id, Property*& out);
        virtual Property* GetPropertyObject(uint32_t id);
    };
    typedef RefPtr<PropertyList> PropertyListPtr;

    class IPropManager {
    public:
        virtual int  AddRef();
        virtual int  Release();
        virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
        virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
        virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyListPtr& dst);
    };
    __forceinline bool GetPropList(IPropManager* pm, uint32_t instanceID, uint32_t groupID, PropertyListPtr& dst)
    { dst.reset(); return pm->GetPropertyList(instanceID, groupID, dst); }

    __forceinline bool GetPropertyAsUint32Array(PropertyList* list, uint32_t id, int* count, uint32_t** out)
    { return SP::GetPropertyAsUint32Array((const SP::cPropertyList*)list, id, *(uint32_t*)count, *out); }

    #define VPAD4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
    class cSpatialObject {
    public:
        VPAD4(a) VPAD4(b)
        virtual void c0(); virtual void c1(); virtual void c2();
        virtual const Vector3* GetPosition();
    };
    class cGameData {
    public:
        virtual int   AddRef();
        virtual int   Release();
        uint32_t pad04[0xc];
        cSpatialObject mSpatial;
        uint32_t pad38[0x34];
        uint32_t mDefinitionID;
        uint32_t mNounID;
        uint32_t mSubType;
        uint32_t pad114[2];
        int      mFlag11c;
        float    mWidth;
        int      mState;
        uint32_t pad128[(0x19c - 0x128) / 4];
        cGameData* mpNext;
    };
    struct GameDataPtrVector {
        cGameData** mpBegin; cGameData** mpEnd; cGameData** mpCapacity; const char* mpAllocName;
    };
    struct tGameDataVector { bool mbDirty; GameDataPtrVector mData; };
    struct GameDataPtr { cGameData* mp; __forceinline ~GameDataPtr() { if (mp) mp->Release(); } };

    struct GridNode {
        Vector3  mPos; float mW; uint32_t m10; uint32_t pad14[9]; uint8_t m3c; uint8_t pad39[3];
        GridNode() {}
    };
    struct GridNodeVector {
        GridNode* mpBegin; GridNode* mpEnd; GridNode* mpCapacity; uint32_t mAllocator[2];
        __forceinline GridNodeVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
        __forceinline ~GridNodeVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    };
    struct GridCopyTag { GridCopyTag() {} };         // iterator category: empty, passed uninitialised
    struct FixedGridVector {
        GridNode* mpBegin; GridNode* mpEnd; GridNode* mpCapacity;
        uint32_t mAllocatorPad[2]; uint32_t mOverflow; GridNode mBuffer[32];
        __forceinline FixedGridVector() { mOverflow = 0; mpBegin = mBuffer; mpEnd = mBuffer; mpCapacity = mBuffer + 32; }
        __forceinline ~FixedGridVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
        void DoInsertValue(GridNode* pos, const GridNode& value);
        __forceinline void FUN_00b96360(GridNode* where, GridNode* first, GridNode* last, GridCopyTag tag)
        { (this->*(void (FixedGridVector::*)(GridNode*, GridNode*, GridNode*, GridCopyTag))&::S96360::fn)(where, first, last, tag); }
        __forceinline void push_back(const GridNode& value) {
            if (mpEnd < mpCapacity) { GridNode* p = mpEnd++; if (p) new(p) ::Waypoint((const ::Waypoint&)value); }
            else DoInsertValue(mpEnd, value);
        }
    };
    struct Vector3Vector {
        Vector3* mpBegin; Vector3* mpEnd; Vector3* mpCapacity; uint32_t mAllocator;
        __forceinline void reserve(int n) { ((::D_00473890*)this)->FUN_00473890(n); }
        __forceinline void DoInsertValue(Vector3* pos, const Vector3& value)
        { ((::s004b5690::eastl::vector_s5690<cSPVector3, ::s004b5690::eastl::sp_vector_allocator_s5690>*)this)->DoInsertValue((cSPVector3*)pos, (const cSPVector3&)value); }
        __forceinline void push_back(const Vector3& value) {
            if (mpEnd < mpCapacity) { Vector3* p = mpEnd++; if (p) new(p) Vector3(value); }
            else DoInsertValue(mpEnd, value);
        }
    };
    struct TribePath { Vector3Vector mPoints; uint32_t mField10; };
    struct CreatureRoute { float mWidth; TribePath mPath; };
    struct CreatureRouteVector : ::ElemVec18 {
        __forceinline CreatureRoute& back() { return ((CreatureRoute*)mpEnd)[-1]; }
    };
    class cCreatureModeStrategy {
    public:
        uint32_t pad00[0x13]; CreatureRouteVector mRoutes;
        static __forceinline cCreatureModeStrategy* Instance() { return (cCreatureModeStrategy*)SP::CreatureModeStrategy(); }
    };
    __forceinline void FUN_00b922c0(TribePath* path, float halfWidth) { mig_s00b922c0::FUN_00b922c0((mig_s00b922c0::eastl::vector<mig_s00b922c0::Vector3_s0059aed0>*)path, halfWidth); }
    struct cTerrainInfo { __forceinline int FUN_00c75420() { return ((::cTerrainSphere_s00c7_5420*)this)->GetIndex(); } };
    class cGameNounManager {
    public:
        __forceinline tGameDataVector* GetGameDataVector(void* create, void* f2, void* filter, void* f4, uint32_t typeID) { return ((tGameDataVector*(__thiscall*)(void*, void*, void*, void*, void*, uint32_t))::FUN_00b21340)(this, create, f2, filter, f4, typeID); }
        __forceinline cTerrainInfo* GetCurrentTerrainSphere() { return (cTerrainInfo*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }
        __forceinline void* GetAvatar() { return ((SP::cGameNounManager*)this)->GetAvatar(); }
    };
    class cPlanetModel {
    public:
        uint32_t GetContinent(const Vector3& pos);   // 0x00b88590
    };
    struct cCubeGrid { __forceinline void FUN_00b90ea0(const Vector3* pos, float a, float b, float c) { ((::mig_s00b90480::Model90EA0*)this)->F((float*)pos, a, b, c); } };
    extern cCubeGrid g_PlanetGrid;
    extern char g_1565b18[];
    struct DefinitionList {
        uint32_t* mpBegin; uint32_t* mpEnd;
        uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
        uint32_t* begin() const { return mpBegin; }
    };
    struct cSpeciesArchetype_s00ba1590 {
        uint32_t pad00[4]; uint32_t mListID; uint32_t pad14[(0x308 - 0x14) / 4];
        float mClearA; float mClearB; float mClearC; uint32_t pad314[(0x3b0 - 0x314) / 4];
        DefinitionList mDefinitions; uint32_t pad3b8[(0x43c - 0x3b8) / 4];
        PropertyList* mpProps;
    };
    class cEditorSpeciesManager {
    public: cSpeciesArchetype_s00ba1590* GetSpeciesArchetype(uint32_t key, int generation); };
    struct cAvatarInfo { void* FUN_00c04590(); };
    struct cAvatarPos { __forceinline const Vector3* FUN_00c6acc0() { return (const Vector3*)((::SP::cNearNoun*)this)->GetPosition(); } };
    struct cAvatarNoun { __forceinline cAvatarPos* FUN_00c04590() { return (cAvatarPos*)((::COps_s00c0_4590*)this)->FUN_00c04590(); } };
    extern const uint32_t g_CreatureSetupLists[];
    __forceinline cGameNounManager* NounManager() { return (cGameNounManager*)SP::NounManager(); }
    __forceinline cPlanetModel* PlanetModel() { return (cPlanetModel*)SP::PlanetModel(); }
    __forceinline int FUN_00b9b090(const Vector3* pos, const uint32_t* ids, int count, uint32_t a, int b) { return mig_s00b9b090::FUN_00b9b090(pos, (unsigned int*)ids, count, a, b); }
    __forceinline void FUN_00b9aa10(const Vector3* pos, const uint32_t* ids, int count, uint32_t groupID) { mig_s00b9aa10::FUN_00b9aa10(pos, (unsigned int*)ids, count, groupID); }
    __forceinline void FUN_00b9c830(PropertyList* list, const Vector3* pos, float radiusSq, uint32_t a, uint32_t b) { ::FUN_00b9c830((int)list, (float*)pos, radiusSq, a, b); }
    struct GameDataIterator { cGameData** mpCurrent; explicit GameDataIterator(cGameData** p) : mpCurrent(p) {} };
    struct GameDataPtrIterator { GameDataPtr* mpCurrent; GameDataPtrIterator(GameDataPtr* p) : mpCurrent(p) {} };
    struct GameDataPtrSource { GameDataPtr* mpCurrent; explicit GameDataPtrSource(GameDataPtr* p) : mpCurrent(p) {} };
    struct GameDataCopyTag { GameDataCopyTag() {} };   // iterator category: empty, passed uninitialised
    extern "C" GameDataPtrIterator __cdecl UninitCopyRefs_00829110(GameDataIterator first, GameDataIterator last, GameDataPtrSource result, GameDataCopyTag tag) throw();   // 0x00829110
    struct GameDataPtrCopy {
        GameDataPtr* mpBegin; GameDataPtr* mpEnd; GameDataPtr* mpCapacity;
        __forceinline explicit GameDataPtrCopy(const GameDataPtrVector& x)
        {
            const int n = (int)(x.mpEnd - x.mpBegin);
            mpBegin = n ? (GameDataPtr*)operator new[](n * 4, "Simulator", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
            const GameDataPtrIterator last(UninitCopyRefs_00829110(GameDataIterator(x.mpBegin), GameDataIterator(x.mpEnd), GameDataPtrSource(mpBegin), GameDataCopyTag()));
            mpEnd = last.mpCurrent;
        }
        __forceinline ~GameDataPtrCopy()
        {
            for (GameDataPtr* q = mpBegin; q < mpEnd; ++q)
                q->~GameDataPtr();
            if (mpBegin && ((int*)mpBegin)[-1])
                operator delete[](mpBegin);
        }
    };
    extern "C" void Fn_00d3d420() throw(...); extern "C" void FUN_00ace070() throw(...); extern "C" void FUN_00b1e500() throw(...);

// @ 0x00ba1590
    void FUN_00ba1590(void)
    {
        cGameNounManager* nouns = NounManager();
        cEditorSpeciesManager* species = (ba1590::cEditorSpeciesManager *)SP::GetSpeciesManagerInstance();
        cPlanetModel* planet = PlanetModel();
        cAvatarNoun* avatar = (cAvatarNoun*)nouns->GetAvatar();
        if (!avatar)
            return;
        IPropManager* pm = (ba1590::IPropManager *)SP::PropertyManager();
        PropertyListPtr list;
        uint32_t listID = g_CreatureSetupLists[NounManager()->GetCurrentTerrainSphere()->FUN_00c75420() + 3];
        GetPropList(pm, listID, 0x0302a1c9, list);
        const Vector3* avatarPos = avatar->FUN_00c04590()->FUN_00c6acc0();
        uint32_t continent = planet->GetContinent(*avatarPos);
        float halfWidth = SP::GetPropertyFloat((const SP::cPropertyList *)list.get(), 0x1d92aa9d, 1.0f) * 0.5f;
        cCreatureModeStrategy::Instance()->mRoutes.clear();
        {
            cGameNounManager* nm = NounManager();
            GameDataPtrVector& markers = nm->GetGameDataVector((void*)CreateGameDataVector, (void*)Fn_00d3d420,
                                                               (void*)FUN_00ace070, (void*)FUN_00b1e500,
                                                               0x036be27e)->mData;
            for (cGameData** it = markers.mpBegin, **itEnd = markers.mpEnd; it != itEnd; ++it) {
                cGameData* const gd = *it;
                if (gd->mDefinitionID == 0xc012ae1f && gd->mState == 4 && gd->mFlag11c == 0) {
                    FixedGridVector chain;
                    cGameData* cur = gd;
                    cGameData* next = gd->mpNext;
                    bool failed = false;
                    while (!failed && next) {
                        GridNodeVector path;
                        const Vector3* p0 = cur->mSpatial.GetPosition();
                        const Vector3* p1 = next->mSpatial.GetPosition();
                        if (!((CAStar*)SP::GamePathManager())->findPath(g_1565b18, (void*)p0, (void*)p1, &path, 0.0f, 1.0f)) {
                            failed = true;
                            continue;
                        }
                        if (cur == gd) {
                            GridNode n;
                            n.mPos.x = p0->x; n.mPos.y = p0->y; n.mPos.z = p0->z;
                            n.mW = 1.0f; n.m10 = 0; n.m3c = 0;
                            chain.push_back(n);
                        }
                        chain.FUN_00b96360(chain.mpEnd, path.mpBegin, path.mpEnd, GridCopyTag());
                        cur = next; next = next->mpNext;
                    }
                    if (chain.mpBegin != chain.mpEnd) {
                        cCreatureModeStrategy::Instance()->mRoutes.push_back_uninitialised();
                        CreatureRouteVector& routes = cCreatureModeStrategy::Instance()->mRoutes;
                        CreatureRoute* route = &routes.back();
                        float width = gd->mWidth;
                        route->mWidth = width;
                        if (width < 1.52587890625e-05f)
                            route->mWidth = 1.0f;
                        TribePath* path = &route->mPath;
                        path->mPoints.reserve((int)(chain.mpEnd - chain.mpBegin));
                        for (GridNode* g = chain.mpBegin, *gEnd = chain.mpEnd; g != gEnd; ++g) {
                            Vector3 position;
                            ((SP::cPlanetModel_s00b8_15a0__match*)planet)->DirectionToSurfacePosition((cSPVector3*)&position, (const cSPVector3*)&g->mPos);
                            path->mPoints.push_back(position);
                        }
                        FUN_00b922c0(path, halfWidth);
                    }
                }
            }
        }
        {
            cGameNounManager* nm = NounManager();
            GameDataPtrVector& all = nm->GetGameDataVector((void*)CreateGameDataVector, (void*)Fn_00d3d420,
                                                         (void*)FUN_00ace070, (void*)FUN_00b1e500,
                                                         0x036be27e)->mData;
            GameDataPtrCopy copy(all);
            for (GameDataPtr* q = copy.mpBegin; q != copy.mpEnd; ++q) {
                cGameData* gd = q->mp;
                if (gd->mDefinitionID != 0x91fe517b)
                    continue;
                cSpeciesArchetype_s00ba1590* arch = species->GetSpeciesArchetype(gd->mSubType, 0);
                if (arch && arch->mpProps) {
                    const Vector3* pos = gd->mSpatial.GetPosition();
                    if (planet->GetContinent(*pos) == continent) {
                        g_PlanetGrid.FUN_00b90ea0(pos, arch->mClearA, arch->mClearB, arch->mClearC);
                        int count = 0; uint32_t* ids = 0;
                        if (GetPropertyAsUint32Array(arch->mpProps, 0xdb9bfc2c, &count, &ids) && count > 0)
                            FUN_00b9b090(pos, ids, count, arch->mListID, 0);
                        const uint32_t defs = arch->mDefinitions.size();
                        if (defs > 0)
                            FUN_00b9aa10(pos, arch->mDefinitions.begin(), defs, arch->mListID);
                    }
                }
            }
        }
        if (list.get()) {
            if (list->HasProperty(0xa1d6248e)) {
                Property* p = list->GetPropertyObject(0xa1d6248e);
                FUN_00b9aa10(avatarPos, PropertyItems(p), PropertyItemCount(p), listID);
            }
            if (list->HasProperty(0xf7084224)) {
                Property* p = list->GetPropertyObject(0xf7084224);
                FUN_00b9b090(avatarPos, PropertyItems(p), PropertyItemCount(p), listID, 0);
            }
        }
        FUN_00b9c830(list.get(), avatarPos, 3.402823466e+38F, 0x204e6edd, 0x73cc6df5);
    }
} // namespace ba1590

void* operator new(unsigned, const char*, int, unsigned, const char*, int);   // 0x00f473a0 (used by G7)

// G7: cGonzagoSubsystem-derived key-list owner (0x00ba1c60 .. 0x00ba2400).
namespace G7
{
    typedef unsigned int  u32;
    typedef unsigned char u8;

#define G7NOINLINE __declspec(noinline)

    struct Obj
    {
        virtual int v00();
        virtual int AddRef();
        virtual int Release();
        virtual int v0c();
        virtual void Notify(void* a, void* b);
        void* pUnk04; void* pVtbl1;
        char  mNotifyMode; char m0d; char m0e;
    };
    struct Node { Node* pNext; Node* pPrev; Obj* pObj; };
    struct ListNodeBase_s00ba1c60 { Node* pNext; Node* pPrev; };
    struct ListAllocator {
        u32 mStorage;
        ListAllocator(const char*) {}
    };
    struct ListBase {
        union {
            ListNodeBase_s00ba1c60 mNode;
            struct { Node* pNext; Node* pPrev; };
        };
        ListAllocator mAllocator;
        ListBase() : mNode(), mAllocator("EASTL/list") { DoInit(); }
        __forceinline void DoInit() {
            mNode.pNext = (Node*)&mNode;
            mNode.pPrev = (Node*)&mNode;
        }
    };
    struct NodeIt {
        Node* p;
        NodeIt(Node* n) : p(n) {}
        NodeIt(const NodeIt& o) : p(o.p) {}
        NodeIt& operator++() { p = p->pNext; return *this; }
        bool operator!=(const NodeIt& o) const { return p != o.p; }
        bool operator==(const NodeIt& o) const { return p == o.p; }
    };
    struct List : public ListBase {
        List() : ListBase() {}
        void DoClear();
        NodeIt erase(NodeIt it);
        NodeIt erase(NodeIt first, NodeIt last);
        __forceinline void Init() { mNode = ListNodeBase_s00ba1c60(); DoInit(); }
        inline bool empty() const { return (ListNodeBase_s00ba1c60*)mNode.pNext == &mNode; }
        inline u32 size() const {
            u32 n = 0;
            for (const Node* p = mNode.pNext; p != (const Node*)&mNode; p = p->pNext) ++n;
            return n;
        }
        inline NodeIt begin() { return NodeIt(mNode.pNext); }
        inline NodeIt end() { return NodeIt((Node*)&mNode); }
        inline void clear();
        inline void splice(NodeIt position, List& x);
    };
    struct VersionArg { u32 mPad00[3]; u32 mVersion; u32 mBuild; };
    struct Owner {
        void* pVtbl0; void* pVtbl1; u32 mPad08[5];
        List  mActive; List  mPending; List  mScratch;
        u8 m40; u8 mCommitted; u8 mPad42[2];
        void BaseCtor(); void BaseDtor();
        void Notify5c(void* unused, void* value);
        void ReadFrom(void* stream);
        void NotifyAndPrune(VersionArg* arg);
        void RemoveKey(Obj* key);
        void ClearActive();
        Owner* Ctor();
        Owner* Dtor(u8 flags);
        void AddKey(Obj* key);
        void CommitPending(void* a, void* b, char flag);
    };
    typedef char ListSizeCheck[(sizeof(List) == 0xc) ? 1 : -1];
    typedef char AnchorSizeCheck[(sizeof(ListNodeBase_s00ba1c60) == 8) ? 1 : -1];
    typedef char OwnerSizeCheck[(sizeof(Owner) == 0x44) ? 1 : -1];
    struct SimCtx { __forceinline int GetStage() { return ((::cPlanet_s00c8_30f0*)this)->GetTechLevel(); } };
    struct Grid { void Rebuild(); };
    struct VarListSerializer {
        u8 mData[0xa14];
        void Ctor(void* owner, void* name, int id);
        void Read(void* stream);
    };
    
    extern char DAT_01654c04;
    extern char DAT_01654c05;
    __forceinline void G7SetupSpots(void* stage, int on) { SetupPlanetSpots((unsigned int)stage, on != 0); }
    __forceinline SP::cGameNounManager* G7NounManager() { return SP::NounManager(); }
    __forceinline void G7CreatureStage() { ::ba1590::FUN_00ba1590(); }
    __forceinline void G7TribeStage() { ::FUN_00b9caa0(); }
    __forceinline void G7SpaceStage() { mig_s00b9d820::FUN_00b9d820(); }
    __forceinline void G7AfterSpawn() { mig_s00b99070::FUN_00b99420(); }
    __forceinline void G7Stage2(void* ctx) { ::FUN_00b9bed0(ctx); }
} struct StarWorld; void G7Stage4(StarWorld*); __forceinline void G7Stage4(void* ctx) { G7Stage4((StarWorld*)ctx); } namespace G7 { using ::G7Stage4;
    __forceinline void G7Stage5(void* ctx) { ::FUN_00ba0080((::SimCtx*)ctx); }
    __forceinline void G7WriteUint32(void* stream, void* data, int count, int flags) { EA::IO::WriteUint32((EA::IO::IStream*)stream, (const uint*)data, count, flags); }
    __forceinline void* VSlot(void* p, int off) { return *(void**)((char*)(*(void**)(p)) + off); }
    __forceinline void* ObjSub(Obj* o) { return &o->pVtbl1; }
    __forceinline void ObjAddRef(Obj* o) { ((void (__thiscall*)(Obj*))VSlot(o, 4))(o); }
    __forceinline void ObjRelease(Obj* o) { ((void (__thiscall*)(Obj*))VSlot(o, 8))(o); }
    void* G7NewNode() { return operator new(0xc, "Simulator", 0, 0, (const char*)0x13ebb38, 0xd1); }
    __forceinline void InsertNode(List* list, Obj* obj) {
        if (obj) ObjAddRef(obj);
        Node* n = (Node*)G7NewNode();
        if (&n->pObj) { n->pObj = obj; if (obj) ObjAddRef(obj); }
        n->pNext = (Node*)list; n->pPrev = list->pPrev;
        list->pPrev->pNext = n; list->pPrev = n;
        if (obj) ObjRelease(obj);
    }

// @ 0x00ba1c60
    void StageChangeHandler(u32 stage)
    {
        G7NounManager();
        switch (stage) {
        case 0x1654c04: G7SetupSpots(&DAT_01654c04, 1); G7SpaceStage(); break;
        case 0x1654c02: G7SetupSpots(&g_01654c02, 1); G7TribeStage(); G7AfterSpawn(); break;
        case 0x1654c01: G7SetupSpots(&Simulator::gGameModeByte, 1); G7CreatureStage(); G7AfterSpawn(); break;
        }
        ((Grid*)g_156c060)->Rebuild();
    }

// @ 0x00ba1ce0
    void RefreshPlanet_s00ff9800(SimCtx* ctx)
    {
        switch (ctx->GetStage()) {
        case 5: G7SetupSpots(&DAT_01654c05, 0); G7Stage5(ctx); break;
        case 4: G7SetupSpots(&DAT_01654c04, 0); G7Stage4(ctx); break;
        case 2: G7SetupSpots(&g_01654c02, 0); G7Stage2(ctx); break;
        }
    }

// @ 0x00ba1d80
    void Owner::Notify5c(void* unused, void* value)
    { ((void (__thiscall*)(Owner*, void*, int, int))VSlot(this, 0x5c))(this, value, 0, 0); }

// @ 0x00ba1da0
    bool NotifyAll(void* arg, List* list)
    {
        for (Node* n = list->pNext; n != (Node*)list; n = n->pNext) {
            Obj* o = n->pObj;
            if (o) ((void (__thiscall*)(void*, void*))VSlot(ObjSub(o), 0x1c))(ObjSub(o), arg);
        }
        return true;
    }

// @ 0x00ba1ea0
    void SerializeList(Owner* owner, List* list)
    {
        struct IOwner {
            virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
            virtual void v10() {} virtual void v14() {} virtual void v18() {}
            virtual void End() {} virtual void* GetA() { return 0; }
            virtual void v24() {} virtual void v28() {}
            virtual void WriteItem(void* r) {}
        };
        struct IA {
            virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
            virtual void v10() {} virtual void v14() {} virtual void* GetB() { return 0; }
        };
        struct ISub {
            virtual void v00() {} virtual void v04() {} virtual void v08() {}
            virtual void* GetId(int tag) { return 0; }
        };
        struct Helper { static __forceinline void WriteU32(void* b, u32 val) { G7WriteUint32(b, &val, 1, 0); } };
        u32 count = 0;
        Node* p = list->pNext;
        while (p != (Node*)list) { p = p->pNext; ++count; }
        void* a = ((IOwner*)owner)->GetA();
        Helper::WriteU32(((IA*)a)->GetB(), count);
        for (Node* n = list->pNext; n != (Node*)list; n = n->pNext) {
            Obj* o = n->pObj; void* r = 0;
            if (o) r = ((ISub*)ObjSub(o))->GetId(0x179c807);
            ((IOwner*)owner)->WriteItem(r);
        }
        ((IOwner*)owner)->End();
    }

// @ 0x00ba1f30
    void Owner::ReadFrom(void* stream)
    {
        mActive.DoClear(); mActive.Init();
        mPending.DoClear(); mPending.Init();
        mScratch.DoClear(); mScratch.Init();
        VarListSerializer ser;
        ser.Ctor(this, (void*)g_156c0b8, 0x1a80d26);
        ser.Read(stream);
    }

// @ 0x00ba1fa0
    void Owner::NotifyAndPrune(VersionArg* arg)
    {
        for (Node* n = mActive.pNext; n != (Node*)&mActive; n = n->pNext)
            ((void (__thiscall*)(Obj*, VersionArg*))VSlot(n->pObj, 0x18))(n->pObj, arg);
        if ((u32)((arg->mVersion << 16) | arg->mBuild) >= 0x220000)
            return;
        struct SubIface {
            virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
            virtual void v10() {} virtual void v14() {} virtual void v18() {} virtual void v1c() {}
            virtual u32 GetId() { return 0; }
        };
        Node* end = (Node*)&mActive;
        Node* n = mActive.pNext;
        while (n != end) {
            u32 id = ((SubIface*)ObjSub(n->pObj))->GetId();
            n = n->pNext;
            if (id == 0x12326f68) {
                Node* node = n->pPrev;
                node->pPrev->pNext = node->pNext;
                node->pNext->pPrev = node->pPrev;
                if (node->pObj) ObjRelease(node->pObj);
                operator delete[](node);
                return;
            }
        }
    }

// @ 0x00ba2070
    void Owner::RemoveKey(Obj* key)
    {
        for (Node* n = mActive.pNext; n != (Node*)&mActive; n = n->pNext) {
            if (n->pObj == key) {
                if (n != (Node*)&mActive) {
                    if (mCommitted)
                        ((void (__thiscall*)(Owner*, Obj*))VSlot(this, 0x60))(this, key);
                    else
                        mActive.erase(NodeIt(n));
                    return;
                }
                break;
            }
        }
        Node* n = mPending.pNext;
        for (; n != (Node*)&mPending; n = n->pNext)
            if (n->pObj == key) break;
        if (n != (Node*)&mPending)
            mPending.erase(NodeIt(n));
    }

// @ 0x00ba20f0
    void Owner::ClearActive()
    { List* l = &mActive; l->DoClear(); l->Init(); }

    NodeIt CopyRange(NodeIt first, NodeIt last, NodeIt dst, Obj* const& value);

// @ 0x00ba2170
    void DeserializeList(Owner* owner, List* list)
    {
        struct IOwner {
            virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
            virtual void v10() {} virtual void v14() {} virtual void v18() {}
            virtual void End() {} virtual void* GetA() { return 0; }
            virtual void v24() {} virtual void ReadItem(int type, Obj** out, int flags) {}
        };
        struct IA {
            virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
            virtual void v10() {} virtual void v14() {} virtual void* GetB() { return 0; }
        };
        list->DoClear(); list->DoInit();
        u32 count = 0;
        void* a = ((IOwner*)owner)->GetA();
        void* b = ((IA*)a)->GetB();
        EA::IO::ReadInt32((EA::IO::IStream *)b, (int32_t *)&count, 1, 0);
        for (u32 i = 0; i < count; ++i) {
            Obj* obj = 0;
            ((IOwner*)owner)->ReadItem(0x11416b8, &obj, 0);
            Node* n = (Node*)operator new(sizeof(Node), "Simulator", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
            if (&n->pObj) { n->pObj = obj; if (obj) ObjAddRef(obj); }
            n->pNext = (Node*)list; n->pPrev = list->pPrev;
            list->pPrev->pNext = n; list->pPrev = n;
            if (obj) ObjRelease(obj);
        }
        ((IOwner*)owner)->End();
    }

// @ 0x00ba2250
    Owner* Owner::Ctor()
    {
        BaseCtor();
        pVtbl0 = (void*)g_1465c40; pVtbl1 = (void*)g_1465c3c;
        mActive.Init(); mPending.Init(); mScratch.Init();
        m40 = 0; mCommitted = 0;
        return this;
    }

// @ 0x00ba2290
    Owner* Owner::Dtor(u8 flags)
    {
        pVtbl0 = (void*)g_1465c40; pVtbl1 = (void*)g_1465c3c;
        mScratch.DoClear(); mPending.DoClear(); mActive.DoClear();
        BaseDtor();
        if (flags & 1) operator delete[](this);
        return this;
    }

// @ 0x00ba22e0
    void Owner::AddKey(Obj* key)
    {
        struct Find {
            static __forceinline NodeIt Run(NodeIt first, NodeIt last, Obj* const& value) {
                for (; first.p != last.p; first.p = first.p->pNext)
                    if (first.p->pObj == value) return first;
                return last;
            }
        };
        NodeIt activeEnd((Node*)&mActive);
        if (Find::Run(NodeIt(mActive.pNext), activeEnd, key).p != activeEnd.p) return;
        NodeIt pendingEnd((Node*)&mPending);
        if (Find::Run(NodeIt(mPending.pNext), pendingEnd, key).p != pendingEnd.p) return;
        if (mCommitted) {
            List* list = &mPending;
            if (key) ObjAddRef(key);
            Node* n = (Node*)operator new(sizeof(Node), "Simulator", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
            if (&n->pObj) { n->pObj = key; if (key) ObjAddRef(key); }
            n->pNext = (Node*)list; n->pPrev = list->pPrev;
            list->pPrev->pNext = n; list->pPrev = n;
            if (key) ObjRelease(key);
            return;
        }
        {
            List* list = &mActive;
            if (key) ObjAddRef(key);
            Node* n = (Node*)operator new(sizeof(Node), "Simulator", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
            if (&n->pObj) { n->pObj = key; if (key) ObjAddRef(key); }
            n->pNext = (Node*)list; n->pPrev = list->pPrev;
            list->pPrev->pNext = n; list->pPrev = n;
            if (key) ObjRelease(key);
        }
    }

    inline void List::clear()
    {
        Node* p = mNode.pNext;
        while (p != (Node*)&mNode) {
            Node* const pTemp = p;
            p = p->pNext;
            Obj* o = pTemp->pObj;
            if (o) o->Release();
            operator delete[](pTemp);
        }
        DoInit();
    }
    inline void List::splice(NodeIt position, List& x)
    {
        ListNodeBase_s00ba1c60* first = (ListNodeBase_s00ba1c60*)x.mNode.pNext;
        ListNodeBase_s00ba1c60* last = &x.mNode;
        ListNodeBase_s00ba1c60* pos = (ListNodeBase_s00ba1c60*)position.p;
        if (first != last) {
            last->pPrev->pNext = (Node*)pos;
            first->pPrev->pNext = (Node*)last;
            pos->pPrev->pNext = (Node*)first;
            Node* const pTemp = pos->pPrev;
            pos->pPrev = last->pPrev;
            last->pPrev = first->pPrev;
            first->pPrev = pTemp;
        }
    }
    static inline NodeIt EraseNode(NodeIt position)
    {
        ++position;
        Node* node = position.p->pPrev;
        node->pPrev->pNext = node->pNext;
        node->pNext->pPrev = node->pPrev;
        Obj* o = node->pObj;
        if (o) o->Release();
        operator delete[](node);
        return position;
    }
    static inline NodeIt FindObj(NodeIt first, NodeIt last, Obj* const& value)
    {
        while (first != last && first.p->pObj != value)
            ++first;
        return first;
    }
    static inline NodeIt RemoveObj(NodeIt first, NodeIt last, Obj* const& value)
    {
        first = FindObj(first, last, value);
        if (first != last) {
            NodeIt i(first);
            return CopyRange(++i, last, first, value);
        }
        return first;
    }

// @ 0x00ba2400
    void Owner::CommitPending(void* a, void* b, char flag)
    {
        if (!mScratch.empty()) {
            for (NodeIt s = mScratch.begin(); s != mScratch.end(); ++s) {
                NodeIt found = FindObj(mActive.begin(), mActive.end(), s.p->pObj);
                EraseNode(found);
            }
            mScratch.clear();
        }
        if (mPending.size() > 0) {
            mActive.splice(mActive.end(), mPending);
        }
        mCommitted = 1;
        for (NodeIt n = mActive.begin(); n != mActive.end(); ++n) {
            Obj* o = n.p->pObj;
            if (!o) continue;
            o->mNotifyMode = flag;
            if (o->m0e) continue;
            if (flag && !o->m0d) continue;
            o->Notify(a, b);
        }
        mActive.erase(RemoveObj(mActive.begin(), mActive.end(), (Obj*)0), mActive.end());
        mCommitted = 0;
    }

    struct ObjPtrRef {
        Obj* mpObject;
        __forceinline ObjPtrRef& operator=(Obj* pObject) {
            if (pObject != mpObject) {
                Obj* const pTemp = mpObject;
                if (pObject) ObjAddRef(pObject);
                mpObject = pObject;
                if (pTemp) ObjRelease(pTemp);
            }
            return *this;
        }
    };
// @ 0x00ba1dd0
    G7NOINLINE NodeIt CopyRange(NodeIt first, NodeIt last, NodeIt dst, Obj* const& value)
    {
        for (; first.p != last.p; first.p = first.p->pNext) {
            Obj* const pObject = first.p->pObj;
            if (pObject != value) {
                *(ObjPtrRef*)&dst.p->pObj = pObject;
                dst.p = dst.p->pNext;
            }
        }
        return dst;
    }

// @ 0x00ba1e50
    G7NOINLINE NodeIt List::erase(NodeIt it)
    {
        it.p = it.p->pNext;
        Node* node = it.p->pPrev;
        node->pPrev->pNext = node->pNext;
        node->pNext->pPrev = node->pPrev;
        if (node->pObj) ObjRelease(node->pObj);
        operator delete[](node);
        return it;
    }

// @ 0x00ba2110
    NodeIt List::erase(NodeIt first, NodeIt last)
    {
        if (first.p != last.p) {
            do {
                Node* next = first.p->pNext;
                Node* node = next->pPrev;
                node->pPrev->pNext = node->pNext;
                node->pNext->pPrev = node->pPrev;
                if (node->pObj) ObjRelease(node->pObj);
                operator delete[](node);
                first.p = next;
            } while (first.p != last.p);
        }
        return last;
    }
} // namespace G7
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);

// @ 0x00ba2590
void __thiscall W::Run_00ba2590(void* obj)
{
  void* self = this;
  if (obj) (*(void(__thiscall*)(void*))((*(void***)obj)[1]))(obj);
  void* head = (char*)self + 0x34;
  void* node = operator new[](0xc, "Simulator", 0, 0,
     "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
  void** slot = (void**)((char*)node + 8);
  if (slot != 0) {
    *slot = obj;
    if (obj) (*(void(__thiscall*)(void*))((*(void***)obj)[1]))(obj);
  }
  *(void**)node = head;
  *(void**)((char*)node + 4) = *(void**)((char*)head + 4);
  **(void***)((char*)head + 4) = node;
  *(void**)((char*)head + 4) = node;
  if (obj) (*(void(__thiscall*)(void*))((*(void***)obj)[2]))(obj);
  *(uint8_t*)((char*)obj + 0xe) = 1;
}

// items of slice s00ba2630: stack serializer + one call (same shape as 0x00c44b40)
extern char DAT_0156c370[];   // 0x0156c370

struct LocalSerializer_00ba2630 {
    unsigned buf[0xa14 / 4];
    LocalSerializer_00ba2630(void* owner, const void* table, unsigned id);   // 0x00692f90
    void Ser_00695960(void* stream);                                          // 0x00692900
};

struct GO_00ba2630 {
    void Serialize_00ba2630(void* stream);
};

// @ 0x00ba2630
void GO_00ba2630::Serialize_00ba2630(void* stream)
{
    LocalSerializer_00ba2630 s(this, DAT_0156c370, 0x1a80d26);
    s.Ser_00695960(stream);
}

// @ 0x00ba2670
void __thiscall W::Run_00ba2670(SP::cIObjectDatabaseOStream* p)
{
  WriteU32_ba2670(p->GetRecord()->GetStream(), 0xf2dcc8bc);
  SP::cVarListSerializer ser((char*)this - 4, g_156c370, 0x1a80d26);
  ser.Serialize(*p);
}

// @ 0x00ba2750
void __thiscall W::Run_00ba2750()
{
  void* srv = EA::Messaging::GetServer();
  (*(void(__thiscall*)(void*, void*, int, int))((*(void***)srv)[0x2c / 4]))(srv, (char*)this - 4, 0xf62def, 0xffffd8f1);
}
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace mig_s00b97280 { void EraseGlobal16(void *, void *, void *, unsigned int); }
namespace ba5650 { struct TelemetryCreature; }
namespace ba5650 { void * FUN_00ba5e10(ba5650::TelemetryCreature *, int); }
int FUN_00ba36f0(void *, int, int);
void * FUN_00ba45a0(char *, char *, char *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { class cStarManager; }
namespace SP { SP::cStarManager * StarManager(); }
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager * ResourceManager(); }
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
namespace SP { class cPropertyList; }
struct InsertElem0C;
InsertElem0C * CopyVec3Range(InsertElem0C *, InsertElem0C *, InsertElem0C *);
namespace eastl { struct rbtree_node_base; }
namespace eastl { void RBTreeErase(eastl::rbtree_node_base *, eastl::rbtree_node_base *); }
void LoadAndRegisterPropertyList(void *, unsigned int);
struct cPropertyManagerOps { void ApplyParentProperty(SP::cPropertyList *); };
struct MapUU { unsigned int * operator_idx(unsigned int const *); };

extern "C" unsigned char g_0156c194[];
extern "C" unsigned char g_0156c198[];
struct CB;
extern "C" bool __fastcall FUN_00c0b780(CB* self) throw();  // SPCreatureBase.cpp
extern "C" bool __fastcall FUN_00c0b7a0(CB* self) throw();
struct C_00c0b8e0_s00ba27b0 { int FUN_00c0b8e0(unsigned int); };
// @ 0x00ba27b0
int __stdcall FUN_00ba27b0(void* a, void* b)
{
    int t1009;
    int t1045, t1046, t1049, t1050, t1053, t1054;
    int t1006 = (int)((C_00c0b8e0_s00ba27b0*)a)->FUN_00c0b8e0((unsigned int)b);
    if (t1006 >= (int)(*(int*)g_0156c198)) {
        t1009 = 2;
    } else {
        t1009 = (int)(unsigned char)(t1006 >= (int)((int)(*(int*)g_0156c194)));
    }
    if (*(int*)((char*)a + 2848) == *(int*)((char*)b + 2848)) {
        return 6;
    }
    if ((unsigned char)((int)FUN_00c0b780((CB*)(int)a)) != (unsigned char)0) {
        if (t1009 >= 1) {
            return 2;
        }
    }
    if ((unsigned char)((int)FUN_00c0b780((CB*)(int)b)) != (unsigned char)0) {
        do {
            if ((unsigned char)((int)FUN_00c0b780((CB*)(int)a)) == (unsigned char)0 || t1009 >= 1) {
                if ((unsigned char)((int)FUN_00c0b7a0((CB*)(int)a)) == (unsigned char)0) {
                    continue;
                }
                if (t1009 > 1) {
                    break;
                }
            }
            return 1;
        } while (0);
    }
    int t1042 = (int)FUN_00c0b780((CB*)a);
    if (!((unsigned char)t1042 == (unsigned char)0 || (t1045 = (int)b, t1046 = (int)FUN_00c0b7a0((CB*)t1045), !((unsigned char)t1046 != (unsigned char)0 && t1009 < 1))) || (t1049 = (int)a, t1050 = (int)FUN_00c0b7a0((CB*)t1049), !(((unsigned char)t1050 == (unsigned char)0 || (t1053 = (int)b, t1054 = (int)FUN_00c0b780((CB*)t1053), (unsigned char)t1054 == (unsigned char)0)) || t1009 <= 1))) {
        return 3;
    }
    return 4;
}

// @ 0x00ba28a0
int __cdecl FUN_00ba28a0(void* mgr, int idx, void* other)
{
    char* il2c_v0;
    int t1011, t1013;
    if ((int)mgr != 0) {
        int t1003 = ((int)idx * 1248) + *(int*)((char*)mgr + 112);
        int t1006 = *(int*)((char*)t1003 + 1192);
        if ((int)other != 0) {
            if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)other + 2904) >> 8) & (unsigned char)1) != (unsigned char)0) {
                t1006 = 2;
            }
        }
        switch ((unsigned int)((t1006 - 1))) {
          case 1:
            if (*(int*)((char*)t1003 + 1196) != 3 || *(unsigned char*)((char*)t1003 + 1224) != 0) {
                return 6;
            }
            t1011 = 5;
            return t1011;
          case 2:
          case 3:
          case 4:
            t1011 = 5;
            return t1011;
          case 0:
            if (*(unsigned char*)((char*)t1003 + 1224) != 0) {
                il2c_v0 = (char*)t1003 + 1228;
                int t1015 = 0;
                int t1016 = (*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) >> 5;
                if (t1016 <= 0) {
                    t1011 = 5;
                    return t1011;
                }
                int t1018 = *(int*)((char*)t1003 + 1228) + 12;
                do {
                    if (*(int*)t1018 == 11) {
                        return 3;
                    }
                    t1015 = t1015 + 1;
                    t1018 = t1018 + 32;
                } while (t1015 < t1016);
                return 5;
            }
            return (((unsigned int)1 < (unsigned int)(*(int*)((char*)t1003 + 1196) - 1)) ? 5 : 3);
        }
    }
    return 0;
}

// @ 0x00ba2a80
void* __stdcall FUN_00ba2a80(void** src)
{
  void* n = operator new[](0xc, "Simulator", 0, 0,
     "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
  if (n) {
    void* o = *src;
    *(void**)n = o;
    if (o) (*(void(__thiscall*)(void*))((*(void***)o)[0]))(o);
    *(void**)((char*)n + 4) = src[1];
  }
  *(void**)((char*)n + 8) = 0;
  return n;
}

// @ 0x00ba3010
void __thiscall W::Run_00ba3010()
{
  ((PosseReload*)((char*)this - 4))->Run();
  void* srv = EA::Messaging::GetServer();
  (*(void(__thiscall*)(void*, void*, int))((*(void***)srv)[0x20 / 4]))(srv, (char*)this - 4, 0xf62def);
}

// @ 0x00ba30c0
InsertRes_s00ba30c0 W::Run_00ba30c0(uint32_t* key, int)

{
    int a8 = (int)key;
    int v_l8[2];
    int t1004;
    int t1006;
    int t1008;
    int t1010;
    int t1011;
    int t1013;
    unsigned int t1046;
    int t1017;
    int t1;
    int t1018;
    int t1020;
    int t1023;
    int t1024;
    int t1028;
    int v_l12;
    int t1033;
    int t1037;
    int t1039;
    int t1042;
    int t1048;
    int t1049;
    int t1050;
    int t1056;
    t1006 = (int)(*(int*)((char*)((int)(a8)) + 8));
    t1004 = (int)(*(int*)((char*)((int)(a8))));
    t1008 = (int)((int)(this));
    t1010 = (int)(t1004);
    t1011 = (int)(t1010 ^ t1006);
    t1013 = (int)(t1011);
    t1046 = (unsigned int)((unsigned int)(t1013) % (unsigned int)(((int)(*(int*)((char*)(t1008) + 8)))));
    t1017 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1008) + 4)))) + ((int)(t1046))*4));
    t1 = (int)((int)(t1046) * (int)4);
    t1018 = (int)(((int)(*(int*)((char*)(t1008) + 4))) + t1);
    if (t1017 != (int)0) {
        do {
            if (t1004 == (int)*(int*)((char*)(t1017)) && (t1020 = (int)(*(int*)((char*)((int)(a8)) + 4)), (t1020 == (int)*(int*)((char*)(t1017) + 4) && t1006 == (int)*(int*)((char*)(t1017) + 8)))) {
                return InsertRes_s00ba30c0((t1017), (t1018), ((int)0));
            }
            t1017 = (int)(*(int*)((char*)(t1017) + 32));
        } while (t1017 != (int)0);
    }
    t1023 = (int)((int)&v_l8);
    t1024 = (int)(t1008 + (int)16);
    ((PoolRehashPolicy*)t1024)->GetRehashRequired((unsigned char*)t1023, *(int*)((char*)t1008 + 8), *(int*)((char*)t1008 + 12), 1);
    t1028 = (int)operator new[](36, "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 209);
    v_l12 = (int)(t1028);
    if (t1028 != (int)0) {
        t1033 = (int)(t1028);
        memcpy((void*)(t1033), (const void*)((int)(a8)), (unsigned int)((int)32));
    }
    *(int*)((char*)(t1028) + 32) = (int)((int)0);
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        t1037 = (int)((*(int*)&v_l8[1]));
        t1039 = (int)(t1011);
        t1046 = (unsigned int)((unsigned int)(t1039) % (unsigned int)(t1037));
        t1042 = (int)(t1008);
        ((HashSet*)t1042)->Rehash(t1037);
        t1028 = (int)(v_l12);
    }
    t1048 = (int)((int)(t1046) + (int)(t1046));
    t1049 = (int)(t1048 + t1048);
    t1050 = (int)(*(int*)((char*)(t1049) + ((int)(*(int*)((char*)(t1008) + 4)))));
    *(int*)((char*)(t1028) + 32) = (int)(t1050);
    *(int*)((char*)(t1049) + ((int)(*(int*)((char*)(t1008) + 4)))) = (int)(t1028);
    *(int*)((char*)(t1008) + 12) += (int)1;
    t1056 = (int)(((int)(*(int*)((char*)(t1008) + 4))) + t1049);
    return InsertRes_s00ba30c0((t1028), (t1056), ((int)1));
}

// Declarations the functions below use (from s00ba2590.cpp).
namespace port_00ba31d0 {
void __cdecl Deallocate(void* p);
}

namespace port_00ba31d0 {
struct RefObject {   // SP::cSPCreatureBase, by the slots used here
    virtual void AddRef();
    virtual void Release();
    virtual void Slot2(); virtual void Slot3(); virtual void Slot4(); virtual void Slot5(); virtual void Slot6();
    virtual void Slot7(); virtual void Slot8(); virtual void Slot9(); virtual void Slot10();
    virtual bool GetIsDestroyed();   // +0x2c
    bool IsDead() const { return ((const SP::cSPCreatureBase*)this)->mbDead; }
};
}

namespace port_00ba31d0 {
class HashNode { public:
    RefObject* mpValue;          // +0x00
    int        mKey;             // +0x04
    HashNode*  mpNext;           // +0x08
};
}

namespace port_00ba31d0 {
struct HashIterator {
    HashNode*  mpNode;           // +0x00
    HashNode** mpBucket;         // +0x04
    HashIterator() {}
    explicit HashIterator(HashNode** bucket) { mpBucket = bucket; mpNode = *bucket; }
    void IncrementBucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void Increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
    HashIterator(const HashIterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
};
}

namespace port_00ba31d0 {
struct HashTable {
    int        mPad00;
    HashNode** mpBucketArray;    // +0x04
    unsigned   mnBucketCount;    // +0x08
    unsigned   mnElementCount;   // +0x0c
    HashIterator Erase(HashIterator position);
    HashIterator Begin()
    {
        HashIterator i(mpBucketArray);
        if (!i.mpNode)
            i.IncrementBucket();
        return i;
    }
    HashNode* EndNode() const { return mpBucketArray[mnBucketCount]; }
};
}

namespace port_00ba33e0 {
struct RelationKey {
    unsigned mnFirst;
    unsigned mnSecond;
    unsigned mnKind;
    RelationKey() : mnFirst(0), mnSecond(0), mnKind(0) {}
};
}

namespace port_00ba33e0 {
struct Relation {
    int mnA;
    int mnB;
    int mnC;
    int mnD;
    int mnLast;
    Relation() : mnA(0), mnB(0), mnC(0), mnD(0), mnLast(-1) {}
};
}

namespace port_00ba33e0 {
struct Pair {
    RelationKey first;
    Relation    second;
    Pair(const RelationKey& a, const Relation& b) : first(a), second(b) {}
};
}

namespace port_00ba33e0 {
class HashNode { public:
    Pair      mValue;
    HashNode* mpNext;
    void SetRelation(const Relation& x)
    {
        mValue.second.mnA = x.mnA;
        mValue.second.mnB = x.mnB;
        mValue.second.mnC = x.mnC;
        mValue.second.mnD = x.mnD;
        mValue.second.mnLast = x.mnLast;
    }
};
}

namespace port_00ba31d0 {
// @ 0x00ba31d0
HashIterator HashTable::Erase(HashIterator position)
{
    HashIterator next;
    next.mpBucket = position.mpBucket;
    next.mpNode = position.mpNode->mpNext;
    while (next.mpNode == 0)
        next.mpNode = *++next.mpBucket;

    HashNode* const node = position.mpNode;
    HashNode* current = *position.mpBucket;
    if (current == node) {
        *position.mpBucket = current->mpNext;
    } else {
        HashNode* following = current->mpNext;
        while (following != node) {
            current = following;
            following = current->mpNext;
        }
        current->mpNext = following->mpNext;
    }
    if (RefObject* const object = node->mpValue)
        object->Release();
    Deallocate(node);
    --mnElementCount;
    return next;
}
}

// @ 0x00ba3310
void __thiscall W::Run_00ba3310()
{
  char* s = (char*)this;
  VecHdr* a = (VecHdr*)(s + 0x20);
  a->FreeInts((int*)a->data, a->size);
  a->fieldC = 0;
  VecHdr* b = (VecHdr*)(s + 0x40);
  b->FreeNodes(b->data, b->size);
  b->fieldC = 0;
}

namespace port_00ba31d0 {
struct CreatureRelations {       // the part of W used below
    char      mPad00[0x40];
    HashTable mCreatures;        // +0x40
};
}

// @ 0x00ba3350   drop the creatures that are dead or destroyed
void __thiscall W::Run_00ba3350()
{
    using namespace port_00ba31d0;
    CreatureRelations* const self = (CreatureRelations*)this;
    HashIterator it;
    it = self->mCreatures.Begin();
    while (it.mpNode != self->mCreatures.EndNode()) {
        RefObject* creature = it.mpNode->mpValue;
        if (creature->GetIsDestroyed() || creature->IsDead())
            it = self->mCreatures.Erase(it);
        else
            it.Increment();
    }
}

// @ 0x00ba33e0
void __cdecl FUN_00ba33e0(SP::cIObjectDatabaseIStream* p1, void* p2)
{
  FUN_00ba2980(*(int*)((char*)p2 + 4), *(int*)((char*)p2 + 8));
  *(int*)((char*)p2 + 0xc) = 0;
  int32_t count = 0;
  EA::ResourceMan::Record* io = p1->GetRecord();
  EA::IO::IStream* rd = io->GetStream();
  EA::IO::ReadInt32(rd, &count, 1, 0);
}

// PlayerPlanetData stores the block bounds as byte pointers. Capacity and
// allocation counts are in elements, with one stride for each block type.
template<class Block>
static __forceinline Block& AssignPlanetBlock(Block& dst, const Block& src)
{
    if (&src != &dst) {
        const unsigned n = (src.end - src.begin) >> Block::kElementShift;
        if (n > unsigned((dst.cap - dst.begin) >> Block::kElementShift)) {
            char* data = dst.AllocateAndCopy(n, src.begin, src.end);
            if (dst.begin)
                operator delete[](dst.begin);
            dst.begin = data;
            dst.cap = data + (n << Block::kElementShift);
        } else if (n > unsigned((dst.end - dst.begin) >> Block::kElementShift)) {
            const unsigned used = (dst.end - dst.begin) >> Block::kElementShift;
            Block::Copy(src.begin, src.begin + (used << Block::kElementShift), dst.begin);

            // Reload the bounds after copying the live range, before constructing the tail.
            char* dest = dst.end;
            char* last = src.end;
            const unsigned count = (dst.end - dst.begin) >> Block::kElementShift;
            char* first = src.begin + (count << Block::kElementShift);
            _ReadWriteBarrier();
            Block::UninitializedCopy(first, last, dest, VectorCopy::Tag());
        } else {
            Block::Copy(src.begin, src.end, dst.begin);
        }
        dst.end = dst.begin + (n << Block::kElementShift);
    }
    return dst;
}

// @ 0x00ba3550
VBlk& VBlk::Assign(const VBlk& src)
{
    return AssignPlanetBlock(*this, src);
}

// @ 0x00ba3620
VBlk8& VBlk8::Assign(const VBlk8& src)
{
    return AssignPlanetBlock(*this, src);
}

extern "C" unsigned char g_01465d64[];
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00ba36f0
int __cdecl FUN_00ba36f0(void* buf, int end, int ret)
{
    if ((*(int*)&buf) != (int)end) {
        int t1007 = (*(int*)&buf) + 112;
        do {
            *(int*)((char*)t1007 - 104) = (int)g_01465d64;
            ((SP::cGonzagoTimer*)(t1007 + 24))->SP::cGonzagoTimer::~cGonzagoTimer();
            int t1012 = *(int*)t1007;
            if (t1012 != 0) {
                FUN_00f47380(t1012);
            }
            int t1016 = *(int*)((char*)t1007 - 24);
            if (t1016 != 0) {
                FUN_00f47380(t1016);
            }
            int t1020 = *(int*)((char*)t1007 - 48);
            if (t1020 != 0) {
                FUN_00f47380(t1020);
            }
            int t1024 = *(int*)((char*)t1007 - 72);
            if (t1024 != 0) {
                FUN_00f47380(t1024);
            }
            int t1028 = *(int*)((char*)t1007 - 96);
            if (t1028 != 0) {
                FUN_00f47380(t1028);
            }
            (*(int*)&buf) = (int)((*(int*)&buf) + 176);
            t1007 = t1007 + 176;
            ret = (int)(ret + 176);
        } while ((*(int*)&buf) != (int)end);
        return ret;
    }
    return ret;
}

// @ 0x00ba37a0
void __thiscall W::Run_00ba37a0()
{
  char* s = (char*)this;
  *(void**)s = (void*)g_1465dc8;
  *(void**)(s + 4) = (void*)g_1465d78;
  *(void**)(s + 8) = (void*)g_1465d70;
  VecHdr* b = (VecHdr*)(s + 0x40);
  b->FreeNodes(b->data, b->size);
  b->fieldC = 0;
  if (b->size > 1) operator delete[](b->data);
  VecHdr* a = (VecHdr*)(s + 0x20);
  a->FreeInts((int*)a->data, a->size);
  a->fieldC = 0;
  if (a->size > 1) operator delete[](a->data);
  ((cGonzagoSubsystem*)(s + 4))->~cGonzagoSubsystem();
  *(void**)s = (void*)g_13eb394;
}

#include "SPGonzago/NearbyCreatureCallees.h"

namespace port_00ba3860 {
#define SLOTS4(n) virtual void a##n(); virtual void b##n(); virtual void c##n(); virtual void d##n();
struct cPosition { float x, y, z; };
struct cFoundObject {                                                          // SP::cSpatialObject
    SLOTS4(0) SLOTS4(1) virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cPosition& GetPosition();                                 // +0x2c
    SLOTS4(3) SLOTS4(4) SLOTS4(5) SLOTS4(6) SLOTS4(7) SLOTS4(8) SLOTS4(9) SLOTS4(10)
    virtual void vb0(); virtual void vb4();
    virtual void* AsInterface(uint32_t nInterface);                         // +0xb8
    virtual int AddRef();                                                   // +0xbc
    virtual int Release();                                                  // +0xc0
};
struct cBehavior { void* mpUnknown[2]; Stimuli mStimuli; };                 // the stimuli at +0x08
struct cCreature {                                                          // SP::cSPCreatureBase, with retail's offsets
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* AsInterface(uint32_t nInterface);                         // +0x0c
    SLOTS4(1) SLOTS4(2) SLOTS4(3) SLOTS4(4) SLOTS4(5) SLOTS4(6) SLOTS4(7) SLOTS4(8) SLOTS4(9) SLOTS4(10) SLOTS4(11) SLOTS4(12)
    virtual bool IsPlayerControlled();                                      // +0xd0
    char       mPad004[0xc0 - 0x04];
    cFoundObject  mLocation;                                                   // +0x0c0
    char       mPad0c4[0xb20 - 0xc4];
    uint32_t   mSpecies;                                                    // +0xb20
    char       mPadb24[0xb4c - 0xb24];
    cBehavior* mpBehavior;                                                  // +0xb4c
};
struct cNearby {                                                            // eight nearby objects without an allocation
    cFoundObject** mpBegin;
    cFoundObject** mpEnd;
    cFoundObject** mpCapacity;
    int         mAllocator[3];
    cFoundObject*  mBuffer[8];
    cNearby() { mAllocator[2] = 0; mpBegin = mBuffer; mpEnd = mBuffer; mpCapacity = mBuffer + 8; }
    __forceinline ~cNearby()
    {
        cFoundObject** const pEnd = mpEnd;
        for (cFoundObject** p = mpBegin; p < pEnd; ++p) {
            if (*p)
                (*p)->Release();
        }
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct cView {                                                              // SP::cGameViewManager
    SLOTS4(0) SLOTS4(1) SLOTS4(2) SLOTS4(3) virtual void v40(); virtual void v44();
    virtual bool FindNearbyObjects(const cPosition& center, float fRadius, cNearby* pFound, int nUnused,
                                   bool (*pFilter)(void*, void*), void* pSearcher);   // +0x48
};
#undef SLOTS4
}  // namespace port_00ba3860

// Tells the creatures near one what it did: its own kind learns of the player's species, others of its species.
// @ 0x00ba3860
void __stdcall FUN_00ba3860(void* pNoun)
{
    using namespace port_00ba3860;
    cCreature* const pCreature = pNoun ? (cCreature*)((cCreature*)pNoun)->AsInterface(0xd0036e08) : 0;
    if (pCreature) {
        cNearby nearby;
        if (((cView*)GameViewManager())->FindNearbyObjects(pCreature->mLocation.GetPosition(), 30.0f, &nearby, 0, &FUN_00d9a9c0, pCreature)) {
            for (uint32_t i = 0, count = nearby.size(); i < count; ++i) {
                cFoundObject* const pObject = nearby.mpBegin[i];
                cCreature* const pOther = pObject ? (cCreature*)pObject->AsInterface(0xd0036e08) : 0;
                if (!pOther)
                    continue;
                if (pOther->mSpecies == pCreature->mSpecies) {
                    pOther->mpBehavior->mStimuli.Add(0, 0x10000, 5.0f, (StimulusTarget*)pCreature);
                    SP::UpdateEditorSelection((SP::cEditorGameObject*)pOther, (uint32_t)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetAvatarProfile());
                } else if (pOther->IsPlayerControlled()) {
                    pOther->mpBehavior->mStimuli.Add(0, 0x10000, 5.0f, (StimulusTarget*)pCreature);
                    SP::UpdateEditorSelection((SP::cEditorGameObject*)pOther, pCreature->mSpecies);
                }
            }
        }
    }
}

namespace port_00ba39f0 {
struct RelationKey {
    unsigned mnFirst;
    unsigned mnSecond;
    unsigned mnKind;
};
struct Relation {
    int mnA;
    int mnB;
    int mnC;
    int mnD;
    int mnLast;
    Relation() : mnA(0), mnB(0), mnC(0), mnD(0), mnLast(-1) {}
};
struct Pair {
    RelationKey first;
    Relation    second;
    Pair(const RelationKey& a, const Relation& b) : first(a), second(b) {}
};
class HashNode { public: Pair mValue; HashNode* mpNext; };
struct Iterator {
    HashNode*  mpNode;
    HashNode** mpBucket;
    Iterator(HashNode* pNode, HashNode** ppBucket) : mpNode(pNode), mpBucket(ppBucket) {}
    Pair* operator->() const { return &mpNode->mValue; }
};
struct InsertTag {};
struct InsertResult { Iterator first; bool second; };
struct RelationMap {
    int        mnHash;
    HashNode** mpBucketArray;       // +0x04
    unsigned   mnBucketCount;       // +0x08
    unsigned   mnElementCount;
    Iterator find(const RelationKey& key);                          // 0x00ba3040
    InsertResult insert(const Pair& value, InsertTag tag);          // 0x00ba30c0
    inline HashNode* FindNode(const RelationKey& key)
    {
        const Iterator it(find(key));
        return it.mpNode;
    }
    inline HashNode* Insert(const Pair& value)
    {
        const InsertResult result(insert(value, InsertTag()));
        return result.first.mpNode;
    }
    Relation& operator[](const RelationKey& key);
};
}

// @ 0x00ba39f0
void* Ht::GetOrAdd1(const void* key)
{
    port_00ba39f0::RelationMap* const self = (port_00ba39f0::RelationMap*)this;
    const port_00ba39f0::RelationKey& rkey = *(const port_00ba39f0::RelationKey*)key;
    port_00ba39f0::HashNode* const pNode = self->FindNode(rkey);
    if (pNode != self->mpBucketArray[self->mnBucketCount])
        return (char*)&pNode->mValue.second;
    return (char*)&self->Insert(port_00ba39f0::Pair(rkey, port_00ba39f0::Relation()))->mValue.second;
}

struct C_00645ed0_s00ba3a80 { void FUN_00645ed0(unsigned int, unsigned int); };
struct C_00ba3250_s00ba3a80 { void FUN_00ba3250(unsigned int, unsigned int, unsigned int); };
struct RefVtbl_s00ba3a80 { virtual void AddRef(); virtual void Release(); };
// @ 0x00ba3a80
void* Eh::GetOrAdd2(const void* key)
{
    int& a4 = *(int*)&key;
    int it[2];
    int result[3];
    int self = (int)this;
    ((C_00645ed0_s00ba3a80*)this)->FUN_00645ed0((unsigned int)it, (unsigned int)a4);
    int node = it[0];
    if (node != *(int*)((char*)*(int*)((char*)self + 4) + *(int*)((char*)self + 8) * 4)) {
        return (void*)(node + 4);
    }
    int ref = *(int*)a4;
    it[0] = ref;
    if (ref != 0) {
        ((RefVtbl_s00ba3a80*)ref)->AddRef();
    }
    *(unsigned char*)&a4 = 0;
    it[1] = 0;
    ((C_00ba3250_s00ba3a80*)self)->FUN_00ba3250((unsigned int)result, (unsigned int)it, (unsigned int)a4);
    int found = result[0];
    int held = it[0];
    int value = found + 4;
    if (held != 0) {
        ((RefVtbl_s00ba3a80*)held)->Release();
    }
    return (void*)value;
}

// @ 0x00ba3b10 ??$WriteContents@U?$Map@$$BY02IU?$Object@U?$Record@$0BE@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@U?$HashTable@U?$Pair@$$BY02IU?$Record@$0BE@@ContainerWriter@@@ContainerWriter@@@2@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$HashTable@U?$Pair@$$BY02IU?$Record@$0BE@@ContainerWriter@@@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteContents<Map<ResourceKey, Object<Record<20> > >, HashTable<Map<ResourceKey, Object<Record<20> > >::Element> >(Writer*, const char*, const HashTable<Map<ResourceKey, Object<Record<20> > >::Element>*);
}  // namespace ContainerWriter

// @ 0x00ba3ca0
PPD* PPD::CopyCtor(const PPD& src)
{
    vftbl = g_vtbl_PPD1;
    CopyConstructBlock(b0, src.b0);
    CopyConstructBlock(b1, src.b1);
    CopyConstructBlock(b2, src.b2);
    CopyConstructBlock(b3, src.b3);
    CopyConstructBlock(b4, src.b4);
    timerVtbl = g_vtbl_TimerA;
    f84 = 0;
    f88 = src.f88;
    f8c = src.f8c;
    f90 = src.f90;
    f94 = src.f94;
    f98 = src.f98;
    f9c = src.f9c;
    timerVtbl = g_vtbl_TimerB;
    fa0 = src.fa0;
    fa1 = src.fa1;
    fa2 = src.fa2;
    return this;
}

// @ 0x00ba3ef0
void* __fastcall FUN_00ba3ef0(void* self_)
{
    char* s = (char*)self_;
    *(void**)s = &g_vtbl_GB1a;
    ((CGZSub_s00ba_3860*)(s + 4))->Ctor();
    float one = g_f1485720;
    float two = g_f1470f1c;
    *(void**)s = &g_vtbl_GB1b;
    *(void**)(s + 4) = &g_vtbl_GB1c;
    *(void**)(s + 8) = &g_vtbl_GB1d;
    _ReadWriteBarrier();
    *(float*)(s + 0x30) = one;
    *(float*)(s + 0x34) = two;
    _ReadWriteBarrier();
    *(int*)(s + 0x2c) = 0;
    *(int*)(s + 0x38) = 0;
    _ReadWriteBarrier();
    *(int*)(s + 0x28) = 1;
    _ReadWriteBarrier();
    *(void**)(s + 0x24) = &g_154df28;
    _ReadWriteBarrier();
    *(float*)(s + 0x50) = one;
    *(float*)(s + 0x54) = two;
    _ReadWriteBarrier();
    *(int*)(s + 0x4c) = 0;
    *(int*)(s + 0x58) = 0;
    _ReadWriteBarrier();
    *(int*)(s + 0x48) = 1;
    *(void**)(s + 0x44) = &g_154df28;
    return s;
}

namespace EA { namespace UTFWinControls { class IWinText; } }
template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>& EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText*);   // 0x00b5f950, shared by every AutoRefCount
namespace s00f3c060 { int GetThing(); }                     // 0x00f3c0e0
// The vtable slots of a creature that the relationship lookup calls.
struct RelationCreature {
    virtual int AddRef(); virtual int Release();
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a();
    virtual bool IsDestroyed();                             // +0x2c
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual bool IsAvatar();                                // +0xd0

    const SP::cSPCreatureBase* Base() const { return (const SP::cSPCreatureBase*)this; }
    bool TestFlag(int bit) const { return (Base()->mGeneralFlags >> bit) & 1; }
    const port_00ba39f0::RelationKey& SpeciesKey() const { return (const port_00ba39f0::RelationKey&)Base()->mSpeciesKey; }
};
struct CreatureNode { RelationCreature* mpCreature; int mRelation; };   // a node of Goal::map2
struct CreatureIterator { CreatureNode* mpNode; CreatureNode** mpBucket; };
extern "C" char* gpGlobalUI;                                // 0x016c7aa4

// @ 0x00ba3f90
int Goal::Resolve(const void* key, void* a_, void* b_)
{
    RelationCreature* a = (RelationCreature*)a_;
    RelationCreature* b = (RelationCreature*)b_;
    if (SP_GetCurrentGameMode() == &g_1654c10) {
        if ((!a || a->TestFlag(9)) && (!b || b->TestFlag(9)))
            return 6;
        RelationCreature* held = 0;
        EA::AutoRefCount<EA::UTFWinControls::IWinText>& reference = (EA::AutoRefCount<EA::UTFWinControls::IWinText>&)held;
        if (b && !b->TestFlag(9))
            reference = (EA::UTFWinControls::IWinText*)b;
        else if (a && !a->TestFlag(9))
            reference = (EA::UTFWinControls::IWinText*)a;
        if (held) {
            RelationCreature* creature = held;
            _ReadWriteBarrier();
            if (!creature->IsDestroyed() && !creature->Base()->mbDead) {
                CreatureIterator it;
                map2.Find((HIter*)&it, &held);
                if (it.mpNode != (CreatureNode*)map2.End()) {
                    const int relation = it.mpNode->mRelation;
                    creature->Release();
                    return relation;
                }
                const int playerThing = ((int (__thiscall*)(void*))&s00f3c060::GetThing)(*(void**)(gpGlobalUI + 0x74));
                const int relation = creature->TestFlag(8) ? 6
                    : FUN_00ba28a0((void*)((SP::cGameData_s00b1_81d0*)creature)->GetDefinition(), playerThing, creature);
                *(int*)map2.GetOrAdd2(&held) = relation;
                const int stored = *(int*)map2.GetOrAdd2(&held);
                creature->Release();
                return stored;
            }
            creature->Release();
        }
        return 0;
    }
    if (!a || !b || a->IsAvatar() || b->IsAvatar()) {
        if (a && a->IsAvatar() && (!b || b->IsAvatar()))
            return 6;
        port_00ba39f0::RelationKey species = *(const port_00ba39f0::RelationKey*)key;
        if (a && !a->IsAvatar())
            species = a->SpeciesKey();
        else if (b && !b->IsAvatar())
            species = b->SpeciesKey();
        port_00ba39f0::RelationMap& speciesRelations = (port_00ba39f0::RelationMap&)map1;
        const port_00ba39f0::Iterator it = speciesRelations.find(species);
        if (it.mpNode != speciesRelations.mpBucketArray[speciesRelations.mnBucketCount] && it->second.mnA)
            return it->second.mnA;
        if (a && !a->TestFlag(9)) {
            const SP::cSpeciesArchetype* archetype = a->Base()->GetArchetype();
            if (archetype)
                return archetype->initialAvatarRelationship;
        }
        if (b && !b->TestFlag(9)) {
            const SP::cSpeciesArchetype* archetype = b->Base()->GetArchetype();
            if (archetype)
                return archetype->initialAvatarRelationship;
        }
    }
    if (a && b)
        return ((int (__thiscall*)(Goal*, void*, void*))&FUN_00ba27b0)(this, a, b);
    return 0;
}

// @ 0x00ba4270
int Goal::Field4(const void* key)
{
    int* e = (int*)this->map1.GetOrAdd1(key);
    return e[1];
}

// @ 0x00ba4290
int Goal::AddCount(const void* key, void* obj)
{
    int* e = (int*)this->map1.GetOrAdd1(key);
    e[2] = e[2] + 1;
    uint n = (uint)e[2];
    if (obj != 0) {
        void* cm = (*(void*(__thiscall**)(void*, uint))((char*)*(void**)obj + 0xc))(obj, 0xd0036e08);
        if (cm == 0) return 3;
        if (n >= *(uint*)((char*)((SP::cSPCreatureBase*)cm)->GetArchetype() + 0x40c)) return 6;
        if (n >= *(uint*)((char*)((SP::cSPCreatureBase*)cm)->GetArchetype() + 0x408)) return 4;
        if (n < *(uint*)((char*)((SP::cSPCreatureBase*)cm)->GetArchetype() + 0x404))
            return this->Resolve(key, obj, 0);
    }
    return 3;
}

// @ 0x00ba4330
void Goal::Clear0c(const void* key)
{
    int* e = (int*)this->map1.GetOrAdd1(key);
    e[3] = 0;
}

// @ 0x00ba4350
void Goal::Set10(const void* key, int v)
{
    int* e = (int*)this->map1.GetOrAdd1(key);
    e[4] = v;
}

// @ 0x00ba4370
int Goal::Field8(const void* key)
{
    int* e = (int*)this->map1.GetOrAdd1(key);
    return e[2];
}

// @ 0x00ba4390
int Goal::Field0c(const void* key)
{
    int* e = (int*)this->map1.GetOrAdd1(key);
    return e[3];
}

// @ 0x00ba43b0
void* __thiscall VBlk::InsertAt(char* pos, const WKey* key)
{
    char* const end = this->end;
    bool less = false;
    if (pos != end)
        less = WKeyLess(key, (const WKey*)pos);
    char* at = less
        ? (char*)LowerBound16(this->begin, pos, key, this->flag)
        : (char*)LowerBound16(pos, end, key, this->flag);
    if (at != end && !WKeyLess(key, (const WKey*)at))
        return at;
    return ((S97140*)this)->DoInsertValue(at, (void*)key);
}

// The flag belongs to the planet data block, outside the vector assignment.
template<class Block>
static __forceinline void AssignBlockWithFlag(Block& dst, const Block& src)
{
    dst.Assign(src);
    const u8 flag = src.flag;
    _ReadWriteBarrier();
    dst.flag = flag;
}

// @ 0x00ba4430
PPD* PPD::Assign(const PPD& src)
{
    AssignBlockWithFlag(b0, src.b0);
    AssignBlockWithFlag(b1, src.b1);
    AssignBlockWithFlag(b2, src.b2);
    AssignBlockWithFlag(b3, src.b3);
    AssignBlockWithFlag(b4, src.b4);
    f88 = src.f88;
    f8c = src.f8c;
    f90 = src.f90;
    f94 = src.f94;
    f98 = src.f98;
    f9c = src.f9c;
    fa0 = src.fa0;
    fa1 = src.fa1;
    fa2 = src.fa2;
    return this;
}

// @ 0x00ba4520
void* __thiscall VBlk::FindOrAdd2(const WKey* key)
{    VBlk* self = this;
    char* end = self->end;
    char* at = (char*)LowerBound16(self->begin, end, key, self->flag);
    if (at == end || WKeyLess(key, (const WKey*)at)) {
        struct Entry16 { WKey k; u8 v; } tmp;
        tmp.k = *key;
        tmp.v = 0;
        at = (char*)self->InsertAt(at, &tmp.k);
    }
    return at + 0xc;}

// @ 0x00ba45a0
void* __cdecl FUN_00ba45a0(char* begin, char* end, char* dst)
{
    if (end != begin) {
        do {
            end -= 0xb0;
            dst -= 0xb0;
            *(int*)dst = *(int*)end;
            ((PPD*)(dst + 8))->Assign(*(PPD*)(end + 8));
        } while (end != begin);
        return dst;
    }
    return dst;
}

struct R_s00ba4600 {
    static void __cdecl FUN_00accc30(...);
    static void __cdecl FUN_00b1e500(...);
    static int __cdecl FUN_0067cb30(...);
    static int __cdecl FUN_00b3d300(...);
    static void __cdecl FUN_00ba5e10(...);
};
struct il2c_gm0_s00ba4600 { int m(unsigned int); };
typedef int (il2c_gm0_s00ba4600::*il2c_gp0_s00ba4600)(unsigned int);
extern "C" void Fn_00d3d420() throw(...);
extern "C" void FUN_00b1e500() throw(...);
struct C_00676e90_s00ba4600 { void FUN_00676e90(unsigned int, unsigned int); };
struct C_00b21340_s00ba4600 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00c04590_s00ba4600 { int FUN_00c04590(); };
struct C_00c0bc00_s00ba4600 { int FUN_00c0bc00(); };
// @ 0x00ba4600
void __cdecl FUN_00ba4600(void* obj)
{
    int t1015, t1056;
    if ((int)obj != 0) {
        int t1006 = (int)(((il2c_gm0_s00ba4600*)obj)->*(*(il2c_gp0_s00ba4600*)&(*(int*)((char*)(((int)(*(int*)(char*)obj))) + 12))))((unsigned int)((-805081592)));
        if (t1006 != 0) {
            ((C_00676e90_s00ba4600*)(((int)GetController_00675250())))->FUN_00676e90((unsigned int)((-1795825544)), 1);
            ba5650::FUN_00ba5e10((ba5650::TelemetryCreature *)obj, 6);
            int t1026 = ((int)((C_00c04590_s00ba4600*)t1006)->FUN_00c04590());
            mig_s00b97280::EraseGlobal16((void *)(((int)(*(int*)((char*)t1026 + 140)))), (void *)(((int)(*(int*)((char*)t1026 + 136)))), (void *)(((int)(*(int*)((char*)t1026 + 240)))), (unsigned int)(((int)(*(int*)((char*)obj + 2848)))));
            int t1034 = (int)R_s00ba4600::FUN_00b3d300();
            int t1038 = (int)((C_00b21340_s00ba4600*)t1034)->FUN_00b21340((unsigned int)&CreateGameDataVector, (unsigned int)&Fn_00d3d420, (unsigned int)((int)&FUN_00accc30), (unsigned int)((int)&FUN_00b1e500), 29245838);
            int t1043 = t1038 + 4;
            int t1041 = *(int*)t1043;
            int t1042 = *(int*)((char*)t1043 + 4);
            if (t1041 != t1042) {
                do {
                    int t1044 = *(int*)t1041;
                    if (((int)(*(int*)((char*)t1044 + 164))) == *(int*)((char*)t1026 + 164)) {
                        ((SP::cNearNoun*)t1044)->SetEnabled();
                    }
                    t1041 = t1041 + 4;
                } while (t1041 != t1042);
            }
            int t1050 = (int)((C_00c0bc00_s00ba4600*)t1006)->FUN_00c0bc00();
            ((SP::cPollinator*)Pollinator_0067cb30())->UpdateProperty((unsigned int)((-1415361279)), *(const EA::ResourceMan::Key*)t1050);
        }
    }
}

// @ 0x00ba46f0

extern "C" void Fn_00d3d420() throw(...);   // 0x00d3d420 noun filter callback

extern "C" void FUN_00b1e500() throw(...);   // 0x00b1e500
typedef void (__cdecl* NounFilter_ba46f0)();
struct NounElem_ba46f0 { char pad[0xa4]; int f0a4; void __thiscall Set(u8); };  // 0x00c6a070
struct NounList_ba46f0 { NounElem_ba46f0** mpBegin; NounElem_ba46f0** mpEnd; };
struct NounVec_ba46f0 { int f00; NounList_ba46f0 mList; };
struct NounMgr_ba46f0 {
    __forceinline NounVec_ba46f0* GetGameDataVector(NounFilter_ba46f0 a, NounFilter_ba46f0 b, NounFilter_ba46f0 c,
                                      NounFilter_ba46f0 d, uint e) { return ((NounVec_ba46f0*(__thiscall*)(void*, NounFilter_ba46f0, NounFilter_ba46f0, NounFilter_ba46f0, NounFilter_ba46f0, uint))::FUN_00b21340)(this, a, b, c, d, e); }  // 0x00b21340
};
struct CreatureRef_ba46f0 { NounElem_ba46f0* Get(); };                           // 0x00c04590
struct CastObj_ba46f0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual CreatureRef_ba46f0* Cast(uint id);
};
void __cdecl FUN_00ba46f0(void* obj, int flag)
{
    if (obj == 0) return;
    CreatureRef_ba46f0* o = ((CastObj_ba46f0*)obj)->Cast(0xd0036e08);
    if (o == 0) return;
    if ((char)flag != 0 && SP_GetCurrentGameMode() == &Simulator::gGameModeByte)
        ((ContObj*)SP_AchievementsController())->AutoTest(0x19d844e6, 1);
    NounElem_ba46f0* cm = o->Get();
    NounMgr_ba46f0* nm = (NounMgr_ba46f0*)SP_NounManager();
    NounVec_ba46f0* vec = nm->GetGameDataVector(
        (void (*)())CreateGameDataVector, Fn_00d3d420, (void (*)())FUN_00accc30, FUN_00b1e500, 0x1be418e);
    NounList_ba46f0& list = vec->mList;
    NounElem_ba46f0** v = list.mpBegin;
    NounElem_ba46f0** end = list.mpEnd;
    for (; v != end; ++v) {
        if ((*v)->f0a4 == cm->f0a4)
            (*v)->Set((u8)flag);
    }
}

// eastl::vector<AutoRefCount<cGameData>, sp_vector_allocator>: a counted copy of the noun manager's list
struct NounCopyIterator_ba47b0 { SP::cGameData** mpCurrent; NounCopyIterator_ba47b0(SP::cGameData** p) : mpCurrent(p) {} };
struct NounCopySource_ba47b0 { SP::cGameData** mpCurrent; explicit NounCopySource_ba47b0(SP::cGameData** p) : mpCurrent(p) {} };
struct NounCopyTag_ba47b0 { NounCopyTag_ba47b0() {} };
NounCopyIterator_ba47b0 __cdecl FUN_00829110(NounCopySource_ba47b0 first, NounCopySource_ba47b0 last, NounCopySource_ba47b0 result, NounCopyTag_ba47b0) throw();   // 0x00829110
struct NounCopyBase_ba47b0 {
    SP::cGameData** mpBegin;
    SP::cGameData** mpEnd;
    SP::cGameData** mpCapacity;
    uint mAllocator[2];
    __declspec(noinline) NounCopyBase_ba47b0(int count, const void* allocator)   // 0x00b93c60
    {
        mpBegin = count ? (SP::cGameData**)operator new(count * 4, "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + count;
    }
};
struct NounCopy_ba47b0 : NounCopyBase_ba47b0 {
    NounCopy_ba47b0(const eastl::vector<SP::cGameData*, eastl::sp_vector_allocator>& x)
        : NounCopyBase_ba47b0((int)(x.mpEnd - x.mpBegin), &x.mAllocatorSlot)
    {
        const NounCopyIterator_ba47b0 last(FUN_00829110(NounCopySource_ba47b0(x.mpBegin), NounCopySource_ba47b0(x.mpEnd), NounCopySource_ba47b0(mpBegin), NounCopyTag_ba47b0()));
        mpEnd = last.mpCurrent;
    }
    ~NounCopy_ba47b0()
    {
        for (SP::cGameData** p = mpBegin; p < mpEnd; ++p) {
            if (*p)
                (*p)->Release();
        }
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};



// @ 0x00ba47b0
void CModeObj::Update(int* key)
{
    mStates.Get(key)[2] = 0;
    SP::cGameNounManager* nouns = (SP::cGameNounManager*)SP_NounManager();
    NounCopy_ba47b0 creatures(nouns->GetGameDataVector((SP::cGameNounManager::tGameDataVector* (__cdecl*)())CreateGameDataVector, (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))Fn_00d3d420,
                                          (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))FUN_00ace0f0, (bool (__cdecl*)(SP::cGameData*, uint))FUN_00b1e500, 0x18eb45e)->mObjects);
    for (SP::cGameData** it = creatures.mpBegin; it != creatures.mpEnd; ++it) {
        SP::cSPCreatureBase* creature = (SP::cSPCreatureBase*)*it;
        if (creature->mSpeciesKey.mInstance == key[0] && creature->mSpeciesKey.mType == key[1] && creature->mSpeciesKey.mGroup == key[2])
            creature->mGeneralFlags &= ~0x80;
    }
}

struct GoalVecOwner_s00ba48b0 { int* GetSlot(int* key); };         // 0x00ba3a80
uint __cdecl FUN_00ba4270(int);                                     // 0x00ba4270
void __cdecl FUN_00ba4330(int);                                     // 0x00ba4330
int __cdecl FUN_00ba4290(int, void*);                               // 0x00ba4290
void __cdecl FUN_00572660(void* self);                              // 0x00572660
int __cdecl FUN_00bca0c0(int, int, int, int);                       // 0x00bca0c0
__forceinline void* COMInterfaceCast(void* p) { return FUN_00ac8960(p); }  // 0x00ac8960

struct AgentOrders_00ba48b0 { int FindSlot(int a, int b, int c, int d); };   // 0x00bca0c0
class RefCount_00ba48b0 { public: virtual int AddRef(); virtual int Release(); };
struct RefPtr_00ba48b0 {
    RefCount_00ba48b0* mpObject;
    RefPtr_00ba48b0(RefCount_00ba48b0* object);   // 0x00572660
    ~RefPtr_00ba48b0() { if (mpObject) mpObject->Release(); }
};
struct SpeciesRecord_00ba48b0 {
    int mRelationship;
    int mMet;       // +0x04
    int mField08;
    int mEvents;    // +0x0c
};
class Creature_00ba48b0 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual bool IsGone();        // +0x2c
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual bool IsEpic();        // +0xd0
    char mPad004[0xb48 - 4];
    AgentOrders_00ba48b0* mpOrders;   // +0xb48
    char mPadb4c[0xb5e - 0xb4c];
    bool mbIgnored;               // +0xb5e
};
class Missions_00ba48b0 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09();
    virtual void Refresh(int reason);   // +0x28
};
static __forceinline SpeciesRecord_00ba48b0* SpeciesOf_00ba48b0(CModeObj* self, uint key) { return (SpeciesRecord_00ba48b0*)((Ht*)&self->mStates)->GetOrAdd1((const void*)key); }
static __forceinline void ForgetNest_00ba48b0(void* creature)
{
    COps_s00c0_4590* const noun = (COps_s00c0_4590*)COMInterfaceCast(creature);
    if (noun)
        ((char*)noun->FUN_00c04590())[0x85] = 0;
}
static __forceinline void Store_00ba48b0(CModeObj* self, uint key, void* creature, int relationship, bool silent)
{
    switch (relationship) {
    case 3:
        SpeciesOf_00ba48b0(self, key)->mEvents = 0;
        break;
    case 4:
        ++SpeciesOf_00ba48b0(self, key)->mMet;
        break;
    }
    SpeciesOf_00ba48b0(self, key)->mRelationship = relationship;
    if (creature && !silent)
        FUN_00ba5e10(creature, 5);
}

// @ 0x00ba48b0
// An event between the player and a creature: works out how the creature's species feels about the player from now on, stores it,
// and refreshes the missions that depend on it.
void CModeObj::Method(int a, uint b, void* c)
{
    Creature_00ba48b0* const creature = (Creature_00ba48b0*)c;
    SP::cSPCreatureBase* const base = (SP::cSPCreatureBase*)creature;
    Goal* const goal = (Goal*)this;
    int now = goal->Resolve((const void*)b, c, 0);
    const int before = now;
    if ((int)SP::GetCurrentGameMode() == 0x1654c10) {
        if (creature && (creature->IsGone() || creature->mbIgnored))
            return;
        if (a == 3) {
            if (now == 3)
                now = 6;
            if (creature && now != before) {
                RefPtr_00ba48b0 key((RefCount_00ba48b0*)c);
                int* const __restrict relationship = (int*)goal->map2.GetOrAdd2(&key);
                *relationship = now;
            }
        }
        return;
    }

    bool isAttack = false;
    bool isExtinct = false;
    if (creature) {
        if (creature->IsEpic()) {
            if (a == 4) {
                SpeciesOf_00ba48b0(this, b)->mRelationship = now;
                FUN_00ba5e10(c, 7);
            }
            return;
        }
        if (!base->GetArchetype())
            return;
    }

    bool changes = false;
    bool stores = false;
    switch (a) {
    case 3: {
        ForgetNest_00ba48b0(c);
        const bool busy = creature->mpOrders->FindSlot(2, 1, 0, 0) != -1;
        if (now != 5 || busy) {
            goal->Clear0c((const void*)b);
            now = goal->AddCount((const void*)b, c);
            isAttack = true;
        }
        changes = true;
        break;
    }
    case 6:
        Update((int*)b);
        if (now != 5) {
            now = 2;
            changes = true;
        }
        break;
    case 1:
        Update((int*)b);
        if ((uint)goal->Field4((const void*)b) > 1 || now == 5)
            now = 5;
        else
            now = 2;
        changes = true;
        break;
    case 0:
        Update((int*)b);
        if (creature) {
            if (((C_s00c0_bd70*)c)->Flag388() && (int)SP::GetCurrentGameMode() == 0x1654c01)
                ((ContObj*)SP_AchievementsController())->AutoTest(0x343100cc, 1);
            SpeciesRecord_00ba48b0* const species = SpeciesOf_00ba48b0(this, b);
            ++species->mEvents;
            if ((uint)species->mEvents >= base->GetArchetype()->numToKillForExtinction) {
                now = 5;
                FUN_00ba4600(c);
                isExtinct = true;
            } else if ((uint)species->mEvents >= base->GetArchetype()->numToKillForFearfulRelationship) {
                if ((uint)goal->Field4((const void*)b) > 1 || now == 5)
                    now = 5;
                else
                    now = 1;
            }
            ForgetNest_00ba48b0(c);
            changes = true;
        }
        break;
    case 2:
        Update((int*)b);
        switch (now) {
        case 4:
        case 6:
            now = 3;
            changes = true;
            break;
        }
        break;
    case 5: {
        SpeciesRecord_00ba48b0* const species = SpeciesOf_00ba48b0(this, b);
        ++species->mEvents;
        if ((uint)species->mEvents >= base->GetArchetype()->numToKillForExtinction) {
            FUN_00ba4600(c);
            isExtinct = true;
        }
        Update((int*)b);
        now = 5;
        ForgetNest_00ba48b0(c);
        changes = true;
        break;
    }
    case 7:
        Update((int*)b);
        now = 5;
        changes = true;
        break;
    case 4:
        stores = true;
        break;
    }

    if (changes && now != before) {
        ((void (__cdecl*)(void*, bool))FUN_00ba46f0)(c, now == 6);
        if (isAttack)
            ((void (__thiscall*)(CModeObj*, void*))FUN_00ba3860)(this, c);
        stores = true;
    }
    if (stores)
        Store_00ba48b0(this, b, c, now, isExtinct);

    switch ((int)SP::GetCurrentGameMode()) {
    case 0x1654c01:
        ((Missions_00ba48b0*)GetCreatureMissionManager())->Refresh(0);
        break;
    case 0x1654c02:
        ((Missions_00ba48b0*)TribeMissionManager())->Refresh(0);
        break;
    }
}

struct R_s00ba4c70 {
    static unsigned char g_013ebb38[];
    static unsigned char g_013f09b4[];
    static void __cdecl FUN_00ba36f0(...);
    static int __cdecl FUN_00ba3ea0(...);
    static void __cdecl FUN_00ba45a0(...);
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
struct C_00ba3ca0_s00ba4c70 { void FUN_00ba3ca0(unsigned int); };
struct C_00ba4430_s00ba4c70 { void FUN_00ba4430(unsigned int); };
struct il2c_m1_00ba4c70 {
    __forceinline void f_s00ba4c70() {
        int t1069;
        t1069 = (int)(*(int*)((char*)this));
        if (t1069 != (int)0) {
            R_s00ba4c70::FUN_00f47380((unsigned int)(t1069));
        }
    }
};
// @ 0x00ba4c70
void GoalVec::Insert(char* pos, char* src)
{
    int t1074, t1075;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)src;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 176);
            }
        }
        if (t1004 != 0) {
            *(int*)t1004 = (int)(((int)(*(int*)((char*)t1004 - 176))));
            ((C_00ba3ca0_s00ba4c70*)(((int)(t1004 + 8))))->FUN_00ba3ca0((unsigned int)(((int)(t1004 + (-168)))));
        }
        int t1014 = *(int*)((char*)t1003 + 4);
        FUN_00ba45a0((char *)pos, (char *)(t1014 + (-176)), (char *)t1014);
        *(int*)(char*)pos = (int)(((int)(*(int*)pa8)));
        ((C_00ba4430_s00ba4c70*)(((int)((int)pos + 8))))->FUN_00ba4430((unsigned int)(pa8 + 8));
        *(int*)((char*)t1003 + 4) += 176;
        return;
    }
    int t1036 = (t1004 - *(int*)t1003) / 176;
    if (t1036 != 0) {
        t1074 = t1036 + t1036;
    } else {
        t1074 = 1;
    }
    if (t1074 != 0) {
        int t1038 = t1074 * 176;
        t1075 = (int)operator new[]((unsigned int)t1038, (char const *)((int)R_s00ba4c70::g_013f09b4), 0, 0, (char const *)((int)R_s00ba4c70::g_013ebb38), 209);
    } else {
        t1075 = 0;
    }
    int t1045 = *(int*)t1003;
    int t1050 = (int)R_s00ba4c70::FUN_00ba3ea0(t1045, pos, t1075);
    FUN_00ba36f0((void *)t1045, (int)pos, (int)t1075);
    if (t1050 != 0) {
        *(int*)t1050 = *(int*)(char*)src;
        ((C_00ba3ca0_s00ba4c70*)(((int)(t1050 + 8))))->FUN_00ba3ca0((unsigned int)((int)src + 8));
    }
    int t1062 = t1050 + 176;
    int t1061 = *(int*)((char*)t1003 + 4);
    int t1077 = (int)R_s00ba4c70::FUN_00ba3ea0(pos, t1061, t1062);
    FUN_00ba36f0((void *)pos, (int)t1061, (int)t1062);
    ((il2c_m1_00ba4c70*)t1003)->f_s00ba4c70();
    *(int*)t1003 = t1075;
    *(int*)((char*)t1003 + 4) = t1077;
    *(int*)((char*)t1003 + 8) = ((t1074 * 176) + t1075);
}

// @ 0x00ba4de0
int* GoalVec::Emplace(char* pos, char* src)
{
    GoalVec* self = this;
    int idx = (pos - self->begin) / 0xb0;
    char* end = self->end;
    if (pos == end && end != self->cap) {
        self->end = end + 0xb0;
        if (end) {
            *(int*)end = *(int*)src;
            ((VecElem*)(end + 8))->CopyFrom(src + 8);
            return (int*)(self->begin + idx * 0xb0);
        }
    } else {
        self->Insert(pos, src);
    }
    return (int*)(self->begin + idx * 0xb0);
}

namespace port_00ba4e60 {
struct Goal {
    __int64 mnData00[21];
    Goal();                                                         // 0x00ba2f90
    Goal(const Goal& x);                                            // 0x00ba3ca0
    ~Goal();                                                        // 0x00ba2f20
};
struct Value {
    unsigned first;
    Goal     second;                // +0x08
    Value(const unsigned& k, const Goal& v) : first(k), second(v) {}
};
struct Compare {
    bool operator()(unsigned a, unsigned b) const { return a < b; }
};
// The body is here, as in the original template: cl then knows that the search changes nothing.
__declspec(noinline) Value* __cdecl lower_bound(Value* first, Value* last, const unsigned& key, Compare compare) // 0x00c72540
{
    int d = (int)(last - first);
    while (d > 0) {
        Value* i = first;
        const int d2 = d >> 1;
        i += d2;
        if (compare(i->first, key)) {
            first = ++i;
            d -= d2 + 1;
        }
        else
            d = d2;
    }
    return first;
}
struct GoalMap {
    Value*  mpBegin;
    Value*  mpEnd;
    Value*  mpCapacity;
    int     mnAllocator[2];
    Compare mCompare;               // +0x14
    Value* begin() { return mpBegin; }
    Value* end() { return mpEnd; }
    Value* lower_bound(const unsigned& key) { return port_00ba4e60::lower_bound(begin(), end(), key, mCompare); }
    Value* DoInsert(Value* position, const Value& value);           // 0x00ba4de0
    Value* insert(Value* position, const Value& value)
    {
        Value* it;
        if (position != end() && value.first < position->first)
            it = port_00ba4e60::lower_bound(begin(), position, value.first, mCompare);
        else
            it = port_00ba4e60::lower_bound(position, end(), value.first, mCompare);
        if (it == end() || value.first < it->first)
            it = DoInsert(it, value);
        return it;
    }
    Goal& operator[](const unsigned& key);
};
}

// @ 0x00ba4e60
char* GoalVec::FindOrAdd(uint* key)
{
    port_00ba4e60::GoalMap* const self = (port_00ba4e60::GoalMap*)this;
    const unsigned& k = *(const unsigned*)key;
    port_00ba4e60::Value* it = self->lower_bound(k);
    if (it == self->end() || k < it->first)
        it = self->insert(it, port_00ba4e60::Value(k, port_00ba4e60::Goal()));
    return (char*)&it->second;
}

namespace SP { struct cAchievementsController { void AutoTest(unsigned int id, int n); }; }
namespace SP { namespace Pollen { class IAuthManager; IAuthManager* AuthManager(); } }
struct ComCtxRef;
struct PlanetCls {
    char mPad000[0x13c];
    ComCtxRef* mPData;   // active planet record, as in SPPlanet.cpp
    char SetSpeciesAsScanned(void* key);
};
struct MgrCard { void Add(void** out, int p); };
struct HashInsertResult;
struct UIntHashTable { HashInsertResult* DoInsertValue(HashInsertResult* pResult, const unsigned int* pKey, bool); };
struct S1_00ba4f30;
struct S2_00ba4f30;
struct S3_00ba4f30;
struct S7_00ba4f30;
struct Panel_s00ba4f30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int);
};
struct Auth_s00ba4f30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual __int64 s16();
};
struct Hashtable_s00ba4f30 { typedef void (Hashtable_s00ba4f30::*Fn)(unsigned int, unsigned int, S1_00ba4f30*); };
struct Card_s00ba4f30 { typedef void (Card_s00ba4f30::*Fn)(unsigned int); };
struct S8_00ba4f30 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual int v22();
};
struct S1_00ba4f30 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual int v52();
    char pad_4[188];
    S8_00ba4f30 f_c0;
    char pad_c4[2652];
    int f_b20;
};
struct S2_00ba4f30 {
    int f_0;
    int f_4;
    char pad_8[4];
    int f_c;
};
struct S3_00ba4f30 {
    int f_0;
};
struct S4_00ba4f30 {
    unsigned char f_0;
};
struct S5_00ba4f30 {
    char pad_0[352];
    S7_00ba4f30* f_160;
};
struct S7_00ba4f30 {
    char pad_0[292];
    int f_124;
};
struct S9_00ba4f30 {
    S4_00ba4f30* FUN_00ba4520(S3_00ba4f30*);
};
struct S10_00ba4f30 {
    char pad_0[1412];
    int f_584;
};
// @ 0x00ba4f30
extern "C" bool __stdcall FUN_00ba4f30(int arg1)
{
    PlanetCls* planet = static_cast<PlanetCls*>(SP::GetActivePlanet());
    S1_00ba4f30* obj1 = (S1_00ba4f30*)arg1;
    if (obj1 != 0) {
        COps_s00c0_4590* obj2 = (COps_s00c0_4590*)obj1->v3(-805081592);
        if (obj2 != 0) {
            S5_00ba4f30* obj3 = (S5_00ba4f30*)obj2->FUN_00c04590();
            if (obj3 != 0) {
                S7_00ba4f30* obj4 = obj3->f_160;
                if (obj4 != 0) {
                    obj4->f_124 |= 1;
                }
            }
        }
    }
    if (!planet->SetSpeciesAsScanned(::FUN_00c0bc00(obj1))) {
        if ((int)SP::GetCurrentGameMode() != (int)&g_1654c10) {
            S8_00ba4f30* obj5 = &obj1->f_c0;
            *(unsigned char*)&arg1 = obj5->v22();
            int r2 = (int)reinterpret_cast<cStarRecordRef_s00ce_6950*>(planet->mPData)->GetCommContext();
            int r3 = (int)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
            int r4 = (int)((GoalVec*)(r3 + 4544))->FindOrAdd((uint*)&r2);
            S1_00ba4f30* obj6 = obj1;
            S9_00ba4f30* obj7 = (S9_00ba4f30*)(r4 + 8);
            S4_00ba4f30* obj8 = (S4_00ba4f30*)((VBlk*)obj7)->FindOrAdd2((const WKey*)(S3_00ba4f30*)::FUN_00c0bc00(obj6));
            S1_00ba4f30* obj9 = obj1;
            obj8->f_0 = 1;
            S3_00ba4f30* obj10 = (S3_00ba4f30*)::FUN_00c0bc00(obj9);
            int r5 = (int)SP::SpeciesRelationshipManager();
            r2 = ((Goal*)r5)->Resolve(obj10, obj1, 0);
            int r6 = (int)SP::GetCurrentGameMode();
            S1_00ba4f30* obj11 = obj1;
            if (r6 == (int)&g_1654c10) {
                obj11->v11();
            } else {
                if ((unsigned char)obj11->v52() != 0) {
                    ((S2_00ba4f30*)((Ht*)(r5 + 32))->GetOrAdd1(obj10))->f_0 = r2;
                    ba5650::FUN_00ba5e10((ba5650::TelemetryCreature*)obj1, 7);
                } else {
                    if (((SP::cSPCreatureBase*)obj1)->GetArchetype() != 0) {
                        switch ((unsigned int)r2) {
                          case 4:
                            ((S2_00ba4f30*)((Ht*)(r5 + 32))->GetOrAdd1(obj10))->f_4 += 1;
                            break;
                          case 3:
                            ((S2_00ba4f30*)((Ht*)(r5 + 32))->GetOrAdd1(obj10))->f_c = 0;
                        }
                        ((S2_00ba4f30*)((Ht*)(r5 + 32))->GetOrAdd1(obj10))->f_0 = r2;
                        ba5650::FUN_00ba5e10((ba5650::TelemetryCreature*)obj1, 5);
                        switch ((unsigned int)SP::GetCurrentGameMode()) {
                          case 23415810:
                            ((Panel_s00ba4f30*)TribeMissionManager())->s10(0);
                            break;
                          case 23415809:
                            ((Panel_s00ba4f30*)GetCreatureMissionManager())->s10(0);
                        }
                    }
                }
            }
            int n1 = (unsigned char)obj5->v22();
            int r7 = (int)ba5650::FUN_00ba5e10((ba5650::TelemetryCreature*)obj1, n1 != 0 ? 7 : 1);
            if ((unsigned char)arg1 == 0) {
                (((Card_s00ba4f30*)SP::VignetteManager())->*reinterpret_cast<Card_s00ba4f30::Fn>(&MgrCard::Add))(r7);
            }
            if ((int)SP::GetCurrentGameMode() == (int)&Simulator::gGameModeByte) {
                int r8 = ((int (__fastcall*)(void*))&::FUN_00675370)(GetController_00675250());
                if (!((bool (__thiscall*)(void*, unsigned int))&mig_006755c0::FUN_00675e80)(GetController_00675250(), -748853027)) {
                    int buf1[3];
                    S3_00ba4f30* obj12 = (S3_00ba4f30*)::FUN_00c0bc00(obj1);
                    int n2 = obj12->f_0;
                    *(unsigned char*)&arg1 = 0;
                    S1_00ba4f30* obj13 = (S1_00ba4f30*)arg1;
                    r2 = n2;
                    (((Hashtable_s00ba4f30*)(r8 + 32))->*reinterpret_cast<Hashtable_s00ba4f30::Fn>(&UIntHashTable::DoInsertValue))((int)&buf1, (int)&r2, obj13);
                    if (*(unsigned char*)&buf1[2] == 1) {
                        S10_00ba4f30* obj14 = (S10_00ba4f30*)obj1->f_b20;
                        if (((int)*(volatile int*)((char*)obj14 + 0x580) & obj14->f_584) != -1) {
                            unsigned __int64 r9 = ((Auth_s00ba4f30*)SP::Pollen::AuthManager())->s16();
                            int n3 = r9;
                            int n4 = r9 >> 32;
                            int n5 = obj1->f_b20;
                            if ((int)*(volatile int*)((char*)n5 + 0x580) != n3 || (int)*(volatile int*)((char*)n5 + 0x584) != n4) {
                                ((SP::cAchievementsController*)GetController_00675250())->AutoTest(-748853027, 1);
                                return true;
                            }
                        }
                    }
                } else {
                    ((void (__fastcall*)(void*))&mig_006755c0::FUN_00675770)((void*)(r8 + 32));
                }
            }
            return true;
        }
    }
    return false;
}

// @ 0x00ba51f0
void __cdecl FUN_00ba51f0()
{
    SP::cTelemetry* t = (SP::cTelemetry*)OnlineSystem();
    for (int i = 7; i <= 0xb; i++)
        t->Reset(i);
}

// @ 0x00ba5220
int __cdecl FUN_00ba5220()
{
    int mode = SP::GetCurrentGameMode();
    switch (mode) {
    case 0x1654c00: return 7;
    case 0x1654c01: return 8;
    case 0x1654c02: return 9;
    case 0x1654c04: return 10;
    case 0x1654c05: return 11;
    default:        return 11;
    }
}

struct R_s00ba5270 {
    static int __cdecl FUN_0067de90(...);
    static int __cdecl FUN_00ba5220(...);
};
struct il2c_gm0_s00ba5270 { int m(); };
typedef int (il2c_gm0_s00ba5270::*il2c_gp0_s00ba5270)();
struct C_00b316c0_s00ba5270 { __int64 FUN_00b316c0(); };
extern "C" int __cdecl FUN_00b3d380(...);
extern "C" int __stdcall FUN_011e0970(unsigned int, unsigned int, unsigned int, unsigned int);
// @ 0x00ba5270
int* __cdecl FUN_00ba5270(int obj, uint arg)
{
    __int64 t9;
    int t1050;
    if ((int)obj == 0) {
        return (int*)0;
    }
    int t1009 = (int)R_s00ba5270::FUN_00ba5220();
    int t1019 = ((int)((SP::cTelemetry*)((int)R_s00ba5270::FUN_0067de90()))->AddStat((unsigned int)t1009, 0));
    if (t1019 != 0) {
        ((SP::cTelemetryItem*)t1019)->SetDataSize(12);
        t9 = (__int64)((C_00b316c0_s00ba5270*)FUN_00b3d380())->FUN_00b316c0();
        *(int*)((char*)(((int)(*(int*)((char*)t1019 + 12))))) = (int)((int (__stdcall*)(__int64, int, int))FUN_011e0970)(t9, 1000, 0);
        *(int*)((char*)(((int)(*(int*)((char*)t1019 + 12)))) + 4) = 0;
        *(int*)((char*)(((int)(*(int*)((char*)t1019 + 12)))) + 8) = 0;
        *(int*)((char*)(((int)(*(int*)((char*)t1019 + 12)))) + 12) = 0;
        *(int*)((char*)(((int)(*(int*)((char*)t1019 + 12)))) + 16) = (int)arg;
        *(int*)((char*)(((int)(*(int*)((char*)t1019 + 12)))) + 20) = ((int)((cStarRecordRef_s00ce_6950*)(((int)(*(int*)((char*)obj + 316)))))->GetCommContext());
        *(int*)((char*)(((int)(*(int*)((char*)t1019 + 12)))) + 24) = 5;
        int t1047 = (int)((CPlanet*)obj)->FUN_00c71e30();
        if (t1047 != 0) {
            t1050 = *(int*)((char*)t1047 + 16);
        } else {
            t1050 = (-11047047);
        }
        *(int*)((char*)(((int)(*(int*)((char*)t1019 + 12)))) + 28) = t1050;
        *(int*)((char*)(((int)(*(int*)((char*)t1019 + 12)))) + 32) = 0;
        int t1055 = (int)obj + 212;
        int t1056 = (int)(((il2c_gm0_s00ba5270*)t1055)->*(*(il2c_gp0_s00ba5270*)&(*(int*)((char*)(((int)(*(int*)t1055))) + 76))))();
        *(int*)((char*)(((int)(*(int*)((char*)t1019 + 12)))) + 36) = t1056;
        *(int*)((char*)(((int)(*(int*)((char*)t1019 + 12)))) + 40) = (int)((-188097446));
    }
    return (int*)t1019;
}

struct CursorRangePos {
    MapNode* node;
    CursorRangePos(MapNode* n) : node(n) {}
    CursorRangePos(const CursorRangePos& pos) : node(pos.node) {}
};
struct CursorFields { int a, b, c; };
struct CursorRecord {
    int key, type, group, id;
    CursorRecord(const int* v) : key(v[2]), type(v[1]), group(v[3]), id(v[9]) {}
};

// @ 0x00ba5350
CursorRangePos __cdecl FUN_00ba5350_impl(CursorRangePos first, CursorRangePos last, CursorFields match)
{
    while (first.node != last.node) {
        const int* value = (const int*)first.node->value;
        CursorRecord fields(value);
        if (fields.key == match.a && fields.type == match.b && fields.group == match.c && fields.id == -1)
            break;
        first.node = first.node->next;
    }
    return first;
}

// @ 0x00ba53b0
CursorRangePos __cdecl FUN_00ba53b0_impl(CursorRangePos first, CursorRangePos last, CursorFields match)
{
    while (first.node != last.node) {
        const int* value = (const int*)first.node->value;
        CursorFields fields = *(const CursorFields*)(value + 1);
        if (fields.b == match.a && fields.a == match.b && fields.c == match.c)
            break;
        first.node = first.node->next;
    }
    return first;
}

// @ 0x00ba5410
char* CursorProvider::FindByField10(uint key, int match)
{
    CursorProvider* self = this;
    MapNode* found[2];
    char* result = 0;
    HashTable* t = &self->table;
    t->Find(found, &key);
    MapNode** buckets = t->buckets;
    if (found[0] != buckets[t->bucketCount]) {
        MapNode* head = (MapNode*)((char*)found[0] + 4);
        for (MapNode* n = head->next; n != head; n = n->next) {
            if (*(int*)((char*)n->value + 0x10) == match) {
                if (n != head)
                    result = (char*)n + 8;
                break;
            }
        }
    }
    return result;
}

inline HashTable::Node* HashTable::DoFindNode(Node* node, const uint& key) const
{
    for (; node; node = node->mpNext)
        if (key == node->mKey)
            return node;
    return 0;
}

// @ 0x00db4780
__declspec(noinline) HashTable::iterator HashTable::find(const uint& key)
{
    const uint count = bucketCount;
    Node** const table = (Node**)buckets;
    const uint n = key % count;
    Node* const node = DoFindNode(table[n], key);
    return node ? iterator(node, table + n) : iterator(table[count], table + count);
}

// @ 0x00ba5470
char* CursorProvider::FindFirst10(uint key, CursorFields fields)
{
    char* result = 0;
    HashTable& cursors = table;
    HashTable::iterator found = cursors.find(key);
    if (found != cursors.end()) {
        MapNode* list = found.mpNode->list();
        CursorRangePos it = FUN_00ba5350_impl(CursorRangePos(list->next), CursorRangePos(list), fields);
        if (it.node != list)
            result = (char*)it.node + 8;
    }
    return result;
}

// @ 0x00ba54f0
char* CursorProvider::FindFirst24(uint key, CursorFields fields)
{
    char* result = 0;
    HashTable& cursors = table;
    HashTable::iterator found = cursors.find(key);
    if (found != cursors.end()) {
        MapNode* list = found.mpNode->list();
        CursorRangePos it = FUN_00ba53b0_impl(CursorRangePos(list->next), CursorRangePos(list), fields);
        if (it.node != list)
            result = (char*)it.node + 8;
    }
    return result;
}

// @ 0x00ba5570
char* CursorProvider::FindByField24(uint key, int match)
{
    CursorProvider* self = this;
    MapNode* found[2];
    char* result = 0;
    HashTable* t = &self->table;
    t->Find(found, &key);
    MapNode** buckets = t->buckets;
    if (found[0] != buckets[t->bucketCount]) {
        MapNode* head = (MapNode*)((char*)found[0] + 4);
        for (MapNode* n = head->next; n != head; n = n->next) {
            if (*(int*)((char*)n->value + 0x24) == match) {
                if (n != head)
                    result = (char*)n + 8;
                break;
            }
        }
    }
    return result;
}

// @ 0x00ba55d0
void CursorProvider::UpdateEntry(uint key, Change change)
{
    CursorProvider* self = this;
    MapNode* found[2];
    HashTable* t = &self->table;
    t->Find(found, &key);
    MapNode** buckets = t->buckets;
    if (found[0] != buckets[t->bucketCount]) {
        MapNode* head = (MapNode*)((char*)found[0] + 4);
        for (MapNode* n = head->next; n != head; n = n->next) {
            const int* data = (const int*)n->value;
            CursorFields fields = {data[2], data[1], data[3]};
            if (fields.a == change.from[0] && fields.b == change.from[1] && fields.c == change.from[2]) {
                ((ImageCursor*)n->value)->mX = change.to[1];
                ((ImageCursor*)n->value)->mY = change.to[0];
                ((ImageCursor*)n->value)->mpImage = (void*)change.to[2];
            }
        }
    }
}

// items of slice s00ba5650 (telemetry/report family + planet-add helpers), kept in a
// namespace so the stand-ins do not collide with the migrated declarations in this file.
namespace ba5650
{
#pragma warning(disable: 4100)
typedef unsigned int uint;


int   __cdecl SP_GetCurrentGameMode();
struct cGameTimeManager_s00ba_5650 { uint64_t FUN_00b316c0(); };
cGameTimeManager_s00ba_5650* SP_GameTimeManager();
struct cStarRecordRef_s00ba_5650 { __forceinline void* FUN_00ce6950() { return ((::cStarRecordRef_s00ce_6950*)this)->GetCommContext(); } };
__forceinline cStarRecordRef_s00ba_5650* FUN_010212a0() { return (cStarRecordRef_s00ba_5650*)::SP::GetActivePlanetRecord(); }
struct cPlanetQuery_s00ba_5650 { int FUN_00ba3f90(int* coords, int a, int b); };
cPlanetQuery_s00ba_5650* SpeciesRelationshipManager();
__forceinline void* SP_IDGenerator() { return IDGenerator_0067de60(); }
void  __cdecl FUN_00b8da80(int obj, int id);
int   __cdecl FUN_00b8e180(int obj);
__forceinline void FUN_006ad010(int obj) { ::FUN_006ad010(obj); }
struct PlanetObj {
    char pad00[0xac];
    char mFlagAC;
    char padAD[0x1d4 - 0xad];
    int  mField1D4;
    uint AllocID(char b);
    char SomeIsTrue();
};
int __stdcall FUN_00ba6460(PlanetObj* obj);
struct cGonzagoSubsystem {
    __forceinline void PostGameModeTransition(int a, int b) { ((::cGonzagoSubsystem*)this)->PostGameModeTransition(a, b); }
    __forceinline void PreGameModeTransition(int a, int b) { ((::cGonzagoSubsystem*)this)->PreGameModeTransition(a, b); }
    void PostGameModeTransition2(int a, int b);
    void PreGameModeTransition2(int a, int b);
};

struct TelemetryCoordinates {
    virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03();
    virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07();
    virtual void slot08(); virtual void slot09(); virtual void slot0a(); virtual void slot0b();
    virtual void slot0c(); virtual void slot0d(); virtual void slot0e(); virtual void slot0f();
    virtual void slot10(); virtual void slot11(); virtual void slot12(); virtual void slot13();
    virtual void slot14(); virtual void slot15(); virtual void slot16(); virtual void slot17();
    virtual void slot18(); virtual void slot19(); virtual void slot1a(); virtual void slot1b();
    virtual void slot1c(); virtual void slot1d(); virtual void slot1e(); virtual void slot1f();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24(); virtual void slot25();
    virtual int* GetCoordinates();
};
struct TelemetrySource {
    virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03();
    virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07();
    virtual void slot08(); virtual void slot09(); virtual void slot0a(); virtual void slot0b();
    virtual void slot0c(); virtual void slot0d(); virtual void slot0e(); virtual void slot0f();
    virtual void slot10(); virtual void slot11(); virtual void slot12();
    virtual int GetPlanetID();
    char pad04[0x30];
    TelemetryCoordinates coordinates;
};
SP::cGameNounManager* GetNounManager();
struct TelemetryKey { int x, y, z; };
struct TelemetryKeyChange { TelemetryKey from; TelemetryKey to; };
void  __cdecl cVarListSerializer_Construct(void* self, int a, const void* p, uint tag);
char  __cdecl cVarListSerializer_Serialize(void* self, void* stream);
extern int g_fieldName;
#define RNG(n) (SP::sMathRandom.RandomUint32Uniform(n))
extern "C" void* __cdecl FUN_00ba5220();
extern "C" void* __cdecl FUN_00ba5410(void* self, uint key, int m);
extern "C" void* __cdecl FUN_00ba5470(void* self, uint* key, int a, int b, int c);
extern "C" void* __cdecl FUN_00ba54f0(void* self, uint* key, int a, int b, int c);
extern "C" void* __cdecl FUN_00ba5570(void);
void* __cdecl FUN_00ba57f0(int* coords, int modeType);
struct CursorProvider {
    char pad00[0xc];
    char* FindByField10(uint key, int match);
    char* FindFirst10(uint* key, int a, int b, int c);
    char* FindFirst24(uint* key, int a, int b, int c);
    char* FindByField24(uint key, int match);
    void  UpdateEntry(uint key, TelemetryKeyChange change);
};
struct TelemetryRecord {
    int mClock; int mKey1; int mKey0; int mKey2; int mModeType; void* mComm;
    int mKind; int mColorID; int mValue; int mPlanetID; int mFlags; float mParam;
};
struct cEmpire {
    char pad00[0x10]; int mField10; char pad14[0x84 - 0x14]; int mField84;
    __forceinline void* FUN_00c30c80() { return cEmpireFUN_00c30c80(this); }
    __forceinline cStarRecordRef_s00ba_5650* FUN_00c31730() { return (cStarRecordRef_s00ba_5650*)cEmpireGetHomePlanet(this); }
};
struct TelemetryMode { int v; TelemetryMode(int m) : v(m) {} };
struct TelemetryStore {
    SP::cTelemetryItem* FUN_00ba5410(void* prov, TelemetryMode mode);
    SP::cTelemetryItem* FUN_00ba5470(void* prov, TelemetryKey key);
    SP::cTelemetryItem* FUN_00ba54f0(void* prov, TelemetryKey key);
    SP::cTelemetryItem* FUN_00ba5570(void* prov, int planetID);
};
struct TelemetryObject {
    virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03();
    virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07();
    virtual void slot08(); virtual void slot09(); virtual void slot0a(); virtual void slot0b();
    virtual void slot0c(); virtual void slot0d(); virtual void slot0e(); virtual void slot0f();
    virtual void slot10(); virtual void slot11(); virtual void slot12();
    virtual int GetPlanetID();
    virtual void slot14(); virtual void slot15(); virtual void slot16(); virtual void slot17();
    virtual void slot18(); virtual void slot19(); virtual void slot1a(); virtual void slot1b();
    virtual void slot1c(); virtual void slot1d(); virtual void slot1e(); virtual void slot1f();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void** GetList();
    char FUN_00c8eb50(TelemetryKey* out);
    void* FUN_00bef950();
};
struct TelemetryParamSource {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
    virtual void s1c(); virtual void s1d(); virtual void s1e();
    virtual float GetParam();
};
TelemetryStore* FUN_0067de90();
static inline TelemetryRecord* RecOf(void* rec)
{ return (TelemetryRecord*)(*(void**)((char*)rec + 0x0c)); }

// @ 0x00ba5650
void* __cdecl FUN_00ba5650(int* coords, int modeType)
{
    void* prov = FUN_00ba5220();
    SP::cTelemetryItem* rec;
    if (modeType == 7)
        rec = FUN_0067de90()->FUN_00ba5410(prov, TelemetryMode(modeType));
    else if (modeType == 8)
        rec = FUN_0067de90()->FUN_00ba5410(prov, TelemetryMode(modeType));
    else
        rec = FUN_0067de90()->FUN_00ba5470(prov, *(TelemetryKey*)coords);
    if (rec == 0) {
        rec = ((SP::cTelemetry*)FUN_0067de90())->AddStat((unsigned int)prov, 0);
        rec->SetDataSize(0xc);
    }
    if (rec != 0) {
        int clock = (int)(SP_GameTimeManager()->FUN_00b316c0() / 1000);
        RecOf(rec)->mClock = clock;
        RecOf(rec)->mKey1 = coords[1];
        RecOf(rec)->mKey0 = coords[0];
        RecOf(rec)->mKey2 = coords[2];
        RecOf(rec)->mModeType = modeType;
        cStarRecordRef_s00ba_5650* u = FUN_010212a0();
        RecOf(rec)->mComm = u ? u->FUN_00ce6950() : 0;
        RecOf(rec)->mKind = 1;
        RecOf(rec)->mColorID = (int)0xff576f79;
        if (SP_GetCurrentGameMode() != 0x1654c10)
        {
            int value = SpeciesRelationshipManager()->FUN_00ba3f90(coords, 0, 0);
            RecOf(rec)->mValue = value;
        }
        else
            RecOf(rec)->mValue = -1;
        RecOf(rec)->mPlanetID = -1;
        int flags = 1;
        switch (SP_GetCurrentGameMode()) {
        case 0x1654c04:
        case 0x1654c05:
            flags = 0;
            break;
        }
        RecOf(rec)->mFlags = flags;
    }
    return rec;
}

// @ 0x00ba57a0
void* __cdecl SetBeingPlaced(TelemetrySource* obj, int mode)
{
    if (!obj) return 0;
    void* record = FUN_00ba57f0(obj->coordinates.GetCoordinates(), mode);
    if (record) {
        int planetID = obj->GetPlanetID();
        RecOf(record)->mPlanetID = planetID;
    }
    return record;
}

// @ 0x00ba57f0
void* __cdecl FUN_00ba57f0(int* coords, int modeType)
{
    void* prov = FUN_00ba5220();
    SP::cTelemetryItem* rec = FUN_0067de90()->FUN_00ba54f0(prov, *(TelemetryKey*)coords);
    if (rec == 0) {
        rec = ((SP::cTelemetry*)FUN_0067de90())->AddStat((unsigned int)prov, 0);
        rec->SetDataSize(0xc);
    }
    if (rec != 0) {
        int clock = (int)(SP_GameTimeManager()->FUN_00b316c0() / 1000);
        RecOf(rec)->mClock = clock;
        RecOf(rec)->mKey1 = coords[1];
        RecOf(rec)->mKey0 = coords[0];
        RecOf(rec)->mKey2 = coords[2];
        RecOf(rec)->mModeType = modeType;
        cStarRecordRef_s00ba_5650* u = FUN_010212a0();
        RecOf(rec)->mComm = u ? u->FUN_00ce6950() : 0;
        RecOf(rec)->mKind = 0;
        RecOf(rec)->mColorID = (int)0xff576f79;
        RecOf(rec)->mValue = -1;
        RecOf(rec)->mPlanetID = -1;
        RecOf(rec)->mFlags = 0;
    }
    return rec;
}

// @ 0x00ba58e0
void* __cdecl FUN_00ba58e0(TelemetryObject* obj, int modeType)
{
    if (obj == 0)
        return 0;
    void* prov = FUN_00ba5220();
    int v = obj->GetPlanetID();
    SP::cTelemetryItem* rec;
    if (modeType == 7)
        rec = FUN_0067de90()->FUN_00ba5410(prov, TelemetryMode(modeType));
    else
        rec = FUN_0067de90()->FUN_00ba5570(prov, v);
    if (rec == 0) {
        rec = ((SP::cTelemetry*)FUN_0067de90())->AddStat((unsigned int)prov, 0);
        rec->SetDataSize(0xc);
    }
    if (rec != 0) {
        int clock = (int)(SP_GameTimeManager()->FUN_00b316c0() / 1000);
        RecOf(rec)->mClock = clock;
        TelemetryKey key = { 0, 0, 0 };
        if (obj->FUN_00c8eb50(&key)) {
            RecOf(rec)->mKey1 = key.y;
            RecOf(rec)->mKey0 = key.x;
            RecOf(rec)->mKey2 = key.z;
        }
        RecOf(rec)->mModeType = modeType;
        cStarRecordRef_s00ba_5650* u = FUN_010212a0();
        RecOf(rec)->mComm = u ? u->FUN_00ce6950() : 0;
        RecOf(rec)->mKind = 2;
        RecOf(rec)->mColorID = ((int*)obj)[0x8d];
        int value = ((::RelBook*)SP::RelationshipManager())->GetRelLevel(
            v, GetNounManager()->GetPlayerPoliticalID(), 1);
        RecOf(rec)->mValue = value;
        void** lst = obj->GetList();
        void** end = (void**)lst[1];
        if (lst[0] != end) {
            float param = ((TelemetryParamSource*)end[-1])->GetParam();
            RecOf(rec)->mParam = param;
        }
        int planetID = obj->GetPlanetID();
        RecOf(rec)->mPlanetID = planetID;
        RecOf(rec)->mFlags = 1;
    }
    return rec;
}

// @ 0x00ba5a60
void* __cdecl FUN_00ba5a60(TelemetryObject* obj, int modeType)
{
    if (obj == 0)
        return 0;
    if (SP::RelationshipManager() == 0)
        return 0;
    void* prov = FUN_00ba5220();
    int v = obj->GetPlanetID();
    SP::cTelemetryItem* rec;
    if (modeType == 7)
        rec = FUN_0067de90()->FUN_00ba5410(prov, TelemetryMode(modeType));
    else
        rec = FUN_0067de90()->FUN_00ba5570(prov, v);
    if (rec == 0) {
        rec = ((SP::cTelemetry*)FUN_0067de90())->AddStat((unsigned int)prov, 0);
        rec->SetDataSize(0xc);
    }
    if (rec != 0) {
        int clock = (int)(SP_GameTimeManager()->FUN_00b316c0() / 1000);
        RecOf(rec)->mClock = clock;
        void* s = obj->FUN_00bef950();
        TelemetryKey zero;
        const TelemetryKey* k;
        if (s) {
            k = (TelemetryKey*)((char*)s + 0x504);
        } else {
            zero.x = 0;
            zero.y = 0;
            zero.z = 0;
            k = &zero;
        }
        TelemetryKey key = *k;
        RecOf(rec)->mKey1 = key.y;
        RecOf(rec)->mKey0 = key.x;
        RecOf(rec)->mKey2 = key.z;
        RecOf(rec)->mModeType = modeType;
        cStarRecordRef_s00ba_5650* u = FUN_010212a0();
        RecOf(rec)->mComm = u ? u->FUN_00ce6950() : 0;
        RecOf(rec)->mKind = 4;
        RecOf(rec)->mColorID = ((int*)obj)[0x10];
        RecOf(rec)->mParam = -1.0f;
        int value = ((::RelBook*)SP::RelationshipManager())->GetRelLevel(
            v, GetNounManager()->GetPlayerPoliticalID(), 1);
        RecOf(rec)->mValue = value;
        RecOf(rec)->mPlanetID = v;
        RecOf(rec)->mFlags = 1;
    }
    return rec;
}

// @ 0x00ba5bc0
void* __cdecl FUN_00ba5bc0(cEmpire* obj, int modeType)
{
    if (obj == 0)
        return 0;
    void* prov = FUN_00ba5220();
    int field84 = obj->mField84;
    SP::cTelemetryItem* rec;
    if (modeType == 7)
        rec = FUN_0067de90()->FUN_00ba5410(prov, TelemetryMode(modeType));
    else
        rec = FUN_0067de90()->FUN_00ba5570(prov, field84);
    if (rec == 0) {
        rec = ((SP::cTelemetry*)FUN_0067de90())->AddStat((unsigned int)prov, 0);
        rec->SetDataSize(0xc);
    }
    if (rec != 0) {
        int clock = (int)(SP_GameTimeManager()->FUN_00b316c0() / 1000);
        RecOf(rec)->mClock = clock;
        void* s = obj->FUN_00c30c80();
        TelemetryKey zero;
        const TelemetryKey* k;
        if (s) {
            k = (TelemetryKey*)((char*)s + 0x504);
        } else {
            zero.x = 0;
            zero.y = 0;
            zero.z = 0;
            k = &zero;
        }
        TelemetryKey key = *k;
        RecOf(rec)->mKey1 = key.y;
        RecOf(rec)->mKey0 = key.x;
        RecOf(rec)->mKey2 = key.z;
        RecOf(rec)->mModeType = modeType;
        cStarRecordRef_s00ba_5650* home = obj->FUN_00c31730();
        if (home) {
            void* comm = home->FUN_00ce6950();
            RecOf(rec)->mComm = comm;
        }
        RecOf(rec)->mKind = 5;
        RecOf(rec)->mColorID = obj->mField10;
        RecOf(rec)->mParam = -1.0f;
        int val = 4;
        if (modeType != 7)
            val = ((::RelBook*)SP::RelationshipManager())->GetRelLevel(
                field84, GetNounManager()->GetPlayerPoliticalID(), 1);
        RecOf(rec)->mValue = val;
        RecOf(rec)->mPlanetID = obj->mField84;
        RecOf(rec)->mFlags = 1;
    }
    return rec;
}

// @ 0x00ba5d30
void __cdecl FUN_00ba5d30(TelemetrySource* obj)
{
    if (!obj) return;
    uint providerKey = (uint)FUN_00ba5220();
    int planetID = obj->GetPlanetID();
    void* record = ((CursorProvider*)FUN_0067de90())->FindByField24(providerKey, planetID);
    if (record) {
        int value = ((::RelBook*)SP::RelationshipManager())->GetRelLevel(
            planetID, GetNounManager()->GetPlayerPoliticalID(), 1);
        RecOf(record)->mValue = value;
    }
}

// @ 0x00ba5d90
void __cdecl FUN_00ba5d90(int* from, int* to)
{
    CursorProvider* provider = (CursorProvider*)FUN_0067de90();
    for (int mode = 7; mode <= 0xb; ++mode) {
        TelemetryKeyChange change = { *(const TelemetryKey*)from, *(const TelemetryKey*)to };
        provider->UpdateEntry(mode, change);
    }
}

// @ 0x00ba5df0
void __cdecl FUN_00ba5df0(int* a, int* b)
{
    FUN_00ba5d90(a, b);
    ForwardTriples((Triple *)((int)a), (Triple *)((int)b));
}

struct TelemetryCreatureSub {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11();
    virtual float GetParam();
};
struct TelemetryCreature {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int GetPlanetID();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
    virtual void s1c(); virtual void s1d(); virtual void s1e();
    virtual float GetParam();
    __forceinline int* FUN_00c0bc00() { return (int*)::FUN_00c0bc00(this); }
    __forceinline bool FUN_00c0c0e0() { return ((::C_s00c0_bd70*)this)->Flag388(); }
    char  Flag389();
    char  pad04[0x5a8 - 4];
    TelemetryCreatureSub mSub;
};
// @ 0x00ba5e10
void* __cdecl FUN_00ba5e10(TelemetryCreature* obj, int a)
{
    if (obj == 0)
        return 0;
    void* rec = FUN_00ba5650(obj->FUN_00c0bc00(), a);
    if (rec != 0) {
        int planetID = obj->GetPlanetID();
        RecOf(rec)->mPlanetID = planetID;
        int kind = 1;
        if (obj->FUN_00c0c0e0()) {
            kind = 2;
            float p = obj->mSub.GetParam();
            RecOf(rec)->mParam = p;
        } else if (obj->Flag389()) {
            kind = 3;
            float p = obj->mSub.GetParam();
            RecOf(rec)->mParam = p;
        } else {
            float p = obj->GetParam();
            RecOf(rec)->mParam = p;
        }
        RecOf(rec)->mColorID = kind;
    }
    return rec;
}

// @ 0x00ba5ee0
int __cdecl FUN_00ba5ee0(int param)
{
    switch (param) {
    case 0:
        switch (RNG(2)) {
        case 0: return 0;
        case 1: return 5;
        }
        return 0;
    case 1:
        switch (RNG(2)) {
        case 0: return 6;
        case 1: return 1;
        }
        return 0;
    case 2:
        switch (RNG(4)) {
        case 0: return 2;
        case 1: return 3;
        case 2: return 4;
        case 3: return 7;
        }
        return 0;
    }
    return 0;
}

struct VecSource { int GetVec(); };
// @ 0x00ba5f80
void __cdecl FUN_00ba5f80(int obj)
{
    void* g = PlanetGenerator();
    float tmp[5];
    void** slot = *(void***)g + 2;
    ((void (__thiscall*)(void*, int, float*))*slot)(g, ((VecSource*)obj)->GetVec(), tmp);
    *(float*)(obj + 0xb0) = tmp[3];
    *(float*)(obj + 0xb4) = tmp[2];
}

struct cKey3 { int mInstance, mType, mGroup; };
struct PlanetClimate_ba5fd0 { float mField0, mField4, mWater, mTemperature, mField10; };
struct IDGenerator_ba5fd0 {
    virtual void v0();
    virtual void Generate(cKey3* key, int type, int group, int a, int b, int c);
};
struct PlanetGenerator_ba5fd0 {
    virtual void v0(); virtual void v1();
    virtual void Evaluate(cKey3* key, PlanetClimate_ba5fd0* climate);
};
struct PlanetState_ba5fd0 {
    char pad_00[0xb0];
    float mTemperature;                                  // +0xb0
    float mWater;                                        // +0xb4
    void SetKey(cKey3* key, int unused);      // 0x00b8dde0
    cKey3* GetKey();                          // 0x00b8d8e0
};
// @ 0x00ba5fd0
void __cdecl FUN_00ba5fd0(PlanetState_ba5fd0* planet)
{
    float oldTemperature = planet->mTemperature;
    float oldWater = planet->mWater;
    bool wasWet = oldWater > 0.66f;
    bool wasDry = oldWater < 0.34f;
    int tries = 100;
    bool isWet, isDry;
    do {
        if (--tries < 0) {
            planet->mTemperature = oldTemperature;
            planet->mWater = oldWater;
            return;
        }
        cKey3 key;
        key.mInstance = 0;
        key.mType = 0;
        key.mGroup = 0;
        ((IDGenerator_ba5fd0*)SP_IDGenerator())->Generate(&key, 0xb1b104, 0x84, 0, 0xb0, 0);
        planet->SetKey(&key, 0);
        PlanetClimate_ba5fd0 climate;
        ((PlanetGenerator_ba5fd0*)PlanetGenerator())->Evaluate(planet->GetKey(), &climate);
        planet->mTemperature = climate.mTemperature;
        planet->mWater = climate.mWater;
        isWet = planet->mWater > 0.66f;
        isDry = planet->mWater < 0.34f;
    } while (isWet != wasWet || isDry != wasDry);
}

// @ 0x00ba6120
void __cdecl FUN_00ba6120(int obj)
{
    int off = *(int*)(obj + 0x28) + 0xae;
    int local[3];
    local[0] = 0; local[1] = 0; local[2] = 0;
    void* gen = SP_IDGenerator();
    ((void (__thiscall*)(void*, int*, int, int, int, int, int))((void**)*(void**)gen)[1])(
        gen, local, 0xb1b104, 0x84, 0, off, 0);
    ((SP::cPlanetRecord*)obj)->SetGeneratedTerrainKey(*(const EA::ResourceMan::Key*)local, false);
    void* g = PlanetGenerator();
    float tmp[5];
    void** slot = *(void***)g + 2;
    ((void (__thiscall*)(void*, int, float*))*slot)(g, ((VecSource*)obj)->GetVec(), tmp);
    *(float*)(obj + 0xb0) = tmp[3];
    *(float*)(obj + 0xb4) = tmp[2];
}

struct Key_ba61b0 { int instance; int type; int group; Key_ba61b0(int i, int t, int g) : instance(i), type(t), group(g) {} };
struct IRef_ba61b0 { virtual int AddRef(); };
// @ 0x00ba61b0
void __cdecl FUN_00ba61b0(int planetID, int* dst)
{
    int o = (int)operator new[](0x1b0, "Simulator/cPlanetRecord", 0, 0, 0, 0);
    *dst = o ? ((int (__thiscall*)(int))FUN_00b8e180)(o) : 0;
    ((void (__thiscall*)(int, int))FUN_00b8da80)(*dst, planetID);
    *(Key_ba61b0*)(*dst + 8) = Key_ba61b0(planetID, 0x05220cb8, 1);
    ((IRef_ba61b0*)*dst)->AddRef();
    SetCachingType(1, (void *)*dst);
    FUN_006ad010(*dst);
}

// @ 0x00ba6230
int __stdcall FUN_00ba6230(int obj)
{ return *(int*)(obj + 0x70); }

// @ 0x00ba6310
void __stdcall FUN_00ba6310(int a, int planetID, uint flags)
{
    EA::ResourceMan::Key key;
    int out[5];
    void* gen = SP_IDGenerator();
    ((void (__thiscall*)(void*, int*, int, int, int, int, int))((void**)*(void**)gen)[1])(
        gen, (int*)&key, 0xb1b104, 0x84, 0, flags, 0);
    ((SP::cPlanetRecord*)a)->SetGeneratedTerrainKey(key, false);
    void* g = PlanetGenerator();
    void** vt = (void**)*(void**)g;
    unsigned char f = (unsigned char)flags;
    ((void (__thiscall*)(void*, const EA::ResourceMan::Key*, int, int))vt[4])(
        g, &((SP::cPlanetRecord*)a)->GetGeneratedTerrainKey(), planetID,
        (int)(f | 0x418400u) << 8);
    void* g2 = PlanetGenerator();
    void** vt2 = (void**)*(void**)g2 + 2;
    ((void (__thiscall*)(void*, const EA::ResourceMan::Key*, int*))vt2[0])(
        g2, &((SP::cPlanetRecord*)a)->GetGeneratedTerrainKey(), out);
    *(float*)(a + 0xb0) = ((float*)out)[3];
    *(float*)(a + 0xb4) = ((float*)out)[2];
}

// @ 0x00ba63d0
void cGonzagoSubsystem::PostGameModeTransition2(int a, int b)
{
    if (a != -1 && b == -1)
        *(char*)((char*)this + 0x21c) = 0;
    PostGameModeTransition(a, b);
}

// @ 0x00ba6400
void cGonzagoSubsystem::PreGameModeTransition2(int a, int b)
{
    if (a != -1 && b == -1)
        *(char*)((char*)this + 0x21c) = 0;
    PreGameModeTransition(a, b);
}

// @ 0x00ba6440
uint __stdcall FUN_00ba6440(uint id)
{
    if (id == 0xffffffffu)
        return id | 0;
    return id & 0xffffff;
}

// @ 0x00ba6460
int __stdcall FUN_00ba6460(PlanetObj* obj)
{
    char c = obj->mFlagAC;
    if (c == 0 && !obj->SomeIsTrue())
        return 0;
    return 1;
}

// @ 0x00ba64a0
void cStarManager::InitTerraforming(int obj, int star, int parent)
{
    switch (*(int*)(obj + 0x28)) {
    case 0:
    case 1:
        *(float*)(obj + 0xb0) = 0.0f;
        *(float*)(obj + 0xb4) = 0.0f;
        *(float*)(obj + 0xb8) = 0.0f;
        return;
    case 3:
    case 4:
    case 5:
        if (*(int*)&((SP::cPlanetRecord*)obj)->GetGeneratedTerrainKey() == 0)
            FUN_00ba6120(obj);
        return;
    case 6:
        if (*(int*)&((SP::cPlanetRecord*)obj)->GetGeneratedTerrainKey() == 0) {
            int local[3] = { 0, 0, 0 };
            void* gen = SP_IDGenerator();
            ((void (__thiscall*)(void*, int*, int, int, int, int, int))((void**)*(void**)gen)[1])(
                gen, local, 0xb1b104, 0x84, 0, 0xa2, 0);
            ((SP::cPlanetRecord*)obj)->SetGeneratedTerrainKey(*(const EA::ResourceMan::Key*)local, false);
        }
        FUN_00ba5f80(obj);
        *(int*)(obj + 0x28) = (int)::TerraDistClass(*(float*)(obj + 0xb0), *(float*)(obj + 0xb4)) + 2;
        return;
    }
}

struct cVarListSerializerHost { char FUN_00ba65e0(int* stream); };
// @ 0x00ba65e0
char cVarListSerializerHost::FUN_00ba65e0(int* stream)
{
    char buf[0xa14];
    ((void (__thiscall*)(void*, const void*, const void*, uint))cVarListSerializer_Construct)(
        buf, (const void*)this, &g_fieldName, 0x1a80d26);
    char ok = ((char (__thiscall*)(void*, void*))cVarListSerializer_Serialize)(buf, stream);
    ::g_0168964c = ((int (__thiscall*)(int*))((void**)*stream)[0xf])(stream);
    return ok;
}

// @ 0x00ba6630
uint PlanetObj::AllocID(char b)
{
    uint v = (uint)mField1D4++;
    if (b != 0)
        v |= 0x80000000u;
    return v;
}

// @ 0x00ba6650
uint __cdecl FUN_00ba6650(uint v)
{ return v >> 31; }

// @ 0x00ba6660
void __stdcall FUN_00ba6660(int obj)
{
    if (*(int*)(obj + 0x28) != 2) {
        if ((uint)(*(int*)(obj + 0x28) - 3) > 2u)
            return;
        FUN_00ba6120(obj);
        return;
    }
    FUN_00ba5fd0((PlanetState_ba5fd0*)obj);
}

// @ 0x00ba6710
char __cdecl FUN_00ba6710(int v, int** pp)
{
    int* p = *pp;
    ((void (__thiscall*)(void*, int))((void**)*(void**)((char*)p + 0xc))[5])((char*)p + 0xc, v);
    return 1;
}

// @ 0x00ba6730
char __cdecl FUN_00ba6730(int v, int** pp)
{
    int* p = *pp;
    ((void (__thiscall*)(void*, int))((void**)*(void**)((char*)p + 0xc))[4])((char*)p + 0xc, v);
    return 1;
}
// @ 0x00ba6290
const char* __stdcall FUN_00ba6290(int) { return "cPlanetRecord"; }
// @ 0x00ba62f0
const char* __stdcall FUN_00ba62f0(int) { return "cStarRecord"; }
} // namespace ba5650

// items of slice s00ba6750 not already in this file, kept in a namespace.
namespace ba6750
{
float __cdecl FUN_010434c0(void*, void*);
extern float g_1465eb8;
struct IRefObj_s00ba6750 {
    virtual void AddRef();
    virtual void Release();
    char pad004[0x28 - 4];
    int mScore;
};
struct Ref_ba6750 {
    IRefObj_s00ba6750* mpObject;
    Ref_ba6750(const Ref_ba6750& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_ba6750() { if (mpObject) mpObject->Release(); }
    IRefObj_s00ba6750* operator->() const { return mpObject; }
    Ref_ba6750& operator=(const Ref_ba6750& x) { return operator=(x.mpObject); }
    Ref_ba6750& operator=(IRefObj_s00ba6750* pObject) {
        if (pObject != mpObject) {
            IRefObj_s00ba6750* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
struct ScoreLess_ba6750 {
    bool operator()(const Ref_ba6750& a, const Ref_ba6750& b) const { return a->mScore < b->mScore; }
};
// @ 0x00ba6750
void FUN_00ba6750(Ref_ba6750* first, int topPosition, int position, Ref_ba6750 value, ScoreLess_ba6750 compare)
{
    for (int parentPosition = (position - 1) >> 1;
         (position > topPosition) && compare(*(first + parentPosition), value);
         parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}

struct CivEntry_ba6b40 { void* GetCities(); };
// @ 0x00ba6b40
int FUN_00ba6b40(int* vec, int start, void* civ, float threshold)
{
    int i = start;
    int n = (vec[1] - vec[0]) >> 2;
    int w = start;
    for (; i < n; ++i) {
        void* cities = ((CivEntry_ba6b40*)((int*)vec[0])[i])->GetCities();
        if (threshold >= FUN_010434c0(civ, cities)) {
            if (w != i) {
                int* p = (int*)vec[0];
                int a = p[i];
                int b = p[w];
                p[w] = a;
                ((int*)vec[0])[i] = b;
            }
            ++w;
        }
    }
    return w;
}

// @ 0x00ba71b0
void* __stdcall FUN_00ba71b0(void* civ, int* vec)
{
    float bestScore = g_1465eb8;
    int* p = (int*)vec[0];
    void* best = 0;
    while (p != (int*)vec[1]) {
        void* c = (void*)*p;
        float score = FUN_010434c0(((CivEntry_ba6b40*)c)->GetCities(), civ);
        if (score < bestScore) { bestScore = score; best = c; }
        ++p;
    }
    return best;
}

// @ 0x00ba7660
void FUN_00ba7660(IRefObj_s00ba6750** first, IRefObj_s00ba6750** last)
{
    if (first == last) return;
    for (IRefObj_s00ba6750** cur = first + 1; cur != last; ++cur) {
        IRefObj_s00ba6750* item = *cur;
        if (item) item->AddRef();
        IRefObj_s00ba6750** hole = cur;
        while (hole != first) {
            if (item->mScore >= (*(hole - 1))->mScore) break;
            IRefObj_s00ba6750* prev = *(hole - 1);
            IRefObj_s00ba6750* old = *hole;
            if (prev != old) {
                if (prev) prev->AddRef();
                *hole = prev;
                if (old) old->Release();
            }
            --hole;
        }
        IRefObj_s00ba6750* old = *hole;
        if (item != old) {
            if (item) item->AddRef();
            *hole = item;
            if (old) old->Release();
        }
        if (item) item->Release();
    }
}
// lifted byte-exact versions of 0x00ba6ab0 / 0x00ba6fc0 / 0x00ba7220.
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual int s9(int, int);
};
struct C_00bba2a0 { int FUN_00bba2a0(); };

// @ 0x00ba6ab0
extern "C" int __cdecl FUN_00ba6ab0(int a4)
{
    int t1001, t1002, t1003, t1004, t1005, t1006, t1007, t1008, t1009, t1010;
    int t1013, t1015, t1016, t1017, t1018, t1019, t1020, t1021, t1022, t1023;
    int t1024, t1026, t1029;
    unsigned char t1, t3, t5, t7, t12, t15, t18, t25;
    t1001 = (int)((int)(a4));
    t1002 = (int)(*(int*)((char*)(t1001)));
    t1003 = (int)((int)0);
    t1 = (unsigned char)((unsigned char)(t1002) & (unsigned char)1);
    if (t1 != (unsigned char)0) { t1003 = (int)((int)1); }
    t1004 = (int)(t1002);
    t1005 = (int)((unsigned int)(t1004) >> (int)1);
    t3 = (unsigned char)((unsigned char)(t1005) & (unsigned char)1);
    if (t3 != (unsigned char)0) { t1003 = (int)(t1003 + (int)1); }
    t1006 = (int)(t1002);
    t1007 = (int)((unsigned int)(t1006) >> (int)2);
    t5 = (unsigned char)((unsigned char)(t1007) & (unsigned char)1);
    if (t5 != (unsigned char)0) { t1003 = (int)(t1003 + (int)1); }
    t1008 = (int)((unsigned int)(t1002) >> (int)3);
    t7 = (unsigned char)((unsigned char)(t1008) & (unsigned char)1);
    if (t7 != (unsigned char)0) { t1003 = (int)(t1003 + (int)1); }
    if (t1003 > (int)1) {
        t1009 = (int)((int)&SP::sMathRandom);
        t1010 = (int)((EA::Random::RandomLinearCongruential*)(t1009))->RandomUint32Uniform((unsigned int)(t1003));
    } else {
        t1010 = (int)((int)0);
    }
    t1013 = (int)(*(int*)((char*)(t1001)));
    t12 = (unsigned char)((unsigned char)(t1013) & (unsigned char)1);
    if (t12 != (unsigned char)0) {
        t1015 = (int)(t1010);
        t1010 = (int)(t1010 - (int)1);
        if (t1015 == (int)0) { t1016 = (int)((int)0); return (int)(t1016); }
    }
    t1017 = (int)(t1013);
    t1018 = (int)((unsigned int)(t1017) >> (int)1);
    t15 = (unsigned char)((unsigned char)(t1018) & (unsigned char)1);
    if (t15 != (unsigned char)0) {
        t1019 = (int)(t1010);
        t1010 = (int)(t1010 - (int)1);
        if (t1019 == (int)0) { t1020 = (int)(t1019 + (int)1); return (int)(t1020); }
    }
    t1021 = (int)(t1013);
    t1022 = (int)((unsigned int)(t1021) >> (int)2);
    t18 = (unsigned char)((unsigned char)(t1022) & (unsigned char)1);
    if (t18 != (unsigned char)0) {
        if (t1010 == (int)0) { t1023 = (int)((int)2); return (int)(t1023); }
    }
    t1024 = (int)((unsigned int)(t1013) >> (int)3);
    t25 = (unsigned char)((unsigned char)(t1024) & (unsigned char)1);
    t1026 = (int)(t25);
    t1029 = (int)(((int)(t1026) != (int)((int)0)) ? (int)((int)3) : (int)((int)0));
    return (int)(t1029);
}

// @ 0x00ba6fc0
extern "C" int __fastcall FUN_00ba6fc0(char* self, int edx_unused, float a4, int a8)
{
    int t1000, t1001, t1002, t1004, t1008, t1009, t1012, t1013, t1017, t1021;
    unsigned char t3;
    float t1005, t1016, t14;
    if ((int)(*(int*)&a4) == (int)5) {
        t1000 = (int)((int)(a8));
        if (t1000 == (int)0 || (t1001 = (int)(*(int*)((char*)(t1000))), t1002 = (int)((unsigned int)(t1001) >> (int)5), t3 = (unsigned char)((unsigned char)(t1002) & (unsigned char)1), t3 != (unsigned char)0)) {
            t1004 = (int)(*(int*)((char*)((int)(self)) + 416));
            t1005 = (float)((float)(0.3f));
            *(float*)&(a4) = (float)(t1005);
            if (t1004 == (int)0 || (t1008 = (int)((int)&a8), t1009 = (int)((il2c_vc0*)(t1004))->s9((int)((int)65639176), (int)(t1008)), !((unsigned char)(t1009) != (unsigned char)0 && (t1012 = (int)((int)(a8)), ((unsigned short)*(unsigned short*)((char*)(t1012) + 18) == (unsigned short)13 && (t1013 = (int)((EA::Variant*)(t1012))->GetFloat(), t1016 = (float)(*(float*)((char*)(t1013))), *(float*)&(a4) = (float)(t1016), !(t1016 > (float)(0.0f)))))))) {
                t1017 = (int)((int)&SP::sMathRandom);
                t14 = (float)((EA::Random::RandomLinearCongruential*)(t1017))->RandomDoubleUniform();
                t1021 = (int)((int)5);
                if ((float)(a4) > t14) { return (int)(t1021); }
            }
        }
    }
    t1021 = (int)((int)1);
    return (int)(t1021);
}

// @ 0x00ba7220
extern "C" void __fastcall FUN_00ba7220(char* self, int edx_unused, const void* a4)
{
    int t1002, t1004, t1006, t1008, t1009, t1010, t1011;
    t1002 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1002) + 200));
    if (t1004 != (int)*(int*)((char*)(t1002) + 204)) {
        t1006 = (int)((int)(a4));
        do {
            t1008 = (int)(*(int*)((char*)(t1004)));
            if (t1008 != (int)*(int*)((char*)(t1004) + 4)) {
                do {
                    t1009 = (int)(*(int*)((char*)(t1008)));
                    t1010 = (int)(*(int*)((char*)(t1009) + 116));
                    if (t1010 == (int)*(int*)((char*)(t1006))) {
                        t1011 = (int)(*(int*)((char*)(t1009) + 120));
                        if (t1011 == (int)*(int*)((char*)(t1006) + 4)) {
                            t1010 = (int)(*(int*)((char*)(t1009) + 124));
                            if (t1010 == (int)*(int*)((char*)(t1006) + 8)) {
                                t1010 = (int)((C_00bba2a0*)(t1009))->FUN_00bba2a0();
                            }
                        }
                    }
                    t1008 = (int)(t1008 + (int)4);
                } while (t1008 != (int)*(int*)((char*)(t1004) + 4));
            }
            t1004 = (int)(t1004 + (int)20);
        } while (t1004 != (int)*(int*)((char*)(t1002) + 204));
    }
    return;
}

// @ 0x00ba68b0
const char* __stdcall FUN_00ba68b0(int) { return "starmanager -dump <stars|home|current|empires|status> -test -history"; }

extern float g_1465e88;   // 0x1465e88
extern float g_1465e8c;   // 0x1465e8c
extern float g_1465e90;   // 0x1465e90
extern float g_156c490;   // 0x156c490
extern float g_156c494;   // 0x156c494
extern float g_156c498;   // 0x156c498
extern float g_156c49c;   // 0x156c49c
struct OrbitRange_ba68f0 {
    float mMin, mMax;
    OrbitRange_ba68f0() {}
    OrbitRange_ba68f0(float lo, float hi) : mMin(lo), mMax(hi) {}
    OrbitRange_ba68f0& operator=(const OrbitRange_ba68f0& r) { mMin = r.mMin; mMax = r.mMax; return *this; }

};
template <class T> static inline const T& Max_ba68f0(const T& a, const T& b) { return (b < a) ? a : b; }
static inline float RoundToTwenty_ba68f0(float v) { return (float)SseRoundToInt(v * 0.05f) * g_1465e90; }
// @ 0x00ba68f0
OrbitRange_ba68f0 FUN_00ba68f0(int mode, int kind, float scale)
{
    OrbitRange_ba68f0 range;
    switch (kind) {
    case 0:
        range = mode == 6 ? OrbitRange_ba68f0(Max_ba68f0(g_1465e88, RoundToTwenty_ba68f0(g_156c498)), g_1465e8c) : OrbitRange_ba68f0(Max_ba68f0(g_1465e88, RoundToTwenty_ba68f0(g_156c490 + 19.0f)), g_1465e8c);
        break;
    case 1:
    case 3:
        range = mode == 6 ? OrbitRange_ba68f0(g_156c498, g_156c49c) : OrbitRange_ba68f0(g_156c490 + scale, g_156c49c);
        break;
    case 2:
        range = OrbitRange_ba68f0(g_156c494, g_156c498);
        break;
    default:
        range = OrbitRange_ba68f0(g_156c490 + scale, g_156c49c);
        break;
    }
    return range;
}

__forceinline void StarManager() { SP::StarManager(); }  // 0x00b3d2a0
} // namespace ba6750

extern const float g_13ef54c;
long double FUN_010434c0(float*, float*);  // SPSpaceUtilities.cpp

namespace ba6750 {
struct C_005c65e0_s00ba6bb0 { float* FUN_005c65e0(); };
struct C_00bb9ae0_s00ba6bb0 { int FUN_00bb9ae0(); };
struct C_00bb9c60_s00ba6bb0 { int FUN_00bb9c60(); };
// @ 0x00ba6bb0
bool FUN_00ba6bb0(float* pos, GameObj* obj, unsigned* crit, float* out)
{
    int t1029, t1030, t1035, t1036;
    bool t1061;
    if (((int)(*(int*)(char*)crit & ((int)((1) << (((int)(((int)((::C_00801920*)obj)->Get()) & 31))))))) != 0) {
        if (((int)(*(int*)((char*)crit + 4) & ((int)((1) << (((int)(((int)((C_00bb9ae0_s00ba6bb0*)obj)->FUN_00bb9ae0()) & 31))))))) != 0) {
            if (((unsigned char)(*(unsigned char*)((char*)crit + 8) & 1)) != 0) {
                SP::StarManager();
                if (*(unsigned char*)((char*)obj + 172) != 0) {
                    t1061 = false;
                    return t1061;
                }
                if ((unsigned char)((int)((C_00bb9c60_s00ba6bb0*)(int)obj)->FUN_00bb9c60()) != (unsigned char)0) {
                    t1061 = false;
                    return t1061;
                }
            }
            if (!(((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)crit + 8)))) >> 1))) & (unsigned char)1)) != (unsigned char)0 && (t1029 = (int)obj, t1030 = (int)((SP::cStarRecord*)t1029)->HasRare(), (unsigned char)t1030 == (unsigned char)0))) {
                if (!(((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)crit + 8)))) >> 2))) & (unsigned char)1)) != (unsigned char)0 && (t1035 = (int)obj, t1036 = (int)((cStarRecord_s00bb_9af0*)t1035)->TestFlag(131072), (unsigned char)t1036 == (unsigned char)0))) {
                    const float minDistance = *reinterpret_cast<float*>(&crit[3]);
                    const float minSquared = minDistance >= 0.0f ? minDistance * minDistance : -1.0f;
                    float maxDistance = *reinterpret_cast<float*>(&crit[4]);
                    if (!(maxDistance > 0.0f))
                        maxDistance = g_13ef54c * g_156c638;
                    const float maxSquared = maxDistance * maxDistance;
                    const float distanceSquared = ::FUN_010434c0(reinterpret_cast<C_005c65e0_s00ba6bb0*>(obj)->FUN_005c65e0(), pos);
                    if (out)
                        *out = distanceSquared;
                    if (!(minSquared >= distanceSquared)) {
                        if (!(distanceSquared >= maxSquared)) {
                            return true;
                        }
                    }
                }
            }
        }
    }
    t1061 = false;
    return t1061;
}

} // namespace ba6750

// @ 0x00ba6800
void FUN_00ba6800(void* base, int lo, int hi, int a4, int a5, int a6, char (__cdecl *cmp)(void*, void*))
{
    int parent = (hi - 1) >> 1;
    if (hi > lo) {
        for (;;) {
            int node = (int)base + (parent + parent * 2) * 4;
            int less = ((int (__cdecl*)(unsigned int, unsigned int))cmp)(node, (unsigned int)&a4);
            if ((unsigned char)less != 0) {
                int cur = (int)base + (hi + hi * 2) * 4;
                *(volatile int*)cur = *(int*)node;
                int second = *(int*)((char*)node + 4);
                hi = parent;
                int above = parent - 1;
                *(volatile int*)((char*)cur + 4) = second;
                parent = above >> 1;
                *(volatile int*)((char*)cur + 8) = *(int*)((char*)node + 8);
                if (hi > lo) {
                    continue;
                }
            }
            break;
        }
    }
    int value = a4;
    int dst = (int)base + (hi + hi * 2) * 4;
    *(volatile int*)dst = value;
    *(volatile int*)((char*)dst + 4) = a5;
    *(volatile int*)((char*)dst + 8) = a6;
}

// @ 0x00ba6880
StarSearchCriteria::StarSearchCriteria()
{
  float range = g_13eb1bc;
  StarSearchCriteria* p = this;
  StarSearchCriteria*& first = p;           // one use through a reference alias: matches retail's register choice
  first->m0 = 0x1fff;
  p->m4 = 0x3f;
  int none = 0;
  p->m8 = none;
  p->mC = range;
  p->m10 = range;
  p->m14 = range;
  p->m18 = none;
}

// @ 0x00ba6a40
// eastl::bitset<32> and its bit reference.
struct Bitset32 {
  struct reference {
    unsigned* mpBitWord;
    unsigned  mnBitIndex;
    reference(unsigned* p, unsigned i) : mpBitWord(p), mnBitIndex(i) {}
    reference& operator=(bool value) {
      if (value) *mpBitWord |= 1u << (mnBitIndex & 31);
      else       *mpBitWord &= ~(1u << (mnBitIndex & 31));
      return *this;
    }
  };
  unsigned mWord[1];
  reference operator[](unsigned i) { return reference(&mWord[0], i); }
};

static __forceinline int StarFlagFor(int kind)
{
    switch (kind) {
    case 1:  return 3;
    case 2:  return 4;
    case 3:  return 5;
    case 0:  return 2;
    default: return 2;
    }
}

void FUN_00ba6a40(unsigned which, unsigned* bits)
{
  *bits &= 0xffffffbc;
  for (int i = 0; i <= 3; ++i)
    (*(Bitset32*)bits)[StarFlagFor(i)] = i == which;
}

// 0x00ba6ab0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ba6ab0/s00ba6ab0.cpp
int FUN_00ba6ab0(unsigned* flags)
{
  unsigned f = *flags;
  int n = (f & 1) != 0;
  if ((f >> 1) & 1) n++;
  if ((f >> 2) & 1) n++;
  if ((f >> 3) & 1) n++;
  int pick = (n > 1) ? (int)((EA::Random::RandomLinearCongruential*)0x1601760)->RandomUint32Uniform((unsigned)n) : 0;
  f = *flags;
  if (f & 1) { if (pick == 0) return 0; --pick; }
  if (f & 2) { if (pick == 0) return 1; --pick; }
  if (f & 4) { if (pick == 0) return 2; --pick; }
  return (f & 8) ? 3 : 0;
}

// @ 0x00ba6cf0
void BannerList::FUN_00ba6cf0()
{
    int t1002 = (int)this;
    int t1011 = (*(int*)((char*)t1002 + 204) - *(int*)((char*)t1002 + 200)) / 20;
    if (t1011 > 0) {
        int t1015 = 0;
        int v_l8 = t1011;
        for (;;) {
            int t1019 = *(int*)((char*)t1002 + 200) + t1015;
            int t1020 = (*(int*)((char*)t1019 + 4) - *(int*)t1019) >> 2;
            int t1021 = 0;
            if (t1020 > 0) {
                do {
                    ((n00bb9950::cStarRecord*)*(int*)((char*)*(int*)t1019 + t1021*4))->SetFlags(65584, false);
                    t1021 = t1021 + 1;
                } while (t1021 < t1020);
            }
            t1015 = t1015 + 20;
            v_l8 = (int)(v_l8 - 1);
            if (v_l8 == 0) {
                break;
            }
            t1002 = t1002;
        }
    }
}

// 0x00ba6d80: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ba6d80/s00ba6d80.cpp
int FUN_00ba6d80(BannerList* self, unsigned id)
{
  if (id == 0) return *(int*)&self->m14C;
  if (id == 0xffffffff) return 0;
  void** inner = (void**)self->mC8;
  void* row = inner[(id >> 0xc) * 5];
  return *(int*)((char*)row + (id & 0xfff) * 4);
}

// @ 0x00ba6e00
bool BannerList::Match(void* arg)
{
  if (mb64 != 0) return true;
  if (gBannerListMatchActive != 0) return true;
  int cnt = (int)((char*)mE0 - (char*)mDC) >> 2;
  gBannerListMatchActive = 1;
  bool all = true;
  for (unsigned i = 0; i < (unsigned)cnt; ++i) {
    void** elems = mDC;
    GameObj* e = (GameObj*)elems[i];
    bool m = e->Match(arg);
    if (!m || !all) all = false;
    else all = true;
  }
  gBannerListMatchActive = 0;
  return all;
}

struct C_005c65e0_s00ba6e80 { int FUN_005c65e0(); };
// The star manager; GetStarRecords (0x00bb1080) in _at_00bb0000.cpp calls this on it.
namespace n00bb0ca0 { struct StarGrid { int FUN_00ba6e80(int* stars, void* pos, float maxDistanceSquared, int maxGroups); }; }
// @ 0x00ba6e80
int n00bb0ca0::StarGrid::FUN_00ba6e80(int* stars, void* pos, float maxDistanceSquared, int maxGroups)
{
    int t1008 = (*(int*)((char*)stars + 4) - *(int*)(char*)stars) >> 2;
    int t1009 = (int)((int(__cdecl*)(unsigned int, unsigned int, unsigned int, float))&FUN_00ba6b40)((unsigned int)stars, 0, (unsigned int)pos, (float)((float)maxDistanceSquared));
    int t1012 = t1009;
    int t19 = t1012;
    int t18 = 1;
    do {
        if ((int)maxGroups != 0) {
            if ((int)maxGroups <= 1) {
                break;
            }
        }
        int t1015 = 0;
        if (t1008 > 0) {
            for (;;) {
                if (t1015 < t1012) {
                    if (t1015 == t19) {
                        t18 = t18 + 1;
                        if ((int)maxGroups != 0) {
                            if (t18 > (int)maxGroups) {
                                break;
                            }
                        }
                        t19 = t1012;
                    }
                    int t1017 = *(int*)((char*)*(int*)(char*)stars + t1015*4);
                    int t1018 = (int)((C_005c65e0_s00ba6e80*)t1017)->FUN_005c65e0();
                    int t1021 = (int)((int(__cdecl*)(unsigned int, unsigned int, unsigned int, float))&FUN_00ba6b40)((unsigned int)stars, (unsigned int)t1012, (unsigned int)t1018, (float)((float)maxDistanceSquared));
                    t1012 = t1021;
                    t1015 = t1015 + 1;
                    if (t1015 < t1008) {
                        continue;
                    }
                }
                break;
            }
        }
    } while (0);
    return t1012;
}

// @ 0x00ba6f20
// Called on the star manager with a star.  Black holes are linked in groups: this gives the next one in the star's group, or
// the group's first after its last, so where a wormhole leads.  Any other kind of star gives 0.
int BannerList::FindNext(GameObj* obj)
{
    if (obj->GetStarType() == SP::kTypeBlackHole) {
        GameObj**& items = mpItems;
        GameObj** end = mpItemsEnd;
        GameObj** p = items;
        while (p != end && *p != obj)
            ++p;
        int idx = int(p - items);
        if (!((cStarRecord_s00bb_9af0*)obj)->TestFlag(0x400) && ((cStarRecord_s00bb_9af0*)items[--idx])->TestFlag(0x400)) {
            while (--idx >= 0 && ((cStarRecord_s00bb_9af0*)items[idx])->TestFlag(0x400)) {}
            ++idx;
        } else {
            ++idx;
        }
        return (int)items[idx];
    }
    return 0;
}

// @ 0x00ba7050
void GMStub::M50(int a, int b)
{
  if ((void*)SP::GetCurrentGameMode() == &g_1654c05) {
    void* o = *(void**)((char*)this + 0x204);
    int* vt = *(int**)o;
    ((void(__thiscall*)(void*, int, int))vt[3])(o, a, b);
  }
}

// @ 0x00ba7080
void GMStub::M80(int a, int b)
{
  EmpireStub* o = (EmpireStub*)SP::GetPlayerEmpire();
  o->Prep();
  void* q = *(void**)((char*)this + 0x204);
  int* vt = *(int**)q;
  ((void(__thiscall*)(void*, int, int))vt[4])(q, a, b);
}

// @ 0x00ba70d0
void Vec50Obj::Erase(int value)
{
  int* p = m50;
  int* end = m54;
  while (p != end) {
    if (*p == value) {
      *p = end[-1];
      m54 -= 1;
      return;
    }
    ++p;
  }
}

// @ 0x00ba7100
void __stdcall FUN_00ba7100(float* pos, int* outx, int* outy)
{
  float s = 64.0f / g_156c638;
  int x = SseRoundToInt(pos[0] * s) + 0x20;
  int y = SseRoundToInt(pos[1] * s) + 0x20;
  {
    int zero = 0;
    int* px = (x < 0x3f) ? &x : (int*)&g_1459c40;
    *outx = *(*px > 0 ? px : &zero);
  }
  int zero = 0;
  int* py = (y < 0x3f) ? &y : (int*)&g_1459c40;
  *outy = *(*py > 0 ? py : &zero);
}

// 0x00ba7220: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ba7220/s00ba7220.cpp
void FUN_00ba7220(StarManagerCore* self, int* key)
{
  char* grp = (char*)self->mC8;
  char* end = (char*)self->mCC;
  if (grp == end) return;
  do {
    int* p = *(int**)grp;
    int* e = *(int**)(grp + 4);
    if (p != e) {
      do {
        int obj = *p;
        if (*(int*)(obj + 0x74) == key[0] &&
            *(int*)(obj + 0x78) == key[1] &&
            *(int*)(obj + 0x7c) == key[2]) {
          ((GameObj*)obj)->OnBan();
        }
        ++p;
      } while (p != e);
    }
    grp += 0x14;
  } while (grp != end);
}

struct ISerializer_72c0 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void EndBlock();                      // +0x1c
  virtual EA::ResourceMan::Record* GetStream();   // +0x20
  virtual void s9(); virtual void s10();
  virtual void WriteInt(int v);                 // +0x2c
};
static inline void WriteCount_72c0(EA::IO::IStream* w, uint32_t count)
{
  EA::IO::WriteUint32(w, &count, 1, 0);
}
// @ 0x00ba72c0
void* FUN_00ba72c0(void* writer, int* vec)
{
  ISerializer_72c0* ser = (ISerializer_72c0*)writer;
  int n = (vec[1] - vec[0]) >> 2;
  WriteCount_72c0(ser->GetStream()->GetStream(), n);
  for (int i = 0; i < n; ++i)
    ser->WriteInt(((int*)vec[0])[i]);
  return writer;
}

// Declarations the functions below use (from s00ba6750.cpp).
namespace port_00ba7320 {
}

namespace port_00ba7320 {
typedef signed int         i32;
}

namespace port_00ba7320 {
#define MOPS(p) ((EA::Random::RandomLinearCongruential*)(p))
}

namespace port_00ba7320 {
// callees invoked with ecx == an object pointer
}

namespace port_00ba7320 {
// @ 0x00ba7320
i32 FUN_00ba7320(int* v)
{
    double sum = 0.0;
    int* p = (int*)v[0];
    int* end = (int*)v[1];
    if (p != end)
    {
        do
        {
            sum += *p;
            p++;
        } while (p != end);

        if (0.0 < sum)
        {
            double r = MOPS((void*)&SP::sMathRandom)->RandomDoubleUniform() * sum;
            if (r < sum)
            {
                double acc = 0.0;
                i32 i = 0;
                for (int* q = (int*)v[0]; q != (int*)v[1]; q++)
                {
                    acc += *q;
                    if (r < acc)
                        return i;
                    i++;
                }
            }
            return (((i32)v[1] - (i32)v[0]) >> 2) - 1;
        }
    }
    return ((i32)v[1] - (i32)v[0]) >> 2;
}
}

// @ 0x00ba73b0
void FUN_00ba73b0(void* writer, int* vec)
{
  ISerializer_72c0* ser = (ISerializer_72c0*)writer;
  int n = (vec[1] - vec[0]) / 0x14;
  WriteCount_72c0(ser->GetStream()->GetStream(), n);
  char* p = (char*)vec[0];
  char* e = (char*)vec[1];
  for (; p != e; p += 0x14) FUN_00ba72c0(writer, (int*)p);
  ser->EndBlock();
}

// @ 0x00ba7450
char FUN_00ba7450(int arg, char* node)
{
  char* e = node + 4;
  for (char* n = *(char**)(node + 8); n != e; n = (char*)RBTreeIncrement((RBNode *)n)) {
    void* o = *(void**)(n + 0x14);
    if (o) ((void(__thiscall*)(void*, int))(*(int**)o)[7])(o, arg);
  }
  return 1;
}

// @ 0x00ba7490
void FUN_00ba7490(void* writer, int* vec)
{
  ISerializer_72c0* ser = (ISerializer_72c0*)writer;
  int n = (vec[1] - vec[0]) >> 4;
  WriteCount_72c0(ser->GetStream()->GetStream(), n);
  char* p = (char*)vec[0];
  char* e = (char*)vec[1];
  for (; p != e; p += 0x10)
    WriteBlob32(ser->GetStream()->GetStream(), *(const eastl::string8*)p);
  ser->EndBlock();
}

// @ 0x00ba7510
void FUN_00ba7510(void* writer, int* vec)
{
  ISerializer_72c0* ser = (ISerializer_72c0*)writer;
  int n = (vec[1] - vec[0]) >> 4;
  WriteCount_72c0(ser->GetStream()->GetStream(), n);
  char* p = (char*)vec[0];
  char* e = (char*)vec[1];
  for (; p != e; p += 0x10)
    WriteBlob16(ser->GetStream()->GetStream(), *(const eastl::string16*)p);
  ser->EndBlock();
}

struct R_s00ba7590 {
    static int __cdecl FUN_00921580(...);
    static void __cdecl FUN_0093aa70(...);
};
struct il2c_vc0_s00ba7590 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00ba7590 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00ba7590 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00ba7590 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00ba7590 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc5_s00ba7590 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc6_s00ba7590 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc7_s00ba7590 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc8_s00ba7590 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
// @ 0x00ba7590
void FUN_00ba7590(SP::cIObjectDatabaseOStream* writer, char* node)
{
    int x8;
    int t1007, t1009, t1013, t1015, t1022, t1027, t1032, t1034, t1050, t1053, t1055, t1057, t1066, t1070, t1076;
    t1007 = *(int*)((char*)node + 20);
    t1009 = (int)((il2c_vc0_s00ba7590*)(int)writer)->s8();
    t1013 = t1009;
    il2c_vc1_s00ba7590* __restrict rq1 = (il2c_vc1_s00ba7590*)t1009;
    *(int*)&(x8) = t1007;
    t1015 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1015, (unsigned int const *)((int)&x8), 1, 0);
    t1022 = *(int*)((char*)(((int)((int)node + 4))) + 4);
    if (t1022 != ((int)((int)node + 4))) {
        do {
            t1027 = (int)((il2c_vc2_s00ba7590*)(int)writer)->s8();
            il2c_vc3_s00ba7590* __restrict rq2 = (il2c_vc3_s00ba7590*)t1027;
            *(int*)&(x8) = *(int*)((char*)t1022 + 16);
            t1032 = t1027;
            t1034 = (int)rq2->s6();
            EA::IO::WriteUint32((EA::IO::IStream *)t1034, (unsigned int const *)((int)&x8), 1, 0);
            ((il2c_vc4_s00ba7590*)(int)writer)->s7();
            t1050 = (int)((il2c_vc5_s00ba7590*)(int)writer)->s8();
            t1053 = *(int*)((char*)t1022 + 20);
            il2c_vc6_s00ba7590* __restrict rq3 = (il2c_vc6_s00ba7590*)t1050;
            *(int*)&(x8) = t1053;
            t1055 = t1050;
            t1057 = (int)rq3->s6();
            EA::IO::WriteUint32((EA::IO::IStream *)t1057, (unsigned int const *)((int)&x8), 1, 0);
            t1066 = (int)writer;
            ((il2c_vc7_s00ba7590*)t1066)->s7();
            t1070 = (int)R_s00ba7590::FUN_00921580((unsigned int)t1022);
            t1022 = t1070;
        } while (t1022 != ((int)((int)node + 4)));
    }
    t1076 = (int)writer;
    ((il2c_vc8_s00ba7590*)t1076)->s7();
    return;
}

// an intrusive pointer to a RefObj, ordered by the key at +0x28
struct Ref_ba7720 {
    RefObj* mpObject;
    Ref_ba7720(const Ref_ba7720& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_ba7720() { if (mpObject) mpObject->Release(); }
    Ref_ba7720& operator=(const Ref_ba7720& x) { return operator=(x.mpObject); }
    Ref_ba7720& operator=(RefObj* pObject) {
        if (pObject != mpObject) {
            RefObj* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    RefObj* operator->() const { return mpObject; }
};
struct KeyLess_ba7720 {
    bool operator()(const Ref_ba7720& a, const Ref_ba7720& b) const { return a->m28 < b->m28; }
};
// @ 0x00ba7720
void FUN_00ba7720(Ref_ba7720* first, Ref_ba7720* last)
{
    // eastl::insertion_sort_simple (unguarded)
    KeyLess_ba7720 compare;
    for (Ref_ba7720* current = first; current != last; ++current) {
        Ref_ba7720* end = current;
        Ref_ba7720* prev = current;
        const Ref_ba7720 temp(*current);
        for (--prev; compare(temp, *prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }
}


// @ 0x00ba77e0
void InsertionSortC(InsertElem0C* first, InsertElem0C* last, bool (*compare)(const InsertElem0C*, const InsertElem0C*))
{
    if (first == last)
        return;
    for (InsertElem0C* iNext = first + 1; iNext != last; ++iNext) {
        InsertElem0C temp = *iNext;
        InsertElem0C* p = iNext;
        while (p != first) {
            InsertElem0C* prev = p - 1;
            if (!compare(&temp, prev))
                break;
            *p = *prev;
            p = p - 1;
        }
        *p = temp;
    }
}

// @ 0x00ba7880
void InsertionSortSimpleC(InsertElem0C* first, InsertElem0C* last, bool (*compare)(const InsertElem0C*, const InsertElem0C*))
{
    // eastl::insertion_sort_simple (unguarded)
    for (InsertElem0C* current = first; current != last; ++current) {
        InsertElem0C* end = current;
        InsertElem0C* prev = current;
        const InsertElem0C temp(*current);
        for (--prev; compare(&temp, prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }
}


// @ 0x00ba7920
Elem16* UninitMove16(Elem16* first, Elem16* last, Elem16* dst)
{
    if (first != last) {
        do {
            if (dst != 0) {
                dst->a = first->a;
                dst->b = first->b;
                dst->c = first->c;
                dst->d = first->d;
            }
            ++first;
            ++dst;
        } while (first != last);
    }
    return dst;
}

// @ 0x00ba7960
InsertElem0C* CopyVec3Range(InsertElem0C* first, InsertElem0C* last, InsertElem0C* dst)
{    while (first != last) {
        if (dst != 0) {
            dst->x = first->x;
            dst->y = first->y;
            dst->z = first->z;
        }
        ++dst;
        ++first;
    }
    return dst;}

// @ 0x00ba79a0
void RefAdjustHeap(RefObj** first, int topPosition, int heapSize, int position, RefPtr value, RefHeapCompare comp)
{    int childPosition = (2 * position) + 2;
    while (childPosition < heapSize) {
        RefObj* left = *(first + childPosition - 1);
        RefObj* right = *(first + childPosition);
        if (right->m28 < left->m28)
            --childPosition;
        RefObj* old = *(first + position);
        RefObj* moved = *(first + childPosition);
        if (moved != old) {
            if (moved)
                moved->AddRef();
            *(first + position) = moved;
            if (old)
                old->Release();
        }
        position = childPosition;
        childPosition = (2 * childPosition) + 2;
    }
    if (childPosition == heapSize) {
        RefObj* old = *(first + position);
        RefObj* moved = *(first + childPosition - 1);
        if (moved != old) {
            if (moved)
                moved->AddRef();
            *(first + position) = moved;
            if (old)
                old->Release();
        }
        position = childPosition - 1;
    }
    ((void(__cdecl*)(RefObj**, int, int, RefPtr, RefHeapCompare))ba6750::FUN_00ba6750)(first, topPosition, position, value, comp);}

// @ 0x00ba7a80
void ElemCAdjustHeap(InsertElem0C* first, uint topPosition, int heapSize, int position, InsertElem0C value, bool (*compare)(const InsertElem0C*, const InsertElem0C*))
{
    int iVar6;
    for (;;) {
        iVar6 = position * 2 + 2;
        if (iVar6 >= heapSize)
            break;
        if (compare(&first[iVar6], &first[iVar6 - 1]))
            --iVar6;
        first[position] = first[iVar6];
        position = iVar6;
    }
    if (iVar6 == heapSize) {
        first[position] = first[iVar6 - 1];
        position = iVar6 - 1;
    }
    ElemCPromoteHeapHelper(first, topPosition, (uint)position, value, compare);
}

// @ 0x00ba7bd0
HashTableCtl* HashTableCtl::Reset()
{
    m00 = 0x7f;
    _ReadWriteBarrier();
    m04 = 0x3f;
    m08 = 0x3f;
    m0c = 0;
    m0d = 0;
    m0e = 0;
    m0f = 1;
    _ReadWriteBarrier();
    m10 = 0xf;
    m14 = 0xf;
    m18 = 0;
    m1c = 0;
    m20 = 0;
    m24 = 0;
    m28 = 0;
    m34 = 0;
    m38 = 0;
    m3c = 0;
    _ReadWriteBarrier();
    m18 |= 7;
    m1c |= 3;
    return this;
}

struct R_s00ba7c20 {
    static unsigned char g_013f09b4[];
    static int __cdecl FUN_00f473a0(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00b1b104(...);
struct il2c_vc0_s00ba7c20 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00ba7c20 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int, int, int, int, int, int);
};
struct il2c_vc2_s00ba7c20 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3_s00ba7c20 {
    virtual void s0();
    virtual void s1(int, int, int, int, int, int);
};
struct il2c_vc4_s00ba7c20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(int, int, int);
};
struct il2c_vc5_s00ba7c20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int);
};
struct il2c_vc6_s00ba7c20 {
    virtual void s0();
    virtual int s1();
};
extern "C" unsigned char g_0156c5f4[];
struct C_00b8dde0_s00ba7c20 { int FUN_00b8dde0(unsigned int, unsigned int); };
// @ 0x00ba7c20
__declspec(noinline) void LoadAndRegisterPropertyList(void* self, uint param2)
{
    int v_l12[3];
    int t1037;
    int v_l24[3];
    int t1003 = 0;
    int v_l28 = t1003;
    (v_l12[0]) = (int)param2;
    (v_l12[1]) = 912954125;
    (v_l12[2]) = (int)(*(int*)g_0156c5f4);
    int t1009 = (int)SP::ResourceManager();
    if (v_l28 != t1003) {
        il2c_vc0_s00ba7c20* __restrict rq1 = (il2c_vc0_s00ba7c20*)v_l28;
        v_l28 = t1003;
        _ReadWriteBarrier();
        rq1->s1();
    }
    int t1020 = (int)((il2c_vc1_s00ba7c20*)t1009)->s3(((int)&v_l12), ((int)&v_l28), t1003, t1003, t1003, t1003);
    if (v_l28 != t1003) {
        t1020 = (int)((il2c_vc2_s00ba7c20*)v_l28)->s3((int)((-415082678)));
        if (t1020 != t1003) {
            int t1030 = (int)operator new[](56, (char const *)((int)R_s00ba7c20::g_013f09b4), (int)t1003, (unsigned int)t1003, (char const *)t1003, (int)t1003);
            if (t1030 != t1003) {
                t1037 = ((int)(int)&((SP::cPropertyList*)t1030)->SP::cPropertyList::cPropertyList());
            } else {
                t1037 = 0;
            }
            (v_l24[0]) = t1003;
            (v_l24[1]) = t1003;
            (v_l24[2]) = t1003;
            ((il2c_vc3_s00ba7c20*)(int)IDGenerator_0067de60())->s1(((int)&v_l24), (int)((int)&FUN_00b1b104), 132, t1003, 160, t1003);
            ((il2c_vc4_s00ba7c20*)(int)SP::PropertyManager())->s13(t1037, (v_l24[0]), (v_l24[2]));
            int t1060 = t1020 + 24;
            ((cPropertyManagerOps*)((int)SP::PropertyManager()))->ApplyParentProperty((SP::cPropertyList *)t1060);
            ((il2c_vc5_s00ba7c20*)t1037)->s11(t1060);
            ((SP::cPropertyList*)t1037)->SetParent((SP::cPropertyList *)((unsigned int)*(int*)((char*)t1020 + 72)));
            t1020 = (int)((C_00b8dde0_s00ba7c20*)self)->FUN_00b8dde0((unsigned int)&v_l24, t1003);
        }
        if (v_l28 != t1003) {
            t1020 = (int)((il2c_vc6_s00ba7c20*)v_l28)->s1();
        }
    }
}

// @ 0x00ba7d60
void StarManagerTreeWalk()
{
    char* sm = (char*)StarManager();
    char* tree = sm + 0x150;
    for (RBNode* n = *(RBNode**)(tree + 8);
         n != (RBNode*)(tree + 4);
         n = RBTreeIncrement(n)) {
    }
}

struct CheatA_s00ba7dc0 { virtual int s0(); };
struct CheatB_s00ba7dc0 { virtual void s0(); virtual void s1(); };
// @ 0x00ba7dc0
void __fastcall ModelWorldCheatExecute(char* self)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1025;
    int t1029;
    int t1033;
    int t1036;
    int t1037;
    int t1040;
    int t1041;
    int t1045;
    unsigned char t13;
    unsigned char v_l5;
    int t1046;
    int v_l4;
    int t1047;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t17;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1062;
    int t1066;
    int t1067;
    int t1070;
    int t1074;
    int t1076;
    int t1077;
    int t1078;
    int t1079;
    int t1080;
    int t1081;
    int t1082;
    int t1083;
    int t1084;
    int t1085;
    int t31;
    int t1086;
    int t1087;
    int t1088;
    int t1089;
    int t1093;
    int t1094;
    int t1095;
    int t1096;
    int t1097;
    int t1098;
    int t1099;
    int t1100;
    int t1101;
    int t1102;
    int t38;
    int t1103;
    int t1104;
    int t1105;
    int t1106;
    int t1110;
    int t1113;
    int t1114;
    int t1117;
    int t1118;
    int t1122;
    int t1129;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 84));
    t1006 = (int)(t1005 - (int)*(int*)((char*)(t1004) + 80));
    t1007 = (int)((int)0);
    t1008 = (int)(t1006 >> (int)2);
    if ((unsigned int)(t1008) > (unsigned int)0) {
        do {
            t1009 = (int)(*(int*)((char*)(t1004) + 80));
            t1010 = (int)(*(int*)((char*)(t1009) + (t1007)*4));
            ((VPlanet*)t1010)->FUN_00c71910();
            t1007 = (int)(t1007 + (int)1);
        } while ((unsigned int)(t1007) < (unsigned int)(t1008));
    }
    t1014 = (int)(*(int*)((char*)(t1004) + 64));
    t1015 = (int)(t1014 - (int)*(int*)((char*)(t1004) + 60));
    t1016 = (int)((int)0);
    t1017 = (int)(t1015 >> (int)2);
    if (t1017 > (int)0) {
        do {
            t1018 = (int)(*(int*)((char*)(t1004) + 60));
            t1019 = (int)(*(int*)((char*)(t1018) + (t1016)*4));
            ((Obj48*)t1019)->sub_b7d0();
            t1016 = (int)(t1016 + (int)1);
        } while (t1016 < t1017);
    }
    t1023 = (int)(*(int*)((char*)(t1004) + 344));
    if (t1023 != ((int)(t1004 + (int)340))) {
        do {
            t1025 = (int)(*(int*)((char*)(t1023) + 20));
            ((SP::cEmpire_s00c3_2980*)t1025)->RefreshName_33580();
            t1029 = (int)RBTreeIncrement((RBNode*)t1023);
            t1023 = (int)(t1029);
        } while (t1023 != ((int)(t1004 + (int)340)));
    }
    t1033 = (int)SP::NounManager();
    t1036 = (int)(t1033);
    t1037 = (int)(int)((SP::cTerrainEditor*)t1036)->GetCurrentTerrainSphere();
    t1040 = (int)(t1004);
    t1041 = (int)(t1037);
    ((BannerList*)t1040)->FUN_00ba6cf0();
    t1045 = (int)(*(int*)((char*)(t1041) + 4488));
    t13 = (unsigned char)((unsigned int)((int)g_0168964c) < (unsigned int)((int)2162703));
    v_l5 = (unsigned char)(t13);
    t1046 = (int)(t1045 - (int)*(int*)((char*)(t1041) + 4484));
    v_l4 = (int)((int)0);
    t1047 = (int)(t1046 >> (int)2);
    if ((unsigned int)(t1047) > (unsigned int)0) {
        do {
            t1048 = (int)(*(int*)((char*)(t1041) + 4484));
            t1049 = (int)(v_l4);
            t1050 = (int)(*(int*)((char*)(t1048) + (t1049)*4));
            if (t1050 == (int)0) {
                t1051 = (int)(*(int*)((char*)(t1004) + 332));
            } else if (t1050 == (int)(-1)) {
                t1051 = (int)((int)0);
            } else {
                t1052 = (int)(*(int*)((char*)(t1004) + 200));
                t1053 = (int)(t1050);
                t1054 = (int)((unsigned int)(t1053) >> (int)12);
                t17 = (int)(t1054 * (int)4);
                t1055 = (int)(t1054 + t17);
                t1056 = (int)(*(int*)((char*)(t1052) + (t1055)*4));
                t1057 = (int)(t1050 & (int)4095);
                t1051 = (int)(*(int*)((char*)(t1056) + (t1057)*4));
            }
            t1058 = (int)(t1051);
            ((cPlayerInner_s00bb_9bb0*)t1058)->FUN_00bb9bb0(true);
            t1062 = (int)(t1051);
            ((cPlayerInner_s00bb_9be0*)t1062)->SetPlanetsDirty(true);
            if (v_l5 != (unsigned char)0) {
                t1066 = (int)(t1051);
                t1067 = (int)((::C_00801920*)t1066)->Get();
                if (t1067 == (int)2) {
                    t1070 = (int)(t1041);
                    ((cPlayer*)t1070)->FUN_00c7a160((cPlayerInner*)t1051);
                }
            }
            t1074 = (int)(v_l4);
            v_l4 = (int)(((int)(t1074 + (int)1)));
        } while ((unsigned int)(((int)(t1074 + (int)1))) < (unsigned int)(t1047));
    }
    t1076 = (int)(*(int*)((char*)(t1041) + 4508));
    t1077 = (int)(t1076 - (int)*(int*)((char*)(t1041) + 4504));
    t1078 = (int)((int)0);
    t1079 = (int)(t1077 >> (int)2);
    if ((unsigned int)(t1079) > (unsigned int)0) {
        do {
            t1080 = (int)(*(int*)((char*)(t1041) + 4504));
            t1081 = (int)(*(int*)((char*)(t1080) + (t1078)*4));
            if (t1081 == (int)0) {
                t1082 = (int)(*(int*)((char*)(t1004) + 332));
            } else if (t1081 == (int)(-1)) {
                t1082 = (int)((int)0);
            } else {
                t1083 = (int)(*(int*)((char*)(t1004) + 200));
                t1084 = (int)(t1081);
                t1085 = (int)((unsigned int)(t1084) >> (int)12);
                t31 = (int)(t1085 * (int)4);
                t1086 = (int)(t1085 + t31);
                t1087 = (int)(*(int*)((char*)(t1083) + (t1086)*4));
                t1088 = (int)(t1081 & (int)4095);
                t1082 = (int)(*(int*)((char*)(t1087) + (t1088)*4));
            }
            t1089 = (int)(t1082);
            ((cPlayerInner_s00bb_9be0*)t1089)->SetPlanetsDirty(true);
            t1078 = (int)(t1078 + (int)1);
        } while ((unsigned int)(t1078) < (unsigned int)(t1079));
    }
    t1093 = (int)(*(int*)((char*)(t1041) + 4528));
    t1094 = (int)(t1093 - (int)*(int*)((char*)(t1041) + 4524));
    t1095 = (int)((int)0);
    t1096 = (int)(t1094 >> (int)2);
    if ((unsigned int)(t1096) > (unsigned int)0) {
        do {
            t1097 = (int)(*(int*)((char*)(t1041) + 4524));
            t1098 = (int)(*(int*)((char*)(t1097) + (t1095)*4));
            if (t1098 == (int)0) {
                t1099 = (int)(*(int*)((char*)(t1004) + 332));
            } else if (t1098 == (int)(-1)) {
                t1099 = (int)((int)0);
            } else {
                t1100 = (int)(*(int*)((char*)(t1004) + 200));
                t1101 = (int)(t1098);
                t1102 = (int)((unsigned int)(t1101) >> (int)12);
                t38 = (int)(t1102 * (int)4);
                t1103 = (int)(t1102 + t38);
                t1104 = (int)(*(int*)((char*)(t1100) + (t1103)*4));
                t1105 = (int)(t1098 & (int)4095);
                t1099 = (int)(*(int*)((char*)(t1104) + (t1105)*4));
            }
            t1106 = (int)(t1099);
            ((n00bb9950::cStarRecord*)t1106)->SetFlags(65536, true);
            t1095 = (int)(t1095 + (int)1);
        } while ((unsigned int)(t1095) < (unsigned int)(t1096));
    }
    t1110 = (int)SP::GetPlayerEmpire();
    *(int*)((char*)(t1110) + 80) |= (int)64;
    t1113 = (int)(t1110);
    t1114 = (int)(int)cEmpireFUN_00c30c60((void*)t1113);
    t1117 = (int)(*(int*)((char*)(t1004) + 476));
    t1118 = (int)(t1114);
    if (t1118 != t1117) {
        if (t1118 != (int)0) {
            t1122 = (int)(t1118);
            t1114 = (int)((CheatA_s00ba7dc0*)(t1122))->s0();
        }
        *(int*)((char*)(t1004) + 476) = (int)(t1118);
        if (t1117 != (int)0) {
            t1129 = (int)(t1117);
            ((CheatB_s00ba7dc0*)(t1129))->s1();
            return;
        }
    }
    return;
}

// @ 0x00ba8010
void* GetPropertyTriple(void* self, void* out, uint key, void* propId)
{
    (void)self;
    uint a = 0, b = 0, c = 0;
    void* prop = 0;
    void* pm = SP::PropertyManager();
    bool found = ((bool(*)(void*, void*, uint, uint, uint, uint))(*(void***)pm)[0x2c/4])
        (pm, propId, 0xe38475d9, 0, 0, 0);
    (void)found;
    (void)a; (void)b; (void)c;
    *(uint*)out = a;
    *(uint*)((char*)out + 4) = b;
    *(uint*)((char*)out + 8) = c;
    (void)key;
    return out;
}

// @ 0x00ba8160
void TypeTagger::SetIfType(void* typeTag)
{
    if (typeTag == &g_1654c10) {
        RefObj* src = mp14c;
        RefObj* old = mp1dc;
        if (src != old) {
            if (src)
                src->AddRef();
            mp1dc = src;
            if (old)
                old->Release();
        }
    }
}

// @ 0x00ba81b0
void* HashOwner::FindStarByName(void* key)
{
    void** p = mp0c8;
    if (p != mp0cc) {
        do {
            void** e = (void**)*p;
            if (e != (void**)p[1]) {
                do {
                    void* obj = *e;
                    if (LanguageEquals(((LookupObj*)obj)->Hash(), (const wchar_t*)key))
                        return obj;
                    ++e;
                } while (e != (void**)p[1]);
            }
            p += 5;
        } while (p != mp0cc);
    }
    return 0;
}

// @ 0x00ba8220
void TwoArrayOwner::Free()
{
    if (mp34 && *(int*)((char*)mp34 - 4) != 0)
        operator delete[](mp34);
    if (mp20 && *(int*)((char*)mp20 - 4) != 0)
        operator delete[](mp20);
}

// @ 0x00ba8340
void __stdcall DestroyBucketRange(char* first, char* last)
{
    for (; first < last; first += 0x14) {
        void** eEnd = *(void***)(first + 4);
        void** e = *(void***)first;
        for (; e < eEnd; ++e) {
            RefObj* obj = (RefObj*)*e;
            if (obj)
                obj->Release();
        }
        void* mem = *(void**)first;
        if (mem && *(int*)((char*)mem - 4) != 0)
            operator delete[](mem);
    }
}

// @ 0x00ba8550
void ElemCMakeHeap(InsertElem0C* first, InsertElem0C* last, bool (*compare)(const InsertElem0C*, const InsertElem0C*))
{
    int n = (int)((char*)last - (char*)first) / 0xc;
    if (n >= 2) {
        int position = ((n - 2) >> 1) + 1;
        do {
            --position;
            ElemCAdjustHeap(first, (uint)position, n, position, first[position], compare);
        } while (position != 0);
    }
}

struct il2c_bi_ffi_s00ba85c0 { float m0; float m1; int m2; __forceinline il2c_bi_ffi_s00ba85c0(float p0, float p1, int p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_ffi_s00ba85c0(const il2c_bi_ffi_s00ba85c0&); };
typedef void (__cdecl* AdjustHeap_s00ba85c0)(unsigned int, unsigned int, unsigned int, unsigned int, il2c_bi_ffi_s00ba85c0, unsigned int);
// @ 0x00ba85c0
void ElemCSortHeap(InsertElem0C* first, InsertElem0C* last, bool (*compare)(const InsertElem0C*, const InsertElem0C*))
{
    int t1014 = ((int)last - (int)first) / 12;
    if (t1014 > 1) {
        int t1017 = (int)last + (-12);
        int t1018 = 12 - (int)first;
        do {
            float t1020 = *(float*)t1017;
            float t1021 = *(float*)((char*)t1017 + 4);
            int t1022 = *(int*)((char*)t1017 + 8);
            *(int*)t1017 = *(int*)(char*)first;
            *(int*)((char*)t1017 + 4) = *(int*)((char*)first + 4);
            *(int*)((char*)t1017 + 8) = *(int*)((char*)first + 8);
            ((AdjustHeap_s00ba85c0)&ElemCAdjustHeap)((unsigned int)first, (unsigned int)0, (unsigned int)((int)(t1014 - 1)), (unsigned int)0, (il2c_bi_ffi_s00ba85c0((float)t1020, (float)t1021, t1022)), (unsigned int)compare);
            t1017 = t1017 - 12;
            t1014 = (t1018 + t1017) / 12;
        } while (t1014 > 1);
    }
}

struct Vec_s00ba8650 {
    float x, y, z;
    Vec_s00ba8650() {}
    Vec_s00ba8650(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vec_s00ba8650(const Vec_s00ba8650& v) : x(v.x), y(v.y), z(v.z) {}
    Vec_s00ba8650 Cross(Vec_s00ba8650 b) const { return Vec_s00ba8650(y * b.z - z * b.y, z * b.x - x * b.z, x * b.y - y * b.x); }
    Vec_s00ba8650& operator=(const Vec_s00ba8650& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float Dot(const Vec_s00ba8650& b) const { return x * b.x + y * b.y + z * b.z; }
    Vec_s00ba8650 Normalized() const { return *this * (float)(1.0 / sqrt((double)(Dot(*this) + 1e-8f))); }
    Vec_s00ba8650 operator+(const Vec_s00ba8650& b) const { return Vec_s00ba8650(x + b.x, y + b.y, z + b.z); }
    Vec_s00ba8650 operator*(float s) const { return Vec_s00ba8650(x * s, y * s, z * s); }
};
struct Quat_s00ba8650 {
    float x, y, z, w;
    Quat_s00ba8650(const Quat_s00ba8650& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
    Quat_s00ba8650(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
    Quat_s00ba8650(const Vec_s00ba8650& v, float w_) : x(v.x), y(v.y), z(v.z), w(w_) {}
    Quat_s00ba8650& operator=(const Quat_s00ba8650& q) { x = q.x; y = q.y; z = q.z; w = q.w; return *this; }
    static Quat_s00ba8650 AxisAngle(const float& ax, const float& ay, const float& az, float angle)
    {
        float h = angle * 0.5f;
        float s = sinf(h);
        float c = cosf(h);
        return Quat_s00ba8650(ax * s, ay * s, az * s, c);
    }
    static Quat_s00ba8650 AxisAngle(const Vec_s00ba8650& axis, float angle) { return AxisAngle(axis.x, axis.y, axis.z, angle); }
    Quat_s00ba8650 operator*(const Quat_s00ba8650& b) const
    {
        const Vec_s00ba8650 av(x, y, z);
        const Vec_s00ba8650 bv(b.x, b.y, b.z);
        Vec_s00ba8650 v = bv * w + av * b.w + av.Cross(bv);
        return Quat_s00ba8650(v, w * b.w - av.Dot(bv));
    }
};

// @ 0x00ba8650
float* RandomConeDirection(float* out, float spread)
{
    float r = (float)SP::sMathRandom.RandomDoubleUniform();
    float turn = DAT_01689c4c * r;
    float tilt = (float)(SP::sMathRandom.RandomDoubleUniform() * spread);
    Quat_s00ba8650 q = Quat_s00ba8650::AxisAngle(DAT_0156c52c, DAT_0156c530, DAT_0156c534, tilt);
    Quat_s00ba8650 qTurn = Quat_s00ba8650::AxisAngle(DAT_0156c538, DAT_0156c53c, DAT_0156c540, turn);
    q = q * qTurn;
    {
        Vec_s00ba8650 dir;
        float* rr = (float*)FUN_0059aed0(&dir, &DAT_0156c538, &q);
        out[0] = rr[0];
        out[1] = rr[1];
        out[2] = rr[2];
    }
    return out;
}

// @ 0x00ba8830
// Gives the player's star its five planets: the home world, with the terrain, scores and spice of the starter world, a
// barren one, a terrestrial one generated from a fixed id, another barren one and a gas giant.
void cStarManager_s00ba_8830::GenerateStarField(void* starPtr)
{
    StarSystem* const star = (StarSystem*)starPtr;
    if (((cStarRecord_s00bb_9af0*)star)->TestFlag(0x8000))
        star->mPlanetCount = 0;
    if (star->mPlanetCount != 0)
        return;

    ((n00bb9950::cStarRecord*)star)->SetFlags(0x100, false);
    cPlanetNameGenerator_s00ba8830* const names = (cPlanetNameGenerator_s00ba8830*)NameGenerator();
    StarBody* planet = 0;

    ba5650::FUN_00ba61b0((star->mPlanetCount << 24) + star->mKey, (int*)&planet);
    planet->mName = gHomeWorldName.empty() ? names->GetName(kPlanetNames) : gHomeWorldName;
    planet->mFlags = 2;
    planet->mType = SP::kSPTerrestrial3;
    planet->mTechLevel = 1;
    ((SP::cPlanetRecord*)planet)->SetGeneratedTerrainKey(
        (const EA::ResourceMan::Key&)((ModelLibrary_s00ba8830*)this)->GetModelKey(((SP::cStarRecord*)star)->GetStarterWorldID()), false);
    planet->mbHomeWorld = true;
    ba5650::FUN_00ba5f80((int)planet);
    ((SP::cSPSpaceTrading_s0103_c3a0*)SP::SpaceTrading())->ChooseNPCSpices((SP::cPlanetRef_s00b8_dae0*)planet, true);
    ++star->mPlanetCount;
    ReleaseBody(planet);

    ba5650::FUN_00ba61b0((star->mPlanetCount << 24) + star->mKey, (int*)&planet);
    planet->mName = names->GetName(kPlanetNames);
    planet->mFlags = 4;
    planet->mType = SP::kSPBarren;
    planet->mTechLevel = 1;
    ((ba5650::cStarManager*)this)->InitTerraforming((int)planet, (int)star, 0);
    ++star->mPlanetCount;
    ReleaseBody(planet);

    ba5650::FUN_00ba61b0((star->mPlanetCount << 24) + star->mKey, (int*)&planet);
    planet->mName = names->GetName(kPlanetNames);
    planet->mFlags = 0;
    planet->mType = SP::kSPTerrestrial1;
    planet->mTechLevel = 1;
    ((ba5650::cStarManager*)this)->InitTerraforming((int)planet, (int)star, 0);
    ((void (__thiscall*)(void*, int, int, unsigned int))&ba5650::FUN_00ba6310)(this, (int)planet, 0x6334d0ad, 0xaf);
    ++star->mPlanetCount;
    ReleaseBody(planet);

    ba5650::FUN_00ba61b0((star->mPlanetCount << 24) + star->mKey, (int*)&planet);
    planet->mName = names->GetName(kPlanetNames);
    planet->mFlags = 0;
    planet->mType = SP::kSPBarren;
    planet->mTechLevel = 1;
    ((ba5650::cStarManager*)this)->InitTerraforming((int)planet, (int)star, 0);
    ++star->mPlanetCount;
    ReleaseBody(planet);

    ba5650::FUN_00ba61b0((star->mPlanetCount << 24) + star->mKey, (int*)&planet);
    planet->mName = names->GetName(kPlanetNames);
    planet->mFlags = 2;
    planet->mType = SP::kSPGasGiant;
    planet->mTechLevel = 0;
    ((ba5650::cStarManager*)this)->InitTerraforming((int)planet, (int)star, 0);
    ++star->mPlanetCount;
    ReleaseBody(planet);
}

// The orbit record BuildPlanet fills for one planet.
struct PlanetOrbit_s00ba8c40 {
    bool          mbValid;        // +0x00
    Vec_s00ba8650 mNormal;        // +0x04
    float         mDensity;       // +0x10
    Vec_s00ba8650 mPosition;      // +0x14
    float         mPeriod;        // +0x20
};
struct PlanetInfo_s00ba8c40 { char mPad00[0x28]; int mType; };
static __forceinline float GetFloatOr_s00ba8c40(void* props, uint32_t id, float value)
{
    if (props != 0) {
        void* prop;
        if (((GetPropertyFn*)*(void***)props)[9](props, id, &prop) && ((PropertyObject*)prop)->mnType == 0xd)
            value = *((EA::Variant*)prop)->GetFloat();
    }
    return value;
}

static __forceinline double RandomRange_s00ba91b0(double lo, double hi)
{
    double r = SP::sMathRandom.RandomDoubleUniform() * (hi - lo) + lo;
    return r >= hi ? hi : (lo > r ? lo : r);
}
template <typename T> static __forceinline T Clamp_s00ba8c40(T x, T lo, T hi) { return x >= hi ? hi : (lo > x ? lo : x); }
static __forceinline double RandomRange_s00ba8c40(double lo, double hi)
{
    return Clamp_s00ba8c40(SP::sMathRandom.RandomDoubleUniform() * (hi - lo) + lo, lo, hi);
}
// @ 0x00ba8c40
void cStarManager_s00ba_8830::BuildPlanet(void* system, void* out, float p4, float p5, void* p6)
{
    PlanetOrbit_s00ba8c40* const orbit = (PlanetOrbit_s00ba8c40*)out;
    orbit->mbValid = false;

    // Split the requested feature amount between p4 and p5.
    const float feat = p5 - p4;
    if (feat > 0.0f) {
        const float t = (float)RandomRange_s00ba8c40(0.0, feat);
        const float rem = feat - t;
        if (rem > 0.0f)
            p4 += (float)RandomRange_s00ba8c40(0.0, rem);
        p5 = p4 + t;
    }

    // A random plane: a turn about Z and an inclination about X.
    void* const inclinationList = mpProperties;
    const float incl = SseClamp(FUN_010431e0(inclinationList, 0x1960001), 0.0f, 89.0f) * 0.0174532925f;
    const float turn = (float)(SP::sMathRandom.RandomDoubleUniform() * (double)g_RandomTurns);
    const float tilt = (float)RandomRange_s00ba8c40(-incl, incl);
    Vec_s00ba8650 axis;
    {
        Quat_s00ba8650 q = Quat_s00ba8650::AxisAngle(*(const Vec_s00ba8650*)&g_156c52c[0], tilt);
        Quat_s00ba8650 qTurn = Quat_s00ba8650::AxisAngle(*(const Vec_s00ba8650*)&g_156c52c[3], turn);
        // Never read: the compiler drops it, and its symbols put the sums below in retail's operand order.
        const Quat_s00ba8650 qReverse = q * qTurn;
        q = qTurn * q;
        {
            Vec_s00ba8650 up;
            orbit->mNormal = *(const Vec_s00ba8650*)FUN_0059aed0(&up, &g_156c52c[3], &q);
        }
        Vec_s00ba8650 side;
        axis = *(const Vec_s00ba8650*)FUN_0059aed0(&side, &g_156c52c[0], &q);
    }
    void* const densityList = mpProperties;
    orbit->mPosition = axis.Normalized() * p4;

    const float weight = SseClamp(FUN_010431e0(densityList, 0x1960000), 0.0f, 0.99f);
    const float spread = SseClamp((p5 - p4) / (p4 + p5), 0.0f, 0.99f);
    orbit->mDensity = MinOf(weight, spread);

    if (p6 != 0) {
        const uint32_t key = ((const PlanetInfo_s00ba8c40*)p6)->mType == 1 ? 0x1960020u : 0x551979bu;
        const float density = GetFloatOr_s00ba8c40(mpProperties, key, 10.0f);
        orbit->mPeriod = (float)sqrt((double)((p4 * p4 * p4) * (density * density) * 0.001f));
    } else {
        const float mass = GetStarTuning(((C_00801920*)system)->Get());
        const float dm = GetFloatOr_s00ba8c40(mpProperties, 0x1960021, 100.0f) / mass;
        orbit->mPeriod = (float)sqrt((double)((p4 * p4 * p4) * (dm * dm) * 1e-6f));
    }
    ((Brush*)out)->f8450();
}

static __forceinline const float& MaxOf_s00ba91b0(const float& a, const float& b) { return a < b ? b : a; }
struct tVec3_s00ba91b0 { float x, y, z; };
struct tStarOrbit_s00ba91b0 { char mPad00[0x98]; bool mb98; tVec3_s00ba91b0 mAxis; float ma8; };
struct tStarManager_s00ba91b0 { char mPad00[0x1a4]; void* mpProperties; };
static __forceinline float GetFloat_s00ba91b0(tStarManager_s00ba91b0* m, int id) { void* const list = m->mpProperties; return FUN_010431e0(list, id); }

// @ 0x00ba91b0
void __fastcall FUN_00ba91b0(void* self, int, void* star)
{
    tStarManager_s00ba91b0* const manager = (tStarManager_s00ba91b0*)self;
    tStarOrbit_s00ba91b0* const orbit = (tStarOrbit_s00ba91b0*)star;
    orbit->mb98 = false;
    const float spread = SseClamp(GetFloat_s00ba91b0(manager, 0x1960010), 0.0f, 89.0f) * 0.0174532925f;
    {
        tVec3_s00ba91b0 axis;
        orbit->mAxis = *(tVec3_s00ba91b0*)RandomConeDirection(&axis.x, spread);
    }
    const float base = MaxOf_s00ba91b0(1.0f, GetFloat_s00ba91b0(manager, 0x1960011));
    orbit->ma8 = (float)RandomRange_s00ba91b0(base * 0.9f, base * 1.1f);
}

// @ 0x00ba9370
int cStarManager_s00ba_8830::GetEmpireByID(unsigned int empireID)
{
    if (empireID != 0xffffffffu) {
        RBNode_s00ba_8830* n = mEmpires.find(empireID).mpNode;
        if (n != mEmpires.end().mpNode)
            return (int)n->second;
    }
    return 0;
}

// @ 0x00ba93b0
void* cStarManager_s00ba_8830::GetByFieldID()
{
    uint32_t key = (uint32_t)mEmpireID;
    if (key != 0xffffffffu) {
        RBNode_s00ba_8830* n = mEmpires.find(key).mpNode;
        if (n != mEmpires.end().mpNode)
            return n->second;
    }
    return 0;
}

// @ 0x00ba9400
void FUN_00ba9400(void* p)
{
    WStr* r = ((GetWStrFn)*(void**)((char*)p + 0x20))(p);
    if ((g_initA & 1) == 0) {
        g_initA |= 1;
        g_WStrA.mpBegin = g_emptyWString;
        g_WStrA.mpEnd = g_emptyWString;
        g_WStrA.mpCapacity = g_emptyWString + 1;
        atexit((void (__cdecl*)(void))FUN_013c2f90);
    }
    if (r != &g_WStrA)
        r->Assign(g_WStrA.mpBegin, g_WStrA.mpEnd);
}

// @ 0x00ba9470
void FUN_00ba9470(void* p)
{
    WStr* r = ((GetWStrFn)*(void**)((char*)p + 0x20))(p);
    if ((g_initB & 1) == 0) {
        g_initB |= 1;
        g_WStrB.mpBegin = g_emptyWString;
        g_WStrB.mpEnd = g_emptyWString;
        g_WStrB.mpCapacity = g_emptyWString + 1;
        atexit((void (__cdecl*)(void))FUN_013c2f60);
    }
    if (r != &g_WStrB)
        r->Assign(g_WStrB.mpBegin, g_WStrB.mpEnd);
}

struct R_s00ba94e0 {
    static int __cdecl FUN_00921580(...);
    static void __cdecl FUN_0093aa70(...);
};
struct il2c_vc0_s00ba94e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00ba94e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00ba94e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00ba94e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00ba94e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc5_s00ba94e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc6_s00ba94e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int);
};
struct il2c_vc7_s00ba94e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc8_s00ba94e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" unsigned char g_0179c807[];
// @ 0x00ba94e0
void FUN_00ba94e0(SP::cIObjectDatabaseOStream* writer, int* data)
{
    int x8;
    int t1007, t1009, t1013, t1015, t1022, t1027, t1032, t1034, t1047, t1048;
    t1007 = *(int*)((char*)data + 20);
    t1009 = (int)((il2c_vc0_s00ba94e0*)writer)->s8();
    t1013 = t1009;
    il2c_vc1_s00ba94e0* __restrict rq1 = (il2c_vc1_s00ba94e0*)t1009;
    *(int*)&(x8) = t1007;
    t1015 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1015, (unsigned int const *)((int)&x8), 1, 0);
    t1022 = *(int*)((char*)(((int)((int)data + 4))) + 4);
    if (t1022 != ((int)((int)data + 4))) {
        do {
            t1027 = (int)((il2c_vc2_s00ba94e0*)writer)->s8();
            il2c_vc3_s00ba94e0* __restrict rq2 = (il2c_vc3_s00ba94e0*)t1027;
            *(int*)&(x8) = *(int*)((char*)t1022 + 16);
            t1032 = t1027;
            t1034 = (int)rq2->s6();
            EA::IO::WriteUint32((EA::IO::IStream *)t1034, (unsigned int const *)((int)&x8), 1, 0);
            ((il2c_vc4_s00ba94e0*)(int)writer)->s7();
            t1047 = *(int*)((char*)t1022 + 20);
            t1048 = 0;
            if (t1047 != 0) {
                t1048 = (int)((il2c_vc5_s00ba94e0*)t1047)->s3((int)g_0179c807);
            }
            ((il2c_vc6_s00ba94e0*)(int)writer)->s11(t1048);
            ((il2c_vc7_s00ba94e0*)(int)writer)->s7();
            t1022 = (int)R_s00ba94e0::FUN_00921580((unsigned int)t1022);
        } while (t1022 != ((int)((int)data + 4)));
    }
    ((il2c_vc8_s00ba94e0*)(int)writer)->s7();
    return;
}

// @ 0x00ba95f0
int* FUN_00ba95f0(int* begin, int* end, int* value)
{
    int count = (int)((char*)end - (char*)begin) >> 4;
    while (count > 0) {
        int half = count >> 1;
        int* mid = begin + half * 4;
        if (WStrRecLess(mid, value)) {
            begin = mid + 4;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return begin;
}

int* FUN_00ba96e0(RefObj** first, RefObj** last, RefObj* value); // 0x00ba96e0, the old view for the callers
// an intrusive pointer to a RefObj ordered by the key at +0x28
struct Ref_baa730 {
    RefObj* mpObject;
    ~Ref_baa730() { mpObject->Release(); }
    operator RefObj*() const { return mpObject; }
};
struct KeyLess_baa730 {
    void* mpArg;
    bool operator()(const RefObj* a, const RefObj* b) const { return a->m28 < b->m28; }
};
// @ 0x00ba96e0
Ref_baa730* FUN_00ba96e0(Ref_baa730* first, Ref_baa730* last, Ref_baa730 pivotValue, KeyLess_baa730 compare)
{
    // eastl::get_partition
    for (; ; ++first) {
        while (compare(*first, pivotValue))
            ++first;
        --last;
        while (compare(pivotValue, *last))
            --last;
        if (first >= last)
            return first;
        s00b2a8d0::SwapRefs((s00b2a8d0::AutoRef_s00b2a8d0 *)((int*)first), (s00b2a8d0::AutoRef_s00b2a8d0 *)((int*)last));
    }
}

// Declarations the functions below use (from s00ba8830.cpp).
namespace port_00ba9740 {
struct Item {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    int mnData04[9];
    int mnPriority;                     // +0x28
};
}

namespace port_00ba9740 {
struct ItemPtr {
    Item* mpObject;
    ItemPtr(const ItemPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ItemPtr() { if (mpObject) mpObject->Release(); }
    ItemPtr& operator=(const ItemPtr& x) { return operator=(x.mpObject); }
    ItemPtr& operator=(Item* p)
    {
        if (p != mpObject) {
            Item* const pOld = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    operator Item*() const { return mpObject; }
};
}

namespace port_00ba9740 {
struct Compare {
    int mnData;
    bool operator()(const Item* a, const Item* b) const { return a->mnPriority < b->mnPriority; }
};
}

namespace port_00ba9740 {
void __cdecl make_heap(ItemPtr* first, ItemPtr* last, Compare compare);
}

namespace port_00ba9740 {
void __cdecl adjust_heap(ItemPtr* first, int topPosition, int heapSize, int position, ItemPtr value, Compare compare);
}

namespace port_00ba9740 {
void __cdecl sort_heap(ItemPtr* first, ItemPtr* last, Compare compare);
}

namespace port_00ba9740 {
// @ 0x00ba9740
void __cdecl partial_sort(ItemPtr* first, ItemPtr* middle, ItemPtr* last, Compare compare)
{
    make_heap(first, middle, compare);
    for (ItemPtr* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const ItemPtr temp(*i);
            *i = *first;
            adjust_heap(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    sort_heap(first, middle, compare);
}
}

// @ 0x00ba9810
void SortTriples_Finalize(cSortTriple* pBegin, cSortTriple* pMiddle, cSortTriple* pEnd, char (*pPred)(const cSortTriple*, const cSortTriple*))
{
    FUN_00ba8550(pBegin, pMiddle, (void*)pPred);
    for (cSortTriple* pCur = pMiddle; pCur < pEnd; ++pCur) {
        if (pPred(pCur, pBegin)) {
            cSortTriple saved = *pCur;
            *pCur = *pBegin;
            ElemCAdjustHeap((InsertElem0C*)pBegin, 0, (int)(pMiddle - pBegin), 0, *(InsertElem0C*)&saved, (bool (*)(const InsertElem0C*, const InsertElem0C*))pPred);
        }
    }
    FUN_00ba85c0(pBegin, pMiddle, (void*)pPred);
}

// @ 0x00ba98b0
cIntVectorElement** CopyIntVectorRange(cIntVectorElement** ppIter, const cIntVectorElement* pFirst, const cIntVectorElement* pLast, int nUnused, const void* pSource)
{
    *ppIter = (cIntVectorElement*)pSource;
    for (; pFirst != pLast; pFirst++) {
        cIntVector* pDest = (cIntVector*)*ppIter;
        if (pDest) {
            int nCount = (int)((char*)pFirst->mVector.mpEnd - (char*)pFirst->mVector.mpBegin) >> 2;
            int* pData;
            if (nCount != 0) {
                pData = (int*)operator new[]((uint32_t)(nCount * 4), gSimulatorName, 0, 0,
                                           gAllocatorFile, 0xd1);
            } else {
                pData = 0;
            }
            int* pNewEnd;
            pDest->mpBegin = pData;
            pDest->mpEnd = pData;
            pDest->mpCapacityEnd = pData + nCount;
            UninitCopyRefs_00829110(&pNewEnd, pFirst->mVector.mpBegin, pFirst->mVector.mpEnd, pData, pSource);
            pDest->mpEnd = pNewEnd;
        }
        *ppIter = (cIntVectorElement*)((char*)*ppIter + 0x14);
    }
    return ppIter;
}

namespace port_00ba9960 {
struct Item;
typedef Item* ItemPtr;
template <typename T>
struct GenericIterator {
    T mIterator;
    explicit GenericIterator(T p) : mIterator(p) {}
};
struct Tag { Tag() {} };
GenericIterator<ItemPtr*> __cdecl uninitialized_copy_impl(GenericIterator<const ItemPtr*> first, GenericIterator<const ItemPtr*> last, GenericIterator<ItemPtr*> result, Tag); // 0x00829110
static inline ItemPtr* uninitialized_copy(ItemPtr* first, ItemPtr* last, ItemPtr* result)
{
    const GenericIterator<ItemPtr*> i(uninitialized_copy_impl(GenericIterator<const ItemPtr*>(first), GenericIterator<const ItemPtr*>(last), GenericIterator<ItemPtr*>(result), Tag()));
    return i.mIterator;
}
struct ItemVectorBase {
    ItemPtr* mpBegin;
    ItemPtr* mpEnd;
    ItemPtr* mpCapacity;
    int      mnAllocator[2];
    ItemVectorBase(unsigned n)
    {
        mpBegin = DoAllocate(n);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
    static ItemPtr* DoAllocate(unsigned n) { return n ? (ItemPtr*)operator new(n * sizeof(ItemPtr), gSimulatorName, 0, 0, gAllocatorFile, 0xd1) : 0; }
};
struct ItemVector : ItemVectorBase {
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    ItemVector(const ItemVector& x) : ItemVectorBase(x.size()) { mpEnd = uninitialized_copy(x.mpBegin, x.mpEnd, mpBegin); }
};
}

// @ 0x00ba9960
void ConstructIntVectorRange(cIntVectorElement* pDest, uint32_t nCount, const cIntVectorElement* pSource)
{
    port_00ba9960::ItemVector* const first = (port_00ba9960::ItemVector*)pDest;
    const port_00ba9960::ItemVector& value = *(const port_00ba9960::ItemVector*)pSource;
    port_00ba9960::ItemVector* current = first;
    for (; nCount > 0; --nCount, ++current)
        new ((void*)current) port_00ba9960::ItemVector(value);
}

// @ 0x00ba99f0 ??$WriteTypedValue@U?$ValueType@UString8@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBUString8@0@PB_W@Z
template bool ContainerWriter::WriteTypedValue<ContainerWriter::String8Type>(ContainerWriter::Writer*, const char*, const ContainerWriter::String8Type::Value*, const wchar_t*);

namespace eastl {
template <>
__declspec(noalias) basic_string<wchar_t, allocator>& basic_string<wchar_t, allocator>::assign(const wchar_t* pBegin, const wchar_t* pEnd);
}
struct WStr_s0042_92a0 {                                                // defined in SPGonzago/SPCinematicManager.cpp
    __declspec(noalias) void AllocateSelf(unsigned int nCapacity);      // 0x00429760
};

// eastl::basic_string<wchar_t> with its constructor from text, copy assignment and destructor.
struct WideText : eastl::basic_string<wchar_t, eastl::allocator> {
    WideText() {}
    WideText(const wchar_t* pText)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(pText);
    }
    WideText& operator=(const WideText& other)
    {
        if (&other != this)
            assign(other.mpBegin, other.mpEnd);
        return *this;
    }
    ~WideText()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            delete[] mpBegin;
    }
    void RangeInitialize(const wchar_t* pText);
};

// The library's RangeInitialize(p), out of line as in retail (whose linker kept one copy, 0x00579a90). The body has to
// be visible: only then does the compiler know that the address of the string does not escape.
static __forceinline unsigned int TextLength(const wchar_t* pText)
{
    const wchar_t* pCurrent = pText;
    while (*pCurrent)
        ++pCurrent;
    return (unsigned int)(pCurrent - pText);
}
static __forceinline wchar_t* CopyText(const wchar_t* pSource, const wchar_t* pSourceEnd, wchar_t* pDestination)
{
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(wchar_t));
    return pDestination + (pSourceEnd - pSource);
}
void WideText::RangeInitialize(const wchar_t* pText)
{
    const wchar_t* const pTextEnd = pText + TextLength(pText);
    ((WStr_s0042_92a0*)this)->AllocateSelf((unsigned int)(pTextEnd - pText) + 1);
    mpEnd = CopyText(pText, pTextEnd, mpBegin);
    *mpEnd = 0;
}

// @ 0x00ba9bc0
bool StarManager_HasDatabaseFile()
{
    WideText initiatedPath((const wchar_t*)((IGameSave*)SP_GetSaveArea(0x4729a47))->v28());
    WideText completedPath((const wchar_t*)((IGameSave*)SP_GetSaveArea(0x4729a47))->v28());
    {
        WideText joined;
        initiatedPath = *(WideText*)PathJoin((cWideString*)&joined, (const cWideString*)&initiatedPath, gDbReadInitiated);
    }
    {
        WideText joined;
        completedPath = *(WideText*)PathJoin((cWideString*)&joined, (const cWideString*)&completedPath, gDbReadCompleted);
    }

    if (EA::IO::File::Exists(initiatedPath.c_str()))
        return EA::IO::File::Exists(completedPath.c_str());
    return true;
}

class memorystream { public: memorystream* Init(char* pData, unsigned int nSize); };   // 0x0093ba40, UTFSpore_Win32/EAStreamfixedmemory.cpp
namespace EA { namespace IO { class FixedMemoryStream { public: bool SetData(const void* pData, unsigned int nSize); }; } }  // 0x0093b8e0
struct Vec3Vec { void reserve(uint32_t n); };                                     // 0x0041e4d0, any 12-byte element
int* __cdecl FUN_00ac0d80(int* first, int* last, int* key);                       // 0x00ac0d80, eastl::find for 12-byte keys

struct KeyList_00ba9d60 {                // eastl::vector<EA::ResourceMan::Key, sp_vector_allocator>
    EA::ResourceMan::Key* mpBegin;
    EA::ResourceMan::Key* mpEnd;
    EA::ResourceMan::Key* mpCapacity;
    uint32_t mAllocator[2];

    KeyList_00ba9d60() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~KeyList_00ba9d60()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    void reserve(uint32_t n) { ((Vec3Vec*)this)->reserve(n); }
};

static __forceinline EA::IO::IStream* NewMemoryStream()
{
    memorystream* const storage = (memorystream*)operator new[](0x18, "App/memorystream", 0, 0, 0, 0);
    return storage ? (EA::IO::IStream*)storage->Init(0, 0) : 0;
}

static __forceinline void ReadWholeStream(EA::IO::IStream* stream, void* const& buffer)
{
    stream->Read(buffer, stream->GetSize());
}

// Loads the packed database stored in the record and looks for the key {1, 1, 1} in it.
static __forceinline bool RecordHasMainKey(EA::ResourceMan::Database* pDatabase, EA::AutoRefCount<EA::ResourceMan::Record>& record)
{
    EA::IO::IStream* const stream = record->GetStream();
    char* const buffer = new ("Simulator", 0, 0, 0, 0) char[stream->GetSize()];
    int32_t version;
    EA::IO::ReadInt32(stream, &version, 1, 0);
    ReadWholeStream(stream, buffer);

    bool found;
    {
        EA::AutoRefCount<EA::IO::IStream> memory(NewMemoryStream());
        ((EA::IO::FixedMemoryStream*)memory.mpObject)->SetData(buffer, stream->GetSize());
        memory->SetPosition(0, EA::IO::kPositionTypeBegin);
        EA::AutoRefCount<EA::ResourceMan::DatabasePackedFile> file(
            (EA::ResourceMan::DatabasePackedFile*)new ("Simulator", 0, 0, 0, 0) ::DatabasePackedFile(0, 0));
        file->SetStream(memory.mpObject);
        file->Init();
        if (file->Open(1, 6, false)) {
            found = true;
            KeyList_00ba9d60 keys;
            keys.reserve(0x80);
            file->GetKeyList((eastl::vector<EA::ResourceMan::Key, eastl::sp_vector_allocator>*)&keys, 0);
            // the end is read once, before the search; the call above has filled the list behind the compiler's back
            EA::ResourceMan::Key* const last = *(EA::ResourceMan::Key* const volatile*)&keys.mpEnd;
            const EA::ResourceMan::Key mainKey(1, 1, 1);
            if ((EA::ResourceMan::Key*)FUN_00ac0d80((int*)keys.mpBegin, (int*)last, (int*)&mainKey) == last)
                found = false;
            file->Close();
        } else {
            found = false;
        }
        file->Shutdown();
        pDatabase->CloseRecord(record.mpObject);
        delete[] buffer;
    }
    return *(const volatile bool*)&found;       // retail keeps it in memory until both objects are released
}

static __forceinline bool DatabaseHasMainKey(EA::ResourceMan::Database* pDatabase, const EA::ResourceMan::Key& key)
{
    EA::AutoRefCount<EA::ResourceMan::Record> record;
    return pDatabase->OpenRecord(key, &record.mpObject, 1, 6, 1, 0) ? RecordHasMainKey(pDatabase, record) : false;
}

// Does the packed database stored under the key in pDatabase hold the record {1, 1, 1}?
// @ 0x00ba9d60
unsigned char __cdecl FUN_00ba9d60(void* pDatabase, void* pKey)
{
    return DatabaseHasMainKey((EA::ResourceMan::Database*)pDatabase, *(const EA::ResourceMan::Key*)pKey);
}

struct C_00bb9ae0_s00ba6bb0 { int FUN_00bb9ae0(); };
extern "C" void* __fastcall FUN_00c326b0(void*, void*);
__forceinline bool IsSameKey_00ba9f80(const cSortTriple& a, const cSortTriple& b)
{
    return *(const uint32_t*)&a.mX == *(const uint32_t*)&b.mX && *(const uint32_t*)&a.mY == *(const uint32_t*)&b.mY && a.mZ == b.mZ;
}
__forceinline bool IsEmpireID_00ba9f80(uint32_t id) { return (id >> 31) & 1; }
// @ 0x00ba9f80
// Is the key used by one of the stars, or by the empire that owns one or its captains?
bool cStarPickState::HasKey(const cSortTriple* pKey)
{
    bool found = false;
    for (uint32_t i = 0; i < mStars.size(); i++) {
        void*& star = mStars[i];
        if (IsSameKey_00ba9f80(*pKey, *(const cSortTriple*)((MC_s00bb_9b80*)star)->f_00bb9b80())) {
            found = true;
            break;
        }
        if (((C_00bb9ae0_s00ba6bb0*)star)->FUN_00bb9ae0() != 5) continue;
        const uint32_t empireID = (uint32_t)((SP::cGameNounManager*)star)->GetAvatar();
        if (!IsEmpireID_00ba9f80(empireID)) continue;
        void* const empire = (void*)((cStarManager_s00ba_8830*)this)->GetEmpireByID(empireID);
        if (!empire) continue;
        if (IsSameKey_00ba9f80(*pKey, *(const cSortTriple*)((void* (__fastcall*)(void*))FUN_00c326b0)(empire))) {
            found = true;
            break;
        }
        if (((SP::cEmpire_s00c3_2980*)empire)->HasCaptainKeyAncestor(*(const Key*)pKey)) {
            found = true;
            break;
        }
    }
    return found;
}

// @ 0x00baa110
int cFeedbackTree::EraseKey(uint32_t nKey)
{
    Find(&nKey, nKey);
    void* pNode = (void*)nKey;
    if (pNode != (void*)&mHead) {
        --mnSize;
        RBTreeIncrement((RBNode *)pNode);
        RBTreeErase(pNode, &mHead);
        void* pValue = ((cFeedbackNode*)pNode)->mpValue;
        if (pValue) {
            typedef void (__thiscall *release_fn)(void*);
            void** pVtable = *(void***)pValue;
            ((release_fn)pVtable[1])(pValue);
        }
        delete[] (cFeedbackNode*)pNode;
        return true;
    }
    return false;
}

// @ 0x00baa2b0 ??$WriteTree@U?$Map@IU?$Object@U?$Record@$03@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBUTree@0@@Z
namespace ContainerWriter {
template bool WriteTree<Map<unsigned, Object<Record<4> > > >(Writer*, const char*, const Tree*);
}  // namespace ContainerWriter

// @ 0x00baa410
void cRunInfoVector::Insert(cRunInfo* pPosition, const cRunInfo* pValue)
{    cRunInfo* pEnd = mpEnd;
    if (pEnd != mpCapacityEnd) {
        const cRunInfo* pVal = pValue;
        if (pVal >= pPosition && pVal < pEnd)
            ++pVal;
        if (pEnd) {
            const cRunInfo* pPrev = pEnd - 1;
            pEnd->mX = pPrev->mX;
            pEnd->mY = pPrev->mY;
            pEnd->mZ = pPrev->mZ;
            pEnd->mExtra = pPrev->mExtra;
        }
        FUN_00edba80(pPosition, mpEnd - 1, mpEnd);
        *pPosition = *pVal;
        mpEnd++;
        return;
    }
    uint32_t nCount = pEnd - mpBegin;
    uint32_t nCapacity = nCount > 0 ? nCount * 2 : 1;
    cRunInfo* pNew = nCapacity ? (cRunInfo*)operator new[](nCapacity * 0x10,
                                                        gSimulatorName, 0, 0, gAllocatorFile, 0xd1)
                               : 0;
    cRunInfo* pOldBegin = mpBegin;
    cRunInfo* pSlot = (cRunInfo*)UninitMove16((Elem16 *)pOldBegin, (Elem16 *)pPosition, (Elem16 *)pNew);
    if (pSlot) {
        pSlot->mX = pValue->mX;
        pSlot->mY = pValue->mY;
        pSlot->mZ = pValue->mZ;
        pSlot->mExtra = pValue->mExtra;
    }
    cRunInfo* pOldEnd = mpEnd;
    cRunInfo* pNewEnd = (cRunInfo*)UninitMove16((Elem16 *)pPosition, (Elem16 *)pOldEnd, (Elem16 *)(pSlot + 1));
    if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
    mpEnd = pNewEnd;
    mpCapacityEnd = pNew + nCapacity;
    mpBegin = pNew;
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00baa530 {
    __forceinline void f_s00baa530() {
        int t1052;
        t1052 = (int)(*(int*)((char*)this));
        if (t1052 != (int)0) {
            if ((int)*(int*)((char*)(t1052) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1052));
            }
        }
    }
};
// @ 0x00baa530
void cTripleVector::Insert(cSortTriple* pPosition, const cSortTriple* pValue)
{
    int t1003, t1004, t1008, t1010, t1011, t1030, t1031, t1032, t1033, t1034, t1038, t1040, t1041, t1046, t1051;
    t1003 = (int)this;
    t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        t1008 = (int)pValue;
        if ((unsigned int)pValue >= (unsigned int)pPosition) {
            if ((unsigned int)pValue < (unsigned int)t1004) {
                t1008 = (int)pValue + 12;
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 12;
            *(float*)t1004 = (float)(*(float*)il2c_s1);
            *(float*)((char*)t1004 + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(int*)((char*)t1004 + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
        }
        t1010 = *(int*)((char*)t1003 + 4);
        t1011 = t1010 + (-12);
        if (t1011 != (int)pPosition) {
            do {
                t1011 = t1011 - 12;
                t1010 = t1010 - 12;
                *(int*)t1010 = *(int*)t1011;
                *(int*)((char*)t1010 + 4) = *(int*)((char*)t1011 + 4);
                *(int*)((char*)t1010 + 8) = *(int*)((char*)t1011 + 8);
            } while (t1011 != (int)pPosition);
        }
        *(int*)(char*)pPosition = (int)(((int)(*(int*)t1008)));
        *(int*)((char*)pPosition + 4) = (int)(((int)(*(int*)((char*)t1008 + 4))));
        *(int*)((char*)pPosition + 8) = (int)(((int)(*(int*)((char*)t1008 + 8))));
        *(int*)((char*)t1003 + 4) += 12;
        return;
    }
    t1030 = (t1004 - *(int*)t1003) / 12;
    if (t1030 != 0) {
        t1031 = t1030 + t1030;
    } else {
        t1031 = 1;
    }
    if (t1031 != 0) {
        t1032 = t1031 + (t1031 * 2);
        t1033 = t1032 + t1032;
        t1034 = t1033 + t1033;
        t1038 = (int)operator new[]((unsigned int)t1034, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1038 = 0;
    }
    t1040 = *(int*)t1003;
    t1041 = (int)CopyVec3Range((InsertElem0C *)t1040, (InsertElem0C *)pPosition, (InsertElem0C *)t1038);
    if (t1041 != 0) {
        *(float*)t1041 = (float)(*(float*)(char*)pValue);
        *(float*)((char*)t1041 + 4) = (float)(*(float*)((char*)pValue + 4));
        *(int*)((char*)t1041 + 8) = (int)(((int)(*(int*)((char*)pValue + 8))));
    }
    t1046 = *(int*)((char*)t1003 + 4);
    t1051 = (int)CopyVec3Range((InsertElem0C *)pPosition, (InsertElem0C *)t1046, (InsertElem0C *)(t1041 + 12));
    ((il2c_m1_00baa530*)t1003)->f_s00baa530();
    *(int*)t1003 = t1038;
    *(int*)((char*)t1003 + 4) = t1051;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1038 + (((int)(t1031 + (t1031 * 2))) * 4))));
    return;
}

// ---- migrated from slice s00ba7720 ----
namespace migrated_ba7720
{
__forceinline bool FUN_0093aa70(void* writer, const uint* v, uint n, int f) { return EA::IO::WriteUint32((EA::IO::IStream*)writer, v, n, f); }  // 0x0093aa70

struct StreamIfc_ba8280 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void Flush();                  // +0x1c
    virtual void* AcquireWriter();         // +0x20
};
struct BufIfc_ba8280 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void* Buf18();
};
inline bool WriteUint_ba8280(void* buf, uint value) { return FUN_0093aa70(buf, &value, 1, 0); }

// @ 0x00ba8280
void SerializeRBTree(StreamIfc_ba8280* self, char* tree)
{
    uint count = *(uint*)(tree + 0x14);
    WriteUint_ba8280(((BufIfc_ba8280*)self->AcquireWriter())->Buf18(), count);

    for (RBNode* n = *(RBNode**)(tree + 8);
         n != (RBNode*)(tree + 4);
         n = RBTreeIncrement(n)) {
        WriteBlob16((EA::IO::IStream *)(((BufIfc_ba8280*)self->AcquireWriter())->Buf18()), *(const eastl::string16*)((char*)n + 0x10));
        self->Flush();
        WriteUint_ba8280(((BufIfc_ba8280*)self->AcquireWriter())->Buf18(), *(uint*)((char*)n + 0x20));
        self->Flush();
    }
    self->Flush();
}
} // namespace migrated_ba7720

// ---- migrated from slice s00ba8830 ----
namespace migrated_ba8830
{
struct RBNode_s00ba92e0 {
    RBNode_s00ba92e0* mpNodeLeft;
    RBNode_s00ba92e0* mpNodeRight;
    RBNode_s00ba92e0* mpNodeParent;
    uint8_t mColor;
    uint8_t pad[3];
    uint32_t first;       // +0x10
    void*    second;      // +0x14
};
struct TreeIterator_s00ba92e0 {
    RBNode_s00ba92e0* mpNode;
    TreeIterator_s00ba92e0(RBNode_s00ba92e0* p = 0) : mpNode(p) {}
    TreeIterator_s00ba92e0(const TreeIterator_s00ba92e0& o);
    RBNode_s00ba92e0* operator->() const { return mpNode; }
    bool operator!=(const TreeIterator_s00ba92e0& o) const { return mpNode != o.mpNode; }
};
struct UnsignedVoidMap_s00ba92e0 {
    char mCompare[4];
    RBNodeBase mAnchor;
    uint32_t mnSize;
    char mAllocator;
    TreeIterator_s00ba92e0 find(const uint32_t& key) const;
    TreeIterator_s00ba92e0 DoFind(const uint32_t& key) const;
    void erase(const TreeIterator_s00ba92e0& position);
    TreeIterator_s00ba92e0 end() const { return TreeIterator_s00ba92e0((RBNode_s00ba92e0*)&mAnchor); }
};
__declspec(noinline) TreeIterator_s00ba92e0 UnsignedVoidMap_s00ba92e0::DoFind(const uint32_t& key) const
{
    RBNode_s00ba92e0* anchor = (RBNode_s00ba92e0*)&mAnchor;
    RBNode_s00ba92e0* n = (RBNode_s00ba92e0*)mAnchor.mpNodeParent;
    RBNode_s00ba92e0* lower = anchor;
    while (n) {
        if (n->first >= key) {
            lower = n;
            n = n->mpNodeRight;
        } else {
            n = n->mpNodeLeft;
        }
    }
    if (lower != anchor && *(const volatile uint32_t*)&key >= lower->first)
        return TreeIterator_s00ba92e0(lower);
    return TreeIterator_s00ba92e0(anchor);
}
__forceinline void RBTreeErase_s00ba92e0(void* node, void* anchor) { eastl::RBTreeErase((eastl::rbtree_node_base*)node, (eastl::rbtree_node_base*)anchor); }  // 0x00921880
inline void UnsignedVoidMap_s00ba92e0::erase(const TreeIterator_s00ba92e0& position)
{
    mnSize--;
    RBTreeIncrement((RBNode *)position.mpNode);
    RBTreeErase_s00ba92e0(position.mpNode, &mAnchor);
    operator delete[](position.mpNode);
}
struct VecOfPtrs_s00ba92e0 { void** mpBegin; void** mpEnd; void** mpCap; };
struct EventSource_s00ba92e0 { char pad_0000[0x70]; uint32_t mEventID; };
struct StarMgrPart {
    char pad_0000[0x20];
    UnsignedVoidMap_s00ba92e0 mMap;
    VecOfPtrs_s00ba92e0 mVec;
    void RemoveEvent(EventSource_s00ba92e0* src);
};
// @ 0x00ba92e0
void StarMgrPart::RemoveEvent(EventSource_s00ba92e0* src)
{
    uint32_t key = src->mEventID;
    TreeIterator_s00ba92e0 it = mMap.DoFind(key);
    if (it.mpNode != mMap.end().mpNode) {
        void* val = it.mpNode->second;
        mMap.erase(it);
        (*(void (__thiscall**)(void*))((char*)*(void**)val + 0x44))(val);
        void** p = mVec.mpBegin;
        void** e = mVec.mpEnd;
        while (p != e) {
            if (*p == val) {
                *p = e[-1];
                --mVec.mpEnd;
                break;
            }
            ++p;
        }
    }
}
} // namespace migrated_ba8830

// ---- migrated from slice s00bad7a0 ----
namespace migrated_bad7a0
{
struct WString_s00bad7a0 {
    void Assign(const wchar_t* pFirst, const wchar_t* pLast);
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAllocator;
};
__forceinline WString_s00bad7a0* UninitializedCopyStrings(WString_s00bad7a0* first, WString_s00bad7a0* last, WString_s00bad7a0* out) { return (WString_s00bad7a0*)FUN_0054b400(first, last, out); }  // 0x0054b400
WString_s00bad7a0* __cdecl UninitializedRelocateCommit(WString_s00bad7a0* first, WString_s00bad7a0* last, WString_s00bad7a0* out); // 0x005e9550
__forceinline void* FUN_00829110(void* dest, void* first, void* last, void* out, void* extra) { return UninitCopyRefs_00829110(dest, first, last, out, extra); }  // 0x00829110
struct WStringVector_s00bad7a0 {
    void Reserve(uint32_t nCount);
    WStringVector_s00bad7a0* CopyFrom(const WStringVector_s00bad7a0* pOther);
    WString_s00bad7a0* mpBegin; WString_s00bad7a0* mpEnd; WString_s00bad7a0* mpCapacity; uint8_t mAllocator[4];
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_005e9550(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00bae000
void WStringVector_s00bad7a0::Reserve(uint32_t nCount)
{
    int t1014;
    int t1004 = (int)this;
    if ((unsigned int)nCount > (unsigned int)((*(int*)((char*)t1004 + 8) - *(int*)t1004) >> 4)) {
        if ((int)nCount != 0) {
            int t1010 = (int)nCount * 16;
            t1014 = (int)operator new[]((unsigned int)t1010, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
        } else {
            t1014 = 0;
        }
        int t1017 = *(int*)((char*)t1004 + 4);
        int t1021 = *(int*)t1004;
        ((void(__cdecl*)(...))&FUN_0054b400)(t1021, t1017, t1014);
        FUN_005e9550(t1021, t1017, t1014);
        int t1025 = *(int*)t1004;
        if (t1025 != 0) {
            FUN_00f47380(t1025);
        }
        int t1035 = (((*(int*)((char*)t1004 + 4) - *(int*)t1004) >> 4) * 16) + t1014;
        *(int*)t1004 = t1014;
        *(int*)((char*)t1004 + 4) = t1035;
        *(int*)((char*)t1004 + 8) = (((int)nCount * 16) + t1014);
    }
}

extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned n);
struct BAAlloc_bae0a0 { uint32_t mWords[2]; };
struct BATag_bae0a0 {};
template <typename It> struct BAGenIter_bae0a0 {
    It mIterator;
    BAGenIter_bae0a0() : mIterator(It()) {}
    explicit BAGenIter_bae0a0(const It& x) : mIterator(x) {}
    It base() const { return mIterator; }
};
struct BARef_bae0a0 { void* mp; BARef_bae0a0(const BARef_bae0a0&); };
BAGenIter_bae0a0<BARef_bae0a0*> __cdecl FUN_00829110(BAGenIter_bae0a0<const BARef_bae0a0*> first, BAGenIter_bae0a0<const BARef_bae0a0*> last,
                                                     BAGenIter_bae0a0<BARef_bae0a0*> result, BATag_bae0a0 tag) throw();   // 0x00829110
static __forceinline BARef_bae0a0* UninitCopyRefs_bae0a0(const BARef_bae0a0* first, const BARef_bae0a0* last, BARef_bae0a0* result)
{
    BATag_bae0a0 tag;
    const BAGenIter_bae0a0<BARef_bae0a0*> i(FUN_00829110(BAGenIter_bae0a0<const BARef_bae0a0*>(first), BAGenIter_bae0a0<const BARef_bae0a0*>(last),
                                                        BAGenIter_bae0a0<BARef_bae0a0*>(result), tag));
    return i.base();
}
template <typename T> static __forceinline T* UninitCopyPod_bae0a0(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (unsigned)((const char*)last - (const char*)first)) + (last - first);
}
struct BAVecBase_bae0a0 {
    void** mpBegin; void** mpEnd; void** mpCapacity; BAAlloc_bae0a0 mAllocator;
    BAVecBase_bae0a0(unsigned n, const BAAlloc_bae0a0& allocator);   // 0x00b93c60
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct BARefVec_bae0a0 : BAVecBase_bae0a0 {
    BARefVec_bae0a0(const BARefVec_bae0a0& x) : BAVecBase_bae0a0(x.size(), x.mAllocator)
    {
        mpEnd = (void**)UninitCopyRefs_bae0a0((const BARef_bae0a0*)x.mpBegin, (const BARef_bae0a0*)x.mpEnd, (BARef_bae0a0*)mpBegin);
    }
};
struct BAPodVec_bae0a0 : BAVecBase_bae0a0 {
    BAPodVec_bae0a0(const BAPodVec_bae0a0& x) : BAVecBase_bae0a0(x.size(), x.mAllocator)
    {
        void** const end = UninitCopyPod_bae0a0(x.mpBegin, x.mpEnd, mpBegin);
        mpEnd = end;
    }
};
struct GalaxyEntryValue {
    BARefVec_bae0a0 mRefs;     // +0x00
    float mfValue;             // +0x14
    uint32_t mnValue;          // +0x18
    BAPodVec_bae0a0 mPods;     // +0x1c
    GalaxyEntryValue(const GalaxyEntryValue& x);
};
// @ 0x00bae0a0
GalaxyEntryValue::GalaxyEntryValue(const GalaxyEntryValue& x) : mRefs(x.mRefs), mfValue(x.mfValue), mnValue(x.mnValue), mPods(x.mPods)
{
}

struct IGameObject_s00bad7a0 {
    virtual void* Slot00(); virtual void Release(); virtual void Release2();
    virtual void* Slot0c(); virtual void* Slot10(); virtual void* Slot14();
    virtual void* Slot18(); virtual void* Slot1c(); virtual void* Slot20();
};
} namespace SP { cStarManager* __cdecl StarManager(); } namespace migrated_bad7a0 { using ::SP::StarManager;                     // 0x00b3d2a0
} namespace SP { void *__cdecl PlantSpeciesManager(); } namespace migrated_bad7a0 { using ::SP::PlantSpeciesManager;                     // 0x00b3d420
} // namespace migrated_bad7a0
#include "eastl/string.h"
struct BasicString {
    __declspec(noalias) BasicString* assign(const char* first, const char* last);     // 0x00454cb0
    __declspec(noalias) BasicString* append(const char* first, const char* last);     // 0x00455d60
};
struct cString8 { void RangeInitialize(int n); };                                    // 0x00475ab0
struct Manager_s00ba_be70 { void FUN_00bac3a0(); };                                  // 0x00bac3a0
extern "C" const char kEastlAllocFile[];      // 0x013ebb38
namespace eastl {
// The body is here, as in EASTL's header (0x00555020 is compiled in UTFSpore_Win32/INetFileCache.cpp): cl then knows
// that the comparison does not change or keep the string.
template <class T> __declspec(noinline) bool operator==(const basic_string<T>& a, const T* p)
{
    const uint32_t n = (uint32_t)strlen(p);
    return (a.length() == n) && (memcmp(a.c_str(), p, n) == 0);
}
}
namespace migrated_bad7a0 {
static __forceinline char* CopyText_00bae130(const char* first, const char* last, char* result)
{
    memcpy(result, first, (size_t)((uintptr_t)last - (uintptr_t)first));
    return result + (last - first);
}
struct Text_00bae130 {                                       // eastl::string8
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mnAllocator;
    __forceinline Text_00bae130(const char* pText) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(pText, pText + strlen(pText)); }
    __forceinline Text_00bae130(int nReserve) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        ((cString8*)this)->RangeInitialize(nReserve + 1);
        *mpEnd = 0;
    }
    Text_00bae130(const Text_00bae130& x);                   // never called: the results are built in place
    __forceinline ~Text_00bae130()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    __forceinline Text_00bae130& operator=(const Text_00bae130& x)
    {
        if (&x != this)
            ((BasicString*)this)->assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    __forceinline Text_00bae130& operator=(const char* pText)
    {
        ((BasicString*)this)->assign(pText, pText + strlen(pText));
        return *this;
    }
    __forceinline bool operator==(const char* pText) const { return eastl::operator==(*(const eastl::basic_string<char>*)this, pText); }
    __forceinline void AllocateSelf(unsigned int n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new[](n, "Simulator", 0, 0, kEastlAllocFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = (char*)gEmptyString16;
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        AllocateSelf((unsigned int)(pEnd - pBegin) + 1);
        mpEnd = CopyText_00bae130(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
// eastl's operator+ (0x00618890, compiled in SPEditors/SPPollinatorTransactions.cpp), with its body here for the same
// reason as operator== above.
__declspec(noinline) inline Text_00bae130 operator+(const Text_00bae130& a, const Text_00bae130& b)
{
    Text_00bae130 result((int)((a.mpEnd - a.mpBegin) + (b.mpEnd - b.mpBegin)));
    ((BasicString*)&result)->append(a.mpBegin, a.mpEnd);
    ((BasicString*)&result)->append(b.mpBegin, b.mpEnd);
    return result;
}
struct cStarManager_s00bad7a0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c();
    virtual void ListEmpires();                              // +0x20
    void Cheat(void* pArguments);
};
struct CheatManager_00bae130 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c();
    virtual void ExecuteCommand(const char* pCommand);       // +0x20
};
// @ 0x00bae130
void cStarManager_s00bad7a0::Cheat(void* pArguments)
{
    EA::ArgScript::cArguments* const pArgs = (EA::ArgScript::cArguments*)pArguments;
    int nCount;
    if (pArgs->OptionArguments("flush", &nCount, 0, 0))
        ((Manager_s00ba_be70*)StarManager())->FUN_00bac3a0();
    if (pArgs->OptionArguments("history", &nCount, 0, 0))
        StarManager();
    if (const char* const* ppDump = pArgs->OptionArguments("dump", &nCount, 1, 1)) {
        Text_00bae130 what(ppDump[0]);
        if (what == "home")
            cEmpireFUN_00c30c60(SP::GetPlayerEmpire());
        if (what == "current")
            SP::GetActiveStarID();
        if (what == "stars")
            StarManager();
        if (what == "empires")
            ListEmpires();
    }
    if (const char* const* ppTest = pArgs->OptionArguments("test", &nCount, 0, 0x7fffffff)) {
        Text_00bae130 script("starmanager_integrity_test.txt");
        Text_00bae130 command("tester -run TestScript ");
        if (nCount > 0)
            script = ppTest[0];
        command = command + script + " -ea_asserts";
        ((CheatManager_00bae130*)SP::CheatManager())->ExecuteCommand(command.mpBegin);
    }
}

struct FeedbackNode_s00bad7a0 {
    FeedbackNode_s00bad7a0* mpLeft; FeedbackNode_s00bad7a0* mpRight; FeedbackNode_s00bad7a0* mpParent;
    bool mbRed; uint8_t mPad0d[3]; uint32_t mnKey; void* mpValue;
};
struct RbTree_s00bad7a0 {
    uint8_t mPad00[4]; FeedbackNode_s00bad7a0* mpAnchor; uint8_t mPad08[4];
    FeedbackNode_s00bad7a0* mpRoot; uint32_t mnSize;
};
struct cStarManager_s00bae490 {
    void* mpListSelf; int mnState; int mnFlags; bool mbLoaded; void* mpPending;
    void* mppBanners; void* mppBannersEnd; struct { float x, y, z; } mOffset;
    void* mppAgents; void* mppAgentsEnd; bool mbVisible;
    WString_s00bad7a0 mWorldName;
    void* mppThreats; void* mppThreatsEnd; void* mpHandleTable;
    struct { RbTree_s00bad7a0 mTree; } mFeedback;
    void* mpCurrentItem; int mnItemCount;
    cStarManager_s00bae490* ctor();
};
extern wchar_t gEmptyString16[];   // 0x01667bac

namespace port_00bae490 {
class IRefCounted { public: virtual void* Slot00(); virtual void Release(); virtual void Release2(); };
class cGonzagoSubsystem {
public:
    cGonzagoSubsystem();                            // 0x00b5b960
    virtual void Slot00();
    virtual void Slot04();
    uint8_t mPad00[0x18];       // +0x004
};
struct Vector3 { float x; float y; float z; };
class WString {
public:
    wchar_t* mpBegin;       // +0x00
    wchar_t* mpEnd;         // +0x04
    wchar_t* mpCapacity;    // +0x08
    uint32_t mAllocator;    // +0x0c
};
class FeedbackNode {
public:
    FeedbackNode* mpLeft;       // +0x00
    FeedbackNode* mpRight;      // +0x04
    FeedbackNode* mpParent;     // +0x08
    bool mbRed;                 // +0x0c
    uint8_t mPad0d[0x03];       // +0x0d
    uint32_t mnKey;             // +0x10
    IRefCounted* mpValue;       // +0x14
};
class RbTree {
public:
    uint8_t mPad00[0x04];       // +0x00
    FeedbackNode* mpAnchor;     // +0x04
    uint8_t mPad08[0x04];       // +0x08
    FeedbackNode* mpRoot;       // +0x0c
    uint32_t mnSize;            // +0x10
};
class FeedbackMap { public: RbTree mTree; };
class cBanner;
class cStarAgentRecord;
class cStarManager {
public:
    cStarManager();                                         // 0x00bae490
    uint8_t mPad00[0x1c];           // +0x000 (the two base-class words)
    uint8_t mPad1c[0x08];           // +0x01c
    cStarManager* mpListSelf;       // +0x024
    int32_t mnState;                // +0x028
    uint32_t mnFlags;               // +0x02c
    bool mbLoaded;                  // +0x030
    uint8_t mPad31[0x03];           // +0x031
    IRefCounted* mpPending;         // +0x034
    uint8_t mPad38[0x04];           // +0x038
    cBanner** mppBanners;           // +0x03c
    cBanner** mppBannersEnd;        // +0x040
    Vector3 mOffset;                // +0x044
    cStarAgentRecord** mppAgents;   // +0x050
    cStarAgentRecord** mppAgentsEnd;// +0x054
    uint8_t mPad58[0x0c];           // +0x058
    bool mbVisible;                 // +0x064
    uint8_t mPad65[0x07];           // +0x065
    WString mWorldName;             // +0x06c
    uint8_t mPad7c[0x60];           // +0x07c
    IRefCounted** mppThreats;       // +0x0dc
    IRefCounted** mppThreatsEnd;    // +0x0e0
    uint8_t mPadE4[0x68];           // +0x0e4
    uint8_t* mpHandleTable;         // +0x14c
    FeedbackMap mFeedback;          // +0x150
    uint8_t mPad168[0x74];          // +0x168
    IRefCounted* mpCurrentItem;     // +0x1dc
    uint8_t mPad1e0[0x08];          // +0x1e0
    int32_t mnItemCount;            // +0x1e8
    uint8_t mPad1ec[0x30];          // +0x1ec
};
}

struct StarManagerTreeNode {
    StarManagerTreeNode* mpNodeRight;
    StarManagerTreeNode* mpNodeLeft;
    StarManagerTreeNode* mpNodeParent;
    char mColor;
};
struct StarManagerTree {                        // eastl::rbtree, 0x1c bytes
    uint32_t mCompare;
    StarManagerTreeNode mAnchor;
    uint32_t mnSize;
    uint32_t mAllocator;
    __forceinline StarManagerTree() : mAnchor(), mnSize(0) { reset(); }
    __forceinline void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct StarManagerRef {                   // a pointer that starts empty
    void* mpObject;
    __forceinline StarManagerRef() : mpObject(0) {}
};
struct StarManagerVector {                // eastl::vector, 0x14 bytes
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAllocator[2];
    __forceinline StarManagerVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct StarManagerString {                // eastl::string16
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    __forceinline StarManagerString()
    {
        mpBegin = gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
};
struct __declspec(novtable) StarManagerInterface { virtual void Slot0() = 0; };
struct __declspec(novtable) StarManagerRefCount { virtual void AddRef() = 0; int mData[5]; };
struct __declspec(novtable) StarManagerSubsystem : StarManagerInterface, StarManagerRefCount {   // SP::cGonzagoSubsystem
    __forceinline StarManagerSubsystem() { ((::cGonzagoSubsystem*)this)->cGonzagoSubsystem::cGonzagoSubsystem(); }
};
struct StarManagerHandler {               // EA::Messaging::IHandlerRC
    virtual void HandleMessage() = 0;
    __forceinline StarManagerHandler() {}
};
struct StarManagerMembers : StarManagerSubsystem, StarManagerHandler {
    StarManagerTree mTree20;              // +0x020
    StarManagerVector mVector3c;          // +0x03c
    StarManagerVector mVector50;          // +0x050
    bool mbVisible;                       // +0x064
    uint32_t mUnknown68;
    StarManagerString mWorldName;         // +0x06c
    uint32_t mUnknown7c[9];
    StarManagerVector mVectorA0;          // +0x0a0
    StarManagerRef mRefsB4, mRefB8, mRefBC, mRefC0, mRefC4, mRefC8, mRefCC, mRefD0;   // +0x0b4
    uint32_t mUnknownD4[2];
    StarManagerVector mVectorDC;          // +0x0dc
    StarManagerVector mVectorF0;          // +0x0f0
    StarManagerVector mVector104;         // +0x104
    StarManagerVector mVector118;         // +0x118
    StarManagerTree mTree12c;             // +0x12c
    StarManagerRef mRef148, mRef14c;      // +0x148
    StarManagerTree mTree150;             // +0x150
    StarManagerVector mVector16c;         // +0x16c
    uint32_t mUnknown180;
    StarManagerTree mTree184;             // +0x184
    StarManagerRef mRef1a0, mRef1a4, mRef1a8, mRef1ac, mRef1b0, mRef1b4, mRef1b8;   // +0x1a0
    float mParam1bc, mParam1c0;           // +0x1bc
    StarManagerRef mRef1c4;               // +0x1c4
    uint32_t mUnknown1c8[3];
    int mNextId;                          // +0x1d4
    int mCurrentId;                       // +0x1d8
    StarManagerRef mpCurrentItem;         // +0x1dc
    SP::cSpaceTradeRouteManager mTradeRoutes;  // +0x1e0
    StarManagerRef mRef204;               // +0x204
    StarManagerVector mVector208;         // +0x208
    bool mFlag21c;                        // +0x21c
    StarManagerVector mVector220;         // +0x220
    virtual void Slot0() = 0;
    virtual void AddRef() = 0;
    virtual void HandleMessage() = 0;
    __forceinline StarManagerMembers()
        : mbVisible(false), mParam1bc(0.0f), mParam1c0(0.0f), mNextId(0x1234), mCurrentId(-1), mFlag21c(true)
    {
    }
};
// @ 0x00bae490
cStarManager_s00bae490* cStarManager_s00bae490::ctor()
{
    ((StarManagerMembers*)this)->StarManagerMembers::StarManagerMembers();
    return this;
}
} // namespace migrated_bad7a0

// ---- migrated from slice s00bae6f0 ----
namespace SP {  // evector: SPBake/SPEditorManipulationUtilities.cpp
struct cSPEditorPart;
template <class T> struct evector { evector(unsigned int n, const unsigned int& allocator); };
}

namespace migrated_bae6f0
{
struct IRefCount_s00bae6f0 { virtual void v0(); virtual void v1(); };
template <class T> struct Vec3f_bae6f0 {
    T* begin; T* end; T* cap;
    void __thiscall DoInsertValue(T* pos, T* v);
    void push_back(T v) {
        if (end < cap) { T* p = end++; if (p) *p = v; }
        else DoInsertValue(end, &v);
    }
};
struct MapHeader_s00bae6f0 { int pad0; void* endNode; char pad1[0x14]; };
struct MapIter_bae6f0 { void* p; bool operator!=(const MapIter_bae6f0& o) const { return p != o.p; } };
struct KeyRange_bae6f0 { MapIter_bae6f0 first; MapIter_bae6f0 second; };
struct StarTree_s00ba_b8a0 : MapHeader_s00bae6f0 {
    __forceinline void equal_range(KeyRange_bae6f0* out, const void* key) { ((::StarTree_s00ba_b8a0*)this)->FUN_00bab8a0((void**)out, key); }
    MapIter_bae6f0 end() const { MapIter_bae6f0 it; it.p = endNode; return it; }
    MapIter_bae6f0 find(const void* key) {
        KeyRange_bae6f0 r; equal_range(&r, key);
        if (r.first != r.second) return r.first;
        return end();
    }
};
struct Entry_s00baecc0 : IRefCount_s00bae6f0 {};
struct EntryVec_s00baecc0 {
    Entry_s00baecc0** begin; Entry_s00baecc0** end; Entry_s00baecc0** cap;
    __forceinline void DoInsertValue(Entry_s00baecc0** pos, Entry_s00baecc0** v) { ((void(__thiscall*)(void*, void*, void*))::FUN_00aea5d0)(this, pos, v); }
};
struct cUberTool_s00baecc0 { char pad0[0xf0]; EntryVec_s00baecc0 mEntries; void AppendEntry(void* src, bool add); };
// @ 0x00baecc0
void cUberTool_s00baecc0::AppendEntry(void* src, bool add)
{
    if (!add) return;
    Entry_s00baecc0** __restrict end = mEntries.end;
    Entry_s00baecc0* e = *(Entry_s00baecc0**)((char*)src + 0x48);
    EntryVec_s00baecc0* v = &mEntries;
    Entry_s00baecc0** it = v->begin;
    if (it != end) {
        do { if (*it == e) break; it++; } while (it != end);
        if (it != mEntries.end) return;
    }
    Entry_s00baecc0* tmp = e;
    if (tmp) tmp->v0();
    if (v->end < v->cap) {
        Entry_s00baecc0** p = v->end++;
        if (p) { *p = e; if (e) e->v0(); }
    } else {
        v->DoInsertValue(v->end, &tmp);
        e = tmp;
    }
    if (e) e->v1();
}

struct cEmpire_s00baf0b0 : IRefCount_s00bae6f0 { char pad0[0x80]; uint field84; };
cEmpire_s00baf0b0* __fastcall FUN_00c34830(cEmpire_s00baf0b0* self);  // 0x00c34830
struct EmpireMap_s00baf0b0 : MapHeader_s00bae6f0 { cEmpire_s00baf0b0** operator[](const uint& key); }; // 0x00dd85c0
struct C_00baf0b0 {
    char pad0[0x150]; EmpireMap_s00baf0b0 mEmpires;
    cEmpire_s00baf0b0* CreateEmpire(uint arg);
};
// @ 0x00baf0b0
cEmpire_s00baf0b0* C_00baf0b0::CreateEmpire(uint arg)
{
    void* mem = operator new[](0x158, "Simulator/cEmpire", 0, 0, 0, 0);
    cEmpire_s00baf0b0* e = mem ? FUN_00c34830((cEmpire_s00baf0b0*)mem) : 0;
    e->field84 = arg;
    cEmpire_s00baf0b0** slot = mEmpires[arg];
    cEmpire_s00baf0b0* old = *slot;
    if (e != old) { e->v0(); *slot = e; if (old) old->v1(); }
    return e;
}

struct Civilization_baf590;
struct CivMap_s00baf590 : MapHeader_s00bae6f0 { __forceinline uint* operator[](Civilization_baf590* const& key) { return &((::CivCounterMap*)this)->GetCounter(*(::cCivilization* const*)&key); } }; // 0x00badea0
struct CivTool_s00baf590 {
    char pad0[0x20]; CivMap_s00baf590 mMap; Vec3f_bae6f0<uint> mVec;
    void Insert(Civilization_baf590* civ, uint value);
};
// @ 0x00baf590
void CivTool_s00baf590::Insert(Civilization_baf590* civ, uint value)
{
    uint* __restrict slot = mMap[civ];
    Vec3f_bae6f0<uint>* v = &mVec;
    *slot = value;
    uint* end = v->end;
    if (end < v->cap) {
        v->end = end + 1;
        if (end) { *end = value; return; }
    } else {
        v->DoInsertValue(end, &value);
    }
}

struct StringTool_s00baf5d0 { char pad0[0x16c]; StarTree_s00ba_b8a0 mMap; bool Contains(const void* key); };
// @ 0x00baf5d0
bool StringTool_s00baf5d0::Contains(const void* key)
{
    MapIter_bae6f0 it = mMap.find(key);
    return it != mMap.end();
}

__forceinline void* FUN_00b3d300_ea() { return SP::NounManager(); }  // 0x00b3d300
struct TerrainSphere_s00baf460 { char pad0[0x1184]; uint* begin; uint* end; uint* cap; };
struct SphereAccess_s00baf460 { virtual void* GetCurrentTerrainSphere(); };
struct TempVec_s00baf460 { uint* begin; uint* end; uint* cap; void __thiscall DoAllocate(int count, void* allocSrc); };
struct TerrainTool_s00baf460 {
    char pad0[0xc8]; void** mObjTable; char pad1[0x80]; Entry_s00baecc0* mDefault;
    int Walk(EntryVec_s00baecc0* out);
};
struct il2c_vc0_s00baf460 {
    virtual void s0();
};
struct il2c_vc1_s00baf460 {
    virtual void s0();
};
struct il2c_vc2_s00baf460 {
    virtual void s0();
    virtual void s1();
};
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_00baf460 {
    __forceinline int f_s00baf460(int& v_l20) {
        int t1014;
        int t1016;
        int t1017;
        int t1018;
        int t1022;
        t1014 = (int)(((int)(*(int*)((char*)((int)this) + 4))) - (int)*(int*)((char*)((int)this)));
        t1016 = (int)((int)this + (int)12);
        t1017 = (int)(t1014 >> (int)2);
        t1018 = (int)((int)&v_l20);
        ((SP::evector<SP::cSPEditorPart*>*)t1018)->SP::evector<SP::cSPEditorPart*>::evector((unsigned int)(t1017), *(const unsigned int*)t1016);
        t1022 = (int)(*(int*)((char*)((int)this) + 4));
        return t1022;
    }
};
// @ 0x00baf460
int TerrainTool_s00baf460::Walk(EntryVec_s00baecc0* out)
{
    int v_l20[5];
    int t1035;
    int t1037;
    int t1041;
    int t1044;
    int t1052;
    int t1073 = 0;
    int t1015 = (int)((int)((int)((SP::cTerrainEditor*)FUN_00b3d300())->GetCurrentTerrainSphere()) + 4484);
    int t1022 = ((il2c_m1_00baf460*)t1015)->f_s00baf460((v_l20[0]));
    int t1023 = (int)(*(int*)(char*)t1015);
    int t1024 = *(volatile int*)&v_l20[0];
    int t1030 = (int)((int*)memcpy((void*)t1024, (const void*)(t1023), (unsigned int)((char*)t1022 - (char*)t1023)) + ((int*)t1022 - (int*)t1023));
    int t1032 = (int)((int)(t1030 - t1024) >> 2);
    int t1034 = 0;
    if ((int)t1032 > 0) {
        t1073 = (int)t1032;
        do {
            int v_l24;
            t1035 = (int)(*(int*)((char*)t1024 + (t1034)*4));
            if (t1035 == 0) {
                t1037 = (int)(*(int*)((char*)this + 332));
            } else if (t1035 == (-1)) {
                t1037 = 0;
            } else {
                t1041 = (int)((unsigned int)t1035 >> 12);
                t1044 = (int)(t1035 & 4095);
                t1037 = (int)(*(int*)((char*)(*(int*)((char*)(((int)(*(int*)((char*)this + 200)))) + (((int)(t1041 + (int)(t1041 * 4))))*4)) + (t1044)*4));
            }
            v_l24 = (int)t1037;
            if (t1037 != 0) {
                ((il2c_vc0_s00baf460*)t1037)->s0();
            }
            t1052 = (int)(*(int*)((char*)out + 4));
            do {
                if ((unsigned int)t1052 < (unsigned int)*(int*)((char*)out + 8)) {
                    *(int*)((char*)out + 4) = (int)(((int)(t1052 + 4)));
                    if (t1052 != 0) {
                        *(int*)(char*)t1052 = (int)t1037;
                        if (t1037 == 0) {
                            break;
                        }
                        ((il2c_vc1_s00baf460*)t1037)->s0();
                    }
                } else {
                    ((void(__thiscall*)(void*, void*, const void*))::FUN_00aea5d0)(out, (void*)t1052, &v_l24);
                    t1037 = (int)v_l24;
                }
                if (t1037 != 0) {
                    ((il2c_vc2_s00baf460*)t1037)->s1();
                }
            } while (0);
            t1034 = (int)(t1034 + 1);
        } while (t1034 < (int)t1032);
    }
    if (t1024 != 0) {
        if (*(int*)((char*)t1024 - 4) != 0) {
            FUN_00f47380(t1024);
        }
    }
    return t1073;
}

extern "C" void* __cdecl FUN_00920090();                       // 0x00920090
struct CreateObj_baf130;
struct PtrVec_baf130 {
    CreateObj_baf130** begin; CreateObj_baf130** end; CreateObj_baf130** cap;
    __forceinline void push_back(CreateObj_baf130* const& value)
    {
        if (end < cap) {
            CreateObj_baf130** const p = end++;
            if (p)
                *p = value;
        } else {
            ((S96600*)this)->fn((unsigned int*)end, (unsigned int*)&value);
        }
    }
};
static __forceinline RwVector3 operator+(const RwVector3& a, const RwVector3& b)
{
    RwVector3 sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return sum;
}
struct InvObj_baf130 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual const RwVector3& GetPosition();     // +0x2c
};
struct PlanetState_baf130 {
    char pad0[0x28]; int state; int flags; char pad1[0x18]; float pos[3];
    char pad2[0x40]; char byte98; char pad3[0x14]; char indexAD; char pad4[6]; float fB0; float fB4;
};
struct CreateStr_baf130 : cWString {
    CreateStr_baf130(const wchar_t* text)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(text);
    }
    ~CreateStr_baf130()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct CreateState_baf130 {
    char pad0[0x28]; int state; int flags; char pad1[0x14]; cSPVector3 pos;
    char pad2[0x48]; char byte98; char pad3[0x14]; char indexAD; char pad4[2]; float fB0; float fB4;
    __forceinline unsigned SortBanners() { return (unsigned)((SP::cPlanetRecord*)this)->GetStarRecord(); }
    __forceinline int* GetStateWord() { return (int*)&((SP::cPlanetRecord*)this)->GetGeneratedTerrainKey(); }
};
struct CreateObj_baf130 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void SetPosition(const cSPVector3& position);           // +0x38
    virtual void SetOrientation(const cSPQuaternion& orientation);  // +0x3c
    char            mPad004[0x144];
    RwVector3 mSourcePosition;                                     // +0x148
    __forceinline void Init(CreateState_baf130* st) { ((VPlanet*)this)->FUN_00c71750((PlanetData_s00c709d0*)st); }
    void __thiscall SetState2(InvObj_baf130* opt);
    __forceinline bool IsRotationNull() const { return ((const SimPlanet*)this)->IsRotationNull(); }
    __forceinline void* GetRotationAxis() const { return ((const SimPlanet*)this)->GetRotationAxis(); }
    __forceinline void SetName(const CreateStr_baf130& name, uint32_t value) { ((CPlanet*)this)->FUN_00c72a10((void*)&name, value); }
};
struct CreateManager_baf130 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual CreateObj_baf130* CreateInstance(unsigned type, unsigned id, int a, int b);   // +0x20
};
struct CreateItem_baf130 { __forceinline int GetItemInstanceID() { return ((Noun_s00c8_7040*)this)->GetItemInstanceID(); } };
struct CreateTool_baf130 {
    char pad0[0x50]; PtrVec_baf130 mItems;
    __forceinline void Bind(CreateState_baf130* st) { ((void(__thiscall*)(void*, void*))::FUN_00ba91b0)(this, st); }
    __forceinline void UpdateVisibility(CreateState_baf130* st) { ((cStarManager*)this)->UpdateVisibility(st, (void*)st->SortBanners(), 0, 0, 0); }
    void* Create(CreateItem_baf130* item, CreateState_baf130* st, InvObj_baf130* opt);
};
__forceinline void FUN_00ba5fd0(CreateState_baf130* st) { ba5650::FUN_00ba5fd0((ba5650::PlanetState_ba5fd0*)st); }
__forceinline void FUN_00ba6120(CreateState_baf130* st) { ba5650::FUN_00ba6120((int)st); }
extern "C" const int g_156c4a8[];
extern "C" const int g_156c4d8[];
extern "C" char g_15b7437;
extern "C" wchar_t g_13ec468[];
extern "C" char g_168965c[];
extern "C" char g_156c538[];
static const int kMaxRadiusStep_baf130 = 12;
template <typename T> static __forceinline const T& LesserOf_baf130(const T& a, const T& b)
{
    return a < b ? a : b;
}
template <typename T> static __forceinline const T& GreaterOf_baf130(const T& a, const T& b)
{
    return b < a ? a : b;
}
static __forceinline float Length_baf130(const RwVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
// @ 0x00baf130
void* CreateTool_baf130::Create(CreateItem_baf130* item, CreateState_baf130* st, InvObj_baf130* opt)
{
    CreateObj_baf130* obj = ((CreateManager_baf130*)FUN_00920090())->CreateInstance(0x3275728, 0x3275872, 0, 0);
    mItems.push_back(obj);
    if ((item->GetItemInstanceID() & 3) != 0)
        st->flags |= 0x20;
    obj->Init(st);
    if (st->state == 0) {
        st->byte98 = 1;
        obj->SetPosition((const cSPVector3&)g_168965c);
    } else {
        if (opt) {
            obj->mSourcePosition = opt->GetPosition();
            obj->SetPosition(opt->GetPosition() + st->pos);
            obj->SetState2(opt);
        } else {
            obj->SetPosition(st->pos);
        }
        Bind(st);
        obj->SetOrientation(::SP::QuaternionFromDirections((const RwVector3&)g_156c538, *(const RwVector3*)(obj->IsRotationNull() ? g_156c538 : obj->GetRotationAxis())));
        if (st->state != 1 && st->state != 0) {
            if (st->fB4 < 0.0f || st->fB0 < 0.0f)
                UpdateVisibility(st);
            if (*st->GetStateWord() == 0) {
                if (st->state == 2)
                    FUN_00ba5fd0(st);
                else
                    FUN_00ba6120(st);
            }
        }
    }
    switch (st->state) {
    case 0:
        if (g_15b7437) {
            obj->SetName(CreateStr_baf130(g_13ec468), 0x431c8c8);
        } else {
            const int radius = SseRoundToInt((Length_baf130(st->pos) - 60.0f) * 0.05f);
            const int step = GreaterOf_baf130(LesserOf_baf130(radius, kMaxRadiusStep_baf130), 0);
            obj->SetName(CreateStr_baf130(g_13ec468), g_156c4d8[step]);
        }
        break;
    case 1:
        obj->SetName(CreateStr_baf130(g_13ec468), g_156c4a8[st->indexAD]);
        break;
    default:
        obj->SetName(CreateStr_baf130(L"planet_radius5_terraformed"), 0);
        break;
    }
    return obj;
}

} // namespace migrated_bae6f0
namespace migrated_bae6f0 {
struct ResourceKey_bae6f0 {
    uint32_t mInstance, mType, mGroup;
    ResourceKey_bae6f0() : mInstance(0), mType(0), mGroup(0) {}
};

class StarRecord_bae6f0 {
public:
    void AddRef() { ((IRefCount_s00bae6f0*)this)->v0(); }
    void Release() { ((IRefCount_s00bae6f0*)this)->v1(); }
    void SetType(SP::eStarType type) { ((cSim_s00bb_9ad0*)this)->FUN_00bb9ad0(type); }
    int GetType() { return ((C_00801920*)this)->Get(); }
    void SetCitizenSpeciesKey(const ResourceKey_bae6f0& key) { ((MC_s00bb_9b90*)this)->f_00bb9b90((const V3_&)key); }
    void ResetFlags() { ((PAggC_s00a1_6a30*)this)->SetMessageServer(0); }
    void SetStarterWorldID(unsigned int id, bool update) { ((SP::cStarRecord*)this)->SetStarterWorldID(id, update); }
    void SetEmpireID(int id) { ((PAggC_s00a1_6a90*)this)->SetMethod(id); }
    void SetFlag8(bool on) { ((PlanetNameHolder_s00bb_9c10*)this)->FUN_00bb9c10(on); }
    void SetPosition(const cSPVector3& position);     // 0x00bb9ab0
    void SetTechLevel(SP::eTechLevel level);          // 0x00c87bc0
    unsigned int NextPlanetID() const { return mKey + (mPlanetCount << 24); }

    char mPad00[0x60];
    WideText mName;                                   // +0x60
    unsigned int mKey;                                // +0x70
    char mPad74[0xac - 0x74];
    unsigned char mPlanetCount;                       // +0xac
    char mPadad[3];
};

class PlanetRecord_bae6f0 {
public:
    void Release() { ((IRefCount_s00bae6f0*)this)->v1(); }

    char mPad00[0x18];
    WideText mName;                                   // +0x18
    SP::ePlanetType mType;                            // +0x28
    unsigned int mFlags;                              // +0x2c
    char mOrbit[0xb0 - 0x30];                         // +0x30
    float mAtmosphereScore;                           // +0xb0
    float mTemperatureScore;                          // +0xb4
    float mWaterScore;                                // +0xb8
    char mPadbc[0x194 - 0xbc];
    SP::eTechLevel mTechLevel;                        // +0x194
};

struct StarArgument_bae6f0 { StarRecord_bae6f0* mpStar; };

// Makes the star with one habitable planet that stands apart from the galaxy.
struct StarTool_e6f0 {
    char mPad00[0x14c];
    EA::AutoRefCount<StarRecord_bae6f0> mStar;        // +0x14c
    void Build();
};
// @ 0x00bae6f0
void StarTool_e6f0::Build()
{
    mStar = (StarRecord_bae6f0*)new("Simulator/cStarRecord", 0, 0, 0, 0) SP::cStarRecord();
    mStar->SetType(SP::kTypeBlueGiant);
    mStar->SetCitizenSpeciesKey(ResourceKey_bae6f0());
    mStar->mName = WideText(SP::cString(0x2db6dad3, 0x3f5a0b0, 0).c_str());
    mStar->ResetFlags();
    mStar->SetStarterWorldID(0, false);
    mStar->SetEmpireID(-1);
    mStar->SetFlag8(false);
    mStar->SetPosition(cSPVector3(500.0f, 500.0f, 0.0f));
    mStar->SetTechLevel(SP::kTechLevelCiv);
    mStar->mKey = 0;
    if (mStar->mPlanetCount != 0)
        return;

    cSPNameGenerator_s005e_cf80* const names = (cSPNameGenerator_s005e_cf80*)NameGenerator();
    PlanetRecord_bae6f0* planet = 0;
    const int starType = mStar->GetType();
    const float nearLimit = FUN_00c84c60(starType, 0);
    const float farLimit = FUN_00c84c60(starType, 1);
    FUN_00c84c60(starType, 2);
    ba5650::FUN_00ba61b0(mStar->NextPlanetID(), (int*)&planet);
    {
        WideText name;
        planet->mName = *(WideText*)names->GetName(&name, 0x7e1310a);
    }
    planet->mFlags = 0;
    planet->mType = SP::kSPTerrestrial3;
    planet->mTechLevel = SP::kTechLevelCreature;
    planet->mAtmosphereScore = 0.5f;
    planet->mWaterScore = 0.5f;
    planet->mTemperatureScore = 0.5f;
    // the star goes in as a one-pointer value: retail reads mStar only after the writes to the planet
    typedef void (cStarManager_s00ba_8830::*GenerateOrbitFn)(StarArgument_bae6f0, void*, float, float, void*);
    (((cStarManager_s00ba_8830*)this)->*(GenerateOrbitFn)&cStarManager_s00ba_8830::BuildPlanet)(
        *(const StarArgument_bae6f0*)&mStar, planet->mOrbit, nearLimit, farLimit - 1.0f, 0);
    // the planet and its star, with integer zeros for both limits
    (((cStarManager*)this)->*(void (cStarManager::*)(void*, void*, int, int, const void*))&cStarManager::UpdateVisibility)(planet, mStar, 0, 0, 0);
    mStar->mPlanetCount++;
    planet->Release();
}

__forceinline void* GameData_AddRef(void* g) { return (void*)((C_00801920*)g)->Get(); }             // 0x00801920
__forceinline double GameData_Float(void* g, int i) { return FUN_00c84c60((int)g, i); }  // 0x00c84c60
__forceinline void Planet_MakeBodyID(unsigned id, void** out) { ba5650::FUN_00ba61b0(id, (int*)out); }  // 0x00ba61b0
__forceinline void FUN_00ba91b0(void* owner, void* state) { ((void(__thiscall*)(void*, void*))::FUN_00ba91b0)(owner, state); }  // 0x00ba91b0
extern "C" void __cdecl FUN_00c714f0(void* item, void* state);      // 0x00c714f0
extern "C" void __cdecl FUN_00c71750(void* item, void* state);      // 0x00c71750
struct PlanetName_e9b0 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; int mAllocator;
    ~PlanetName_e9b0() { if (((char*)mpCapacity - (char*)mpBegin & ~1) > 2 && mpBegin) operator delete[](mpBegin); }
    PlanetName_e9b0& operator=(const PlanetName_e9b0& s) { if (&s != this) ((eastl::basic_string<wchar_t>*)this)->assign(s.mpBegin, s.mpEnd); return *this; }
};
struct PlanetNames_e9b0 { PlanetName_e9b0 GetName(unsigned id); };                    // 0x005ecf80
struct PlanetRecord_e9b0 {
    virtual void AddRef(); virtual void Release();
    char pad04[0x18 - 4];
    PlanetName_e9b0 mName;                      // +0x18
    int mType, mFlags;                          // +0x28, +0x2c
    char mOrbit[0x194 - 0x30];                  // +0x30
    int m194;                                   // +0x194
};
struct StarRecord_e9b0 { char pad00[0x70]; unsigned mID; char pad74[0xac - 0x74]; unsigned char mnPlanets; };
struct PlanetRef_e9b0 {
    PlanetRecord_e9b0* mpObject;
    PlanetRef_e9b0() : mpObject(0) {}
    ~PlanetRef_e9b0() { if (mpObject) mpObject->Release(); }
    PlanetRecord_e9b0** AsOutParam() { if (mpObject) { PlanetRecord_e9b0* const p = mpObject; mpObject = 0; p->Release(); } return &mpObject; }
    PlanetRecord_e9b0* operator->() const { return mpObject; }
    operator PlanetRecord_e9b0*() const { return mpObject; }
};
inline const float& MaxOf_e9b0(const float& a, const float& b) { return a < b ? b : a; }
struct StarTool_e9b0 {
    void CreatePlanet(StarRecord_e9b0* star, PlanetNames_e9b0* names, PlanetRef_e9b0& planet, float nearest, float farthest);
    void CreatePlanets(StarRecord_e9b0* star);  // 0x00bae9b0
};
// Gives a star that has no planets yet three of them, one in each of its zones.
__forceinline void StarTool_e9b0::CreatePlanet(StarRecord_e9b0* star, PlanetNames_e9b0* names, PlanetRef_e9b0& planet, float nearest, float farthest)
{
    ba5650::FUN_00ba61b0(star->mID + (star->mnPlanets << 24), (int*)planet.AsOutParam());
    planet->mName = names->GetName(0x7e1310a);
    planet->mFlags = 0;
    planet->mType = 2;
    planet->m194 = 1;
    ((cStarManager_s00ba_8830*)this)->BuildPlanet(star, planet->mOrbit, nearest, farthest, 0);
    (((cStarManager*)this)->*(void (cStarManager::*)(void*, void*, int, int, const void*))&cStarManager::UpdateVisibility)(planet, star, 0, 0, 0);
    ++star->mnPlanets;
}
// @ 0x00bae9b0
void StarTool_e9b0::CreatePlanets(StarRecord_e9b0* star)
{
    if (star->mnPlanets)
        return;
    PlanetNames_e9b0* const names = (PlanetNames_e9b0*)NameGenerator();
    PlanetRef_e9b0 planet;
    const int type = ((C_00801920*)star)->Get();
    const float inner = FUN_00c84c60(type, 0);
    const float middle = FUN_00c84c60(type, 1);
    const float outer = FUN_00c84c60(type, 2);
    const float farthest = MaxOf_e9b0(400.0f, outer + 100.0f);
    CreatePlanet(star, names, planet, inner, middle - 1.0f);
    CreatePlanet(star, names, planet, middle + 1.0f, outer - 1.0f);
    CreatePlanet(star, names, planet, outer + 1.0f, farthest);
}

struct cToolKey_ed60 { unsigned mInstance, mType, mGroup; };
} // namespace migrated_bae6f0
struct Triple_004e19a0;
struct TripleVector_004e19a0 { __declspec(noalias) void push_back(Triple_004e19a0 const&); };                                  // 0x004e19a0
extern "C" bool __cdecl GetPropertyAsKey_006a1250(SP::cPropertyList const* list, unsigned int key, EA::ResourceMan::Key* out) throw(...);   // 0x006a1250
void __stdcall FUN_00685a30(char* first, char* last);                                                      // 0x00685a30
extern "C" char g_13eb938[];                                                                               // 0x013eb938
struct KeyVec_s00ba_c830;
struct Self440 { __declspec(noalias) void FUN_00bad080(EA::ResourceMan::Key* base, KeyVec_s00ba_c830* out); };   // 0x00bad080, SPGonzago/SPUIGlobalUICiv.cpp
namespace migrated_bae6f0 {
struct cToolRefCounted_ed60 { virtual int AddRef(); virtual int Release(); };
template <class T> struct cToolRef_ed60 {
    T* mpObject;
    cToolRef_ed60() : mpObject(0) {}
    cToolRef_ed60(T* object) : mpObject(object) { if (object) object->AddRef(); }
    ~cToolRef_ed60() { if (mpObject) mpObject->Release(); }
    T** AsPointer()
    {
        if (mpObject) {
            T* const object = mpObject;
            mpObject = 0;
            object->Release();
        }
        return &mpObject;
    }
};
struct cToolPropertyManager_ed60 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(unsigned instance, unsigned group, cToolRefCounted_ed60** out);           // +0x2c
};
struct cToolWorld_ed60 : cToolRefCounted_ed60 {
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void SetProperties(void* list, int);                                                           // +0x18
};
struct cToolKeys_ed60 {                                                                                    // eastl::vector<Key>
    cToolKey_ed60* mpBegin; cToolKey_ed60* mpEnd; cToolKey_ed60* mpCapacity; int mAllocator[2];
    cToolKeys_ed60() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cToolKeys_ed60() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct cToolKeysVariant_ed60 : EA::Variant {
    __forceinline cToolKeysVariant_ed60(const cToolKeys_ed60& keys) { ((EA::Variant_s0093_d740*)this)->Construct(0x20, 0x98, keys.mpBegin, sizeof(cToolKey_ed60), keys.size()); }
};
struct cToolPropertyList_ed60 {                                                                            // an SP::cPropertyList on the stack
    void*                 mpVtbl;
    int                   mPad04[5];
    char*                 mpFirst;                                                                         // +0x18
    char*                 mpLast;
    int                   mPad20[4];
    cToolRefCounted_ed60* mpParent;                                                                        // +0x30
    int                   mnModificationCount;
    __forceinline cToolPropertyList_ed60() { ((SP::cPropertyList*)this)->SP::cPropertyList::cPropertyList(); }
    __forceinline ~cToolPropertyList_ed60()
    {
        if (mpParent)
            mpParent->Release();
        ((void (__thiscall*)(void*, char*, char*))&FUN_00685a30)(&mpFirst, mpFirst, mpLast);
        if (mpFirst)
            operator delete[](mpFirst);
        mpVtbl = g_13eb938;
    }
};
struct cToolMessage_ed60 { int m00, m04, m08, m0c; unsigned m10; int m14; unsigned m18; };
struct cToolOwner_ed60 {
    void FUN_00bad7a0(int);                                                                                // 0x00bad7a0
};
struct EventTool_ed60 {
    cToolOwner_ed60* Owner() { return (cToolOwner_ed60*)((char*)this - 0x1c); }
    bool HandleMessage(unsigned id, void* data);
};

// @ 0x00baed60
// The message handler, at +0x1c of its owner.
bool EventTool_ed60::HandleMessage(unsigned id, void* data)
{
    cToolMessage_ed60* const message = (cToolMessage_ed60*)data;
    switch (id) {
    case 0x4b33711:
        if (message->m08)
            Owner()->FUN_00bad7a0(message->m08);
        return true;

    case 0x4249453: {
        cToolKey_ed60 key = { message->m18, (unsigned)message->m08, message->m10 };
        ::ba6750::FUN_00ba7220((char*)Owner(), message->m08, &key);
        return false;
    }

    case 0x4b719d4: {                                                                                      // a planet's object is placed: colour it from its properties
        const unsigned instance = message->m10;
        cToolRef_ed60<cToolRefCounted_ed60> object;
        if (((cToolPropertyManager_ed60*)SP::PropertyManager())->GetPropertyList(instance, 0xe38475d9, object.AsPointer())) {
            cToolKey_ed60 key = { 0, 0x11989b7, 0x4084a100 };
            SP::GetPropertyAsUint32((const SP::cPropertyList*)object.mpObject, 0x66603a49, &key.mInstance);
            cToolPropertyManager_ed60* const manager = (cToolPropertyManager_ed60*)SP::PropertyManager();
            const unsigned group = key.mGroup;
            const unsigned assetID = key.mInstance;
            _ReadWriteBarrier();
            cToolRef_ed60<cToolRefCounted_ed60> asset;
            if (!manager->GetPropertyList(assetID, group, asset.AsPointer())) {
                key.mGroup = 0x4184a100;
                if (!manager->GetPropertyList(assetID, 0x4184a100, asset.AsPointer()))
                    key.mGroup = 0x4184ac00;
            }
            cToolRef_ed60<cToolWorld_ed60> world((cToolWorld_ed60*)SP::GonzagoModelWorld());
            if (world.mpObject) {
                cToolKeys_ed60 keys;
                ((Self440*)Owner())->FUN_00bad080((EA::ResourceMan::Key*)&key, (KeyVec_s00ba_c830*)&keys);
                const int count = keys.size();
                for (int i = 0; i < count; ++i)
                    keys.mpBegin[i].mType = 0xb1b104;
                cToolKey_ed60 extra = { 0, 0, 0 };
                if (GetPropertyAsKey_006a1250((const SP::cPropertyList*)asset.mpObject, 0x463cda3, (EA::ResourceMan::Key*)&extra))
                    ((TripleVector_004e19a0*)&keys)->push_back(*(const Triple_004e19a0*)&extra);
                if (GetPropertyAsKey_006a1250((const SP::cPropertyList*)asset.mpObject, 0x463d9ba, (EA::ResourceMan::Key*)&extra))
                    ((TripleVector_004e19a0*)&keys)->push_back(*(const Triple_004e19a0*)&extra);
                cToolPropertyList_ed60 list;
                const cToolKeysVariant_ed60 value(keys);
                ((SP::cPropertyList*)&list)->SP::cPropertyList::SetProperty(0x49b48ee, value);
                world.mpObject->SetProperties(&list, 1);
            }
        }
        return false;
    }

    case 0x5e631c9:
        ((BannerList*)Owner())->Match(0);
        return false;
    }
    return false;
}
} // namespace migrated_bae6f0

// ---- migrated from slice s00baf630 ----
#include "EA/Allocator/GlobalOperators.h"
#include "EA/ResourceMan/Database.h"
#include "EA/ResourceMan/Record.h"
__declspec(noinline) inline void* EASTL_Allocate(void*, unsigned int size, unsigned int alignment, unsigned int offset)  // 0x0042dee0, not verified against retail
{
    if (alignment <= 8)
        return operator new[](size, "Editor", 0, 0, "EASTL/allocator.h", 0xd1);
    return operator new[](size, alignment, offset, "Editor", 0, 0, "EASTL/allocator.h", 0xe5);
}
namespace eastl {
template <class T> class vector_s004c_10e0 {                    // defined in SPBake/_at_004c0000.cpp
public:
    T* mpBegin;                                                 // +0x00
    T* mpEnd;                                                   // +0x04
    T* mpCapacity;                                              // +0x08
    uint32_t mAllocator[2];                  // +0x0c
    vector_s004c_10e0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector_s004c_10e0()
    {
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T& operator[](uint32_t i) { return mpBegin[i]; }
    void clear() { erase(mpBegin, mpEnd); }
    T* erase(T* first, T* last);
    void resize(uint32_t n)
    {
        if (n > (uint32_t)(mpEnd - mpBegin))
            DoInsertValues(mpEnd, n - (uint32_t)(mpEnd - mpBegin), T());
        else
            erase(mpBegin + n, mpEnd);
    }
    void DoInsertValues(T* position, uint32_t n, const T& value);  // 0x004c10e0
};
template <class T> inline T* vector_s004c_10e0<T>::erase(T* first, T* last)
{
    T* position = first;
    for (T* p = last; p != mpEnd; ++p, ++position)
        *position = *p;
    mpEnd -= (last - first);
    return first;
}
template <> inline bool* vector_s004c_10e0<bool>::erase(bool* first, bool* last)
{
    memcpy(first, last, (uint32_t)(mpEnd - last));
    mpEnd -= (last - first);
    return first;
}
// The body is here as well: with it in view cl knows that it keeps none of the addresses it gets.
template <> __declspec(noinline) inline void vector_s004c_10e0<bool>::DoInsertValues(bool* position, uint32_t n, const bool& value)  // 0x004c10e0, condensed, not verified against retail
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const bool temp = value;
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            bool* const pEnd = mpEnd;
            if (n < nExtra) {
                memcpy(mpEnd, mpEnd - n, n);
                mpEnd += n;
                memmove(pEnd - (pEnd - n - position), position, (uint32_t)(pEnd - n - position));
                memset(position, (unsigned char)temp, n);
            } else {
                memset(mpEnd, (unsigned char)temp, n - nExtra);
                mpEnd += n - nExtra;
                memcpy(mpEnd, position, (uint32_t)(pEnd - position));
                mpEnd += nExtra;
                memset(position, (unsigned char)temp, (uint32_t)(pEnd - position));
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint32_t nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        bool* const pNewData = nNewSize ? (bool*)EASTL_Allocate(&mAllocator, nNewSize, 1, 0) : 0;
        bool* pNewEnd = (bool*)memcpy(pNewData, mpBegin, (uint32_t)(position - mpBegin)) + (position - mpBegin);
        memset(pNewEnd, (unsigned char)value, n);
        pNewEnd = (bool*)memcpy(pNewEnd + n, position, (uint32_t)(mpEnd - position)) + (mpEnd - position);
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}
namespace migrated_baf630
{
struct MC_s00bb_9b90 {
    virtual void AddRef(); virtual void Release();
    __forceinline void FUN_00a16a90(int v) { ((::PAggC_s00a1_6a90*)this)->SetMethod(v); }
};
struct RBTree_baf630 {
    void find(void** pOut, const void* pKey);
    void FindNode(void** pOut, const int& key);
    void* GetOrInsert(void* p);
    void FUN_00baa110(void* p);
};
__declspec(noinline) void RBTree_baf630::FindNode(void** pOut, const int& key)
{
    char* anchor = (char*)this + 4;
    char* n = *(char**)((char*)this + 0xc);
    char* lower = anchor;
    while (n) {
        if (*(unsigned*)(n + 0x10) >= (unsigned)key) { lower = n; n = *(char**)(n + 4); }
        else n = *(char**)n;
    }
    if (lower != anchor && *(const volatile unsigned*)&key >= *(unsigned*)(lower + 0x10))
        *pOut = lower;
    else
        *pOut = anchor;
}
struct C_00baf630 { void FUN_00baf630(int param_2, void* param_3); };
// @ 0x00baf630
void C_00baf630::FUN_00baf630(int param_2, void* param_3)
{
    char* self = (char*)this;
    RBTree_baf630* tree = (RBTree_baf630*)(self + 0x12c);
    void* it;
    int key = param_2;
    tree->FindNode(&it, key);
    if (it != (void*)(self + 0x130)) {
        MC_s00bb_9b90* node = *(MC_s00bb_9b90**)((char*)it + 0x14);
        if (node != 0) {
            ((n00bb9950::cStarRecord*)node)->SetFlags(4, false);
            if (param_3 != 0)
                ((::MC_s00bb_9b90*)param_3)->f_00bb9b90(*(const V3_*)((MC_s00bb_9b80*)node)->f_00bb9b80());
        }
    }
    if (param_3 != 0) {
        MC_s00bb_9b90* pe = (MC_s00bb_9b90*)param_3;
        ((n00bb9950::cStarRecord*)pe)->SetFlags(4, true);
        pe->FUN_00a16a90(key);
        MC_s00bb_9b90** slot = (MC_s00bb_9b90**)tree->GetOrInsert(&param_2);
        MC_s00bb_9b90* old = *slot;
        if (pe != old) { pe->AddRef(); *slot = pe; if (old != 0) old->Release(); }
    } else {
        tree->FUN_00baa110(&param_2);
    }
}

struct EmbassyMap_baf790 { int* operator[](const int* key); };  // 0x00643a40


struct Obj790_s00baf790 { void FUN_00baf790(int param_2, void* param_3, int param_4); };
extern "C" void __cdecl FUN_00921580(...);
struct C_00ce6950_s00baf790 { int FUN_00ce6950(); };
struct C_00e5c780_s00baf790 { int FUN_00e5c780(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);
// @ 0x00baf790
void Obj790_s00baf790::FUN_00baf790(int param_2, void* param_3, int param_4)
{
    int x4;
    int t1006 = (int)this;
    int& t1006_r = t1006;
    *(int*)&(x4) = ((int)((cStarRecordRef_s00ce_6950*)((C_00ce6950_s00baf790*)param_2))->GetCommContext());
    int t1012 = t1006_r + 388;
    int t1014 = (int)((MapUU*)t1012)->operator_idx((unsigned int const *)((unsigned int)&x4));
    int t1017 = (int)param_4;
    *(int*)t1014 = t1017;
    LoadAndRegisterPropertyList((void *)param_2, (unsigned int)t1017);
    int t1022 = (int)((SP::cEmpire_s00c3_3ab0*)param_3)->AddAdventure_33cc0((void *)param_2, (int)t1017);
    *(int*)&(x4) = t1022;
    if (t1022 != 0) {
        t1022 = (int)((C_00e5c780_s00baf790*)t1012)->FUN_00e5c780((unsigned int)&param_4, (unsigned int)&x4);
        int t1030 = (int)param_4;
        if (t1030 != (t1006_r + 392)) {
            *(int*)((char*)t1012 + 20) -= 1;
            FUN_00921580(t1030);
            eastl::RBTreeErase((eastl::rbtree_node_base *)t1030, (eastl::rbtree_node_base *)(t1012 + 4));
            t1022 = (int)FUN_00f47380(t1030);
        }
    }
}

struct Element12_baf880 { uint32_t mKey[3]; };                  // a resource key
typedef ::eastl::vector_s004c_10e0<Element12_baf880> KeyVector_baf880;
typedef ::eastl::vector_s004c_10e0<bool> ByteVector_baf880;
struct Stream_baf880 {
    virtual void x00(); virtual void x04(); virtual void x08();
    virtual void x0c(); virtual void x10(); virtual void x14();
    virtual void x18(); virtual int GetSize(); virtual void x20(); virtual void x24();
    virtual void SetPosition(int position, int type); virtual void x2c(); virtual void Read(void* pData, int size);
    virtual void x34(); virtual void Write(const void* pData, int size);
};
struct Obj880_s00baf880 {
    unsigned char mPad000[0x224];
    EA::ResourceMan::Database* mpSource;                                  // +0x224
    EA::ResourceMan::Database* mpTarget;                                  // +0x228
    void FUN_00baf880();
};
// @ 0x00baf880
void Obj880_s00baf880::FUN_00baf880()
{
    ByteVector_baf880 data;
    KeyVector_baf880 keys;
    mpSource->GetKeyList((eastl::vector<EA::ResourceMan::Key, eastl::sp_vector_allocator>*)&keys, 0);
    for (uint32_t i = 0; i < keys.size(); ++i) {
        EA::AutoRefCount<EA::ResourceMan::Record> pSourceRecord;
        EA::AutoRefCount<EA::ResourceMan::Record> pTargetRecord;
        mpSource->OpenRecord((const EA::ResourceMan::Key&)keys[i], pSourceRecord.AsPPTypeParam(), 1, 3, 1, 0);
        EA::ResourceMan::Database* const pTarget = mpTarget;
        pTarget->OpenRecord((const EA::ResourceMan::Key&)keys[i], pTargetRecord.AsPPTypeParam(), 2, 4, 1, 0);
        Stream_baf880* pStream = (Stream_baf880*)pSourceRecord->GetStream();
        const int size = pStream->GetSize();
        data.resize(size);
        pStream->SetPosition(0, 0);
        pStream->Read(data.mpBegin, size);
        pSourceRecord->RecordClose();
        pStream = (Stream_baf880*)pTargetRecord->GetStream();
        pStream->SetPosition(0, 0);
        pStream->Write(data.mpBegin, size);
        pTargetRecord->RecordClose();
        mpSource->DeleteRecord((const EA::ResourceMan::Key&)keys[i]);
    }
    mpTarget->Flush();
    mpSource->Flush();
    keys.clear();
    mpSource->GetKeyList((eastl::vector<EA::ResourceMan::Key, eastl::sp_vector_allocator>*)&keys, 0);
}
} // namespace migrated_baf630

// Globals this file owns
float g_1465eb0 = 0.017453292f;   // 0x01465eb0
float g_1466024 = 89.0f;   // 0x01466024
float g_identityMatrix;   // 0x01688924
extern "C" char g_156c060[4] = {0};   // 0x0156c060
extern "C" char g_156c0b8[60] = {0};   // 0x0156c0b8
namespace ba6750 {
float g_1465e88 = 60.0f;   // 0x01465e88
float g_1465e8c = 280.0f;   // 0x01465e8c
float g_1465e90 = 20.0f;   // 0x01465e90
float g_1465eb8 = 3.402823466e+38f;   // 0x01465eb8
float g_156c490 = 50.0f;   // 0x0156c490
float g_156c494 = 100.0f;   // 0x0156c494
float g_156c498 = 300.0f;   // 0x0156c498
float g_156c49c = 400.0f;   // 0x0156c49c
}
namespace migrated_bad7a0 {
}

// Globals this file owns
float DAT_0156c52c = 1.0f;   // 0x0156c52c
float DAT_0156c530;   // 0x0156c530
float DAT_0156c534;   // 0x0156c534
float DAT_0156c538;   // 0x0156c538
float DAT_0156c53c;   // 0x0156c53c
float DAT_0156c540 = 1.0f;   // 0x0156c540
