#include <string.h>
#include "assign_trivial_vector.h"
#include "write_typed_value.h"
// src/game/SPGonzago/_at_00b80000.cpp -- migrated from slice(s) s00b8f230, s00b8e180, s00b8d190, s00b8bb70 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00b80000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1465850[];
extern "C" char g_1465858[];

#include "EA/Allocator/GlobalOperators.h"
#include "EA/Allocator/ZoneObject.h"
#include "game/types.h"
#include "SPGonzago/cGonzagoSubsystem.h"
#include "SP/NoOp.h"
#include "SP/cVarListSerializer.h"
#include "SP/cSPSpaceInventoryItem.h"
#include "SP/cSPEditorSpeciesManager.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "EA/ResourceMan/Record.h"
#include "EA/IO/StreamAdapter.h"
extern SP::cDataSerializerGeneric gPlantCargoSerializerList[]; // 0x0156bd78

#include "SP/cCity.h"
#include "SP/cCivilization.h"
#include "SP/cPlanet.h"
#include "SP/cPlanetModel.h"
#include "SP/cPlanetRecord.h"
#include "SP/cRenderer.h"

// unnamed retail callees and globals (address in the comment)
extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
extern "C" long __cdecl _InterlockedDecrement(volatile long*);
extern "C" char g_13eb1bc[];          // 0x013eb1bc
void FUN_00f48af0(unsigned int nValue);                                   // 0x00f48af0
#include <math.h>
#include <intrin.h>
#include <stddef.h>
#include <new>
using SP::cPlanet;
#include "SP/cTerrainEditor.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "SP/Accessor.h"
#include "SP/EditorAccessors.h"
#include "EA/Messaging/Server.h"
#include "eastl/string.h"
namespace SP { class cGameData; class cStarManager { public: cGameData* GetBannerByID(unsigned int); }; }
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }
extern "C" char g_13f09b4[];
struct Vec3f;
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { void * TerrainEditor(); }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cTerrainEditor;
struct RefObj;
struct cTerrainEditor_s00f6_7a60 {  // defined in SPTerrain/SmallFunctions.cpp
    void SetActiveObject(RefObj*);  // 0x00f67a60
};
void operator delete[](void*);  // 0x00f47380
struct cPlanetLike {  // defined in SPTerrain/SPTerrainStateMgr.cpp
    void SetRampEnabled(bool);  // 0x00fbd6b0
};
namespace SP { class cStarManager; }
namespace SP { ::SP::cStarManager* StarManager(); }  // 0x00b3d2a0
unsigned int* Memset32(unsigned int*, unsigned int, int);  // 0x0092cb00
using SP::cCivilization;
using SP::cCity;
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange, _InterlockedDecrement)

// ---- items of slice s00b8bb70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
extern "C" long __cdecl _InterlockedDecrement(volatile long*);
class RCSub {
public:
    virtual void Del(int);
    volatile long mnRefCount;                  // +0x04
    long Release()
    {
        long n = _InterlockedDecrement(&mnRefCount);
        if (n == 0) {
            _InterlockedExchange(&mnRefCount, 1);
            if (this)
                Del(1);
        }
        return n;
    }
};
class cMinimapGfx {
public:
    char     pad00[0x0c];
    bool     mbDirty;                          // +0x0c
    char     pad0d[0x24 - 0x0d];
    RCSub*   mpRefObject;                      // +0x24
    bool     mbActive;                         // +0x28
};
class cInputManager {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
    virtual void SetMode(int nMode);           // +0x50
};
class cRenderer {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
    virtual void SetFlag(int nValue);          // +0x3c
};
class IWorldEditor {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual cPlanet* v10();                    // +0x10
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void vA0();
virtual void vA4();
virtual void vA8();
virtual void vAC();
virtual void vB0();
virtual void vB4();
virtual void vB8();
virtual void vBC();
virtual void vC0();
virtual void vC4();
virtual void vC8();
virtual void vCC();
virtual void vD0();
virtual void vD4();
virtual void vD8();
virtual void vDC();
virtual void vE0();
virtual void vE4();
virtual void vE8();
virtual void vEC();
virtual void vF0();
virtual void vF4();
virtual void vF8();
virtual void vFC();
virtual void v100();
virtual void v104();
virtual void v108();
virtual void v10C();
    virtual void ShutdownScene();              // +0x110
};
class IPlanetSphere {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
    virtual void SetInputManager(void* pManager);        // +0x90
virtual void v94();
virtual void v98();
virtual void v9c();
    virtual void vA0();
    virtual void vA4();                        // +0xa4
    virtual void vA8();
    virtual void vAC();                        // +0xac
virtual void vB0();
virtual void vB4();
virtual void vB8();
virtual void vBC();
virtual void vC0();
virtual void vC4();
virtual void vC8();
virtual void vCC();
virtual void vD0();
virtual void vD4();
virtual void vD8();
virtual void vDC();
virtual void vE0();
virtual void vE4();
virtual void vE8();
    virtual void vEC();                        // +0xec
virtual void vF0();
virtual void vF4();
    virtual void vF8();                        // +0xf8
};
struct CityPair {
    void* mpFirst;
    void* mpSecond;
};
struct LandRoute {
    uint8_t mData[0x1c];
};
class CityPairVector {
public:
    CityPair* mpBegin;                         // +0x00
    CityPair* mpEnd;                           // +0x04
    CityPair* mpCapacity;                      // +0x08
    uint32_t  mAllocator;                      // +0x0c
    void EraseRange(CityPair* pFirst, CityPair* pLast);        // 0x00d018d0
    void Clear() { EraseRange(mpBegin, mpEnd); }
};
class LandRouteVector {
public:
    LandRoute* mpBegin;                        // +0x00
    LandRoute* mpEnd;                          // +0x04
    LandRoute* mpCapacity;                     // +0x08
    uint32_t   mAllocator;                     // +0x0c
    void EraseRange(LandRoute* pFirst, LandRoute* pLast);      // 0x00b897d0
    void Clear() { EraseRange(mpBegin, mpEnd); }
};
class IPositionSource {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual const Vector3* GetPosition();     // +0x2c
};
struct GraphNodeValue {
    uint32_t mValue[3];
};
struct GraphNode {
    int32_t         mnID;                      // +0x00
    GraphNodeValue  mValue;                    // +0x04
    bool            mbResourceNode;            // +0x10
    bool            mbDirty;                   // +0x11
    uint16_t        pad12;
    cCity*          mpCity;                    // +0x14
};
class GraphNodeVector {
public:
    GraphNode* mpBegin;                        // +0x00
    GraphNode* mpEnd;                          // +0x04
    GraphNode* mpCapacity;                     // +0x08
    uint32_t   mAllocator;                     // +0x0c
};
struct IVec3U {
    uint32_t mX, mY, mZ;
    IVec3U() {}
    IVec3U(uint32_t x, uint32_t y, uint32_t z) : mX(x), mY(y), mZ(z) {}
};
class cPlanetModel {
public:
    char            pad00[0x20];
    IWorldEditor*   mpWorldEditor;             // +0x20
    IPlanetSphere*  mpISphere;                 // +0x24
    char            pad28[0x2c - 0x28];
    IVec3U          mField2C;                  // +0x2c
    uint16_t*       mpIndexBegin;              // +0x38
    uint16_t*       mpIndexEnd;                // +0x3c
    char            pad40[0x48 - 0x40];
    bool            mbRegistered;              // +0x48
    char            pad49[0x4c - 0x49];
    uint32_t*       mContinentMap;             // +0x4c
    char            pad50[0x64 - 0x50];
    uint8_t*        mContinentAboveWater;      // +0x64
    char            pad68[0x7c - 0x68];
    uint32_t*       mpCellNibbles;             // +0x7c
    GraphNodeVector mNodes;                    // +0x80
    char            pad90[0x94 - 0x90];
    uint8_t*        mpZoneMap;                 // +0x94
    uint8_t*        mpZoneMapEnd;              // +0x98
    char            pad9c[0xa8 - 0x9c];
    cMinimapGfx*    mpMinimapGfx;              // +0xa8
    CityPairVector  mSeaTradeRoutes;           // +0xac
    char            padBC[0xc0 - 0xbc];
    CityPairVector  mLandTradeRoutes;          // +0xc0
    char            padD0[0xd4 - 0xd0];
    LandRouteVector mPathRoutes;               // +0xd4
    char            padE4[0xe8 - 0xe4];
    bool            mbSeaRoutesDirty;          // +0xe8
    bool            mbLandRoutesDirty;         // +0xe9
    bool            mbPathRoutesDirty;         // +0xea

