// src/game/SPEngine/SPGraphicsResourceFactory.cpp
// Object file: SPEngine/SPGraphicsResourceFactory.obj.

#include "game/types.h"
#include <intrin.h>
#include <malloc.h>
#include <new>
#include <string.h>
#include <xmmintrin.h>

#include "EA/AutoRefCount.h"
#include "EA/COM/IUnknown32.h"
#include "EA/IO/IStream.h"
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
#include "SP/cArenaResource.h"
#include "SP/cAsyncResourceRequest.h"
#include "SP/cEditorResource.h"
#include "SP/cGameModelResource.h"
#include "SP/cGraphicsResource.h"
#include "SP/cGraphicsResourceFactory.h"
#include "SP/cIGraphicsSystem.h"
#include "SP/cIJobManager.h"
#include "SP/cIMaterialManager.h"
#include "SP/cIRwResource.h"
#include "SP/cJob.h"
#include "SP/cJobLock.h"
#include "SP/MeshDataFunctions.h"
#include "SP/EditorUtils/EditorExportUtilities.h"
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
#include "rw/graphics/Raster.h"
#include "rw/graphics/VertexBuffer.h"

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
using SP::cResourceBase;
using rw::ResourceDescriptor;
using rw::TargetResource;
using rw::core::arena::Arena;
using rw::core::arena::ArenaExportedObject;
using rw::core::arena::ArenaIterator;
using rw::graphics::EmbeddedState;
using rw::graphics::Raster;

// ============================================================================
// External retail globals & functions
// ============================================================================

extern "C" void FUN_00765180();
extern "C" void FUN_00765190();
extern "C" void FUN_007646f0();
extern "C" void FUN_00767320();
extern "C" void FUN_00767330();
extern "C" void FUN_00767340();
extern "C" void FUN_00769d70();
extern "C" void FUN_0076a3f0();
extern "C" void FUN_00762f10();
extern "C" void FUN_007632f0();
extern "C" void FUN_00763cb0();
extern "C" void FUN_00763df0();
extern "C" char g_140dfe0[];
extern "C" const float g_14853e0;

extern float g_one_01485720;                // 0x01485720
extern unsigned char g_flags1630180;        // 0x01630180
extern void* g_sAppProperties;              // 0x015fd918
extern void* g_arena16303f0;                // 0x016303f0
extern void* g_arena16303f4;                // 0x016303f4
extern int g_word160077c;                   // 0x0160077c
extern const char kZeroPadding[0x20] = {};   // 0x0140e00c
extern void* g_dev16f89d0;                  // 0x016f89d0
extern void* g_texStageRaster0;             // 0x016303f8
extern void* g_texStageRaster1;             // 0x016303fc
extern uint32_t g_texStageCreate[3];        // 0x016304d4
extern uint32_t g_texStageRasterType[3];    // 0x016304c8
extern char kRasterRecordTypes[];           // 0x0140e000
extern const char g_allocFile[];            // 0x13ebb38
extern char g_allocFile_s0076_5f80[];
extern char g_file[];
extern unsigned char DAT_015d07a8[];        // 0x15d07a8

extern "C" {
void __cdecl EA_Delete(void* p);                                                  // 0x00f47380
void __cdecl operator_delete_(void* p);                                           // 0x00f47380
void* __cdecl EA_New(uint32_t size, const char* file, int a, int b, const char* g, int line); // 0x00f473a0
void* __cdecl EA_New_s0076_2d70(uint32_t size, const char* file, int a, int b, int c, int d); // 0x00f473a0
void* __cdecl FUN_00f473d0(uint32_t size, int align, int a, const char* name, int b, int c, const char* file, int line);
bool __cdecl FUN_00692740(IStream* stream, void* dst, int n);                        // 0x00692740
bool __cdecl FUN_00763340(IStream* s, int* p, int io);                       // 0x00763340
void* __cdecl FUN_0067dd60();                                                  // 0x0067dd60
void* __cdecl FUN_0067de80();                                                  // 0x0067de80
void* __cdecl FUN_0067dd70();                                                  // 0x0067dd70
void* __cdecl FUN_0067dcd0();                                                       // 0x0067dcd0
void* __cdecl FUN_0067de70();                                                   // 0x0067de70
void* __cdecl MessageServer();
void* __cdecl CreateRasterFn(int w, int h, int a, int b, int c);                  // 0x00761420
void* __cdecl SP_CreateRaster(int, int, int, int, int);                           // 0x00761420
void __cdecl FUN_006ad070(int id, void* cb);                        // 0x006ad070
void* __cdecl FUN_006adfe0(int id, void* cb);                          // 0x006adfe0
void* __cdecl FUN_011e22c0(int t);                                         // 0x011e22c0
void* __fastcall F_68c140(const void* key8);                                      // 0x0068c140
void __fastcall F_68c1b0(const void* key8, unsigned __int64 val);                 // 0x0068c1b0
// Stream members: this in ecx (the callee-cleans stack arguments make __fastcall with an unused edx the same call)
void __fastcall F_87cde0(void* stream);                                          // Stream_CtorA 0x0087cde0
bool __fastcall F_87ce00(void* stream, int, const char* name);                   // AttachA 0x0087ce00 (ret 4)
bool __fastcall F_87d0b0(void* stream, int, int id, int* out);                   // OpenByIdA 0x0087d0b0 (ret 8)
void* __fastcall F_87ced0(void* stream, int, int flags);                         // CallA 0x0087ced0 (ret 4)
bool __fastcall F_87cf00(void* stream, int, void* rec, void* dst, int size);     // ReadA 0x0087cf00 (ret 0xc)
void __fastcall F_87cef0(void* stream, int, void* rec);                          // gfree 0x0087cef0 (ret 4)
bool __fastcall F_87ce90(void* stream);                                          // CloseA 0x0087ce90
void __fastcall F_87d070(void* stream);                                          // DestroyA 0x0087d070
void* __cdecl F_11e2fe0(void* scope);
bool __cdecl F_11e3350(void* stream, void* out, int flags);
bool __cdecl F_11e34d0(void* scope);
bool __cdecl F_11e3c50(void* scope, void* cb);
bool __cdecl F_11e3940(void* scope);
void __cdecl F_11e2690(void* scope);
void* __cdecl F_11e0744(void* dst, void* src, int n);
int __cdecl FUN_011f06c0(void* a, void* b);
void __cdecl FUN_004554f0(void* b, void* e, void* n);                              // 0x004554f0
void* __cdecl memcpy_t(void* dst, const void* src, uint32_t n);
void __cdecl sub_6c20b0(void* p);
void __cdecl sub_6c2060(void* p, int a, int b);
void __cdecl sub_6c20e0(void* p);
void __cdecl sub_6ac040(int a, void* b);
void __cdecl sub_6ac0a0(int a, void* b);
void __cdecl sub_11eff60(void* p);
void __cdecl cLocalLightInfo_dtor(void* alloc, void* obj);
// 0xa0-byte element helpers of the VBig vector (cdecl; the element copy constructor takes this in ecx)
char* __cdecl FUN_00764720(char** out, char* first, char* last, char* dest);   // uninitialized copy [first,last) -> dest, *out = end
char* __cdecl FUN_00763f90(char* first, char* last, char* destEnd);            // copy backward
void __cdecl FUN_007651d0(char* first, char* last, const void* value);        // construct [first,last) from *value
void __cdecl FUN_00765200(char* dest, uint32_t n, const void* value);         // construct n copies of *value at dest
char* __cdecl FUN_00763f10(char* first, char* last, char* dest);              // uninitialized copy, returns dest end
void __cdecl FUN_005965b0(void* out);
void __cdecl FUN_00764ff0(void* a, void* b, void* c, void* d);
void __cdecl FUN_00757fb0(void* a, void* b, void* c);
void __cdecl FUN_007664b0(void* a, void* b, void* c);
void* __cdecl FUN_00765230(void* a, void* b, void* c, void* d);
void* __cdecl FUN_00757ee0(void* a, void* b, void* c);
void* __cdecl FUN_00757f70(void* a, void* b, void* c);
void __cdecl FUN_00763f50(void* a, void* b, void* c);
void __cdecl FUN_0068f9b0(void* p);
bool __cdecl FUN_0071f8f0(void* stream, void* out);
void __cdecl Reserve765a10(void* vec, uint32_t n);
void __cdecl VPtrPush(void* vec, const void* v);
int __cdecl FUN_00778050(int v);
int* __cdecl FUN_007633a0(void* out, void* in);
void* __cdecl FUN_007640c0(void* p);
void __cdecl FUN_0041f2d0(void* p);
void* __fastcall FUN_0093b530(void* self, int, int a, int b, void* c);   // StreamBuffer ctor 0x0093b530 (this in ecx, ret 0xc)
void* __cdecl FUN_0068f4d0();                                                        // 0x0068f4d0
char __cdecl FUN_00769d80v(void* a, void* b, void* c, void* d);
char __cdecl FUN_007655f0b(void* a, void* b, void* c);
bool __fastcall ArmDecodeB(void* self, int, int);
char __cdecl FUN_0076a940v(void* a, void* b, void* c, void* d, void* e);
void* __cdecl FUN_00928a30(void* a, void* b, int c, int d, int e, int f, int g, int h);
void* __cdecl FUN_011f51d0(void* p, ...);
void* __cdecl FUN_011f36d0(void* p, int a, int b, int c);
void* __cdecl FUN_011f5010(void* p, int a, int b, int c, int d, int e);
void __fastcall FUN_007658f0(void* vec, int, uint32_t n);
void* __fastcall FUN_011f4f20(void* vb, int, uint32_t mode, uint32_t* out);
void* __fastcall FUN_011f4fd0(void* vb, int, uint32_t* out);
void __fastcall FUN_00700640(void* vec, int, void** elem);
void* __cdecl FUN_00761650(uint32_t n);
void __fastcall FUN_011f3220(void* vb, int);
void __cdecl FUN_00761130(void* vb);
void __fastcall FUN_006ec4a0(void* vec, int, void** end, void** elem);
void* __fastcall FUN_011f3620(void* vb, int, uint32_t flags, uint32_t a, uint32_t b);
void __fastcall FUN_011f36a0(void* vb, int);
void* __cdecl FUN_00761840(uint32_t n);
void __fastcall FUN_011f9670(void* m, int, uint32_t a, void* b);
void __fastcall FUN_011f96e0(void* m, int, void* a);
void __fastcall FUN_011f96b0(void* m, int, uint32_t a);
void __fastcall FUN_00768240(void* vec, int, uint32_t n);
void __fastcall FUN_00758ee0(void* vec, int, uint32_t n);
void __fastcall FUN_00765980(void* vec, int, uint32_t n);
void __fastcall FUN_00d018d0(void* vec, int, void* b, void* e);
void __fastcall FUN_005402c0(void* vec, int, void** pair);
char __fastcall FUN_00768650(void* self, int, void* stream, void* obj, uint32_t p4);
void __fastcall FUN_004535d0(void* slot, int, void* o);
void __fastcall FUN_0041d8b0(void* slot, int, void* o);
void __fastcall FUN_0041ef20(void* vec, int, cThreadedRefObj** o);
void* __fastcall FUN_0077d1d0(void* p, int);
char __fastcall FUN_007679f0(void* self, int, void* stream, void* info, uint32_t p4);
}

void __fastcall FUN_011f3580(void* p);
void __fastcall FUN_011f4e90(void* p);
void* __fastcall FUN_0040d010(void* self);
void __fastcall FUN_00767700(void* self, int, int count, void* value);
void __fastcall FUN_00576650(void* self, int, int img);
void __fastcall RefVecPush2(void* self, int, void** p);
void __fastcall RemoveRC2(void* self, int, void* p);
void __fastcall FUN_007642c0(void* self);
void __cdecl UnionDestroy(void* p, int type);
void* __stdcall MakeObj762f30(const int* src);
bool __stdcall CreateByType(void** out, uint32_t type, int sub);
bool __cdecl FUN_6ae2f0(char* a, void* b);
void* __cdecl ZoneObject_new(int size, const char* name, int a, int b, int c, int d);
void* __cdecl TaggedNew(uint32_t size, const char* name, int a, int b, int c, int d);
void __cdecl FreePtrs4(void* p);
void __cdecl AllocFromDesc(void* dst, const void* desc, int n);
void __cdecl EAString_sprintf(void* s, const char* fmt, ...);                    // 0x00472fe0
void __cdecl MsvcrSprintf(char* dst, const char* fmt, ...);
bool __cdecl SetCachingType(int type, void* obj);
bool __cdecl WriteUint32(void* s, const uint32_t* p, uint32_t n, int endian);
uint32_t __cdecl FUN_778050(uint32_t t);
void __cdecl Job7651a0(void*);
void __cdecl Job7651b0(void*);
void __cdecl Job7651c0(void*);
void __cdecl FUN_764700(void*);
void __cdecl FUN_764710(void*);
char __fastcall StartReqA(void* self, int, void** out);
char __fastcall StartReqB(void* self, int, void** out);
char __fastcall StartReqC(void* self, int, void** out);
char __fastcall CreateByType(void* self, int, void** out, void* p5, uint32_t type);
bool __fastcall SetupJobChain(void* self, int, int unused);
bool __fastcall CreateRequestJob(void* self, int, void* out);
bool __fastcall TryLockChain(void* self, int, int unused);

