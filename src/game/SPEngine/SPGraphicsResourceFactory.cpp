// src/game/SPEngine/SPGraphicsResourceFactory.cpp
// Object file: SPEngine/SPGraphicsResourceFactory.obj.

#include "game/types.h"
#include <intrin.h>
#include <malloc.h>
#include <new>
#include <string.h>
#include <stdlib.h>
#include <xmmintrin.h>

// Keep the inline reference helpers optimized in the build without /Gy.
#pragma optimize("gt", on)
#include "EA/AutoRefCount.h"
#include "EA/COM/IUnknown32.h"
#include "EA/IO/IStream.h"
#include "EA/IO/MemoryStream.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/RefCountTemplate.h"
#include "EA/RefCounted.h"
#include "EA/ResourceMan/Database.h"
#include "EA/ResourceMan/Factory.h"
#include "EA/ResourceMan/IAsyncRequest.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Record.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/Thread/AtomicInt.h"
#include "EA/Allocator/ZoneObject.h"
#include "SP/cArenaResource.h"
#include "SP/cAsyncResourceRequest.h"
#include "SP/cEditorResource.h"
#include "SP/cGameModelResource.h"
#include "SP/cGraphicsResource.h"
#include "SP/cIDynamicDraw.h"
#include "SP/cGraphicsResourceFactory.h"
#include "SP/cIGraphicsSystem.h"
#include "SP/cIJobManager.h"
#include "SP/cIMaterialManager.h"
#include "SP/cIRwResource.h"
#include "SP/cJob.h"
#include "SP/cJobLock.h"
#include "SP/MeshDataFunctions.h"
#include "SP/EditorUtils/EditorExportUtilities.h"
#include "SP/cShaderDataPCATexture.h"
#include "SP/cRasterResource.h"
#include "SP/cResourceBase.h"
#include "rw/BaseResourceDescriptor.h"
#include "rw/ResourceDescriptor.h"
#include "rw/TargetResource.h"
#include "rw/core/arena/Arena.h"
#include "rw/core/arena/ArenaExportedObject.h"
#include "rw/core/arena/ArenaIterator.h"
#include "rw/graphics/EmbeddedState.h"
#include "rw/graphics/IndexBuffer.h"
#include "rw/graphics/Mesh.h"
#include <math.h>
#include "rw/graphics/Raster.h"
#include "rw/graphics/VertexBuffer.h"
#include "rw/graphics/VertexDescriptor.h"
#include "SP/Accessor.h"
#include "SPGonzago/SPBlobShadow.h"
#include "cSPUILayeredObject.h"
#include "atomic_helpers.h"
struct Triple_004e19a0;
struct TripleVector_004e19a0 {  // defined in SPGonzago/SPTribeTool.cpp
    void push_back(Triple_004e19a0 const&);  // 0x004e19a0
};
struct V_00767760 {  // defined in SPEngine/MoreSmallFunctions.cpp
    void FUN_00767760(unsigned int);  // 0x00767760
};
struct CopyTarget {  // defined in SPGonzago/_at_00420000.cpp
    CopyTarget* Assign(CopyTarget const*);  // 0x00422fd0
};
struct CellAccessor {  // defined in SPEngine/_at_00700000.cpp
    int Get(int*);  // 0x00700360
};
struct cResourceBase_s006a_be20 {  // defined in SPEngine/SmallFunctions.cpp
    void* AsInterface(unsigned int) const;  // 0x006abe20
};
void operator delete[](void*);  // 0x00f47380
int FUN_763df0(void*, void*);  // 0x00763df0
struct EmbeddedStateView;
struct RasterThing;
unsigned int EmbeddedStateTextureFixup(EmbeddedStateView*, RasterThing*);  // 0x00763cb0
void SwapRasterMode(char, int);  // 0x007632f0
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
struct Model;
struct Stream;
namespace EA { namespace UTFWin { class IWindow; } }
struct FixedVec4 {  // defined in SPEngine/SPGraphicsAnimationBaker.cpp
    __declspec(noalias) void DoInsertValue(unsigned int*, unsigned int const&);  // 0x006c1570
};
struct Hash262b00 {  // defined in SPEngine/_at_00760000.cpp
    int findInsert(unsigned int*);  // 0x00762b00
};
namespace SP {
struct cGraphicsResourceFactory_s0076_89a0 {  // defined in SPEngine/_at_00760000.cpp
    bool WriteResourceGameModel(Model*, Stream*);  // 0x007689a0
}; }
namespace SP { void AddRegistrationCallback(unsigned int, void*); }  // 0x006adfe0
extern "C" void* CreateMesh(int) throw(...);  // 0x00761840
void* SP_CreateRaster(int, int, int, int, int);  // 0x00761420
bool SetCachingType(int, void*);  // 0x006ac040
int tableLookup(unsigned short);  // 0x00778050
void* DoFreeNodes(void*, void*, void*);  // 0x004554f0
bool FUN_006ae2f0(char*, void*);  // 0x006ae2f0
namespace EA { namespace IO { class IStream; } }
bool ReadRasterTriplet(::EA::IO::IStream*, int*, int);  // 0x00763340

using EA::AutoRefCount;
using EA::COM::IUnknown32;
using EA::IO::IStream;
using EA::RefCountTemplate;
using EA::ResourceMan::Key;
using EA::ResourceMan::Resource;
using EA::Thread::AtomicInt;
using SP::cGraphicsResourceFactory;
using SP::cJob;
using SP::cJobLock;
using rw::ResourceDescriptor;
using rw::TargetResource;
using rw::core::arena::Arena;
using rw::core::arena::ArenaExportedObject;
using rw::core::arena::ArenaIterator;
using rw::graphics::EmbeddedState;
using rw::graphics::Raster;

// The d3d9 COM methods used here, at their d3d9.h vtable slots. <d3d9.h> itself is not included: its
// windows.h IStream collides with EA::IO::IStream in this file.
struct D3DSURFACE_DESC {
    uint32_t Format, Type, Usage, Pool, MultiSampleType, MultiSampleQuality, Width, Height;
};
struct D3DLOCKED_RECT { int Pitch; void* pBits; };
struct IDirect3DSurface9 {
    virtual void __stdcall slot0();
    virtual void __stdcall slot1();
    virtual uint32_t __stdcall Release();                                   // 0x08
    virtual void __stdcall slot3();
    virtual void __stdcall slot4();
    virtual void __stdcall slot5();
    virtual void __stdcall slot6();
    virtual void __stdcall slot7();
    virtual void __stdcall slot8();
    virtual void __stdcall slot9();
    virtual void __stdcall slot10();
    virtual void __stdcall slot11();
    virtual long __stdcall GetDesc(D3DSURFACE_DESC* desc);                  // 0x30
    virtual long __stdcall LockRect(D3DLOCKED_RECT* locked, const void* rect, uint32_t flags);  // 0x34
    virtual long __stdcall UnlockRect();                                    // 0x38
};
struct IDirect3DCubeTexture9 {
    virtual void __stdcall slot0();
    virtual void __stdcall slot1();
    virtual void __stdcall slot2();
    virtual void __stdcall slot3();
    virtual void __stdcall slot4();
    virtual void __stdcall slot5();
    virtual void __stdcall slot6();
    virtual void __stdcall slot7();
    virtual void __stdcall slot8();
    virtual void __stdcall slot9();
    virtual void __stdcall slot10();
    virtual void __stdcall slot11();
    virtual void __stdcall slot12();
    virtual void __stdcall slot13();
    virtual void __stdcall slot14();
    virtual void __stdcall slot15();
    virtual void __stdcall slot16();
    virtual void __stdcall slot17();
    virtual long __stdcall GetCubeMapSurface(int face, uint32_t level, IDirect3DSurface9** surface);  // 0x48
};
struct IDirect3DDevice9 {
    virtual void __stdcall slot0();
    virtual void __stdcall slot1();
    virtual void __stdcall slot2();
    virtual void __stdcall slot3();
    virtual void __stdcall slot4();
    virtual void __stdcall slot5();
    virtual void __stdcall slot6();
    virtual void __stdcall slot7();
    virtual void __stdcall slot8();
    virtual void __stdcall slot9();
    virtual void __stdcall slot10();
    virtual void __stdcall slot11();
    virtual void __stdcall slot12();
    virtual void __stdcall slot13();
    virtual void __stdcall slot14();
    virtual void __stdcall slot15();
    virtual void __stdcall slot16();
    virtual void __stdcall slot17();
    virtual void __stdcall slot18();
    virtual void __stdcall slot19();
    virtual void __stdcall slot20();
    virtual void __stdcall slot21();
    virtual void __stdcall slot22();
    virtual void __stdcall slot23();
    virtual void __stdcall slot24();
    virtual void __stdcall slot25();
    virtual void __stdcall slot26();
    virtual void __stdcall slot27();
    virtual void __stdcall slot28();
    virtual void __stdcall slot29();
    virtual void __stdcall slot30();
    virtual void __stdcall slot31();
    virtual long __stdcall GetRenderTargetData(IDirect3DSurface9* src, IDirect3DSurface9* dst);  // 0x80
    virtual void __stdcall slot33();
    virtual void __stdcall slot34();
    virtual void __stdcall slot35();
    virtual long __stdcall CreateOffscreenPlainSurface(uint32_t width, uint32_t height, uint32_t format,
        int pool, IDirect3DSurface9** surface, void* sharedHandle);         // 0x90
};

// ============================================================================
// External retail globals & functions
// ============================================================================

extern "C" void ReleaseViaSlot8() throw(...);
extern "C" char g_140dfe0[];
static const float g_14853e0 = 4.0f;

static const float g_one_01485720 = 1.0f;                // 0x01485720
unsigned char g_flags1630180 = 0;        // 0x01630180
extern void* g_sAppProperties;              // 0x015fd918
EA::IO::IStream* g_arena16303f0 = 0;      // 0x016303f0
uint32_t* g_arena16303f4 = 0;             // 0x016303f4
int g_word160077c = 0;                   // 0x0160077c
extern IDirect3DDevice9* g_dev16f89d0;      // 0x016f89d0
void* g_texStageRaster0 = 0;             // 0x016303f8
void* g_texStageRaster1 = 0;             // 0x016303fc
uint32_t g_texStageCreate[3];        // 0x016304d4
uint32_t g_texStageRasterType[3];    // 0x016304c8
extern "C" char kRasterRecordTypes[];           // 0x0140e000
static const char g_allocFile[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";            // 0x13ebb38
extern "C" char const kEastlAllocFile[];          // 0x013ebb38
extern "C" unsigned char DAT_015d07a8[];        // 0x15d07a8

extern "C" {
void* __cdecl EA_Alloc8(uint32_t size, int align, int a, const char* name, int b, int c, const char* file, int line);
extern "C" bool __cdecl IO_ReadInt32(IStream* stream, void* dst, int n) throw(...);                        // 0x00692740
extern "C" void* __cdecl FUN_0067de80() throw(...);                                                  // 0x0067de80
void* __cdecl GetAsyncMgrRaw() throw(...);                                                  // 0x0067de70
void* __cdecl ArenaTypeRegGetType(int t);                                         // 0x011e22c0
bool __cdecl F_11e3350(void* stream, void* out, int flags);
void* __cdecl F_11e0744(void* dst, void* src, int n);
extern "C" void __cdecl DestroyRenderObjects(void* p) throw(...);
extern "C" void __cdecl CreateRenderObjects(void* p, int a, int b) throw(...);
extern "C" void __cdecl DestroySomeRenderObjects(void* p) throw(...);
extern "C" void __cdecl FUN_006ac0a0(int a, void* b) throw(...);
char* __cdecl BigMoveBack(char* dst, char* first, char* last, char* src);
char* __cdecl BigMove(char* dst, char* first, char* last);
char* __cdecl BigUninitFill(char* dst, uint32_t n, char* value);
void __cdecl FUN_00754ff0(void* out, void* first, void* last, void* dest, void* allocator);   // 0x00754ff0
void __cdecl FUN_00757fb0(void* a, void* b, void* c);
void __cdecl FUN_007664b0(void* a, void* b, void* c);
void* __cdecl FUN_00765230(void* a, void* b, void* c, void* d);
void* __cdecl FUN_00757ee0(void* a, void* b, void* c);
void* __cdecl FUN_00757f70(void* a, void* b, void* c);
void __cdecl FUN_00763f50(void* a, void* b, void* c);
void __cdecl FUN_0068f9b0(void* p);
void __cdecl Reserve765a10(void* vec, uint32_t n);
void __cdecl VPtrPush(void* vec, const void* v);
char __cdecl FUN_00769d80v(void* a, void* b, void* c, void* d);
void __cdecl FUN_0076a3f0();                                                      // 0x0076a3f0 job callback
char __cdecl FUN_007655f0b(void* a, void* b, void* c);
bool __fastcall ArmDecodeB(void* self, int, int);
void* __cdecl FUN_011f51d0(void* p, ...);
}

void __fastcall FUN_011f3580(int p);
void __fastcall FUN_011f4e90(unsigned int* p);
// Definitions in other files that the code below calls.
uint64_t __fastcall AtomicRead64(volatile uint64_t* p);                        // 0x0068c140
uint64_t __fastcall AtomicExchange64(volatile uint64_t* p, uint64_t v);        // 0x0068c1b0
static __forceinline void* F_68c140(const void* key8) { return (void*)AtomicRead64((volatile uint64_t*)key8); }
static __forceinline void F_68c1b0(const void* key8, unsigned __int64 val) { AtomicExchange64((volatile uint64_t*)key8, val); }
struct cResourceBase;
void RemoveRegistrationCallback(unsigned int id, void (*cb)(bool, cResourceBase*));  // 0x006ad070
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }      // 0x0067dd60
namespace SP { class cIJobManager; cIJobManager* GetJobManager(); }             // 0x0068f4d0
struct Ref;
struct RefVector { void* b; void* e; void* c; RefVector() { b = 0; e = 0; c = 0; } ~RefVector(); void push_back(const Ref& v); };
struct IRefCounted;
template<class T> struct AutoRefCountI { AutoRefCountI& operator=(T* p); };
struct BasicString8;
BasicString8* __cdecl StrSprintf(BasicString8* self, const char* fmt, ...);    // 0x00472fe0
struct RefVecObj { void FUN_004b5440(); };
struct Obj { void Widen(int* value); };
namespace s0071f8f0 { struct cMeshData_s0071f8f0; bool MeshDataLoad(void* stream, cMeshData_s0071f8f0** out); }   // 0x0071f8f0
struct D0_s7610;
void __cdecl FUN_00761130(D0_s7610* p);
struct S8 { __declspec(noalias) void m4a0(int* pos, int* value); };                                // 0x006ec4a0
struct Vec4b { __declspec(noalias) void PushBack(const int* v); };                                 // 0x00700640
namespace SP { struct ModelPtrVector { void resize(int n); }; }                // 0x00758ee0
extern "C" void* __cdecl VectorDescr(int n) throw(...);                        // 0x00761650
extern "C" int* __fastcall Fd018d0(void* self, int, int* first, int* last);    // 0x00d018d0
struct CtorObj;
namespace SP { template <class T> class sp_vector { public: void push_back(const T& value); }; }   // 0x005965b0
extern "C" CtorObj* __fastcall FUN_0077d1d0(CtorObj* p) throw(...);
struct LightMemPool { void Release(int block); };                              // 0x009276c0
namespace mig_00927be0 { struct cSPMemPool_s00927be0 { void* LockedAligned(int, int, int, int, int, int, int, int); }; }
namespace EA { namespace IO {
class IStream_s0093_a9d0;
class StreamBuffer { public: StreamBuffer(unsigned int readSize, unsigned int writeSize, IStream_s0093_a9d0* stream); uint8_t mBody[0x34]; };
} }
namespace rw { namespace graphics {
class RasterReceiver { public: void D3D9ReleaseResources(); int SetMipLevelData(const void* src, unsigned char level);
    unsigned int D3D9GetMipLevelSize(unsigned char level);                             // 0x011f0000
    int FillSpriteTexture(void* dst, unsigned int rowHint, unsigned char level); };    // 0x011f0440
struct GraphicsHolder;
int RasterFixup(RasterReceiver* x, GraphicsHolder* holder);                    // 0x011f06c0
} }
namespace rw { namespace core { namespace arena {
struct ArenaStream {
    uint8_t mBody[0x130];
    ArenaStream();                                                              // 0x011e2fe0
    void Detach();                                                              // 0x011e2690
};
struct rwArena {
    static unsigned int FixupNext(ArenaStream* it); void Release();
    unsigned int UnfixStart(ArenaStream* it, unsigned int offset);              // 0x011e3350
    static unsigned int UnfixNext(ArenaStream* it);                             // 0x011e34d0
    static unsigned int RefixStart(ArenaStream* it,
                                   void (*writeCB)(const void*, unsigned int, unsigned int));   // 0x011e3c50
    static unsigned int RefixNext(ArenaStream* it);                             // 0x011e3940
};
} } }
int __cdecl FUN_011e3c70(rw::core::arena::rwArena* arena, rw::core::arena::ArenaStream* it, const unsigned int* desc, unsigned int* result);
int __fastcall FUN_011f3220(int desc);
struct VertexBufferRaw { unsigned int FUN_011f3620(unsigned int lockFlags, unsigned int offset, unsigned int size); };
struct IBuf { unsigned int Lock(unsigned int flags, void* out); void* Unlock(void** out); };
int* FUN_011f36d0(int* object, int descriptor, int count, unsigned int flags);
unsigned int* FUN_011f5010(unsigned int* object, int* descriptor, unsigned int a, int b, unsigned int c, unsigned int d);
struct Stream {
    char AttachA(void* p); bool CloseA(); int CallA(int p); bool ReadA(int a, int b, int c); void DestroyA(); bool OpenByIdA(int type, int* result);
    char AttachB(void* p); bool CloseB(); bool ReadB(int a, int b, int c); char OpenByIdB(int type, int arg); void DestroyB();
};
extern "C" Stream* __fastcall Stream_CtorA(Stream* self) throw(...);
Stream* __fastcall Stream_CtorB(Stream* self);                                  // 0x0087cf40
int __fastcall JobRelease(void* self, int);
void __fastcall JobInit(void* self, int, void* arg);
void __fastcall JobAddDep(void* self, int, void* dep);
void __fastcall JobGetStatus(void* self, int);
void __fastcall CtorEditor(void* self, int);
void __fastcall VecResizeInt(void* self, int, int count, void* value);
struct cAtomicRefObject;
struct cAtomicRefPtr { cAtomicRefObject* mpObject; cAtomicRefPtr& operator=(cAtomicRefObject* p); };   // 0x00576650
struct AdapterList { void Remove(void* item); };                               // 0x00714050
void __cdecl UnionDestroy(void* p, int type);
bool __stdcall CreateByType(void** out, uint32_t type, int sub);
void __cdecl MsvcrSprintf(char* dst, const char* fmt, ...);
bool __cdecl SetCachingType(int type, void* obj);
bool __cdecl WriteUint32(void* s, const uint32_t* p, uint32_t n, int endian);
void __cdecl Job7651a0(void*);
void __cdecl Job7651b0(void*);
void __cdecl Job7651c0(void*);
void __cdecl FUN_764700(void*);
void __cdecl FUN_764710(void*);
char __fastcall StartReqA(void* self, int, void** out);
char __fastcall StartReqB(void* self, int, void** out);
char __fastcall StartReqC(void* self, int, void** out);
bool __fastcall SetupJobChain(void* self, int, int unused);
bool __fastcall CreateRequestJob(void* self, int, void* out);
bool __fastcall TryLockChain(void* self, int, int unused);

// ============================================================================
// Clean helper structs & views (no local copies, no address names, no pad/unk)
// ============================================================================

namespace SP {
struct Alloc16c8b44 {
    void* allocate(int a, int b, int c, int d, int e, int f, int g, int h);
};
}
extern SP::Alloc16c8b44* g_alloc;

struct JobRefCounted {
    void* vtbl;
    volatile int mRef;
    int AddRef();
    int Release();
};


struct IObj { virtual void s0(); virtual void s1(); virtual void s2(int); };
struct Color3 { int r, g, b; };
struct KeyDef { int a, b; int key; };
extern "C" Color3 g_colors[];  // 0x016304bc

unsigned __int64 __fastcall AtomicRead64(volatile unsigned __int64* p);                          // 0x0068c140
unsigned __int64 __fastcall AtomicExchange64(volatile unsigned __int64* p, unsigned __int64 v);   // 0x0068c1b0

// A lock-free list head: the node pointer in the low half, an ABA counter in the high half.
struct HandleNode;
struct HandlePair {
    HandleNode* mpNode;
    unsigned int mnCounter;

    HandlePair() {}
    HandlePair(HandleNode* node) { AtomicExchange64((volatile unsigned __int64*)this, (size_t)node); }
    HandleNode* Read() { return (HandleNode*)AtomicRead64((volatile unsigned __int64*)this); }
    __forceinline bool CompareAndSwap(HandleNode* node, HandlePair old)
    {
        const unsigned __int64 expected = AtomicRead64((volatile unsigned __int64*)&old);
        const unsigned __int64 desired =
            ((expected & 0xffffffff00000000ui64) | (__int64)(int)node) + 0x100000000ui64;
        return AtomicSetIfEqual64((volatile unsigned __int64*)this, desired, expected);
    }
};
struct HandleNode {
    int mKey[2];
    HandlePair mNext;
};

struct HandleMap {
    HandlePair mFreeList;
    HandlePair mPending;
    void* MakeObj762f30(const int* src);
    HandlePair Insert(const void* key);
    void Append(const void* key);
};

struct GraphicsHandleMap {
    void* mHead;
    void* buckets;
    unsigned int bucketCount;
    unsigned int count;
    int erase(unsigned int* key);
};
extern GraphicsHandleMap g_map1538ff0;
extern GraphicsHandleMap g_map1539010;

struct HashIter { void* node; void* bucket; unsigned char inserted; uint8_t mTail[3]; };
struct HashTableView {
    void* mHead;
    void* buckets;
    unsigned int bucketCount;
    void find(HashIter* out, const void* key);
};

class EditorResBase {
public:
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual ~EditorResBase() {}
    AtomicInt<int> mRefCount;
    int mKey0, mKey1, mKey2;
    int* mReleaseCallback;
    EditorResBase() : mKey0(0), mKey1(0), mKey2(0), mReleaseCallback(0) {}
};

class EditorRes : public EditorResBase {
public:
    RefVector mRefs;
    EditorRes();
    virtual ~EditorRes();
    static void operator delete(void* p) throw() { operator delete[](p); }
};
EditorRes::~EditorRes() {}

struct GimexRecord { uint8_t mHead[0x10]; int mWidth; int mHeight; int mBpp; };
struct OutRaster { uint8_t mHead[0x18]; void* mData; };

struct RasterFactory {
    bool LoadAndCreateRaster(cGraphicsResourceFactory::cRasterFromGimexLoadState* state, int a, int b, void* out3);
};

struct V3 { int x, y, z; };
struct V3u { uint32_t x, y, z; };
struct T3 { uint32_t x, y, z; T3(uint32_t a, uint32_t b, uint32_t c) : x(a), y(b), z(c) {} };
struct Z4 { uint32_t a, b, c, d; };

struct UniqVec {
    uint8_t mHead[0x134];
    int mCount;
    int mArr[16];
    void AddUnique(int v);
};

struct ArenaExportRec { uint32_t type; void* obj; };
struct ArenaView {
    int GetNumExportedObjects();                                                // 0x011e23a0
    void GetExportedObjectByIndex(uint32_t i, ArenaExportRec* out);             // 0x011e28e0
};