    bool RayCast(const Vector3* pOrigin, float fDirection, Vector3* pOut,
                 float fRadius, bool bLayer, uint32_t nMask);          // 0x00b88770
    bool FindClosestWater(const Vector3* pOrigin, float fDirection,
                          Vector3* pOut);                             // 0x00b8bb70
    void Reset();                                                      // 0x00b87bb0
    int  AddNode(const Vector3* pValue, bool bResourceNode);          // 0x00b86500
    void SetNodeFlag(int nIndex, bool bValue);                         // 0x00b7ea30
    void SetNodeID(int nIndex, int nValue);                            // 0x00b841a0
    int  GetContinent(const Vector3* pPosition);                      // 0x00b88590
    void BuildPoliticalZoneMap();                                      // 0x00b8aea0
    void Shutdown();                                                   // 0x00b8c0f0
    void AddResourceNodes();                                           // 0x00b8bba0
};
extern cRenderer* g_Renderer;                  // 0x0167ea54
void FUN_00f48af0(unsigned int nValue);                                   // 0x00f48af0
// ---- items of slice s00b8bb70 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern cRenderer* g_Renderer;                  // 0x0167ea54

// ---- items of slice s00b8d190 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
extern "C" void* __cdecl PlanetGenerator() throw(...);                             // 0x00f48a80
extern "C" uint32_t __cdecl Renderer_0067dd50() throw(...);                          // 0x0067dd50
struct cHandlerHost {
    PV(0)  PV(1)  PV(2)  PV(3)  PV(4)  PV(5)  PV(6)  PV(7)  PV(8)  PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39)
    PV(40) PV(41) PV(42)
    virtual void v43();                                   // +0xac
};
struct cCursorHost {
    PV(0)  PV(1)  PV(2)  PV(3)  PV(4)  PV(5)  PV(6)  PV(7)  PV(8)  PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32) PV(33) PV(34)
    virtual void v35(uint32_t value);                     // +0x8c
};
struct cPlanetModel_s00b8_d190 {
    uint8_t  mPad00[0x20];                                // +0x000
    cHandlerHost* mField20;                               // +0x020
    cCursorHost*  mField24;                               // +0x024
    int32_t  mField28;                                    // +0x028
    uint32_t mField2C;                                    // +0x02c
    uint8_t  mPad30[0x48];                                // +0x030
    uint8_t  mField78;                                    // +0x078
    uint8_t  mPad79[0x5b];                                // +0x079
    char*    mFieldD4;                                    // +0x0d4
    char*    mFieldD8;                                    // +0x0d8
    char*    mFieldDC;                                    // +0x0dc
    uint8_t  mPadE0[0x0a];                                // +0x0e0
    uint8_t  mFieldEA;                                    // +0x0ea
    uint8_t  mPadEB;                                      // +0x0eb
    int32_t  mFieldEC;                                    // +0x0ec

    void  UpdateMinimap(int32_t a, int32_t b, int32_t c);  // 0x00b8c330
    bool  HandleMessage(uint32_t id, void* msg);           // 0x00b8d2a0
    void  FUN_00b8d2f0();                                  // 0x00b8d2f0
    bool  FUN_00b8d750(uint32_t a, uint32_t b);            // 0x00b8d750
    bool  FUN_00b8d8a0(uint32_t a, bool refresh, uint32_t c); // 0x00b8d8a0
};
// ---- items of slice s00b8d190 end

// ---- items of slice s00b8e180 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedExchange)
struct PtrVec {
    void** begin;   // +0
    void** end;     // +4
    void** cap;     // +8
    // 0x00b968b0 (__thiscall): grow to hold n elements; returns the new buffer.
    void** AllocateAndCopy(unsigned n, void** first, void** last);
    // 0x00b8ef40 (__thiscall): copy assignment.
    PtrVec* assignSlow(const PtrVec& o);
};
// ---- items of slice s00b8e180 end