// ============================================================================
// Clean helper structs & views (no local copies, no address names, no pad/unk)
// ============================================================================

namespace SP {
struct Alloc16c8b44 {
    void Free(void* p);
    void* allocate(uint32_t size, uint32_t align, int c, int d, int e, int f, int g, int h); // 0x00928a30 (ret 0x20)
};
}
extern SP::Alloc16c8b44* g_alloc;

struct JobRefCounted {
    void* vtbl;
    volatile int mRef;
    int AddRef();
    int Release();
};

struct RefVec {
    void* b; void* e; void* c;
    RefVec() { b = 0; e = 0; c = 0; }
    ~RefVec() { destroy(); }
    void destroy();
};

struct IObj { virtual void s0(); virtual void s1(); virtual void s2(int); };
struct Color3 { int r, g, b; };
struct KeyDef { int a, b; int key; };
extern Color3 g_colors[];

struct HandleMap {
    int mField0; int mField4; int mField8; int mFieldC;
    void* Insert(void* out, const void* key);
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
    int findInsert(unsigned int* key);                                          // 0x00762b00
};
extern HashTableView g_1538ff0;
extern HashTableView g_1539010;
extern "C" ResourceDescriptor __cdecl FUN_011f51d0_rd(int a, ...);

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
    RefVec mRefs;
    EditorRes();
    virtual ~EditorRes();
    static void operator delete(void* p) throw() { EA_Delete(p); }
};
EditorRes::~EditorRes() {}

struct EhItem { void* p; int x; ~EhItem(); };
struct EhArr4 { EhItem v[4]; };
struct EhHolder { uint8_t mHead[0x44]; EhArr4 a; EhArr4 b; ~EhHolder(); };
struct GimexRecord { uint8_t mHead[0x10]; int mWidth; int mHeight; int mBpp; };
struct StreamObj { uint8_t mStorage[0x20]; };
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
    unsigned char WriteToStream(const void* addr, unsigned n);
};

struct EmbeddedStateView {
    uint8_t mHead[0x10];
    uint32_t dirtyBits;
    unsigned int GetTextureStageState(int stage);                               // 0x011ee870
    void SetRaster(int stage, void* raster);                                    // 0x011ee6b0
};
struct RasterThing {
    void AddUniqueState(unsigned state);                                        // 0x00763c60
};
uint32_t __cdecl EmbeddedStateFixup(EmbeddedStateView* hard, RasterThing* raster); // 0x011ed690
struct ManagedRaster { void* value; uint8_t flags; };

struct BaseResDesc {
    uint32_t size, align;
    BaseResDesc();                                                              // 0x006c0fa0
    ~BaseResDesc();                                                             // 0x00c2e4e0
};
struct BaseResDescArray { BaseResDesc d[4]; };
struct ResDesc : BaseResDescArray { ResDesc() { d[0].size = 0; d[0].align = 1; } };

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

struct RasterObj { uint8_t mHead[0x12]; uint8_t face; void SetMipLevelData(void* data, uint32_t level); };
struct RasterLoadStateView {
    uint32_t mVersion;
    int w, h, nml, tp, fm;
    uint8_t isCube; uint8_t mAlign[3];
    uint32_t numFaces;
    uint32_t mLevelStorage[0x58 / 4];
    void** pix;
};
struct OutRec { uint8_t mHead[0x18]; void* raster; };

struct Cell { void* GetChildID(uint32_t* count); };
struct ChildPos { uint8_t mHead[8]; T3 v; };
struct BoneRangeRec { char a[0x38]; char b[0x38]; uint32_t f70; ChildPos* p74; Cell* p78; };
struct RecSrc { uint8_t mHead[0x108]; char* begin; char* end; };

struct Matrix3 { float m[9]; Matrix3& Assign(const Matrix3& o); };
struct V3g { float x, y, z; };
extern V3g g_v3_01630408;
extern Matrix3 g_mat_01630560;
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
    b->m.Assign(g_mat_01630560);
}

struct Slot9 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
};
struct cSPMemPool { void* LockedAlloc(uint32_t size, int a, int b, int c, int d, int e); };  // 0x009289f0 (ret 0x14)
extern cSPMemPool* g_pSPMemPool;                                                            // 0x016c8b44
extern "C" const char kEditorAllocName[];                                                   // 0x013eb430
extern "C" char g_13ef094[];                                                                // vtable 0x013ef094

struct Rc { virtual void Del(int); long rc; };
struct SharedBuf {
    void* vptr0; Rc rcb; void* mReserved0c; void* data; int mReserved14;
    SharedBuf(void* a, void* b, uint8_t c);
    static void* operator new(size_t n, const char* name, int a, int b, int c, int d) { return ZoneObject_new((int)n, name, a, b, c, d); }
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
    static void* operator new(size_t n, const char* name, int a, int b, int c, int d) { return TaggedNew((uint32_t)n, name, a, b, c, d); }
    static void operator delete(void*, const char*, int, int, int, int) {}
    static void operator delete(void*) {}
};
struct AsyncMgr { void RequestComplete(void* req, void* arg); };
AsyncMgr* __cdecl GetAsyncMgr();

struct RasterCtx { char Create(void* a, void* b, void* c); };
struct Ctx63620 { char Load(void* a, void* b, void* c); };
struct Ctx63770 { char Fill(void* a, void* b, void* c); };
struct CtxArena { char ReadArena(void* a, void* b, void* c); };
struct CtxRaster { char CreateRaster(void* a, void* b, void* c); };

struct AsyncLoader {
    uint8_t mHead[0xc];
    union {
        void* pC;
        RasterCtx* pRasterCtx;
        Ctx63620* p63620;
        Ctx63770* p63770;
        CtxArena* pArena;
        CtxRaster* pRaster;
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
    if (((Ctx63770*)pC)->Fill(p2c, p28, p14)) b334 = 1;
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
int __cdecl ArenaStart(void* arena, ArenaIterView* it, void* owner, int* flag);
unsigned int __cdecl FixupNext(ArenaIterView*);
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
struct AllocDescElem {
    uint32_t a, b;
    AllocDescElem();                                                            // 0x006c0fa0
    ~AllocDescElem();                                                           // 0x00c2e4e0
};
struct Res16 { void* m[4]; Res16() { for (int i = 0; i < 4; i++) m[i] = 0; } };
struct ResDesc2 { AllocDescElem d[4]; ResDesc2() { d[0].a = 0; d[0].b = 1; } };
__declspec(noinline) AllocDescElem::AllocDescElem() { a = 0; b = 1; }
__declspec(noinline) AllocDescElem::~AllocDescElem() {}
struct ExpObj { uint32_t type; void* obj; Res16 res; ResDesc2 rd; ExpObj() : type(0), obj(0) {} };
struct ArenaExpView {
    int GetNumExportedObjects();                                                // 0x011e23a0
    void GetExportedObjectByIndex(int idx, ExpObj* out);                        // 0x011e28e0
};

struct RefObj2 { virtual void s0(); virtual void s1(); virtual void s2(); };
struct DualRefPair {
    RefObj2* a;
    RefObj2* b;
    DualRefPair() { a = 0; b = 0; }
    ~DualRefPair();
    RefObj2** ResetB() { if (b) { RefObj2* t = b; b = 0; t->s1(); } return &b; }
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
bool __cdecl WriteMesh(void* s, MeshRecView* m);
int __cdecl FindEltIndex(MeshRecView* m, int a, int b, int c, int d);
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
    __forceinline long Increment() { return _InterlockedExchangeAdd(&v, 1) + 1; }
    __forceinline long Decrement() { return _InterlockedExchangeAdd(&v, -1) - 1; }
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
struct MeshVec { uint8_t mHead[8]; MeshChunk** begin; MeshChunk** end; };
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
    int AddRef();                                                               // 0x0068f950
    int Release();                                                              // 0x00690120
    void Queue();                                                               // 0x006909b0
    void SetOwner(void* o);                                                     // 0x0068f9b0
    void AddDependency(JobView* other);                                         // 0x00691380
    void AddWeakDependency(JobView* other);                                     // 0x006913c0
};
struct JobRef {
    JobView* p;
    JobRef() : p(0) {}
    ~JobRef() { if (p) p->Release(); }
    void Reset() { if (p) { JobView* t = p; p = 0; t->Release(); } }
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
struct DomNode { JobView* Type(); };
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
    Rec7c(const Rec7c& o);                                                     // 0x00422fd0
    void Assign(const Rec7c& o);                                               // 0x00422fd0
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
void* operator new(size_t, const char*, int, int, int, int);
void operator delete(void*, const char*, int, int, int, int);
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
    ArenaResourceImpl();
    void MoveOut(void* out);
    void ResetAllocator(int a, int b);
    void FreeDisposable();
};
struct RawRes { void* AsInterface(int type); };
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
        sub_11eff60((void*)a18);
        cLocalLightInfo_dtor(*(void**)0x016c8b44, (void*)a18);
    }
}