struct EmbeddedStateView {
    uint8_t mHead[0x10];
    uint32_t dirtyBits;
    int D3D9GetTextureStageState(int stage);                                    // 0x011ee870
};
struct RasterThing {
};
uint32_t __cdecl EmbeddedStateFixup(EmbeddedStateView* hard, RasterThing* raster); // 0x011ed690
struct ManagedRaster { void* value; uint8_t flags; };

struct BaseResDesc {
    uint32_t size, align;
    BaseResDesc();                                                              // 0x006c0fa0
    ~BaseResDesc();                                                             // 0x00c2e4e0
};
struct BaseResDescArray { BaseResDesc d[4]; };
struct SizeAlign_00764220 { uint32_t mSize, mAlign; SizeAlign_00764220(uint32_t s, uint32_t a) : mSize(s), mAlign(a) {} };
struct ResDesc : BaseResDescArray { ResDesc(const SizeAlign_00764220& first = SizeAlign_00764220(0, 1)) { (SizeAlign_00764220&)d[0] = first; } };

struct ArenaResourceIf {
    virtual void AddRef();
    virtual void Release();
    uint32_t mFlags;
    V3u v08;
    uint32_t mReserved14;
    void* f18;
};

struct RwAllocatorIf {
    virtual void AddRef();
    virtual void Release();
    virtual void v2();
    virtual void v3();
    virtual void Alloc(const ResDesc* rd, int z);
    virtual void Done();
    virtual void Reset(Z4* z);
    virtual char** Blocks();
};

struct RegistryIf { virtual void v0(); virtual void v1(); virtual void v2(); virtual void* Query(uint32_t id); };

struct StreamIf {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual uint32_t Size();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual uint32_t Read(void* p, uint32_t n);
    virtual void v13();
    virtual uint32_t Write(const void* p, uint32_t n);
};

template <class T> struct AutoRefT { T* p; ~AutoRefT() { if (p) p->Release(); } };

struct ArenaLoadState {
    uint32_t size;
    AutoRefT<ArenaResourceIf> a;
    AutoRefT<RwAllocatorIf> b;
    ArenaLoadState() { a.p = 0; b.p = 0; }
    __declspec(noinline) ~ArenaLoadState();
};

struct TargetRes { uint32_t a, b, c, d; TargetRes() { a = 0; b = 0; c = 0; d = 0; } };
struct Arena98 {
    uint32_t hdr[0x44 / 4];
    ResDesc a;
    ResDesc b;
    TargetRes r;
    uint32_t grp;
    __declspec(noinline) Arena98();
    ~Arena98();
};

struct RasterObj { uint8_t mHead[0x12]; uint8_t face; };
struct RasterLoadStateView {
    uint32_t mVersion;
    int w, h, nml, tp, fm;
    uint8_t isCube; uint8_t mAlign[3];
    uint32_t numFaces;
    uint32_t mLevelStorage[0x58 / 4];
    void** pix;
};
struct OutRec { uint8_t mHead[0x18]; void* raster; };

struct Cell { };
struct ChildPos { uint8_t mHead[8]; T3 v; };
struct BoneRangeRec { char a[0x38]; char b[0x38]; uint32_t f70; ChildPos* p74; Cell* p78; };
struct RecSrc { uint8_t mHead[0x108]; char* begin; char* end; };

struct Matrix3 { float m[9]; };
struct V3g { float x, y, z; };
V3g g_v3_01630408;
Matrix3 g_mat_01630560;
struct TransformBlk {
    uint16_t a, b;
    V3g pos;
    float w;
    Matrix3 m;
};
struct BoneRangeItem {
    TransformBlk blk0;
    TransformBlk blk1;
    uint32_t p70, p74, p78;
    BoneRangeItem* Init(uint32_t v);
};
static void InitBlk(TransformBlk* b) {
    b->a = 0; b->b = 0;
    b->pos.x = g_v3_01630408.x; b->pos.y = g_v3_01630408.y; b->pos.z = g_v3_01630408.z;
    b->w = g_one_01485720;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&b->m)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(g_mat_01630560)));
}

struct Slot9 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
};
struct cSPMemPool {
    void* LockedAlloc(uint32_t size, int a, int b, int c, int d, int e);   // 0x009289f0
};
extern cSPMemPool* g_pSPMemPool;   // 0x016c8b44

struct Rc { virtual void Del(int); long rc; };
struct SharedBuf {
    void* vptr0; Rc rcb; void* mReserved0c; void* data; int mReserved14;
    SharedBuf(void* a, void* b, uint8_t c);
    static void* operator new(size_t n, const char* name, int a, int b, int c, int d) { return EA::Allocator::ZoneObject::operator new((unsigned int)n, name, a, b, (const char*)c, d); }
    static void operator delete(void*, const char*, int, int, int, int) {}
    static void operator delete(void*) {}
};
struct SBHandle {
    SharedBuf* p;
    SBHandle(SharedBuf* q) : p(q) { if (p) _InterlockedIncrement(&p->rcb.rc); }
    ~SBHandle() {
        Rc* r = &p->rcb;
        long n = _InterlockedDecrement(&r->rc);
        if (n == 0) {
            _InterlockedExchange(&r->rc, 1);
            if (r) r->Del(1);
        }
    }
};
struct Stm {
    virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual int GetSize();
    virtual int Read(void* p, uint32_t n);
};
struct MemStreamWrap : Stm {
    uint8_t mBody[0x24 - 4];
    MemStreamWrap(SharedBuf* sp, uint32_t size, const char* name);
    static void* operator new(size_t n, const char* name, int a, int b, int c, int d) { return operator new[]((uint32_t)n, name, a, b, (char const*)c, d); }
    static void operator delete(void*, const char*, int, int, int, int) {}
    static void operator delete(void*) {}
};
struct AsyncMgr { void RequestComplete(void* req, void* arg); };

struct RasterCtx { char Create(void* a, void* b, void* c); };
struct FactoryRasterHelper;
namespace SP { struct cGraphicsResourceFactory_s0076_3cb0; }

struct AsyncLoader {
    uint8_t mHead[0xc];
    union {
        void* pC;
        RasterCtx* pRasterCtx;
        cGraphicsResourceFactory* p63620;
        SP::cGraphicsResourceFactory_s0076_3cb0* pArena;
        FactoryRasterHelper* pRaster;
    };
    Slot9* p10;
    void* p14;
    uint8_t mReserved18[4];
    char r1c[0xc];
    Stm* p28;
    char p2c[0x308];
    unsigned char b334;
    void Wrap670(int);
    void Wrap6a0(int);
    void Wrap6c0(int);
    void WrapDf0(int);
    void WrapA50(int);
    bool Load820(int);
    bool Complete(char* a);
};
void AsyncLoader::Wrap670(int) {
    RasterCtx* ctx = (RasterCtx*)pC;
    char ok = ctx->Create(p2c, p28, p14);
    if (ok) b334 = 1;
}
void AsyncLoader::Wrap6c0(int) {
    if (p63620->ReadResourceRasterGimex_2_MainThread(*(cGraphicsResourceFactory::cRasterFromGimexLoadState*)p2c, (EA::IO::IStream*)p28, (EA::ResourceMan::Resource*)p14)) b334 = 1;
}

struct ArenaOwner { void* arena; };
struct ArenaIterView {
    uint8_t mHead[0x134];
    uint32_t f134;
    uint8_t mTail[0x40];
    void Init();
    void Done();
    ArenaIterView() { Init(); f134 = 0; }
    ~ArenaIterView() { Done(); }
};
unsigned int __cdecl DestructNext(ArenaIterView*);

struct Node8 { int x, y; };
struct HandleVec { Node8* b; Node8* e; Node8* cap; void grow(unsigned n); };
struct InlinePtrVec { void** b; void** e; void** cap; int alloc; void** inlinebuf; };
struct PaintLoadBuffers {
    uint8_t mHead[0x20];
    InlinePtrVec v20;
    uint8_t mMid[0x78 - 0x34];
    InlinePtrVec v78;
    ~PaintLoadBuffers();
};

struct RefIface { virtual void AddRef(); virtual void Release(); };
struct ArenaHolder : RefIface { uint8_t mHead[0x14]; void* arenaPtr; };
struct AllocDescElem { uint32_t a, b; AllocDescElem(); ~AllocDescElem(); };
struct Res16 { void* m[4]; Res16() { for (int i = 0; i < 4; i++) m[i] = 0; } };
struct ResDesc2 { AllocDescElem d[4]; ResDesc2() { d[0].a = 0; d[0].b = 1; } };
__declspec(noinline) AllocDescElem::AllocDescElem() { a = 0; b = 1; }
__declspec(noinline) AllocDescElem::~AllocDescElem() {}
struct ExpObj { uint32_t type; void* obj; Res16 res; ResDesc2 rd; ExpObj() : type(0), obj(0) {} };
struct ArenaExpView {
    int GetNumExportedObjects();                                                // 0x011e23a0
    void GetExportedObjectByIndex(int idx, ExpObj* out);                        // 0x011e28e0
};

struct RefObj2 { virtual void AddRef(); virtual void Release(); virtual void s2(); };
struct DualRefPair {
    EA::AutoRefCount<RefObj2> a;
    EA::AutoRefCount<RefObj2> b;
    ~DualRefPair();
    RefObj2** ResetB() { return b.AsPPTypeParam(); }
};
struct ArenaSrc {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Get(RefIface** out);
};
struct CreateRasterIn { ArenaSrc* loader; ArenaHolder* res; };
struct CreateRasterOut { uint8_t mHead[0x18]; void* cell; RefIface* ref; };

struct ResMgrView {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual char Get(void* a, RefObj2** out, int z, void* b, void* self, void* c);
};
struct AllocOwnerIf {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Done(); virtual void v6(); virtual ArenaOwner* Blocks();
};
struct ArenaRecView { uint8_t mHead[0x18]; void* f18; };

struct AsyncArenaLoader {
    uint8_t mHead[0xc];
    void* pC;
    uint8_t mMid[0x20];
    ArenaRecView* p30;
    AllocOwnerIf* p34;
    uint8_t mTail[0x334 - 0x38];
    unsigned char b334;
    bool FixupLoadedArena(int);
};

struct MeshRecView { uint8_t mHead[8]; char* recs; };
struct GameMeshesView { uint8_t mHead[8]; char f8[0x10]; MeshRecView** begin; MeshRecView** end; };
extern "C" bool __cdecl WriteMesh(void* s, MeshRecView* m) throw(...);
struct MatRec {
    uint32_t a, b; uint16_t c, d; RefIface* e;
    MatRec(const MatRec& o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e) { if (e) e->AddRef(); }
    ~MatRec() { if (e) e->Release(); }
};
struct MaterialMgrView {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16();
    virtual void WriteMaterial(uint32_t a, uint32_t b, void* s, void* c);
};
static __forceinline void W32(void* s, uint32_t x) { WriteUint32(s, &x, 1, 0); }

struct AtomicL {
    volatile long v;
    __forceinline long Increment() { return _InterlockedIncrement(&v); }
    __forceinline long Decrement() { return _InterlockedDecrement(&v); }
    __forceinline long GetValue() { return _InterlockedExchangeAdd(&v, 0); }
};
struct RcObj { uint32_t p0, p4; AtomicL rc; };
static __forceinline void RcAddRef(RcObj* p) { p->rc.Increment(); }
static __forceinline void RcRelease(RcObj* p) {
    p->rc.Decrement();
    if (p->rc.GetValue() < 1) p->rc.Increment();
    else p->rc.GetValue();
}
struct RcRef {
    RcObj* p;
    RcRef(RcObj* q) : p(q) { if (p) RcAddRef(p); }
    ~RcRef() { if (p) RcRelease(p); }
    void Reset() { if (p) { RcObj* t = p; p = 0; RcRelease(t); } }
    void Assign(RcObj* q) {
        RcObj* old = p;
        if (q != old) {
            if (q) RcAddRef(q);
            p = q;
            if (old) RcRelease(old);
        }
    }
};
struct SlotEnt { uint32_t a; RcObj* ref; uint32_t c, d; };
struct MeshChunk { uint8_t mHead[4]; uint16_t w4; uint16_t w6; void* p8; uint32_t cnt; SlotEnt ents[1]; };
struct MeshChunkVector {              // eastl::vector<MeshChunk*>
    MeshChunk** mpBegin;
    MeshChunk** mpEnd;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    MeshChunk*& operator[](uint32_t index) { return *(mpBegin + index); }
};
struct MeshVec { uint8_t mHead[8]; MeshChunkVector mChunks; };;
struct KeyOut { uint32_t instance, type, group; };
struct KeyMgrView {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual void GetKey(KeyOut* out, RcObj* h);
};

struct JobView {
    void* mpCallback;
    void* mpCallbackData;
    uint8_t mReserved08[0x10];
    uint32_t mFlags;
    void SetCallback(void* f, void* d) { mpCallback = f; mpCallbackData = d; }
    void SetOwner(void* o);                                                     // 0x0068f9b0
};
struct JobRef {
    JobView* p;
    JobRef() : p(0) {}
    JobRef(const JobRef& x) : p(x.p) { if (p) ((SP::cJob*)p)->AddRef(); }
    ~JobRef() { if (p) ((SP::cJob*)p)->Release(); }
    void Reset() { if (p) { JobView* t = p; p = 0; ((SP::cJob*)t)->Release(); } }
    JobView* Detach() { JobView* t = p; p = 0; return t; }
    JobView** Out() { if (p) { JobView* o = p; p = 0; ((SP::cJob*)o)->Release(); } return &p; }
};
struct JobMgrView {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual bool CreateJob(JobRef* out);
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Lock();
    virtual void Unlock();
};
struct JobLockGuard {
    JobMgrView* m;
    JobLockGuard(JobMgrView* x) : m(x) { m->Lock(); }
    ~JobLockGuard() { m->Unlock(); }
};
struct IRef2 { virtual void v0(); virtual void Release(); virtual void v2(); virtual void* Query(uint32_t id); };
struct ReqState {
    IRef2* a;
    IRef2* b;
    uint32_t c;
    uint8_t mStorage[0xd0 - 0xc];
    uint32_t state;
    __forceinline IRef2** Init() { state = 2; a = 0; IRef2** pb = &b; *pb = 0; return pb; }
};
struct DomNode { };
struct RecInfo { uint32_t f0, f4; };
struct IKeyObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual RecInfo* Info();
    virtual void v5(); virtual void v6();
    virtual void* Aux();
};
struct IMgr8 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual bool Get(RecInfo* a, IRef2** r1, IRef2** r2, int z0, int z1, void* aux, uint32_t v, int z2);
};
struct AsyncReqRaster {
    uint8_t mHead[0x10];
    IKeyObj* obj;
    void* f14;
    uint32_t id18;
    uint8_t mReserved1c[0x10];
    uint32_t f2c;
    uint8_t mReserved30[0x14];
    void* f44;
    uint8_t mReserved48[0xb4];
    uint32_t state;
    bool Start(JobRef* out);
};
struct AsyncReqArena {
    uint8_t mHead[0x18];
    uint32_t id18;
    uint8_t mReserved1c[0x10];
    ReqState st;
    bool Start(JobRef* out);
};
struct AsyncReqRasterArena {
    uint8_t mHead[0xc];
    uint32_t f0c;
    IKeyObj* obj;
    uint8_t mReserved14[4];
    uint32_t id18;
    uint8_t mReserved1c[0x10];
    ReqState st;
    bool Start(JobRef* out);
};
struct Rec7c {
    char raw[0x7c];
    void Assign(const Rec7c& o);
    __forceinline Rec7c(const Rec7c& o) { ((CopyTarget*)this)->Assign((const CopyTarget*)&o); }   // 0x00422fd0
};