// ---- items of slice s00b8f230 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int   __cdecl FUN_00693cd0(void* db, int a, int b, int c);                      // 0x00693cd0
extern "C" int   __cdecl FUN_00693d60(void* db, int a, int b, int c);                      // 0x00693d60
struct C3_s0069_2ea0 { int FUN_00692ea0(); };                                              // 0x00692ea0
namespace EA { namespace IO { class FixedMemoryStream { public: bool SetData(const void* pData, unsigned int nSize); }; } }  // 0x0093b8e0
extern "C" void  __cdecl FUN_00692ec0(void* p);                                            // 0x00692ec0
extern "C" void  __cdecl FUN_00693900(void);                                               // 0x00693900
int* FUN_00ac0d80(int* first, int* last, int* key);                                        // 0x00ac0d80
extern "C" void  __cdecl FUN_00b8fc10(void** out, void* pos, void* key, int b);            // 0x00b8fc10 (thiscall-ish; ECX=tree)
extern "C" void  __cdecl FUN_00b8fc80(void* out, void* key, unsigned b);                   // 0x00b8fc80
struct Node00b8fd90;
struct Tree00b8fd90 { void Erase(Node00b8fd90* n); };                               // 0x00b8fd90
#define ALLOC_H "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
struct RCObj { virtual void AddRef(); virtual void Release(); };
inline void AddRef(void* o) { if (o) ((RCObj*)o)->AddRef(); }
inline void Release(void* o) { if (o) ((RCObj*)o)->Release(); }
inline void* VFn(void* o, int byteoff) { return (*(void***)o)[byteoff / 4]; }
struct TreeNode {
  TreeNode* right;
  TreeNode* left;
  TreeNode* parent;
  int color;
  int k0;              // +0x10
  int k1;              // +0x14
  int k2;              // +0x18
  void* value;         // +0x1c
};
struct RBTree {
  char pad[4];
  TreeNode anchor;        // +4 .. +0x13 (anchor.left/right used as sentinel)
  TreeNode* root;         // +0xc
  char pad2[4];
  int count;              // +0x14
};
// Stand-in for SP::cSPPlantCargoInfo (better named members, but still a local copy, not a real header; a later pass should move it to a header with an override entry).
struct cPlantCargoInfo {
  void* vf0;                    // +0x00 vtable of the RefCountVTemplate base
  char pad0[4];
  void* vf1;                    // +0x08 vtable of the IHandler base
  void* vf2;                    // +0x0c vtable of the cISerializableObject base
  char pad1[0x6c];              // +0x10 .. +0x7b, base members (mItemID at +0x5c is read through the cISerializableObject subobject)
  unsigned int mModelIDLOD0;    // +0x7c
  unsigned int mModelIDLOD1;    // +0x80
  unsigned int mModelIDLOD2;    // +0x84
  unsigned int mModelIDLOD3;    // +0x88
  unsigned int mAlphaModel;     // +0x8c
  float mImposterScale;         // +0x90
  float mBaseRadius;            // +0x94
  float mCanopyRadius;          // +0x98
  float mHeight;                // +0x9c
  SP::cSpeciesProfile const* mpProfile; // +0xa0
};
struct S : cPlantCargoInfo {
  // Simulator::cPlantCargoInfo
  cPlantCargoInfo* FUN_00b8f690();                                          // 0x00b8f690
  cPlantCargoInfo* FUN_00b8f730(cPlantCargoInfo* other);                    // 0x00b8f730
  void  FUN_00b8f7f0(void** out);                                           // 0x00b8f7f0
  int   FUN_00b8f860();                                                     // 0x00b8f860
  void  FUN_00b8f9b0(int* out);                                             // 0x00b8f9b0
  bool  FUN_00b8fa40(void* stream);                                         // 0x00b8fa40
  bool  FUN_00b8fad0(void* stream);                                         // 0x00b8fad0
  char  IsAvailableInCurrentPlanet();                                                     // 0x00b8fb70
  void* FUN_00b8fdd0(void** out, TreeNode* pos, int* key);                  // 0x00b8fdd0
  void  FUN_00b8ff60();                                                     // 0x00b8ff60
  void* FUN_00b8ff90();                                                     // 0x00b8ff90
  void* FUN_00b8ffd0(char del);                                             // 0x00b8ffd0
  void* FUN_00b90010(void* key);                                            // 0x00b90010
  void  FUN_00b900a0(void* speciesProfile);                                 // 0x00b900a0
  void* FUN_00b90410(void* key);                                            // 0x00b90410
};
struct ResourceKey { unsigned int a, b, c; };     // plain data (EA::ResourceMan::Key)
class DefaultRefCounted {
public:
  virtual ~DefaultRefCounted();
  virtual void AddRef();
  virtual void Release();
  virtual int  GetReferenceCount();
};
class cSpaceInventoryItem : public DefaultRefCounted {
public:
  virtual int  GetType();
  virtual void SetItemID(ResourceKey* id);
  virtual const ResourceKey* GetItemID();        // vftable0 slot 6 (0x18)
  cSpaceInventoryItem();                                                  // 0x00c87660
  cSpaceInventoryItem& operator=(const cSpaceInventoryItem& src);         // 0x00c870b0
  virtual bool Write(void* pStream);                                      // 0x00c87580
  virtual bool Read(void* pStream);                                       // 0x00c879a0
};
#include "SP/LoadSaveHelp.h"
#include "EA/IO/PositionType.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "SP/cObjectDatabase.h"
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
class memorystream { public: memorystream* Init(char* pData, unsigned int nSize); };   // 0x0093ba40, UTFSpore_Win32/EAStreamfixedmemory.cpp
struct SourceDatabase_0069fa60;
struct IAlloc;
struct DatabasePackedFile {  // the name UTFSpore_Win32/DatabasePackedFile.cpp defines the constructor by
    DatabasePackedFile(const wchar_t* path, IAlloc* alloc);  // 0x008d9f80
    static void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
    {
        return EA::Allocator::ZoneObject::operator new(size, name, flags, debugFlags, file, line);
    }
    char mData[0x388];
};
struct ObjectDatabase_0069fa60 {  // defined in SPEngine/SPObjectDatabase.cpp
    ObjectDatabase_0069fa60(SourceDatabase_0069fa60* database);  // 0x0069fa60
    static void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
    {
        return EA::Allocator::ZoneObject::operator new(size, name, flags, debugFlags, file, line);
    }
    char mData[0x24];
};
struct Binder_00693900 { virtual ~Binder_00693900(); };  // defined in SPEngine/SPLoadSaveHelp.cpp
// A record of the database, open for reading while this object lives (SP::cPrivateObjectDatabaseIStream).
struct RecordReader_00b8f230 {
    void* mpVtable;                          // +0x00
    void* mpDatabase;                        // +0x04
    SP::cIObjectDatabaseIStream* mpIStream;  // +0x08
    __forceinline RecordReader_00b8f230(SP::cObjectDatabase* database, unsigned int instance, unsigned int type, unsigned int group)
    { ((C3ObjA*)this)->C3ObjA::C3ObjA((IC3Target*)database, (void*)instance, (void*)type, (void*)group); }
    __forceinline ~RecordReader_00b8f230() { ((Binder_00693900*)this)->Binder_00693900::~Binder_00693900(); }
    __forceinline void IsOpen() { ((C3_s0069_2ea0*)this)->FUN_00692ea0(); }
    void SetGameSerializationVersion(unsigned int version);  // 0x00692ec0
};