__declspec(align(16)) struct BigElem {
    char raw[0xa0];
    BigElem(const BigElem& o);                                                  // 0x00763e50
};
struct VBig {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    int mAllocator;
    char* mpInline;                                                             // 0x10: the vector's own buffer
    void _insert(char* position, uint32_t n, char* value);
};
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
struct PngCtx {
    uint8_t mStorage[0x10];
    void ctor87cf40();
    void m87cf60(int v);
    bool m87d2a0(int a, int b);
    bool m87d030(void* dst, void* src, int n);
    void m87cff0();
    void m87d260();
};
struct MsgSrv {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5();
    virtual int s6(void* a, int, int, int);
};
struct PngStr {
    const char* mpBegin;
    const char* mpEnd;
    const char* mpCap;
    ~PngStr() {
        if ((int)(mpCap - mpBegin) > 1 && mpBegin != 0)
            EA_Delete((void*)mpBegin);
    }
};
struct GameModelResStub { GameModelResStub* Construct(); };  // 0x007004d0
struct AutoRef {
    void* p;
    AutoRef& operator=(void* q);                                // 0x00b5f950
};
struct CUnionTarget { void m(); };
struct VPtr {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    void push_back(const uint32_t& v);
    void DoInsertValue(uint32_t* pos, const uint32_t& v);
    void Reserve(uint32_t n); // 0x00765a10
};
struct V4 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    int mAllocator;
    uint32_t* mpInline;                                                         // 0x10: the vector's own buffer
    void insert(uint32_t* position, uint32_t n, const uint32_t& value);
};
struct RefObj {
    virtual void AddRef();
    virtual void Release();
    virtual void r2();
    virtual RefObj* GetCached(int key);
    virtual void r4();
    virtual void GetOut(RefObj** out);
};
struct LocalAutoRefCount {
    RefObj* p;
    LocalAutoRefCount() : p(0) {}
    ~LocalAutoRefCount() { if (p) p->Release(); }
    LocalAutoRefCount& operator=(RefObj* q) {
        RefObj* old = p;
        p = q;
        if (old) old->Release();
        return *this;
    }
};
struct RefVecView {
    void* mpBegin;
    void* mpEnd;
    void* mpCap;
    void reserve(uint32_t n);                                                   // 0x004e0880
    void push_back(const LocalAutoRefCount& v);                                 // 0x004b54b0
};
struct IResMgr {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3();
    virtual bool m4(void* key, LocalAutoRefCount* hA, LocalAutoRefCount* hB, int, int, int, int, int);
};
struct NodeFC { int Type(); };
struct JobC {
    void AddWeakDependency(int t);                                              // 0x006913c0
    bool Continuation(void* fn, void* ctx);                                     // 0x0068f9f0
};
struct TerrainSphere {
    uint8_t mHead[0x100];
    RefObj* handle;
    RefVecView vec;
    uint8_t mTail[0x19c - 0x110];
    bool RequestPaintDecalsFromModels(void* job);
};
struct Vec3Vec {
    void reserve(uint32_t n);
    void push_back(const int* v);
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
    virtual void g8();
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
        void Fetch(void* out); // 0x005965b0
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
struct V7c { char* b; char* e; char* c; void Insert(int, char*, uint32_t, char*); };
struct JobOwner {
    uint8_t mHead[4];
    bool BuildJob(int* a, int* b, unsigned char c);
};

struct AsyncUnionHolder {
    uint8_t mBody[0xd0];
    int mType;
    void Release();
};
struct PreloadKeyVecBase {
    char* m0; char* m4; char* m8; int mc; char* m10;
    explicit PreloadKeyVecBase(char* pool) { m0 = 0; m4 = 0; m8 = 0; m10 = pool; }
    ~PreloadKeyVecBase();
};
struct PreloadKeyVec : PreloadKeyVecBase {
    int m14;
    char m18[0x80];
    PreloadKeyVec(void* arg);
    void RegisterJob(void* arg);
};
struct Tmp7c {
    char raw[0x7c];
    void* Init(int v);                                                          // 0x00764760
    void Destroy();                                                             // 0x0041f2d0
};
struct V7cB {
    char* b; char* e; char* c;
    void Resize(uint32_t n);
    void InsertFill(char* pos, uint32_t n, void* value);                        // 0x00767350
    void DestroyRange(char* first, char* last);                                 // 0x00700670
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
            if (mType == 5) FUN_007642c0(mBytes);
            else UnionDestroy(mBytes, mType);
            mType = 0;
        }
    }
};
struct VecA {
    IRefB** mpBegin;
    IRefB** mpEnd;
    IRefB** mpCapacity;
    uint32_t mAllocator[2];
    uint32_t mFlag;
    void* mStorage[0x80 / 4];
    VecA() {
        mpBegin = (IRefB**)mStorage;
        mpEnd = mpBegin;
        mFlag = 0;
        mpCapacity = (IRefB**)((char*)mpBegin + 0x80);
    }
    ~VecA();
};
struct VecB {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    uint32_t mAllocator[2];
    uint32_t mFlag;
    void* mStorage[0x180 / 4];
    VecB() {
        mpBegin = mStorage;
        mpEnd = mpBegin;
        mFlag = 0;
        mpCapacity = (void**)((char*)mpBegin + 0x180);
    }
    ~VecB() {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            EA_Delete(mpBegin);
    }
};
struct Child : IObjRef {
    Child(int, int, IObjRef*);                                                  // 0x0093b530
    uint8_t mBody[0x30];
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
    VecA m_vecA;
    VecB m_vecB;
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
struct ConvObj { void* Init(void* res, void* a, void* b, void* c, void* d); };
struct AsyncResMgr { bool AllocateRequest(void* type, IRef** req, JobRef* job); };

static __forceinline JobMgrView* GetJobManager() { return (JobMgrView*)FUN_0068f4d0(); }
static __forceinline bool CreateJobInto(JobMgrView* jm, JobRef& r) {
    r.Reset();
    return jm->CreateJob(&r);
}
static __forceinline JobLockTable* LockTable(void* self) {
    return *(JobLockTable**)((char*)*(void**)((char*)self + 0xc) + 8);
}

struct MatNamesVec { uint32_t raw[0x98 / 4]; };
static void FreeMatNames(MatNamesVec& v) {
    uint32_t* begin = *(uint32_t**)&v;
    uint32_t* inl = *(uint32_t**)((char*)&v + 0x10);
    if (begin != 0 && begin != inl)
        EA_Delete(begin);
}
static void ReleaseVt(void* p) {
    if (!p) return;
    void** vt = *(void***)p;
    ((void(__thiscall*)(void*))vt[1])(p);
}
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

struct AsyncJobBase1 { virtual ~AsyncJobBase1(); };
struct AsyncJobBase2 {
    AtomicInt<int> mnRefCount;
    AsyncJobBase2() {}
    virtual ~AsyncJobBase2();
};
struct AsyncJobMember { void* p; AsyncJobMember() : p(0) {} ~AsyncJobMember(); };
struct AsyncJobItem : AsyncJobBase1, AsyncJobBase2 {
    AsyncJobMember m0c;
    uint32_t m10;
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
            operator_delete_(cur);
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
    FUN_011f3580(p);
    g_alloc->Free(p);
}

// @ 0x00762a30
void __cdecl DestroyIndexBufferEntry(void* p)
{
    unsigned int key = (unsigned int)p;
    g_map1539010.erase(&key);
    FUN_011f4e90(p);
    g_alloc->Free(p);
}

// @ 0x00762b70
void* __cdecl FUN_00762b70(int a, int b, int c, void* out)
{
    ResourceDescriptor desc = FUN_011f51d0_rd(a, b, c);
    int local[4];
    local[0] = (int)g_alloc->allocate(desc.m_baseResourceDescriptors[0].m_size,
                                 desc.m_baseResourceDescriptors[0].m_alignment, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    void* r = FUN_011f36d0(local, a, b, c);
    int zeroKey[3];
    int* src;
    if (out != 0) {
        src = (int*)out;
    } else {
        zeroKey[0] = 0; zeroKey[1] = 0; zeroKey[2] = 0;
        src = zeroKey;
    }
    out = r;
    int* slot = (int*)g_1538ff0.findInsert((unsigned int*)&out);
    slot[0] = src[0];
    slot[1] = src[1];
    slot[2] = src[2];
    return r;
}

// @ 0x00762c60
void* __cdecl FUN_00762c60(int a, int b, int c, int d, int e, void* out)
{
    ResourceDescriptor desc = FUN_011f51d0_rd(a, b, c, d, e);
    int local[4];
    local[0] = (int)g_alloc->allocate(desc.m_baseResourceDescriptors[0].m_size,
                                 desc.m_baseResourceDescriptors[0].m_alignment, 0, 0, 0, 0, 0, 0);
    local[1] = 0; local[2] = 0; local[3] = 0;
    void* r = FUN_011f5010(local, a, b, c, d, e);
    int zeroKey[3];
    int* src;
    if (out != 0) {
        src = (int*)out;
    } else {
        zeroKey[0] = 0; zeroKey[1] = 0; zeroKey[2] = 0;
        src = zeroKey;
    }
    out = r;
    int* slot = (int*)g_1539010.findInsert((unsigned int*)&out);
    slot[0] = src[0];
    slot[1] = src[1];
    slot[2] = src[2];
    return r;
}

// @ 0x00762fa0
void* HandleMap::Insert(void* out, const void* key)
{
    unsigned __int64 node8 = *(const unsigned __int64*)((char*)this + 0);
    void* slot = F_68c140(&node8);
    if (slot == 0) {
        void* obj = MakeObj762f30((const int*)key);
        F_68c1b0(out, (unsigned __int64)(size_t)obj);
        return out;
    }
    for (;;) {
        void* e = F_68c140(&node8);
        unsigned __int64 inner = *(unsigned __int64*)((char*)e + 8);
        void* cur = F_68c140(&inner);
        unsigned __int64 oldv = *(unsigned __int64*)&node8;
        (void)cur; (void)oldv;
        unsigned __int64 nw = node8 + 1;
        unsigned __int64 prev = *(volatile unsigned __int64*)((char*)this + 0);
        if (_InterlockedCompareExchange64((volatile __int64*)((char*)this + 0),
                (__int64)nw, (__int64)prev) == (__int64)prev) {
            unsigned __int64 z = 0;
            F_68c1b0(&z, 0);
            void* e3 = F_68c140(&node8);
            *(int*)((char*)e3 + 8) = (int)(nw & 0xffffffffu);
            *(int*)((char*)e3 + 0xc) = (int)(nw >> 32);
            if (key) {
                *(int*)((char*)e3 + 0) = *(const int*)key;
                *(int*)((char*)e3 + 4) = *((const int*)key + 1);
            }
            *(unsigned __int64*)out = node8;
            return out;
        }
    }
}

// @ 0x00763100
EditorRes::EditorRes()
{}

// @ 0x007631f0  CEditorRes compiler-generated scalar deleting destructor (??_G)
void DeleteEditorRes(EditorRes* p) { delete p; }

// @ 0x00763130
void HandleMap::Append(const void* key)
{
    int out[2];
    Insert(out, key);
    const int* k = (const int*)key;
    unsigned __int64 node8 = *(const unsigned __int64*)k;
    for (;;) {
        void* e = F_68c140(&node8);
        unsigned __int64 inner = *(unsigned __int64*)((char*)e + 8);
        void* e2 = F_68c140(&inner);
        *(int*)((char*)e2 + 8) = k[0];
        *(int*)((char*)e2 + 0xc) = k[1];
        unsigned __int64 nw = node8 + 1;
        unsigned __int64 prev = *(volatile unsigned __int64*)((char*)this + 8);
        if (_InterlockedCompareExchange64((volatile __int64*)((char*)this + 8),
                (__int64)nw, (__int64)prev) == (__int64)prev)
            return;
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
            key[1] = (int)FUN_00762f10;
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
    if (FUN_0067dd60() != 0) {
        if (sel) {
            void* o = FUN_0067dd60();
            void** vt = *(void***)o;
            void* fn = vt[0x6c / 4];
            ((void(__thiscall*)(void*, int))fn)(o, v);
            void* mm = FUN_0067dd70();
            void** mvt = *(void***)mm;
            void* mfn = mvt[0x50 / 4];
            ((void(__thiscall*)(void*, int))mfn)(mm, v);
        } else {
            void* o = FUN_0067dd60();
            void** vt = *(void***)o;
            void* fn = vt[0x70 / 4];
            ((void(__thiscall*)(void*, int))fn)(o, v);
            void* mm = FUN_0067dd70();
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
Color3 __cdecl ResolveColor(KeyDef* def)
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

// @ 0x00763490
unsigned char __cdecl ArenaWrite(void* buf, int n, unsigned total)
{
    unsigned char ok = 1;
    if (g_arena16303f0 == 0)
        return 0;
    if (g_arena16303f4 != 0)
        *(int*)g_arena16303f4 += n + total;
    if (total != 0) {
        while (total != 0) {
            unsigned chunk = total;
            if (total > 0x20)
                chunk = 0x20;
            ok = ((ArenaView*)g_arena16303f0)->WriteToStream(kZeroPadding, chunk);
            total -= chunk;
            if (!ok)
                return 0;
        }
        if (!ok)
            return 0;
    }
    if (n != 0)
        ok = ((ArenaView*)g_arena16303f0)->WriteToStream(buf, n);
    return ok;
}

// @ 0x00763520
bool SP::cGraphicsResourceFactory::Shutdown()
{
    FUN_006ad070(0x2f4e681b, (void*)FUN_007632f0);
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
EhHolder::~EhHolder()
{}

// @ 0x00763620
bool __stdcall LoadRasterHeader(cGraphicsResourceFactory::cRasterFromGimexLoadState* s, const char* name, void* unused)
{
    StreamObj stream;
    F_87cde0(&stream);
    if (!F_87ce00(&stream, 0, name)) {
        F_87d070(&stream);
        return false;
    }
    int inner;
    if (!F_87d0b0(&stream, 0, (int)s->mFormat, &inner)) {
        F_87d070(&stream);
        return false;
    }
    GimexRecord* rec = (GimexRecord*)F_87ced0(&stream, 0, 0);
    bool ok = false;
    if (rec != 0 && rec->mBpp == 0x20) {
        s->mWidth = rec->mWidth;
        s->mHeight = rec->mHeight;
        s->mBpp = 0x20;
        s->mPitch = rec->mWidth * 4;
        s->mSize = s->mPitch * s->mHeight;
        s->mData = (unsigned char*)EA_New_s0076_2d70(s->mSize, "Graphics/RasterLoad", 0, 0, 0, 0);
        ok = F_87cf00(&stream, 0, rec, s->mData, s->mPitch);
        F_87cef0(&stream, 0, rec);
    }
    F_87ce90(&stream);
    F_87d070(&stream);
    (void)unused;
    return ok;
}

struct RasterMipView : Raster { void SetMipLevelData(unsigned char*, int); };

// @ 0x00763770
bool __stdcall CreateRasterFromState(cGraphicsResourceFactory::cRasterFromGimexLoadState* s, int unused, OutRaster* out)
{
    if (s->mBpp == 0x20 && s->mData != 0) {
        void* r = CreateRasterFn(s->mWidth, s->mHeight, 1, 8, 0x15);
        ((RasterMipView*)r)->SetMipLevelData(s->mData, 0);
        EA_Delete(s->mData);
        s->mData = 0;
        out->mData = r;
        return true;
    }
    return false;
}

// @ 0x007637d0
bool RasterFactory::LoadAndCreateRaster(cGraphicsResourceFactory::cRasterFromGimexLoadState* state, int a, int b, void* out3)
{
    char buf[0x1c];
    *(int*)(buf + 0x10) = 0;
    if (!LoadRasterHeader((cGraphicsResourceFactory::cRasterFromGimexLoadState*)buf, 0, 0))
        return false;
    if (!CreateRasterFromState((cGraphicsResourceFactory::cRasterFromGimexLoadState*)buf, 0, 0))
        return false;
    int* src = (int*)out3;
    ((int*)b)[2] = src[0];
    ((int*)b)[3] = src[1];
    ((int*)b)[4] = src[2];
    (void)state; (void)a;
    return true;
}

// @ 0x007638a0
bool __stdcall ReadTriplets(IStream* stream, int, int, int)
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
bool SP::cGraphicsResourceFactory::ReadResourcePCAWeights(EA::IO::IStream* stream, EA::ResourceMan::Resource* resource, EA::ResourceMan::Key const& key)
{
    (void)key;
    PCAWeightsResource* res = (PCAWeightsResource*)resource;
    int hdr[6];
    int flag = 0;
    int tag;
    if (!EA::IO::ReadInt32(stream, &tag, 1, flag))
        return false;
    if (tag == (int)0xeeffeeff) flag = 1;
    else if (tag == (int)0xffeeffee) flag = 0;
    else return false;
    if (!EA::IO::ReadInt32(stream, &hdr[1], 1, flag)) return false;
    if (hdr[1] != 2) return false;
    if (!EA::IO::ReadInt32(stream, &hdr[0], 1, flag)) return false;
    if (hdr[0] > 4) return false;
    if (!EA::IO::ReadInt32(stream, &res->mGroup, 1, flag)) return false;
    int group = (int)res->mGroup;                       // retail compares it signed (jg) ...
    if (group > 0x3c) return false;
    if (!EA::IO::ReadInt32(stream, &hdr[2], 1, flag)) return false;
    if (hdr[2] != 0x10) return false;
    if (!EA::IO::ReadInt32(stream, &hdr[3], 1, flag)) return false;
    if (hdr[1] != 2) return false;                      // ... and re-tests the second header word, not the one just read
    unsigned int count = ((unsigned int)group * 0x110) >> 2;   // ... then shifts it logically
    if (!EA::IO::ReadInt32(stream, res->mWeights, count, flag)) return false;
    res->mScale = g_14853e0;
    res->mLoaded = 1;
    return true;
}

// @ 0x00763a80
bool __stdcall WriteResourceArena(int* res, int flags)
{
    void* stream = *(void**)((char*)res + 0x18);
    char scope[0x130];
    F_11e2fe0(scope);
    void* arena = 0;
    if (!F_11e3350(stream, &arena, 0)) {
        F_11e2690(scope);
        return false;
    }
    while (F_11e34d0(scope)) {}
    g_arena16303f0 = arena;
    if (!F_11e3c50(scope, (void*)0x763490)) {
        F_11e2690(scope);
        return false;
    }
    while (F_11e3940(scope)) {}
    g_arena16303f0 = 0;
    F_11e2690(scope);
    (void)flags;
    return true;
}

// @ 0x00763b80
bool __cdecl DrawRaster(void* a, int b, int c, unsigned char d)
{
    Raster* r = (Raster*)a;
    void* tex = r->m_d3dTexture;
    int v0 = 0;
    ((void(__thiscall*)(void*, int, int, int))((*(void***)tex)[0x48 / 4]))(
        tex, r->m_face, (int)d, (int)&v0);
    void* obj = (void*)v0;
    int width = r->m_width;
    int height = r->m_height;
    char local[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
    ((void(__thiscall*)(void*, void*))((*(void***)obj)[0x30 / 4]))(obj, local);
    void* dev = *(void**)g_dev16f89d0;
    ((void(__thiscall*)(void*, int, int, int, int, int))((*(void***)dev)[0x90 / 4]))(
        dev, width, height, *(int*)local, 2, (int)local);
    ((void(__thiscall*)(void*, int))((*(void***)dev)[0x80 / 4]))(dev, v0);
    ((void(__thiscall*)(void*, void*, int, int))((*(void***)obj)[0x34 / 4]))(obj, local, 0, 0x10);
    F_11e0744((void*)b, (void*)*(int*)(local + 4), *(int*)local * height);
    ((void(__thiscall*)(void*))((*(void***)obj)[0x38 / 4]))(obj);
    ((void(__thiscall*)(void*))((*(void***)obj)[8 / 4]))((void*)v0);
    ((void(__thiscall*)(void*))((*(void***)tex)[8 / 4]))(tex);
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

// @ 0x00763cb0
uint32_t __cdecl EmbeddedStateTextureFixup(EmbeddedStateView* hard, RasterThing* raster)
{
    if (g_texStageRaster0 == 0) {
        typedef void* (__thiscall *FnCreate)(void*, V3u, int);
        typedef void (__thiscall *FnRelease)(void*, void*);
        void* mgr = FUN_0067dd60();
        ManagedRaster* m = (ManagedRaster*)((FnCreate)((*(void***)mgr)[0x1c / 4]))(mgr, *(const V3u*)g_texStageCreate, 0);
        if ((m->flags & 1) == 0) {
            void* mgr2 = FUN_0067dd60();
            ((FnRelease)((*(void***)mgr2)[0x34 / 4]))(mgr2, m);
        }
        g_texStageRaster0 = m->value;

        mgr = FUN_0067dd60();
        ManagedRaster* m2 = (ManagedRaster*)((FnCreate)((*(void***)mgr)[0x1c / 4]))(mgr, *(const V3u*)g_texStageRasterType, 0);
        if ((m2->flags & 1) == 0) {
            void* mgr2 = FUN_0067dd60();
            ((FnRelease)((*(void***)mgr2)[0x34 / 4]))(mgr2, m2);
        }
        g_texStageRaster1 = m2->value;
    }

    uint32_t result = EmbeddedStateFixup(hard, raster);

    void* props = g_sAppProperties;
    if (*(uint32_t*)((char*)(*(uint32_t*)((char*)props + 0x3c)) + 0x130) != 0) {
        uint32_t bit = 1;
        for (int stage = 0; stage < 4; ++stage, bit = _rotl(bit, 1)) {
            if ((hard->dirtyBits & bit) == 0)
                return result;
            if (stage > 0) {
                raster->AddUniqueState(hard->GetTextureStageState(stage));
                void* r = 0;
                if (stage == 1)
                    r = g_texStageRaster0;
                else if (stage == 2)
                    r = g_texStageRaster1;
                hard->SetRaster(stage, r);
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
    return FUN_011f06c0(a, b);
}

// @ 0x00763fd0  clear the disposable references of every object exported by an arena
bool __cdecl ClearArenaDisposableRefs(void* arena)
{
    ArenaExpView* a = (ArenaExpView*)arena;
    int n = a->GetNumExportedObjects();
    for (int i = 0; i < n; ++i) {
        ExpObj e;
        a->GetExportedObjectByIndex(i, &e);
        switch (e.type) {
        case 0x20005:
            *(uint32_t*)((char*)e.obj + 0x18) = 0;
            break;
        case 0x20007:
            *(uint32_t*)((char*)e.obj + 0x18) = 0;
            break;
        }
    }
    return true;
}

// @ 0x007640c0
AsyncJobItem::AsyncJobItem()
{
    m10 = 0;
    m18 = 1;
    int z = 0;
    if (z) ((void(__cdecl*)())0)();
}

// @ 0x007641c0
bool SP::cGraphicsResourceFactory::Init()
{
    FUN_006adfe0(0x2f4e681b, (void*)FUN_007632f0);
    void* t = FUN_011e22c0(0x20003);
    *(void**)((char*)t + 0xc) = (void*)FUN_00763df0;
    t = FUN_011e22c0(0x2000b);
    *(void**)((char*)t + 0xc) = (void*)FUN_00763cb0;
    void* m = FUN_0067dcd0();
    ((void(__thiscall*)(void*, int, void*, int))(*(void***)m)[0x24 / 4])(m, 0x2f4e681c, kRasterRecordTypes, 3);
    return true;
}

// @ 0x00764220
Arena98::Arena98()
{}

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
            r->SetMipLevelData(s->pix[idx], j);
            EA_Delete(s->pix[idx]);
            s->pix[idx] = 0;
            idx++;
        }
    }
    if (s->isCube) r->face = 0;
    out->raster = r;
    return 1;
}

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
            void* d = r->p78->GetChildID(&n);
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
    if (ArenaStart(a, &it, p, &flag)) {
        while (FixupNext(&it)) {}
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
    Ctx63620* factory = (Ctx63620*)pC;
    _ReadWriteBarrier();
    Stm* stream = p28;
    _ReadWriteBarrier();
    factory->Load(p2c, stream, resource);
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
        GetAsyncMgr()->RequestComplete(r1c, 0);
        return false;
    }
    void* q = p14;
    GetAsyncMgr()->RequestComplete(r1c, q);
    q = p14;
    return FUN_6ae2f0(a, q);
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
        if (ClearArenaDisposableRefs(first)) st.b.p->Done();
        st.a.p->f18 = first;
        st.a.p->v08 = *pv;
        return true;
    }
    return false;
}

// @ 0x00764df0
struct FactoryRasterHelper {
    bool CreateRasterFromArena(CreateRasterIn* in, void* z, CreateRasterOut* out);
    bool ReadResourceRasterFromArena(void* a, void* b, void* c);
};

bool FactoryRasterHelper::CreateRasterFromArena(CreateRasterIn* in, void* z, CreateRasterOut* out)
{
    (void)z;
    ArenaSrc* ld = in->loader;
    if (ld) {
        ArenaHolder* old = in->res;
        if (old) { in->res = 0; old->Release(); }
        ld->Get((RefIface**)&in->res);
    }
    ArenaHolder* res = in->res;
    if (res) {
        ArenaExpView* arena = (ArenaExpView*)res->arenaPtr;
        SetCachingType(2, res);
        uint32_t n = arena->GetNumExportedObjects();
        for (uint32_t i = 0; i < n; i++) {
            void* cell;
            {
                ExpObj e;
                arena->GetExportedObjectByIndex(i, &e);
                if (e.type != 0x20003) continue;
                cell = e.obj;
            }
            if (!cell) break;
            out->cell = cell;
            RefIface* old = out->ref;
            if ((RefIface*)res != old) {
                res->AddRef();
                out->ref = res;
                if (old) old->Release();
            }
            return true;
        }
    }
    return false;
}

// @ 0x00764f60
bool __stdcall WriteResourceGameMeshesImpl(GameMeshesView* g, void* s)
{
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
        int idx = FindEltIndex(m, 0x15, 0, 6, 8);
        if (idx >= 0) {
            MatRec* r = (MatRec*)(m->recs + idx * 0x20 + 0x10);
            MatRec copy(*r);
            ((MaterialMgrView*)FUN_0067dd70())->WriteMaterial(copy.a, copy.b, s, g->f8);
        }
    }
    return true;
}

// @ 0x007650d0
void AsyncLoader::WrapA50(int)
{
    void* resource = p14;
    CtxArena* factory = (CtxArena*)pC;
    _ReadWriteBarrier();
    void* stream = p28;
    _ReadWriteBarrier();
    factory->ReadArena(p2c, stream, resource);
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
    CtxRaster* ctx = (CtxRaster*)pC;
    char ok = ctx->CreateRaster(p2c, p28, p14);
    if (ok)
        b334 = 1;
}

// @ 0x00765230
void __cdecl UninitializedFillRec7c(Rec7c* p, unsigned count, const Rec7c& value)
{
    for (unsigned i = count; i > 0; --i) {
        if (p)
            new ((void*)p) Rec7c(value);
        p = (Rec7c*)((char*)p + 0x7c);
    }
}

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
    a.p->Queue();
    b.p->SetCallback((void*)FUN_764710, this);
    b.p->mFlags = 1;
    b.p->SetOwner(this);
    b.p->AddDependency(a.p);
    b.p->Queue();
    out->p = b.p;
    b.p = 0;
    return true;
}

// @ 0x007654f0
GraphicsResourceFactoryCtor::GraphicsResourceFactoryCtor()
: mPrestreamMemoryBufferLock(new ("Graphics", 0, 0, 0, 0) LocalJobLock()) {}

// @ 0x007655f0
bool FactoryRasterHelper::ReadResourceRasterFromArena(void* a, void* b, void* c)
{
    DualRefPair d;
    ResMgrView* mgr = (ResMgrView*)FUN_0067dcd0();
    if (mgr->Get(c, d.ResetB(), 0, a, this, c))
        return CreateRasterFromArena((CreateRasterIn*)&d, 0, (CreateRasterOut*)b);
    return 0;
}

// @ 0x007656c0
bool __stdcall WriteMaterialRefs(StreamIf* s, MeshVec* o)
{
    uint32_t count = (uint32_t)(o->end - o->begin);
    s->Write(&count, 4);
    for (uint32_t i = 0; i < count; i++) {
        uint32_t t = (*(o->begin + i))->w4;
        s->Write(&t, 4);
        if (t != 0x20d) {
            MeshChunk** pp = o->begin + i;
            s->Write((*pp)->p8, FUN_778050(t));
        } else {
            MeshChunk* m = o->begin[i];
            uint32_t n = m->cnt;
            s->Write(&n, 4);
            for (uint32_t j = 0; j < n; j++) {
                SlotEnt* e = &m->ents[j];
                RcRef h(e->ref);
                RcRef* er = (RcRef*)&e->ref;
                er->Reset();
                s->Write(e, 0x10);
                KeyOut k;
                ((KeyMgrView*)FUN_0067dd60())->GetKey(&k, h.p);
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
        Node8* newp = n ? (Node8*)EA_New(n * 8, "Graphics", 0, 0, g_allocFile, 0xd1) : 0;
        FUN_004554f0(b, e, newp);
        if (b && *(int*)((char*)b - 4) != 0)
            EA_Delete(b);
        Node8* oldb = b;
        size_t count = e - oldb;
        b = newp;
        e = newp + count;
        cap = newp + n;
    }
}

// @ 0x00765ac0
PaintLoadBuffers::~PaintLoadBuffers()
{
    int n = (int)(v78.e - v78.b);
    for (int i = 0; i < n; i++) {
        if (v78.b[i])
            EA_Delete(v78.b[i]);
    }
    if (v78.b && v78.b != v78.inlinebuf)
        EA_Delete(v78.b);
    if (v20.b && v20.b != v20.inlinebuf)
        EA_Delete(v20.b);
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
    a.p->Queue();
    b.p->SetCallback((void*)Job7651b0, this);
    b.p->mFlags = 1;
    b.p->SetOwner(this);
    b.p->AddDependency(a.p);
    b.p->Queue();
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
    IMgr8* mgr = (IMgr8*)FUN_0067dcd0();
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
            jp->AddDependency(((DomNode*)x)->Type());
        }
    }
    job.p->SetCallback((void*)Job7651c0, this);
    job.p->mFlags = 1;
    job.p->SetOwner(this);
    job.p->Queue();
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
RasterFromArenaRes::RasterFromArenaRes(IUnknown32* arg)
    : f1c(arg)
{
    f18 = 0;
}

// @ 0x00765f80
EditorResView* EditorResView::Delete(unsigned flags)
{
    this->~EditorResView();
    if (flags & 1)
        EA_Delete(this);
    return this;
}

// @ 0x00765fe0
ArenaResourceImpl::ArenaResourceImpl()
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
    return ((RawRes*)self)->AsInterface(type);
}

// @ 0x00766070
void ArenaResourceImpl::ResetAllocator(int a, int b)
{
    Arena* arena = *(Arena**)((char*)this - 4);
    if (arena)
        arena->Release();
    *(void**)((char*)this - 4) = 0;
    void* p = (char*)this + 4;
    sub_6c20b0(p);
    sub_6c2060(p, a, b);
}

// @ 0x007660b0
void ArenaResourceImpl::FreeDisposable()
{
    sub_6c20e0((char*)this + 4);
}

// @ 0x00766100
void ArenaResourceImpl::MoveOut(void* out)
{
    struct Quad { int a, b, c, d; Quad() { b = 0; c = 0; d = 0; a = 0; } };
    Quad& mine = *(Quad*)((char*)this + 4);
    *(Quad*)out = mine;
    mine = Quad();
}

// @ 0x00766140
ArenaAllocatorImpl::ArenaAllocatorImpl()
{
    *(void**)this = (void*)0x140e118;
    *(void**)((char*)this + 0x1c) = (void*)0x140e0f8;
    AllocDesc desc[4];
    desc[0].size = 0;
    desc[0].type = 1;
    if (mArena)
        ((Arena*)mArena)->Release();
    mArena = 0;
    FreePtrs4((char*)this + 0x20);
    AllocFromDesc((char*)this + 0x20, desc, 0);
    *(void**)((char*)this + 0x1c) = (void*)0x13eb938;
    *(void**)this = (void*)0x13eb938;
}

// @ 0x00766220
RasterResourceImpl::RasterResourceImpl()
: a18(0) {}

// @ 0x007662d0
void VBig::_insert(char* position, uint32_t n, char* value)
{
    if ((uint32_t)((mpCap - mpEnd) / 0xa0) < n) {
        uint32_t size = (uint32_t)((mpEnd - mpBegin) / 0xa0);
        uint32_t cap = size * 2;
        if (size == 0)
            cap = 1;
        uint32_t need = size + n;
        if (need < cap)
            need = cap;
        char* nb = need ? (char*)FUN_00f473d0(need * 0xa0, 0x10, 0, "Graphics", 0, 0, g_allocFile_s0076_5f80, 0xe5) : 0;
        char* p = FUN_00763f10(mpBegin, position, nb);
        FUN_00765200(p, n, value);
        char* ne = FUN_00763f10(position, mpEnd, p + n * 0xa0);
        if (mpBegin && mpBegin != mpInline)
            EA_Delete(mpBegin);
        mpBegin = nb;
        mpEnd = ne;
        mpCap = nb + need * 0xa0;
    } else if (n) {
        BigElem tmp(*(const BigElem*)value);
        char* end = mpEnd;
        uint32_t right = (uint32_t)((end - position) / 0xa0);
        if (n < right) {
            char* edge = end - n * 0xa0;
            char* out;
            FUN_00764720(&out, edge, end, end);
            mpEnd = end + n * 0xa0;
            FUN_00763f90(position, edge, end);
            FUN_007651d0(position, position + n * 0xa0, &tmp);
        } else {
            char* out;
            FUN_00765200(end, n - right, &tmp);
            mpEnd = end + (n - right) * 0xa0;
            FUN_00764720(&out, position, end, mpEnd);
            mpEnd += right * 0xa0;
            FUN_007651d0(position, end, &tmp);
        }
    }
}

// @ 0x007664e0
bool __stdcall PNGWriteCallback(PngArg* arg)
{
    unsigned char buf[0x2a70];
    memset(buf, 0, 0x2a70);
    PngArg2* a = arg->p08;
    PngInner* inner = a->inner;
    int c1c = inner->c1c;
    void* c20 = inner->c20;
    *(int*)(buf + 0x10) = c1c;
    *(void**)(buf + 0x14) = c20;
    *(int*)(buf + 0x18) = 0x20;
    *(int*)(buf + 0x438) = (a->flag18 != 0) ? 8 : 0;
    if (inner->c34 != 0) {
        PngStr s;
        s.mpBegin = (const char*)0x1667bac;
        s.mpEnd = (const char*)0x1667bac;
        s.mpCap = (const char*)0x1667bad;
        EAString_sprintf(&s, "0x%08x:0x%08x", inner->c2c, inner->c30);
        MsvcrSprintf((char*)buf + 0x65c, s.mpBegin);
    }
    PngCtx ctx;
    ctx.ctor87cf40();
    int v = a->obj10->v6();
    ctx.m87cf60(v);
    bool ok = ctx.m87d2a0(4, 1);
    if (!ok) {
        ctx.m87d260();
        return false;
    }
    bool wrote = ctx.m87d030(buf, inner->c28, c1c * 4);
    ctx.m87cff0();
    a->obj10->v9();
    MsgSrv* srv = (MsgSrv*)MessageServer();
    if (srv && a->p14)
        srv->s6(a->p14, 0, 0, 0);
    ctx.m87d260();
    return wrote;
}

// @ 0x007666a0
bool __stdcall AllocateGraphicsResource(void** out, uint32_t type, int sub)
{
    AutoRef ref;
    ref.p = 0;
    if (type < 0x2cb4f30) {
        if (type == 0x2cb4f2f) {
            void* p = EA_New(0x3fe4, "RenderAsset", 0, 0, 0, 0);
            if (p) {
                *(void**)p = (void*)0x13ebcdc;
                _InterlockedExchange((volatile long*)((char*)p + 4), 0);
                *(int*)((char*)p + 8) = 0;
                *(int*)((char*)p + 0xc) = 0;
                *(int*)((char*)p + 0x10) = 0;
                *(int*)((char*)p + 0x14) = 0;
                *(void**)p = (void*)0x140e0d0;
                ref.p = p;
                ((IRef*)p)->AddRef();
            }
        } else if (type == 0xe6bce5) {
            void* p = EA_New(0x140, "RenderAsset", 0, 0, 0, 0);
            ref = p ? (void*)((GameModelResStub*)p)->Construct() : 0;
            sub_6ac040(4, ref.p);
        } else if (type == 0x1c135da) {
            void* p = EA_New(0x2c, "RenderAsset", 0, 0, 0, 0);
            ref = p ? (void*)new (p) EditorRes() : 0;
            sub_6ac040(4, ref.p);
        } else {
            return false;
        }
    } else if (type == 0x2f4e681b) {
        void* p = EA_New(0x30, "RenderAsset", 0, 0, 0, 0);
        if (!p)
            return false;
        void* q = (void*)new (p) ArenaResourceImpl();
        if (!q)
            return false;
        ref.p = q;
        ((IRef*)q)->AddRef();
    } else if (type == 0x2f4e681c) {
        if (sub == 0x2f4e681b) {
            void* p = EA_New(0x20, "RenderAsset", 0, 0, 0, 0);
            ref = p ? (void*)new (p) RasterFromArenaRes(0) : 0;
        } else {
            void* p = EA_New(0x1c, "RenderAsset", 0, 0, 0, 0);
            ref = p ? (void*)new (p) RasterResourceImpl() : 0;
        }
    } else {
        return false;
    }
    if (ref.p) {
        *out = ref.p;
        ((IRef*)ref.p)->AddRef();
        ((IRef*)ref.p)->Release();
        return true;
    }
    return false;
}

// @ 0x007668c0
void __cdecl UnionDestroy(void* p, int type)
{
    if (type == 4) {
        ((CUnionTarget*)p)->m();
        return;
    }
    if (type == 3)
        return;
    if (type == 2) {
        ((CUnionTarget*)p)->m();
        return;
    }
    if (type == 1) {
        void* v = *(void**)((char*)p + 0x18);
        if (v)
            EA_Delete(v);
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
    DoInsertValue(e, v);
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
        uint32_t* nb = need ? (uint32_t*)EA_New(need * 4, "Graphics", 0, 0, g_allocFile_s0076_5f80, 0xd1) : 0;
        uint32_t* p = (uint32_t*)memcpy_t(nb, mpBegin, (uint32_t)((char*)position - (char*)mpBegin));
        p = (uint32_t*)((char*)p + ((char*)position - (char*)mpBegin));
        for (uint32_t i = 0; i < n; i++)
            p[i] = value;
        uint32_t* r = (uint32_t*)memcpy_t(p + n, position, (uint32_t)((char*)mpEnd - (char*)position));
        uint32_t* ne = (uint32_t*)((char*)r + ((char*)mpEnd - (char*)position));
        if (mpBegin && mpBegin != mpInline)
            EA_Delete(mpBegin);
        mpBegin = nb;
        mpEnd = ne;
        mpCap = nb + need;
    } else if (n) {
        uint32_t v = value;
        uint32_t* end = mpEnd;
        uint32_t right = (uint32_t)(end - position);
        if (n < right) {
            uint32_t* edge = end - n;
            memcpy_t(end, edge, n * 4);
            mpEnd = end + n;
            memmove(end - (edge - position), position, (uint32_t)((char*)edge - (char*)position));
            for (uint32_t* p = position; p != position + n; ++p)
                *p = v;
        } else {
            for (uint32_t* p = end; p != end + (n - right); ++p)
                *p = v;
            mpEnd = end + (n - right);
            memcpy_t(mpEnd, position, (uint32_t)((char*)end - (char*)position));
            mpEnd += right;
            for (uint32_t* p = position; p != end; ++p)
                *p = v;
        }
    }
}

// @ 0x00766b30
bool TerrainSphere::RequestPaintDecalsFromModels(void* job)
{
    char* s = (char*)this;
    vec.reserve((uint32_t)((*(int*)(s + 0x1a0) - *(int*)(s + 0x19c)) / 0xc));
    uint32_t have = (uint32_t)(((char*)vec.mpEnd - (char*)vec.mpBegin) >> 2);
    while (have < (uint32_t)((*(int*)(s + 0x1a0) - *(int*)(s + 0x19c)) / 0xc)) {
        if (handle != 0) {
            LocalAutoRefCount local;
            handle->GetOut(&local.p);
            RefObj* old = handle;
            if (old) { handle = 0; old->Release(); }
            vec.push_back(local);
            if (local.p) sub_6ac0a0(2, local.p);
        } else {
            LocalAutoRefCount hA;
            LocalAutoRefCount hB;
            IResMgr* mgr = (IResMgr*)FUN_0067dcd0();
            bool ok = mgr->m4(s + 0x19c + have * 0xc, &hA, &hB, 0, 0, 0, 0, 0);
            if (!ok) {
                hA = (RefObj*)0;
                hB = (RefObj*)0;
            }
            RefObj* got = hA.p ? hA.p->GetCached(0x3a212ac) : 0;
            RefObj* old = handle;
            if (got != old) {
                if (got) got->AddRef();
                handle = got;
                if (old) old->Release();
            }
            if (hB.p == 0 && handle != 0) {
                int t = ((NodeFC*)handle)->Type();
                ((JobC*)job)->AddWeakDependency(t);
                return ((JobC*)job)->Continuation((void*)FUN_00767340, this);
            }
            vec.push_back(hB);
            if (hB.p) sub_6ac0a0(2, hB.p);
        }
        have = (uint32_t)(((char*)vec.mpEnd - (char*)vec.mpBegin) >> 2);
    }
    return true;
}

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
        if (!FUN_00763340(s2, v, 0))
            return false;
        vec.push_back(v);
    }
    return true;
}

// @ 0x00766ed0
bool FactoryView::CreateResource(int* src, void** out, int a, int b)
{
    AutoRefCount<IRef> local;
    int* tmp = (int*)((IFactorySrc*)src)->f4();
    AllocateGraphicsResource((void**)&local.mpObject, (uint32_t)b, *(int*)((char*)tmp + 4));
    if (local.mpObject) {
        if (this->g9call(src, local.mpObject, a, b)) {
            *out = local.mpObject;
            local.mpObject->AddRef();
            return true;
        }
    }
    return false;
}

// @ 0x00766fa0
bool __stdcall ReadPaintStuff(PaintObj* obj, IStream* stream, void* p3)
{
    (void)p3;
    if (!EA::IO::ReadInt32(stream, &obj->mVersionRaw, 1, 1))
        return false;
    if (obj->mVersion > 1)
        return false;
    if (!EA::IO::ReadInt32(stream, &obj->mA, 1, 1)
        || !EA::IO::ReadInt32(stream, &obj->mB, 1, 1)
        || !FUN_00692740(stream, &obj->mC, 1)
        || !FUN_00692740(stream, &obj->mFlags, 1)
        || !FUN_00692740(stream, &obj->mD, 1))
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
        obj->mVec0.Fetch(&n);
        for (uint32_t j = 0; j < obj->mCount; j++) {
            if (!EA::IO::HasRoom(stream, n, 1))
                return false;
            void* p = EA_New(n, "Graphics", 0, 0, 0, 0);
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
    typedef bool (__thiscall* ReadFn)(PaintHolder*, void*, void*, void*);
    typedef bool (__thiscall* LoadFn)(PaintHolder*, void*, void*, void*);
    if (!((ReadFn)ReadPaintStuff)(this, &stackObj, a, b))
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
    uint32_t size = (uint32_t)((e - b) / 0xa0);
    if (size < n) {
        __declspec(align(16)) char temp[0xa0];
        ((VBig*)this)->_insert(e, n - size, temp);
        return;
    }
    char* dst = b + n * 0xa0;
    char* oldEnd = e;
    FUN_00763f50(oldEnd, oldEnd, dst);
    uint32_t count = (uint32_t)((oldEnd - dst) / 0xa0);
    e = e - count * 0xa0;
}

// @ 0x00767350
void V7c::Insert(int, char* pos, uint32_t n, char* value)
{
    uint32_t size = (uint32_t)((e - b) / 0x7c);
    if (size < n) {
        uint32_t cap = size * 2;
        if (size == 0) cap = 1;
        uint32_t need = size + n;
        if (need < cap) need = cap;
        char* nb = need ? (char*)EA_New(need * 0x7c, "Graphics", 0, 0, g_file, 0xd1) : 0;
        char* p = (char*)FUN_00757ee0(b, pos, nb);
        FUN_00757f70(b, pos, nb);
        FUN_00765230(p, (void*)(size_t)n, value, b);
        char* ne = (char*)FUN_00757ee0(pos, e, p + n * 0x7c);
        FUN_00757f70(pos, e, p + n * 0x7c);
        if (b && *(int*)(b - 4) != 0)
            EA_Delete(b);
        e = ne;
        b = nb;
        c = nb + need * 0x7c;
    } else if (n) {
        char* end = e;
        uint32_t right = (uint32_t)((end - pos) / 0x7c);
        if (n < right) {
            char* edge = end - n * 0x7c;
            char tmp[0x7c];
            FUN_00764ff0(&tmp, edge, end, end);
            e = end + n * 0x7c;
            FUN_00757fb0(pos, edge, end);
            FUN_007664b0(pos, n * 0x7c + pos, tmp);
            FUN_0041f2d0(&tmp);
        } else {
            char tmp[0x7c];
            FUN_00765230(end, (void*)(size_t)(n - right), tmp, 0);
            e = end + (n - right) * 0x7c;
            FUN_00764ff0(&tmp, pos, end, e);
            e = e + right * 0x7c;
            FUN_007664b0(pos, end, tmp);
            FUN_0041f2d0(&tmp);
        }
    }
}

// @ 0x00767590
bool JobOwner::BuildJob(int* a, int* b, unsigned char c)
{
    int* h = (int*)EA_New(0x1c, "Graphics", 0, 0, 0, 0);
    if (h)
        h = (int*)FUN_007640c0(h);
    if (!h)
        return false;
    if (a != (int*)h[3]) {
        if (a) ((void(__thiscall**)(void*))*(void***)a)[0](a);
        h[3] = (int)a;
    }
    if (b != (int*)h[4]) {
        if (b) ((void(__thiscall**)(void*))*(void***)b)[1](b);
        h[4] = (int)b;
    }
    h[5] = 0x4755bcf;
    *(unsigned char*)(h + 6) = c;
    if (b) ((void(__thiscall**)(void*))*(void***)b)[8](b);
    void* node = FUN_0068f4d0();
    SP::cJob* local = 0;
    ((void(__thiscall**)(void*, SP::cJob**))*(void***)node)[4](node, &local);
    FUN_0068f9b0(h);
    local->Resume();
    if (h) ((void(__thiscall**)(void*))*(void***)h)[1](h);
    return true;
}

// @ 0x007677c0
bool __fastcall ArmDecode(void* self, int, int outPtr)
{
    char* s = (char*)self;
    if (*(int*)(s + 0x18) != 0x2f4e681c)
        return false;
    *(int*)(s + 0xfc) = 4;
    char* e = s + 0x64;
    *(char**)(s + 0x5c) = e;
    *(char**)(s + 0x50) = e;
    *(char**)(s + 0x4c) = e;
    *(char**)(s + 0x54) = e + 0x40;
    char* f = s + 0xbc;
    *(char**)(s + 0xb4) = f;
    *(char**)(s + 0xa8) = f;
    *(char**)(s + 0xa4) = f;
    *(char**)(s + 0xac) = f + 0x40;

    JobMgrView* jm = GetJobManager();
    jm->Lock();

    JobRef j1;
    if (!CreateJobInto(GetJobManager(), j1)) { jm->Unlock(); return false; }
    JobRef j2;
    if (!CreateJobInto(GetJobManager(), j2)) { j1.Reset(); jm->Unlock(); return false; }

    j1.p->SetCallback((void*)FUN_00767320, self);
    j1.p->mFlags = 4;
    j1.p->SetOwner(self);
    j1.p->Queue();

    j2.p->SetCallback((void*)FUN_007646f0, self);
    j2.p->mFlags = 1;
    j2.p->SetOwner(self);
    j2.p->AddDependency(j1.p);
    j2.p->Queue();
    *(void**)outPtr = j2.p;
    j2.p = 0;

    j1.Reset();
    jm->Unlock();
    return true;
}

// @ 0x007679f0
bool __stdcall ReadAbilityList(IStream* stream, char* obj, void* key)
{
    (void)key;
    uint32_t count = 0;
    if (!EA::IO::ReadBytes(stream, &count, 4))
        return false;
    if (!EA::IO::HasRoom(stream, 4, (int)count))
        return false;
    uint32_t zero = 0;
    FUN_00767700(obj + 8, 0, (int)count, &zero);
    for (uint32_t i = 0; i < count; i++) {
        uint32_t kind;
        if (!EA::IO::ReadBytes(stream, &kind, 4))
            return false;
        void* p;
        if (kind == 0x20d) {
            void* mem = EA_New(0x70, kEditorAllocName, 0, 0, 0, 0);
            p = 0;
            if (mem) p = FUN_0040d010(mem);
            uint32_t n;
            if (!EA::IO::ReadBytes(stream, &n, 4) || n > 6)
                return false;
            *(uint32_t*)((char*)p + 0xc) = n;
            char* item = (char*)p + 0x10;
            for (uint32_t j = 0; j < n; j++, item += 0x10) {
                if (!EA::IO::ReadBytes(stream, item, 0x10))
                    return false;
                int in[3] = {0, 0, 0};
                int out[3];
                if (!EA::IO::ReadBytes(stream, &in[0], 4) || !EA::IO::ReadBytes(stream, &in[2], 4))
                    return false;
                int* r = FUN_007633a0(out, in);
                in[0] = r[0];
                in[1] = r[1];
                in[2] = r[2];
                void* mm = FUN_0067dd60();
                int img = ((int(__thiscall*)(void*, int, int, int))(*(void***)mm)[8])(mm, in[0], in[2], 4);
                FUN_00576650(item + 4, 0, img);
            }
        } else {
            int size = FUN_00778050((int)kind);
            p = g_pSPMemPool->LockedAlloc(size + 0xc, 0, 0, 0, 0, 0);
            if (p) {
                *(short*)((char*)p + 4) = (short)kind;
                *(void**)p = (void*)g_13ef094;
                *(unsigned short*)((char*)p + 6) = (unsigned short)size;
                *(void**)((char*)p + 8) = (char*)p + 0xc;
            }
            if (!EA::IO::ReadBytes(stream, *(void**)((char*)p + 8), size)) {
                ((void(__thiscall*)(void*, int))(*(void***)p)[0])(p, 1);
                return false;
            }
        }
        *(void**)(*(int*)(obj + 8) + i * 4) = p;
    }
    return true;
}

// @ 0x00767c80
bool __stdcall ReadMaterialList(IStream* stream, char* obj, uint32_t* key3)
{
    *(uint32_t*)(obj + 8) = key3[0];
    *(uint32_t*)(obj + 0xc) = key3[1];
    *(uint32_t*)(obj + 0x10) = key3[2];
    int one;
    if (!EA::IO::ReadInt32(stream, &one, 1, 0) || one != 1)
        return false;
    int count;
    if (!EA::IO::ReadInt32(stream, &count, 1, 0))
        return false;
    for (int i = 0; i < count; i++) {
        void* p = 0;
        if (!FUN_0071f8f0(stream, &p)) {
            if (p) {
                volatile int* rc = (volatile int*)((char*)p + 4);
                if (_InterlockedExchangeAdd((volatile long*)rc, -1) - 1 == 0) {
                    _InterlockedExchange((volatile long*)rc, 1);
                    ((void(__thiscall*)(void*, int))(*(void***)p)[0])(p, 1);
                }
            }
            return false;
        }
        RefVecPush2(obj + 0x18, 0, &p);
        if (p) {
            volatile int* rc = (volatile int*)((char*)p + 4);
            if (_InterlockedExchangeAdd((volatile long*)rc, -1) - 1 == 0) {
                _InterlockedExchange((volatile long*)rc, 1);
                ((void(__thiscall*)(void*, int))(*(void***)p)[0])(p, 1);
            }
        }
    }
    for (int i = 0; i < count; i++) {
        const SP::cMeshData* e = (*(SP::cMeshData***)(obj + 0x18))[i];
        int idx = SP::FindEltArrayIndex(e, SP::kMDMaterialID, 0, SP::kMDInt32, SP::kMDSubsetClass);
        if (idx >= 0) {
            char* slot = (char*)&e->mEltArrays.mpBegin[idx].mArray;
            void* local = 0;
            void* mm = FUN_0067dd70();
            int r = ((int(__thiscall*)(void*, void*, void*, void*, void*, void*))(*(void***)mm)[0x48 / 4])(
                mm, stream, *(void**)slot, *((void**)slot + 1), &local, key3);
            if (r < 0) {
                if (local) ((void(__thiscall*)(void*))(*(void***)local)[1])(local);
                return false;
            }
            if (local) {
                RemoveRC2(local, 0, *((void**)slot + 3));
                void* old = *((void**)slot + 3);
                if (local != old) {
                    ((void(__thiscall*)(void*))(*(void***)local)[0])(local);
                    *((void**)slot + 3) = local;
                    if (old) ((void(__thiscall*)(void*))(*(void***)old)[1])(old);
                }
            }
            if (local) ((void(__thiscall*)(void*))(*(void***)local)[1])(local);
        }
    }
    return true;
}

// @ 0x00767ee0
int __stdcall WriteResourceRaster(void* arg, int* stream)
{
    Raster* r = *(Raster**)((char*)arg + 0x18);
    (void)r; (void)stream;
    return 1;
}

// @ 0x00768200
void AsyncUnionHolder::Release()
{
    int v = mType;
    if (v) {
        if (v == 5) {
            FUN_007642c0(this);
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
    RegisterJob(arg);
}

// @ 0x007682a0
void V7cB::Resize(uint32_t n)
{
    uint32_t count = (uint32_t)((e - b) / 0x7c);
    if (count < n) {
        Tmp7c tmp;
        tmp.Init(0);
        InsertFill(e, n - count, &tmp);
        tmp.Destroy();
    } else {
        DestroyRange(b + n * 0x7c, e);
    }
}

// @ 0x00768370
AsyncRequestInit::AsyncRequestInit(IRefB* a, IObjRef* b, int* c, IObjRef* d, int e)
: m_pC(b), m_pE(d), m_pA(a), m_v18(e), m_v1c(c[0]), m_v20(c[1]), m_v24(c[2])
{
    m334 = 0;
    IObjRef* p = m_pE->GetChild();
    if (p) {
        if (p->GetKind() == 0x34722300)
            p = new ("Graphics", 0, 0, 0, 0) Child(0x2000, 0, p);
        m_p28 = p;
    }
}

// @ 0x00769200
struct FactoryWriteHelper {
    bool WriteResourceGameModel(void* m, StreamIf* s);
    bool WriteResourceGameMeshes(void* obj, StreamIf* s);
    bool WriteResourceRaster(void* obj, StreamIf* s);
    bool WriteResourceRasterArena(void* obj, StreamIf* s);
    bool BuildJob(void* obj, void* a, uint32_t flag);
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
            r = BuildJob(obj, src, 1);
            break;
        case 0x1c135da:
            r = WriteResourceGameMeshes(obj, st.p);
            break;
        case 0xe6bce5:
            r = WriteResourceGameModel(obj, st.p);
            break;
        case 0x65ea4ec:
            r = BuildJob(obj, src, 0);
            break;
        case 0x2f4e681b:
            r = WriteResourceRasterArena(obj, st.p);
            break;
        case 0x2f4e681c:
            r = WriteResourceRaster(obj, st.p);
            break;
        default:
            return false;
        }
        return r;
    }
    return false;
}

// @ 0x00769310  cGameModelReader::ReadResourceGameModel
bool cGraphicsResourceFactory::ReadResourceGameModel_Main(EA::IO::IStream* stream, EA::ResourceMan::Resource* resource, EA::ResourceMan::Key const& key, unsigned int version)
{
    SP::cGameModelResource* model = static_cast<SP::cGameModelResource*>(resource);
    uint32_t meshCount = 0;
    if (!EA::IO::ReadBytes(stream, &meshCount, 4))
        return false;
    if (!EA::IO::ReadBytes(stream, &model->mBoundingBox, 0x18))
        return false;
    if (!EA::IO::ReadBytes(stream, &model->mBoundingRadius, 4))
        return false;

    // ---- index buffers ---------------------------------------------------
    uint32_t ibCount = 0;
    if (!EA::IO::ReadBytes(stream, &ibCount, 4))
        return false;
    if (!EA::IO::HasRoom(stream, ibCount, 1))
        return false;
    FUN_007658f0(model->mIndexBuffers, 0, ibCount);
    for (uint32_t i = 0; i < ibCount; ++i) {
        uint32_t id = 0, count = 0, fmt = 0, bytes = 0;
        if (!EA::IO::ReadBytes(stream, &id, 4))
            return false;
        if (!EA::IO::ReadBytes(stream, &count, 4))
            return false;
        if (!EA::IO::ReadBytes(stream, &fmt, 4))
            return false;
        if (!EA::IO::ReadBytes(stream, &bytes, 4))
            return false;
        if ((fmt != 0x10 && fmt != 0x20) || bytes != (uint32_t)(fmt * count) >> 3)
            return false;
        if (!EA::IO::HasRoom(stream, bytes, 1))
            return false;
        void* ib = FUN_00762c60((int)(DAT_015d07a8 + ((fmt >> 4) * 8)), 1, count, 8,
                                (int)id, (void*)&key);
        uint32_t lock[3] = { 0, 0, 0 };
        if (!FUN_011f4f20(ib, 0, 2, lock))
            return false;
        if (!EA::IO::ReadBytes(stream, (void*)lock[0], bytes)) {
            FUN_011f4fd0(ib, 0, lock);
            DestroyIndexBufferEntry(ib);
            return false;
        }
        FUN_011f4fd0(ib, 0, lock);
        FUN_00700640(model->mIndexBuffers, 0, &ib);
    }

    // ---- vertex descriptors ----------------------------------------------
    uint32_t vdCount = 0;
    if (!EA::IO::ReadBytes(stream, &vdCount, 4))
        return false;
    if (!EA::IO::HasRoom(stream, vdCount, 1))
        return false;
    FUN_007658f0(model->mVertexDescriptors, 0, vdCount);
    for (uint32_t i = 0; i < vdCount; ++i) {
        uint32_t n = 0;
        if (!EA::IO::ReadBytes(stream, &n, 4))
            return false;
        void* vd = FUN_00761650(n);
        *(uint8_t*)((char*)vd + 0xe) |= 2;
        void* slot = vd;
        for (uint32_t j = 0; j < n; ++j) {
            if (!EA::IO::ReadBytes(stream, (char*)vd + 0x18 + j * 0xc, 0xc)) {
                FUN_011f3220(vd, 0);
                FUN_00761130(vd);
                return false;
            }
        }
        FUN_011f3220(vd, 0);
        uint32_t* end = *(uint32_t**)(model->mVertexDescriptors + 4);
        if (end < *(uint32_t**)(model->mVertexDescriptors + 8)) {
            *(uint32_t**)(model->mVertexDescriptors + 4) = end + 1;
            if (end)
                *end = (uint32_t)vd;
        } else {
            FUN_006ec4a0(model->mVertexDescriptors, 0, (void**)end, &slot);
        }
    }

    // ---- vertex buffers --------------------------------------------------
    uint32_t vbCount = 0;
    if (!EA::IO::ReadBytes(stream, &vbCount, 4))
        return false;
    if (!EA::IO::HasRoom(stream, vbCount, 1))
        return false;
    FUN_007658f0(model->mVertexBuffers, 0, vbCount);
    for (uint32_t i = 0; i < vbCount; ++i) {
        uint32_t idx = 0, size = 0, off = 0;
        if (!EA::IO::ReadBytes(stream, &idx, 4))
            return false;
        if (!EA::IO::ReadBytes(stream, &size, 4))
            return false;
        if (!EA::IO::ReadBytes(stream, &off, 4))
            return false;
        if ((uint32_t)(*(uint32_t**)(model->mVertexDescriptors + 4) - *(uint32_t**)model->mVertexDescriptors) >> 2 <= idx)
            return false;
        void* vd = (void*)*(uint32_t*)(*(uint32_t*)model->mVertexDescriptors + idx * 4);
        void* vb = FUN_00762b70((int)vd, size, 0, (void*)&key);
        uint8_t stride = *(uint8_t*)((char*)*(void**)vb + 0xf);
        uint32_t base = *(uint32_t*)((char*)vb + 0xc);
        uint32_t num = *(uint32_t*)((char*)vb + 8);
        void* locked = FUN_011f3620(vb, 0, 2, stride * num, stride * base);
        if ((uint32_t)stride * size != off || !EA::IO::ReadBytes(stream, locked, off)) {
            FUN_011f36a0(vb, 0);
            DestroyVertexBufferEntry(vb);
            return false;
        }
        FUN_011f36a0(vb, 0);
        FUN_00700640(model->mVertexBuffers, 0, &vb);
    }

    // ---- mesh list -------------------------------------------------------
    if (!EA::IO::HasRoom(stream, meshCount, 1))
        return false;
    FUN_007658f0(model->mMeshes, 0, meshCount);
    for (uint32_t i = 0; i < meshCount; ++i) {
        uint32_t mi = 0, vi = 0;
        if (!EA::IO::ReadBytes(stream, &mi, 4))
            return false;
        if (!EA::IO::ReadBytes(stream, &vi, 4))
            return false;
        if ((uint32_t)(*(uint32_t**)(model->mIndexBuffers + 4) - *(uint32_t**)model->mIndexBuffers) >> 2 <= mi)
            return false;
        if ((uint32_t)(*(uint32_t**)(model->mVertexBuffers + 4) - *(uint32_t**)model->mVertexBuffers) >> 2 <= vi)
            return false;
        uint32_t vb = *(uint32_t*)(*(uint32_t*)model->mVertexBuffers + vi * 4);
        uint32_t ib = *(uint32_t*)(*(uint32_t*)model->mIndexBuffers + mi * 4);
        void* mesh = FUN_00761840(1);
        FUN_011f9670(mesh, 0, 0, (void*)vb);
        FUN_011f96e0(mesh, 0, (void*)ib);
        FUN_011f96b0(mesh, 0, *(uint32_t*)(ib + 8));
        FUN_00700640(model->mMeshes, 0, &mesh);
    }

    // ---- material names --------------------------------------------------
    MatNamesVec names;
    FUN_00768240(&names, 0, meshCount);
    uint32_t* nbegin = *(uint32_t**)&names;
    if (!EA::IO::ReadBytes(stream, nbegin, meshCount * 4)) {
        FreeMatNames(names);
        return false;
    }
    void* mgr = FUN_0067dd70();
    void** mvt = *(void***)mgr;
    int res = ((int(__thiscall*)(void*, void*, uint32_t, uint32_t*, int, void*))mvt[0x48 / 4])
                  (mgr, stream, meshCount, nbegin, 0, (void*)&key);
    if (res < 0) {
        FreeMatNames(names);
        return false;
    }
    FUN_00758ee0(model->mMaterials, 0, meshCount);
    mgr = FUN_0067dd70();
    mvt = *(void***)mgr;
    ((void(__thiscall*)(void*, uint32_t, uint32_t*, uint32_t))mvt[0x2c / 4])
        (mgr, meshCount, nbegin, *(uint32_t*)model->mMaterials);

    // ---- material instances ----------------------------------------------
    uint32_t nMat = 0;
    if (!EA::IO::ReadBytes(stream, &nMat, 4)) {
        FreeMatNames(names);
        return false;
    }
    for (uint32_t i = 0; i < nMat; ++i) {
        int32_t flag = 1;
        if (version > 8 && !EA::IO::ReadInt32(stream, &flag, 1, 0)) {
            FreeMatNames(names);
            return false;
        }
        RefHolderA info = { 0 };
        if (flag) {
            void* mem = EA_New(0x1c, "RenderAsset/GameModel_MatInfo", 0, 0, 0, 0);
            void* ob = mem ? FUN_0077d1d0(mem, 0) : 0;
            FUN_0041d8b0(&info.p, 0, ob);
            if (!FUN_007679f0(this, 0, stream, info.p, version)) {
                FreeMatNames(names);
                return false;
            }
        }
        FUN_0041ef20(&model->mMaterialInfo, 0, &info.p);
    }

    // ---- geometry batch table --------------------------------------------
    uint32_t nBatch = 0;
    if (!EA::IO::ReadBytes(stream, &nBatch, 4)) {
        FreeMatNames(names);
        return false;
    }
    if (!EA::IO::HasRoom(stream, 8, nBatch)) {
        FreeMatNames(names);
        return false;
    }
    FUN_00d018d0(&model->mBoneRanges, 0, model->mBoneRanges.mpBegin, model->mBoneRanges.mpEnd);
    FUN_00765980(&model->mBoneRanges, 0, nBatch);
    for (uint32_t i = 0; i < nBatch; ++i) {
        uint32_t pair[2] = { 0, 0 };
        if (!EA::IO::ReadBytes(stream, &pair[0], 4) || !EA::IO::ReadBytes(stream, &pair[1], 4)) {
            FreeMatNames(names);
            return false;
        }
        FUN_005402c0(&model->mBoneRanges, 0, (void**)pair);
    }
    if (!FUN_00768650(this, 0, stream, model, version)) {
        FreeMatNames(names);
        return false;
    }

    // ---- EA resource header ----------------------------------------------
    uint32_t hdr[3] = { 0, 0, 0 };
    if (!EA::IO::ReadBytes(stream, hdr, 0xc)) {
        FreeMatNames(names);
        return false;
    }
    if ((int)hdr[1] != -1) {
        void* resObj = 0;
        void* rm = FUN_0067dcd0();
        void** rvt = *(void***)rm;
        ((void(__thiscall*)(void*, void*, void**, int, int, int, int))rvt[3])
            (rm, hdr, &resObj, 0, 0, 0, 0);
        void* hit = 0;
        if (resObj) {
            void** svt = *(void***)resObj;
            hit = (void*)((int(__thiscall*)(void*, uint32_t))svt[3])(resObj, 0x2f4e681b);
        }
        if (!resObj || !hit) {
            ReleaseVt(resObj);
            FreeMatNames(names);
            return false;
        }
        sub_6ac040(2, hit);
        FUN_004535d0(&model->mKDTreeSource, 0, hit);
        ReleaseVt(resObj);
    }
    if (model->mDynamicDraw.mpObject) {
        void* tail = model->mDynamicDraw.mpObject;
        model->mDynamicDraw.mpObject = 0;
        ((void(__thiscall*)(void*))(*(void***)tail)[1])(tail);
    }
    FreeMatNames(names);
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

struct FactoryReadHelper {
    bool ReadTriplets(void* stream, void* a2, void* a3, int version);
    bool ReadResourceGameModel(void* stream, void* a2, void* a3, int version);
};

// @ 0x00769cf0
char __fastcall Func69cf0(void* self, int, void* stream, void* a2, void* a3)
{
    FactoryReadHelper* f = (FactoryReadHelper*)self;
    int version;
    if (((IStream*)stream)->Read(&version, 4) != 4)
        return 0;
    if ((uint32_t)(version - 8) > 1)
        return 0;
    ((cCellList*)a2)->Clear();
    if (!f->ReadTriplets(stream, a2, a3, version))
        return 0;
    return f->ReadResourceGameModel(stream, a2, a3, version);
}

// @ 0x00769d80
bool cGraphicsResourceFactory::ReadResourceFromStream(EA::IO::IStream* src, EA::ResourceMan::Resource* res, EA::ResourceMan::Key const& key, unsigned int kind)
{
    IStream* holder = 0;
    IStream* stream = src;
    if (src && src->GetType() == 0x34722300) {
        void* p = EA_New(0x34, "Graphics", 0, 0, 0, 0);
        if (p)
            p = FUN_0093b530(p, 0, 0x2000, 0, src);
        if (p) {
            holder = static_cast<IStream*>(p);
            holder->AddRef();
        }
        stream = holder;
    }
    uint32_t type = key.mType;
    bool r = false;
    bool handled = true;
    if (type <= 0x2cb4f2f) {
        if (type == 0x2cb4f2f)
            r = ReadResourcePCAWeights(stream, res, key);
        else if (type == 0xe6bce5)
            r = Func69cf0(this, 0, stream, res, const_cast<Key*>(&key)) != 0;
        else if (type == 0x1c135da)
            r = ReadMaterialList(stream, reinterpret_cast<char*>(res), const_cast<uint32_t*>(&key.mInstance));
        else
            handled = false;
    } else if (type == 0x2f4e681b) {
        r = reinterpret_cast<FactoryArenaHelper*>(this)->BuildArena(reinterpret_cast<Stm7*>(stream), reinterpret_cast<Registry*>(res), reinterpret_cast<const V3u*>(&key));
    } else if (type == 0x2f4e681c && kind <= 0x2f7d0004) {
        if (kind == 0x2f7d0004)
            r = reinterpret_cast<RasterFactory*>(this)->LoadAndCreateRaster(reinterpret_cast<cRasterFromGimexLoadState*>(stream), static_cast<int>(reinterpret_cast<size_t>(res)), 4, const_cast<Key*>(&key));
        else if (kind != 0x2f4e681b && kind == 0x2f4e681c)
            r = reinterpret_cast<PaintHolder*>(this)->ReadAndCreateRaster(stream, res, const_cast<Key*>(&key));
        else
            handled = false;
    } else {
        handled = false;
    }
    if (!handled) {
        if (holder)
            holder->Release();
        return false;
    }
    if (holder)
        holder->Release();
    return r;
}

// @ 0x00769f20
bool __fastcall SetupJobChain(void* self, int, void** out)
{
    AsyncReqStateView* s = (AsyncReqStateView*)self;
    s->stateFC = 3;
    JobMgrView* jm = GetJobManager();
    jm->Lock();

    JobRef j1, j2, j3, j4;
    if (!CreateJobInto(GetJobManager(), j1)) { jm->Unlock(); return false; }
    if (!CreateJobInto(GetJobManager(), j2)) { j1.Reset(); jm->Unlock(); return false; }
    if (!CreateJobInto(GetJobManager(), j3)) { j2.Reset(); j1.Reset(); jm->Unlock(); return false; }
    if (!CreateJobInto(GetJobManager(), j4)) { j3.Reset(); j2.Reset(); j1.Reset(); jm->Unlock(); return false; }

    JobRef l1, l2;
    if (!LockTable(self)->TryLockJobs(&l1, &l2)) {
        l2.Reset(); l1.Reset();
        j4.Reset(); j3.Reset(); j2.Reset(); j1.Reset();
        jm->Unlock();
        return false;
    }

    j1.p->SetCallback((void*)FUN_00767330, self);
    j1.p->mFlags = 4;
    j1.p->SetOwner(self);
    j1.p->Queue();

    j2.p->SetCallback((void*)FUN_00767340, self);
    j2.p->mFlags = 0x80000000;
    j2.p->SetOwner(self);
    j2.p->AddDependency(j1.p);
    j2.p->Queue();

    l1.p->AddDependency(j2.p);
    l1.p->Queue();

    j3.p->SetCallback((void*)FUN_00765190, self);
    j3.p->mFlags = 4;
    j3.p->SetOwner(self);
    j3.p->AddDependency(l1.p);
    j3.p->Queue();

    j4.p->SetCallback((void*)FUN_00769d70, self);
    j4.p->mFlags = 1;
    j4.p->SetOwner(self);
    j4.p->AddDependency(j3.p);
    j4.p->Queue();

    l2.p->AddDependency(j4.p);
    l2.p->Queue();

    *out = j4.p;
    j4.p = 0;

    l2.Reset(); l1.Reset();
    j4.Reset(); j3.Reset(); j2.Reset(); j1.Reset();
    jm->Unlock();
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

// @ 0x0076a340
char __fastcall ReadResource(void* self, int, void* a1, void* a2, void* a3)
{
    char* o = (char*)a1;
    void* p = (void*)((int(__thiscall**)(void*))*(void***)self)[4](self);
    int t0 = *(int*)p, t1 = *(int*)((char*)p + 4), t2 = *(int*)((char*)p + 8);
    (void)t1;
    *(int*)(o + 8) = t0;
    *(int*)(o + 0xc) = (int)(size_t)a3;
    *(int*)(o + 0x10) = t2;
    if ((size_t)a3 == 0x2f4e681c) {
        void* q = (void*)((int(__thiscall**)(void*))*(void***)self)[4](self);
        if (*(int*)((char*)q + 4) == 0x2f4e681b) {
            void* r = (void*)((int(__thiscall**)(void*))*(void***)self)[4](self);
            void* u = (void*)((int(__thiscall**)(void*, void*, void*))*(void***)self)[7](self, a1, r);
            return FUN_007655f0b(u, a1, r);
        }
    }
    void* q = (void*)((int(__thiscall**)(void*))*(void***)self)[4](self);
    void* t = *(void**)((char*)q + 4);
    void* u = (void*)((int(__thiscall**)(void*, void*, void**, void*))*(void***)self)[6](self, a1, &t, t);
    return FUN_00769d80v(u, a1, &t, t);
}

// @ 0x0076a400
bool __fastcall CreateRequestJob(void* self, int, void* out)
{
    void* n = FUN_0068f4d0();
    SP::cJob* local = 0;
    if (!((bool(__thiscall**)(void*, SP::cJob**))*(void***)n)[4](n, &local))
        return false;
    char* lp = (char*)local;
    *(void**)(lp) = (void*)0;
    *(void**)(lp + 4) = self;
    *(int*)(lp + 0x18) = 1;
    FUN_0068f9b0(self);
    local->Resume();
    *(void**)out = lp;
    return true;
}

// @ 0x0076a4d0
bool __fastcall TryLockChain(void* self, int, void** out)
{
    JobMgrView* jm = GetJobManager();
    jm->Lock();

    JobRef j1, j2;
    if (!CreateJobInto(GetJobManager(), j1)) { jm->Unlock(); return false; }
    if (!CreateJobInto(GetJobManager(), j2)) { j1.Reset(); jm->Unlock(); return false; }

    JobRef a, b;
    if (!LockTable(self)->TryLockJobs(&a, &b)) {
        b.Reset(); a.Reset();
        j2.Reset(); j1.Reset();
        jm->Unlock();
        return false;
    }

    a.p->Queue();

    j1.p->SetCallback((void*)FUN_00765190, self);
    j1.p->mFlags = 4;
    j1.p->SetOwner(self);
    j1.p->AddDependency(a.p);
    j1.p->Queue();

    j2.p->SetCallback((void*)FUN_0076a3f0, self);
    j2.p->mFlags = 1;
    j2.p->SetOwner(self);
    j2.p->AddDependency(j1.p);
    j2.p->Queue();

    b.p->AddDependency(j2.p);
    b.p->Queue();

    *out = j2.p;
    j2.p = 0;

    b.Reset(); a.Reset();
    j2.Reset(); j1.Reset();
    jm->Unlock();
    return true;
}

// @ 0x0076a720
bool __fastcall CreateAsyncJobs(void* self, int, void** out)
{
    AsyncReqStateView* s = (AsyncReqStateView*)self;
    JobMgrView* jm = GetJobManager();
    jm->Lock();

    JobRef job;
    uint32_t type = s->type18;
    char ok;
    if (type <= 0x2f4e681b) {
        if (type == 0x2f4e681b)
            ok = StartReqB(self, 0, (void**)&job.p);
        else if (type == 0xe6bce5)
            ok = SetupJobChain(self, 0, (void**)&job.p);
        else if (type == 0x1c135da)
            ok = TryLockChain(self, 0, (void**)&job.p);
        else
            ok = CreateRequestJob(self, 0, &job.p);
    } else if (type == 0x2f4e681c) {
        RecInfo* info = s->p10->Info();
        uint32_t sub = info->f4;
        if (sub <= 0x2f7d0004) {
            if (sub == 0x2f7d0004)
                ok = StartReqA(self, 0, (void**)&job.p);
            else if (sub == 0x2f4e681b)
                ok = StartReqC(self, 0, (void**)&job.p);
            else if (sub == 0x2f4e681c)
                ok = ArmDecodeB(self, 0, (int)(size_t)&job.p);
            else {
                jm->Unlock();
                return false;
            }
        } else if (sub == 0x2f7d0007) {
            ok = StartReqA(self, 0, (void**)&job.p);
        } else {
            jm->Unlock();
            return false;
        }
    } else {
        ok = CreateRequestJob(self, 0, &job.p);
    }

    if (!ok) {
        job.Reset();
        jm->Unlock();
        return false;
    }

    JobRef j2;
    if (!CreateJobInto(GetJobManager(), j2)) {
        j2.Reset();
        job.Reset();
        jm->Unlock();
        return false;
    }

    j2.p->SetCallback((void*)FUN_00765180, self);
    j2.p->SetOwner(self);
    j2.p->AddWeakDependency(job.p);

    *out = j2.p;
    j2.p = 0;

    job.Reset();
    jm->Unlock();
    return true;
}

// @ 0x0076a940
bool __cdecl CreateConvertedResourceAsync(void* out, void* a, void* b, IConvCtx* c, void* d)
{
    void* mgr = FUN_0067de70();
    if (!mgr)
        return false;

    IRef* res = 0;
    RecInfo* info = c->Info();
    if (!CreateByType(a, 0, (void**)&res, d, info->f4)) {
        if (res)
            res->Release();
        return false;
    }

    void* mem = EA_New(0x338, "Graphics", 0, 0, 0, 0);
    AsyncRequestInit* conv = mem ? new (mem) AsyncRequestInit((IRefB*)res, (IObjRef*)a, (int*)b, (IObjRef*)c, (int)d) : 0;
    if (conv)
        ((IRef*)conv)->AddRef();

    c->Begin();

    JobMgrView* jm = GetJobManager();
    jm->Lock();

    JobRef job;
    if (!CreateAsyncJobs((void*)conv, 0, (void**)&job.p)) {
        c->End();
        job.Reset();
        jm->Unlock();
        if (conv)
            ((IRef*)conv)->Release();
        if (res)
            res->Release();
        return false;
    }

    JobRef jobcopy;
    jobcopy.p = job.p;
    if (jobcopy.p)
        jobcopy.p->AddRef();

    IRef* req = 0;
    bool ok = ((AsyncResMgr*)mgr)->AllocateRequest(b, &req, &jobcopy);
    job.p->Queue();

    if (!ok) {
        if (req)
            req->Release();
        jobcopy.Reset();
        job.Reset();
        jm->Unlock();
        if (conv)
            ((IRef*)conv)->Release();
        if (res)
            res->Release();
        return false;
    }

    *(void**)out = req;

    jobcopy.Reset();
    job.Reset();
    jm->Unlock();
    if (conv)
        ((IRef*)conv)->Release();
    if (res)
        res->Release();
    return true;
}

// @ 0x0076ac30
bool __fastcall CreateResourceAsync(void* self, int, void* out, void* unused2, int* recordPtr, void* p5, void* p6, int typeId)
{
    AsyncResHolder local;
    AsyncResRequest* req = (AsyncResRequest*)recordPtr;
    if (typeId == 0)
        typeId = req->GetTypeID();
    if (!FUN_0076a940v(&local.mpObject, self, (void*)typeId, recordPtr, p6))
        return false;
    *(RefIface**)out = local.Detach();
    (void)p5;
    (void)unused2;
    return true;
}