struct LocalAtomic {
    long mValue;
    long operator++(int) { volatile long* r = &mValue; _ReadWriteBarrier(); return _InterlockedExchangeAdd(r, 1); }
};
struct LocalRefCountBase {
    LocalRefCountBase() { volatile long* r = &mnRefCount.mValue; _InterlockedExchange(r, 0); }
    virtual ~LocalRefCountBase() {}
    int AddRef() { return mnRefCount++ + 1; }
    int Release();
    LocalAtomic mnRefCount;
};
template<class T> struct LocalAutoRef {
    T* mpObject;
    LocalAutoRef() : mpObject(0) {}
    LocalAutoRef(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~LocalAutoRef() { if (mpObject) mpObject->Release(); }
    LocalAutoRef& operator=(T* p) {
        if (p != mpObject) {
            T* old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
struct LocalJobLock : LocalRefCountBase {
    uint8_t mBody[0x38];
    LocalJobLock();
};
void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void operator delete(void*, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct GraphicsResourceFactoryCtor : LocalRefCountBase {
    LocalAutoRef<LocalJobLock> mPrestreamMemoryBufferLock;
    GraphicsResourceFactoryCtor();
};

static inline void* VP(void* p) { return *(void**)p; }

struct IRef {
    virtual void AddRef();
    virtual void Release();
    virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7();
};
struct EditorResViewBase { virtual void b0(); ~EditorResViewBase() {} };
struct __declspec(novtable) EditorResView : EditorResViewBase {
    uint8_t mHead[0x1c - 4];
    RefIface* m1c;
    ~EditorResView() { if (m1c) m1c->Release(); }
    EditorResView* Delete(unsigned flags);
};

struct BaseP {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
    virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8(); virtual void p9(); virtual void pA(); virtual void pB();
    virtual void pC(); virtual void pD(); virtual void pE(); virtual void pF();
    int mRef;
    int k8, kc, k10, k14;
    int x18;
    BaseP() { (void)_InterlockedExchange((volatile long*)&mRef, 0); k8 = 0; kc = 0; k10 = 0; k14 = 0; }
};
struct SecP {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    SecP() {}
};
struct ArenaResourceImpl : BaseP, SecP {
    int a20, a24, a28, a2c;
    ArenaResourceImpl() throw();   // only initializes the reference count and fields
    void MoveOut(void* out);
    void ResetAllocator(int a, int b);
    void FreeDisposable();
};
struct RawRes { };
struct AllocDesc {
    uint32_t size;
    uint32_t type;
    AllocDesc();
    ~AllocDesc();
};
struct ArenaAllocatorImpl {
    uint8_t mHead[0x18];
    void* mArena;
    void* m20;
    void* m24;
    void* m28;
    void* m2c;
    ArenaAllocatorImpl();
};
struct BaseE {
    virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3();
    virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7();
    virtual void e8(); virtual void e9(); virtual void eA(); virtual void eB();
    int mRef;
    int k8, kc, k10, k14;
    BaseE() { (void)_InterlockedExchange((volatile long*)&mRef, 0); k8 = 0; kc = 0; k10 = 0; k14 = 0; }
};
struct RasterResourceImpl : BaseE {
    int a18;
    RasterResourceImpl();
    ~RasterResourceImpl();
};
RasterResourceImpl::~RasterResourceImpl() {
    if (a18) {
        ((rw::graphics::RasterReceiver*)a18)->D3D9ReleaseResources();
        ((LightMemPool*)g_pSPMemPool)->Release((int)a18);
    }
}

struct PngInner {
    uint8_t mHead[0x1c];
    int c1c;
    void* c20;
    void* c24;
    void* c28;
    uint32_t c2c;
    uint32_t c30;
    char c34;
};
struct PngObj10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual int v6(); virtual void v7();
    virtual void v8(); virtual void v9();
};
struct PngArg2 {
    uint8_t mHead[0xc];
    PngInner* inner;
    PngObj10* obj10;
    void* p14;
    unsigned char flag18;
};
struct PngArg { uint8_t mHead[0x8]; PngArg2* p08; };
struct PngCtx : Stream {
    uint8_t mStorage[0x10];
};
struct MsgSrv {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5();
    virtual int s6(void* a, int, int, int);
};
struct VPtr {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    void push_back(const uint32_t& v);
    void Reserve(uint32_t n); // 0x00765a10
};
struct V4 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    uint32_t* mpAlloc;
    void insert(uint32_t* position, uint32_t n, const uint32_t& value);
};
namespace SP { class cTextureInstance; }
template<class T> class RefPtr;
template<class T> class EastlVector { public: void reserve(uint32_t n); };              // 0x004e0880
struct PropListRef_s004b4930;
struct PropListVec_s004b4930 {  // defined in SPBake/_at_004b0000.cpp
    void push_back(const PropListRef_s004b4930& r);   // 0x004b54b0
};
// eastl::vector<EA::AutoRefCount<EA::ResourceMan::Resource>> as the resource requests use it
struct ResourceRefList {
    AutoRefCount<Resource>* mpBegin;
    AutoRefCount<Resource>* mpEnd;
    AutoRefCount<Resource>* mpCapacity;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void push_back(const AutoRefCount<Resource>& resource) { ((PropListVec_s004b4930*)this)->push_back((const PropListRef_s004b4930&)resource); }
};
struct ResourceKeyList {
    Key* mpBegin;
    Key* mpEnd;
    Key* mpCapacity;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    const Key& operator[](uint32_t i) const { return mpBegin[i]; }
};
// Retail SP::cGraphicsResourceFactory::cGraphicsResourceAsyncRequest: these members sit 8 bytes above the header's offsets.
struct GraphicsResourceAsyncRequest {
    uint8_t mHead[0x100];
    AutoRefCount<SP::cAsyncResourceRequest> mNextPreload;   // +0x100
    ResourceRefList mPreloadedResources;                    // +0x104
    uint8_t mPad110[0x19c - 0x110];
    ResourceKeyList mPreloadKeys;                           // +0x19c
    bool PreloadJob(SP::cJob& job);                         // 0x00766b30
};
struct Vec3Vec {
    void reserve(uint32_t n);
};
struct DecalReader {
    uint8_t mHead[0x28];
    IStream* mStream;
    int mField2c;
    uint8_t mTail[0x19c - 0x30];
    Vec3Vec vec;
    bool ReadDecalBlock(int unused);
};
struct IFactorySrc {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void* f4();
    virtual void f5();
    virtual StreamIf* GetStream();
};
struct FactoryView {
    uint8_t mHead[0x8];
    virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3();
    virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7();
    virtual void g8(); virtual void g9();
    virtual bool g9call(int* src, void* res, int a, int b);
    bool CreateResource(int* src, void** out, int a, int b);
};

struct PaintHolder {
    uint8_t mHead[0x20];
    bool ReadAndCreateRaster(void* a, void* b, void* c);
};
struct PaintObj {
    union {
        uint32_t mVersion;       // compared unsigned
        int32_t mVersionRaw;     // EA::IO::ReadInt32 reads through this view
    };
    int32_t mA;
    int32_t mB;
    uint32_t mC;
    uint32_t mFlags;
    uint32_t mD;
    unsigned char mByte18;
    uint32_t mCount;
    struct Vec0 : VPtr {
        char mRest[0x58 - sizeof(VPtr)];
    } mVec0;
    VPtr mVec1;
    char mVec1Rest[0x24 - sizeof(VPtr)];
    void Destroy();
};
struct PaintReaderFactory { bool ReadPaintStuff(PaintObj*, IStream*, void*); };
struct PaintJobRunner {
    uint8_t mHead[0xc];
    int mC;
    uint8_t mReserved10[4];
    int m14;
    uint8_t mReserved18[0x10];
    IStream* m28;
    char m2c[8];
    void Run(int);
};
struct VBig2 {
    char* b; char* e; char* c;
    void Resize(uint32_t n);
};
struct V7c { char* b; char* e; char* c; __declspec(noinline) void Insert(char* pos, uint32_t n, const char* value); };   // 0x00767350
// The factory's readers of one resource type each (dispatched by ReadResourceFromStream).
struct FactoryReaders {
    bool ReadMaterialList(IStream* stream, char* obj, uint32_t* key3);   // 0x00767c80
    bool ReadResourceGameModel(void* stream, void* a2, void* a3);        // 0x00769cf0
};
struct JobOwner {
    uint8_t mHead[4];
    bool BuildJob(EA::ResourceMan::Resource* resource, EA::ResourceMan::Record* record, bool c);
};

struct AsyncUnionHolder {
    uint8_t mBody[0xd0];
    int mType;
    void Release();
};
struct PreloadKeyVecBase {
    char* m0; char* m4; char* m8; int mc; char* m10;
    explicit PreloadKeyVecBase(char* pool) { m0 = 0; m4 = 0; m8 = 0; m10 = pool; }
    ~PreloadKeyVecBase() { if (m0 && m0 != m10) operator delete[](m0); }
};
struct PreloadKeyVec : PreloadKeyVecBase {
    int m14;
    char m18[0x80];
    PreloadKeyVec(void* arg);
};
struct Tmp7c {
    char raw[0x7c];
    explicit Tmp7c(int v);   // 0x00764760 (the BoneRangeItem init, used as the element ctor)
    ~Tmp7c();                // 0x0041f2d0
};
struct V7cB {
    char* b; char* e; char* c;
    void Resize(uint32_t n);
    void insert(char* pos, uint32_t n, const Tmp7c& value) { ((V7c*)this)->Insert(pos, n, (const char*)&value); }   // 0x00767350
    void DestroyRange(char* first, char* last);
};
struct IObjRef {
    virtual void v0();
    virtual int AddRef();
    virtual int Release();
    virtual int GetKind();
    virtual void v4();
    virtual void v5();
    virtual IObjRef* GetChild();
};
struct IRefB {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
struct BakeIRef {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~BakeIRef() {}
};
struct BakeLayer : BakeIRef {
    virtual void DrawLayer() = 0;
};
struct BakeRef {
    virtual ~BakeRef() {}
    AtomicInt<int> mRefCount;
};
struct UnionState {
    char mBytes[0xd0];
    int mType;
    UnionState() : mType(0) {}
    ~UnionState() {
        if (mType) {
            if (mType == 5) ((ArenaLoadState*)mBytes)->~ArenaLoadState();
            else UnionDestroy(mBytes, mType);
            mType = 0;
        }
    }
};
struct LayerRefVec_00768370 {
    IRefB** mpBegin;
    IRefB** mpEnd;
    IRefB** mpCapacity;
    uint32_t mAllocator[2];
    uint32_t mFlag;
    void* mStorage[0x80 / 4];
    LayerRefVec_00768370() {
        mpBegin = (IRefB**)mStorage;
        mpEnd = mpBegin;
        mFlag = 0;
        mpCapacity = (IRefB**)((char*)mpBegin + 0x80);
    }
    ~LayerRefVec_00768370() { ((RefVecObj*)this)->FUN_004b5440(); }   // same code as 0x007652b0
};
struct LayerSlotVec_00768370 {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    uint32_t mAllocator[2];
    uint32_t mFlag;
    void* mStorage[0x180 / 4];
    LayerSlotVec_00768370() {
        mpBegin = mStorage;
        mpEnd = mpBegin;
        mFlag = 0;
        mpCapacity = (void**)((char*)mpBegin + 0x180);
    }
    ~LayerSlotVec_00768370() {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
class AsyncRequestInit : public BakeLayer, public BakeRef {
public:
    virtual int AddRef();
    virtual int Release();
    virtual void DrawLayer();

    AsyncRequestInit(IRefB* a, IObjRef* b, int* c, IObjRef* d, int e);
    ~AsyncRequestInit();

    LocalAutoRef<IObjRef> m_pC;
    LocalAutoRef<IObjRef> m_pE;
    LocalAutoRef<IRefB> m_pA;
    int m_v18;
    int m_v1c;
    int m_v20;
    int m_v24;
    LocalAutoRef<IObjRef> m_p28;
    UnionState m_state;
    LocalAutoRef<IRefB> m_100;
    LayerRefVec_00768370 m_vecA;
    LayerSlotVec_00768370 m_vecB;
    char m334;
};

struct StreamRef {
    StreamIf* p;
    StreamRef(StreamIf* x) : p(x) { if (p) p->v1(); }
    ~StreamRef() { if (p) p->v2(); }
};
struct cCellList { void Clear(); };
struct M69310 { char Meth(int a, int b, int c); };
struct M69d80 { char Meth(int a, int b, int c); };
struct JobLockTable {
    bool TryLockJobs(JobRef* a, JobRef* b);                                     // 0x0068f350
};
struct IConvCtx {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual RecInfo* Info();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Begin();
    virtual void End();
};
struct AsyncReqStateView {
    uint8_t mHead[0xc];
    void* pC;
    IConvCtx* p10;
    uint8_t mReserved14[4];
    uint32_t type18;
    uint8_t mReserved1c[0xe0];
    uint32_t stateFC;
};
struct AsyncKey;
struct AsyncJobRef_6ae510;
struct AsyncManager_6af150 {
    char AllocateRequest(AsyncKey* key, void** out, const AsyncJobRef_6ae510& job);   // 0x006af150
};

static __forceinline JobMgrView* GetJobManager() { return (JobMgrView*)SP::GetJobManager(); }
static __forceinline bool CreateJobInto(JobMgrView* jm, JobRef& r) {
    r.Reset();
    return jm->CreateJob(&r);
}
struct FactoryLocks {                 // the lock member of cGraphicsResourceFactory
    uint32_t mHead[2];
    struct Ptr { JobLockTable* p; JobLockTable* operator->() const { return p; } } mPrestreamLock;   // +0x08
    bool TryLock(JobRef* a, JobRef* b) { return mPrestreamLock->TryLockJobs(a, b); }
};

static void ReleaseLocal(void* p) {
    if (!p) return;
    long* rc = (long*)((char*)p + 4);
    if (_InterlockedDecrement(rc) == 0) {
        _InterlockedExchange(rc, 1);
        (*(void(__thiscall**)(void*, int))*(void**)p)(p, 1);
    }
}

struct AsyncResRequest {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual int GetTypeID();
};
struct AsyncResHolder {
    RefIface* mpObject;
    AsyncResHolder() : mpObject(0) {}
    ~AsyncResHolder() { if (mpObject) mpObject->Release(); }
    RefIface* Detach() { RefIface* p = mpObject; mpObject = 0; return p; }
};

struct AsyncJobBase1 { virtual int AddRef(); virtual int Release(); virtual ~AsyncJobBase1(); };
struct AsyncJobBase2 {
    AtomicInt<int> mnRefCount;
    AsyncJobBase2() {}
    virtual ~AsyncJobBase2();
};
struct AsyncJobMember { void* p; AsyncJobMember() : p(0) {} ~AsyncJobMember(); };
struct AsyncJobItem : AsyncJobBase1, AsyncJobBase2 {
    EA::AutoRefCount<EA::ResourceMan::Resource> mpResource;    // +0x0c
    EA::AutoRefCount<EA::ResourceMan::Record> mpRecord;        // +0x10
    uint32_t m14;
    uint8_t m18;
    AsyncJobItem();
};

struct Stm7 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual uint32_t Size();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual uint32_t Read(void* p, uint32_t n);
};
struct Registry { virtual void v0(); virtual void v1(); virtual void v2(); virtual void* Query(uint32_t id); };

namespace SP {
struct cGraphicsResourceFactory_s0076_3cb0 {
    bool FixupArena(ArenaOwner* p);
    bool ReadResourceArena(ArenaLoadState* st, Stm7* s, Registry* reg);
    bool BuildArena(Stm7* s, Registry* reg, const V3u* pv);
};
}
typedef SP::cGraphicsResourceFactory_s0076_3cb0 FactoryArenaHelper;

// ============================================================================
// Function implementations (VA order)
// ============================================================================

// @ 0x00683f10
int JobRefCounted::AddRef()
{
    return (int)((_InterlockedExchangeAdd((volatile long*)&mRef, 2) + 2) >> 1);
}

// @ 0x00762890
int GraphicsHandleMap::erase(unsigned int* key)
{
    unsigned int before = count;
    unsigned int b = *key % bucketCount;
    unsigned int* slot = (unsigned int*)((char*)buckets + b * 4);
    if (*slot != 0) {
        unsigned int* e;
        do {
            e = (unsigned int*)*slot;
            if (*key == *e) break;
            slot = e + 4;
        } while (e[4] != 0);
        while (*slot != 0 && *key == **(unsigned int**)slot) {
            unsigned int* cur = (unsigned int*)*slot;
            *slot = cur[4];
            operator delete[](cur);
            count--;
        }
    }
    return (int)(before - count);
}

// @ 0x00762a00
void __cdecl DestroyVertexBufferEntry(void* p)
{
    unsigned int key = (unsigned int)p;
    g_map1538ff0.erase(&key);
    FUN_011f3580((int)p);
    ((LightMemPool*)g_alloc)->Release((int)(p));
}

// @ 0x00762a30
extern "C" void __cdecl DestroyIndexBufferEntry(void* p) throw(...)
{
    unsigned int key = (unsigned int)p;
    g_map1539010.erase(&key);
    FUN_011f4e90((unsigned int*)p);
    ((LightMemPool*)g_alloc)->Release((int)(p));
}
int * FUN_011f36d0(int *, int, int, unsigned int);
unsigned int * FUN_011f5010(unsigned int *, int *, unsigned int, int, unsigned int, unsigned int);
int * FUN_011f36d0(int *, int, int, unsigned int);
unsigned int * FUN_011f5010(unsigned int *, int *, unsigned int, int, unsigned int, unsigned int);

struct il2c_sc3_s00762b70 { int m0; int m1; int m2; };
void __cdecl FUN_00c2e4e0(...);
extern "C" unsigned char g_01538ff0[];
extern "C" unsigned char g_016c8b44[];
void __stdcall FUN_011e0b22(unsigned int, unsigned int, unsigned int, unsigned int);
int __cdecl FUN_011f36d0(...);
void __cdecl FUN_011f51d0(...);
struct G0_00762b70 {
    int v_l44[8];
    __forceinline G0_00762b70(int a12, int a4, int a8) {
        FUN_011f51d0((unsigned int)((int)((int)&v_l44)), (unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
    }
    __forceinline ~G0_00762b70() {
        FUN_011e0b22((unsigned int)((int)((int)&v_l44)), (unsigned int)((int)8), (unsigned int)((int)4), (unsigned int)((int)&FUN_00c2e4e0));
    }
};
// @ 0x00762b70
extern "C" void* __cdecl FUN_00762b70(int a, int b, int c, void* out) throw(...)
{
    int v_l60[4];
    int t1026;
    int v_l72[3];
    G0_00762b70 o0(c, a, b);
    int t1017 = (int)(int)((mig_00927be0::cSPMemPool_s00927be0*)(*(int*)g_016c8b44))->LockedAligned((int)o0.v_l44[0], (int)o0.v_l44[1], 0, 0, 0, 0, 0, 0);
    (v_l60[0]) = t1017;
    (v_l60[1]) = 0;
    (v_l60[2]) = 0;
    (v_l60[3]) = 0;
    int t1021 = (int)(int*)(int*)FUN_011f36d0((int *)((int *)((int)&v_l60)), (int)a, (int)b, (unsigned int)c);
    if ((int)out != 0) {
        t1026 = (int)out;
    } else {
        (v_l72[0]) = 0;
        (v_l72[1]) = 0;
        (v_l72[2]) = 0;
        t1026 = (int)&v_l72;
    }
    *(int*)&(out) = t1021;
    int t1029 = (int)((Hash262b00*)g_01538ff0)->findInsert((unsigned int *)(((int)((int)&out))));
    *(il2c_sc3_s00762b70*)t1029 = *(il2c_sc3_s00762b70*)t1026;
    return (void*)t1021;
}

struct il2c_sc3_s00762c60 { int m0; int m1; int m2; };
void __cdecl FUN_00c2e4e0(...);
extern "C" unsigned char g_01539010[];
extern "C" unsigned char g_016c8b44[];
struct C_00762b00_s00762c60 { int FUN_00762b00(unsigned int); };
void __stdcall FUN_011e0b22(unsigned int, unsigned int, unsigned int, unsigned int);
int __cdecl FUN_011f5010(...);
void __cdecl FUN_011f51d0(...);
struct G0_00762c60 {
    int v_l44[8];
    __forceinline G0_00762c60(int a12, int a16, int a20, int a4, int a8) {
        FUN_011f51d0((unsigned int)((int)((int)&v_l44)), (unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
    }
    __forceinline ~G0_00762c60() {
        FUN_011e0b22((unsigned int)((int)((int)&v_l44)), (unsigned int)((int)8), (unsigned int)((int)4), (unsigned int)((int)&FUN_00c2e4e0));
    }
};
// @ 0x00762c60
extern "C" void* __cdecl FUN_00762c60(int a, int b, int c, int d, int e, void* out) throw(...)
{
    int v_l60[4];
    int t1029;
    int v_l72[3];
    G0_00762c60 o0(c, d, e, a, b);
    int t1018 = (int)(int)((mig_00927be0::cSPMemPool_s00927be0*)(*(int*)g_016c8b44))->LockedAligned((int)o0.v_l44[0], (int)o0.v_l44[1], 0, 0, 0, 0, 0, 0);
    (v_l60[0]) = t1018;
    (v_l60[1]) = 0;
    (v_l60[2]) = 0;
    (v_l60[3]) = 0;
    int t1024 = (int)(unsigned int*)(unsigned int*)FUN_011f5010((unsigned int *)((unsigned int *)((int)&v_l60)), (int *)((int *)a), (unsigned int)b, (int)c, (unsigned int)d, (unsigned int)e);
    if ((int)out != 0) {
        t1029 = (int)out;
    } else {
        (v_l72[0]) = 0;
        (v_l72[1]) = 0;
        (v_l72[2]) = 0;
        t1029 = (int)&v_l72;
    }
    *(int*)&(out) = t1024;
    int t1032 = (int)((Hash262b00*)((C_00762b00_s00762c60*)g_01539010))->findInsert((unsigned int *)(((int)((int)&out))));
    *(il2c_sc3_s00762c60*)t1032 = *(il2c_sc3_s00762c60*)t1029;
    return (void*)t1024;
}

__declspec(noalias) void __fastcall FUN_011f3130(void* desc);

// Declarations the functions below use (from _at_00760000.cpp).
namespace SP {
struct Alloc16c8b44_s0076_1dc0 {
    void* allocate(int a, int b, int c, int d, int e, int f, int g, int h);      // 0x00928a30
};
}

extern SP::Alloc16c8b44_s0076_1dc0* g_alloc_s0076_1dc0;

struct Map262890 {
};

extern Map262890 g_1538ff0;

extern Map262890 g_1539010;







struct ItemSlot_00762d70 {
    void* mpItem;
    explicit ItemSlot_00762d70(void* item) : mpItem(item) {}
};

inline void* operator new(size_t, ItemSlot_00762d70* where) throw() { return where; }

template <typename T, int kCount>
struct FixedVector_00762d70 {
    T* mpBegin;   // +0x00
    T* mpEnd;   // +0x04
    T* mpCapacity;   // +0x08
    unsigned int mnAllocator;   // +0x0c
    T* mpPoolBegin;   // +0x10
    unsigned int mnPad14;
    T mBuffer[kCount];   // +0x18
    FixedVector_00762d70() : mpPoolBegin(mBuffer)
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + kCount;
    }
    static void DestroyRange(T* first, T* last)
    {
        for (; first < last; ++first)
            first->~T();
    }
    ~FixedVector_00762d70()
    {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((ItemSlot_00762d70*)mpEnd++) ItemSlot_00762d70(value);
        else
            ((FixedVec4*)this)->DoInsertValue((unsigned int*)mpEnd, (const unsigned int&)value);
    }
};

static inline void** FindItem_00762d70(void** first, void** last, void* const& value)
{
    while (first != last && *first != value)
        ++first;
    return first;
}

struct LightArray_00762d70 {
    char mPad00[8];
    void* mpDeclaration;   // +0x08
    char mPad0C[4];
    int mnItems;   // +0x10
    char mPad14[0x10];
    void** mItems[1];   // +0x24
};

// @ 0x00762d70
void __cdecl TeardownLightArrays(int count, void** arrays)
{
    FixedVector_00762d70<void*, 32> seen;   // items already torn down
    for (int i = 0; i < count; ++i) {
        const int itemCount = ((LightArray_00762d70*)arrays[i])->mnItems;
        for (int j = 0; j < itemCount; ++j) {
            void** item = ((LightArray_00762d70*)arrays[i])->mItems[j];
            void* const& entry = item;
            if (FindItem_00762d70(seen.mpBegin, seen.mpEnd, entry) == seen.mpEnd) {
                void* const data = *item;
                FUN_011f3130(data);
                ((LightMemPool*)g_alloc_s0076_1dc0)->Release((int)data);
                const unsigned int key = (unsigned int)item;
                ((GraphicsHandleMap*)&g_1538ff0)->erase((unsigned int*)&key);
                FUN_011f3580((int)item);
                ((LightMemPool*)g_alloc_s0076_1dc0)->Release((int)item);
                seen.push_back(entry);
            }
        }
        void* const declaration = ((LightArray_00762d70*)arrays[i])->mpDeclaration;
        const unsigned int declarationKey = (unsigned int)declaration;
        ((GraphicsHandleMap*)&g_1539010)->erase((unsigned int*)&declarationKey);
        FUN_011f4e90((unsigned int*)declaration);
        ((LightMemPool*)g_alloc_s0076_1dc0)->Release((int)declaration);
        ((LightMemPool*)g_alloc_s0076_1dc0)->Release((int)arrays[i]);
    }
}

// @ 0x00762f00
extern "C" void __cdecl SetFlag1630180(unsigned char v) throw(...)
{ g_flags1630180 = v; }

// Declarations the functions below use (from _at_00760000.cpp).

struct Obj762f30 { int a4, a8; };

struct Init_00762f30 {
    static __forceinline void* Copy(Obj762f30* p, const int* src)
    {
        p->a4 = src[0];
        p->a8 = src[1];
        AtomicExchange64((volatile uint64_t*)((char*)p + 8), 0);
        return p;
    }
    static __forceinline void* Clear(Obj762f30* p)
    {
        AtomicExchange64((volatile uint64_t*)((char*)p + 8), 0);
        return p;
    }
};

// @ 0x00762f30
void* HandleMap::MakeObj762f30(const int* src)
{
    if (src != 0) {
        Obj762f30* p = (Obj762f30*)operator new[](0x10, "App", 0, 0, 0, 0);
        return p != 0 ? Init_00762f30::Copy(p, src) : 0;
    }
    Obj762f30* p = (Obj762f30*)operator new[](0x10, "App", 0, 0, 0, 0);
    return p != 0 ? Init_00762f30::Clear(p) : 0;
}

// @ 0x00762fa0
HandlePair HandleMap::Insert(const void* key)
{
    HandlePair head = mFreeList;
    while (head.Read()) {
        HandlePair next = head.Read()->mNext;
        if (mFreeList.CompareAndSwap(next.Read(), head)) {
            const HandlePair empty(0);
            head.Read()->mNext = empty;
            if (key) {
                HandleNode* node = head.Read();
                node->mKey[0] = ((const int*)key)[0];
                node->mKey[1] = ((const int*)key)[1];
            }
            return head;
        }
        head = mFreeList;
    }
    return HandlePair((HandleNode*)MakeObj762f30((const int*)key));
}

// @ 0x00763100
EditorRes::EditorRes()
{}

// @ 0x007631f0  CEditorRes compiler-generated scalar deleting destructor (??_G)
void DeleteEditorRes(EditorRes* p) { delete p; }

// @ 0x00763130
void HandleMap::Append(const void* key)
{
    HandlePair node = Insert(key);
    for (;;) {
        HandlePair tail = mPending;
        node.Read()->mNext = tail;
        if (mPending.CompareAndSwap(node.Read(), tail))
            break;
    }
}

// @ 0x00763250
int __fastcall ReleaseResourceDeferred(void* self)
{
    void* p = self;
    volatile int* rc = (volatile int*)((char*)p + 4);
    int n = _InterlockedExchangeAdd((volatile long*)rc, -2) - 2;
    if (n == 0) {
        _InterlockedExchange((volatile long*)rc, 2);
        int tid = (int)__readfsdword(0x18);
        if (g_flags1630180 != 0 || g_word160077c != tid) {
            HandleMap* map = (HandleMap*)FUN_0067de80();
            int key[2];
            key[0] = (int)p;
            key[1] = (int)ReleaseViaSlot8;
            map->Append(key);
        } else if (p != 0) {
            ((IObj*)p)->s2(1);
        }
    } else if (n == 3) {
        char* slot = (char*)p + 0x14;
        if (*(void**)slot != 0) {
            _ReadWriteBarrier();
            void* cb = *(void**)slot;
            void* fn = *(void**)*(void**)cb;
            ((void(__thiscall*)(void*, void*))fn)(cb, p);
        }
    }
    return n;
}

// @ 0x007632f0
void __cdecl SwapRasterMode(char sel, int v)
{
    if (SP::TextureManager() != 0) {
        if (sel) {
            void* o = (void*)SP::TextureManager();
            void** vt = *(void***)o;
            void* fn = vt[0x6c / 4];
            ((void(__thiscall*)(void*, int))fn)(o, v);
            void* mm = SP::MaterialManager();
            void** mvt = *(void***)mm;
            void* mfn = mvt[0x50 / 4];
            ((void(__thiscall*)(void*, int))mfn)(mm, v);
        } else {
            void* o = (void*)SP::TextureManager();
            void** vt = *(void***)o;
            void* fn = vt[0x70 / 4];
            ((void(__thiscall*)(void*, int))fn)(o, v);
            void* mm = SP::MaterialManager();
            void** mvt = *(void***)mm;
            void* mfn = mvt[0x54 / 4];
            ((void(__thiscall*)(void*, int))mfn)(mm, v);
        }
    }
}

// @ 0x00763340
bool __cdecl ReadRasterTriplet(IStream* stream, int* p, int io)
{
    return EA::IO::ReadInt32(stream, p, 1, io)
        && EA::IO::ReadInt32(stream, p + 2, 1, io)
        && EA::IO::ReadInt32(stream, p + 1, 1, io);
}

// @ 0x007633a0
__declspec(noinline) Color3 __cdecl ResolveColor(KeyDef* def)
{
    void* p = g_sAppProperties;
    if (*(int*)((char*)(*(int*)((char*)p + 0x3c)) + 0x130) != 0) {
        int key = def->key;
        if ((key & 0xc0000000u) == 0x40000000u
            && (key & 0xff00u) == 0x2900u
            && (key & 0xffu) > 0
            && (unsigned)((((unsigned)key >> 16) & 0xff) - 0x61) <= 5u) {
            switch (((unsigned)key >> 16) & 0xff) {
            case 0x63: case 0x64: case 0x65:
                return g_colors[key & 0xff];
            case 0x61: case 0x62: case 0x66:
                return g_colors[2];
            }
        }
    }
    return *(Color3*)def;
}

// Declarations the functions below use (from _at_00760000.cpp).
// 0x67dd10 is SP::App() (declared in SP/Accessor.h)
static inline void Deallocate(void* p) { operator delete[](p); }

namespace port_00760ca0 {
void Deallocate(void* p);
}

// 0x763470 release
struct Owner763470 { char pad[0x18]; void* mpData; void Release(); };

// @ 0x00763470
void Owner763470::Release()
{
    if (mpData)
        Deallocate(mpData);
    mpData = 0;
}

// @ 0x00763490
int __cdecl ArenaWrite(const void* buf, uint32_t n, uint32_t total)
{
    static const char kZeroPadding[0x20] = {};   // 0x0140e00c
    bool ok = true;
    if (g_arena16303f0 != 0) {
        if (g_arena16303f4 != 0)
            *g_arena16303f4 += n + total;
        if (total != 0) {
            while (ok && total > 0) {
                uint32_t chunk = total;
                if (total > sizeof(kZeroPadding))
                    chunk = sizeof(kZeroPadding);
                ok = g_arena16303f0->Write(kZeroPadding, chunk);
                total -= chunk;
            }
        }
        if (ok && n > 0)
            ok = g_arena16303f0->Write(buf, n);
        return ok;
    }
    return false;
}

// @ 0x00763520
bool SP::cGraphicsResourceFactory::Shutdown()
{
    RemoveRegistrationCallback(0x2f4e681b, (void (*)(bool, ::cResourceBase*))&SwapRasterMode);
    return true;
}

// @ 0x00763550
unsigned int SP::cGraphicsResourceFactory::GetSupportedTypes(unsigned int* types, unsigned int n)
{
    unsigned int count = 8;
    if (types != 0) {
        if (n >= count) {
            memcpy(types, (void*)g_140dfe0, 32);
        } else {
            return 0;
        }
    }
    return count;
}

// @ 0x00763580
bool __stdcall IsRegType(unsigned a, int b)
{
    if (b == 0x2f4e681c && a >= 0x2f4e681b) {
        if (a <= 0x2f4e681c || a == 0x2f7d0004)
            return true;
    }
    return false;
}

// @ 0x007635b0
Arena98::~Arena98()
{}

// A Gimex image file: opened from a stream, then its images are read one by one.
struct GimexFile {
    unsigned char mStorage[0x14];
    Stream* AsStream() { return (Stream*)this; }
    __forceinline GimexFile() { Stream_CtorA(AsStream()); }        // 0x0087cde0
    __forceinline ~GimexFile() { AsStream()->DestroyA(); }         // 0x0087d070
    void FreeHeader(GimexRecord* header);                          // 0x0087cef0
};

// The first half of reading a Gimex raster (PDB: ReadResourceRasterGimex_1): decodes the image to memory.
// @ 0x00763620
bool cGraphicsResourceFactory::ReadResourceRasterGimex_1(cRasterFromGimexLoadState& load, EA::IO::IStream* stream, EA::ResourceMan::Resource* resource)
{
    cRasterFromGimexLoadState* const state = &load;
    GimexFile file;
    if (!file.AsStream()->AttachA(stream))
        return false;
    int found;
    if (file.AsStream()->OpenByIdA(state->mFormat, &found)) {
        bool loaded = false;
        GimexRecord* const header = (GimexRecord*)file.AsStream()->CallA(0);
        if (header && header->mBpp == 32) {
            state->mPitch = header->mWidth * 32 / 8;
            state->mWidth = header->mWidth;
            state->mHeight = header->mHeight;
            state->mSize = state->mPitch * state->mHeight;
            state->mBpp = header->mBpp;
            state->mData = (unsigned char*)operator new[](state->mSize, "Graphics/RasterLoad", 0, 0, 0, 0);
            loaded = file.AsStream()->ReadA((int)header, (int)state->mData, state->mPitch);
            file.FreeHeader(header);
        }
        file.AsStream()->CloseA();
        return loaded;
    }
    return false;
}

struct RasterMipView : Raster { void SetMipLevelData(unsigned char*, int); };

// @ 0x00763770
__declspec(noinline) bool cGraphicsResourceFactory::ReadResourceRasterGimex_2_MainThread(cRasterFromGimexLoadState& load, EA::IO::IStream*, EA::ResourceMan::Resource* resource)
{
    bool t1002;
    int t1011;
    int a4 = (int)&load;
    int a12 = (int)resource;
    if ((int)*(int*)((char*)((int)(a4)) + 12) != (int)32) {
        t1002 = false;
        return (bool)(t1002);
    }
    if ((int)*(int*)((char*)((int)(a4)) + 24) == (int)0) {
        t1002 = false;
        return (bool)(t1002);
    }
    t1011 = (int)(((int)SP_CreateRaster(*(int*)((char*)(a4) + 4), *(int*)((char*)(a4) + 8), 1, 8, 21)));
    ((rw::graphics::RasterReceiver*)t1011)->SetMipLevelData((const void*)*(int*)((char*)(a4) + 24), 0);
    operator delete[]((void*)*(int*)((char*)(a4) + 24));
    *(int*)((char*)((int)(a4)) + 24) = (int)((int)0);
    *(int*)((char*)((int)(a12)) + 24) = (int)(t1011);
    return (bool)((true));
}

struct LoadState_007637d0 {
    int mnContext;
    int mReserved[5];
    unsigned char* mpData;
    LoadState_007637d0() : mpData(0) {}
    ~LoadState_007637d0() { if (mpData) operator delete[](mpData); }
};
// @ 0x007637d0
bool RasterFactory::LoadAndCreateRaster(cGraphicsResourceFactory::cRasterFromGimexLoadState* state, int a, int b, void* out3)
{
    LoadState_007637d0 load;
    load.mnContext = b;
    cGraphicsResourceFactory* const loader = (cGraphicsResourceFactory*)this;
    if (!loader->ReadResourceRasterGimex_1(*(cGraphicsResourceFactory::cRasterFromGimexLoadState*)&load, (EA::IO::IStream*)state, (EA::ResourceMan::Resource*)a))
        return false;
    if (!loader->ReadResourceRasterGimex_2_MainThread(*(cGraphicsResourceFactory::cRasterFromGimexLoadState*)&load, (EA::IO::IStream*)state, (EA::ResourceMan::Resource*)a))
        return false;
    *(V3*)((int*)a + 2) = *(const V3*)out3;
    return true;
}

struct FactoryReadHelper {
    bool ReadTriplets(IStream* stream, int, int, int);
};

// @ 0x007638a0
bool FactoryReadHelper::ReadTriplets(IStream* stream, int, int, int)
{
    int count;
    if (!EA::IO::ReadInt32(stream, &count, 1, 0))
        return false;
    V3 v;
    v.x = 0; v.y = 0; v.z = 0;
    for (unsigned int i = 0; i < (unsigned)count; i++) {
        if (!EA::IO::ReadInt32(stream, &v.x, 1, 0))
            return false;
        if (!EA::IO::ReadInt32(stream, &v.z, 1, 0))
            return false;
        if (!EA::IO::ReadInt32(stream, &v.y, 1, 0))
            return false;
    }
    return true;
}

struct PCAWeightsResource {
    uint8_t mPad00[4];
    float mScale;           // +0x04
    uint8_t mLoaded;        // +0x08
    uint8_t mPad09[0xf];
    int32_t mGroup;         // +0x18
    uint8_t mPad1c[8];
    int32_t mWeights[1];    // +0x24
};

// @ 0x00763950
bool SP::cGraphicsResourceFactory::ReadResourcePCAWeights(EA::IO::IStream* a4, EA::ResourceMan::Resource* a8, EA::ResourceMan::Key const& a12)
{
    int t1001;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1019;
    int v_l12;
    int t1020;
    int t1023;
    int t1026;
    int v_l8;
    int t1027;
    int t1030;
    int v_l4;
    int t1031;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    float t1041;
    bool t1044;
    bool t1048;
    t1001 = (int)((int)(a8));
    t1004 = (int)((int)(a4));
    t1005 = (int)((int)0);
    t1006 = (int)((int)&a4);
    t1007 = (int)(t1001 + (int)24);
    t1009 = ((int(__cdecl*)(...))&EA::IO::ReadInt32)((unsigned int)(t1004), (unsigned int)(t1006), (unsigned int)((int)1), (unsigned int)(t1005));
    if ((unsigned char)(t1009) != (unsigned char)0) {
        t1012 = (int)((int)(a4));
        if (t1012 == (int)(-285217025)) {
            t1005 = (int)((int)1);
        } else if (t1012 != (int)(-1114130)) {
            t1048 = false;
            return (bool)(t1048);
        }
        t1013 = (int)((int)&a8);
        t1014 = ((int(__cdecl*)(...))&EA::IO::ReadInt32)((unsigned int)(t1004), (unsigned int)(t1013), (unsigned int)((int)1), (unsigned int)(t1005));
        if ((unsigned char)(t1014) != (unsigned char)0) {
            t1017 = (int)((int)(a8));
            t1018 = (int)(t1017 + (int)(-2));
            if (t1018 == (int)0) {
                t1019 = (int)((int)&v_l12);
                t1020 = ((int(__cdecl*)(...))&EA::IO::ReadInt32)((unsigned int)(t1004), (unsigned int)(t1019), (unsigned int)((int)1), (unsigned int)(t1005));
                if ((unsigned char)(t1020) != (unsigned char)0) {
                    if (v_l12 <= (int)4) {
                        t1023 = ((int(__cdecl*)(...))&EA::IO::ReadInt32)((unsigned int)(t1004), (unsigned int)(t1007), (unsigned int)((int)1), (unsigned int)(t1005));
                        if ((unsigned char)(t1023) != (unsigned char)0) {
                            if ((int)*(int*)((char*)(t1007)) <= (int)60) {
                                t1026 = (int)((int)&v_l8);
                                t1027 = ((int(__cdecl*)(...))&EA::IO::ReadInt32)((unsigned int)(t1004), (unsigned int)(t1026), (unsigned int)((int)1), (unsigned int)(t1005));
                                if ((unsigned char)(t1027) != (unsigned char)0) {
                                    if (v_l8 == (int)16) {
                                        t1030 = (int)((int)&v_l4);
                                        t1031 = ((int(__cdecl*)(...))&EA::IO::ReadInt32)((unsigned int)(t1004), (unsigned int)(t1030), (unsigned int)((int)1), (unsigned int)(t1005));
                                        if ((unsigned char)(t1031) != (unsigned char)0) {
                                            if ((int)(a8) == (int)2) {
                                                t1034 = (int)(*(int*)((char*)(t1007)));
                                                t1035 = (int)(t1034 * (int)272);
                                                t1036 = (int)((unsigned int)(t1035) >> (int)2);
                                                t1037 = (int)(t1007 + (int)12);
                                                t1038 = ((int(__cdecl*)(...))&EA::IO::ReadInt32)((unsigned int)(t1004), (unsigned int)(t1037), (unsigned int)(t1036), (unsigned int)(t1005));
                                                if ((unsigned char)(t1038) != (unsigned char)0) {
                                                    t1041 = (float)((float)(4.0f));
                                                    *(float*)((char*)(t1007) + 4) = (float)(t1041);
                                                    *(unsigned char*)((char*)(t1007) + 8) = (unsigned char)((int)1);
                                                    t1044 = true;
                                                    return (bool)(t1044);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    t1048 = false;
    return (bool)(t1048);
}

struct ArenaScope_s00763a80 {
    int v_l320[77];
    __forceinline ArenaScope_s00763a80() { ((rw::core::arena::ArenaStream*)v_l320)->ArenaStream::ArenaStream(); }
    __forceinline ~ArenaScope_s00763a80() { ((rw::core::arena::ArenaStream*)v_l320)->Detach(); }
};
// @ 0x00763a80
__declspec(noinline) bool cGraphicsResourceFactory::WriteResourceArena(EA::ResourceMan::Resource* resource, EA::IO::IStream* out)
{
    int t1003;
    int a4 = (int)resource;
    int a8 = (int)out;
    int t1010;
    int t1021;
    int t1026;
    int t1030;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 24));
    ArenaScope_s00763a80 scope;
    t1010 = (int)((rw::core::arena::rwArena*)t1003)->UnfixStart((rw::core::arena::ArenaStream*)scope.v_l320, 0);
    if (t1010 == (int)0) {
        return (bool)((unsigned char)(0));
    }
    do {
        t1021 = (int)rw::core::arena::rwArena::UnfixNext((rw::core::arena::ArenaStream*)scope.v_l320);
    } while (t1021 != (int)0);
    *(int*)&g_arena16303f0 = a8;
    t1026 = (int)rw::core::arena::rwArena::RefixStart((rw::core::arena::ArenaStream*)scope.v_l320, (void (*)(const void*, unsigned int, unsigned int))&ArenaWrite);
    if (t1026 == (int)0) {
        return (bool)((unsigned char)(0));
    }
    do {
        t1030 = (int)rw::core::arena::rwArena::RefixNext((rw::core::arena::ArenaStream*)scope.v_l320);
    } while (t1030 != (int)0);
    *(int*)&g_arena16303f0 = t1030;
    return (bool)((unsigned char)(1));
}

// @ 0x00763b80
bool __cdecl DrawRaster(void* a, int b, int c, unsigned char d)
{
    IDirect3DSurface9* surface = 0;
    Raster* r = (Raster*)a;
    IDirect3DCubeTexture9* tex = (IDirect3DCubeTexture9*)r->m_d3dTexture;
    tex->GetCubeMapSurface(r->m_face, d, &surface);
    unsigned short width = r->m_width;
    uint32_t height = r->m_height;
    D3DSURFACE_DESC desc;
    surface->GetDesc(&desc);
    IDirect3DSurface9* copy;
    g_dev16f89d0->CreateOffscreenPlainSurface(width, height, desc.Format, 2 /* D3DPOOL_SYSTEMMEM */, &copy, 0);
    g_dev16f89d0->GetRenderTargetData(surface, copy);
    D3DLOCKED_RECT locked;
    copy->LockRect(&locked, 0, 0x10 /* D3DLOCK_READONLY */);
    memcpy((void*)b, locked.pBits, locked.Pitch * height);
    copy->UnlockRect();
    copy->Release();
    surface->Release();
    (void)c;
    return true;
}

// @ 0x00763c60
void UniqVec::AddUnique(int v)
{
    if (mCount >= 16)
        return;
    for (int i = 0; i < mCount; i++) {
        if (v == mArr[i])
            return;
    }
    mArr[mCount] = v;
    mCount++;
}

// Declarations the functions below use (from _at_00760000.cpp).
extern "C" void __cdecl RW_11e2690();

// @ 0x00763ca0
void FUN_00763ca0() { RW_11e2690(); }

// @ 0x00763cb0
uint32_t __cdecl EmbeddedStateTextureFixup(EmbeddedStateView* hard, RasterThing* raster)
{
    if (g_texStageRaster0 == 0) {
        typedef void* (__thiscall *FnCreate)(void*, V3u, int);
        typedef void (__thiscall *FnRelease)(void*, void*);
        void* mgr = SP::TextureManager();
        ManagedRaster* m = (ManagedRaster*)((FnCreate)((*(void***)mgr)[0x1c / 4]))(mgr, *(const V3u*)g_texStageCreate, 0);
        if ((m->flags & 1) == 0) {
            void* mgr2 = SP::TextureManager();
            ((FnRelease)((*(void***)mgr2)[0x34 / 4]))(mgr2, m);
        }
        g_texStageRaster0 = m->value;

        mgr = SP::TextureManager();
        ManagedRaster* m2 = (ManagedRaster*)((FnCreate)((*(void***)mgr)[0x1c / 4]))(mgr, *(const V3u*)g_texStageRasterType, 0);
        if ((m2->flags & 1) == 0) {
            void* mgr2 = SP::TextureManager();
            ((FnRelease)((*(void***)mgr2)[0x34 / 4]))(mgr2, m2);
        }
        g_texStageRaster1 = m2->value;
    }

    uint32_t result = EmbeddedStateFixup(hard, raster);

    void* props = g_sAppProperties;
    if (*(uint32_t*)((char*)(*(uint32_t*)((char*)props + 0x3c)) + 0x130) != 0) {
        int stage = 0;
        uint32_t bit = 1;
        for (; stage < 4; ++stage, bit = _rotl(bit, 1)) {
            if ((hard->dirtyBits & bit) == 0)
                break;
            if (stage > 0) {
                ((UniqVec*)raster)->AddUnique(hard->D3D9GetTextureStageState(stage));
                if (stage == 1)
                    ((EmbeddedState*)hard)->SetRaster(stage, (const Raster*)(g_texStageRaster0));
                else if (stage == 2)
                    ((EmbeddedState*)hard)->SetRaster(stage, (const Raster*)(g_texStageRaster1));
                else
                    ((EmbeddedState*)hard)->SetRaster(stage, (const Raster*)(0));
            }
        }
    }
    return result;
}

// @ 0x00763df0
int __cdecl FUN_763df0(void* a, void* b)
{
    struct LocalVec {
        uint8_t mHead[0x134];
        int mCount;
        int mArr[1];
        bool FindAndClear(void* key) {
            int n = mCount;
            for (int i = 0; i < n; ++i) {
                if (key == (void*)mArr[i]) {
                    *(int*)((char*)key + 8) = 0;
                    return true;
                }
            }
            return false;
        }
    };
    void* p = g_sAppProperties;
    int c = *(int*)((char*)p + 0x3c);
    if (*(int*)((char*)c + 0x130) != 0) {
        if (((LocalVec*)b)->FindAndClear(a))
            return 1;
    }
    return rw::graphics::RasterFixup((rw::graphics::RasterReceiver*)a, (rw::graphics::GraphicsHolder*)b);
}

// @ 0x00763e50
struct V3f_s00763e50 {
    float x, y, z;
    V3f_s00763e50& operator=(const V3f_s00763e50& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
#pragma pack(push, 1)
struct Flags3_s00763e50 {
    uint8_t b0; uint16_t w1; uint8_t b3;
    Flags3_s00763e50& operator=(const Flags3_s00763e50& o) { b0 = o.b0; w1 = o.w1; b3 = o.b3; return *this; }
};
#pragma pack(pop)
struct __declspec(align(16)) ObjState_s00763e50 {
    V3f_s00763e50 a;                                  // +0
    __declspec(align(16)) __m128 v10;                 // +0x10
    V3f_s00763e50 b, c;                               // +0x20, +0x2c
    Flags3_s00763e50 fl;                              // +0x38
    V3f_s00763e50 d;                                  // +0x3c
    __declspec(align(16)) __m128 v50;                 // +0x50
    __m128 v60, v70, v80;
    V3f_s00763e50 e;                                  // +0x90
    ObjState_s00763e50& Assign(const ObjState_s00763e50& o);
};
ObjState_s00763e50& ObjState_s00763e50::Assign(const ObjState_s00763e50& o)
{
    a = o.a; v10 = o.v10; b = o.b; c = o.c; fl = o.fl; d = o.d;
    v50 = o.v50; v60 = o.v60; v70 = o.v70; v80 = o.v80; e = o.e;
    return *this;
}

struct SizeAlign_00763fd0 {
    unsigned int mnSize;
    unsigned int mnAlign;
    SizeAlign_00763fd0(unsigned int size, unsigned int align) : mnSize(size), mnAlign(align) {}
};
struct Descriptor_00763fd0 {
    unsigned int mnSize;
    unsigned int mnAlign;
    Descriptor_00763fd0();    // 0x006c0fa0
    ~Descriptor_00763fd0();   // 0x00c2e4e0
};
struct DescriptorArray_00763fd0 {
    Descriptor_00763fd0 mDescriptors[4];
};
struct ArenaDescriptor_00763fd0 : DescriptorArray_00763fd0 {
    ArenaDescriptor_00763fd0()
    {
        (SizeAlign_00763fd0&)mDescriptors[0] = SizeAlign_00763fd0(0, 1);
    }
};
struct TargetResource_00763fd0 {
    void* mMemory[4];
    TargetResource_00763fd0()
    {
        memset(mMemory, 0, sizeof(mMemory));
        mMemory[0] = 0;
    }
};
struct ExportedObject_00763fd0 {
    unsigned int mnType;
    void* mpObject;
    TargetResource_00763fd0 mResource;
    ArenaDescriptor_00763fd0 mDescriptor;
    ExportedObject_00763fd0() : mnType(0), mpObject(0) {}
};
struct Arena_00763fd0 {
    int GetNumExportedObjects();   // 0x011e23a0
};
struct Reference_00763fd0 {
    char mHead[0x18];
    void* mpDisposable;   // +0x18
};
// @ 0x00763fd0  clear the disposable references of every object exported by an arena
bool __cdecl ClearArenaDisposableRefs(void* arena)
{
    const int count = ((Arena_00763fd0*)arena)->GetNumExportedObjects();
    for (int i = 0; i < count; ++i) {
        ExportedObject_00763fd0 object;
        ((rw::core::arena::Arena*)arena)->GetExportedObjectByIndex(i, (rw::core::arena::ArenaExportedObject*)&object);
        switch (object.mnType) {
        case 0x20007:
            ((Reference_00763fd0*)object.mpObject)->mpDisposable = 0;
            break;
        case 0x20005:
            ((Reference_00763fd0*)object.mpObject)->mpDisposable = 0;
            break;
        }
    }
    return true;
}

// @ 0x007640c0
__declspec(noinline) AsyncJobItem::AsyncJobItem()
    : mpResource(0), mpRecord(0), m18(true)
{
}

// @ 0x007641c0
bool SP::cGraphicsResourceFactory::Init()
{
    SP::AddRegistrationCallback(0x2f4e681b, (void*)&SwapRasterMode);
    void* t = ArenaTypeRegGetType(0x20003);
    *(void**)((char*)t + 0xc) = (void*)&FUN_763df0;
    t = ArenaTypeRegGetType(0x2000b);
    *(void**)((char*)t + 0xc) = (void*)&EmbeddedStateTextureFixup;
    void* m = SP::ResourceManager();
    ((void(__thiscall*)(void*, int, void*, int))(*(void***)m)[0x24 / 4])(m, 0x2f4e681c, kRasterRecordTypes, 3);
    return true;
}

// @ 0x00764220
Arena98::Arena98()
{
}

// @ 0x007642c0
ArenaLoadState::~ArenaLoadState()
{}

// @ 0x00764320
unsigned char __stdcall ReadResourceRasterMainThread(RasterLoadStateView* s, void* unused, OutRec* out)
{
    RasterObj* r = (RasterObj*)SP_CreateRaster(s->w, s->h, s->nml, s->tp, s->fm);
    uint32_t idx = 0;
    for (uint32_t j = 0; j < (uint32_t)s->nml; j++) {
        for (uint32_t i = 0; i < s->numFaces; i++) {
            if (s->isCube) r->face = (uint8_t)i;
            ((rw::graphics::RasterReceiver*)r)->SetMipLevelData(s->pix[idx], (unsigned char)(j));
            operator delete[](s->pix[idx]);
            s->pix[idx] = 0;
            idx++;
        }
    }
    if (s->isCube) r->face = 0;
    out->raster = r;
    return 1;
}

// @ 0x007643d0
DualRefPair::~DualRefPair() {}

// @ 0x00764430
unsigned char __stdcall WriteGameModelBoneRanges(StreamIf* s, RecSrc* o)
{
    uint32_t count = (int)(o->end - o->begin) / 0x7c;
    s->Write(&count, 4);
    uint32_t off = 0;
    for (uint32_t i = 0; i < count; i++) {
        BoneRangeRec* r = (BoneRangeRec*)(o->begin + off);
        s->Write(r, 0x38);
        s->Write(r->b, 0x38);
        s->Write(&r->f70, 4);
        ChildPos* q = r->p74;
        if (q) {
            volatile V3u t;
            t.x = ((volatile T3*)&q->v)->x;
            t.y = ((volatile T3*)&q->v)->y;
            t.z = ((volatile T3*)&q->v)->z;
            s->Write((const void*)&t, 0xc);
        } else {
            T3 u(0xffffffff, 0xffffffff, 0xffffffff);
            s->Write(&u, 0xc);
        }
        uint32_t flag = r->p78 != 0;
        s->Write(&flag, 4);
        if (r->p78) {
            uint32_t n;
            void* d = ((void*)((::CellAccessor*)r->p78)->Get((int*)&n));
            s->Write(&n, 4);
            s->Write(d, n * 0xa0);
        }
        off += 0x7c;
    }
    return 1;
}

// @ 0x00764580
bool SP::cGraphicsResourceFactory_s0076_3cb0::FixupArena(ArenaOwner* p)
{
    ArenaIterView it;
    void* a = p->arena;
    int flag = 1;
    if (FUN_011e3c70((rw::core::arena::rwArena*)a, (rw::core::arena::ArenaStream*)&it, (const unsigned int*)p, (unsigned int*)&flag)) {
        while (rw::core::arena::rwArena::FixupNext((rw::core::arena::ArenaStream*)&it)) {}
        if (flag) return true;
        while (DestructNext(&it)) {}
    }
    return false;
}

// @ 0x00764670
static __forceinline void* PoolAlloc(uint32_t n)
{ return g_pSPMemPool->LockedAlloc(n, 0, 0, 0, 0, 0); }

// @ 0x007646a0
void AsyncLoader::Wrap6a0(int)
{
    void* resource = p14;
    cGraphicsResourceFactory* factory = (cGraphicsResourceFactory*)pC;
    _ReadWriteBarrier();
    Stm* stream = p28;
    _ReadWriteBarrier();
    factory->ReadResourceRasterGimex_1(*(cGraphicsResourceFactory::cRasterFromGimexLoadState*)p2c, (EA::IO::IStream*)stream, (EA::ResourceMan::Resource*)resource);
}

// @ 0x007646c0
extern "C" void __fastcall FUN_007646c0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 20));
    t1004 = (int)(*(int*)((char*)(t1002) + 40));
    t1005 = (int)(*(int*)((char*)(t1002) + 12));
    t1006 = (int)(t1002 + (int)44);
    t1009 = (int)((cGraphicsResourceFactory*)(t1005))->ReadResourceRasterGimex_2_MainThread(
        *(cGraphicsResourceFactory::cRasterFromGimexLoadState*)(t1006), (EA::IO::IStream*)(t1004), (EA::ResourceMan::Resource*)(t1003));
    if ((unsigned char)(t1009) != (unsigned char)0) {
        *(unsigned char*)((char*)(t1002) + 820) = (unsigned char)((int)1);
    }
    return;
}

// @ 0x00764760
BoneRangeItem* BoneRangeItem::Init(uint32_t v)
{
    InitBlk(&blk0);
    InitBlk(&blk1);
    p70 = v;
    memset(&p74, 0, 8);
    return this;
}

// @ 0x00764820
bool AsyncLoader::Load820(int)
{
    uint32_t size = p28->GetSize();
    if (size == (uint32_t)-1) return false;
    SharedBuf* sb = new ("Graphics", 0, 0, 0, 0) SharedBuf(PoolAlloc(size), (void*)1, 0);
    SBHandle h(sb);
    char* dst = (char*)sb->data;
    uint32_t left = size;
    while (left > 0) {
        int n = p28->Read(dst, left);
        if (n == -1) break;
        left -= n;
        dst += n;
    }
    if (left != 0) return false;
    MemStreamWrap* req = new ("Graphics/GraphicsFactoryAsyncRequest", 0, 0, 0, 0) MemStreamWrap(sb, size, "UTF/MemoryStream");
    Stm* old = p28;
    if (req != old) {
        if (req) req->AddRef();
        p28 = req;
        if (old) old->Release();
    }
    return true;
}

// @ 0x007649f0
bool AsyncLoader::Complete(char* a)
{
    p10->v9();
    if (!b334) {
        ((AsyncMgr*)GetAsyncMgrRaw())->RequestComplete(r1c, 0);
        return false;
    }
    void* q = p14;
    ((AsyncMgr*)GetAsyncMgrRaw())->RequestComplete(r1c, q);
    q = p14;
    return FUN_006ae2f0(a, q);
}

// @ 0x00764a50
bool SP::cGraphicsResourceFactory_s0076_3cb0::ReadResourceArena(ArenaLoadState* st, Stm7* s, Registry* reg)
{
    st->size = s->Size();
    {
        ArenaResourceIf* nw = reg ? (ArenaResourceIf*)reg->Query(0x2f4e681b) : 0;
        ArenaResourceIf* old = st->a.p;
        if (nw != old) { if (nw) nw->AddRef(); st->a.p = nw; if (old) old->Release(); }
    }
    {
        RwAllocatorIf* nw = reg ? (RwAllocatorIf*)reg->Query(0x034c84e9) : 0;
        RwAllocatorIf* old = st->b.p;
        if (nw != old) { if (nw) nw->AddRef(); st->b.p = nw; if (old) old->Release(); }
    }
    if (st->a.p && st->b.p) {
        if (st->a.p->f18) {
            Z4 z; z.b = 0; z.c = 0; z.d = 0; z.a = 0;
            st->b.p->Reset(&z);
            ArenaResourceIf* q = st->a.p;
            q->f18 = 0;
        }
        Arena98 holder;
        if (st->size < 0x98) return false;
        if (s->Read(&holder, 0x98) != 0x98) return false;
        st->size -= 0x98;
        ResDesc rd = holder.a;
        if (holder.a.d[0].size < 0x98) return false;
        st->b.p->Alloc(&rd, 0);
        char** blocks = st->b.p->Blocks();
        *(Arena98*)blocks[0] = holder;
        for (uint32_t i = 0; i < 4; i++) {
            uint32_t n = rd.d[i].size;
            char* p = blocks[i];
            if (i == 0) { n -= 0x98; p += 0x98; }
            if (st->size < n) return false;
            if (n > 0) {
                if (s->Read(p, n) != n) return false;
                st->size -= n;
            }
        }
        if (st->size != 0) return false;
        return true;
    }
    return false;
}

// @ 0x00764ce0
bool SP::cGraphicsResourceFactory_s0076_3cb0::BuildArena(Stm7* s, Registry* reg, const V3u* pv)
{
    ArenaLoadState st;
    if (!ReadResourceArena(&st, s, reg)) return false;
    char** blocks = st.b.p->Blocks();
    char* first = blocks[0];
    if (FixupArena((ArenaOwner*)blocks)) {
        if (ClearArenaDisposableRefs(first)) {
            // Both arms are the same call: the compiler merges them after register allocation, and the extra test
            // only ranks `this` above `first` (docs/codegen.md 20.8).
            if ((uintptr_t)st.b.p & 0x100) st.b.p->Done();
            else st.b.p->Done();
        }
        st.a.p->f18 = first;
        st.a.p->v08 = *pv;
        return true;
    }
    return false;
}

struct FactoryRasterHelper {
    bool CreateRasterFromArena(CreateRasterIn* in, void* z, CreateRasterOut* out);
    bool ReadResourceRasterFromArena(void* a, void* b, void* c);
};
struct SizeAlign_00764df0 {
    unsigned int mnSize;
    unsigned int mnAlign;
    SizeAlign_00764df0(unsigned int size, unsigned int align) : mnSize(size), mnAlign(align) {}
};
struct Descriptor_00764df0 {
    unsigned int mnSize;
    unsigned int mnAlign;
    Descriptor_00764df0();    // 0x006c0fa0
    ~Descriptor_00764df0();   // 0x00c2e4e0
};
struct DescriptorArray_00764df0 {
    Descriptor_00764df0 mDescriptors[4];
};
struct ArenaDescriptor_00764df0 : DescriptorArray_00764df0 {
    ArenaDescriptor_00764df0()
    {
        (SizeAlign_00764df0&)mDescriptors[0] = SizeAlign_00764df0(0, 1);
    }
};
struct TargetResource_00764df0 {
    void* mMemory[4];
    TargetResource_00764df0()
    {
        memset(mMemory, 0, sizeof(mMemory));
        mMemory[0] = 0;
    }
};
struct ExportedObject_00764df0 {
    unsigned int mnType;
    void* mpObject;
    TargetResource_00764df0 mResource;
    ArenaDescriptor_00764df0 mDescriptor;
    ExportedObject_00764df0() : mnType(0), mpObject(0) {}
};
struct Arena_00764df0 {
    int GetNumExportedObjects();   // 0x011e23a0
};
static inline void SetReference_00764df0(RefIface*& reference, RefIface* value)
{
    RefIface* const previous = reference;
    if (value != previous) {
        value->AddRef();
        reference = value;
        if (previous)
            previous->Release();
    }
}
// @ 0x00764df0
bool FactoryRasterHelper::CreateRasterFromArena(CreateRasterIn* in, void* z, CreateRasterOut* out)
{
    (void)z;
    ArenaSrc* const loader = in->loader;
    if (loader) {
        ArenaHolder** const slot = &in->res;
        ArenaHolder* const previous = *slot;
        if (previous) {
            *slot = 0;
            previous->Release();
        }
        loader->Get((RefIface**)slot);
    }
    ArenaHolder* const resource = in->res;
    if (resource) {
        Arena_00764df0* const arena = (Arena_00764df0*)resource->arenaPtr;
        SetCachingType(2, resource);
        const unsigned int count = arena->GetNumExportedObjects();
        for (unsigned int i = 0; i < count; ++i) {
            void* cell;
            {
                ExportedObject_00764df0 object;
                ((rw::core::arena::Arena*)arena)->GetExportedObjectByIndex(i, (rw::core::arena::ArenaExportedObject*)&object);
                if (object.mnType != 0x20003)
                    continue;
                cell = object.mpObject;
            }
            if (!cell)
                break;
            out->cell = cell;
            SetReference_00764df0(out->ref, resource);
            return true;
        }
    }
    return false;
}

// @ 0x00764f60
__declspec(noinline) bool cGraphicsResourceFactory::WriteResourceGameMeshes(EA::ResourceMan::Resource* resource, EA::IO::IStream* stream)
{
    GameMeshesView* const g = (GameMeshesView*)resource;
    void* const s = stream;
    int n = (int)(g->end - g->begin);
    W32(s, 1);
    W32(s, n);
    for (int i = 0; i < n; i++) {
        MeshRecView** pp = g->begin + i;
        if (!WriteMesh(s, *pp))
            return false;
    }
    for (int i = 0; i < n; i++) {
        MeshRecView* m = g->begin[i];
        int idx = SP::FindEltArrayIndex((const SP::cMeshData*)m, (SP::tMDSemantic)0x15, 0, (SP::tMDDataType)6, (SP::tMDElementClass)8);
        if (idx >= 0) {
            MatRec* r = (MatRec*)(m->recs + idx * 0x20 + 0x10);
            MatRec copy(*r);
            ((MaterialMgrView*)SP::MaterialManager())->WriteMaterial(copy.a, copy.b, s, g->f8);
        }
    }
    return true;
}

// @ 0x007650d0
void AsyncLoader::WrapA50(int)
{
    void* resource = p14;
    SP::cGraphicsResourceFactory_s0076_3cb0* factory = (SP::cGraphicsResourceFactory_s0076_3cb0*)pC;
    _ReadWriteBarrier();
    void* stream = p28;
    _ReadWriteBarrier();
    factory->ReadResourceArena((ArenaLoadState*)p2c, (Stm7*)stream, (Registry*)resource);
}

// @ 0x007650f0
bool AsyncArenaLoader::FixupLoadedArena(int)
{
    FactoryArenaHelper* f = (FactoryArenaHelper*)pC;
    ArenaOwner* o = p34->Blocks();
    void* arena = o->arena;
    if (!f->FixupArena(o))
        return false;
    if (ClearArenaDisposableRefs(arena))
        p34->Done();
    p30->f18 = arena;
    b334 = 1;
    return true;
}

// @ 0x00765150  AsyncLoader::WrapDf0
void AsyncLoader::WrapDf0(int)
{
    FactoryRasterHelper* ctx = (FactoryRasterHelper*)pC;
    char ok = ctx->CreateRasterFromArena((CreateRasterIn*)p2c, p28, (CreateRasterOut*)p14);
    if (ok)
        b334 = 1;
}

struct Rec7cIter_00765 {
    Rec7c* p;
    Rec7cIter_00765& operator++() { ++p; return *this; }
    Rec7c& operator*() const { return *p; }
};
// @ 0x00765230
extern "C" void __cdecl UninitializedFillRec7c(Rec7cIter_00765 first, unsigned n, const Rec7c& a) throw(...)
{
    Rec7cIter_00765 cur = first;
    for (; n > 0; --n, ++cur) {
        void* v = &*cur;
        new (v) Rec7c(a);
    }
}

// Declarations the functions below use (from _at_00760000.cpp).

// @ 0x007652b0
void __fastcall FUN_007652b0(RefVecObj* p) { p->FUN_004b5440(); }

// @ 0x007652c0
bool AsyncReqRaster::Start(JobRef* out)
{
    if (id18 != 0x2f4e681c)
        return false;
    state = 1;
    _ReadWriteBarrier();
    f44 = 0;
    _ReadWriteBarrier();
    if (obj->Info()->f4 != 0x2f7d0004)
        return false;
    f2c = 4;
    JobLockGuard lock(GetJobManager());
    JobRef a;
    {
        JobMgrView* m = GetJobManager();
        a.Reset();
        if (!m->CreateJob(&a))
            return false;
    }
    JobRef b;
    {
        JobMgrView* m = GetJobManager();
        b.Reset();
        if (!m->CreateJob(&b))
            return false;
    }
    a.p->SetCallback((void*)FUN_764700, this);
    a.p->mFlags = 4;
    a.p->SetOwner(this);
    ((SP::cJob*)a.p)->Resume();
    b.p->SetCallback((void*)FUN_764710, this);
    b.p->mFlags = 1;
    b.p->SetOwner(this);
    ((SP::cJob*)b.p)->AddDependency((SP::cJob*)a.p);
    ((SP::cJob*)b.p)->Resume();
    out->p = b.p;
    b.p = 0;
    return true;
}

// @ 0x007654f0
GraphicsResourceFactoryCtor::GraphicsResourceFactoryCtor()
: mPrestreamMemoryBufferLock(new ("Graphics", 0, 0, 0, 0) LocalJobLock()) {}

// @ 0x00765580
extern void* g_0140e09c;   // 0x0140e09c, cGraphicsResourceFactory primary vtable
extern "C" void* const g_vtblBackgroundLoading[];   // 0x013effb8, base vtable
struct RefCountedBase_s00765580 { virtual void dtor(int); };
struct AutoRcT_s00765580 { RefCountedBase_s00765580* p; };  // +8, released by ~D765580
struct RcDel_s00765580 { virtual ~RcDel_s00765580(); };
static inline void ReleaseRc_s00765580(RefCountedBase_s00765580* q)
{
    volatile long* rc = (volatile long*)((char*)q + 4);
    long n = _InterlockedDecrement(rc);
    if (n == 0) {
        _InterlockedExchange(rc, 1);
        delete (RcDel_s00765580*)q;
    }
}
struct __declspec(novtable) FactoryBase_s00765580 {
    virtual void Slot0();
    int f4;
    ~FactoryBase_s00765580() { *(const void**)this = g_vtblBackgroundLoading; }
};
struct D765580_s00765580 : FactoryBase_s00765580 {
    AutoRcT_s00765580 m8;
    ~D765580_s00765580();
};
D765580_s00765580::~D765580_s00765580()
{
    if (m8.p)
        ReleaseRc_s00765580(m8.p);
}

// @ 0x007655f0
bool FactoryRasterHelper::ReadResourceRasterFromArena(void* a, void* b, void* c)
{
    DualRefPair d;
    ResMgrView* mgr = (ResMgrView*)SP::ResourceManager();
    if (mgr->Get(c, d.ResetB(), 0, a, this, c))
        return CreateRasterFromArena((CreateRasterIn*)&d, 0, (CreateRasterOut*)b);
    return 0;
}

// @ 0x007656c0
bool __stdcall WriteMaterialRefs(StreamIf* s, MeshVec* o)
{
    MeshChunkVector& chunks = o->mChunks;
    uint32_t count = chunks.size();
    s->Write(&count, 4);
    for (uint32_t i = 0; i < count; i++) {
        uint32_t t = chunks[i]->w4;
        s->Write(&t, 4);
        if (t != 0x20d) {
            s->Write(chunks[i]->p8, tableLookup(t));
        } else {
            MeshChunk* m = chunks[i];
            uint32_t n = m->cnt;
            s->Write(&n, 4);
            for (uint32_t j = 0; j < n; j++) {
                SlotEnt* e = &m->ents[j];
                RcRef h(e->ref);
                RcRef* er = (RcRef*)&e->ref;
                er->Reset();
                s->Write(e, 0x10);
                KeyOut k;
                ((KeyMgrView*)SP::TextureManager())->GetKey(&k, h.p);
                s->Write(&k.instance, 4);
                s->Write(&k.group, 4);
                er->Assign(h.p);
            }
        }
    }
    return true;
}

// @ 0x00765980
void HandleVec::grow(unsigned n)
{
    if (n > (unsigned)(cap - b)) {
        Node8* newp = n ? (Node8*)operator new[](n * 8, "Graphics", 0, 0, g_allocFile, 0xd1) : 0;
        DoFreeNodes(b, e, newp);
        if (b && *(int*)((char*)b - 4) != 0)
            operator delete[](b);
        Node8* oldb = b;
        size_t count = e - oldb;
        b = newp;
        e = newp + count;
        cap = newp + n;
    }
}

// @ 0x00765ac0
__declspec(noinline) PaintLoadBuffers::~PaintLoadBuffers()
{
    int n = (int)(v78.e - v78.b);
    for (int i = 0; i < n; i++) {
        if (v78.b[i])
            operator delete[](v78.b[i]);
    }
    if (v78.b && v78.b != v78.inlinebuf)
        operator delete[](v78.b);
    if (v20.b && v20.b != v20.inlinebuf)
        operator delete[](v20.b);
}

// @ 0x00765b30
bool AsyncReqArena::Start(JobRef* out)
{
    if (id18 != 0x2f4e681b)
        return false;
    *(volatile uint32_t*)&st.state = 5;
    *(IRef2* volatile*)&st.b = 0;
    *(volatile uint32_t*)&st.c = 0;
    JobLockGuard lock(GetJobManager());
    JobRef a;
    {
        JobMgrView* m = GetJobManager();
        a.Reset();
        if (!m->CreateJob(&a))
            return false;
    }
    JobRef b;
    {
        JobMgrView* m = GetJobManager();
        b.Reset();
        if (!m->CreateJob(&b))
            return false;
    }
    a.p->SetCallback((void*)Job7651a0, this);
    a.p->mFlags = 4;
    a.p->SetOwner(this);
    ((SP::cJob*)a.p)->Resume();
    b.p->SetCallback((void*)Job7651b0, this);
    b.p->mFlags = 1;
    b.p->SetOwner(this);
    ((SP::cJob*)b.p)->AddDependency((SP::cJob*)a.p);
    ((SP::cJob*)b.p)->Resume();
    out->p = b.p;
    b.p = 0;
    return true;
}

// @ 0x00765d30
bool AsyncReqRasterArena::Start(JobRef* out)
{
    if (id18 != 0x2f4e681c)
        return false;
    if (obj->Info()->f4 != 0x2f4e681b)
        return false;
    IRef2** pb = st.Init();
    IKeyObj* o = obj;
    IMgr8* mgr = (IMgr8*)SP::ResourceManager();
    uint32_t v = f0c;
    if (*pb) { IRef2* t = *pb; *pb = 0; t->Release(); }
    if (st.a) { IRef2* t = st.a; st.a = 0; t->Release(); }
    if (!mgr->Get(o->Info(), &st.a, pb, 0, 0, o->Aux(), v, 0))
        return false;
    JobRef job;
    JobMgrView* jm = GetJobManager();
    job.Reset();
    if (!jm->CreateJob(&job))
        return false;
    if (st.a) {
        void* x = st.a->Query(0x3a212ac);
        if (x) {
            JobView* jp = job.p;
            ((SP::cJob*)jp)->AddDependency((SP::cJob*)(((cSPUILayeredObject*)x)->GetWindow()));
        }
    }
    job.p->SetCallback((void*)Job7651c0, this);
    job.p->mFlags = 1;
    job.p->SetOwner(this);
    ((SP::cJob*)job.p)->Resume();
    out->p = job.p;
    job.p = 0;
    return true;
}

struct RasterFromArenaIface {
    virtual void u0();
    virtual void u1();
    virtual void u2();
};
struct RasterFromArenaBase : RasterFromArenaIface {
    int mRefCount;
    int mKey0, mKey1, mKey2;
    int* mCb;
    void* f18;
    RasterFromArenaBase() {
        volatile long* r = (volatile long*)&mRefCount;
        _InterlockedExchange(r, 0);
        mKey0 = 0; mKey1 = 0; mKey2 = 0; mCb = 0; f18 = 0;
    }
    ~RasterFromArenaBase() {}
};

struct RasterFromArenaRes : RasterFromArenaBase {
    LocalAutoRef<IUnknown32> f1c;
    RasterFromArenaRes(IUnknown32* arg);
};

// @ 0x00765f10
__declspec(noinline) RasterFromArenaRes::RasterFromArenaRes(IUnknown32* arg)
    : f1c(arg)
{
    f18 = 0;
}

// @ 0x00765f80
EditorResView* EditorResView::Delete(unsigned flags)
{
    this->~EditorResView();
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00765fe0
ArenaResourceImpl::ArenaResourceImpl() throw()
: a24(0), a28(0), a2c(0) { a20 = 0; x18 = 0; }

// @ 0x00766030
void* __fastcall AsInterfaceArena(void* self, int, int type)
{
    if (type == 0x34c84e9) {
        if (self)
            return (char*)self + 0x1c;
        return 0;
    }
    if (type == 0x2f4e681b)
        return self;
    return ((cResourceBase_s006a_be20*)self)->AsInterface(type);
}

// @ 0x00766070
void ArenaResourceImpl::ResetAllocator(int a, int b)
{
    Arena* arena = *(Arena**)((char*)this - 4);
    if (arena)
        arena->Release();
    *(void**)((char*)this - 4) = 0;
    void* p = (char*)this + 4;
    DestroyRenderObjects(p);
    CreateRenderObjects(p, a, b);
}

// @ 0x007660b0
void ArenaResourceImpl::FreeDisposable()
{
    DestroySomeRenderObjects((char*)this + 4);
}

// @ 0x00766100
void ArenaResourceImpl::MoveOut(void* out)
{
    struct Quad { int a, b, c, d; Quad() { b = 0; c = 0; d = 0; a = 0; } };
    Quad& mine = *(Quad*)((char*)this + 4);
    *(Quad*)out = mine;
    mine = Quad();
}

struct SizeAlign_00766140 {
    uint32_t mSize;
    uint32_t mAlign;
    SizeAlign_00766140(uint32_t size, uint32_t align) : mSize(size), mAlign(align) {}
};
struct ArenaDescriptor_00766140 : BaseResDescArray {
    ArenaDescriptor_00766140(const SizeAlign_00766140& first)
    {
        (SizeAlign_00766140&)d[0] = first;
    }
};
struct ResourceObject_00766140 {
    char mHead[0x14];            // +0x04
    rw::core::arena::rwArena* mpArena;   // +0x18
    virtual ~ResourceObject_00766140() {}
};
struct ResourceOwner_00766140 {
    virtual ~ResourceOwner_00766140() {}
};
struct ResourceArena_00766140 : ResourceObject_00766140, ResourceOwner_00766140 {
    void* mpMemory[4];   // +0x20
    virtual ~ResourceArena_00766140();
};
// @ 0x00766140
ResourceArena_00766140::~ResourceArena_00766140()
{
    ArenaDescriptor_00766140 descriptor(SizeAlign_00766140(0, 1));
    if (mpArena)
        mpArena->Release();
    mpArena = 0;
    DestroyRenderObjects(mpMemory);
    CreateRenderObjects(mpMemory, (int)&descriptor, 0);
}

// @ 0x00766220
RasterResourceImpl::RasterResourceImpl()
: a18(0) {}

// @ 0x00766250
struct RObjPool_s00766250;
extern RObjPool_s00766250* g_pool_016c8b44;                   // 0x016c8b44
struct BaseE_s00766250 {
    virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3();
    virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7();
    virtual void e8(); virtual void e9(); virtual void eA(); virtual void eB();
    virtual ~BaseE_s00766250() {}
    int mRef;                 // +0x4
    int k8, kc, k10, k14;     // +0x8..+0x14
};
struct ResE_s00766250 : BaseE_s00766250 {
    rw::graphics::RasterReceiver* a18;   // +0x18, the raster
    ~ResE_s00766250();
};
ResE_s00766250::~ResE_s00766250()
{
    if (a18) {
        a18->D3D9ReleaseResources();
        ((LightMemPool*)g_pool_016c8b44)->Release((int)a18);
    }
}

// eastl's helpers for the vector of 0xa0-byte, 16-byte aligned elements (ObjState_s00763e50).
void* __cdecl operator new[](unsigned int size, unsigned int alignment, unsigned int offset, const char* name, int flags, unsigned int debugFlags, const char* file, int line);  // 0x00f473d0
struct CopyTag_007662d0 { CopyTag_007662d0() {} };
struct ObjStateIterator {
    ObjState_s00763e50* mpCurrent;
    ObjStateIterator(const ObjStateIterator& x) : mpCurrent(x.mpCurrent) {}
};
ObjStateIterator FUN_00764720(ObjState_s00763e50* first, ObjState_s00763e50* last, ObjState_s00763e50* dest, CopyTag_007662d0 tag);  // 0x00764720 uninitialized copy
ObjState_s00763e50* FUN_00763f90(ObjState_s00763e50* first, ObjState_s00763e50* last, ObjState_s00763e50* destEnd);              // 0x00763f90 copy backward
void FUN_007651d0(ObjState_s00763e50* first, ObjState_s00763e50* last, const ObjState_s00763e50& value);                         // 0x007651d0 fill
void FUN_00765200(ObjState_s00763e50* first, uint32_t n, const ObjState_s00763e50& value);                                      // 0x00765200 uninitialized fill
ObjState_s00763e50* FUN_00763f10(ObjState_s00763e50* first, ObjState_s00763e50* last, ObjState_s00763e50* dest);                 // 0x00763f10 uninitialized copy

static __forceinline ObjState_s00763e50* UninitializedCopy(ObjState_s00763e50* first, ObjState_s00763e50* last, ObjState_s00763e50* dest)
{
    CopyTag_007662d0 tag;
    const ObjStateIterator result(FUN_00764720(first, last, dest, tag));
    return result.mpCurrent;
}
static __forceinline ObjState_s00763e50* CopyBackward(ObjState_s00763e50* first, ObjState_s00763e50* last, ObjState_s00763e50* destEnd)
{
    return FUN_00763f90(first, last, destEnd);
}
static __forceinline void Fill(ObjState_s00763e50* first, ObjState_s00763e50* last, const ObjState_s00763e50& value)
{
    FUN_007651d0(first, last, value);
}
static __forceinline void UninitializedFill(ObjState_s00763e50* first, uint32_t n, const ObjState_s00763e50& value)
{
    FUN_00765200(first, n, value);
}
static __forceinline ObjState_s00763e50* UninitializedMove(ObjState_s00763e50* first, ObjState_s00763e50* last, ObjState_s00763e50* dest)
{
    return FUN_00763f10(first, last, dest);
}

struct ObjStateVector {
    ObjState_s00763e50* mpBegin;                      // +0x00
    ObjState_s00763e50* mpEnd;                        // +0x04
    ObjState_s00763e50* mpCapacity;                   // +0x08
    int mAllocatorFlags;                              // +0x0c
    ObjState_s00763e50* mpPoolBegin;                  // +0x10  storage inside the fixed vector, never freed
    ObjState_s00763e50* DoAllocate(uint32_t n)
    {
        return n ? (ObjState_s00763e50*)operator new[](n * sizeof(ObjState_s00763e50), 0x10, 0, "Graphics", 0, 0, g_allocFile, 0xe5) : 0;
    }
    void DoFree(ObjState_s00763e50* p)
    {
        if (p && p != mpPoolBegin)
            operator delete[](p);
    }
    void DoInsertValues(ObjState_s00763e50* position, uint32_t n, const ObjState_s00763e50& value);
};

// @ 0x007662d0
void ObjStateVector::DoInsertValues(ObjState_s00763e50* position, uint32_t n, const ObjState_s00763e50& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            ObjState_s00763e50 temp;
            temp.Assign(value);
            const uint32_t tail = (uint32_t)(mpEnd - position);
            ObjState_s00763e50* const oldEnd = mpEnd;
            if (n < tail) {
                UninitializedCopy(oldEnd - n, oldEnd, oldEnd);
                mpEnd += n;
                CopyBackward(position, oldEnd - n, oldEnd);
                Fill(position, position + n, temp);
            } else {
                UninitializedFill(oldEnd, n - tail, temp);
                mpEnd += n - tail;
                UninitializedCopy(position, oldEnd, mpEnd);
                mpEnd += tail;
                Fill(position, oldEnd, temp);
            }
        }
    } else {
        const uint32_t oldSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t grown = (oldSize > 0) ? (2 * oldSize) : 1;
        const uint32_t newCapacity = (grown > oldSize + n) ? grown : (oldSize + n);
        ObjState_s00763e50* const newData = DoAllocate(newCapacity);
        ObjState_s00763e50* newEnd = UninitializedMove(mpBegin, position, newData);
        UninitializedFill(newEnd, n, value);
        newEnd = UninitializedMove(position, mpEnd, newEnd + n);
        DoFree(mpBegin);
        mpBegin = newData;
        mpEnd = newEnd;
        mpCapacity = newData + newCapacity;
    }
}

struct PngImageHeader {
    char pad0[0x10];
    int mWidth;                       // +0x10
    void* mHeight;                    // +0x14
    int mBitsPerPixel;                // +0x18
    char pad1c[0x438 - 0x1c];
    int mAlphaBits;                   // +0x438
    char pad43c[0x65c - 0x43c];
    char mComment[0x2a70 - 0x65c];    // +0x65c
};
extern char gEmptyString8[];                     // 0x01667bac
// EASTL string8 used for the PNG comment. It starts on shared empty storage.
struct EmptyPngStr {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    int mAllocator;
    __forceinline EmptyPngStr() { mpBegin = gEmptyString8; mpEnd = mpBegin; mpCap = mpBegin + 1; }
    __forceinline ~EmptyPngStr();
    __forceinline void Deallocate(char* p, uint32_t)
    {
        char* buffer = p;
        operator delete[](buffer);
    }
    __forceinline void DoFree(char* p, uint32_t n)
    {
        if (p)
            Deallocate(p, n);
    }
    __forceinline void DeallocateSelf()
    {
        if (mpCap - mpBegin > 1)
            DoFree(mpBegin, mpCap - mpBegin);
    }
};
// The out-of-line string cleanup matches 0x00530670.
#pragma optimize("", off)
__forceinline EmptyPngStr::~EmptyPngStr()
{
    DeallocateSelf();
}
#pragma optimize("", on)
#pragma optimize("gt", on)
struct ScopedPngStream : PngCtx {
    int mField10;
    __forceinline ScopedPngStream() { Stream_CtorB(this); }
    __forceinline ~ScopedPngStream() { DestroyB(); }
};
extern "C" __declspec(dllimport) int __cdecl sprintf(char*, const char*, ...);

// @ 0x007668c0
void __cdecl UnionDestroy(void* p, int type)
{
    if (type == 4) {
        ((PaintLoadBuffers*)p)->~PaintLoadBuffers();
        return;
    }
    if (type == 3)
        return;
    if (type == 2) {
        ((DualRefPair*)p)->~DualRefPair();
        return;
    }
    if (type == 1) {
        void* v = *(void**)((char*)p + 0x18);
        if (v)
            operator delete[](v);
        *(void**)((char*)p + 0x18) = 0;
    }
}

// @ 0x00766910
void VPtr::push_back(const uint32_t& v)
{
    uint32_t* e = mpEnd;
    if (e < mpCap) {
        mpEnd = e + 1;
        if (e)
            *e = v;
        return;
    }
    ((FixedVec4*)this)->DoInsertValue(e, v);
}

// @ 0x00766950
void V4::insert(uint32_t* position, uint32_t n, const uint32_t& value)
{
    if ((uint32_t)(mpCap - mpEnd) < n) {
        uint32_t size = (uint32_t)(mpEnd - mpBegin);
        uint32_t cap = size * 2;
        if (size == 0)
            cap = 1;
        uint32_t need = size + n;
        if (need < cap)
            need = cap;
        uint32_t* nb = need ? (uint32_t*)operator new[](need * 4, "Graphics", 0, 0, kEastlAllocFile, 0xd1) : 0;
        uint32_t* p = (uint32_t*)memcpy(nb, mpBegin, (uint32_t)((char*)position - (char*)mpBegin));
        p = (uint32_t*)((char*)p + ((char*)position - (char*)mpBegin));
        for (uint32_t i = 0; i < n; i++)
            p[i] = value;
        uint32_t* r = (uint32_t*)memcpy(p + n, position, (uint32_t)((char*)mpEnd - (char*)position));
        uint32_t* ne = (uint32_t*)((char*)r + ((char*)mpEnd - (char*)position));
        if (mpBegin && mpBegin != mpAlloc)
            operator delete[](mpBegin);
        mpBegin = nb;
        mpEnd = ne;
        mpCap = nb + need;
    } else if (n) {
        uint32_t v = value;
        uint32_t* end = mpEnd;
        uint32_t right = (uint32_t)(end - position);
        if (n < right) {
            uint32_t* edge = end - n;
            memcpy(end, edge, n * 4);
            mpEnd = end + n;
            memmove(end - (edge - position), position, (uint32_t)((char*)edge - (char*)position));
            for (uint32_t* p = position; p != position + n; ++p)
                *p = v;
        } else {
            for (uint32_t* p = end; p != end + (n - right); ++p)
                *p = v;
            mpEnd = end + (n - right);
            memcpy(mpEnd, position, (uint32_t)((char*)end - (char*)position));
            mpEnd += right;
            for (uint32_t* p = position; p != end; ++p)
                *p = v;
        }
    }
}

inline SP::cAsyncResourceRequest* AsAsyncResourceRequest(EA::ResourceMan::IAsyncRequest* request)
{
    return request ? (SP::cAsyncResourceRequest*)request->AsInterface((EA::COM::InterfaceId)0x3a212ac) : 0;
}
bool __cdecl PreloadJobCallback(SP::cJob& job, void* request);   // 0x00767340

// @ 0x00766e10
bool DecalReader::ReadDecalBlock(int /*unused*/)
{
    if (mStream->Read(&mField2c, 4) != 4)
        return false;
    uint32_t count = (uint32_t)mField2c;
    if (count < 8)
        return false;
    if (count > 9)
        return false;
    int32_t num;
    IStream* stream = mStream;
    if (!EA::IO::ReadInt32(stream, &num, 1, 0))
        return false;
    vec.reserve(num);
    for (uint32_t i = 0; i < num; i++) {
        int v[3] = {0, 0, 0};
        IStream* s2 = mStream;
        if (!ReadRasterTriplet(s2, v, 0))
            return false;
        ((::TripleVector_004e19a0*)&vec)->push_back((*(Triple_004e19a0 const*)(v)));
    }
    return true;
}

// @ 0x00766ed0
bool FactoryView::CreateResource(int* src, void** out, int a, int b)
{
    void* local = 0;
    int* tmp = (int*)((IFactorySrc*)src)->f4();
    ((SP::cGraphicsResourceFactory*)this)->AllocateResource((EA::ResourceMan::Resource**)&local, (uint32_t)b, *(int*)((char*)tmp + 4));
    if (local) {
        if (this->g9call(src, local, a, b)) {
            *out = local;
            ((void(__thiscall**)(void*))VP(local))[0](local);
            ((void(__thiscall**)(void*))VP(local))[1](local);
            return true;
        }
    }
    if (local)
        ((void(__thiscall**)(void*))VP(local))[1](local);
    return false;
}

// @ 0x00766fa0
bool PaintReaderFactory::ReadPaintStuff(PaintObj* obj, IStream* stream, void* p3)
{
    (void)p3;
    if (!EA::IO::ReadInt32(stream, &obj->mVersionRaw, 1, 1))
        return false;
    if (obj->mVersion > 1)
        return false;
    if (!EA::IO::ReadInt32(stream, &obj->mA, 1, 1)
        || !EA::IO::ReadInt32(stream, &obj->mB, 1, 1)
        || !IO_ReadInt32(stream, &obj->mC, 1)
        || !IO_ReadInt32(stream, &obj->mFlags, 1)
        || !IO_ReadInt32(stream, &obj->mD, 1))
        return false;
    if (obj->mVersion >= 1) {
        obj->mByte18 = (unsigned char)((obj->mFlags >> 0xc) & 1);
        obj->mCount = obj->mByte18 ? 6u : 1u;
    } else {
        obj->mByte18 = 0;
        obj->mCount = 1;
    }
    if (!EA::IO::HasRoom(stream, 4, obj->mC))
        return false;
    obj->mVec0.Reserve(obj->mC);
    obj->mVec1.Reserve(obj->mCount * obj->mC);
    for (uint32_t i = 0; i < obj->mC; i++) {
        int32_t n;
        if (!EA::IO::ReadInt32(stream, &n, 1, 1))
            return false;
        ((SP::sp_vector<void*>*)&obj->mVec0)->push_back(*(void* const*)&n);
        for (uint32_t j = 0; j < obj->mCount; j++) {
            if (!EA::IO::HasRoom(stream, n, 1))
                return false;
            void* p = operator new[](n, "Graphics", 0, 0, 0, 0);
            obj->mVec1.push_back((uint32_t&)p);
            if (!EA::IO::ReadBytes(stream, p, n))
                return false;
        }
    }
    return true;
}

// @ 0x00767170
bool PaintHolder::ReadAndCreateRaster(void* a, void* b, void* c)
{
    struct Stk : PaintLoadBuffers {
        uint8_t mTail[0xd0 - sizeof(PaintLoadBuffers)];
        Stk() {
            char* p = (char*)this;
            void** buf0 = (void**)(p + 0x38);
            v20.inlinebuf = buf0;
            v20.e = buf0;
            v20.b = buf0;
            v20.cap = (void**)(p + 0x78);
            void** buf1 = (void**)(p + 0x90);
            v78.inlinebuf = buf1;
            v78.e = buf1;
            v78.b = buf1;
            v78.cap = (void**)(p + 0xd0);
        }
    };
    Stk stackObj;
    typedef bool (__thiscall* LoadFn)(PaintHolder*, void*, void*, void*);
    if (!((PaintReaderFactory*)this)->ReadPaintStuff((PaintObj*)&stackObj, (IStream*)a, b))
        return false;
    if (!((LoadFn)ReadResourceRasterMainThread)(this, &stackObj, a, b))
        return false;
    uint32_t* s = (uint32_t*)c;
    char* d = (char*)b;
    *(uint32_t*)(d + 8) = s[0];
    *(uint32_t*)(d + 0xc) = s[1];
    *(uint32_t*)(d + 0x10) = s[2];
    return true;
}

// @ 0x00767270
void PaintJobRunner::Run(int)
{
    void* resource = (void*)m14;
    PaintReaderFactory* factory = (PaintReaderFactory*)mC;
    _ReadWriteBarrier();
    IStream* stream = m28;
    _ReadWriteBarrier();
    factory->ReadPaintStuff((PaintObj*)m2c, stream, resource);
}

// @ 0x00767290
void VBig2::Resize(uint32_t n)
{
    __declspec(align(16)) int il2c_al = 0;
    int t1005 = *(int*)&b;
    int t1007 = *(int*)&e;
    int t1016 = (t1007 - t1005) / 160;
    if ((unsigned int)n > t1016) {
        int v_l164[40];
        ((ObjStateVector*)this)->DoInsertValues((ObjState_s00763e50*)t1007, (unsigned int)((int)n - t1016), *(const ObjState_s00763e50*)v_l164);
        return;
    }
    int t1031 = ((int)n * 160) + t1005;
    ((void(__cdecl*)(...))&FUN_00763f50)(t1007, t1007, t1031);
    e += (((t1007 - t1031) / (-160)) * 160);
}

// one 0x7c-byte element of the vector
struct Elem7c {
    void* mAllocator;               // +0x00
    char  mBody[0x78];              // +0x04
};
// @ 0x00767350
void V7c::Insert(char* pos, uint32_t n, const char* value)
{
    Elem7c tmp;
    if (n > (uint32_t)((c - e) / 0x7c)) {
        uint32_t size = (uint32_t)((e - b) / 0x7c);
        uint32_t cap = size * 2;
        if (size == 0)
            cap = 1;
        uint32_t need = size + n;
        if (cap > need)
            need = cap;
        char* nb = need ? (char*)operator new[](need * 0x7c, "Graphics", 0, 0, kEastlAllocFile, 0xd1) : 0;
        char* p = (char*)FUN_00757ee0(b, pos, nb);
        FUN_00757f70(b, pos, nb);
        FUN_00765230(p, (void*)(size_t)n, (void*)value, b);
        char* ne = (char*)FUN_00757ee0(pos, e, p + n * 0x7c);
        FUN_00757f70(pos, e, p + n * 0x7c);
        if (b && *(int*)(b - 4) != 0)
            operator delete[](b);
        b = nb;
        e = ne;
        c = nb + need * 0x7c;
        return;
    }
    if (n == 0)
        return;
    ((::CopyTarget*)&tmp)->Assign((CopyTarget const*)((const Elem7c*)value));
    uint32_t right = (uint32_t)((e - pos) / 0x7c);
    char* end = e;
    if (n < right) {
        char scratch[0x7c];
        FUN_00754ff0(scratch, end - n * 0x7c, end, end, tmp.mAllocator);
        e = end + n * 0x7c;
        FUN_00757fb0(pos, end - n * 0x7c, end);
        FUN_007664b0(pos, pos + n * 0x7c, &tmp);
    } else {
        char scratch[0x7c];
        FUN_00765230(end, (void*)(size_t)(n - right), &tmp, tmp.mAllocator);
        e = end + (n - right) * 0x7c;
        FUN_00754ff0(scratch, pos, end, e, tmp.mAllocator);
        e = e + right * 0x7c;
        FUN_007664b0(pos, end, &tmp);
    }
    ((Tmp7c*)&tmp)->~Tmp7c();
}

static __forceinline void SetJobCallback(SP::cJob* job, void (*callback)(), void* data)
{
    job->mpCallback = callback;
    job->mpCallbackData = data;
}
struct C_00766940_007664e0;
void FUN_00766940(int, C_00766940_007664e0*);                                    // 0x00766940

// @ 0x00767590
bool JobOwner::BuildJob(EA::ResourceMan::Resource* resource, EA::ResourceMan::Record* record, bool c)
{
    EA::AutoRefCount<AsyncJobItem> item(new ("Graphics", 0, 0, 0, 0) AsyncJobItem());
    item->mpResource = resource;
    item->mpRecord = record;
    item->m14 = 0x4755bcf;
    item->m18 = c;
    record->RecordOpen();
    SP::cIJobManager* const jobManager = SP::GetJobManager();
    EA::AutoRefCount<SP::cJob> job;
    jobManager->CreateJob(&job.mpObject);
    SetJobCallback(job, (void (*)())FUN_00766940, this);
    job->mThreadAffinity = 0x80000000;
    job->SetResult(item);
    job->Resume();
    return true;
}

extern "C" void FUN_00767320();
extern "C" void FUN_007646f0();
struct FixedPtrBuf {
    void** b; void** e; void** cap; int alloc; void** inl; int pad;
    void* buf[16];
    void Reset() { inl = buf; e = buf; b = buf; cap = inl + 16; }
};
struct AsyncReqRasterChain {
    uint8_t mHead[0x18];
    uint32_t id18;
    uint8_t mReserved1c[0x30];
    FixedPtrBuf v4c;
    FixedPtrBuf va4;
    uint32_t statefc;
    bool Start(JobRef* out);
};
// @ 0x007677c0
bool AsyncReqRasterChain::Start(JobRef* out)
{
    if (id18 != 0x2f4e681c)
        return false;
    statefc = 4;
    v4c.Reset();
    volatile FixedPtrBuf& pending = va4;
    void** const storage = va4.buf;
    pending.inl = storage;
    va4.e = storage;
    pending.b = storage;
    va4.cap = storage + 16;
    JobLockGuard lock(GetJobManager());
    JobRef a;
    {
        JobMgrView* m = GetJobManager();
        a.Reset();
        if (!m->CreateJob(&a))
            return false;
    }
    JobRef b;
    {
        JobMgrView* m = GetJobManager();
        b.Reset();
        if (!m->CreateJob(&b))
            return false;
    }
    a.p->SetCallback((void*)FUN_00767320, this);
    a.p->mFlags = 4;
    a.p->SetOwner(this);
    ((SP::cJob*)a.p)->Resume();
    b.p->SetCallback((void*)FUN_007646f0, this);
    b.p->mFlags = 1;
    b.p->SetOwner(this);
    ((SP::cJob*)b.p)->AddDependency((SP::cJob*)a.p);
    ((SP::cJob*)b.p)->Resume();
    out->p = b.p;
    b.p = 0;
    return true;
}

struct R00767700 { void resize_00767700(unsigned int count, const unsigned int& value); };   // 0x00767700, eastl::vector::resize
// One entry of an ability list: a block of shader data of a given kind.
struct AbilityData_007679f0 {
    uint16_t mKind;      // +0x04
    uint16_t mSize;      // +0x06
    void* mpData;        // +0x08
    AbilityData_007679f0() {}
    AbilityData_007679f0(uint32_t kind, int size, void* data) : mKind(kind), mSize(size), mpData(data) {}
    AbilityData_007679f0(uint32_t kind, int size) : mKind(kind), mSize(size), mpData(this + 1) {}
    void* Data() const { return mpData; }
    uint8_t* Bytes() const { uint8_t* const bytes = (uint8_t*)mpData; return bytes; }
    virtual void DeletingDtor(int flags);
};
struct EffectObject_0077d710 : AbilityData_007679f0 {
    uint32_t mCount;     // +0x0c
    SlotEnt mSlots[6];   // +0x10
    EffectObject_0077d710();   // 0x0040d010
};
struct TextureSource_007679f0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual cAtomicRefObject* GetTexture(int instance, int group, int flags);
};
static __forceinline void SetKey(KeyDef& id, const Color3& color)
{
    id.a = color.r;
    id.b = color.g;
    id.key = color.b;
}

// @ 0x007679f0
bool __stdcall ReadAbilityList(IStream* stream, char* obj, void* key)
{
    MeshChunkVector& list = ((MeshVec*)obj)->mChunks;
    uint32_t count;
    if (!EA::IO::ReadBytes(stream, &count, 4))
        return false;
    if (!EA::IO::HasRoom(stream, 4, (int)count))
        return false;
    ((R00767700&)list).resize_00767700(count, 0);
    for (uint32_t i = 0; i < count; i++) {
        uint32_t kind;
        if (!EA::IO::ReadBytes(stream, &kind, 4))
            return false;
        if (kind != 0x20d) {
            const int size = tableLookup(kind);
            AbilityData_007679f0* const data = new (g_pSPMemPool->LockedAlloc(size + sizeof(AbilityData_007679f0), 0, 0, 0, 0, 0)) AbilityData_007679f0(kind, size);
            if (!EA::IO::ReadBytes(stream, data->Data(), size)) {
                data->DeletingDtor(1);
                return false;
            }
            list[i] = (MeshChunk*)data;
        } else {
            EffectObject_0077d710* const effect = new ("Editor", 0, 0, 0, 0) EffectObject_0077d710();
            uint32_t slots;
            if (!EA::IO::ReadBytes(stream, &slots, 4) || slots > 6)
                return false;
            effect->mCount = slots;
            for (uint32_t j = 0; j < slots; j++) {
                SlotEnt& slot = effect->mSlots[j];
                if (!EA::IO::ReadBytes(stream, &slot, sizeof(slot)))
                    return false;
                KeyDef id = {0, 0, 0};
                if (!EA::IO::ReadBytes(stream, &id.a, 4) || !EA::IO::ReadBytes(stream, &id.key, 4))
                    return false;
                const Color3& color = ResolveColor(&id);
                (Color3&)id = color;
                ((cAtomicRefPtr&)slot.ref) = ((TextureSource_007679f0*)SP::TextureManager())->GetTexture(id.a, id.key, 4);
            }
            list[i] = (MeshChunk*)effect;
        }
    }
    return true;
}

// The mesh data a material list holds, counted with atomic adds.
struct MeshData_00767c80 {
    virtual ~MeshData_00767c80();
    volatile long mnRefCount;
    __forceinline void Release()
    {
        const long n = _InterlockedDecrement(&mnRefCount);
        if (n == 0) {
            _InterlockedExchange(&mnRefCount, 1);
            delete this;
        }
    }
};
struct MeshDataRef_00767c80 {
    MeshData_00767c80* mpObject;
    MeshDataRef_00767c80() : mpObject(0) {}
    ~MeshDataRef_00767c80() { if (mpObject) mpObject->Release(); }
};
struct IMaterialOwner_00767c80 {
    virtual void AddRef();
    virtual void Release();
};
struct MaterialRef_00767c80 {
    IMaterialOwner_00767c80* mpObject;
    MaterialRef_00767c80() : mpObject(0) {}
    ~MaterialRef_00767c80() { if (mpObject) mpObject->Release(); }
    __forceinline IMaterialOwner_00767c80** AsPPTypeParam()
    {
        if (mpObject) {
            IMaterialOwner_00767c80* const pOld = mpObject;
            mpObject = 0;
            pOld->Release();
        }
        return &mpObject;
    }
    __forceinline MaterialRef_00767c80& operator=(const MaterialRef_00767c80& x)
    {
        IMaterialOwner_00767c80* const pNew = x.mpObject;
        IMaterialOwner_00767c80* const pOld = mpObject;
        if (pNew != pOld) {
            if (pNew)
                pNew->AddRef();
            mpObject = pNew;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
struct MaterialArray_00767c80 {         // an element array of a mesh, with the list that owns its materials
    int mnCount;
    unsigned int* mpData;
    int mField08;
    MaterialRef_00767c80 mOwner;        // +0x0c
};
struct MeshList_00767c80 {
    char mHead[8];
    EA::ResourceMan::Key mKey;          // +0x08
    char mPad14[4];
    SP::cMeshData** mpBegin;            // +0x18
};

// @ 0x00767c80
bool FactoryReaders::ReadMaterialList(IStream* stream, char* obj, uint32_t* key3)
{
    MeshList_00767c80* const pList = (MeshList_00767c80*)obj;
    pList->mKey.mInstance = key3[0];
    pList->mKey.mType = key3[1];
    pList->mKey.mGroup = key3[2];
    int version;
    int count;
    if (!EA::IO::ReadInt32(stream, &version, 1, 0) || version - 1 != 0)
        return false;
    if (!EA::IO::ReadInt32(stream, &count, 1, 0))
        return false;
    for (int i = 0; i < count; ++i) {
        MeshDataRef_00767c80 mesh;
        if (!s0071f8f0::MeshDataLoad(stream, (s0071f8f0::cMeshData_s0071f8f0**)&mesh.mpObject))
            return false;
        ((RefVector*)&pList->mpBegin)->push_back((const Ref&)mesh);
    }
    for (int i = 0; i < count; ++i) {
        const SP::cMeshData* const pMesh = pList->mpBegin[i];
        const int nArray = SP::FindEltArrayIndex(pMesh, SP::kMDMaterialID, 0, SP::kMDInt32, SP::kMDSubsetClass);
        if (nArray >= 0) {
            MaterialArray_00767c80& materials = (MaterialArray_00767c80&)pMesh->mEltArrays.mpBegin[nArray].mArray;
            MaterialRef_00767c80 owner;
            SP::cIMaterialManager* const pManager = (SP::cIMaterialManager*)SP::MaterialManager();
            IMaterialOwner_00767c80** const ppOwner = owner.AsPPTypeParam();
            const uint32_t* const pKey = key3;
            unsigned int* const pData = materials.mpData;
            const int nCount = materials.mnCount;
            if (pManager->ReadExternalReferences((EA::IO::IStream*)stream, nCount, pData, (SP::cAutoListRC**)ppOwner, (const EA::ResourceMan::Key*)pKey) < 0)
                return false;
            if (owner.mpObject) {
                AdapterList* const pRemove = (AdapterList*)owner.mpObject;
                void* const pItem = materials.mOwner.mpObject;
                pRemove->Remove(pItem);
                materials.mOwner = owner;
            }
        }
    }
    return true;
}


namespace EA { namespace IO {
struct MemoryStreamOps { float GetProperty(int index); };                              // 0x0093bab0
struct MemoryStream_s0093_b9e0 { bool SetSizeEx(unsigned int size); };                 // 0x0093c130
} }

namespace eastl {
template <class T> struct vector_s004c_10e0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    vector_s004c_10e0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector_s004c_10e0()
    {
        if (mpBegin && ((uint32_t*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    T* data() { return mpBegin; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void resize(uint32_t n)
    {
        if (n > (uint32_t)(mpEnd - mpBegin))
            DoInsertValues(mpEnd, n - (uint32_t)(mpEnd - mpBegin), T());
        else
            erase(mpBegin + n, mpEnd);
    }
    T* erase(T* first, T* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
    void DoInsertValues(T* position, uint32_t n, const T& value);                      // 0x004c10e0
};
// 0x004c10e0. This copy is condensed (its helpers are written inline) and not verified against retail.
template <> __declspec(noinline) inline void vector_s004c_10e0<bool>::DoInsertValues(bool* position, uint32_t n, const bool& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const bool temp = value;
            const uint32_t nExtra = (uint32_t)(mpEnd - position);
            bool* const pEnd = mpEnd;
            if (n < nExtra) {
                memcpy(mpEnd, mpEnd - n, n);
                mpEnd += n;
                memmove(pEnd - (pEnd - n - position), position, pEnd - n - position);
                memset(position, (unsigned char)temp, n);
            } else {
                memset(mpEnd, (unsigned char)temp, n - nExtra);
                mpEnd += n - nExtra;
                memcpy(mpEnd, position, pEnd - position);
                mpEnd += nExtra;
                memset(position, (unsigned char)temp, pEnd - position);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const uint32_t nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        bool* const pNewData = nNewSize ? (bool*)operator new[](nNewSize, "Editor", 0, 0, kEastlAllocFile, 0xd1) : 0;
        bool* pNewEnd = (bool*)memcpy(pNewData, mpBegin, position - mpBegin) + (position - mpBegin);
        memset(pNewEnd, (unsigned char)value, n);
        pNewEnd = (bool*)memcpy(pNewEnd + n, position, mpEnd - position) + (mpEnd - position);
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace eastl
extern "C" const uint32_t kRasterFileVersion;   // 0x0140dfdc

// @ 0x00767ee0
bool cGraphicsResourceFactory::WriteResourceRaster(EA::ResourceMan::Resource* resource, EA::IO::IStream* stream)
{
    Raster* raster = ((SP::cRasterResource*)resource)->mData;
    EA::IO::MemoryStream* memoryStream = 0;
    if (stream->GetType() == EA::IO::MemoryStream::kTypeMemoryStream) {
        memoryStream = (EA::IO::MemoryStream*)stream;
        if (((EA::IO::MemoryStreamOps*)memoryStream)->GetProperty(EA::IO::MemoryStream::kOptionResizeEnabled) == 1.0f) {
            int size = 400;   // room for the header
            for (int level = 0, numLevels = raster->m_numMipLevels; level < numLevels; ++level)
                size += ((rw::graphics::RasterReceiver*)raster)->D3D9GetMipLevelSize((unsigned char)level);
            ((EA::IO::MemoryStream_s0093_b9e0*)memoryStream)->SetSizeEx(size + stream->GetSize());
        } else {
            memoryStream = 0;
        }
    }

    stream->Write(&kRasterFileVersion, 4);

    uint32_t width = raster->GetWidth();
    uint32_t height = raster->GetHeight();
    uint32_t numLevels = raster->m_numMipLevels;
    uint32_t type = raster->m_type;
    uint32_t format = raster->m_format;
    const bool isCubeMap = (type & 0x1000) != 0;
    uint32_t numFaces = isCubeMap ? 6 : 1;
    unsigned int savedFace = isCubeMap ? raster->m_face : 0;
    const bool isRenderTarget = isCubeMap && (type & 0xf) == 9;
    type &= ~1;

    stream->Write(&width, 4);
    stream->Write(&height, 4);
    stream->Write(&numLevels, 4);
    stream->Write(&type, 4);
    stream->Write(&format, 4);

    eastl::vector_s004c_10e0<bool> buffer;
    for (uint32_t level = 0; level < numLevels; ++level) {
        uint32_t size = ((rw::graphics::RasterReceiver*)raster)->D3D9GetMipLevelSize((unsigned char)level);
        stream->Write(&size, 4);
        for (uint32_t face = 0; face < numFaces; ++face) {
            void* data;
            if (memoryStream) {
                uint32_t position = memoryStream->GetPosition(EA::IO::kPositionTypeBegin);
                if (position + size > memoryStream->GetSize())
                    memoryStream->SetSize(position + size);
                data = (char*)((::EA::IO::MemoryStream*)memoryStream)->GetData() + position;
            } else {
                buffer.resize(size);
                data = buffer.data();
            }
            if (isCubeMap)
                raster->m_face = (unsigned char)face;
            if (isRenderTarget)
                DrawRaster(raster, (int)data, size, (unsigned char)level);
            else
                ((rw::graphics::RasterReceiver*)raster)->FillSpriteTexture(data, size, (unsigned char)level);
            if (memoryStream)
                memoryStream->SetPosition(size, EA::IO::kPositionTypeCurrent);
            else
                stream->Write(data, size);
        }
    }
    if (isCubeMap)
        raster->m_face = (unsigned char)savedFace;
    return true;
}

// @ 0x00768200
void AsyncUnionHolder::Release()
{
    int v = mType;
    if (v) {
        if (v == 5) {
            ((ArenaLoadState*)this)->~ArenaLoadState();
        } else {
            UnionDestroy(this, v);
        }
        mType = 0;
    }
}

// @ 0x00768240
PreloadKeyVec::PreloadKeyVec(void* arg) : PreloadKeyVecBase(m18)
{
    m0 = m4 = m18;
    m8 = m0 + 0x80;
    ((::V_00767760*)this)->FUN_00767760((unsigned int)(arg));
}

// @ 0x007682a0
void V7cB::Resize(uint32_t n)
{
    if (n > (uint32_t)((e - b) / 0x7c)) {
        insert(e, n - (uint32_t)((e - b) / 0x7c), Tmp7c(0));
    } else {
        DestroyRange(b + n * 0x7c, e);
    }
}

// @ 0x00768370
__declspec(noinline) AsyncRequestInit::AsyncRequestInit(IRefB* a, IObjRef* b, int* c, IObjRef* d, int e)
: m_pC(b), m_pE(d), m_pA(a), m_v18(e), m_v1c(c[0]), m_v20(c[1]), m_v24(c[2])
{
    m334 = 0;
    IObjRef* p = m_pE->GetChild();
    if (p) {
        if (p->GetKind() == 0x34722300)
            m_p28 = (IObjRef*)new ("Graphics", 0, 0, 0, 0) EA::IO::StreamBuffer(0x2000, 0, (EA::IO::IStream_s0093_a9d0*)p);
        else
            m_p28 = p;
    }
}

// @ 0x00769200
struct FactoryWriteHelper {
    bool WriteResource(void* obj, void* src, void* u3, void* u4);
};

bool FactoryWriteHelper::WriteResource(void* obj, void* src, void* u3, void* u4)
{
    (void)u3; (void)u4;
    StreamRef st(((IFactorySrc*)src)->GetStream());
    bool r;
    if (st.p) {
        uint32_t type = *(uint32_t*)((char*)obj + 0xc);
        switch (type) {
        case 0x46194d0:
            r = ((JobOwner*)this)->BuildJob((EA::ResourceMan::Resource*)obj, (EA::ResourceMan::Record*)src, true);
            break;
        case 0x1c135da:
            r = ((cGraphicsResourceFactory*)this)->WriteResourceGameMeshes((EA::ResourceMan::Resource*)obj, (EA::IO::IStream*)st.p);
            break;
        case 0xe6bce5:
            r = ((SP::cGraphicsResourceFactory_s0076_89a0*)this)->WriteResourceGameModel((Model*)obj, (Stream*)st.p);
            break;
        case 0x65ea4ec:
            r = ((JobOwner*)this)->BuildJob((EA::ResourceMan::Resource*)obj, (EA::ResourceMan::Record*)src, false);
            break;
        case 0x2f4e681b:
            r = ((cGraphicsResourceFactory*)this)->WriteResourceArena((EA::ResourceMan::Resource*)obj, (EA::IO::IStream*)st.p);
            break;
        case 0x2f4e681c:
            r = ((cGraphicsResourceFactory*)this)->WriteResourceRaster((EA::ResourceMan::Resource*)obj, (EA::IO::IStream*)st.p);
            break;
        default:
            return false;
        }
        return r;
    }
    return false;
}

// The calls the game-model reader makes on its containers and factory, by their retail address.
template <class T>
struct ModelPtrVec {                                       // the header of spstl::sp_fixed_vector<T*, 4>
    T** mpBegin;
    T** mpEnd;
    T** mpCapacity;
    void FUN_007658f0(uint32_t n);                         // 0x007658f0 reserve
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T** data() const { return mpBegin; }
    T* operator[](uint32_t i) const { return mpBegin[i]; }
    void Append(T* const& value) { ((Vec4b*)this)->PushBack((const int*)&value); }
    void push_back(T* const& value) {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) (T*)(value);
        else
            ((S8*)this)->m4a0((int*)mpEnd, (int*)&value);
    }
};
template <class T>
static inline ModelPtrVec<T>& PtrVec(unsigned char* storage) { return *(ModelPtrVec<T>*)storage; }

struct ModelReaderCalls {
    bool FUN_007679f0(IStream* stream, SP::cMaterialInfo* info, uint32_t version);       // 0x007679f0
    bool FUN_00768650(IStream* stream, SP::cGameModelResource* model, uint32_t version); // 0x00768650
};
struct MeshCalls {
    void FUN_011f9670(uint32_t stream, rw::graphics::VertexBuffer* vb);                  // 0x011f9670 SetVertexBuffer
};
struct IndexBufferFormat { uint32_t mFormat, mDepth; };

struct MaterialInfoCount {                                 // the EA::RefCountTemplate base of SP::cMaterialInfo
    virtual void* Destroy(unsigned int flags);             // the deleting destructor
    volatile long mRefCount;
    void Release() {
        volatile long* const count = &mRefCount;
        MaterialInfoCount* const self = this;
        const long n = _InterlockedDecrement(count);
        if (n == 0) {
            _InterlockedExchange(count, 1);
            self->Destroy(1);
        }
    }
};
struct MaterialInfoRef {                                   // EA::AutoRefCount<SP::cMaterialInfo>, with the atomic release inline
    SP::cMaterialInfo* mpObject;
    MaterialInfoRef() : mpObject(0) {}
    ~MaterialInfoRef() { if (mpObject) ((MaterialInfoCount*)mpObject)->Release(); }
};

// spstl::sp_fixed_vector<uint32_t, 32>
struct MaterialIdVec : PreloadKeyVec {
    explicit MaterialIdVec(uint32_t n) : PreloadKeyVec((void*)n) {}
    uint32_t* data() { return (uint32_t*)m0; }
};

static inline unsigned char VertexStride(const rw::graphics::VertexBuffer* vb) { return vb->m_desc->m_stride; }
static inline uint32_t VertexCount(const rw::graphics::VertexBuffer* vb) { return vb->m_numVertices; }
static inline uint32_t IndexCount(const rw::graphics::IndexBuffer* ib) { return ib->m_numIndices; }

struct LockedVertices {                                    // rw::graphics::VertexBuffer::BatchIterator
    void* m_lockedBuffer;
    rw::graphics::VertexBuffer* m_vb;
};
// Lock the whole buffer; on success hands out the locked memory and the buffer it belongs to.
static inline bool LockVertices(rw::graphics::VertexBuffer* vb, LockedVertices& it)
{
    void* const p = (void*)((VertexBufferRaw*)vb)->FUN_011f3620(2, VertexStride(vb) * vb->m_base, VertexStride(vb) * VertexCount(vb));
    if (!p)
        return false;
    it.m_lockedBuffer = p;
    it.m_vb = vb;
    return true;
}

// @ 0x00769310  cGameModelReader::ReadResourceGameModel
bool cGraphicsResourceFactory::ReadResourceGameModel_Main(EA::IO::IStream* stream, EA::ResourceMan::Resource* resource, EA::ResourceMan::Key const& key, unsigned int version)
{
    SP::cGameModelResource* model = static_cast<SP::cGameModelResource*>(resource);
    uint32_t meshCount;
    if (!EA::IO::ReadBytes(stream, &meshCount, 4))
        return false;
    if (!EA::IO::ReadBytes(stream, &model->mBoundingBox, 0x18))
        return false;
    if (!EA::IO::ReadBytes(stream, &model->mBoundingRadius, 4))
        return false;

    // ---- index buffers ---------------------------------------------------
    uint32_t ibCount;
    if (!EA::IO::ReadBytes(stream, &ibCount, 4))
        return false;
    if (!EA::IO::HasRoom(stream, ibCount, 1))
        return false;
    PtrVec<rw::graphics::IndexBuffer>(model->mIndexBuffers).FUN_007658f0(ibCount);
    for (uint32_t i = 0; i < ibCount; ++i) {
        uint32_t primType, count, depth, bytes;
        if (!EA::IO::ReadBytes(stream, &primType, 4))
            return false;
        const int type = (int)primType;
        if (!EA::IO::ReadBytes(stream, &count, 4))
            return false;
        if (!EA::IO::ReadBytes(stream, &depth, 4))
            return false;
        if (!EA::IO::ReadBytes(stream, &bytes, 4))
            return false;
        if (depth != 16 && depth != 32)
            return false;
        if (bytes != (depth * count) / 8)
            return false;
        if (!EA::IO::HasRoom(stream, bytes, 1))
            return false;
        const IndexBufferFormat* const format = &((const IndexBufferFormat*)DAT_015d07a8)[depth / 16];
        rw::graphics::IndexBuffer* ib = (rw::graphics::IndexBuffer*)FUN_00762c60((int)format, 1, count, 8, type, (void*)&key);
        rw::graphics::IndexBuffer::Locked locked;
        if (!((IBuf*)ib)->Lock(2, &locked))
            return false;
        if (!EA::IO::ReadBytes(stream, locked.indices, bytes)) {
            ((IBuf*)ib)->Unlock((void**)&locked);
            DestroyIndexBufferEntry(ib);
            return false;
        }
        ((IBuf*)ib)->Unlock((void**)&locked);
        PtrVec<rw::graphics::IndexBuffer>(model->mIndexBuffers).Append(ib);
    }

    // ---- vertex descriptors ----------------------------------------------
    uint32_t vdCount;
    if (!EA::IO::ReadBytes(stream, &vdCount, 4))
        return false;
    if (!EA::IO::HasRoom(stream, vdCount, 1))
        return false;
    PtrVec<rw::graphics::VertexDescriptor>(model->mVertexDescriptors).FUN_007658f0(vdCount);
    for (uint32_t i = 0; i < vdCount; ++i) {
        uint32_t elementCount;
        if (!EA::IO::ReadBytes(stream, &elementCount, 4))
            return false;
        rw::graphics::VertexDescriptor* vd = (rw::graphics::VertexDescriptor*)VectorDescr(elementCount);
        vd->m_lockFlags |= 2;
        for (uint32_t j = 0; j < elementCount; ++j) {
            if (!EA::IO::ReadBytes(stream, &vd->m_elements[j], 0xc)) {
                FUN_011f3220((int)vd);
                FUN_00761130((D0_s7610*)vd);
                return false;
            }
        }
        FUN_011f3220((int)vd);
        PtrVec<rw::graphics::VertexDescriptor>(model->mVertexDescriptors).push_back(vd);
    }

    // ---- vertex buffers --------------------------------------------------
    uint32_t vbCount;
    if (!EA::IO::ReadBytes(stream, &vbCount, 4))
        return false;
    if (!EA::IO::HasRoom(stream, vbCount, 1))
        return false;
    PtrVec<rw::graphics::VertexBuffer>(model->mVertexBuffers).FUN_007658f0(vbCount);
    for (uint32_t i = 0; i < vbCount; ++i) {
        uint32_t index, vertexCount, bytes;
        if (!EA::IO::ReadBytes(stream, &index, 4))
            return false;
        if (!EA::IO::ReadBytes(stream, &vertexCount, 4))
            return false;
        if (!EA::IO::ReadBytes(stream, &bytes, 4))
            return false;
        if (index >= PtrVec<rw::graphics::VertexDescriptor>(model->mVertexDescriptors).size())
            return false;
        rw::graphics::VertexBuffer* vb = (rw::graphics::VertexBuffer*)FUN_00762b70((int)PtrVec<rw::graphics::VertexDescriptor>(model->mVertexDescriptors)[index], vertexCount, 0, (void*)&key);
        LockedVertices it;
        LockVertices(vb, it);
        const rw::graphics::VertexDescriptor* const desc = it.m_vb->m_desc;
        const uint32_t size = desc->m_stride * vertexCount;
        if (size != bytes || !EA::IO::ReadBytes(stream, it.m_lockedBuffer, bytes)) {
            vb->Unlock();
            DestroyVertexBufferEntry(vb);
            return false;
        }
        vb->Unlock();
        PtrVec<rw::graphics::VertexBuffer>(model->mVertexBuffers).Append(vb);
    }

    // ---- mesh list -------------------------------------------------------
    if (!EA::IO::HasRoom(stream, meshCount, 1))
        return false;
    PtrVec<rw::graphics::Mesh>(model->mMeshes).FUN_007658f0(meshCount);
    for (uint32_t i = 0; i < meshCount; ++i) {
        uint32_t ibIndex, vbIndex;
        if (!EA::IO::ReadBytes(stream, &ibIndex, 4))
            return false;
        if (!EA::IO::ReadBytes(stream, &vbIndex, 4))
            return false;
        if (ibIndex >= PtrVec<rw::graphics::IndexBuffer>(model->mIndexBuffers).size() || vbIndex >= PtrVec<rw::graphics::VertexBuffer>(model->mVertexBuffers).size())
            return false;
        rw::graphics::VertexBuffer* vb = PtrVec<rw::graphics::VertexBuffer>(model->mVertexBuffers)[vbIndex];
        rw::graphics::IndexBuffer* ib = PtrVec<rw::graphics::IndexBuffer>(model->mIndexBuffers)[ibIndex];
        rw::graphics::Mesh* mesh = (rw::graphics::Mesh*)CreateMesh(1);
        ((MeshCalls*)mesh)->FUN_011f9670(0, vb);
        mesh->SetIndexBuffer((rw::graphics::IndexBuffer_s011f8bc0*)ib);
        mesh->SetNumIndices(IndexCount(ib));
        PtrVec<rw::graphics::Mesh>(model->mMeshes).Append(mesh);
    }

    // ---- materials -------------------------------------------------------
    MaterialIdVec ids(meshCount);
    const uint32_t idBytes = meshCount * 4;
    if (!EA::IO::ReadBytes(stream, ids.data(), idBytes))
        return false;
    if (SP::MaterialManager()->ReadExternalReferences(stream, meshCount, ids.data(), 0, &key) < 0)
        return false;
    ((SP::ModelPtrVector*)model->mMaterials)->resize(meshCount);
    SP::MaterialManager()->GetMaterials(meshCount, ids.data(), PtrVec<SP::cMaterial>(model->mMaterials).data());

    uint32_t infoCount;
    if (!EA::IO::ReadBytes(stream, &infoCount, 4))
        return false;
    for (uint32_t i = 0; i < infoCount; ++i) {
        int hasInfo = 1;
        if (version >= 9 && !EA::IO::ReadInt32(stream, &hasInfo, 1, 0))
            return false;
        MaterialInfoRef info;
        if (hasInfo) {
            ((ThreadedRef*)&info)->Assign((BlobShadowThreadedObject*)new ("RenderAsset/GameModel_MatInfo", 0, 0, 0, 0) SP::cMaterialInfo());
            if (!((ModelReaderCalls*)this)->FUN_007679f0(stream, info.mpObject, version))
                return false;
        }
        ((RefVector*)&model->mMaterialInfo)->push_back((const Ref&)info);
    }

    // ---- bone ranges -----------------------------------------------------
    uint32_t rangeCount;
    if (!EA::IO::ReadBytes(stream, &rangeCount, 4))
        return false;
    if (!EA::IO::HasRoom(stream, 8, rangeCount))
        return false;
    // erase every range; retail's unused edx holds the end pointer here
    Fd018d0(&model->mBoneRanges, (int)model->mBoneRanges.mpEnd, (int*)model->mBoneRanges.mpBegin, (int*)model->mBoneRanges.mpEnd);
    ((HandleVec*)&model->mBoneRanges)->grow(rangeCount);
    for (uint32_t i = 0; i < rangeCount; ++i) {
        int start, boneCount;
        if (!EA::IO::ReadBytes(stream, &start, 4) || !EA::IO::ReadBytes(stream, &boneCount, 4))
            return false;
        int range[2] = { start, boneCount };
        ((Obj*)&model->mBoneRanges)->Widen(range);
    }
    if (!((ModelReaderCalls*)this)->FUN_00768650(stream, model, version))
        return false;

    // ---- kd-tree arena ---------------------------------------------------
    EA::ResourceMan::Key arenaKey;
    if (!EA::IO::ReadBytes(stream, &arenaKey, 0xc))
        return false;
    if (arenaKey.mType != 0xffffffff) {
        AutoRefCount<Resource> arenaResource;
        SP::ResourceManager()->GetResource(arenaKey, arenaResource.AsPPTypeParam(), 0, 0, 0, 0);
        void* arena = arenaResource ? arenaResource->AsInterface((EA::COM::InterfaceId)0x2f4e681b) : 0;
        if (!arena)
            return false;
        SetCachingType(2, arena);
        *(AutoRefCountI<IRefCounted>*)&model->mKDTreeSource = (IRefCounted*)arena;
    }
    model->mDynamicDraw.Reset();
    return true;
}

// @ 0x00769cb0
char __fastcall Func69cb0(void* self, int, int unused)
{
    (void)unused;
    char* s = (char*)self;
    void* obj = *(void**)(s + 0x10);
    int typeId = *(int*)(s + 0x2c);
    int resPtr = *(int*)(s + 0x14);
    int streamPtr = *(int*)(s + 0x28);
    int factoryPtr = *(int*)(s + 0xc);
    int v = ((int(__thiscall**)(void*, int))*(void***)obj)[4](obj, typeId);
    char c = ((M69310*)factoryPtr)->Meth(streamPtr, resPtr, v);
    if (c)
        *(char*)(s + 0x334) = 1;
    return c;
}


// @ 0x00769cf0
bool FactoryReaders::ReadResourceGameModel(void* stream, void* a2, void* a3)
{
    FactoryReadHelper* f = (FactoryReadHelper*)this;
    int version;
    if (((IStream*)stream)->Read(&version, 4) != 4)
        return 0;
    if ((uint32_t)(version - 8) > 1)
        return 0;
    ((cCellList*)a2)->Clear();
    if (!f->ReadTriplets((IStream*)stream, (int)a2, (int)a3, version))
        return 0;
    return ((cGraphicsResourceFactory*)this)->ReadResourceGameModel_Main((EA::IO::IStream*)stream, (EA::ResourceMan::Resource*)a2, *(const Key*)a3, version);
}

// @ 0x00769d80
bool cGraphicsResourceFactory::ReadResourceFromStream(EA::IO::IStream* stream, EA::ResourceMan::Resource* res, EA::ResourceMan::Key const& key, unsigned int kind)
{
    AutoRefCount<IStream> buffered;
    if (stream && stream->GetType() == 0x34722300) {
        buffered = (IStream*)new ("Graphics", 0, 0, 0, 0) EA::IO::StreamBuffer(0x2000, 0, (EA::IO::IStream_s0093_a9d0*)stream);
        stream = buffered;
    }
    switch (key.mType) {
    case 0x1c135da:
        return reinterpret_cast<FactoryReaders*>(this)->ReadMaterialList(stream, reinterpret_cast<char*>(res), const_cast<uint32_t*>(&key.mInstance));
    case 0xe6bce5:
        return reinterpret_cast<FactoryReaders*>(this)->ReadResourceGameModel(stream, res, const_cast<Key*>(&key));
    case 0x2cb4f2f:
        return ReadResourcePCAWeights(stream, res, key);
    case 0x2f4e681c:
        switch (kind) {
        case 0x2f4e681b:
        case 0x2f7d0007:
            return false;
        case 0x2f4e681c:
            return reinterpret_cast<PaintHolder*>(this)->ReadAndCreateRaster(stream, res, const_cast<Key*>(&key));
        case 0x2f7d0004:
            return reinterpret_cast<RasterFactory*>(this)->LoadAndCreateRaster(reinterpret_cast<cRasterFromGimexLoadState*>(stream), static_cast<int>(reinterpret_cast<size_t>(res)), 4, const_cast<Key*>(&key));
        }
        break;
    case 0x2f4e681b:
        return reinterpret_cast<FactoryArenaHelper*>(this)->BuildArena(reinterpret_cast<Stm7*>(stream), reinterpret_cast<Registry*>(res), reinterpret_cast<const V3u*>(&key));
    }
    return false;
}

struct AsyncConvertRequest {
    uint8_t   mReserved00[0x10];
    IConvCtx* p10;
    uint8_t   mReserved14[4];
    uint32_t  type18;
    bool TryLockChain(JobRef* out);           // 0x0076a4d0
    bool SetupJobChain(JobRef* out);          // 0x00769f20
    bool CreateRequestJob(JobRef* out);       // 0x0076a400
    bool CanConvert(JobRef* out);             // 0x0076a720
};

// The job functions of a request: each calls the request's own method of that step.
void __cdecl ConvertReadJobCallback(int job, void* request);     // 0x00765190
void __cdecl ConvertWaitJobCallback(int job, void* request);     // 0x00767330
void __cdecl ConvertFinishJobCallback(int job, void* request);   // 0x00769d70
// @ 0x00769f20
// Five steps in a chain: two of the request's own jobs, the factory's lock, the read, the finish, then the unlock.
__declspec(noinline) bool AsyncConvertRequest::SetupJobChain(JobRef* out)
{
    ((AsyncReqStateView*)this)->stateFC = 3;
    JobLockGuard lock(GetJobManager());
    JobRef j1, j2, j3, j4;
    if (!CreateJobInto(GetJobManager(), j1) || !CreateJobInto(GetJobManager(), j2) ||
        !CreateJobInto(GetJobManager(), j3) || !CreateJobInto(GetJobManager(), j4))
        return false;
    JobRef l1, l2;
    if (!(*(FactoryLocks**)((char*)this + 0xc))->TryLock(&l1, &l2))
        return false;

    j1.p->SetCallback((void*)ConvertWaitJobCallback, this);
    j1.p->mFlags = 4;
    j1.p->SetOwner(this);
    ((SP::cJob*)j1.p)->Resume();

    j2.p->SetCallback((void*)PreloadJobCallback, this);
    j2.p->mFlags = 0x80000000;
    j2.p->SetOwner(this);
    ((SP::cJob*)j2.p)->AddDependency((SP::cJob*)j1.p);
    ((SP::cJob*)j2.p)->Resume();

    ((SP::cJob*)l1.p)->AddDependency((SP::cJob*)j2.p);
    ((SP::cJob*)l1.p)->Resume();

    j3.p->SetCallback((void*)ConvertReadJobCallback, this);
    j3.p->mFlags = 4;
    j3.p->SetOwner(this);
    ((SP::cJob*)j3.p)->AddDependency((SP::cJob*)l1.p);
    ((SP::cJob*)j3.p)->Resume();

    j4.p->SetCallback((void*)ConvertFinishJobCallback, this);
    j4.p->mFlags = 1;
    j4.p->SetOwner(this);
    ((SP::cJob*)j4.p)->AddDependency((SP::cJob*)j3.p);
    ((SP::cJob*)j4.p)->Resume();

    ((SP::cJob*)l2.p)->AddDependency((SP::cJob*)j4.p);
    ((SP::cJob*)l2.p)->Resume();

    out->p = j4.Detach();
    return true;
}

// @ 0x0076a300
char __fastcall Func76a300(void* self, int, int unused)
{
    (void)unused;
    char* s = (char*)self;
    void* obj = *(void**)(s + 0x10);
    int typeId = *(int*)(s + 0x18);
    int resPtr = *(int*)(s + 0x14);
    int streamPtr = *(int*)(s + 0x28);
    int factoryPtr = *(int*)(s + 0xc);
    int v = ((int(__thiscall**)(void*, int))*(void***)obj)[4](obj, typeId);
    char c = ((M69d80*)factoryPtr)->Meth(streamPtr, resPtr, v);
    if (c)
        *(char*)(s + 0x334) = 1;
    return c;
}

// the stream object ReadResource receives: slot 4 names the resource, slots 6 and 7 hand back the
// stream the reader should consume
struct ResourceStreamSource {
    struct Id { int mInstance; int mType; int mGroup; };
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual const Id* GetId();                    // +0x10
    virtual void v14();
    virtual EA::IO::IStream* GetStream();         // +0x18
    virtual EA::IO::IStream* GetAlternateStream();// +0x1c
};

struct FactoryResourceReader {
    bool ReadResource(ResourceStreamSource* source, EA::ResourceMan::Resource* res, void* key, unsigned int kind);   // 0x0076a340
};

// @ 0x0076a340
bool FactoryResourceReader::ReadResource(ResourceStreamSource* source, EA::ResourceMan::Resource* res, void*, unsigned int kind)
{
    Key key = *(const Key*)source->GetId();
    key.mType = kind;
    res->mKey = key;
    if (kind == 0x2f4e681c && source->GetId()->mType == 0x2f4e681b) {
        FactoryRasterHelper* helper = (FactoryRasterHelper*)this;
        return helper->ReadResourceRasterFromArena((void*)source->GetAlternateStream(), res, (void*)source->GetId());
    }
    return ((cGraphicsResourceFactory*)this)->ReadResourceFromStream(source->GetStream(), res, key, source->GetId()->mType);
}

// @ 0x0076a400
__declspec(noinline) bool AsyncConvertRequest::CreateRequestJob(JobRef* out)
{
    JobRef job;
    if (!CreateJobInto(GetJobManager(), job))
        return false;
    job.p->SetCallback((void*)FUN_0076a3f0, this);
    job.p->mFlags = 1;
    job.p->SetOwner(this);
    ((SP::cJob*)job.p)->Resume();
    out->p = job.Detach();
    return true;
}

// @ 0x0076a4d0
__declspec(noinline) bool AsyncConvertRequest::TryLockChain(JobRef* out)
{
    JobLockGuard lock(GetJobManager());
    JobRef j1, j2;
    if (!CreateJobInto(GetJobManager(), j1) || !CreateJobInto(GetJobManager(), j2))
        return false;
    JobRef a, b;
    if (!(*(FactoryLocks**)((char*)this + 0xc))->TryLock(&a, &b))
        return false;

    ((SP::cJob*)a.p)->Resume();

    j1.p->SetCallback((void*)ConvertReadJobCallback, this);
    j1.p->mFlags = 4;
    j1.p->SetOwner(this);
    ((SP::cJob*)j1.p)->AddDependency((SP::cJob*)a.p);
    ((SP::cJob*)j1.p)->Resume();

    j2.p->SetCallback((void*)FUN_0076a3f0, this);
    j2.p->mFlags = 1;
    j2.p->SetOwner(this);
    ((SP::cJob*)j2.p)->AddDependency((SP::cJob*)j1.p);
    ((SP::cJob*)j2.p)->Resume();

    ((SP::cJob*)b.p)->AddDependency((SP::cJob*)j2.p);
    ((SP::cJob*)b.p)->Resume();

    out->p = j2.Detach();
    return true;
}

extern "C" void FUN_00765180();                                  // 0x00765180
// @ 0x0076a720
bool AsyncConvertRequest::CanConvert(JobRef* out)
{
    JobLockGuard lock(GetJobManager());
    JobRef job;
    bool ok;
    switch (type18) {
    case 0x2f4e681b:
        ok = ((AsyncReqArena*)this)->Start(&job);
        break;
    case 0xe6bce5:
        ok = SetupJobChain(&job);
        break;
    case 0x1c135da:
        ok = TryLockChain(&job);
        break;
    case 0x2f4e681c:
        switch (p10->Info()->f4) {
        case 0x2f4e681c:
            ok = ((AsyncReqRasterChain*)this)->Start(&job);
            break;
        case 0x2f4e681b:
            ok = ((AsyncReqRasterArena*)this)->Start(&job);
            break;
        case 0x2f7d0004:
        case 0x2f7d0007:
            ok = ((AsyncReqRaster*)this)->Start(&job);
            break;
        default:
            ok = false;
            break;
        }
        break;
    default:
        ok = CreateRequestJob(&job);
        break;
    }
    if (!ok)
        return false;
    JobRef j2;
    {
        JobMgrView* m = GetJobManager();
        j2.Reset();
        if (!m->CreateJob(&j2))
            return false;
    }
    j2.p->SetCallback((void*)FUN_00765180, this);
    j2.p->SetOwner(this);
    ((SP::cJob*)j2.p)->AddWeakDependency((SP::cJob*)job.p);
    out->p = j2.Detach();
    return true;
}

// @ 0x0076a940
extern "C" bool __cdecl CreateConvertedResourceAsync(void* out, void* a, void* b, IConvCtx* c, void* d) throw(...)
{
    AsyncManager_6af150* const manager = (AsyncManager_6af150*)GetAsyncMgrRaw();
    if (!manager)
        return false;

    AutoRefCount<IRef> resource;
    if (!((SP::cGraphicsResourceFactory*)a)->AllocateResource((EA::ResourceMan::Resource**)&resource.mpObject, (uint32_t)d, c->Info()->f4))
        return false;

    AutoRefCount<AsyncRequestInit> request(new ("Graphics", 0, 0, 0, 0) AsyncRequestInit((IRefB*)resource.mpObject, (IObjRef*)a, (int*)b, (IObjRef*)c, (int)d));
    c->Begin();

    JobLockGuard lock(GetJobManager());
    JobRef job;
    if (!((AsyncConvertRequest*)request.mpObject)->CanConvert(&job)) {
        c->End();
        return false;
    }

    const JobRef pending(job);
    AutoRefCount<IRef> result;
    const char allocated = manager->AllocateRequest((AsyncKey*)b, (void**)&result.mpObject, (const AsyncJobRef_6ae510&)pending);
    ((SP::cJob*)job.p)->Resume();
    if (!allocated)
        return false;

    *(IRef**)out = result.mpObject;
    result.mpObject = 0;
    return true;
}

// @ 0x0076ac30
bool __fastcall CreateResourceAsync(void* self, int, void* out, void* unused2, int* recordPtr, void* p5, void* p6, int typeId)
{
    AsyncResHolder local;
    AsyncResRequest* req = (AsyncResRequest*)recordPtr;
    if (typeId == 0)
        typeId = req->GetTypeID();
    if (!CreateConvertedResourceAsync(&local.mpObject, self, (void*)typeId, (IConvCtx*)recordPtr, p6))
        return false;
    *(RefIface**)out = local.Detach();
    (void)p5;
    (void)unused2;
    return true;
}

// globals this file uses, with the values the game starts with
extern "C" char g_140dfe0[32] = { 27, 104, 78, 47, 28, 104, 78, 47, -48, -108, 97, 4, -20, -92, 94, 6, 4, 0, 125, 47, -27, -68, -26, 0, -38, 53, -63, 1, 47, 79, -53, 2 };  // 0x0140dfe0

// @ 0x01212d70 __unwindfunclet$?Load820@AsyncLoader@@QAE_NH@Z$0
// (the unwind funclet the compiler emits for the function at 0x00764820)

// @ 0x01212e30 __unwindfunclet$??0GraphicsResourceFactoryCtor@@QAE@XZ$0
// (the unwind funclet the compiler emits for the function at 0x007654f0)

// @ 0x012130b0 __unwindfunclet$??0AsyncRequestInit@@QAE@PAUIRefB@@PAUIObjRef@@PAH1H@Z$0
// (the unwind funclet the compiler emits for the function at 0x00768370)

// @ 0x01213000 __unwindfunclet$?BuildJob@JobOwner@@QAE_NPAUIRef@@PAUAsyncJobRecord@@_N@Z$0
// (the unwind funclet the compiler emits for the function at 0x00767590)

// @ 0x01213280 __unwindfunclet$?ReadResourceFromStream@cGraphicsResourceFactory@SP@@QAE_NPAVIStream@IO@EA@@PAVResource@ResourceMan@5@ABVKey@75@I@Z$0
// (the unwind funclet the compiler emits for the function at 0x00769d80)

// @ 0x01213340 __unwindfunclet$_CreateConvertedResourceAsync$0
// (the unwind funclet the compiler emits for the function at 0x0076a940)

// VC9 emits the three cleanup blocks in this order at the end of the unwind section.
// @ 0x007664e0
bool __stdcall PNGWriteCallback(PngArg* arg)
{
    PngArg2* a = arg->p08;
    PngInner* inner = a->inner;
    int width = inner->c1c;
    void* height = inner->c20;
    PngImageHeader header;
    memset(&header, 0, sizeof(header));
    header.mWidth = width;
    header.mHeight = height;
    header.mBitsPerPixel = 0x20;
    header.mAlphaBits = (a->flag18 != 0) ? 8 : 0;
    if (inner->c34 != 0) {
        EmptyPngStr s;
        StrSprintf((BasicString8*)&s, "0x%08x:0x%08x", inner->c2c, inner->c30);
        sprintf(header.mComment, s.mpBegin);
    }
    ScopedPngStream stream;
    stream.AttachB((void*)a->obj10->v6());
    if (stream.OpenByIdB(4, 1)) {
        bool wrote = stream.ReadB((int)&header, (int)inner->c28, header.mWidth * 4);
        stream.CloseB();
        a->obj10->v9();
        MsgSrv* server = (MsgSrv*)SP::MessageServer();
        if (server && a->p14)
            server->s6(a->p14, 0, 0, 0);
        return wrote;
    }
    return false;
}

inline SP::cShaderDataPCATexture::cFrameData::cFrameData() {}
inline SP::cShaderDataPCATexture::cShaderDataPCATexture() {}

// SP::cPCATextureResource
struct PcaTextureResource : EditorResBase {
    SP::cShaderDataPCATexture mShaderData;   // +0x18
    PcaTextureResource() throw() {}   // empty frame constructors need no placement delete guard
};
// Every AutoRefCount<T>::operator=(T*) shares this address. noalias: the call does not keep the reference's address, so
// what it holds stays in a register.
namespace EA { namespace UTFWinControls { class IWinText; } }
template <> __declspec(noalias) EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* object);   // 0x00b5f950

// The reference AllocateResource fills: most of the new resources are assigned out of line.
struct NewResourceRef : AutoRefCount<EA::ResourceMan::Resource> {
    void Set(void* resource) { *(AutoRefCount<EA::UTFWinControls::IWinText>*)this = (EA::UTFWinControls::IWinText*)resource; }
    void SetInline(EA::ResourceMan::Resource* resource) { AutoRefCount<EA::ResourceMan::Resource>::operator=(resource); }
};

// The two resources whose constructors retail guards as calls that may throw, at their full sizes. EditorResStub is
// EditorRes above, whose constructor this file defines, so the compiler would drop that guard.
struct GameModelResStub {
    uint8_t mData[0x140];
    GameModelResStub();   // 0x007004d0
};
struct EditorResStub {
    uint8_t mData[0x2c];
    EditorResStub();      // 0x00763100
};

// @ 0x007666a0
bool SP::cGraphicsResourceFactory::AllocateResource(EA::ResourceMan::Resource** out, unsigned int type, unsigned int recordType)
{
    NewResourceRef resource;
    switch (type) {
    case 0x2f4e681c:
        if (recordType == 0x2f4e681b)
            resource.Set(new ("RenderAsset", 0, 0, 0, 0) RasterFromArenaRes(0));
        else
            resource.Set(new ("RenderAsset", 0, 0, 0, 0) RasterResourceImpl());
        break;
    case 0x2f4e681b:
        resource.SetInline((EA::ResourceMan::Resource*)new ("RenderAsset", 0, 0, 0, 0) ArenaResourceImpl());
        break;
    case 0xe6bce5:
        resource.Set(new ("RenderAsset", 0, 0, 0, 0) GameModelResStub());
        SetCachingType(4, resource.mpObject);
        break;
    case 0x1c135da:
        resource.Set(new ("RenderAsset", 0, 0, 0, 0) EditorResStub());
        SetCachingType(4, resource.mpObject);
        break;
    case 0x2cb4f2f:
        resource.SetInline((EA::ResourceMan::Resource*)new ("RenderAsset", 0, 0, 0, 0) PcaTextureResource());
        break;
    default:
        return false;
    }
    if (resource) {
        *out = resource;
        (*out)->AddRef();
        return true;
    }
    return false;
}

// @ 0x00766b30
bool GraphicsResourceAsyncRequest::PreloadJob(SP::cJob& job)
{
    ((EastlVector<RefPtr<SP::cTextureInstance> >*)&mPreloadedResources)->reserve(mPreloadKeys.size());
    uint32_t next;
    while ((next = mPreloadedResources.size()) < mPreloadKeys.size()) {
        if (mNextPreload) {
            AutoRefCount<Resource> resource;
            mNextPreload->WaitForResource(&resource.mpObject);
            mNextPreload = 0;
            mPreloadedResources.push_back(resource);
            if (resource)
                FUN_006ac0a0(2, resource.mpObject);
        } else {
            const Key& key = mPreloadKeys[next];
            AutoRefCount<EA::ResourceMan::IAsyncRequest> request;
            AutoRefCount<Resource> resource;
            if (!SP::ResourceManager()->GetResourceAsync(key, request.AsPPTypeParam(), resource.AsPPTypeParam(), 0, 0, 0, 0, 0)) {
                request = 0;
                resource = 0;
            }
            mNextPreload = AsAsyncResourceRequest(request);
            if (!resource && mNextPreload) {
                // Not loaded yet: come back when its own job is done.
                job.AddWeakDependency(mNextPreload->GetJob());
                return job.Continuation(&PreloadJobCallback, this);
            }
            mPreloadedResources.push_back(resource);
            if (resource)
                FUN_006ac0a0(2, resource.mpObject);
        }
    }
    return true;
}

// @ 0x01212f30 __unwindfunclet$?PNGWriteCallback@@YG_NPAUPngArg@@@Z$0
// PNGWriteCallback, AllocateResource and PreloadJob share this 162-byte group.