// ---- items of slice s00b8f230 end

// @ 0x00b8c0f0
void cPlanetModel::Shutdown()
{
    cMinimapGfx* gfx = mpMinimapGfx;
    RCSub** ppRef = &gfx->mpRefObject;
    if (RCSub* pRef = *ppRef) {
        *ppRef = 0;
        pRef->Release();
    }

    cMinimapGfx* gfx2 = mpMinimapGfx;
    if (gfx2->mbActive) {
        ((cInputManager*)Renderer_0067dd50())->SetMode(9);
        ((cInputManager*)Renderer_0067dd50())->SetMode(0x19);
    }
    gfx2->mbActive = false;

    mSeaTradeRoutes.Clear();
    mLandTradeRoutes.Clear();
    mPathRoutes.Clear();
    mbSeaRoutesDirty = true;
    mbPathRoutesDirty = true;
    mbLandRoutesDirty = true;

    if (mbRegistered) {
        mbRegistered = false;
        SP::MessageServer()->RemoveHandler((EA::Messaging::IHandler *)this, 0x1b537e5, 0xffffd8f1);
        SP::MessageServer()->RemoveHandler((EA::Messaging::IHandler *)this, 0x182c582, 0xffffd8f1);
        SP::MessageServer()->RemoveHandler((EA::Messaging::IHandler *)this, 0x44448ed, 0xffffd8f1);
        SP::MessageServer()->RemoveHandler((EA::Messaging::IHandler *)this, 0x45fe992, 0xffffd8f1);
    }

    SP::EffectsManager()->SetDecalManager(0, -1);
    ((::cTerrainEditor_s00f6_7a60*)SP::TerrainEditor())->SetActiveObject(0);
    FUN_00f48af0(0);

    if (mpISphere != 0) {
        cPlanet* pPlanet = mpWorldEditor->v10();
        ((cPlanetLike*)pPlanet)->SetRampEnabled(false);
        mpISphere->SetInputManager((void*)Renderer_0067dd50());
        mpISphere->vAC();
        g_Renderer->SetFlag(0);
        mpISphere->vA4();
        mpISphere->vEC();
        mpISphere->vF8();
        mpWorldEditor->ShutdownScene();
        if (mpWorldEditor != 0) {
            IWorldEditor* pOld = mpWorldEditor;
            mpWorldEditor = 0;
            pOld->v04();
        }
        mpISphere = 0;
    }

    Memset32(mpCellNibbles, 0, 0x3000);

    uint32_t* pCells = mContinentMap;
    for (int i = 0; i < 0x18000; ++i)
        pCells[i] &= 0xc3ffffff;

    Reset();

    if (mpIndexBegin != mpIndexEnd) {
        *mpIndexBegin = 0;
        mpIndexEnd = mpIndexBegin;
    }

    mField2C = IVec3U(0, 0, 0);
}

// ---- items of slice s00b8d750 (lift) begin
struct il2c_S3_s00b8d750 { int m[3]; };
extern "C" void __cdecl FUN_011989b7();                                 // 0x011989b7
struct il2c_vc0_s00b8d750 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00b8d750 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual int s5(int, int, int, int, float);
};
struct il2c_vc2_s00b8d750 { virtual void s0(); };
struct il2c_vc3_s00b8d750 { virtual void s0(); virtual void s1(); };
struct il2c_vc4_s00b8d750 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(int);
};
struct il2c_gm5_s00b8d750 { void m(unsigned int); };
typedef void (il2c_gm5_s00b8d750::*il2c_gp5_s00b8d750)(unsigned int);
struct il2c_vc6_s00b8d750 { virtual void s0(); virtual void s1(); };
struct il2c_vc7_s00b8d750 { virtual void s0(); virtual void s1(); };
struct il2c_vc8_s00b8d750 { virtual void s0(); virtual void s1(); };

struct cPlanetModel_s00b7e1a0 { void ClearContinentBits(); };              // 0x00b7e1a0
struct C_00b84270_s00b8d750 { bool RunCheat(); };                        // 0x00b84270
struct C_00b87bb0_s00b8d750 { void Reset(); };                           // 0x00b87bb0

