// real functions defined elsewhere in src/game
namespace SP { class cIGraphicsSystem; cIGraphicsSystem* GraphicsSystem(); }  // 0x0067dd40
namespace SP { class cIMaterialManager; }
namespace SP { ::SP::cIMaterialManager* MaterialManager(); }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { ::EA::Swarm::cIEffectsManager* EffectsManager(); }
void FUN_00777ae0(unsigned short, void*, char);
struct Elem12;
Elem12* FUN_0077fb10(Elem12*, Elem12*, Elem12*);
// src/game/SPEngine/_at_00760000.cpp -- migrated from slice(s) s0076cc00, s0076bc50, s0076acd0, s007689a0, s00767ee0, s00762d70, s00761dc0, s00760ea0 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_00760000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Allocator/GlobalOperators.h"
#include "rw/graphics/Raster.h"

// unnamed retail callees and globals (address in the comment)
extern float g_16f8bec, g_16f8be8, g_16f8bfc, g_16f8bf8;
extern float g_16f8c0c, g_16f8c08, g_16f8c1c, g_16f8c18;
extern float g_16f8c90, g_16f8c94, g_16f8c98, g_16f8c9c;
extern const float kDepthBiasStep;
#include <new>
#include <stdlib.h>
#include <xmmintrin.h>
#include <intrin.h>
#include <string.h>
#include "rw/graphics/IndexBuffer.h"
#include "rw/graphics/VertexBuffer.h"
#include "SP/cGraphicsResourceFactory.h"
#include "EA/AutoRefCount.h"
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cViewer.h"
#include "SP/cRTTCapture.h"
#include "sse_helpers.h"
#include "EA/Messaging/Server.h"
#include "SP/cRenderTargetRectID.h"
#include "SP/Accessor.h"
#include "SP/MathHelpers.h"
#include "SP/cJob.h"
#include "SP/cIApp.h"
#include "EA/IO/StreamAdapter.h"
struct BlobShadowRefCounted;
namespace SP { class cViewer; }
void CaptureSceneViews(int, SP::cViewer **, float, float, float, float, unsigned short, char, int, int, int);
struct Elem12;
Elem12 * MoveBackward12(Elem12 *, Elem12 *, Elem12 *);
bool SetCachingType(int, void *);
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;

// The only <float, 0> instantiation of this helper lives in a nonmatching object
// (SPGonzago/SPCastingManager.cpp); provide its COMDAT here too so the reference resolves.
// Identical body: folded with the definers copy, no existing function's bytes change.
namespace rw { namespace math { namespace fpu {
template <class T, int Aligned>
QuaternionTemplate<T, Aligned>* QuaternionFromMatrix33(QuaternionTemplate<T, Aligned>* out,
                                                        const Matrix33Template<T, Aligned>* mat, T epsilon)
{
    const T trace = mat->xAxis.x + mat->yAxis.y + mat->zAxis.z;
    T s0, inv0, s1, inv1, s2, inv2, s3, inv3;
    if (trace > epsilon) {
        T q[3];
        s0 = sqrt(trace + 1.0f);
        inv0 = 0.5f / s0;
        q[0] = (mat->yAxis.z - mat->zAxis.y) * inv0;
        q[1] = (mat->zAxis.x - mat->xAxis.z) * inv0;
        q[2] = (mat->xAxis.y - mat->yAxis.x) * inv0;
        out->x = q[0]; out->y = q[1]; out->z = q[2]; out->w = 0.5f * s0;
    } else if (mat->xAxis.x > mat->yAxis.y && mat->xAxis.x > mat->zAxis.z) {
        T q[3];
        s1 = sqrt((mat->xAxis.x - (mat->yAxis.y + mat->zAxis.z)) + 1.0f);
        inv1 = 0.5f / s1;
        q[0] = (mat->yAxis.x + mat->xAxis.y) * inv1;
        q[1] = (mat->xAxis.z + mat->zAxis.x) * inv1;
        q[2] = (mat->yAxis.z - mat->zAxis.y) * inv1;
        out->x = 0.5f * s1; out->y = q[0]; out->z = q[1]; out->w = q[2];
    } else if (mat->yAxis.y > mat->zAxis.z) {
        T q[3];
        s2 = sqrt((mat->yAxis.y - (mat->zAxis.z + mat->xAxis.x)) + 1.0f);
        inv2 = 0.5f / s2;
        q[0] = (mat->yAxis.x + mat->xAxis.y) * inv2;
        q[1] = (mat->zAxis.y + mat->yAxis.z) * inv2;
        q[2] = (mat->zAxis.x - mat->xAxis.z) * inv2;
        out->x = q[0]; out->y = 0.5f * s2; out->z = q[1]; out->w = q[2];
    } else {
        T q[3];
        s3 = sqrt((mat->zAxis.z - (mat->xAxis.x + mat->yAxis.y)) + 1.0f);
        inv3 = 0.5f / s3;
        q[0] = (mat->xAxis.z + mat->zAxis.x) * inv3;
        q[1] = (mat->zAxis.y + mat->yAxis.z) * inv3;
        q[2] = (mat->xAxis.y - mat->yAxis.x) * inv3;
        out->x = q[0]; out->y = q[1]; out->z = 0.5f * s3; out->w = q[2];
    }
    return out;
}
} } }
struct FixedVec4 {  // defined in SPEngine/SPGraphicsAnimationBaker.cpp
    void InsertAux(unsigned int*, unsigned int const&);  // 0x006c1570
};
struct MemPool {  // defined in SPEngine/SPGraphicsLightingManager.cpp
    void Release(int);  // 0x009276c0
};
struct V4 {  // defined in SPEngine/SPGraphicsResourceFactory.cpp
    void insert(unsigned int*, unsigned int, unsigned int const&);  // 0x00766950
};
struct BasisM {  // defined in SPEngine/_at_006b0000.cpp
    void Build(float*);  // 0x006b9440
};
struct GraphicsHandleMap {  // defined in SPEngine/SPGraphicsResourceFactory.cpp
    __declspec(noalias) int erase(unsigned int*);  // 0x00762890
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
struct E28;
E28* CopyRange28(E28*, E28*, E28*);  // 0x0076b9a0
void* SP_CreateRaster(int, int, int, int, int);  // 0x00761420
using SP::cRenderTargetRectID;
using EA::Messaging::IHandlerRC;

// ---- items of slice s00760ea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct LightMemPool {
    void* allocate(int a, int b, int c, int d, int e, int f, int g, int h); // @ 0x928a30
    __declspec(noalias) void Free(void* p);                                // @ 0x9276c0
    void Release(int p);                                                   // 0x009276c0
};
extern LightMemPool* g_alloc;          // 0x16c8b44
struct Pair2 { unsigned int x; unsigned int y; };
extern float g_16f8bec, g_16f8be8, g_16f8bfc, g_16f8bf8;
extern float g_16f8c0c, g_16f8c08, g_16f8c1c, g_16f8c18;
extern float g_16f8c90, g_16f8c94, g_16f8c98, g_16f8c9c;
extern const float kDepthBiasStep;
// ---- items of slice s00760ea0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern LightMemPool* g_alloc;          // 0x16c8b44

// ---- items of slice s00761dc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_16f8bec, g_16f8bfc, g_16f8bf0;
extern float g_16f8c0c, g_16f8c00, g_16f8c1c, g_16f8c10;
extern float g_16f8c74, g_16f8c78, g_16f8c7c;
extern float g_16f8be4, g_16f8bf4, g_16f8c04, g_16f8c14;
extern float g_16f8c80, g_16f8c84, g_16f8c88, g_16f8c8c;
extern float g_13eb1bc, g_1485720;
extern int g_15fd918;
extern unsigned int g_16fa38c, g_16f9200, g_1485720b;
extern float g_16077c4, g_16077c8, g_13eb1bcb;
extern float const g_f1470f1c;   // 0x01470f1c  ==  2.0f
extern float g_spClipMatrixB[16], g_worldT[16];   // 0x016f8be0, 0x016f8c70
extern void* gpActiveCamera;                      // 0x016fa5b8
extern float g_1538fe8b, g_140de58b;
struct E8x { int a, b; E8x() {} E8x(int x, int y) : a(x), b(y) {} ~E8x(); };
struct D3 { E8x v[4]; };
namespace SP {
struct RefCountedAt8 {
    virtual void v0();
    virtual void v1();
};
}
namespace SP {
struct Alloc16c8b44_s0076_1dc0 {
    void* allocate(int a, int b, int c, int d, int e, int f, int g, int h);      // 0x00928a30
};
}
struct O62A0 {
    virtual void o62A0Slot() = 0;
    ~O62A0() {}
};
struct O62I {
    virtual void o62ISlot() = 0;
    int f8;                                  // +0x08
    O62I() : f8(0) {}
    ~O62I() {}
};
struct O62Desc {                             // 0x38 bytes at +0x0c
    int a[6];
    E8x v[4];                                // +0x24 (E8x has an out-of-line destructor, 0x00c2e4e0)
};
struct O62Ref {
    SP::RefCountedAt8* p;
    O62Ref(SP::RefCountedAt8* r) : p(r) { if (p) p->v0(); }
    ~O62Ref() { if (p) p->v1(); }
};
struct Obj62250 : O62A0, O62I {
    O62Desc d;                               // +0x0c
    O62Ref ref;                              // +0x44
    int state;                               // +0x48
    Obj62250(const int* src, SP::RefCountedAt8* r);   // 0x762250
    ~Obj62250();                                      // 0x7622e0
    void o62A0Slot() {}
    void o62ISlot() {}
};
struct Map2380 {
    char pad0[0x10];
    void* base;                  // +0x10
    char pad14[0x34];
    int cached;                  // +0x48
    int find();                  // @ 0x762380
};
D3 __cdecl FUN_00761300(int);   // forward (slice 25)
const char kEastlAllocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
struct MInsertRet {
    unsigned char mbRehashed;      // +0
    unsigned int  mBucketCount;    // +4
    unsigned int  mNode;           // +c?
};
struct PoolRehashPolicy {
    // GetRehashRequired: decides whether adding one element needs a bigger table
    void GetRehashRequired(unsigned char *out, int bucketCount, int elementCount, int one);   // 0x00921440
};
struct Map262900 {
    char pad0[4];
    unsigned int* buckets;       // +0x4
    unsigned int bucketCount;    // +0x8
    unsigned int count;          // +0xc
    PoolRehashPolicy mPolicy;  // +0x10
    struct TrueType {};
    void insert(void* outIter, const unsigned int* payload, TrueType);   // @ 0x762900
    void DoRehash(unsigned int newBucketCount);                          // 0x006f1ab0
};
struct Cursor262b00 { unsigned int a, b, c; Cursor262b00() : a(0), b(0), c(0) {} };
struct CursorPair262b00 {
    unsigned int first;
    Cursor262b00 second;
    CursorPair262b00(const unsigned int& k, const Cursor262b00& v) : first(k), second(v) {}
};
struct Iter { void* node; void* bucket; unsigned char inserted; char pad[3]; };   // eastl hashtable iterator
struct Hash262b00 {
    char pad0[4];
    void* buckets;               // +0x04
    unsigned int bucketCount;    // +0x08
    void find(Iter* out, const void* key);   // 0x00db4780
    int findInsert(unsigned int* key);       // @ 0x762b00
};
// ---- items of slice s00761dc0 end

// ---- items of slice s00762d70 begin (TODO(rewrite): local stubs, replace by canonical classes)
void __fastcall FUN_011f3130(void* vtable);   // 0x011f3130 add-ref vtable
void __fastcall FUN_011f3580(int item);     // 0x011f3580 release
void __fastcall FUN_011f4e90(unsigned int* obj);      // 0x011f4e90 release
struct Map262890 {
};
// eastl::fixed_vector<void*, N>: starts in its own inline buffer and moves to the heap when that fills
struct FixedPtrVec {
    void** mpBegin;
    void** mpEnd;
    void** mpCap;
    void* mAlloc;
    void** mpFixed;
    void* mReserved;
    void* mBuf[32];
    FixedPtrVec() { mpBegin = mBuf; mpEnd = mBuf; mpCap = mBuf + 32; mpFixed = mBuf; }
    ~FixedPtrVec() { if (mpBegin && mpBegin != mBuf) operator delete[](mpBegin); }
};
struct LockMap { void read64(); void store(int, int); };             // 0x068c140 / 0x068c1b0
struct IObj { virtual void s0(); virtual void s1(); virtual void s2(int); };
struct Obj762f30 { int a4, a8; };
// ---- items of slice s00762d70 end