// @ 0x00b8d750
bool cPlanetModel_s00b8_d190::FUN_00b8d750(uint32_t a4, uint32_t a8)
{
    char* self = (char*)this;
    int t1004;
    int t1005;
    int v_l12[3];
    int v_l16;
    int t1014;
    int t1017;
    int t1018;
    int t1026;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1034;
    int t1042;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1059;
    int t1063;
    int t1067;
    int t1071;
    int t1075;
    bool t1076;
    bool t1085;
    int t1087;
    bool t1096;
    bool t1106;
    t1004 = (int)((int)(self));
    t1005 = (int)((int)0);
    if ((int)*(int*)((char*)(t1004) + 36) != t1005) {
        ((cPlanetModel*)(self))->Shutdown();
    }
    *(il2c_S3_s00b8d750*)((int*)&v_l12 + 0) = *(il2c_S3_s00b8d750*)((char*)((int)(a4)));
    (*(int*)&v_l12[1]) = (int)((int)&FUN_011989b7);
    v_l16 = (int)(t1005);
    t1014 = (int)PlanetGenerator();
    t1017 = (int)(v_l16);
    t1018 = (int)(t1014);
    if (t1017 != t1005) {
        int r1017 = (int)(v_l16);
        v_l16 = (int)(t1005);
        if (r1017 != 0) {
            ((il2c_vc0_s00b8d750*)(r1017))->s1();
        }
    }
    t1026 = (int)((int)&v_l16);
    t1028 = (int)(t1018);
    t1029 = (int)((il2c_vc1_s00b8d750*)(t1028))->s5((int)(((int)((int)&v_l12))), (int)(t1026), (int)((int)(a8)), (int)(t1005), 10.0f);
    t1032 = (int)(v_l16);
    if ((unsigned char)(t1029) != (unsigned char)0) {
        t1033 = (int)(*(int*)((char*)(t1004) + 32));
        t1034 = (int)(t1032);
        if (t1032 != t1033) {
            if (t1032 != (int)0) {
                ((il2c_vc2_s00b8d750*)(t1032))->s0();
                t1032 = (int)(v_l16);
            }
            *(int*)((char*)(t1004) + 32) = (int)(t1034);
            if (t1033 != (int)0) {
                t1042 = (int)(t1033);
                ((il2c_vc3_s00b8d750*)(t1042))->s1();
                t1032 = (int)(v_l16);
            }
        }
        *(int*)((char*)(t1004) + 36) = (int)(t1032);
        ((il2c_vc4_s00b8d750*)(((int)(*(int*)((char*)(t1004) + 32)))))->s38((int)((int)0));
        t1052 = (int)(*(int*)((char*)(t1004) + 32));
        t1053 = (int)(*(int*)((char*)(t1052)));
        t1054 = (int)(t1053 + (int)140);
        t1059 = (int)(t1052);
        (((il2c_gm5_s00b8d750*)(t1059))->*(*(il2c_gp5_s00b8d750*)&(*(int*)((char*)(t1054)))))((unsigned int)(((int)Renderer_0067dd50())));
        t1063 = (int)(t1004);
        *(unsigned char*)((char*)(t1004) + 120) = (unsigned char)((int)1);
        ((cPlanetModel_s00b7e1a0*)(t1063))->ClearContinentBits();
        t1067 = (int)(t1004);
        ((C_00b87bb0_s00b8d750*)(t1067))->Reset();
        if ((unsigned char)(a8) != (unsigned char)0) {
            t1071 = (int)(t1004);
            t1076 = ((C_00b84270_s00b8d750*)(t1071))->RunCheat();
            if ((int)(v_l16) != (int)0) {
                t1075 = (int)(v_l16);
                ((il2c_vc6_s00b8d750*)(t1075))->s1();
            }
            t1085 = t1076;
            return t1085;
        }
        if ((int)(v_l16) != (int)0) {
            t1087 = (int)(v_l16);
            ((il2c_vc7_s00b8d750*)(t1087))->s1();
        }
        t1096 = true;
        return (bool)(t1096);
    }
    if (t1032 != t1005) {
        ((il2c_vc8_s00b8d750*)(t1032))->s1();
    }
    t1106 = false;
    return (bool)(t1106);
}
// ---- items of slice s00b8d750 (lift) end

// @ 0x00b8d8a0
bool cPlanetModel_s00b8_d190::FUN_00b8d8a0(uint32_t a, bool refresh, uint32_t c)
{
    bool inserted = FUN_00b8d750(a, c);
    if (refresh) {
        mField24->v35(Renderer_0067dd50());
    }
    return inserted;
}

// @ 0x00b8e590 ??$WriteTypedValue@U?$ValueType@C@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBCPB_W@Z
template bool ContainerWriter::WriteTypedValue<ContainerWriter::Int8Type>(ContainerWriter::Writer*, const char*, const ContainerWriter::Int8Type::Value*, const wchar_t*);

// @ 0x00b8ef40
PtrVec* PtrVec::assignSlow(const PtrVec& o)
{
    return &VectorCopy::assignTrivial(*this, o, &PtrVec::begin, &PtrVec::end, &PtrVec::cap);
}

// @ 0x00b8f230
bool __stdcall FUN_00b8f230(EA::ResourceMan::Record* record, SP::cPlanetRecord** out, void*, void*)
{
    void* const buffer = operator new[](50000, "Simulator", 0, 0, 0, 0);
    EA::IO::IStream* const stream = record->GetStream();
    int32_t version;
    EA::IO::ReadInt32(stream, &version, 1, 0);
    stream->Read(buffer, stream->GetSize());

    memorystream* const storage = (memorystream*)operator new[](0x18, "App/memorystream", 0, 0, 0, 0);
    EA::IO::IStream* const memory = storage ? (EA::IO::IStream*)storage->Init(0, 0) : 0;
    if (memory)
        memory->AddRef();
    ((EA::IO::FixedMemoryStream*)memory)->SetData(buffer, stream->GetSize());
    memory->SetPosition(0, EA::IO::kPositionTypeBegin);

    EA::ResourceMan::DatabasePackedFile* const file = (EA::ResourceMan::DatabasePackedFile*)new ("Simulator", 0, 0, 0, 0) ::DatabasePackedFile(0, 0);
    if (file)
        file->AddRef();
    SP::cObjectDatabase* const database = (SP::cObjectDatabase*)new ("Simulator", 0, 0, 0, 0) ObjectDatabase_0069fa60((SourceDatabase_0069fa60*)file);
    if (database)
        database->AddRef();
    database->Init();
    file->SetStream(memory);
    database->Open(true, false);
    database->LoadClassObjects(version);
    {
        RecordReader_00b8f230 reader(database, 1, 1, 1);
        reader.IsOpen();
        reader.SetGameSerializationVersion(version);
        void* const block = operator new[](sizeof(SP::cPlanetRecord), "Simulator", 0, 0, 0, 0);
        SP::cPlanetRecord* const planet = block ? new (block) SP::cPlanetRecord : 0;
        *out = planet;
        planet->AddRef();
        planet->Read(*reader.mpIStream);
    }
    database->Close();
    database->Shutdown();
    operator delete[](buffer);
    database->Release();
    file->Release();
    memory->Release();
    return true;
}

__forceinline void WriteCount_s00b8f470(void* stream, int value, int count, int endian)
{
    EA::IO::WriteUint32((EA::IO::IStream*)stream, (const uint32_t*)&value, count, endian);
}
extern "C" char g_01465758[];
extern "C" char g_013f09b4[];
extern "C" int g_0145f8dc;
// The serializer the planet block is written to.
struct PlanetSink_s00b8f470 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void* GetStream(); };
struct IWriter_s00b8f470 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void Write(int data, int size); };
struct ICastable_s00b8f470 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void* Cast(int typeID); };
struct MemoryData_s00b8f470 { void* mpVtable; char* mpData; };

// @ 0x00b8f470
extern "C" bool __stdcall FUN_00b8f470(int object, PlanetSink_s00b8f470* serializer, int arg3, int arg4)
{
    SP::cPlanetRecord* planet;
    void* const buffer = operator new[](50000, g_013f09b4, 0, 0, (const char*)0, 0);
    memorystream* const storage = (memorystream*)operator new[](0x18, g_01465758, 0, 0, (const char*)0, 0);
    EA::IO::IStream* const memory = storage ? (EA::IO::IStream*)storage->Init(0, 0) : 0;
    if (memory)
        memory->AddRef();
    ((EA::IO::FixedMemoryStream*)memory)->SetData(buffer, 50000);
    memory->SetSize(0);
    memory->SetPosition(0, EA::IO::kPositionTypeBegin);

    EA::ResourceMan::DatabasePackedFile* const file = (EA::ResourceMan::DatabasePackedFile*)new (g_013f09b4, 0, 0, (const char*)0, 0) ::DatabasePackedFile(0, 0);
    if (file)
        file->AddRef();
    SP::cObjectDatabase* const database = (SP::cObjectDatabase*)new (g_013f09b4, 0, 0, (const char*)0, 0) ObjectDatabase_0069fa60((SourceDatabase_0069fa60*)file);
    if (database)
        database->AddRef();
    database->Init();
    file->SetStream(memory);
    database->Open(false, true);
    {
        struct { int m[3]; } writer;                 // a C3ObjB, destroyed as a Binder_00693900
        ((C3ObjB*)&writer)->C3ObjB::C3ObjB((IC3Target*)database, (void*)1, (void*)1, (void*)1);
        ((C3_s0069_2ea0*)&writer)->FUN_00692ea0();
        ICastable_s00b8f470* castable = (ICastable_s00b8f470*)object;
        if (castable != 0)
            planet = (SP::cPlanetRecord*)castable->Cast(65287393);
        else
            planet = 0;
        planet->Write(*(SP::cIObjectDatabaseOStream*)writer.m[2]);
        ((Binder_00693900*)&writer)->Binder_00693900::~Binder_00693900();
    }
    database->SaveClassObjects();
    database->Close();
    database->Shutdown();
    char* data = ((MemoryData_s00b8f470*)memory)->mpData;
    int size = memory->GetSize();
    *&object = (int)(int*)g_0145f8dc;
    void* out = serializer->GetStream();
    WriteCount_s00b8f470(out, object, 1, 0);
    ((IWriter_s00b8f470*)serializer->GetStream())->Write((int)data, size);
    operator delete[](buffer);
    database->Release();
    file->Release();
    memory->Release();
    return true;
}

// @ 0x00b8f690
extern "C" char g_1465798[];                        // 0x01465798 cPlantCargoInfo vtable
extern "C" char g_1465790[];                        // 0x01465790
extern "C" char g_146576c[];                        // 0x0146576c
cPlantCargoInfo* S::FUN_00b8f690()
{
  cPlantCargoInfo* self = this;
  ((cSpaceInventoryItem*)this)->cSpaceInventoryItem::cSpaceInventoryItem();
  self->mImposterScale = 2.0f;
  self->mModelIDLOD0 = 0;
  self->mModelIDLOD1 = 0;
  self->mModelIDLOD2 = 0;
  self->mModelIDLOD3 = 0;
  self->mAlphaModel = 0;
  self->mpProfile = 0;
  self->vf0 = g_1465798;
  self->vf1 = g_1465790;
  self->vf2 = g_146576c;
  self->mBaseRadius = 0.0f;
  self->mCanopyRadius = 0.0f;
  self->mHeight = 0.0f;
  return self;
}

// @ 0x00b8f730
cPlantCargoInfo* S::FUN_00b8f730(cPlantCargoInfo* other)
{
  cPlantCargoInfo* self = this;
  ((cSpaceInventoryItem*)this)->operator=(*(const cSpaceInventoryItem*)other);
  if (self != other) {
    self->mModelIDLOD0 = other->mModelIDLOD0;
    self->mModelIDLOD1 = other->mModelIDLOD1;
    self->mModelIDLOD2 = other->mModelIDLOD2;
    self->mModelIDLOD3 = other->mModelIDLOD3;
    self->mAlphaModel = other->mAlphaModel;
    self->mImposterScale = other->mImposterScale;
    self->mBaseRadius = other->mBaseRadius;
    self->mCanopyRadius = other->mCanopyRadius;
    self->mHeight = other->mHeight;
    self->mpProfile = other->mpProfile;
  }
  return self;
}

// @ 0x00b8f7f0
void S::FUN_00b8f7f0(void** out)
{
  S* p = (S*)operator new[](sizeof(S), "Simulator/cPlantCargoInfo", 0, 0, 0, 0);
  S* q = p ? (S*)p->FUN_00b8f690() : 0;
  if (q) {
    q->FUN_00b8f730(this);
    ((void (__thiscall*)(S*))VFn(q, 0x04))(q);
  }
  *out = q;
}