// ---- items of slice s00767ee0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// 0xf47380 is the global operator delete[] declared in EA/Allocator/GlobalOperators.h
void __cdecl UnionDestroy(void* p, int type);          // 0x7668c0
// 0x7642c0 is ArenaLoadState::~ArenaLoadState() (class declared in SPGraphicsResourceFactory.cpp)
struct ArenaLoadState { ~ArenaLoadState(); };
struct AtomicInt {
    volatile long mValue;
    AtomicInt(long n = 0) { _InterlockedExchange(&mValue, n); }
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
    AtomicInt mRefCount;
};
struct IObj_s0076_7ee0 {
    virtual void v0();
    virtual int  AddRef();
    virtual int  Release();
    virtual int  GetKind();
    virtual void v4();
    virtual void v5();
    virtual IObj_s0076_7ee0* GetChild();
};
struct IRefB {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
template <class T>
struct AutoRef {
    T* mpObject;
    AutoRef() : mpObject(0) {}
    AutoRef(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRef() { if (mpObject) mpObject->Release(); }
    AutoRef& operator=(T* p) {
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
struct UnionState {
    char mBytes[0xd0];
    int  mType;
    UnionState() : mType(0) {}
    ~UnionState();
};
UnionState::~UnionState()
{
    if (mType) {
        if (mType == 5) ((ArenaLoadState*)mBytes)->~ArenaLoadState();
        else            UnionDestroy(mBytes, mType);
        mType = 0;
    }
}
struct RefVecObj { void FUN_004b5440(); };
struct InlineRefVec {
    IRefB** mpBegin;                    // +0x00
    IRefB** mpEnd;                      // +0x04
    IRefB** mpCapacity;                 // +0x08
    uint32_t mAllocator[2];             // +0x0c
    uint32_t mFlag;                     // +0x14
    void*   mStorage[0x80 / 4];         // +0x18
    InlineRefVec()
    {
        mpBegin = (IRefB**)mStorage;
        mpEnd   = mpBegin;
        mFlag = 0;
        mpCapacity = (IRefB**)((char*)mpBegin + 0x80);
    }
    __forceinline ~InlineRefVec() { ((RefVecObj*)this)->FUN_004b5440(); }   // 0x4b5440
};
struct VecB {
    void** mpBegin;                     // +0x00
    void** mpEnd;                       // +0x04
    void** mpCapacity;                  // +0x08
    uint32_t mAllocator[2];             // +0x0c
    uint32_t mFlag;                     // +0x14
    void*  mStorage[0x180 / 4];         // +0x18
    VecB()
    {
        mpBegin = mStorage;
        mpEnd   = mpBegin;
        mFlag = 0;
        mpCapacity = (void**)((char*)mpBegin + 0x180);
    }
    ~VecB()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
class C68370 : public BakeLayer, public BakeRef {
public:
    virtual int  AddRef() = 0;
    virtual int  Release();
    virtual void DrawLayer() = 0;

    C68370(IRefB* a, IObj_s0076_7ee0* b, int* c, IObj_s0076_7ee0* d, int e);
    ~C68370();

    AutoRef<IObj_s0076_7ee0> m_pC;                 // +0x0c
    AutoRef<IObj_s0076_7ee0> m_pE;                 // +0x10
    AutoRef<IRefB> m_pA;                // +0x14
    int   m_v18;                        // +0x18
    int   m_v1c;                        // +0x1c
    int   m_v20;                        // +0x20
    int   m_v24;                        // +0x24
    AutoRef<IObj_s0076_7ee0> m_p28;                // +0x28
    UnionState m_state;                 // +0x2c
    AutoRef<IRefB> m_100;               // +0x100
    InlineRefVec  m_vecA;                       // +0x104
    VecB  m_vecB;                       // +0x19c
    char  m334;                         // +0x334
};
// ---- items of slice s00767ee0 end

// ---- items of slice s007689a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
struct Key { uint a, b, c; };       // 12-byte resource key (read from owner+8)
struct Stream {                     // EA::IO::IStream; Write is slot 0x38
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1c();
virtual void s20();
virtual void s24();
virtual void s28();
virtual void s2c();
virtual void s30();
virtual void s34();
    virtual bool Write(const void* p, uint n);                  // +0x38
};
struct IMaterialMgr {               // SP::cMaterialManager vtable (offsets recovered from calls)
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1c();
virtual void s20();
virtual void s24();
virtual void s28();
virtual void s2c();
    virtual void s30();
    virtual uint GetMaterialID(void* mat);                      // +0x34 (ret 4)
    virtual void FlagMaterials(uint n, void* mats, uint* out);  // +0x38 (ret 0xc)
virtual void s3c();
virtual void s40();
    virtual void WriteMaterials(uint n, uint* flags, Stream* s, void* ctx); // +0x44 (ret 0x10)
    virtual void s48();
    virtual void CollectKeys(uint n, uint* ids, void* keyVec, int flag);    // +0x4c (ret 0x10)
};
struct LockedRegion { void* data; uint a, b; };
int __fastcall FUN_011f3220(int desc);              // 0x011f3220
int __fastcall FUN_011f4fb0(unsigned int* buffer);  // 0x011f4fb0
struct VDesc {                      // rw::graphics::VertexDescriptor
    char p0[0xc];
    uint16_t numElements;           // +0xc
    uint8_t lockFlags;              // +0xe
    uint8_t stride;                 // +0xf
    char p1[8];
    char elements[1];               // +0x18, 12 bytes each
    uint8_t GetStride() const { return stride; }
    __forceinline void Finish() { FUN_011f3220((int)this); }   // 0x011f3220
};
struct VertexBufferRaw {                       // rw::graphics::VertexBuffer
    VDesc* desc;
    uint p4, base, numVertices;
    uint Bytes(uint n) const { return desc->GetStride() * n; }
    unsigned int FUN_011f3620(unsigned int flags, unsigned int off, unsigned int size);      // 0x011f3620 (ret 0xc)
    __forceinline void Unlock() { ((rw::graphics::VertexBuffer*)this)->Unlock(); }   // 0x011f36a0
};
struct IBuf {                       // rw::graphics::IndexBuffer
    uint p0, p4, numIndices, pc, p10, primType;
    __forceinline uint GetDepth() { return FUN_011f4fb0((unsigned int*)this); }   // 0x011f4fb0
    unsigned int Lock(unsigned int flags, void *r);                   // 0x011f4f20 (ret 8)
    void *Unlock(void **r);                              // 0x011f4fd0 (ret 4)
};
struct MeshEntry {                  // element of Model+0x18
    char p0[8];
    IBuf* ib;                       // +0x08
    char p1[0x18];
    VertexBufferRaw* vb;                       // +0x24
};
struct KeyOwner { char p0[8]; Key key; };   // Key at +8
struct SubObj { char p0[0x74]; KeyOwner* owner; char p1[0x7c - 0x78]; };   // 0x7c bytes
struct Pair8 { uint a, b; };
struct sp_alloc { uint d[2]; };
template<class T> struct PVec {
    T* b; T* e; T* cap; sp_alloc a;      // 0x14 bytes
    T& operator[](uint i) { return b[i]; }
    uint size() const { return (uint)(e - b); }
};
struct Model {
    char p0[8];
    char ctx[0x10];                 // +0x08 (passed to the material manager)
    PVec<MeshEntry*> meshes;        // +0x18
    char q0[0x40 - 0x2c];
    PVec<IBuf*> ibs;                // +0x40
    char q1[0x68 - 0x54];
    PVec<VertexBufferRaw*> vbs;                // +0x68
    char q2[0x90 - 0x7c];
    PVec<VDesc*> descs;             // +0x90
    char q3[0xb8 - 0xa4];
    PVec<void*> mats;               // +0xb8
    char q4[0xe0 - 0xcc];
    PVec<Pair8> pairs;              // +0xe0 (8-byte elements)
    PVec<void*> bvhs;               // +0xf4
    PVec<SubObj> subs;              // +0x108 (0x7c-byte elements)
    char block18[0x18];             // +0x11c
    char pad134[4];                 // +0x134
    char pad138[4];
    KeyOwner* extra;                // +0x13c
};
namespace EA { namespace ResourceMan { class Key; } }
struct KeyVector { void DoInsertValue(EA::ResourceMan::Key* pos, const EA::ResourceMan::Key& v); };   // 0x004e3e10
struct KeyVec {
    Key* b; Key* e; Key* cap;
    sp_alloc a;
    uint hdr;                       // 0 header before the local buffer: never freed
    Key buf[32];
    KeyVec() { hdr = 0; b = buf; e = b; cap = buf + 32; }
    ~KeyVec() { if (b && ((uint*)b)[-1] != 0) operator delete[](b); }
    __forceinline void GrowAndAppend(Key* pos, const Key& v) { ((KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)pos, (const EA::ResourceMan::Key&)v); }
    void push_back(const Key& v) {
        if (e < cap) { Key* p = e++; if (p) *p = v; }
        else GrowAndAppend(e, v);
    }
};
extern "C" void __cdecl EASTL_allocator_deallocate(void* p);   // 0x00f47380
struct BitVec {
    struct FixedAlloc {
        uint pad6c; uint* pool; uint pad74;
        FixedAlloc(uint* p) : pool(p) {}
    };
    uint* b; uint* e; uint* cap;
    FixedAlloc a;
    explicit BitVec(uint* pool) : a(pool) {}
    ~BitVec() { if (b && b != a.pool) EASTL_allocator_deallocate(b); }
    void Erase(uint* first, uint* last) {
        memcpy(first, last, (size_t)((uint)(e - last) * 4));
        e -= (last - first);
    }
    void ResizeFalse(uint n) {
        uint sz = (uint)(e - b);
        if (n > sz) {
            uint v = 0;
            ((V4*)this)->insert(e, n - sz, v);
        } else {
            Erase(b + n, e);
        }
    }
};
struct FixedBitVec : BitVec {
    uint buf[32];
    explicit FixedBitVec(uint n) : BitVec(buf) { e = a.pool; b = e; cap = buf + 32; ResizeFalse(n); }
};
static __forceinline IMaterialMgr* __cdecl MaterialManager() { return (IMaterialMgr*)::SP::MaterialManager(); }
extern "C" const unsigned int kModelHeader;                                 // 0x0140dfd8 (4 bytes)
static inline void PutU32(Stream* s, uint v) { s->Write(&v, 4); }
template<class T> static inline int IndexOf(T* b, T* e, T v) {
    T* p = b;
    while (p != e && *p != v) ++p;
    return p == e ? -1 : (int)(p - b);
}
namespace SP {
class cGraphicsResourceFactory_s0076_89a0 { public:
    bool WriteResourceGameModel(Model* m, Stream* s);           // 0x007689a0 (ret 8)
    bool WriteResourceGameMeshes(void* obj, Stream* s);         // 0x00764f60
    bool WriteResourceRaster(void* obj, Stream* s);             // 0x00767ee0
    bool WriteResourceRasterArena(void* obj, Stream* s);        // 0x00763a80
    bool BuildJob(void* obj, void* a, uint flag);               // 0x00767590
    bool WriteResource(void* obj, void* src, void* u3, void* u4);   // 0x00769200 (ret 0x10)
    void WriteMaterialRef(Stream* s, void* p);                  // 0x007656c0 (ret 8)
    void WriteTail(Stream* s, Model* m);                        // 0x00764430 (ret 8)
};
}
typedef SP::cGraphicsResourceFactory_s0076_89a0 Factory;
// ---- items of slice s007689a0 end

// ---- items of slice s0076acd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// 0x67dcc0 is SP::MessageServer() (declared in SP/Accessor.h)
extern "C" void* __cdecl Renderer_0067dd50() throw(...);                                                   // 0x67dd50
extern "C" void* __cdecl GraphicsSystem_0067dda0() throw(...);                                                 // 0x67dda0
// 0x7c4dd0/0x7c3f70/0x7c3ba0/0x7c4000 are SP::cViewer::Init/ctor/Shutdown/dtor (declared in SP/cViewer.h)
struct D0_s7610;
void __cdecl FUN_00761110(D0_s7610* p);                                       // 0x761110
extern "C" void  __cdecl SP_SHFromCubeMap(void* a, void* b, int c, int d, int e) throw(...);          // 0x6e51b0
// 0x7c4be0 is SP::cViewer::SetRenderTarget (declared in SP/cViewer.h)
// 0x472b80 is rw::math::fpu::QuaternionFromMatrix33<float,0> (declared in SP/MathHelpers.h)
namespace SP { void CaptureCubeMap(int*, float*, float*, unsigned short, int, int, bool, int); }          // 0x6e4210
extern "C" extern char vtbl_13ec458[];
extern "C" extern char vtbl_140e254[];
extern "C" extern char vtbl_140e244[];
extern "C" extern char vtbl_140e278[];
extern "C" extern char vtbl_140e268[];
struct RasterLocked76 { void* mpData; int mPitch; int mPad[5]; };
struct Raster76 {
    char mPad[0x12];
    char mFace;                         // +0x12
    int Lock(int level, int flags, RasterLocked76* out);   // 0x011ef750
    void Unlock(RasterLocked76* locked);                    // 0x011ef880
};
static void SwapRefOwner(void** slot, void* value)
{
    void* old = *slot;
    if (value != old) {
        if (value) {                                                        // AddRef (vtable slot 0)
            void* vt = *(void**)value;
            ((void(__cdecl*)(void))*(void**)vt)();
        }
        *slot = value;
        if (old) {                                                          // Release (vtable slot 1)
            void* vt = *(void**)old;
            ((void(__cdecl*)(void))*((void**)((char*)vt + 4)))();
        }
    }
}
struct B1af { virtual void a0() = 0; virtual void a1() = 0; virtual void a2() = 0; virtual void a3() = 0; };
struct B2af {
virtual void b0() = 0;
virtual void b1() = 0;
virtual void b2() = 0;
virtual void b3() = 0;
    int mAtomic;              // +8 in Daf
    B2af() { (void)_InterlockedExchange((volatile long*)&mAtomic, 0); }
};
struct Daf : B1af, B2af {
    char m0c;                 // +0xc
    char padD[0x103];
    int m110, m114, m118, m11c;
    char m120;
    Daf();
    virtual ~Daf();
};
Daf::~Daf() { if (m11c) operator delete[]((void*)m11c); }
struct E28 {
    int a0, a4;
    float f8, fc, f10, f14;
    unsigned char b18, b19;
    int i1c, i20, i24;
    E28& operator=(const E28& o);
};
struct D76bBase0 { virtual void Slot0() = 0; ~D76bBase0() {} };
struct D76bBase1 { virtual void Slot0() = 0; ~D76bBase1() {} };
struct ID76bRef { virtual void Slot0(); virtual void Release(); };
struct D76bRef {
    ID76bRef* mp;
    ~D76bRef() { if (mp) mp->Release(); }
};
struct D76bJob { };   // 0x690120
struct D76bJobRef {
    D76bJob* mp;
    ~D76bJobRef() { if (mp) ((SP::cJob*)mp)->Release(); }
};
struct D350Obj : D76bBase0, D76bBase1 {
    int m8;                   // +8
    D76bRef mc, m10, m14;     // +0xc
    int pad18;                // +0x18
    int m1c, m20;             // +0x1c
    char pad24[0x118];
    D76bJobRef m13c;          // +0x13c
    ~D350Obj();
};
struct D660Obj : D76bBase0, D76bBase1 {
    int m8;                   // +8
    D76bRef mc;               // +0xc
    int m10, m14, m18;
    ~D660Obj();
};
struct D350 {
    void* vtbl0;              // +0
    void* vtbl1;              // +4
    int m8;                   // +8
    int mc, m10, m14;
    int pad18;                // +0x18
    int m1c, m20;             // +0x1c
    char pad24[0x118];
    int m13c;                 // +0x13c
    D350();
    ~D350();
};
struct Viewer76 {
    void* mVt0;                 // +0x00
    void* mVt1;                 // +0x04
    void* m8;                   // +0x08
    void* mRes0c;               // +0x0c refcounted resource
    void* mRes10;               // +0x10 refcounted resource
    void* mRes14;               // +0x14 refcounted resource
    void* mPhys18;              // +0x18 physics world
    int   m1c;                  // +0x1c
    int   m20;                  // +0x20
    unsigned char m24;          // +0x24
    int   m28;                  // +0x28
    int   m2c;                  // +0x2c
    int   m30;                  // +0x30
    char  mName[0x138 - 0x34];  // +0x34 resource name
    unsigned char mHasName;     // +0x138
    unsigned char m139;         // +0x139
    void* mJob13c;              // +0x13c refcounted render job

    void Init(const cRenderTargetRectID& target, void* background, void* scene, void* foreground, int width, int height,
              const char* name, int kind, bool tiled, int tiles, bool isThumbnail);   // 0x0076b460
};
struct D660 {
    void* vtbl0;              // +0
    void* vtbl1;              // +4
    int m8;                   // +8
    int mc, m10, m14, m18;
    D660();
    ~D660();
};
struct ViewerResource {
    virtual void AddRef();
    virtual void Release();
};
struct ViewerResourceRef {
    ViewerResource* object;
    void Reset() {
        _ReadWriteBarrier();
        ViewerResource* old = object;
        if (old) {
            object = 0;
            old->Release();
        }
    }
};
struct ViewData76b8 {
    int a, b, c, d;
    ViewData76b8(int x) : a(x), b(0), c(0), d(0) {}
};
struct ViewTarget76b8 {
virtual void v0();
virtual void v1();
virtual void v2();
    virtual void Render(void*, void*, const ViewData76b8&, void*);
};
// ---- items of slice s0076acd0 end

// ---- items of slice s0076bc50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];   // 0x01667bac shared empty buffer
// 0x67dd10 is SP::App() (declared in SP/Accessor.h)
static inline void Deallocate(void* p) { operator delete[](p); }
struct RefCountV { virtual ~RefCountV(); int mRefCount; };
struct SpVec {
    void* mBegin;
    void* mEnd;
    void* mCapacity;
};
struct OwnedRefObj {
    virtual ~OwnedRefObj();
    virtual void Release();
};
struct cRTTCapture : RefCountV, IHandlerRC {
    cRenderTargetRectID mCubemapFaceRectID;   // +0x0c
    void*               mCubeViewers[6];      // +0x14
    void*               mImpostorViewers[6];  // +0x2c
    Vector3             mSunDir;              // +0x44
    unsigned            mCurrentCubemapRes;   // +0x50
    bool                mOutCoeffs;           // +0x54
    char                pad55[3];
    char*               mCoeffFilename;       // +0x58
    bool                mBrightenDir;         // +0x5c
    bool                mGenerateSH;          // +0x5d
    char                pad5e[2];
    unsigned            mCubeCaptureMessage;  // +0x60
    void*               mSnapshotViewer;      // +0x64
    bool                mJobInProgress;       // +0x68
    char                pad69[3];
    void*               mRTTMgr;              // +0x6c
    void*               mGraphicsSystem;      // +0x70
    cRenderTargetRectID mTempSnapRectID;      // +0x74
    int                 mTempSnapRegistered;  // +0x7c
    void*               mTempSnapZRaster;     // +0x80  refcounted viewer/raster
    unsigned            mTempSnapResolution;  // +0x84
    void*               mOwnedBlock;          // +0x88  heap block with a 4-byte header
    void*               mField8c;             // +0x8c
    void*               mField90;             // +0x90
    char                pad94[8];             // +0x94
    OwnedRefObj*        mEffectsListener;     // +0x9c
    SpVec               mSceneViewJobs;       // +0xa0
    int                 mSceneViewJobsAllocator; // +0xac
    bool                mResetDone;           // +0xb0
    char                padb1[3];

    cRTTCapture();
    ~cRTTCapture();

    // 0x0076ba30
    void TakeCubeSnapshot(unsigned resolution, const Vector3* position, bool unused, unsigned message, bool useViewer, bool generateSH, bool outCoeffs, const char* coeffFilename, bool brightenDir, const Vector3* sunDirection, bool flip, bool last);
    // @ 0x0076bc50  Snapshot/cubemap capture job (7 dwords, mixed inlined EASTL setup).
    bool TakeSnapshot(const char* name, unsigned resolution, unsigned width, int kind, bool allLayers, bool highQuality, bool offScreen);
    // @ 0x0076c210  Message-driven capture entry (1 arg).
    bool HandleCaptureMessage(void* payload);
    // 0x0076c7c0  IHandlerRC::HandleMessage (ecx = IHandlerRC subobject, i.e. capture+8).
    bool HandleMessage(unsigned int message, void* data);
};
void  __fastcall Ctor76b460(void* self, int, void* rect, void* o1, void* o2,
                            void* o3, int res, int scaled, int view, int cube,
                            int tiled, int tiles, int res80);           // 0x76b460
int   __fastcall CopyFrom76b8(void* self, int, void* other);            // 0x7c5240
typedef int   (__thiscall *FnI0)(void*);
typedef int   (__thiscall *FnI3)(void*, int, int, int*);
typedef void* (__thiscall *FnP0)(void*);
typedef void* (__thiscall *FnP1)(void*, int);
typedef void* (__thiscall *FnP2)(void*, int, int);
typedef void* (__thiscall *FnPp)(void*, void*);
typedef int*  (__thiscall *FnItem)(void*, int);
typedef void* (__thiscall *FnSend)(void*, void*, int, void*);
typedef void* (__thiscall *FnRT)(void*, cRenderTargetRectID*, int, int, int,
                                 int, int, int);
typedef void* (__thiscall *FnS3)(void*, int, int, const char*);
struct DriveObj {
    void* mVtbl;      // +0x00
    int   mRefCount;  // +0x04
    int   mField08;   // +0x08
    int   mField0C;   // +0x0c
    int   mField10;   // +0x10
    int   mField14;   // +0x14
    int   mField18;   // +0x18
    int   mField1C;   // +0x1c
};
struct Color4 { float r, g, b, a; };
struct SnapshotMsg {
    int   mField00;   // +0x00
    int   mField04;   // +0x04
    char  mField08;   // +0x08
    char  mPad09[3];
    int   mField0C;   // +0x0c
    int   mField10;   // +0x10
    int   mMsgID;     // +0x14
    void* mJob;       // +0x18
    void* mViewer;    // +0x1c
    int   mField20;   // +0x20
    int   mField24;   // +0x24
    int   mField28;   // +0x28
};
// @ 0x0076c660
cRTTCapture::cRTTCapture()
    : mCubemapFaceRectID(), mOutCoeffs(false),
      mCoeffFilename(0), mBrightenDir(false), mGenerateSH(false),
      mCubeCaptureMessage(0), mSnapshotViewer(0), mJobInProgress(false),
      mRTTMgr(0), mGraphicsSystem(0),
      mTempSnapRectID(), mTempSnapRegistered(0), mTempSnapZRaster(0),
      mTempSnapResolution(0), mOwnedBlock(0), mField8c(0), mField90(0),
      mEffectsListener(0), mResetDone(true)
{
    mCubemapFaceRectID.mPageID = -1;
    mCubemapFaceRectID.mAllocID = -1;
    mTempSnapRectID.mPageID = -1;
    mTempSnapRectID.mAllocID = -1;
    mSceneViewJobs.mBegin = (char*)gEmptyString16;
    mSceneViewJobs.mEnd = (char*)gEmptyString16;
    mSceneViewJobs.mCapacity = (char*)gEmptyString16 + 1;
}
cRTTCapture::~cRTTCapture()
{
    // mSceneViewJobs (three-pointer vector with a shared empty sentinel)
    {
        int n = (int)((char*)mSceneViewJobs.mCapacity - (char*)mSceneViewJobs.mBegin);
        if (n > 1 && mSceneViewJobs.mBegin != 0)
            Deallocate(mSceneViewJobs.mBegin);
    }
    if (mEffectsListener)
        mEffectsListener->Release();
    if (mOwnedBlock && *(int*)((char*)mOwnedBlock - 4) != 0)
        Deallocate(mOwnedBlock);
    if (mTempSnapZRaster)
        ((OwnedRefObj*)mTempSnapZRaster)->Release();
}
// ---- items of slice s0076bc50 end

// ---- items of slice s0076cc00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern bool UpdateViaManager(int job);                                                     // 0x0075d870
extern wchar_t gEmptyString16[];                                                                 // 0x01667bac
#pragma intrinsic(_InterlockedExchange)
#define CAT2_(a, b) a##b
#define CAT_(a, b) CAT2_(a, b)
#define PV virtual void CAT_(_pv, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
static const char kAllocatorFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
struct E28_s0076_cc00 {
    int32_t       a0;                 // +0x00
    int32_t       a4;                 // +0x04 (low word used as a ushort by CaptureSceneViews)
    float         f8;                 // +0x08
    float         fc;                 // +0x0c
    float         f10;                // +0x10
    float         f14;                // +0x14
    uint8_t       b18;                // +0x18
    uint8_t       b19;                // +0x19
    uint8_t       pad1a[2];           // +0x1a
    int32_t       i1c;                // +0x1c
    int32_t       i20;                // +0x20
    int32_t       i24;                // +0x24
};
struct AssignThunk { };
struct EraseThunk { void FUN_0076cbb0(E28_s0076_cc00* position); };
struct AppObj;
struct RecordThunk { };
struct E28Vec {
    E28_s0076_cc00* mBegin;   // +0
    E28_s0076_cc00* mEnd;     // +4
    E28_s0076_cc00* mCap;     // +8
    bool empty() const { return mBegin == mEnd; }

    void insert(E28_s0076_cc00* position, const E28_s0076_cc00* value);   // @ 0x0076cc00
    void push_back(const E28_s0076_cc00& v)
    {
        if (mEnd < mCap) {
            E28_s0076_cc00* p = mEnd;
            mEnd = p + 1;
            if (p)
                ((E28*)p)->operator=(*(const E28*)&v);
        } else {
            insert(mEnd, &v);
        }
    }
};
Vector3 gCaptureTranslation;   // zero translation of the capture transform
rw::math::fpu::Matrix33Template<float, 0> gCaptureRotation;
struct cSPTransform_s0076_cc00 {
    unsigned short mFlags;              // +0x00
    unsigned short mModificationCount;  // +0x02
    Vector3           mTranslation;        // +0x04
    float          mScale;              // +0x10
    rw::math::fpu::Matrix33Template<float, 0> mRotation;      // +0x14
};
struct AppCtx50 {
    PV4 PV2 PV
    virtual void* GetTransform();        // +0x1c
};
struct AppObj {
    PV8 PV8 PV4
    virtual AppCtx50* GetCtx50();        // +0x50
};
struct CaptureGraphics {
    PV8 PV8 PV
    virtual void SetCapturing(int on);   // +0x44
};
struct MsgServer { PV4 PV virtual void Post(uint32_t id, void* msg, int flag); };
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void  operator delete[](void* p);                                           // 0x00f47380
void  operator delete(void* p);                                             // 0x00f47380
inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, pName, flags, debugFlags, file, line); }
inline void operator delete(void*, const char*, int, unsigned, const char*, int) {}
struct SysObj {
    SysObj();                     // 0x007c3f70
    void Begin(void* p, int n);   // 0x007c4be0
    void End(int n);              // 0x007c3c50
    char pad[0x174];
};
struct Slot48Obj {
    PV8 PV8 PV2
    virtual void Slot48(int arg); // +0x48
};
struct PrepOut {
    char     pad00[0x40];
    uint32_t m40;      // +0x40
    char     pad44[0x78 - 0x44];
    uint32_t m78;      // +0x78
    uint32_t m7c;      // +0x7c
    uint32_t m80;      // +0x80
    uint32_t m84;      // +0x84
    float    m88;      // +0x88
    float    m8c;      // +0x8c
};
struct ContinueThunk { };
struct CaptureHost {
    char             pad00[0x13c];
    ContinueThunk*   mJob;    // +0x13c
};
struct ReleaseObj { virtual void Slot0(); virtual void Release(); };
struct SnapshotWrap {
    char      pad00[0xc];
    SysObj*   mSystem;      // +0x0c
    int32_t   mFlags;       // +0x10
    int32_t   mFlags2;      // +0x14
    void*     mSceneArray;  // +0x18 array of 0x3c records, item pointer at record+0x38
    char      pad1c[0x50 - 0x1c];
    int32_t   mField50;     // +0x50
    char      pad54[0x68 - 0x54];
    uint8_t   mField68;     // +0x68
    char      pad69[0x70 - 0x69];
    void*     mField70;     // +0x70
    char      pad74[0x80 - 0x74];
    void*     mField80;     // +0x80
    void*     mField84;     // +0x84
    E28Vec    mJobs;        // +0x88

    void Teardown(int a, int b, int c, int d);              // @ 0x0076d970
    void CreateViewer(int32_t* rect);                       // @ 0x0076d8e0
    void Update(int unused);                                // @ 0x0076cd30
    void push_back(int a0, int a1, float a2, float a3, float a4, float a5,
                   int a6, char a7, char a8, int a9, int a10);   // @ 0x0076d5c0
    void PushThreeJobs(int a0, int a1, int a2, int a3, float a4, float a5,
                       float a6, float a7, int a8, char a9, char a10,
                       int a11, int a12, int a13);          // @ 0x0076d6e0
    void Effects_PrepareRender(cRenderTargetRectID rect, PrepOut* out, bool flag); // @ 0x0076da50
};
struct CameraOps {
    char    pad00[0x78];
    int32_t mW0;      // +0x78
    int32_t mH0;      // +0x7c
    int32_t mW1;      // +0x80
    int32_t mH1;      // +0x84
    float   mFrac;    // +0x88
    float   mScale;   // +0x8c

    // @ 0x0076d7d0
    void SetSize(uint16_t a, uint16_t b, uint16_t c, uint16_t d);
};
struct MessageSlots_0076ce50 {
    uint32_t mSlots[1][2];      // +0x08 one value per 8-byte slot
    uint32_t mnMessage;         // +0x10
    uint32_t pad14;
    MessageSlots_0076ce50() : mnMessage(0) {}
    void Set(int i, uint32_t v) { mSlots[i][0] = v; }
};
struct AtomicInt_0076ce50 {
    volatile long mValue;
    AtomicInt_0076ce50() { SetValue(0); }
    long SetValue(long v) { return _InterlockedExchange(&mValue, v); }
};
struct RefBaseA22 {
    virtual ~RefBaseA22();
    virtual void AddRef();
    virtual void Release();
    AtomicInt_0076ce50 mRefCount;
    RefBaseA22() {  }
};
struct DrvBA22 : MessageSlots_0076ce50, RefBaseA22 {   // cl puts the base with the vtable at +0
    virtual ~DrvBA22();
    DrvBA22() {}
};
template <class T> struct ARef {
    T* mp;
    ARef(T* p) : mp(p) { if (mp) mp->AddRef(); }
    ~ARef() { if (mp) mp->Release(); }
    T* operator->() const { return mp; }
};
struct CapViewer {
    bool Copy(CapViewer* src, int a, int b);               // 0x007c50b0 (ret 0xc)
    __forceinline void SetRaster(const void* key, int n) { ((SP::cViewer*)this)->SetRenderTarget(*(const SP::cRenderTargetRectID*)key, n != 0); }   // 0x007c4be0
};
struct CapTarget { PV2 PV virtual void Process(int a, int b, void* s, uint32_t c); };   // +0x0c
struct EffectsMgr { PV8 PV8 virtual void SetXY(float a, float b); };                     // +0x40
static __forceinline EffectsMgr* __cdecl EffectsManager() { return (EffectsMgr*)::SP::EffectsManager(); }
struct DevInfo {
    PV8 PV8 PV8 PV8 PV8 PV8 PV2 PV                                                     // slots 0..50
    virtual void GetPair(uint32_t* out);                                               // +0xcc
};
namespace SP { class cIGraphicsSystem; class cIJobManager; cIGraphicsSystem* GraphicsSystem(); void* ThumbnailManager(); cIJobManager* GetJobManager(); }
static __forceinline DevInfo* GetDevInfo() { return (DevInfo*)SP::GraphicsSystem(); }                                                           // 0x0067dd40
struct PixFormat { char pad[0x10]; uint8_t mBits; };
struct RasterMgr {
    PV4                                                                                 // slots 0..3
    virtual uint32_t* Create(uint32_t* out, int w, int h, int fmt, int a, int b, int c);   // +0x10
    virtual void Release(uint32_t lo, uint32_t hi);                                     // +0x14
    virtual PixFormat* GetFormat(uint32_t lo, uint32_t hi);                             // +0x18
    PV2
    virtual void GetInfo(uint32_t lo, uint32_t hi, int* w2, int* h2, int* w, int* h);   // +0x24
    PV2
    virtual void Read(uint32_t lo, uint32_t hi, void* dst);                             // +0x30
    PV4 PV
    virtual void SetName(uint32_t lo, uint32_t hi, const char* name);                   // +0x48
};
// 0x0067dda0 is the C-linkage GraphicsSystem_0067dda0() declared above
struct ReadMgr {
    PV8 PV8 PV4 PV2
    virtual void Fill(uint32_t* a, uint32_t* b, uint32_t c, float d);                  // +0x58
};
static __forceinline ReadMgr* GetReadMgr() { return (ReadMgr*)SP::ThumbnailManager(); }                                                           // 0x0067ddb0
struct JobRelease_s0076_cc00 {
};
struct JobObj {
    void (__cdecl* mFn)();   // +0
    int mF4;
    char pad8[0x10];
    int mF18;                // +0x18
    void SetFunction(void (__cdecl* fn)(), int data) { mFn = fn; mF4 = data; }
    void FUN_0068f9b0(void* daf);                                                       // 0x0068f9b0 (ret 4)
};
struct JobSvc { PV4 virtual void Create(JobObj** out); };                               // +0x10
static __forceinline JobSvc* GetJobSvc() { return (JobSvc*)SP::GetJobManager(); }                                                             // 0x0068f4d0
struct Daf_s0076_cc00 {
    virtual void AddRef();
    virtual void Release();
    uint32_t mVptr2;
    long mAtomic;
    char mName[0x104];
    void* mFormat;       // +0x110
    int mW;              // +0x114
    int mH;              // +0x118
    void* mPixels;       // +0x11c
    char mFlag;          // +0x120
    Daf_s0076_cc00() throw();       // 0x0076af50
};
struct BasicString8;
BasicString8* StrSprintf(BasicString8* str, const char* fmt, ...);   // 0x00472fe0
struct EStr {
    char* b; char* e; char* c;
    uint32_t mAllocator;
    EStr() : b((char*)gEmptyString16), e((char*)gEmptyString16), c((char*)gEmptyString16 + 1) {}
    ~EStr() { if (c - b > 1 && b) operator delete(b); }
};
struct TileCapture {
    char   pad00[0xc];
    CapTarget* mTarget0;     // +0x0c
    CapTarget* mTarget1;     // +0x10
    CapTarget* mTarget2;     // +0x14
    CapViewer* mViewer;      // +0x18
    uint32_t   mRaster[2];   // +0x1c
    bool       mSized;       // +0x24
    uint32_t   mTiles;       // +0x28
    int        mW;           // +0x2c
    int        mH;           // +0x30
    char       mPath[5];     // +0x34
    char       pad39[0x139 - 0x39];
    bool       mDirect;      // +0x139
    char       pad13a[2];
    JobObj*    mJob;         // +0x13c

    void SetSize(int h, int w) { mW = w; mH = h; }
    void Capture(int a1, int a2, CapViewer** pViewer, uint32_t a4);
};
struct ViewState { CapViewer* viewer; int z0, z1, z2; };
#define RENDER_PASS()                                                                 \
    {                                                                                 \
        ViewState vs;                                                                 \
        vs.viewer = mViewer; vs.z0 = 0; vs.z1 = 0; vs.z2 = 0;                         \
        EffectsManager()->SetXY(0.0f, 0.0f);                                          \
        mTarget0->Process(a1, a2, &vs, a4);                                           \
        ((MsgServer*)SP::MessageServer())->Post(0x12d74a2, rawMsg, 0);                           \
        mTarget1->Process(a1, a2, &vs, a4);                                           \
        EffectsManager()->SetXY(0.0f, 0.0f);                                          \
        mTarget2->Process(a1, a2, &vs, a4);                                           \
    }
// ---- items of slice s0076cc00 end

// ---- declarations for migrated slice functions (the slice's local stand-ins, with address-suffixed names) ----
struct Alloc16c8b44_s0076_0a { __forceinline void Free(void* p) { ((LightMemPool*)this)->Release((int)p); } };   // 0x009276c0
// 0x760ba0 -- reference triple (AddRef at slot 0, Release at slot 1)
struct RefObj_s760ba0 { virtual void AddRef(); virtual void Release(); };
struct RefTriple_s760ba0 {
    RefObj_s760ba0* p; int a; int b;
    RefTriple_s760ba0* operator=(const RefTriple_s760ba0& o);     // 0x760b50
};
// 0x760c00 -- a list of layers (SP::cLayerGroup); its constructor is in SPGraphicsRenderer.cpp
struct Base1_s760c00 { virtual void a0() = 0; };
struct Base2_s760c00 { virtual void b0() = 0; int mRefCount; Base2_s760c00() : mRefCount(0) {} };
struct Poly2_s760c00 : Base1_s760c00, Base2_s760c00 {
    int x, y, z;
    Poly2_s760c00();
    virtual void a0();
    virtual void b0();
    int mAllocator[2];
};
// 0x760ca0 -- element-vector insert (port of 0x00b84e90)
extern const char kAllocName[];                                  // 0x013eb8a4 "Graphics"
extern "C" const char kEastlAllocFile[];                          // 0x013ebb38
namespace port_00760ca0 {
struct RefObject { virtual void AddRef(); virtual void Release(); };
struct ObjectPtr {
    RefObject* mpObject;
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
    ObjectPtr& operator=(const ObjectPtr& x)
    {
        RefObject* const pNew = x.mpObject;
        RefObject* const pOld = mpObject;
        if (pNew != pOld) {
            if (pNew) pNew->AddRef();
            mpObject = pNew;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};
struct Element { ObjectPtr mObject; int m04; int m08; };

Element* UninitializedMoveCommit(Element* first, Element* last, Element* dest);  // 0x... external
static __forceinline Element* UninitializedMove(Element* first, Element* last, Element* dest)
{
    Element* const result = ((::port_00760ca0::Element*)::FUN_0077fb10((Elem12*)first, (Elem12*)last, (Elem12*)dest));
    UninitializedMoveCommit(first, last, dest);
    return result;
}
static __forceinline void* Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line) { return operator new[](size, name, flags, debugFlags, file, line); }  // 0xf473a0
static __forceinline void Deallocate(void* p) { operator delete[](p); }   // 0xf47380
struct ElementVector {
    Element* mpBegin; Element* mpEnd; Element* mpCapacity;
    void InsertAux(Element* position, const Element& value);
};
}
// 0x760ea0 -- 0xc-byte intrusive-refcount element vector
struct RefCountedAt8_s760ea0 { virtual void AddRef(); virtual void Release(); int mRefCount; };
struct Elem3_s760ea0 {
    EA::AutoRefCount<RefCountedAt8_s760ea0> mpLayer; unsigned int mLayerNumber; unsigned int mLayerFlags;
    Elem3_s760ea0(RefCountedAt8_s760ea0* layer, unsigned int layerNumber, unsigned int flags)
        : mpLayer(layer), mLayerNumber(layerNumber), mLayerFlags(flags) {}
    Elem3_s760ea0(const Elem3_s760ea0& o)
        : mpLayer(o.mpLayer), mLayerNumber(o.mLayerNumber), mLayerFlags(o.mLayerFlags) {}
    Elem3_s760ea0& operator=(const Elem3_s760ea0& o);   // 0x00760b50
};
// @ 0x00760b50
__declspec(noinline) Elem3_s760ea0& Elem3_s760ea0::operator=(const Elem3_s760ea0& o)
{
    mpLayer = o.mpLayer;
    mLayerNumber = o.mLayerNumber;
    mLayerFlags = o.mLayerFlags;
    return *this;
}
struct Vec3_s760ea0 {
    Elem3_s760ea0* mpBegin; Elem3_s760ea0* mpEnd; Elem3_s760ea0* mpCapacity;
    Elem3_s760ea0* insert(Elem3_s760ea0* position, const Elem3_s760ea0& value);   // 0x760ea0
    void InsertAux(Elem3_s760ea0* position, const Elem3_s760ea0& value);      // 0x760ca0
};
struct Vec12Obj : Vec3_s760ea0 {
    Elem3_s760ea0* EraseRange(Elem3_s760ea0*, Elem3_s760ea0*);   // 0x7823b0
    ~Vec12Obj();                                            // 0x781b10
    bool empty() const { return mpBegin == mpEnd; }
    void clear() { EraseRange(mpBegin, mpEnd); }
};
struct LayerBase0_s760f50 { virtual void Slot0() = 0; ~LayerBase0_s760f50() {} };   // vtbl 0x013eb938
struct LayerBase1_s760f50 { virtual void Slot0() = 0; ~LayerBase1_s760f50() {} };   // vtbl 0x013ef094
struct BObjFns : LayerBase0_s760f50, LayerBase1_s760f50 {
    int mRefCount; Vec12Obj mLayers;
    ~BObjFns();
    void SetLayer(RefCountedAt8_s760ea0* layer, unsigned int layerNumber, unsigned int flags);   // 0x00760fd0
};
// thunk objects
struct D0_s7610 { void call(); };
// 0x7611a0 scan
struct Elem11a0 { int a; unsigned char b; char pad[3]; int c; };
struct VertexDescription {
    char pad0[0xc]; unsigned short mCount; char pad_e[2]; unsigned char mFlags; char pad11[7];
};
extern unsigned char g_flag1539034;                              // 0x1539034

// 0x761240 vcall
struct Arg1240 { char pad[4]; unsigned int a; char pad2[4]; unsigned int b; };
struct Local1240 { unsigned int a, b, c, d; };
struct V1240 { virtual void v0(); virtual void v1(); virtual void v2(Local1240*); void set(Arg1240*); };
// descriptor builders 0x761280/2c0/300/340
struct D1_s0076 { E8x v[4]; };
struct D2_s0076 { E8x v[4]; };
struct E8_s0076 { int a, b; E8_s0076() {} E8_s0076(int x, int y) : a(x), b(y) {} ~E8_s0076() {} };
struct D4_s0076 { E8_s0076 v[4]; };
// 0x761380
// 0x762a60 nested map cleanup
struct EraseMap_s00762a60 { __declspec(noalias) __forceinline int erase(unsigned int *key) { return ((GraphicsHandleMap*)this)->erase(key); } };
extern EraseMap_s00762a60 g_map1538ff0_s0076_2a60;               // 0x1538ff0 (alias of g_1538ff0)
extern EraseMap_s00762a60 g_map1539010_s0076_2a60;               // 0x1539010 (alias of g_1539010)
// 0x763470 release
struct Owner763470 { char pad[0x18]; void* mpData; void Release(); };
// 0x68540 load records / attach effects
extern "C" void* __cdecl FUN_00576790(void** holder);                    // 0x00576790
struct RefObj_s68650 { virtual void AddRef(); virtual void Release(); };
struct AutoRefCount { AutoRefCount* AsPPTypeParam(); };
struct IRefCounted;
template<class T> struct AutoRefCountI { AutoRefCountI& operator=(T* p); };
struct HolderRef_s68650 { RefObj_s68650* p; HolderRef_s68650() : p(0) {} ~HolderRef_s68650() { if (p) p->Release(); } __forceinline void** AsPPTypeParam() { return (void**)((AutoRefCount*)this)->AsPPTypeParam(); } };
struct EffectRef_s68650 { RefObj_s68650* p; __forceinline void Assign(void* value) { ((AutoRefCountI<IRefCounted>*)this)->operator=((IRefCounted*)value); } };
struct RCObj_s68650 { virtual void* Delete(unsigned flags); int mRefCount; };
struct TargetPtr { RCObj_s68650* p; TargetPtr &Assign(BlobShadowRefCounted *value); };
struct CellArray_s68650 { CellArray_s68650(const void* records, uint32_t count); };
struct Rec7c_s68650 { char data[0x74]; EffectRef_s68650 effect; TargetPtr cells; };
struct V7cB { Rec7c_s68650* mpBegin; Rec7c_s68650* mpEnd; Rec7c_s68650* mpCap; void Resize(uint32_t n); };
struct VBig2 { void Resize(unsigned int n); };
struct CellRecordVec {
    char* mpBegin; char* mpEnd; char* mpCap; uint32_t mAlloc; char* mpFixed; char pad14[0xc]; char mBuf[0x1400];
    CellRecordVec() { mpFixed = mBuf; mpEnd = mBuf; mpBegin = mBuf; mpCap = mBuf + 0x1400; }
    ~CellRecordVec() { if (mpBegin != 0 && mpBegin != mpFixed) Deallocate(mpBegin); }
    __forceinline void Resize(uint32_t n) { ((VBig2*)this)->Resize(n); }   // 0x00767290
};
struct RecordOwner_s68650 { char pad[0x108]; V7cB mRecords; };
typedef char (__thiscall *FnGetResource)(void*, int*, void*, int, int, int, int);
// 0x6f540 comparator
struct Key29_s0076 { int pad0; int a; int b; int c; };
bool __cdecl LessPage_s0076(const Key29_s0076& x, const Key29_s0076& y);
// 0x6f580 job record / 0x6f640 sorts / 0x6f920 copies
struct __declspec(align(16)) JobRecordI { struct Trio { int w, p, q; }; char c; int a, b, d; __m128 v[8]; int x, y, z; Trio t; JobRecordI& operator=(const JobRecordI& o); };
struct __declspec(align(16)) JobRecordF { char c; float a, b, d; __m128 v[8]; float x, y, z, w, p, q; JobRecordF(const JobRecordF& o); };
struct Key20 { int w0, w1, w2, w3, w4; };
typedef bool (__cdecl* KeyLess_76f700)(const Key20& a, const Key20& b);
typedef bool (__cdecl* KeyLessPtr)(const Key20*, const Key20*);
struct __declspec(align(16)) Quat_s0076f990 { __m128 v; Quat_s0076f990(const Quat_s0076f990& o) : v(o.v) {} Quat_s0076f990& operator=(const Quat_s0076f990& o) { v = o.v; return *this; } };
struct Vec3_s0076f990 { float x, y, z; Vec3_s0076f990(const Vec3_s0076f990& o) : x(o.x), y(o.y), z(o.z) {} };
struct __declspec(align(16)) Blob30 { Quat_s0076f990 q; Vec3_s0076f990 a; Vec3_s0076f990 b; };
Blob30* __cdecl CopyElem30(Blob30* first, Blob30* last, Blob30* out);
Blob30* __cdecl CopyElem30InPlace(Blob30* first, Blob30* last, Blob30* out);
Blob30* __cdecl CopyElem30Back(Blob30* first, Blob30* last, Blob30* out);
void __cdecl insertion_sort(Key20* first, Key20* last, KeyLessPtr less);
void __cdecl unguarded_insertion_sort(Key20* first, Key20* last, KeyLess_76f700 compare);
void __cdecl promote_heap_s0076fdc0(Key20* first, int topIndex, int holeIndex, Key20 value, KeyLessPtr less);
#include "eastl/memory.h"
// 0x6fdc0 / 0x6fef0 heaps and index builder
struct SortElem { int f0, f1, f2, f3, f4; };
typedef bool (__cdecl *SortCompare)(const SortElem&, const SortElem&);
struct Item8 { int a, b; };
struct Vec8 { Item8* begin; Item8* end; };
struct Rec8c { int count; int* data; unsigned short field8; unsigned short stride; int field0c; int count2; char pad[0x8c - 0x14]; };
struct Mgr8c { char pad[0x1c]; Rec8c* begin; Rec8c* end; };

// @ 0x00760ac0
// Unnamed: clears the viewer passed by reference with mask 7 (colour, depth and stencil).
void __stdcall FUN_00760ac0(void*, void*, SP::cViewer** ppViewer, void*)
{
    (*ppViewer)->Clear(7);
}

// @ 0x00760ad0
// Runs every job of a render list.
struct RenderJob_s00760ad0 {
    virtual void j0();
    virtual void j1();
    virtual void j2();
    virtual void Run(void* p2, void* p1, void* a2, void* a3);
};
struct JobEntry_s00760ad0 { RenderJob_s00760ad0* mpJob; void* mp1; void* mp2; };
struct JobList_s00760ad0 {
    char pad[0xc];
    JobEntry_s00760ad0* mpBegin;       // +0xc
    JobEntry_s00760ad0* mpEnd;         // +0x10
    void Dispatch(void* a0, void* a1, void* a2, void* a3);
};
void JobList_s00760ad0::Dispatch(void* a0, void* a1, void* a2, void* a3)
{
    JobEntry_s00760ad0* it = mpBegin;
    if (it != mpEnd) {
        do {
            it->mpJob->Run(it->mp2, it->mp1, a2, a3);
            it++;
        } while (it != mpEnd);
    }
}

// @ 0x00760ba0
RefTriple_s760ba0* copy_triples(RefTriple_s760ba0* first, RefTriple_s760ba0* last, RefTriple_s760ba0* dest)
{
    for (; first != last; first++, dest++) {
        RefObj_s760ba0* s = first->p;
        RefObj_s760ba0* d = dest->p;
        if (s != d) {
            if (s) s->AddRef();
            dest->p = s;
            if (d) d->Release();
        }
        dest->a = first->a;
        dest->b = first->b;
    }
    return dest;
}

// @ 0x00760ca0
void port_00760ca0::ElementVector::InsertAux(Element* position, const Element& value)
{
    if (mpEnd != mpCapacity) {
        const Element* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) Element(*(mpEnd - 1));
        MoveBackward12((Elem12 *)position, (Elem12 *)(mpEnd - 1), (Elem12 *)mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        Element* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(Element);
            pNewData = (Element*)Allocate(nBytes, kAllocName, 0, 0, kEastlAllocFile, 0xd1);
        } else {
            pNewData = 0;
        }
        Element* pNewEnd = UninitializedMove(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Element(value);
        ++pNewEnd;
        pNewEnd = UninitializedMove(position, mpEnd, pNewEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            Deallocate(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00760ea0
Elem3_s760ea0* Vec3_s760ea0::insert(Elem3_s760ea0* position, const Elem3_s760ea0& value)
{
    int idx = position - mpBegin;
    if (position == mpEnd && mpEnd != mpCapacity) {
        new (mpEnd++) Elem3_s760ea0(value);
    } else {
        ((port_00760ca0::ElementVector*)this)->InsertAux((port_00760ca0::Element*)position, (const port_00760ca0::Element&)value);
    }
    return mpBegin + idx;
}

// @ 0x00760f50
BObjFns::~BObjFns()
{
    if (!mLayers.empty())
        mLayers.clear();
}

// @ 0x00760fd0
void BObjFns::SetLayer(RefCountedAt8_s760ea0* layer, unsigned int layerNumber, unsigned int flags)
{
    Elem3_s760ea0* it = mLayers.mpBegin;
    Elem3_s760ea0* last = mLayers.mpEnd;
    if (it != last) {
        do {
            if (layerNumber <= it->mLayerNumber) break;
            ++it;
        } while (it != last);
        _ReadWriteBarrier();
    }
    if (it != last && layerNumber == it->mLayerNumber) {
        *it = Elem3_s760ea0(layer, layerNumber, flags);
    } else {
        mLayers.insert(it, Elem3_s760ea0(layer, layerNumber, flags));
    }
}

// @ 0x007610f0
void __cdecl ReleaseElem(D0_s7610* p) { p->call(); ((Alloc16c8b44_s0076_0a*)g_alloc)->Free(p); }
// @ 0x00761110
__declspec(noinline) void __cdecl FUN_00761110(D0_s7610* p) { if (p) { p->call(); ((Alloc16c8b44_s0076_0a*)g_alloc)->Free(p); } }
// @ 0x00761130
void __cdecl FUN_00761130(D0_s7610* p) { p->call(); ((Alloc16c8b44_s0076_0a*)g_alloc)->Free(p); }
// @ 0x00761150
void __cdecl FUN_00761150(D0_s7610* p) { p->call(); ((Alloc16c8b44_s0076_0a*)g_alloc)->Free(p); }
// @ 0x00761170
void __cdecl FUN_00761170(D0_s7610* p) { p->call(); ((Alloc16c8b44_s0076_0a*)g_alloc)->Free(p); }

// @ 0x007611a0
void __cdecl SetVertexDescriptor(VertexDescription* s)
{
    if (s->mFlags & 4) {
        unsigned int n = s->mCount;
        unsigned int i = 0;
        if (n > 0) {
            Elem11a0* e = (Elem11a0*)((char*)s + 0x18);
            do {
                if (e->c == 2) {
                    if (e->b == 5 && g_flag1539034)
                        ::FUN_00777ae0((unsigned short)0x22c, &g_flag1539034, (char)0);
                    return;
                }
                i++;
                e = (Elem11a0*)((char*)e + 0xc);
            } while (i < n);
        }
    }
}

// @ 0x00761240
void V1240::set(Arg1240* p)
{
    Local1240 l;
    l.c = 0;
    l.a = 0;
    l.b = p->a;
    l.d = p->b;
    p->a = 0;
    p->b = 0;
    v2(&l);
}

D3 __cdecl FUN_00761300();  // moved to SPGraphicsRenderWareUtils.cpp


// @ 0x00761cf0
void __cdecl FUN_00761cf0(int n)
{
    float f = (float)(-n) * kDepthBiasStep;
    g_16f8be8 = g_16f8bec * f + g_16f8be8;
    g_16f8bf8 = g_16f8bfc * f + g_16f8bf8;
    g_16f8c08 = g_16f8c0c * f + g_16f8c08;
    g_16f8c18 = g_16f8c1c * f + g_16f8c18;
    g_16f8c90 = g_16f8bec * f + g_16f8c90;
    g_16f8c94 = g_16f8bfc * f + g_16f8c94;
    g_16f8c98 = g_16f8c0c * f + g_16f8c98;
    g_16f8c9c = g_16f8c1c * f + g_16f8c9c;
}

// @ 0x00761dc0
void __cdecl BeginThumbRenderPass()
{
    if (*(int*)(*(int*)(g_15fd918 + 0x3c) + 0x110) != 0 && (int)gpActiveCamera != 0 &&
        *(int*)((int)gpActiveCamera + 0x40) != 0) {
        float f1 = g_13eb1bc / (float)*(unsigned short*)(*(int*)((int)gpActiveCamera + 0x40) + 0xc);
        float f2 = g_1485720 / (float)*(unsigned short*)(*(int*)((int)gpActiveCamera + 0x40) + 0xe);
        // Shift the view-projection matrix by (f1, f2): add w times the offset to x and y,
        // then do the same to its transposed copy.
        g_spClipMatrixB[0] += g_spClipMatrixB[3] * f1;
        g_spClipMatrixB[4] += g_spClipMatrixB[7] * f1;
        g_spClipMatrixB[8] += g_spClipMatrixB[11] * f1;
        g_spClipMatrixB[12] += g_spClipMatrixB[15] * f1;
        g_spClipMatrixB[1] += g_spClipMatrixB[3] * f2;
        g_spClipMatrixB[5] += g_spClipMatrixB[7] * f2;
        g_spClipMatrixB[9] += g_spClipMatrixB[11] * f2;
        g_spClipMatrixB[13] += g_spClipMatrixB[15] * f2;
        g_worldT[0] += g_spClipMatrixB[3] * f1;
        g_worldT[1] += g_spClipMatrixB[7] * f1;
        g_worldT[2] += g_spClipMatrixB[11] * f1;
        g_worldT[3] += g_spClipMatrixB[15] * f1;
        g_worldT[4] += g_spClipMatrixB[3] * f2;
        g_worldT[5] += g_spClipMatrixB[7] * f2;
        g_worldT[6] += g_spClipMatrixB[11] * f2;
        g_worldT[7] += g_spClipMatrixB[15] * f2;
    }
}

// By-value float triple: retail copies it with plain dword moves, one load/store pair at a time.
struct LightVec3_7623 { float x, y, z; };

// @ 0x00762900
void Map262900::insert(void* outIter, const unsigned int* payload, TrueType)
{
    const unsigned int* begin = payload;
    unsigned int key = begin[0];
    unsigned int bc = bucketCount;
    unsigned int b = key % bc;
    unsigned int** bucketsp = (unsigned int**)buckets;
    unsigned int** slotp = bucketsp + b;
    unsigned int* head = *slotp;
    unsigned int* e = head;
    while (e) {
        if (key == *e) {
            *(unsigned int**)outIter = e;
            *((unsigned char*)outIter + 8) = 0;
            *((unsigned int***)((char*)outIter + 4)) = slotp;
            return;
        }
        e = (unsigned int*)e[4];
    }

    // No existing node: let the policy grow the table if needed, then allocate.
    MInsertRet rehash;
    mPolicy.GetRehashRequired((unsigned char *)&rehash, bc, count, 1);
    unsigned int* node = (unsigned int*)::operator new[](0x14, "Graphics", 0, 0, kEastlAllocFile, 0xd1);
    if (node) {
        node[0] = begin[0];
        node[1] = begin[1];
        node[2] = begin[2];
        node[3] = begin[3];
    }
    node[4] = 0;
    if (rehash.mbRehashed) {
        b = key % rehash.mBucketCount;
        DoRehash(rehash.mBucketCount);
    }
    slotp = (unsigned int**)buckets + b;
    unsigned int* slot = *slotp;
    node[4] = (unsigned int)slot;
    *slotp = node;
    ++count;
    unsigned int* outNode = (unsigned int*)outIter;
    outNode[0] = (unsigned int)node;
    outNode[2] = (unsigned int)slotp;
    *((unsigned char*)outIter + 8) = 1;
}

// @ 0x00762a60
void __cdecl FUN_00762a60(void* n)
{
    int count = *(int*)((char*)n + 0x10);
    if (count > 0) {
        void** it = (void**)((char*)n + 0x24);
        do {
            void* q = *it;
            void* r = *(void**)q;
            FUN_011f3130(r);
            g_alloc->Free(r);
            unsigned int key = (unsigned int)q;
            g_map1538ff0_s0076_2a60.erase(&key);
            FUN_011f3580((int)q);
            g_alloc->Free(q);
            it++;
        } while (--count != 0);
    }
    void* tail = *(void**)((char*)n + 8);
    unsigned int key2 = (unsigned int)tail;
    g_map1539010_s0076_2a60.erase(&key2);
    FUN_011f4e90((unsigned int*)tail);
    g_alloc->Free(tail);
    g_alloc->Free((void*)n);
}

// @ 0x00762b00
int Hash262b00::findInsert(unsigned int* key)
{
    Iter it;
    find(&it, key);
    if (it.node == *(void**)((char*)buckets + bucketCount * 4)) {
        CursorPair262b00 pair(*key, Cursor262b00());
        ((Map262900*)this)->insert(&it, &pair.first, Map262900::TrueType());
    }
    return (int)(char*)it.node + 4;
}

struct ItemPool_00762d70 {
    __declspec(noalias) void Release(void* block);   // 0x009276c0
};
struct ItemStorage_00762d70 {
    __declspec(noalias) void InsertAux(unsigned int* position, const unsigned int& value);   // 0x006c1570
};
struct ItemMap_00762d70 {
    __declspec(noalias) void erase(const unsigned int* key);   // 0x00762890
};
extern "C" __declspec(noalias) void __fastcall DestroyData_00762d70(void* data);   // 0x011f3130
extern "C" __declspec(noalias) void __fastcall DestroyItem_00762d70(void** item);   // 0x011f3580
extern "C" __declspec(noalias) void __fastcall DestroyDeclaration_00762d70(void* declaration);   // 0x011f4e90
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
            ((ItemStorage_00762d70*)this)->InsertAux((unsigned int*)mpEnd, (const unsigned int&)value);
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

// @ 0x00762f10
extern "C" void __cdecl ReleaseViaSlot8(IObj* p) throw(...)
{
    if (p) p->s2(1);
}

struct Init_00762f30 {
    static __forceinline void* Copy(Obj762f30* p, const int* src)
    {
        p->a4 = src[0];
        p->a8 = src[1];
        ((LockMap*)((char*)p + 8))->store(0, 0);
        return p;
    }
    static __forceinline void* Clear(Obj762f30* p)
    {
        ((LockMap*)((char*)p + 8))->store(0, 0);
        return p;
    }
};

// @ 0x00768540
C68370::~C68370()
{
}

// @ 0x00768650
bool __stdcall LoadRecords(void* stream, RecordOwner_s68650* obj, int unused)
{
    (void)unused;
    uint32_t count;
    if (!EA::IO::ReadBytes((EA::IO::IStream *)stream, &count, 4))
        return false;
    if (!EA::IO::HasRoom((EA::IO::IStream *)stream, 0x38, count))
        return false;
    V7cB* records = &obj->mRecords;
    records->Resize(count);
    CellRecordVec cellVec;
    for (uint32_t i = 0; i < count; i++) {
        Rec7c_s68650* rec = (Rec7c_s68650*)((char*)records->mpBegin + i * 0x7c);
        if (!EA::IO::ReadBytes((EA::IO::IStream *)stream, rec, 0x38)) return false;
        if (!EA::IO::ReadBytes((EA::IO::IStream *)stream, (char*)rec + 0x38, 0x38)) return false;
        if (!EA::IO::ReadBytes((EA::IO::IStream *)stream, (char*)rec + 0x70, 4)) return false;
        int key[3];
        key[0] = 0; key[1] = 0; key[2] = 0;
        if (!EA::IO::ReadBytes((EA::IO::IStream *)stream, key, 0xc)) return false;
        if (key[0] == -1) {
            RefObj_s68650* old = rec->effect.p;
            if (old) {
                rec->effect.p = 0;
                old->Release();
            }
        } else {
            HolderRef_s68650 holder;
            void* mgr = SP::ResourceManager();
            if (((FnGetResource)(*(void***)mgr)[0xc / 4])(mgr, key, holder.AsPPTypeParam(), 0, 0, 0, 0)) {
                rec->effect.Assign(FUN_00576790((void**)&holder));
                if (rec->effect.p == 0) return false;
                SetCachingType(2, rec->effect.p);
            }
        }
        int hasCells;
        if (!EA::IO::ReadBytes((EA::IO::IStream *)stream, &hasCells, 4)) return false;
        RCObj_s68650* oldCells = rec->cells.p;
        if (oldCells) {
            rec->cells.p = 0;
            if (--oldCells->mRefCount == 0) {
                oldCells->mRefCount = 1;
                oldCells->Delete(1);
            }
        }
        if (hasCells) {
            uint32_t cellCount;
            if (!EA::IO::ReadBytes((EA::IO::IStream *)stream, &cellCount, 4)) return false;
            if (!EA::IO::HasRoom((EA::IO::IStream *)stream, 0xa0, cellCount)) return false;
            cellVec.Resize(cellCount);
            if (!EA::IO::ReadBytes((EA::IO::IStream *)stream, cellVec.mpBegin, cellCount * 0xa0)) return false;
            CellArray_s68650* cells = (CellArray_s68650*)operator new[](0x10, "RenderAsset", 0, 0, 0, 0);
            if (cells)
                new (cells) CellArray_s68650(cellVec.mpBegin, cellCount);
            rec->cells.Assign((BlobShadowRefCounted *)cells);
        }
    }
    return true;
}

// @ 0x007689a0
bool Factory::WriteResourceGameModel(Model* m, Stream* s)
{
    struct LockH {
        static __forceinline void* Go(VertexBufferRaw* v, uint count) {
            return (void *)(v->FUN_011f3620(1, v->desc->GetStride() * v->base, v->desc->GetStride() * count));
        }
    };
    s->Write(&kModelHeader, 4);
    {
        // Collect the resource keys referenced by the sub-objects and the extra object.
        KeyVec keys;
        uint nsub = (uint)(m->subs.e - m->subs.b);
        for (uint i = 0; i < nsub; ++i) {
            SubObj* so = &m->subs[i];
            KeyOwner* o = so->owner;
            if (o) keys.push_back(o->key);
        }
        if (m->extra) keys.push_back(m->extra->key);

        // The material manager adds each material's dependencies.
        uint nm = (uint)(m->mats.e - m->mats.b);
        for (uint i = 0; i < nm; ++i) {
            uint id = ::MaterialManager()->GetMaterialID(m->mats[i]);
            ::MaterialManager()->CollectKeys(1, &id, &keys, 0);
        }

        {
            uint nk = (uint)(keys.e - keys.b);
            EA::IO::WriteUint32((EA::IO::IStream*)s, &nk, 1, 0);
        }
        uint cnt = (uint)(keys.e - keys.b);
        Key* k = keys.b;
        for (uint i = 0; i < cnt; ++i) {
            bool ok;
            { uint a = k[i].a; ok = EA::IO::WriteUint32((EA::IO::IStream*)s, &a, 1, 0); }
            if (ok) { uint c = k[i].c; ok = EA::IO::WriteUint32((EA::IO::IStream*)s, &c, 1, 0); }
            if (ok) { uint b = k[i].b; EA::IO::WriteUint32((EA::IO::IStream*)s, &b, 1, 0); }
            k = keys.b;
        }
    }

    uint nmesh = (uint)(m->meshes.e - m->meshes.b);
    s->Write(&nmesh, 4);
    s->Write(m->block18, 0x18);
    s->Write(m->pad134, 4);

    // Index buffers.
    uint nib = (uint)(m->ibs.e - m->ibs.b);
    s->Write(&nib, 4);
    for (uint i = 0; i < nib; ++i) {
        IBuf* ib = m->ibs.b[i];
        uint prim = ib->primType;
        s->Write(&prim, 4);
        uint num = ib->numIndices;
        s->Write(&num, 4);
        uint depth = ib->GetDepth();
        s->Write(&depth, 4);
        LockedRegion r;
        ib->Lock(1, &r);
        void* data = r.data;
        uint size = (depth * num) >> 3;
        s->Write(&size, 4);
        s->Write(data, size);
        ib->Unlock((void **)&r);
    }

    // Vertex descriptors.
    uint ndesc = (uint)(m->descs.e - m->descs.b);
    s->Write(&ndesc, 4);
    for (uint i = 0; i < ndesc; ++i) {
        VDesc* d = m->descs.b[i];
        d->lockFlags |= 1;
        uint ne = d->numElements;
        s->Write(&ne, 4);
        for (uint j = 0; j < ne; ++j)
            s->Write(d->elements + j * 12, 0xc);
        d->Finish();
    }

    // Vertex buffers.
    uint nvb = (uint)(m->vbs.e - m->vbs.b);
    s->Write(&nvb, 4);
    for (uint i = 0; i < nvb; ++i) {
        VertexBufferRaw* vb = m->vbs.b[i];
        VDesc* want = vb->desc;
        int idx = IndexOf(m->descs.b, m->descs.e, want);
        PutU32(s, idx);
        uint nv = vb->numVertices;
        s->Write(&nv, 4);
        struct { void* data; VertexBufferRaw* vb; } lk;
        void* p = LockH::Go(vb, vb->numVertices);
        if (p) { lk.data = p; lk.vb = vb; }
        uint size;
        {
            VDesc* ld = lk.vb->desc;
            uint st = ld->stride;
            size = st * nv;
        }
        s->Write(&size, 4);
        s->Write(lk.data, size);
        vb->Unlock();
    }

    // Mesh entries: which index/vertex buffer each uses.
    for (uint i = 0; i < nmesh; ++i) {
        uint vbIndex;
        MeshEntry* e = m->meshes.b[i];
        VertexBufferRaw* evb = e->vb;
        IBuf* eib = e->ib;
        int ii = IndexOf(m->ibs.b, m->ibs.e, eib);
        PutU32(s, ii);
        int vi = IndexOf(m->vbs.b, m->vbs.e, evb);
        vbIndex = vi;
        s->Write(&vbIndex, 4);
    }

    FixedBitVec flags(nmesh);
    ::MaterialManager()->FlagMaterials(nmesh, m->mats.b, flags.b);
    s->Write(flags.b, nmesh * 4);
    ::MaterialManager()->WriteMaterials(nmesh, flags.b, s, m->ctx);

    uint nbvh = (uint)(m->bvhs.e - m->bvhs.b);
    if (nbvh > nmesh) nbvh = nmesh;
    s->Write(&nbvh, 4);
    for (uint i = 0; i < nbvh; ++i) {
        void* p = m->bvhs.b[i];
        uint present = p != 0;
        EA::IO::WriteUint32((EA::IO::IStream*)s, &present, 1, 0);
        if (p) WriteMaterialRef(s, p);
    }

    uint npair = (uint)(m->pairs.e - m->pairs.b);
    if (npair > nmesh) npair = nmesh;
    s->Write(&npair, 4);
    for (uint i = 0; i < npair; ++i) {
        Pair8* pr = m->pairs.b + i;
        s->Write(&pr->a, 4);
        s->Write(&pr->b, 4);
    }

    WriteTail(s, m);

    KeyOwner* ex = m->extra;
    Key last;
    last.a = 0; last.c = 0; last.b = 0xffffffff;
    if (ex) { last.a = ex->key.a; last.b = ex->key.b; last.c = ex->key.c; }
    s->Write(&last, 0xc);
    return true;
}

// @ 0x0076acd0
bool SP::cRTTCapture::Init()
{
    EA::Messaging::Server* server = SP::MessageServer();
    if (server) {
        server->AddHandler(this, 0x1c91267);
        server->AddHandler(this, 0x3ea7e1b);
        server->AddHandler(this, 0x1c7f3db);
        server->AddHandler(this, 0x1c7f90a);
        server->AddHandler(this, 0x1c7fd85);
        server->AddHandler(this, 0x202ce02);
        server->AddHandler(this, 0x1fb2458);
        server->AddHandler(this, 0x1c91276);
        server->AddHandler(this, 0x1c9127b);
    }
    mSnapshotViewer = new ("Graphics", 0, 0, 0, 0) cViewer();
    mSnapshotViewer->Init(false);
    for (int i = 0; i < 6; i++) {
        mCubeViewers[i] = new ("Graphics", 0, 0, 0, 0) cViewer();
        mCubeViewers[i]->Init(false);
        mCubeViewers[i]->SetViewAngleY(90.0f);
    }
    for (int i = 0; i < 6; i++) {
        mImpostorViewers[i] = new ("Graphics", 0, 0, 0, 0) cViewer();
        mImpostorViewers[i]->Init(true);
        mImpostorViewers[i]->SetViewAngleY(90.0f);
        mImpostorViewers[i]->SetNearClip(2.0f);
    }
    void* app = Renderer_0067dd50();
    ((void(__thiscall**)(void*))*(void***)app)[7](app);
    mRTTMgr = static_cast<cIRTTManager*>(GraphicsSystem_0067dda0());
    mGraphicsSystem = SP::GraphicsSystem();
    return true;
}

// @ 0x0076af50
Daf::Daf()
{
    m110 = 0; m114 = 0; m118 = 0; m11c = 0;
    m120 = 1;
    m0c = 0;
}

// 0x0076b000: not byte-exact; the byte-exact version is the lifted one in match/slices/s0076b000/s0076b000.cpp
static void FreePhysWorld(void*& slot)
{
    if (slot == 0)
        return;
    ((SP::cViewer*)slot)->Shutdown();
    void* p = slot;
    if (p) {
        ((SP::cViewer*)p)->~cViewer();
        operator delete[](p);
    }
}

// ---- 0x0076b000: machine-lifted from retail, byte-exact; stand-ins kept verbatim ----
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(int, int, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(int, int, int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(int, int, int);
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(int, int, int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(int, int, int);
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(int, int, int);
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(int, int, int);
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual int s11(int, int, int);
};
struct il2c_vc9 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
struct il2c_vc10 {
    virtual void s0(); virtual int s1();
};
extern "C" int __cdecl FUN_00f47380(...);

// @ 0x0076b000
extern "C" bool __fastcall FUN_0076b000(char* self, int edx_unused)
{
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1017;
    int t1020;
    int t1024;
    int t1027;
    int t1031;
    int t1034;
    int t1038;
    int t1041;
    int t1045;
    int t1048;
    int t1052;
    int t1055;
    int t1059;
    int t1062;
    int t1066;
    int t1069;
    int t1072;
    int t1075;
    int t1076;
    int t1082;
    int t1083;
    int t1084;
    int t1087;
    int t1088;
    int t1094;
    int t1095;
    int t1096;
    int t1099;
    int t1100;
    int t1106;
    int t1111;
    bool t1119;
    t1005 = (int)((int)(self));
    t1008 = (int)SP::MessageServer();
    t1009 = (int)(t1008);
    if (t1009 != (int)0) {
        if (t1005 != (int)0) {
            t1010 = (int)(t1005 + (int)8);
        } else {
            t1010 = (int)((int)0);
        }
        t1013 = (int)(t1009);
        ((il2c_vc0*)(t1013))->s11((int)(t1010), (int)((int)29954663), (int)((int)(-9999)));
        if (t1005 != (int)0) {
            t1017 = (int)(t1005 + (int)8);
        } else {
            t1017 = (int)((int)0);
        }
        t1020 = (int)(t1009);
        ((il2c_vc1*)(t1020))->s11((int)(t1017), (int)((int)65699355), (int)((int)(-9999)));
        if (t1005 != (int)0) {
            t1024 = (int)(t1005 + (int)8);
        } else {
            t1024 = (int)((int)0);
        }
        t1027 = (int)(t1009);
        ((il2c_vc2*)(t1027))->s11((int)(t1024), (int)((int)29881307), (int)((int)(-9999)));
        if (t1005 != (int)0) {
            t1031 = (int)(t1005 + (int)8);
        } else {
            t1031 = (int)((int)0);
        }
        t1034 = (int)(t1009);
        ((il2c_vc3*)(t1034))->s11((int)(t1031), (int)((int)29882634), (int)((int)(-9999)));
        if (t1005 != (int)0) {
            t1038 = (int)(t1005 + (int)8);
        } else {
            t1038 = (int)((int)0);
        }
        t1041 = (int)(t1009);
        ((il2c_vc4*)(t1041))->s11((int)(t1038), (int)((int)29883781), (int)((int)(-9999)));
        if (t1005 != (int)0) {
            t1045 = (int)(t1005 + (int)8);
        } else {
            t1045 = (int)((int)0);
        }
        t1048 = (int)(t1009);
        ((il2c_vc5*)(t1048))->s11((int)(t1045), (int)((int)33738242), (int)((int)(-9999)));
        if (t1005 != (int)0) {
            t1052 = (int)(t1005 + (int)8);
        } else {
            t1052 = (int)((int)0);
        }
        t1055 = (int)(t1009);
        ((il2c_vc6*)(t1055))->s11((int)(t1052), (int)((int)33236056), (int)((int)(-9999)));
        if (t1005 != (int)0) {
            t1059 = (int)(t1005 + (int)8);
        } else {
            t1059 = (int)((int)0);
        }
        t1062 = (int)(t1009);
        ((il2c_vc7*)(t1062))->s11((int)(t1059), (int)((int)29954678), (int)((int)(-9999)));
        if (t1005 != (int)0) {
            t1066 = (int)(t1005 + (int)8);
        } else {
            t1066 = (int)((int)0);
        }
        t1069 = (int)(t1009);
        t1008 = (int)((il2c_vc8*)(t1069))->s11((int)(t1066), (int)((int)29954683), (int)((int)(-9999)));
    }
    t1072 = (int)(*(int*)((char*)(t1005) + 100));
    if (t1072 != (int)0) {
        t1008 = (int)((SP::cViewer*)(t1072))->Shutdown();
        t1075 = (int)(*(int*)((char*)(t1005) + 100));
        if (t1075 != (int)0) {
            t1076 = (int)(t1075);
            ((SP::cViewer*)(t1076))->~cViewer();
            t1008 = (int)FUN_00f47380((unsigned int)(t1075));
        }
    }
    t1082 = (int)(t1005 + (int)20);
    t1083 = (int)((int)6);
    do {
        t1084 = (int)(*(int*)((char*)(t1082)));
        if (t1084 != (int)0) {
            t1008 = (int)((SP::cViewer*)(t1084))->Shutdown();
            t1087 = (int)(*(int*)((char*)(t1082)));
            if (t1087 != (int)0) {
                t1088 = (int)(t1087);
                ((SP::cViewer*)(t1088))->~cViewer();
                t1008 = (int)FUN_00f47380((unsigned int)(t1087));
            }
        }
        t1082 = (int)(t1082 + (int)4);
        t1083 = (int)(t1083 - (int)1);
    } while (t1083 != (int)0);
    t1094 = (int)(t1005 + (int)44);
    t1095 = (int)((int)6);
    do {
        t1096 = (int)(*(int*)((char*)(t1094)));
        if (t1096 != (int)0) {
            t1008 = (int)((SP::cViewer*)(t1096))->Shutdown();
            t1099 = (int)(*(int*)((char*)(t1094)));
            if (t1099 != (int)0) {
                t1100 = (int)(t1099);
                ((SP::cViewer*)(t1100))->~cViewer();
                t1008 = (int)FUN_00f47380((unsigned int)(t1099));
            }
        }
        t1094 = (int)(t1094 + (int)4);
        t1095 = (int)(t1095 - (int)1);
    } while (t1095 != (int)0);
    t1106 = (int)(*(int*)((char*)(t1005) + 156));
    if (t1106 != (int)0) {
        t1008 = (int)((il2c_vc9*)(t1106))->s3((int)(t1095));
        t1111 = (int)(*(int*)((char*)(t1005) + 156));
        if (t1111 != (int)0) {
            *(int*)((char*)(t1005) + 156) = (int)(t1095);
            t1008 = (int)((il2c_vc10*)(t1111))->s1();
        }
    }
    t1119 = true;
    return (bool)(t1119);
}

// @ 0x0076b1f0
E28& E28::operator=(const E28& o)
{
    a0 = o.a0; a4 = o.a4;
    f8 = o.f8; fc = o.fc; f10 = o.f10; f14 = o.f14;
    b18 = o.b18; b19 = o.b19;
    i1c = o.i1c; i20 = o.i20; i24 = o.i24;
    return *this;
}

struct cColor_0076b240 {
    float x, y, z;
    cColor_0076b240(const cColor_0076b240& o) : x(o.x), y(o.y), z(o.z) {}
};
struct cCubeSource_0076b240 {                                 // +0x6c
    virtual void v0_0076b240();
    virtual void v1_0076b240();
    virtual void v2_0076b240();
    virtual void v3_0076b240();
    virtual void v4_0076b240();
    virtual void SetSize(int w, int h);                        // +0x14
    virtual void v6_0076b240();
    virtual void v7_0076b240();
    virtual void v8_0076b240();
    virtual void v9_0076b240();
    virtual void v10_0076b240();
    virtual void v11_0076b240();
    virtual void Render(int w, int h, void* data);             // +0x30
};
struct cCubeTexture_0076b240 {                                // +0x70
    virtual void v0_0076b240();
    virtual void v1_0076b240();
    virtual void v2_0076b240();
    virtual void v3_0076b240();
    virtual void v4_0076b240();
    virtual void v5_0076b240();
    virtual void v6_0076b240();
    virtual void v7_0076b240();
    virtual void v8_0076b240();
    virtual void v9_0076b240();
    virtual void v10_0076b240();
    virtual void v11_0076b240();
    virtual void v12_0076b240();
    virtual void v13_0076b240();
    virtual void v14_0076b240();
    virtual void v15_0076b240();
    virtual void v16_0076b240();
    virtual void SetActive(int n);                             // +0x44
    virtual void v18_0076b240();
    virtual void v19_0076b240();
    virtual void v20_0076b240();
    virtual void v21_0076b240();
    virtual void v22_0076b240();
    virtual void v23_0076b240();
    virtual void v24_0076b240();
    virtual void v25_0076b240();
    virtual void v26_0076b240();
    virtual void v27_0076b240();
    virtual void v28_0076b240();
    virtual void v29_0076b240();
    virtual void v30_0076b240();
    virtual void v31_0076b240();
    virtual void* GetRaster();                                 // +0x80
    virtual void v33_0076b240();
    virtual void v34_0076b240();
    virtual void v35_0076b240();
    virtual void v36_0076b240();
    virtual void SetRaster(Raster76* raster);                  // +0x94
};
struct cCubeServer_0076b240 {
    virtual void v0_0076b240();
    virtual void v1_0076b240();
    virtual void v2_0076b240();
    virtual void v3_0076b240();
    virtual void v4_0076b240();
    virtual void v5_0076b240();
    virtual void Post(void* id, int a, int b, int c);          // +0x18
};
void SP_SHFromCubeMap_0076b240(Raster76* raster, int size, unsigned char flags, int order, unsigned char clamp, cColor_0076b240 color);  // 0x006e51b0
struct cCubeMap_0076b240 {
    char pad000[0xc];
    int mnWidth;                                               // +0x0c
    int mnHeight;                                              // +0x10
    char pad014[0x44 - 0x14];
    cColor_0076b240 mColor;                                    // +0x44
    int mnSize;                                                // +0x50
    unsigned char mnFlags;                                     // +0x54
    char pad055[3];
    int mnOrder;                                               // +0x58
    unsigned char mnClamp;                                     // +0x5c
    bool mbSH;                                                 // +0x5d
    char pad05e[2];
    void* mpMessage;                                           // +0x60
    char pad064[0x6c - 0x64];
    cCubeSource_0076b240* mpSource;                            // +0x6c
    cCubeTexture_0076b240* mpTexture;                          // +0x70
    void Refresh(int unused);
};
// @ 0x0076b240
void cCubeMap_0076b240::Refresh(int)
{
    void* old = mpTexture->GetRaster();
    if (old)
        FUN_00761110((D0_s7610*)old);
    Raster76* raster = (Raster76*)SP_CreateRaster(mnSize, mnSize, 1, 0x1208, 0x15);
    for (unsigned i = 0; i < 6; i++) {
        RasterLocked76 locked;
        raster->mFace = (char)i;
        if (raster->Lock(2, 0, &locked)) {
            mpSource->Render(mnWidth, mnHeight, locked.mpData);
            raster->Unlock(&locked);
        }
    }
    mpTexture->SetRaster(raster);
    mpSource->SetSize(mnWidth, mnHeight);
    if (mbSH)
        SP_SHFromCubeMap_0076b240(raster, mnSize, mnFlags, mnOrder, mnClamp, mColor);
    if (mpMessage) {
        cCubeServer_0076b240* server = (cCubeServer_0076b240*)SP::MessageServer();
        if (server)
            server->Post(mpMessage, 0, 0, 0);
    }
    mpTexture->SetActive(0);
}

struct Object_0076b350 {
    virtual ~Object_0076b350();
};
struct Counted_0076b350 {
    int mnRefCount;   // +0x08
    Counted_0076b350() : mnRefCount(0) {}
    virtual ~Counted_0076b350() {}
};
struct Target_0076b350 {
    virtual int AddRef();
    virtual int Release();
};
struct Ref_0076b350 {
    Target_0076b350* mpObject;
    Ref_0076b350(Target_0076b350* p = 0) : mpObject(p)
    {
        if (p)
            p->AddRef();
    }
    ~Ref_0076b350()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct Resource_0076b350 : Object_0076b350, Counted_0076b350 {
    Ref_0076b350 mc;   // +0x0c
    Ref_0076b350 m10;   // +0x10
    Ref_0076b350 m14;   // +0x14
    int m18;   // +0x18
    int m1c;   // +0x1c
    int m20;   // +0x20
    char pad24[0x118];   // +0x24
    Ref_0076b350 m13c;   // +0x13c
    Resource_0076b350();
    virtual ~Resource_0076b350();
};
// @ 0x0076b350
Resource_0076b350::Resource_0076b350()
    : m1c(-1),
      m20(-1)
{
}

// @ 0x0076b3c0
D350Obj::~D350Obj()
{
}

void* __fastcall Ctor760c00(void* self, int);                          // 0x760c00
struct RasterRef76 {                    // AutoRefCount
    RefObj_s760ba0* mpObject;
    RasterRef76& operator=(RefObj_s760ba0* p)
    {
        if (p != mpObject) {
            RefObj_s760ba0* const old = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (old)
                old->Release();
        }
        return *this;
    }
};
// Gives the raster its viewer, the layers it draws (background, scene, foreground), its size and the name it is saved by.
// @ 0x0076b460
void Viewer76::Init(const cRenderTargetRectID& target, void* background, void* scene, void* foreground, int width, int height,
                    const char* name, int kind, bool tiled, int tiles, bool isThumbnail)
{
    SP::cViewer* const viewer = new ("Graphics", 0, 0, 0, 0) SP::cViewer();
    mPhys18 = viewer;
    ((SP::cViewer*)mPhys18)->Init(false);
    m1c = target.mPageID;
    m20 = target.mAllocID;
    (RasterRef76&)mRes0c = (RefObj_s760ba0*)background;
    (RasterRef76&)mRes10 = (RefObj_s760ba0*)scene;
    (RasterRef76&)mRes14 = (RefObj_s760ba0*)foreground;
    m24 = tiled;
    m28 = tiles;
    m2c = width;
    m30 = height;
    mHasName = kind != 0;
    m139 = isThumbnail;
    if (name)
        strcpy(mName, name);
    else
        mName[0] = 0;
}

struct il2c_vc0_s0076b5d0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1_s0076b5d0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc2_s0076b5d0 {
    virtual void s0(); virtual void s1();
};
struct E28;
E28 * CopyRange28(E28 *, E28 *, E28 *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
// @ 0x0076b5d0
void __fastcall ResetRefs76bs(void* self)
{
    int t1003 = (int)self;
    int t1004 = 0;
    if (*(int*)((char*)t1003 + 316) != t1004) {
        int t1005 = *(volatile int*)((char*)t1003 + 316);
        if (t1005 != t1004) {
            *(int*)((char*)t1003 + 316) = t1004;
            ((SP::cJob*)t1005)->Release();
        }
    }
    int t1009 = *(int*)((char*)t1003 + 24);
    if (t1009 != t1004) {
        ((SP::cViewer*)t1009)->Shutdown();
        int t1013 = *(int*)((char*)t1003 + 24);
        if (t1013 != t1004) {
            ((SP::cViewer*)t1013)->SP::cViewer::~cViewer();
            ((int(__cdecl*)(...))&FUN_00f47380)((unsigned int)(t1013));
        }
    }
    if (*(int*)((char*)t1003 + 12) != t1004) {
        int t1021 = *(volatile int*)((char*)t1003 + 12);
        if (t1021 != t1004) {
            *(int*)((char*)t1003 + 12) = t1004;
            ((il2c_vc0_s0076b5d0*)t1021)->s1();
        }
    }
    if (*(int*)((char*)t1003 + 16) != t1004) {
        int t1026 = *(volatile int*)((char*)t1003 + 16);
        if (t1026 != t1004) {
            *(int*)((char*)t1003 + 16) = t1004;
            ((il2c_vc1_s0076b5d0*)t1026)->s1();
        }
    }
    if (*(int*)((char*)t1003 + 20) != t1004) {
        int t1031 = *(volatile int*)((char*)t1003 + 20);
        if (t1031 != t1004) {
            *(int*)((char*)t1003 + 20) = t1004;
            ((il2c_vc2_s0076b5d0*)t1031)->s1();
            return;
        }
    }
}

struct Object_0076b660 {
    virtual ~Object_0076b660();
};
struct Counted_0076b660 {
    int mnRefCount;   // +0x08
    Counted_0076b660() : mnRefCount(0) {}
    virtual ~Counted_0076b660() {}
};
struct Target_0076b660 {
    virtual int AddRef();
    virtual int Release();
};
struct Ref_0076b660 {
    Target_0076b660* mpObject;
    Ref_0076b660(Target_0076b660* p = 0) : mpObject(p)
    {
        if (p)
            p->AddRef();
    }
    ~Ref_0076b660()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct Resource_0076b660 : Object_0076b660, Counted_0076b660 {
    Ref_0076b660 mc;   // +0x0c
    Ref_0076b660 m10;   // +0x10
    int m14;   // +0x14
    int m18;   // +0x18
    Resource_0076b660();
    virtual ~Resource_0076b660();
};
// @ 0x0076b660
Resource_0076b660::Resource_0076b660()
    : m14(-1),
      m18(-1)
{
}

// @ 0x0076b6c0
D660Obj::~D660Obj()
{
}

// @ 0x0076b720
void __fastcall Ctor76b720(void* self, int, int a2, int a3, int* a4, void* a5, char a6)
{
    char* s = (char*)self;
    volatile int pad[4];
    pad[0] = 0;
    void* q = operator new[](0x174, "Graphics", 0, 0, 0, 0);
    void* o = q ? (void*)new (q) SP::cViewer() : 0;
    *(void**)(s + 0x10) = o;
    ((SP::cViewer*)o)->Init(false);
    ((SP::cViewer*)o)->Copy((SP::cViewer const*)((const SP::cViewer*)a3), false, false);
    *(int*)(s + 0x14) = a4[0];
    *(int*)(s + 0x18) = a4[1];
    void* old = *(void**)(s + 0xc);
    if (a5 != old) {
        if (a5) ((void(__thiscall**)(void*))*(void***)a5)[0](a5);
        *(void**)(s + 0xc) = a5;
        if (old) ((void(__thiscall**)(void*))*(void***)old)[1](old);
    }
    *(char*)(s + 0x1c) = a6;
    *(int*)(s + 0x20) = a2;
}

// @ 0x0076b840
void __fastcall ReleaseViewer76b8(void* self)
{
    char* s = (char*)self;
    void* p = *(void**)(s + 0x10);
    if (p) {
        ((SP::cViewer*)p)->Shutdown();
        void* q = *(void**)(s + 0x10);
        if (q) { ((SP::cViewer*)q)->~cViewer(); operator delete[](q); }
    }
    ViewerResourceRef& resource = *reinterpret_cast<ViewerResourceRef*>(s + 0xc);
    if (resource.object)
        resource.Reset();
}

// @ 0x0076b890
void __fastcall RenderViewer76b8(void* self, int, void* a2, void* a3, void* a4, void* a5)
{
    char* s = (char*)self;
    if (!*(void**)(s + 0xc))
        return;
    ((SP::cViewer*)*(void**)(s + 0x10))->SetRenderTarget(*(const SP::cRenderTargetRectID*)(s + 0x14), true);
    void* m = SP::GraphicsSystem();
    ((void(__thiscall**)(void*, int))*(void***)m)[0x44 / 4](m, 1);
    void* m2 = SP::GraphicsSystem();
    ((void(__thiscall**)(void*, char*))*(void***)m2)[0x9c / 4](m2, s + 0x14);
    (*(ViewTarget76b8**)(s + 0xc))->Render(a2, a3, ViewData76b8(*(int*)(s + 0x10)), a5);
    void* m3 = SP::GraphicsSystem();
    ((void(__thiscall**)(void*, int))*(void***)m3)[0x44 / 4](m3, 0);
    (void)a4;
}

// @ 0x0076b930
void* __cdecl QuatFromBasis(void* out, void* src, float w)
{
    float m[9];
    int* s9 = (int*)src;
    int* m9 = (int*)m;
    m9[0] = s9[0];
    m9[1] = s9[1];
    m9[2] = s9[2];
    m9[3] = s9[4];
    m9[4] = s9[5];
    m9[5] = s9[6];
    m9[6] = s9[8];
    m9[7] = s9[9];
    m9[8] = s9[10];
    rw::math::fpu::QuaternionFromMatrix33<float, 0>(
        (rw::math::fpu::QuaternionTemplate<float, 0>*)out,
        (const rw::math::fpu::Matrix33Template<float, 0>*)m, w);
    return out;
}

// @ 0x0076b9a0
E28* __cdecl CopyRange28(E28* first, E28* last, E28* dest)
{
    if ((*(int*)&first) != (int)last) {
        int t1006 = (*(int*)&dest) + 16;
        int t1007 = (*(int*)&first) + 16;
        do {
            if ((*(int*)&dest) != 0) {
                *(int*)((char*)((*(int*)&dest))) = *(int*)((char*)((*(int*)&first)));
                *(int*)((char*)t1006 - 12) = *(int*)((char*)t1007 - 12);
                *(float*)((char*)t1006 - 8) = (float)(*(float*)((char*)t1007 - 8));
                *(float*)((char*)t1006 - 4) = (float)(*(float*)((char*)t1007 - 4));
                *(float*)t1006 = (float)(*(float*)t1007);
                *(float*)((char*)t1006 + 4) = (float)(*(float*)((char*)t1007 + 4));
                *(unsigned char*)((char*)t1006 + 8) = (unsigned char)(*(unsigned char*)((char*)t1007 + 8));
                *(unsigned char*)((char*)t1006 + 9) = (unsigned char)(*(unsigned char*)((char*)t1007 + 9));
                *(int*)((char*)t1006 + 12) = *(int*)((char*)t1007 + 12);
                *(int*)((char*)t1006 + 16) = *(int*)((char*)t1007 + 16);
                *(int*)((char*)t1006 + 20) = *(int*)((char*)t1007 + 20);
            }
            (*(int*)&first) = (int)((*(int*)&first) + 40);
            t1007 = t1007 + 40;
            (*(int*)&dest) = (int)((*(int*)&dest) + 40);
            t1006 = t1006 + 40;
        } while ((*(int*)&first) != (int)last);
        return (E28*)(*(int*)&dest);
    }
    return (E28*)((int)((*(int*)&dest)));
}

static __forceinline Vector3 MakeCaptureVector(float x, float y, float z)
{
    Vector3 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}
struct CaptureRotation {
    float x, y, z, w;
    CaptureRotation() {}
    CaptureRotation(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    CaptureRotation& operator=(const CaptureRotation& q) { x = q.x; y = q.y; z = q.z; w = q.w; return *this; }
};
struct CaptureMatrix { float m[16]; };
struct CaptureTransform {
    unsigned short mFlags;              // +0x00
    unsigned short mModificationCount;  // +0x02
    Vector3 mTranslation;               // +0x04
    float mScale;                       // +0x10
    rw::math::fpu::Matrix33Template<float, 0> mRotation;      // +0x14
    CaptureTransform() : mFlags(0), mModificationCount(0)
    {
        mTranslation.x = gCaptureTranslation.x;
        mTranslation.y = gCaptureTranslation.y;
        mTranslation.z = gCaptureTranslation.z;
        mScale = 1.0f;
        mRotation.Assign(gCaptureRotation);
    }
};
// BasisM::Build (0x006b9440) and QuatFromBasis (0x0076b930) as the caller sees them: both return by value, the hidden
// pointer is the `out` argument of their definitions.
typedef CaptureMatrix (BasisM::*TransformToMatrix)();
typedef CaptureRotation(__cdecl* MatrixToRotation)(const CaptureMatrix&, float);

// Captures the six faces of a cube map around `position`, or from the active viewer's transform.
// @ 0x0076ba30
void cRTTCapture::TakeCubeSnapshot(unsigned resolution, const Vector3* position, bool unused, unsigned message, bool useViewer, bool generateSH, bool outCoeffs, const char* coeffFilename, bool brightenDir, const Vector3* sunDirection, bool flip, bool last)
{
    (void)unused;
    Vector3 center;
    CaptureRotation rotation;
    center.x = 0.0f;
    center.y = 0.0f;
    center.z = 0.0f;
    mSunDir = MakeCaptureVector(0.0f, 0.0f, 0.0f);
    if (position)
        center = *position;
    if (sunDirection)
        mSunDir = *sunDirection;
    rotation = CaptureRotation(0.0f, 0.0f, 0.0f, 1.0f);
    if (useViewer) {
        CaptureTransform transform;
        AppCtx50* context = ((AppObj*)SP::App())->GetCtx50();
        ((SP::cViewer*)context->GetTransform())->GetTransform((cSPTransform*)&transform);
        center = transform.mTranslation;
        rotation = ((MatrixToRotation)QuatFromBasis)((((BasisM*)&transform)->*(TransformToMatrix)&BasisM::Build)(), 0.0f);
    }
    mCurrentCubemapRes = resolution;
    mOutCoeffs = outCoeffs;
    mCoeffFilename = (char*)coeffFilename;
    mBrightenDir = brightenDir;
    mGenerateSH = generateSH;
    mCubeCaptureMessage = message;
    ((CaptureGraphics*)mGraphicsSystem)->SetCapturing(1);
    typedef void(__cdecl * CaptureFunction)(void**, const float*, const float*, unsigned, float, float, bool, bool);
    ((CaptureFunction)SP::CaptureCubeMap)(mCubeViewers, &center.x, &rotation.x, resolution, 0.1f, 10000.0f, flip, last);
}

// ---- what TakeSnapshot calls ----
struct SnapshotViewer { char mPad[0x16c]; bool mbKeepAspect; void SetKeepAspect(bool b) { mbKeepAspect = b; } };
static __forceinline Viewer76* GetRaster(cRTTCapture* p) { return (Viewer76*)p->mTempSnapZRaster; }
struct SnapshotInfo : SnapshotMsg {
    SnapshotInfo() { mField00 = 1; mField04 = 0; mField08 = 0; mField0C = 0; mField10 = 0; mMsgID = 0; mJob = 0; mViewer = 0; mField20 = 0; mField24 = 0; mField28 = 0; }
};
struct SnapshotSize { int mWidth, mHeight; };
struct SnapshotLayer { RefCountedAt8_s760ea0* mpLayer; unsigned int mType; unsigned int mFlags; };
struct SnapshotRenderer {
    virtual void r00(); virtual void r01(); virtual void r02(); virtual void r03(); virtual void r04(); virtual void r05(); virtual void r06();
    virtual const SnapshotSize& GetScreenSize();                                // +0x1c
    virtual void r08(); virtual void r09(); virtual void r10(); virtual void r11(); virtual void r12(); virtual void r13(); virtual void r14();
    virtual void r15(); virtual void r16(); virtual void r17(); virtual void r18(); virtual void r19(); virtual void r20(); virtual void r21();
    virtual void r22(); virtual void r23(); virtual void r24(); virtual void r25();
    virtual int GetLayerCount();                                                // +0x68
    virtual void r27();
    virtual const SnapshotLayer* GetLayer(int index);                           // +0x70
    virtual void r29();
    virtual void AddJob(void* raster, int, const SnapshotMsg* info);            // +0x78
};
struct SnapshotGraphics {
    virtual void g00(); virtual void g01(); virtual void g02(); virtual void g03(); virtual void g04(); virtual void g05(); virtual void g06();
    virtual void g07(); virtual void g08(); virtual void g09(); virtual void g10(); virtual void g11(); virtual void g12(); virtual void g13();
    virtual void g14();
    virtual bool IsCapturing();                                                 // +0x3c
    virtual void g16(); virtual void g17();
    virtual void SetCapturing(int capturing);                                   // +0x48
    virtual void g19(); virtual void g20(); virtual void g21(); virtual void g22(); virtual void g23(); virtual void g24(); virtual void g25();
    virtual void g26(); virtual void g27(); virtual void g28(); virtual void g29(); virtual void g30(); virtual void g31(); virtual void g32();
    virtual void g33();
    virtual void ResetTargets();                                                // +0x88
    virtual void g35(); virtual void g36(); virtual void g37(); virtual void g38(); virtual void g39(); virtual void g40(); virtual void g41();
    virtual void g42(); virtual void g43(); virtual void g44(); virtual void g45(); virtual void g46(); virtual void g47(); virtual void g48();
    virtual void g49(); virtual void g50();
    virtual void GetScreenRect(cRenderTargetRectID* rect);                      // +0xcc
};
struct SnapshotTargetID : cRenderTargetRectID {
    SnapshotTargetID() { mPageID = -1; mAllocID = -1; }
    SnapshotTargetID(const cRenderTargetRectID& x) { mPageID = x.mPageID; mAllocID = x.mAllocID; }
};
struct SnapshotTargets {
    virtual void t00(); virtual void t01(); virtual void t02(); virtual void t03();
    virtual SnapshotTargetID Allocate(int width, int height, int format, int, int, int);   // +0x10
    virtual void t05();
    virtual int GetRaster(cRenderTargetRectID id);                              // +0x18
    virtual void t07(); virtual void t08(); virtual void t09(); virtual void t10(); virtual void t11(); virtual void t12(); virtual void t13();
    virtual void t14(); virtual void t15(); virtual void t16(); virtual void t17();
    virtual void SetName(cRenderTargetRectID id, const char* name);             // +0x48
};
struct SnapshotCounted { virtual void AddRef(); virtual void Release(); };
template <class T> struct SnapshotPtr {                                         // AutoRefCount
    T* mpObject;
    SnapshotPtr(T* p) : mpObject(p) { if (p) ((SnapshotCounted*)p)->AddRef(); }
    ~SnapshotPtr() { if (mpObject) ((SnapshotCounted*)mpObject)->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
struct SnapshotRasterPtr {
    void* mpObject;
    void operator=(Resource_0076b350* p)
    {
        if (p != mpObject) {
            SnapshotCounted* const old = (SnapshotCounted*)mpObject;
            if (p)
                ((SnapshotCounted*)p)->AddRef();
            mpObject = p;
            if (old)
                old->Release();
        }
    }
};
struct SnapshotAtomic { volatile long mValue; SnapshotAtomic() { _InterlockedExchange(&mValue, 0); } };
struct SnapshotMessageSlots {
    unsigned int mSlots[1][2];  // +0x08 in the message, one value in each 8-byte slot
    unsigned int mMessageID;    // +0x10
    unsigned int mPad14;
    SnapshotMessageSlots() : mMessageID(0) {}
    void Set(int slot, unsigned int value) { mSlots[slot][0] = value; }
};
struct SnapshotCountedMessage {                                                 // vtable 0x013eb90c
    virtual ~SnapshotCountedMessage() {}
    virtual void AddRef();
    virtual void Release();
    SnapshotAtomic mRefCount;   // +0x04
};
struct SnapshotJob : SnapshotMessageSlots, SnapshotCountedMessage {             // vtable 0x01452a38; cl puts the base with the vtable first
    SnapshotJob() {}
    virtual ~SnapshotJob() {}
};
struct SnapshotJobPtr {
    SnapshotJob* mpObject;
    SnapshotJobPtr(SnapshotJob* p) : mpObject(p) { if (p) p->AddRef(); }
    ~SnapshotJobPtr() { if (mpObject) mpObject->Release(); }
    SnapshotJob* operator->() const { return mpObject; }
};
struct SnapshotAppContext {
    virtual void c00(); virtual void c01(); virtual void c02(); virtual void c03(); virtual void c04(); virtual void c05(); virtual void c06();
    virtual SP::cViewer* GetViewer();                                           // +0x1c
};
struct SnapshotApp {
    virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03(); virtual void a04(); virtual void a05(); virtual void a06();
    virtual void a07(); virtual void a08(); virtual void a09(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13();
    virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19();
    virtual SnapshotAppContext* GetContext();                                   // +0x50
};
struct SnapshotColor {
    float r, g, b, a;
    SnapshotColor(float r_, float g_, float b_, float a_) : r(r_), g(g_), b(b_), a(a_) {}
};

// Renders the scene into a raster of its own, in tiles when it is larger than the screen, and posts the job that saves it.
// @ 0x0076bc50
bool cRTTCapture::TakeSnapshot(const char* name, unsigned resolution, unsigned width, int kind, bool allLayers, bool highQuality, bool offScreen)
{
    if (((SnapshotGraphics*)SP::GraphicsSystem())->IsCapturing())
        return false;

    (SnapshotRasterPtr&)mTempSnapZRaster = new ("Graphics", 0, 0, 0, 0) Resource_0076b350;
    mTempSnapResolution = resolution;

    SnapshotTargetID target;
    const SnapshotSize& screen = ((SnapshotRenderer*)Renderer_0067dd50())->GetScreenSize();
    const bool isThumbnail = width == 0x80;
    int size = width;
    if (size < screen.mWidth)
        size = screen.mWidth;
    width = size;
    const float aspect = (float)screen.mWidth / (float)screen.mHeight;
    const float invAspect = 1.0f / aspect;
    const unsigned height = SseRoundToInt(width * invAspect);
    unsigned tiles = 1;
    bool tiled;
    if (!offScreen && width == (unsigned)screen.mWidth) {
        ((SnapshotGraphics*)mGraphicsSystem)->ResetTargets();
        ((SnapshotGraphics*)mGraphicsSystem)->GetScreenRect(&target);
        tiled = false;
    } else {
        tiled = true;
        const unsigned screenWidth = screen.mWidth;
        if (width > screenWidth) {
            tiles = (screenWidth + width - 1) / screenWidth;
            width = screenWidth * tiles;
        }
        SnapshotTargets* const targets = (SnapshotTargets*)GraphicsSystem_0067dda0();
        SnapshotTargetID id;
        id = targets->Allocate(width / tiles, height / tiles, 0x15, 0, -1, 0);
        targets->SetName(id, "TempSnapshot");
        if (id.mAllocID != -1) {
            mTempSnapRegistered = targets->GetRaster(id);
            mTempSnapRectID.mPageID = id.mPageID;
            mTempSnapRectID.mAllocID = id.mAllocID;
        }
        target.mPageID = mTempSnapRectID.mPageID;
        target.mAllocID = mTempSnapRectID.mAllocID;
    }

    SnapshotRenderer* const renderer = (SnapshotRenderer*)Renderer_0067dd50();
    const SnapshotPtr<Poly2_s760c00> background(new ("Graphics", 0, 0, 0, 0) Poly2_s760c00);
    const SnapshotPtr<Poly2_s760c00> scene(new ("Graphics", 0, 0, 0, 0) Poly2_s760c00);
    const SnapshotPtr<Poly2_s760c00> foreground(new ("Graphics", 0, 0, 0, 0) Poly2_s760c00);

    ((SP::cViewer*)mSnapshotViewer)->CopyFromViewer(((SnapshotApp*)SP::App())->GetContext()->GetViewer());
    ((SnapshotViewer*)mSnapshotViewer)->SetKeepAspect(true);
    ((SP::cViewer*)mSnapshotViewer)->SetAspectRatio(aspect);
    ((SP::cViewer*)mSnapshotViewer)->SetClearColor((const cSPColorRGBA&)(const SnapshotColor&)SnapshotColor(0.0f, 0.0f, 0.0f, 0.0f));

    const int count = renderer->GetLayerCount();
    unsigned lastLayer = 0x1a;
    if (allLayers)
        lastLayer = 0x20;
    for (int i = 0; i < count; ++i) {
        const SnapshotLayer* const layer = renderer->GetLayer(i);
        if (layer->mType == 1)
            continue;
        if (layer->mType < 8)
        {
            RefCountedAt8_s760ea0* const pLayer = layer->mpLayer;
            ((BObjFns*)background.mpObject)->SetLayer(pLayer, layer->mType, layer->mFlags);
        }
        else if (layer->mType == 8)
        {
            RefCountedAt8_s760ea0* const pLayer = layer->mpLayer;
            ((BObjFns*)scene.mpObject)->SetLayer(pLayer, 8, layer->mFlags);
        }
        else if (layer->mType <= lastLayer)
        {
            RefCountedAt8_s760ea0* const pLayer = layer->mpLayer;
            ((BObjFns*)foreground.mpObject)->SetLayer(pLayer, layer->mType, layer->mFlags);
        }
    }

    GetRaster(this)->Init(target, background.mpObject, scene.mpObject, foreground.mpObject, width,
                                        SseRoundToInt(width * invAspect), name, kind, tiled, tiles, isThumbnail);

    const SnapshotJobPtr job(new ("Graphics", 0, 0, 0, 0) SnapshotJob);
    job->Set(0, highQuality);
    SnapshotInfo info;
    info.mJob = job.mpObject;
    info.mViewer = mSnapshotViewer;
    info.mMsgID = 0x1c91267;
    renderer->AddJob(GetRaster(this), 0, &info);
    ((SnapshotGraphics*)mGraphicsSystem)->SetCapturing(1);
    return true;
}


// @ 0x0076c210
bool cRTTCapture::HandleCaptureMessage(void* payload)
{
    void* appCheck = SP::GraphicsSystem();
    if ((unsigned char)((FnI0)(*(void***)appCheck)[0x3c / 4])(appCheck)) {
        void* ms = SP::MessageServer();
        ((FnI3)(*(void***)ms)[0x14 / 4])(ms, (int)payload, 0, 0);
        return false;
    }

    // One-shot capture raster (0x140-byte D350 object).
    void* raster;
    {
        void* raw = operator new[](0x140, "Graphics", 0, 0, 0, 0);
        raster = raw ? new (raw) Resource_0076b350 : 0;
    }
    if (raster)
        ((FnP0)(*(void***)raster)[0])(raster);

    cRenderTargetRectID rect;
    rect.mPageID = -1;
    rect.mAllocID = -1;

    void* gfx = mGraphicsSystem;
    ((FnP0)(*(void***)gfx)[0x88 / 4])(gfx);
    ((FnPp)(*(void***)gfx)[0xcc / 4])(gfx, &rect);

    void* mgr = Renderer_0067dd50();

    // Completion job object (vtable + refcount set up inline).
    DriveObj* job = (DriveObj*)operator new[](0x20, "Graphics", 0, 0, 0, 0);
    if (job) {
        job->mField18 = 0;
        job->mVtbl = (void*)0x13eb90c;
        job->mRefCount = 0;
        job->mVtbl = (void*)0x1452a38;
    }
    if (job)
        ((FnP0)(*(void***)job)[1])(job);
    job->mField08 = (int)payload;

    // Three helper objects dispatched by scene-view item type.
    void* oA;
    {
        void* raw = operator new[](0x20, "Graphics", 0, 0, 0, 0);
        oA = raw ? Ctor760c00(raw, 0) : 0;
    }
    if (oA)
        ((FnP0)(*(void***)oA)[0])(oA);
    void* oB;
    {
        void* raw = operator new[](0x20, "Graphics", 0, 0, 0, 0);
        oB = raw ? Ctor760c00(raw, 0) : 0;
    }
    if (oB)
        ((FnP0)(*(void***)oB)[0])(oB);
    void* oC;
    {
        void* raw = operator new[](0x20, "Graphics", 0, 0, 0, 0);
        oC = raw ? Ctor760c00(raw, 0) : 0;
    }
    if (oC)
        ((FnP0)(*(void***)oC)[0])(oC);

    {
        void* app = SP::App();
        void* src = ((FnP0)(*(void***)app)[0x50 / 4])(app);
        src = ((FnP0)(*(void***)src)[0x1c / 4])(src);
        CopyFrom76b8(mSnapshotViewer, 0, src);
    }
    Color4 color = { 0.0f, 0.0f, 0.0f, 0.0f };
    ((SP::cViewer*)mSnapshotViewer)->SetClearColor(*(const cSPColorRGBA*)&color);

    int count = ((FnI0)(*(void***)mgr)[0x68 / 4])(mgr);
    for (int i = 0; i < count; ++i) {
        int* item = (int*)((FnItem)(*(void***)mgr)[0x70 / 4])(mgr, i);
        int type = item[1];
        if (type < 8)
            ((BObjFns*)oA)->SetLayer((RefCountedAt8_s760ea0*)item[0], type, item[2]);
        else if (type == 8)
            ((BObjFns*)oB)->SetLayer((RefCountedAt8_s760ea0*)item[0], 8, item[2]);
        else if ((unsigned)type <= 0x1a)
            ((BObjFns*)oC)->SetLayer((RefCountedAt8_s760ea0*)item[0], type, item[2]);
    }

    Ctor76b460(raster, 0, &rect, oA, oB, oC, 0, 0, 0, 0, 0, 2, 0);
    job->mField10 = (int)raster;

    SnapshotMsg msg;
    msg.mField00 = 1;
    msg.mField04 = 0;
    msg.mField08 = 0;
    msg.mField0C = 0;
    msg.mField10 = 0;
    msg.mMsgID = 0x3ea7e1b;
    msg.mJob = job;
    msg.mViewer = mSnapshotViewer;
    msg.mField20 = 0;
    msg.mField24 = 0;
    msg.mField28 = 0;
    ((FnSend)(*(void***)mgr)[0x78 / 4])(mgr, raster, 0, &msg);
    ((FnP1)(*(void***)mGraphicsSystem)[0x48 / 4])(mGraphicsSystem, 1);

    if (oC)
        ((FnP0)(*(void***)oC)[1])(oC);
    if (oB)
        ((FnP0)(*(void***)oB)[1])(oB);
    if (oA)
        ((FnP0)(*(void***)oA)[1])(oA);
    if (job)
        ((FnP0)(*(void***)job)[2])(job);
    if (raster)
        ((FnP0)(*(void***)raster)[1])(raster);
    return true;
}

struct R_s0076cc00 {
    static unsigned char g_013eb8a4[];
    static void __cdecl FUN_00f47380(...);
    static int __cdecl FUN_00f473a0(...);
};
extern "C" unsigned char g_013ebb38[];
struct il2c_m1_0076cc00 {
    __forceinline void f_s0076cc00() {
        int t1067;
        t1067 = (int)(*(int*)((char*)this));
        if (t1067 != (int)0) {
            if ((int)*(int*)((char*)(t1067) - 4) != (int)0) {
                R_s0076cc00::FUN_00f47380((unsigned int)(t1067));
            }
        }
    }
};
// @ 0x0076cc00
void E28Vec::insert(E28_s0076_cc00* position, const E28_s0076_cc00* value)
{
    int t1071, t1049;
    int t1002 = (int)this;
    int t1003 = *(int*)((char*)t1002 + 4);
    if (t1003 != *(int*)((char*)t1002 + 8)) {
        int pa8 = (int)value;
        if ((unsigned int)pa8 >= (unsigned int)position) {
            if ((unsigned int)pa8 < t1003) {
                pa8 = (int)(pa8 + 40);
            }
        }
        if (t1003 != 0) {
            ((E28*)t1003)->operator=(*(E28 const*)(((int)(t1003 + (-40)))));
        }
        int t1014 = *(int*)((char*)t1002 + 4);
        int t1015 = t1014 + (-40);
        if (t1015 != (int)position) {
            do {
                t1015 = t1015 - 40;
                t1014 = t1014 - 40;
                memcpy((void*)t1014, (const void*)(t1015), 40);
            } while (t1015 != (int)position);
        }
        memcpy((void*)position, (const void*)(pa8), 40);
        *(int*)((char*)t1002 + 4) += 40;
        return;
    }
    int t1040 = (t1003 - *(int*)t1002) / 40;
    if (t1040 != 0) {
        t1071 = t1040 + t1040;
    } else {
        t1071 = 1;
    }
    if (t1071 != 0) {
        int t1042 = t1071 + (t1071 * 4);
        int t1043 = t1042 + t1042;
        int t1044 = t1043 + t1043;
        int t1045 = t1044 + t1044;
        int t1046 = (int)operator new[]((unsigned int)t1045, (char const *)((int)R_s0076cc00::g_013eb8a4), 0, 0, (char const *)g_013ebb38, 209);
        t1049 = t1046;
    } else {
        t1049 = 0;
    }
    int t1051 = *(int*)t1002;
    int t1052 = (int)CopyRange28((E28 *)t1051, (E28 *)position, (E28 *)t1049);
    if (t1052 != 0) {
        ((E28*)t1052)->operator=(*(E28 const*)value);
    }
    int t1061 = *(int*)((char*)t1002 + 4);
    int t1066 = (int)CopyRange28((E28 *)position, (E28 *)t1061, (E28 *)(t1052 + 40));
    ((il2c_m1_0076cc00*)t1002)->f_s0076cc00();
    *(int*)t1002 = t1049;
    *(int*)((char*)t1002 + 4) = t1066;
    *(int*)((char*)t1002 + 8) = (int)(((int)(t1049 + ((t1071 + (t1071 * 4)) * 8))));
}

using rw::graphics::Raster;
// A message's arguments: one per eight bytes, from +0x08.
struct CaptureMessage {
    int pad00[2];
    struct Arg { union { int mInt; unsigned mUint; void* mpVoid; Raster* mpRaster; Raster** mppRaster; }; int pad; } mArgs[11];
};
inline const CaptureMessage::Arg& Argument(const void* data, int index) { return ((const CaptureMessage*)data)->mArgs[index]; }
struct CaptureRefObject { virtual void AddRef(); virtual void Release(); };
struct CaptureRef {
    CaptureRefObject* mpObject;
    void Reset() { if (CaptureRefObject* const old = mpObject) { mpObject = 0; old->Release(); } }
};
struct CaptureEffect { virtual void AddRef(); virtual void Release(); virtual void Start(int); virtual void Stop(int); };
struct CaptureEffectRef {
    CaptureEffect* mpObject;
    __forceinline void Reset() { if (CaptureEffect* const old = mpObject) { mpObject = 0; old->Release(); } }
    CaptureEffect** AsOutParam() { Reset(); return &mpObject; }
};
struct CaptureEffects {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool Create(unsigned name, unsigned group, CaptureEffect** effect);                     // +0x2c
};
struct CaptureWindow {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void Prepare(int); virtual void Show(int);                                              // +0x44, +0x48
};
struct CaptureTargets {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void Remove(int page, int alloc);                                                       // +0x14
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void Write(int page, int alloc, void* bits);                                            // +0x30
};
// TakeSnapshot with its fifth argument as the caller passes it: a bool, of which only the low byte is set.
typedef bool (cRTTCapture::*SnapshotFn)(void*, int, int, int, bool, unsigned, unsigned);

// @ 0x0076c7c0
bool cRTTCapture::HandleMessage(unsigned int message, void* data)
{
    if (message == 0x1c7f3db) {
        void* const view = Argument(data, 0).mpVoid;
        const int res = Argument(data, 1).mInt;
        const int res2 = Argument(data, 2).mInt;
        const int cube = Argument(data, 3).mInt;
        if (!cube)
            mResetDone = false;
        bool flag = false;
        if (Argument(data, 4).mInt == 1)
            flag = true;
        const SnapshotFn takeSnapshot = (SnapshotFn)&cRTTCapture::TakeSnapshot;
        if (view)
            (this->*takeSnapshot)(view, res2, res, cube, flag, 0, true);
        else
            (this->*takeSnapshot)(0, 0, 0, 0, false, 0, true);
        return true;
    }
    if (message == 0x1c7f90a) {
        const int resolution = Argument(data, 0).mInt;
        void* const position = Argument(data, 1).mpVoid;
        const bool useViewer = Argument(data, 2).mInt == 1;
        const bool generateSH = Argument(data, 3).mInt == 1;
        const bool outCoeffs = Argument(data, 4).mInt == 1;
        void* const coeffFilename = Argument(data, 5).mpVoid;
        const bool brightenDir = Argument(data, 6).mInt == 1;
        void* const sunDirection = Argument(data, 7).mpVoid;
        const bool flip = Argument(data, 8).mInt == 1;
        const bool unused = Argument(data, 9).mInt == 1;
        bool last = false;
        if (Argument(data, 10).mInt == 1)
            last = true;
        TakeCubeSnapshot(resolution, (const Vector3*)position, unused, 0, useViewer, generateSH, outCoeffs, (const char*)coeffFilename,
                         brightenDir, (const Vector3*)sunDirection, flip, last);
        return true;
    }
    if (message == 0x1c91267) {
        if (!mResetDone) {
            ((CaptureWindow*)mGraphicsSystem)->Show(0);
            ResetRefs76bs(mTempSnapZRaster);
            ((CaptureRef*)&mTempSnapZRaster)->Reset();
            EA::Messaging::Server* const server = SP::MessageServer();
            if (mTempSnapResolution && server)
                ((MsgServer*)server)->Post(mTempSnapResolution, 0, 0);
            mTempSnapResolution = 0;
            mResetDone = true;
        }
        if (mTempSnapRegistered) {
            ((CaptureTargets*)GraphicsSystem_0067dda0())->Remove(mTempSnapRectID.mPageID, mTempSnapRectID.mAllocID);
            mTempSnapRegistered = 0;
        }
        if (Argument(data, 0).mInt) {
            if (((CaptureEffectRef*)&mEffectsListener)->mpObject) {
                ((CaptureEffectRef*)&mEffectsListener)->mpObject->Stop(0);
                ((CaptureEffectRef*)&mEffectsListener)->Reset();
            }
            if (((CaptureEffects*)::SP::EffectsManager())->Create(0x44ed103, 0, ((CaptureEffectRef*)&mEffectsListener)->AsOutParam()))
                ((CaptureEffectRef*)&mEffectsListener)->mpObject->Start(0);
        }
        return true;
    }
    if (message == 0x3ea7e1b) {
        ((CaptureWindow*)mGraphicsSystem)->Show(0);
        const uint32_t reply = Argument(data, 0).mUint;
        ResetRefs76bs(Argument(data, 1).mpVoid);
        EA::Messaging::Server* const server = SP::MessageServer();
        if (reply && server)
            ((MsgServer*)server)->Post(reply, 0, 0);
        return true;
    }
    if (message == 0x1c91276) {
        const int face = Argument(data, 0).mInt;
        const int y = Argument(data, 1).mInt;
        const int x = Argument(data, 2).mInt;
        ReleaseViewer76b8(Argument(data, 3).mpVoid);
        mCubemapFaceRectID.mPageID = x;
        mCubemapFaceRectID.mAllocID = y;
        if (face == 5) {
            ((CaptureWindow*)mGraphicsSystem)->Prepare(0);
            ((cCubeMap_0076b240*)this)->Refresh(face);
        }
        return true;
    }
    if (message == 0x1c9127b) {
        const int y = Argument(data, 1).mInt;
        const int x = Argument(data, 2).mInt;
        const int face = Argument(data, 0).mInt;
        ResetRefs76bs(Argument(data, 7).mpVoid);
        mCubemapFaceRectID.mPageID = x;
        mCubemapFaceRectID.mAllocID = y;
        Raster** const raster = Argument(data, 4).mppRaster;
        if (face == 0) {
            if (raster && *raster) {
                FUN_00761110((D0_s7610*)*raster);
                *raster = 0;
            }
            *raster = (Raster*)SP_CreateRaster(mCurrentCubemapRes, mCurrentCubemapRes, 1, 0x1208, 0x15);
        }
        (*raster)->m_face = (uint8_t)face;
        Raster::Locked locked;
        if ((*raster)->Lock(2, 0, locked)) {
            ((CaptureTargets*)mRTTMgr)->Write(mCubemapFaceRectID.mPageID, mCubemapFaceRectID.mAllocID, locked.pixelData);
            (*raster)->Unlock(locked);
        }
        ((CaptureTargets*)mRTTMgr)->Remove(mCubemapFaceRectID.mPageID, mCubemapFaceRectID.mAllocID);
        if (face == 5) {
            const uint32_t reply = Argument(data, 5).mUint;
            if (reply) {
                if (EA::Messaging::Server* const server = SP::MessageServer())
                    ((MsgServer*)server)->Post(reply, 0, 0);
            }
            FUN_00761110((D0_s7610*)Argument(data, 6).mpRaster);
            mJobInProgress = false;
        }
        ((MsgServer*)SP::MessageServer())->Post(0x12d74a2, 0, 0);
        return true;
    }
    return false;
}

struct cCaptureVec_0076cd30 {
    float x, y, z;
    cCaptureVec_0076cd30(const cCaptureVec_0076cd30& o) : x(o.x), y(o.y), z(o.z) {}
};
void CaptureSceneViews(int, SP::cViewer**, float, cCaptureVec_0076cd30, int, char, int, int, int);  // 0x006e3100
// @ 0x0076cd30
void SnapshotWrap::Update(int unused)
{
    (void)unused;
    CaptureHost* host = (CaptureHost*)mField80;
    if (host && host->mJob) {
        int state = (int)((SP::cJob*)((CaptureHost*)mField80)->mJob)->GetStatus();
        if ((unsigned)(state - 7) <= 1) {
            ((Slot48Obj*)mField70)->Slot48(0);
            ResetRefs76bs(mField80);
            if (mField80) {
                ReleaseObj* old = (ReleaseObj*)mField80;
                mField80 = 0;
                old->Release();
            }
            MsgServer* ms = (MsgServer*)SP::MessageServer();
            if (mField84 && ms)
                ms->Post((uint32_t)(size_t)mField84, 0, 0);
            mField84 = 0;
        }
    }
    if (!mJobs.empty() && mField68 == 0) {
        E28 job;
        job = *(const E28*)mJobs.mBegin;
        mField68 = 1;
        CaptureSceneViews(job.a0, (SP::cViewer**)((char*)this + 0x2c), job.f14, *(const cCaptureVec_0076cd30*)&job.f8,
                          job.a4, (char)job.b19, job.i1c, job.i20, job.i24);
        ((EraseThunk*)&mJobs)->FUN_0076cbb0(mJobs.mBegin);
    }
}

// @ 0x0076ce50
void TileCapture::Capture(int a1, int a2, CapViewer** pViewer, uint32_t a4)
{
    CapTarget* t0 = mTarget0;
    if (t0 == 0)
        return;
    mViewer->Copy(*pViewer, 1, 0);
    DrvBA22* const rawMsg = new("App", 0, 0, 0, 0) DrvBA22();
    ARef<DrvBA22> msg(rawMsg);
    msg->Set(0, (uint32_t)*pViewer);
    if (mSized) {
        uint32_t q[2] = { 0xffffffff, 0xffffffff };
        GetDevInfo()->GetPair(q);
        int u0, v0, hei, wid;
        ((RasterMgr*)GraphicsSystem_0067dda0())->GetInfo(q[0], q[1], &u0, &v0, &wid, &hei);
        PixFormat* fmt = ((RasterMgr*)GraphicsSystem_0067dda0())->GetFormat(q[0], q[1]);
        const uint32_t bytes = fmt->mBits >> 3;
        const uint32_t total = wid * hei * bytes;
        const uint32_t size = mTiles * mTiles * total;
        SetSize(mTiles * hei, mTiles * wid);
        uint8_t* big = new("Graphics", 0, 0, 0, 0) uint8_t[size];
        uint8_t* tile = new("Graphics", 0, 0, 0, 0) uint8_t[total];
        for (uint32_t j = 0; j < mTiles; j++) {
            for (uint32_t i = 0; i < mTiles; i++) {
                uint32_t q[2] = { 0xffffffff, 0xffffffff };
                GetDevInfo()->GetPair(q);
                int u1, v1, wid1, hei1;
                ((RasterMgr*)GraphicsSystem_0067dda0())->GetInfo(q[0], q[1], &u1, &v1, &wid1, &hei1);
                mViewer->SetRaster(q, 1);
                float fw, fh;
                ((SP::cViewer*)mViewer)->GetViewWindow(&fw, &fh);
                fw *= g_f1470f1c;
                fh *= g_f1470f1c;
                ((SP::cViewer*)mViewer)->SetViewOffset(-((fw * (float)j) / (float)(mTiles * wid1)),
                                   (fh * (float)i) / (float)(mTiles * hei1));
                ((SP::cViewer*)mViewer)->Clear(7);
                RENDER_PASS()
                if (mDirect) {
                    uint32_t pr[2] = { 0xffffffff, 0xffffffff };
                    RasterMgr* rm = (RasterMgr*)GraphicsSystem_0067dda0();
                    uint32_t tmp[2];
                    uint32_t* r = rm->Create(tmp, 0x80, 0x80, 0x15, 0, -1, 0);
                    pr[0] = r[0];
                    pr[1] = r[1];
                    rm->SetName(r[0], r[1], "ScreenshotThumbnailRTT");
                    GetReadMgr()->Fill(q, pr, a4, 0.0f);
                    rm->GetInfo(pr[0], pr[1], &u0, &v0, &wid, &hei);
                    SetSize(mTiles * hei, mTiles * wid);
                    rm->Read(pr[0], pr[1], tile);
                    rm->Release(pr[0], pr[1]);
                } else {
                    ((RasterMgr*)GraphicsSystem_0067dda0())->Read(q[0], q[1], tile);
                }
                int dst = (mW * i + j) * 4;
                int src = 0;
                for (int y = 0; y < hei; y++) {
                    for (int x = 0; x < wid; x++) {
                        big[dst] = tile[src];
                        big[dst + 1] = tile[src + 1];
                        big[dst + 2] = tile[src + 2];
                        big[dst + 3] = tile[src + 3];
                        dst += mTiles * 4;
                        src += 4;
                    }
                    dst += (mTiles - 1) * mW * 4;
                }
            }
        }
        if (mPath[0] != 0) {
            EStr str;
            StrSprintf((BasicString8*)&str, "%s.png", mPath);
            Daf_s0076_cc00* rawDaf = new("Graphics", 0, 0, 0, 0) Daf_s0076_cc00();
            ARef<Daf_s0076_cc00> daf(rawDaf);
            {
                strcpy(rawDaf->mName, str.b);
            }
            rawDaf->mFormat = fmt;
            rawDaf->mW = mW;
            rawDaf->mH = mH;
            rawDaf->mPixels = big;
            rawDaf->mFlag = 0;
            JobSvc* svc = GetJobSvc();
            if (mJob) {
                JobObj* old = mJob;
                mJob = 0;
                ((SP::cJob*)old)->Release();
            }
            svc->Create(&mJob);
            mJob->SetFunction((void (__cdecl*)())UpdateViaManager, 0);
            mJob->mF18 = 4;
            mJob->FUN_0068f9b0(rawDaf);
            ((SP::cJob*)mJob)->Resume();
        } else {
            operator delete(big);
        }
        operator delete(tile);
    } else {
        mViewer->SetRaster(mRaster, 1);
        ((SP::cViewer*)mViewer)->Clear(7);
        RENDER_PASS()
    }
}

// @ 0x0076d5c0
void SnapshotWrap::push_back(int a0, int a1, float a2, float a3, float a4, float a5, int a6, char a7, char a8, int a9, int a10)
{
    cSPTransform_s0076_cc00 xf;
    if (a7) {
        xf.mFlags = 0;
        xf.mModificationCount = 0;
        xf.mTranslation.x = gCaptureTranslation.x;
        xf.mTranslation.y = gCaptureTranslation.y;
        xf.mTranslation.z = gCaptureTranslation.z;
        xf.mScale = 1.0f;
        xf.mRotation.Assign(gCaptureRotation);
        AppCtx50* ctx = ((AppObj*)SP::App())->GetCtx50();
        ((SP::cViewer*)ctx->GetTransform())->GetTransform((cSPTransform*)((unsigned short*)&xf));
    }
    E28_s0076_cc00& e = *(E28_s0076_cc00*)&xf;
    mField50 = a1;
    e.a0 = a0;
    e.a4 = a1;
    struct V3i { float x, y, z; };
    *(V3i*)&e.f8 = *(const V3i*)&a2;
    e.f14 = a5;
    e.b18 = a7;
    e.b19 = a8;
    e.i1c = a9;
    e.i20 = a10;
    e.i24 = a6;
    mJobs.push_back(e);
}

// @ 0x0076d6e0
void SnapshotWrap::PushThreeJobs(int a0, int a1, int a2, int a3, float a4, float a5, float a6, float a7, int a8, char a9, char a10, int a11, int a12, int a13)
{
    push_back(a0, a3, a4, a5, a6, a7, 0,  a9, a10, a11, 5);
    push_back(a1, a3, a4, a5, a6, a7, 0,  a9, a10, a12, 7);
    push_back(a2, a3, a4, a5, a6, a7, a8, a9, a10, a13, 6);
}

// @ 0x0076d7d0
void CameraOps::SetSize(uint16_t a, uint16_t b, uint16_t c, uint16_t d)
{
    mW0 = a;
    mH0 = b;
    mW1 = c;
    mH1 = d;
    mFrac = 0.0f;
    mScale = 1.0f;
}

// @ 0x0076f540
bool __cdecl LessPage_s0076(const Key29_s0076& x, const Key29_s0076& y)
{
    if (x.a < y.a) return true;
    if (x.a <= y.a) {
        if (x.b < y.b) return true;
        if (x.b <= y.b) {
            const int last = x.c;
            _ReadWriteBarrier();
            if (last < y.c) return true;
        }
    }
    return false;
}

// @ 0x0076f580
JobRecordI& JobRecordI::operator=(const JobRecordI& o)
{
    c = o.c; a = o.a; b = o.b; d = o.d;
    for (int i = 0; i < 8; ++i) v[i] = o.v[i];
    x = o.x; y = o.y; z = o.z; t = o.t;
    return *this;
}

// @ 0x0076f640
void __cdecl insertion_sort(Key20* first, Key20* last, KeyLessPtr less)
{
    if (first != last) {
        for (Key20* i = first + 1; i != last; ++i) {
            Key20 value = *i;
            Key20* j = i;
            while (j != first) {
                Key20* p = j - 1;
                if (!less(&value, p))
                    break;
                *j = *p;
                --j;
            }
            *j = value;
        }
    }
}

// @ 0x0076f700
void __cdecl unguarded_insertion_sort(Key20* first, Key20* last, KeyLess_76f700 compare)
{
    for (Key20* current = first; current != last; ++current) {
        Key20* end = current;
        Key20* prev = current;
        const Key20 temp(*current);
        for (--prev; compare(temp, *prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }
}

// @ 0x0076f880
void __cdecl promote_heap_s0076fdc0(Key20* first, int topIndex, int holeIndex, Key20 value, KeyLessPtr less)
{
    int parent = (holeIndex - 1) >> 1;
    while (holeIndex > topIndex) {
        if (!less(&first[parent], &value))
            break;
        first[holeIndex] = first[parent];
        holeIndex = parent;
        parent = (holeIndex - 1) >> 1;
    }
    first[holeIndex] = value;
}

// @ 0x0076f920
Blob30* __cdecl CopyElem30(Blob30* first, Blob30* last, Blob30* out)
{
    for (; first != last; ++first, ++out)
        ::new ((void*)out) Blob30(*first);
    return out;
}

// @ 0x0076f990
Blob30* __cdecl CopyElem30InPlace(Blob30* first, Blob30* last, Blob30* out)
{
    for (; first != last; ++out, ++first)
        *out = *first;
    return out;
}

// @ 0x0076fa70
Blob30* __cdecl CopyElem30Back(Blob30* first, Blob30* last, Blob30* out)
{
    while (last != first) {
        --last; --out;
        *out = *last;
    }
    return out;
}

// @ 0x0076f9f0
extern "C" JobRecordF* __cdecl uninitialized_copy_ptr_76f9f0(JobRecordF* first, JobRecordF* last, JobRecordF* dest)
{
    for (; first != last; ++first, ++dest)
        ::new ((void*)dest) JobRecordF(*first);
    return dest;
}

// @ 0x0076fa30
template JobRecordI* eastl::copy_impl::do_copy<JobRecordI>(JobRecordI*, JobRecordI*, JobRecordI*);

// @ 0x0076fad0
template JobRecordI* eastl::copy_backward_impl::do_copy<JobRecordI>(JobRecordI*, JobRecordI*, JobRecordI*);

extern const float kDepthBiasStep = 1.1920929e-07f;   // 2^-23, clip-space depth bias per step

// Globals this file owns
EraseMap_s00762a60 g_map1538ff0_s0076_2a60;   // 0x01538ff0
EraseMap_s00762a60 g_map1539010_s0076_2a60;   // 0x01539010

// Globals this file owns
float g_16f8be4;   // 0x016f8be4
float g_16f8be8;   // 0x016f8be8
float g_16f8bec;   // 0x016f8bec
float g_16f8bf0;   // 0x016f8bf0
float g_16f8bf4;   // 0x016f8bf4
float g_16f8bf8;   // 0x016f8bf8
float g_16f8bfc;   // 0x016f8bfc
float g_16f8c00;   // 0x016f8c00
float g_16f8c04;   // 0x016f8c04
float g_16f8c08;   // 0x016f8c08
float g_16f8c0c;   // 0x016f8c0c
float g_16f8c10;   // 0x016f8c10
float g_16f8c14;   // 0x016f8c14
float g_16f8c18;   // 0x016f8c18
float g_16f8c1c;   // 0x016f8c1c
float g_16f8c74;   // 0x016f8c74
float g_16f8c78;   // 0x016f8c78
float g_16f8c7c;   // 0x016f8c7c
float g_16f8c80;   // 0x016f8c80
float g_16f8c84;   // 0x016f8c84
float g_16f8c88;   // 0x016f8c88
float g_16f8c8c;   // 0x016f8c8c
float g_16f8c90;   // 0x016f8c90
float g_16f8c94;   // 0x016f8c94
float g_16f8c98;   // 0x016f8c98
float g_16f8c9c;   // 0x016f8c9c