// @ 0x00b8f860
int S::FUN_00b8f860()
{
  cPlantCargoInfo* self = this;
  const SP::cSpeciesProfile* a0 = self->mpProfile;
  if (a0 != 0) {
    // SP::cSpeciesProfile declares a bool at +0x57c, but retail reads 4 bytes; offset stays until the header type is corrected to 4 bytes (maintainer).
    int v = *(int*)((char*)a0 + 0x57c);
    switch (v) {
      case (int)0xb8669ec9: return 0x29c388a;
      case (int)0xbcd73e89: return 0x6d60a1cc;
      case 0x37148141:      return 0x3a8be428;
    }
  }
  return 0x6d60a1cc;
}

struct il2c_sc3_s00b8f9b0 { int m0; int m1; int m2; };
extern "C" unsigned char g_0156bd14[];
extern "C" unsigned char g_0156bd18[];
extern "C" unsigned char g_0156bd1c[];
extern "C" unsigned char g_0156bd20[];
extern "C" unsigned char g_0156bd24[];
extern "C" unsigned char g_0156bd28[];
extern "C" unsigned char g_0156bd2c[];
extern "C" unsigned char g_0156bd30[];
extern "C" unsigned char g_0156bd34[];
// @ 0x00b8f9b0
void S::FUN_00b8f9b0(int* out)
{
    char* __restrict rp_self = (char*)this;
    char* __restrict rp_a4 = (char*)out;
    int t1002 = *(int*)(rp_self + 160);
    *(int*)rp_a4 = 0;
    *(int*)(rp_a4 + 4) = 0;
    *(int*)(rp_a4 + 8) = 0;
    int il2c_f1 = 0;
    int il2c_f2 = 0;
    if (t1002 != 0) {
        int t1004 = *(int*)((char*)t1002 + 1404);
        if (t1004 == (-1201234231)) {
            il2c_f2 = 1;
        }
        if (il2c_f2 == 0) {
            if (t1004 != (-1126744439)) {
                if (t1004 == 924090689) {
                    il2c_f1 = 1;
                }
            }
        }
    }
    if (il2c_f2 == 0) {
        if (il2c_f1 == 0) {
            *(il2c_sc3_s00b8f9b0*)rp_a4 = *(il2c_sc3_s00b8f9b0*)g_0156bd2c;
            return;
        }
        *(il2c_sc3_s00b8f9b0*)rp_a4 = *(il2c_sc3_s00b8f9b0*)g_0156bd14;
        return;
    }
    *(il2c_sc3_s00b8f9b0*)rp_a4 = *(il2c_sc3_s00b8f9b0*)g_0156bd20;
}

// @ 0x00b8fa40
bool S::FUN_00b8fa40(void* stream)
{
    EA::ResourceMan::Record* __restrict holder = static_cast<SP::cIObjectDatabaseOStream*>(stream)->GetRecord();
    uint32_t version = 0x70a2863c;
    EA::IO::IStream* output = holder->GetStream();
    EA::IO::WriteUint32(output, &version, 1, 0);
    bool baseResult = ((cSpaceInventoryItem*)this)->cSpaceInventoryItem::Write(stream);
    SP::cVarListSerializer serializer((char*)this - 0xc, gPlantCargoSerializerList,
                                     SP::cVarListSerializer::kSignature);
    bool result = serializer.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(stream));
    if (result && baseResult)
        return true;
    return false;
}

// @ 0x00b8fad0
bool S::FUN_00b8fad0(void* stream)
{
    EA::IO::IStream* input = static_cast<SP::cIObjectDatabaseIStream*>(stream)->GetRecord()->GetStream();
    int32_t version;
    EA::IO::ReadInt32(input, &version, 1, 0);
    bool baseResult = ((cSpaceInventoryItem*)this)->cSpaceInventoryItem::Read(stream);
    SP::cVarListSerializer serializer((char*)this - 0xc, gPlantCargoSerializerList,
                                     SP::cVarListSerializer::kSignature);
    bool result = serializer.Serialize(*static_cast<SP::cIObjectDatabaseIStream*>(stream));
    bool ok = result && baseResult;
    const EA::ResourceMan::Key& key = *reinterpret_cast<const EA::ResourceMan::Key*>((char*)this + 0x50);
    // Offset kept: retail's write is at this+0x94 (this-0xc subobject view, == mpProfile at +0xa0 of the full object); named member changes the CSE.
    *reinterpret_cast<const SP::cSpeciesProfile**>((char*)this + 0x94) = SP::GetSpeciesManagerInstance()->GetPlantProfile(key);
    return ok;
}

// @ 0x00b8fb70
char S::IsAvailableInCurrentPlanet()
{
  char* self = (char*)this;
  char result = 0;
  char* p = (char*)SP::GetActivePlanetRecord();
  if (p != 0) {
    char* first = *(char**)(p + 0xbc);
    char* last = *(char**)(p + 0xc0);
    const ResourceKey* id = ((cSpaceInventoryItem*)self)->GetItemID();
    int* res = FUN_00ac0d80((int*)first, (int*)last, (int*)id);
    result = (last != (char*)res);
  }
  return result;
}

// Declarations the functions below use (from s00b8f230.cpp).
namespace hint_00b8fdd0 {
// eastl::rbtree::DoInsertValue(position, value, true_type): the insert with a position hint.
struct HintNode { HintNode *mpNodeRight, *mpNodeLeft, *mpNodeParent; char mColor; };
}

namespace hint_00b8fdd0 {
struct HintKey { unsigned a, b, c; };
}

namespace hint_00b8fdd0 {
static inline bool HintLess(const HintKey& x, const HintKey& y)
{
    if (x.a != y.a)
        return x.a < y.a;
    if (x.c != y.c)
        return x.c < y.c;
    return x.b < y.b;
}
}

namespace hint_00b8fdd0 {
struct HintValue { HintKey first; };
}

namespace hint_00b8fdd0 {
struct HintValueNode : HintNode { HintValue mValue; };
}

namespace hint_00b8fdd0 {
struct HintTag {};
}

namespace hint_00b8fdd0 {
}

namespace hint_00b8fdd0 {
void __cdecl TreeInsert(HintNode* pNode, HintNode* pParent, HintNode* pAnchor, int nSide);
}

namespace hint_00b8fdd0 {
inline const HintKey& KeyOf(const HintNode* pNode) { return ((const HintValueNode*)pNode)->mValue.first; }
}

namespace hint_00b8fdd0 {
struct HintIter {
    HintNode* mpNode;
    explicit HintIter(HintNode* p) : mpNode(p) {}
    HintIter(const HintIter& x) : mpNode(x.mpNode) {}
    HintIter& operator++() { mpNode = (hint_00b8fdd0::HintNode *)(RBTreeIncrement((RBNode *)mpNode)); return *this; }
};
}

namespace hint_00b8fdd0 {
struct HintResult { HintIter first; bool second; };
}

namespace hint_00b8fdd0 {
struct HintTree {
    unsigned mCompare; HintNode mAnchor; unsigned mnSize;
    HintNode* DoCreateNode(const HintValue& value);                                         // 0x00b8fbb0
    HintIter DoInsertNode(HintNode* pParent, const HintValue& value, bool bForceToLeft);    // 0x00b8fc10
    HintResult DoInsertUnique(const HintValue& value, HintTag);                             // 0x00b8fc80
    HintIter DoInsertValue(HintIter position, const HintValue& value, HintTag);             // 0x00b8fdd0
    __forceinline HintIter InsertHere(HintNode* pParent, const HintValue& value, bool bForceToLeft)
    {
        int nSide;
        if (bForceToLeft || pParent == &mAnchor || HintLess(value.first, KeyOf(pParent)))
            nSide = 0;
        else
            nSide = 1;
        HintNode* const pNodeNew = DoCreateNode(value);
        TreeInsert(pNodeNew, pParent, &mAnchor, nSide);
        ++mnSize;
        return HintIter(pNodeNew);
    }
};
}

namespace hint_00b8fdd0 {
// @ 0x00b8fdd0
HintIter HintTree::DoInsertValue(HintIter position, const HintValue& value, HintTag)
{
    HintNode* const pAnchorRight = mAnchor.mpNodeRight;
    if (position.mpNode != pAnchorRight && position.mpNode != &mAnchor) {
        HintIter itNext(position);
        ++itNext;
        if (HintLess(KeyOf(position.mpNode), value.first) && HintLess(value.first, KeyOf(itNext.mpNode))) {
            if (position.mpNode->mpNodeRight)
                return InsertHere(itNext.mpNode, value, true);
            return DoInsertNode(position.mpNode, value, false);
        }
        const HintResult itResult(DoInsertUnique(value, HintTag()));
        return itResult.first;
    } else {
        if (mnSize && HintLess(KeyOf(pAnchorRight), value.first))
            return DoInsertNode(pAnchorRight, value, false);
        const HintResult itResult(DoInsertUnique(value, HintTag()));
        return itResult.first;
    }
}
}

// @ 0x00b8fbb0
hint_00b8fdd0::HintNode* hint_00b8fdd0::HintTree::DoCreateNode(const hint_00b8fdd0::HintValue& value)
{
  const void* src = &value;
  int node = (int)operator new[](0x20, "Simulator", 0, 0, (const char*)ALLOC_H, 0xd1);
  char* e = (char*)(node + 0x10);
  if (e != 0) {
    *(int*)(e + 0x0) = *(int*)((char*)src + 0x0);
    *(int*)(e + 0x4) = *(int*)((char*)src + 0x4);
    *(int*)(e + 0x8) = *(int*)((char*)src + 0x8);
    int r = *(int*)((char*)src + 0xc);
    *(int*)(e + 0xc) = r;
    if (r != 0) (*(void(__thiscall*)(void*))((*(void***)r)[1]))((void*)r);
  }
  return (hint_00b8fdd0::HintNode*)node;
}

// @ 0x00b8ff60
void S::FUN_00b8ff60()
{
  char* self = (char*)this;
  char* esi = self + 0x1c;
  *(char*)(self + 0x38) = 0;
  char* p = *(char**)(esi + 0xc);
  ((Tree00b8fd90*)esi)->Erase((Node00b8fd90*)p);
  char* a = esi + 4;
  *(int*)(esi + 0xc) = 0;
  *(char*)(esi + 0x10) = 0;
  *(int*)(esi + 0x14) = 0;
  *(int*)(esi + 8) = (int)a;
  *(int*)a = (int)a;
}

// @ 0x00b8ff90
void* S::FUN_00b8ff90()
{
  char* self = (char*)this;
  ((::cGonzagoSubsystem*)self)->::cGonzagoSubsystem::cGonzagoSubsystem();
  *(void**)(self + 0x00) = (void*)g_1465858;
  *(void**)(self + 0x04) = (void*)g_1465850;
  _ReadWriteBarrier();
  char* eax = self + 0x20;
  *(int*)(eax + 4) = 0;
  *(int*)(eax + 8) = 0;
  *(int*)(eax + 0xc) = 0;
  *(int*)(self + 0x24) = (int)eax;
  *(int*)eax = (int)eax;
  *(int*)(self + 0x28) = 0;
  *(char*)(self + 0x2c) = 0;
  *(int*)(self + 0x30) = 0;
  *(char*)(self + 0x38) = 0;
  return self;
}

// @ 0x00b8ffd0
void* S::FUN_00b8ffd0(char del)
{
  char* self = (char*)this;
  char* ecx = self + 0x1c;
  *(void**)(self + 0x00) = (void*)g_1465858;
  *(void**)(self + 0x04) = (void*)g_1465850;
  char* p = *(char**)(ecx + 0xc);
  ((Tree00b8fd90*)ecx)->Erase((Node00b8fd90*)p);
  ((::cGonzagoSubsystem*)self)->~cGonzagoSubsystem();
  if (del & 1) operator delete[](self);
  return self;
}

// globals this file uses, with the values the game starts with
extern "C" char g_13eb1bc[4] = { 0, 0, -128, -65 };  // 0x013eb1bc
