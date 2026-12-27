// src/game/SPEngine/_at_006c0000.cpp -- migrated from slice(s) s006cdca0, s006c4a70, s006c3b90, s006c2cd0, s006c1cd0, s006c0db0 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_006c0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/IO/MemoryStream.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/MeshDataFunctions.h"
#include "vertex_projection.h"

// unnamed retail callees and globals (address in the comment)
extern void* g_16c8b44;                                    // 0x16c8b44  SP::cSPMemPool singleton
#include <string.h>
#include "rw/core/arena/Arena.h"
#include <math.h>
#include <xmmintrin.h>
#include <intrin.h>
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" char vtbl_Resource_PFRecordRead[];
unsigned int* Median3(unsigned int*, unsigned int*, unsigned int*);  // 0x006c2970

// ---- items of slice s006c0db0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned char  u8;
struct cMultiBlender { void* KeyOf(u32 index); };            // 0x11fd860
extern u32   __fastcall sub_928a30_t(void* self, int, u32, u32, int,int,int,int,int,int); // 0x928a30
extern void* g_16c8b44;                                    // 0x16c8b44  SP::cSPMemPool singleton
// ---- items of slice s006c0db0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
namespace mig_00927be0 { struct cSPMemPool_s00927be0 { void* LockedAligned(int, int, int, int, int, int, int, int); }; } // 0x928a30 SP::cSPMemPool::LockedAligned
extern u32   __fastcall sub_928a30_t(void* self, int, u32, u32, int,int,int,int,int,int); // 0x928a30

// ---- items of slice s006c1cd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short u16;
struct Key16 { u32 k0, k1, k2, k3; };
#define KEY_LESS(x, y) ((x)[1] < (y)[1] || ((x)[1] == (y)[1] && ((x)[0] < (y)[0] || ((x)[0] == (y)[0] && ((x)[3] < (y)[3] || ((x)[3] == (y)[3] && (x)[2] < (y)[2]))))))
#define LESS6(a0, a1, a2, a3, b) ((a1) < (b)[1] || ((a1) == (b)[1] && ((a0) < (b)[0] || ((a0) == (b)[0] && ((a3) < (b)[3] || ((a3) == (b)[3] && (a2) < (b)[2]))))))
struct KeyPack {
    Key16 v[4];
    void Assign(const u32* a, const u32* b, const u32* c, const u32* d);
};
struct Rec16 {
    u32 a, b;
    u16 c, d;
    void* p;
    static void* operator new(unsigned, void* ptr) { return ptr; }
    static void operator delete(void*, void*) {}
    Rec16() {}
    Rec16(const Rec16& o)
        : a(o.a), b(o.b), c(o.c), d(o.d), p(o.p) {
        if (p != 0)
            ((void(__thiscall*)(void*))(*(void***)p)[0])(p);
    }
    Rec16* CopyFrom(const Rec16* src);
};
typedef void* (__thiscall* BakeFrameAtFn)(void* ctl, u32 frame);
typedef void  (__thiscall* EmbeddedSetTransformFn)(void* self, const float* m, int a, int b);
struct BakePair {
    void* state;   // +0x00
    u32   frame;   // +0x04
};
struct BakeContext {
    char       rsv00[8];
    BakePair*  pairs;     // +0x08
    char       rsv0c[4];
    u32**      flagsPtr;  // +0x10
};
struct BakeFrameCtl {
    char rsv00[0x14];
    u32  frameCount;      // +0x14
};
// ---- items of slice s006c1cd0 end

// ---- items of slice s006c2cd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static __forceinline float MulSS(float a, float b) {
  return _mm_cvtss_f32(_mm_mul_ss(_mm_set_ss(a), _mm_set_ss(b)));
}
static __forceinline float AddSS(float a, float b) {
  return _mm_cvtss_f32(_mm_add_ss(_mm_set_ss(a), _mm_set_ss(b)));
}
struct Mat4 {
  float m[16];
  void SetRows(const float* r0, const float* r1, const float* r2, const float* r3); // 0x006c2740
};
// the 24-byte sort/heap element: two 64-bit keys compared in order, then two payload words
struct SortElem {
    unsigned __int64 mKey0;
    unsigned __int64 mKey1;
    uint32_t mData0, mData1;
    bool operator<(const SortElem& x) const { return mKey0 < x.mKey0 || (mKey0 == x.mKey0 && mKey1 < x.mKey1); }
};
void AdjustHeap(SortElem* base, int hole, int len, int top, SortElem value);
struct RefCounted {
  virtual void AddRef();   // vtable[0]
  virtual void Release();  // vtable[1]
};
struct Range {
  char pad0[4];
  int base;        // +4
  char pad1[2];
  uint16_t stride; // +0xa
};
struct Descriptor;
struct UVBuffer {
  virtual void AddRef();   // vtable[0]
  virtual void Release();  // vtable[1]
  char pad0[8];
  char* begin;  // +0xc
  char* end;    // +0x10
  Descriptor MakeDescriptor();
};
struct Descriptor {
  int count;        // +0
  void* first;      // +4
  uint16_t a;       // +8
  uint16_t b;       // +0xa
  UVBuffer* owner; // +0xc
  Descriptor() {}
  Descriptor(int c, void* f, uint16_t a_, uint16_t b_, UVBuffer* o)
      : count(c), first(f), a(a_), b(b_), owner(o) {
    if (owner) owner->AddRef();
  }
  Descriptor(const Descriptor& o)
      : count(o.count), first(o.first), a(o.a), b(o.b), owner(o.owner) {
    if (owner) owner->AddRef();
  }
  ~Descriptor() {
    if (owner) owner->Release();
  }
};
struct RBNode {
  char pad0[0x10];
  int key0;  // +0x10
  int key1;  // +0x14
};
extern "C" void RBTreeInsert_009216a0(RBNode* node, RBNode* hint, RBNode* header, int side) throw(...); // 0x009216a0
struct RBTree {
  char pad0[0x14];
  int count;       // +0x14
  RBNode** insert(RBNode** out, RBNode* hint, const int* key, bool flag);
};
static float SignF(float v) {
  if (v > 0.0f) return 1.0f;
  if (v < 0.0f) return -1.0f;
  return 0.0f;
}
struct BaseA {
virtual void a0() = 0;
virtual void a1() = 0;
virtual void a2() = 0;
virtual void a3() = 0;
virtual void a4() = 0;
};
struct BaseB {
virtual void b0() = 0;
virtual void b1() = 0;
virtual void b2() = 0;
virtual void b3() = 0;
virtual void b4() = 0;
};
// GmeRefCount-style second base: its vtable at +4, then an interlocked reference count.
struct BakedRefCount : BaseB {
  volatile long m_ref;  // +8
  BakedRefCount() { _InterlockedExchange(&m_ref, 0); }
};
struct BakedArenaThing : BaseA, BakedRefCount {
  int m_c;        // +0xc
  int m_10;       // +0x10
  int m_14;       // +0x14
  int m_18, m_1c;
  int m_20;       // +0x20
  BakedArenaThing();
};
// ---- items of slice s006c2cd0 end

// ---- items of slice s006c3b90 begin (TODO(rewrite): local stubs, replace by canonical classes)
void AdjustHeap(SortElem* base, int hole, int len, int top, SortElem value); // 0x006c2bc0
void MakeHeap(SortElem* first, SortElem* last);                              // 0x006c33b0
void SortHeap(SortElem* first, SortElem* last);                              // 0x006c3430
struct Mat4_s006c_3b90 {
  float m[16];
  void SetRows(const float* r0, const float* r1, const float* r2, const float* r3);
};
float* ScaleMatrixReversed(float* out, const float* m, float s); // 0x006c2cd0
inline void Mat4_s006c_3b90::SetRows(const float* r0, const float* r1, const float* r2, const float* r3) {
  ((KeyPack*)this)->Assign((unsigned int const*)r0, (unsigned int const*)r1, (unsigned int const*)r2, (unsigned int const*)r3);
}
static void BakeWeighted(float* outA, float* outB, const float* base, const float* dir,
                         const float* s, const int* idx, int layout, int count) {
  uint16_t stride = *(uint16_t*)(layout + 0xa);
  char* seg = (char*)*(int*)(layout + 4);
  char* blk = seg + stride * idx[0];
  float fourth[4] = {0.0f, 0.0f, 0.0f, 1.0f};
  Mat4_s006c_3b90 m;
  m.SetRows((const float*)blk, (const float*)(blk + 0x10), (const float*)(blk + 0x20), fourth);
  float sm[16];
  ScaleMatrixReversed(sm, m.m, s[0]);

  for (int k = 1; k <= count; ++k) {
    const float* q = (const float*)(seg + stride * idx[k]);
    float w = s[k];
    float zw = w * 0.0f;
    sm[0]  += q[0]  * w; sm[1]  += q[1]  * w; sm[2]  += q[2]  * w; sm[3]  += q[3]  * w;
    sm[4]  += q[4]  * w; sm[5]  += q[5]  * w; sm[6]  += q[6]  * w; sm[7]  += q[7]  * w;
    sm[8]  += q[8]  * w; sm[9]  += q[9]  * w; sm[10] += q[10] * w; sm[11] += q[11] * w;
    sm[12] += zw; sm[13] += zw; sm[14] += zw; sm[15] += w;
  }

  float d0 = dir[0], d1 = dir[1], d2 = dir[2];
  float b0 = base[0], b1 = base[1], b2 = base[2];

  outB[0] = ((d2 * sm[8] + d0 * sm[0]) + d1 * sm[4]) + sm[12] * 0.0f;
  outB[1] = ((d1 * sm[5] + d2 * sm[9]) + d0 * sm[1]) + sm[13] * 0.0f;
  outB[2] = ((d1 * sm[6] + d2 * sm[10]) + d0 * sm[2]) + sm[14] * 0.0f;

  outA[0] = ((b2 * sm[8] + b0 * sm[0]) + b1 * sm[4]) + sm[12];
  outA[1] = ((b1 * sm[5] + b2 * sm[9]) + b0 * sm[1]) + sm[13];
  outA[2] = ((b1 * sm[6] + b2 * sm[10]) + b0 * sm[2]) + sm[14];
}
// ---- items of slice s006c3b90 end

// ---- items of slice s006c4a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Rec24_s006c_4a70 : SortElem {};   // QuickSort's parameter type
SortElem* GetPartition(SortElem* first, SortElem* last, SortElem pivot);           // 0x006c4870
void PartialSort(SortElem* first, SortElem* middle, SortElem* last);            // 0x006c4960
static inline int Log2(int n) {
  int i;
  for (i = 0; n; ++i)
    n >>= 1;
  return i - 1;
}
// ---- items of slice s006c4a70 end

// ---- items of slice s006cdca0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static inline float BakeMulSS(float a, float b)
{
    return _mm_cvtss_f32(_mm_mul_ss(_mm_set_ss(a), _mm_set_ss(b)));
}
static inline float BakeAddSS(float a, float b)
{
    return _mm_cvtss_f32(_mm_add_ss(_mm_set_ss(a), _mm_set_ss(b)));
}
static inline float BakeSubSS(float a, float b)
{
    return _mm_cvtss_f32(_mm_sub_ss(_mm_set_ss(a), _mm_set_ss(b)));
}
struct RefObject
{
    virtual void AddRef();
    virtual void Release();
};
struct Handle
{
    uint32_t a;         // +0
    uint32_t b;         // +4  data base
    uint16_t c;         // +8
    uint16_t d;         // +a  stride
    RefObject* mpRef;   // +c

    Handle() : a(0), b(0), c(0), d(0), mpRef(0) {}
    Handle(const Handle& o) : a(o.a), b(o.b), c(o.c), d(o.d), mpRef(o.mpRef)
    {
        if (mpRef)
            mpRef->AddRef();
    }
    ~Handle()
    {
        if (mpRef)
            mpRef->Release();
    }
    Handle* Assign(const Handle* src);   // out of line: 0x00424f70
};
struct Elem32
{
    uint32_t w0, w1, w2, w3;
    Handle handle;
};
struct ElemTable
{
    uint32_t p0;
    uint32_t p4;
    Elem32* mBegin;
};
struct BakeEntry
{
    uint32_t f0;        // +0   index into the param_5 (position) stream
    uint32_t f4;        // +4
    uint32_t f8;        // +8   index into the handle's colour stream
    uint32_t fc;        // +c   index into the handle's uv stream
    uint32_t f10;       // +10
    uint32_t f14;       // +14
};
struct StreamDesc
{
    uint32_t p0;
    uint32_t base;
    uint16_t p8;
    uint16_t stride;
    uint32_t pc;
};
struct ScaleInfo
{
    char pad[0x10];
    float scale;
};
float* FUN_006c3780(float* outA, float* outB, const float* base, const float* dir,
                    const float* s, const int* idx, int layout);
// ---- items of slice s006cdca0 end

// ---- items of slice s006bfda0 begin (migrated; header-class stand-ins renamed _s<va>) ----
#include "EA/IO/PositionType.h"
#include "EA/IO/FileStream.h"
void NoOp();  // 0x00c2e4e0
struct SortElem;
void InsertionSortSimple(SortElem *, SortElem *);

namespace EA {
namespace IO { class IStream; }
namespace ResourceMan { class Key; class Database; }
}

// unnamed retail callees and globals (address in the comment)
extern void  sub_9215c0(void*);                                     // RBTreeDecrement
extern void  sub_921580(void*);                                     // RBTreeIncrement
extern void  sub_921880(void*, void*);                              // RBTreeErase
extern void  sub_f47380(void*);                                     // allocator deallocate
extern void  sub_9a9600(void*);                                     // rbtree free subtree
extern void  __fastcall sub_6be890(void*, int, void*, const void*);  // lowerBound (set, out, key)
extern void  __fastcall sub_8dae70(void*, int, void*, void*);        // Erase (set, out next, node)
extern void  sub_11e0b22(void*, u32, u32, void*);                    // vector dtor iterator
extern void  __stdcall sub_11e0b22_s(void*, u32, u32, void*);        // 0x11e0b22
extern void  __stdcall sub_11e0b85_s(void*, u32, u32, void*, void*); // 0x11e0b85
extern void* sub_f473a0(u32, const char*, int, int, const char*, int);
extern void* sub_f25ea0(void*, void*, void*);

// vtables the PFRecordRead constructors store (data, named by address)
extern "C" char g_140a2e0[];
extern "C" char g_140a2b4[];
extern "C" char g_13f3a68[];
extern "C" char g_140a278[];
extern "C" char g_140a364[];
extern "C" char g_140a328[];

// MemoryStream stand-in (size 0x24)
namespace EA { namespace IO { struct MemoryStream_s0093_b9e0 {
    bool SetData(void* p, unsigned int size, unsigned char copy, unsigned char freeData, void* alloc); // 0x93be30
}; }}
namespace EA { namespace IO { class MemoryStreamOps; } }
void __fastcall FUN_0093bde0(EA::IO::MemoryStreamOps* self);          // UTFSpore_Win32/EAStreamMemory.cpp
namespace EA { namespace IO { class MemoryStreamOps { public:
    void* vtbl;                // +0x00
    void* mpSharedPointer;     // +0x04
    int   mnRefCount;          // +0x08
    u32   mnSize;              // +0x0c
    u32   mnCapacity;          // +0x10
    u32   mnPosition;          // +0x14
    u8    mbResizeEnabled;     // +0x18
    u8    pad19[3];
    float mfResizeFactor;      // +0x1c
    int   mnResizeIncrement;   // +0x20
    bool  SetData(const void* p, u32 size, int a, int b, void* alloc) {
        return ((MemoryStream_s0093_b9e0*)this)->SetData((void*)p, size, (unsigned char)a, (unsigned char)b, alloc);
    }
    void  Init(const char* name);                 // 0x93bd50 ret 4
    __forceinline void Destroy() { FUN_0093bde0(this); }      // 0x93bde0 ret
    void* GetPtr() { return (void*)((::EA::IO::MemoryStream*)this)->GetData(); }
    bool Attach(void *key, unsigned int pos);       // 0x93bf70 ret 8
    void  SetResize(int mode, float factor);      // 0x93bb40 ret 8
}; }} using ::EA::IO::MemoryStreamOps;


struct ICoreAllocator_s006c0220 {
    char pad[0x10];
    void* Alloc(u32 size, const char* name, int flags); // vtable+8
    void  Free(void* p, int flags);                     // vtable+0xc
};

struct DatabasePackedFile_s006c0220 {
    void* vtbl;                // +0x00
    char  pad04[0x0c];
    void* mpAllocator;         // +0x10
    char  pad14[0x34];
    bool  ReadFileSpan(u32 a, u32 b, u32 c, u32 d);                                  // 0x6bca90
    bool  DecompressRecord(u32 comp, u32 lo, u32 hi, u32 szLo, u32 szHi, u32 buf);   // 0x6bccb0
    bool  FUN_006bcb50(u32 a, u32 b, u32 c, u32 d);                                 // 0x6bcb50
};

// IStream subobject at PFRecordRead+0x20
struct PFRecordRead_s006c0220;
struct StreamSub_s006c0220 {
    void* vtbl;                // +0x00
    void* mpReadBuffer;        // +0x04
    int   mnBufferOffset;      // +0x08
    MemoryStreamOps mStreamMemory; // +0x0c
    union {
        struct {
            u32   mnChunkOffsetLo;     // +0x30
            u32   mnChunkOffsetHi;     // +0x34
        };
        unsigned __int64 mnChunkOffset;
    };
    u32   mnCompressedSize;    // +0x38
    u32   mnSizeDecompressed;  // +0x3c
    union {
        u32   mnCompressionInfo; // +0x40
        u16   mnCompressionType; // +0x40
    };
    u32   field44;             // +0x44
    u32   mnPosition;          // +0x48
    u32   mnSize;              // +0x4c
    u8    mStreamFlags;        // +0x50
    u8    pad51[3];
    int   mnOpenCount;         // +0x54

    u32  GetSize(int type);          // 0x6c0220
    bool Seek(int off, int origin);  // 0x6c0840
    u32  GetRemaining();             // 0x6c0260
    int  Read(void* dst, int n);     // 0x6c0900
};

struct PFRecordRead_s006c0220 {
    void* vtbl0;               // +0x00
    int   mnRefCount;          // +0x04
    u32   mPFRecordType;       // +0x08
    u32   mKeyInstance;        // +0x0c
    u32   mKeyType;            // +0x10
    u32   mKeyGroup;           // +0x14
    DatabasePackedFile_s006c0220* mpParent; // +0x18
    int   mnAccessFlags;       // +0x1c
    StreamSub_s006c0220 stream; // +0x20

    PFRecordRead_s006c0220(int src, u32* key, DatabasePackedFile_s006c0220* parent);      // 0x6c09c0
    PFRecordRead_s006c0220* InitFromInfo(u32* info, u32* key, DatabasePackedFile_s006c0220* parent); // 0x6c0b20
    bool AddRef();             // 0x6c07e0
    bool Release();            // 0x6c0800
    int  Cleanup();            // 0x6c0790
    void LoadOnDemand();       // 0x6c03c0
    bool ReadAt(void* dst, u32 off, u32 n); // 0x6c0290
};

// record info the read ctors copy their chunk descriptor from (retail offsets)
struct PFRecordSource_s006c0220 {
    u32 pad00[0x0b];               // +0x00
    void* mpStreamVtbl;            // +0x2c
    void* mpStreamData;            // +0x30
    u32 pad34[7];                  // +0x34
    u32 mnChunkOffsetLo;           // +0x50
    u32 mnChunkOffsetHi;           // +0x54
    u32 mnCompressedSize;          // +0x58
    u32 mnSizeDecompressed;        // +0x5c
    u32 mnCompressionInfo;         // +0x60
    u32 field64;                   // +0x64
    u32 mnPosition;                // +0x68
    u32 mnSize;                    // +0x6c
    u8  mStreamFlags;              // +0x70
    u8  pad71[3];
};

struct PFRecordWrite_s006c0220 {
    void* vtbl0;               // +0x00
    int   mnRefCount;          // +0x04
    u32   mPFRecordType;       // +0x08
    u32   mKeyInstance;        // +0x0c
    u32   mKeyType;            // +0x10
    u32   mKeyGroup;           // +0x14
    DatabasePackedFile_s006c0220* mpParent; // +0x18
    int   mnAccessFlags;       // +0x1c
    void* vtblIStream;         // +0x20
    MemoryStreamOps mStreamMemory; // +0x24
    char  mStreamFile[0x228];  // +0x48
    u8    mbTriedToCreateFile; // +0x270
    u8    pad271[3];
    u32   field274;            // +0x274
    int   mnOpenCount;         // +0x278

    bool Release();            // 0x6c0980
};

// dual-stream dispatch helpers
struct DualStream_s006c04a0 {
    void* vt;                 // +0x00
    void* file;               // +0x04
    char  pad08[0x20];        // to +0x28
    void* mem;                // +0x28
    void m4a(int a);          // 006c04a0
    void m4e(int a, int b);   // 006c04e0
    void m52();               // 006c0520
    bool m55(int a, int b);   // 006c0550
};

struct IDualStreamPart_s006c0550 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual int IsOpen();                                       // +0x10
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void v24(int a); virtual void v28(); virtual void v2c();
    virtual void v30(int a, int b); virtual void v34();
    virtual bool Read(int a, int b);                            // +0x38
};

// chunked read through the record bridge
struct PFRecordV2 {
    char pad00[0x18];
    DatabasePackedFile_s006c0220* parent;  // +0x18
    int  access;                 // +0x1c
    void* vtA;                   // +0x24
    char pad28[0x20];
    void* vtB;                   // +0x48
    bool DoRead(u32 a, u32 b, u32 n);
};


union RecPos64_s006c05a0 { unsigned __int64 q; u32 d[2]; };
// ---- items of slice s006bfda0 (types) end

// @ 0x006c0220
u32 StreamSub_s006c0220::GetSize(int type)
{
    u8 flags = *(volatile u8*)&mStreamFlags;
    if (flags == 0) {
        switch (type) {
        case 0: return mnPosition;
        case 1: return 0;
        case 2: return mnPosition - mnSize;
        }
    }
    return ((u32(__thiscall*)(void*, int))(*(void***)&mStreamMemory)[0x24 / 4])(&mStreamMemory, type);
}

// @ 0x006c0260
u32 StreamSub_s006c0220::GetRemaining()
{
    PFRecordRead_s006c0220* owner = (PFRecordRead_s006c0220*)((char*)this - 0x20);
    if (owner->mnAccessFlags != 0) {
        if ((*(volatile u8*)&mStreamFlags & 2) == 0)
            return mnSize - mnPosition;
        return ((u32(__thiscall*)(void*))(*(void***)&mStreamMemory)[0x2c / 4])(&mStreamMemory);
    }
    return 0;
}

struct IParentAlloc_006c0290 {
    virtual void v00(); virtual void v04(); virtual void* Alloc(u32 size, const char* name, int flags);
};
struct IParent_006c0290 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual IParentAlloc_006c0290* GetAllocator();
    bool ReadFileSpan(void* dst, unsigned __int64 offset, u32 size);
};
// @ 0x006c0290  PFRecordRead::ReadAt
bool PFRecordRead_s006c0220::ReadAt(void* dst, u32 off, u32 n)
{
    u32 cached = (u32)stream.mnBufferOffset;
    if (cached <= off && off < cached + 0x200) {
        u32 offset = off - cached;
        u32 size = 0x200 - offset;
        if (n <= size) {
            memcpy(dst, (char*)stream.mpReadBuffer + offset, n);
            return true;
        }
        memcpy(dst, (char*)stream.mpReadBuffer + offset, size);
        dst = (char*)dst + size;
        off += size;
        n -= size;
    }
    if (n < 0x200 && off + n < stream.mnSize) {
        stream.mnBufferOffset = -1;
        if (stream.mpReadBuffer == 0)
            stream.mpReadBuffer = ((IParent_006c0290*)mpParent)->GetAllocator()->Alloc(0x200, "Resource/PFReadBuffer", 0);
        if (stream.mpReadBuffer != 0) {
            u32 count = 0x200;
            if (stream.mnSize < off + 0x200)
                count = stream.mnSize - off;
            if (!((IParent_006c0290*)mpParent)->ReadFileSpan(stream.mpReadBuffer, stream.mnChunkOffset + off, count))
                return false;
            stream.mnBufferOffset = off;
            memcpy(dst, stream.mpReadBuffer, n);
            return true;
        }
    }
    return ((IParent_006c0290*)mpParent)->ReadFileSpan(dst, stream.mnChunkOffset + off, n);
}

// @ 0x006c03c0  PFRecordRead::LoadOnDemand
void PFRecordRead_s006c0220::LoadOnDemand()
{
    if (*(volatile u8*)&stream.mStreamFlags == 0)
        return;
    if (*(volatile u8*)&stream.mStreamFlags == 3)
        return;
    if (stream.mnCompressionType != 0) {
        void* alloc = *(void**)((char*)mpParent + 0x10);
        void* buf = ((void*(__thiscall*)(void*, u32, const char*, int))
            (*(void***)alloc)[8 / 4])(alloc, stream.mnSize, "Resource/RecordData", 0);
        if (buf != 0) {
            if (mpParent->DecompressRecord(stream.mnCompressionType, stream.mnChunkOffsetLo,
                                           stream.mnChunkOffsetHi, stream.mnCompressedSize,
                                           stream.mnSizeDecompressed, (u32)buf)) {
                stream.mStreamMemory.SetData(buf, stream.mnSize, 1, 1,
                                             *(void**)((char*)mpParent + 0x10));
            } else {
                void* a = *(void**)((char*)mpParent + 0x10);
                ((void(__thiscall*)(void*, void*, int))(*(void***)a)[0x0c / 4])(a, buf, 0);
            }
        }
    } else {
        void* alloc = *(void**)((char*)mpParent + 0x10);
        void* buf = ((void*(__thiscall*)(void*, u32, const char*, int))
            (*(void***)alloc)[8 / 4])(alloc, stream.mnSize, "Resource/RecordData", 0);
        if (buf == 0 || !mpParent->ReadFileSpan((u32)buf, stream.mnChunkOffsetLo,
                                                stream.mnChunkOffsetHi, stream.mnSize)) {
            stream.mStreamFlags = 0;
            return;
        }
        stream.mStreamMemory.SetData(buf, stream.mnSize, 1, 1, *(void**)((char*)mpParent + 0x10));
    }
    _ReadWriteBarrier();
    *(volatile u8*)&stream.mStreamFlags |= 2;
}

// @ 0x006c04a0
void DualStream_s006c04a0::m4a(int a)
{
    if (((int(__thiscall*)(void*))(*(void***)&mem)[0x10 / 4])(&mem))
        return ((void(__thiscall*)(void*, int))(*(void***)&mem)[0x24 / 4])(&mem, a);
    return ((void(__thiscall*)(void*, int))(*(void***)&file)[0x24 / 4])(&file, a);
}

// @ 0x006c04e0
void DualStream_s006c04a0::m4e(int a, int b)
{
    if (((int(__thiscall*)(void*))(*(void***)&mem)[0x10 / 4])(&mem))
        return ((void(__thiscall*)(void*, int, int))(*(void***)&mem)[0x30 / 4])(&mem, a, b);
    return ((void(__thiscall*)(void*, int, int))(*(void***)&file)[0x30 / 4])(&file, a, b);
}

// @ 0x006c0520
void DualStream_s006c04a0::m52()
{
    if (((int(__thiscall*)(void*))(*(void***)&mem)[0x10 / 4])(&mem))
        return ((void(__thiscall*)(void*))(*(void***)&mem)[0x34 / 4])(&mem);
    return ((void(__thiscall*)(void*))(*(void***)&file)[0x34 / 4])(&file);
}

// @ 0x006c0550
bool DualStream_s006c04a0::m55(int a, int b)
{
    bool r = false;
    if (*(int*)((char*)this - 4) != 0) {
        IDualStreamPart_s006c0550* p = (IDualStreamPart_s006c0550*)&mem;
        if (p->IsOpen())
            r = p->Read(a, b);
        else
            r = ((IDualStreamPart_s006c0550*)&file)->Read(a, b);
    }
    return r;
}

// @ 0x006c05a0  chunked read through the record bridge
bool PFRecordV2::DoRead(u32 a, u32 b, u32 n)
{
    bool bl = false;
    if (access != 0) {
        void* sB = (char*)this + 0x48;
        if (((int(__thiscall*)(void*))(*(void***)sB)[0x10 / 4])(sB)) {
            void* factory = ((void*(__thiscall*)(void*))(*(void***)parent)[0x48 / 4])(parent);
            void* scratch = ((void*(__thiscall*)(void*, int, const char*, int))(*(void***)factory)[8 / 4])
                (factory, 0x4000, "Resource/RecordData", 0);
            if (scratch != 0) {
                u32 savedPos = ((u32(__thiscall*)(void*, int))(*(void***)sB)[0x24 / 4])(sB, 0);
                u32 done = 0;
                RecPos64_s006c05a0 pos;
                pos.d[0] = a;
                pos.d[1] = b;
                bl = true;
                ((void(__thiscall*)(void*, int, int))(*(void***)sB)[0x28 / 4])(sB, 0, 0);
                while (done < n && bl) {
                    u32 chunk; if (done + 0x4000 <= n) chunk = 0x4000; else chunk = n - done;
                    bl = ((u32(__thiscall*)(void*, void*, u32))(*(void***)sB)[0x30 / 4])(sB, scratch, chunk) == chunk;
                    if (bl) {
                        bl = parent->FUN_006bcb50((u32)scratch, pos.d[0], pos.d[1], chunk);
                        done += chunk;
                        pos.q += chunk;
                    }
                }
                ((void(__thiscall*)(void*, void*, int))(*(void***)factory)[0x0c / 4])(factory, scratch, 0);
                ((void(__thiscall*)(void*, u32, int))(*(void***)sB)[0x28 / 4])(sB, savedPos, 0);
            }
        } else {
            void* sA = (char*)this + 0x24;
            const u32 avail = ((u32(__thiscall*)(void*))(*(void***)sA)[0x1c / 4])(sA);
            u32 size = n; if (size > avail) size = avail;
            bl = parent->FUN_006bcb50((u32)((::EA::IO::MemoryStream*)sA)->GetData(), a, b, size);
        }
    }
    return bl;
}

// Lifetime views follow the PDB chain: ZoneObject -> RefCounted -> Record -> PFRecordBase. RefCounted's four-slot
// table is distinct from ZoneObject's one-slot table, which is restored when the record base is destroyed.
namespace RecordLifetime_s006c0710 {
struct ZoneObject_s006c0710 {
    virtual ~ZoneObject_s006c0710() {}
    static void operator delete(void*); // ZoneObject::operator delete, 0x00926060
};
struct RefCounted_s006c0710 : ZoneObject_s006c0710 {
    struct AtomicInt {
        volatile long n;
        AtomicInt() { _InterlockedExchange(&n, 0); }
    };
    AtomicInt refcount;           // +0x04
    virtual int AddRef();
    virtual int Release() = 0;
    virtual int GetRefCount() const = 0;
};
struct Record_s006c0710 : RefCounted_s006c0710 {
    virtual const EA::ResourceMan::Key& GetKey() const = 0;
    virtual void SetKey(const EA::ResourceMan::Key&) = 0;
    virtual EA::IO::IStream* GetStream() = 0;
    virtual EA::ResourceMan::Database* GetDatabase() = 0;
    virtual bool RecordOpen() = 0;
    virtual bool RecordClose() = 0;
};
struct PFRecordBase_s006c0710 : Record_s006c0710 {
    u32 mPFRecordType;            // +0x08
    u32 mKeyInstance, mKeyType, mKeyGroup;  // +0x0c..+0x14
    DatabasePackedFile_s006c0220* parent;   // +0x18
    int access;                  // +0x1c
    virtual void DoPostClose() = 0;
    PFRecordBase_s006c0710(const u32* key, DatabasePackedFile_s006c0220* p, u32 type, int acc)
        : mPFRecordType(type), mKeyInstance(key[0]), mKeyType(key[1]), mKeyGroup(key[2]),
          parent(p), access(acc) {}
};
struct IStream_s006c0710 {
    virtual ~IStream_s006c0710() {}
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual u32 GetType() const = 0;
    virtual int GetAccessFlags() const = 0;
    virtual int GetState() const = 0;
    virtual bool IStreamDestroy() = 0;
    virtual u32 GetSize() const = 0;
    virtual bool SetSize(u32) = 0;
    virtual long GetPosition(EA::IO::PositionType) const = 0;
    virtual bool SetPosition(long, EA::IO::PositionType) = 0;
    virtual u32 GetAvailable() const = 0;
    virtual u32 Read(void*, u32) = 0;
    virtual bool Flush() = 0;
    virtual bool Write(const void*, u32) = 0;
};
}

typedef char RecordZoneObjectSize[(sizeof(RecordLifetime_s006c0710::ZoneObject_s006c0710) == 4) ? 1 : -1];
typedef char RecordRefCountedSize[(sizeof(RecordLifetime_s006c0710::RefCounted_s006c0710) == 8) ? 1 : -1];
typedef char PFRecordBaseSize[(sizeof(RecordLifetime_s006c0710::PFRecordBase_s006c0710) == 0x20) ? 1 : -1];
typedef char RecordIStreamSize[(sizeof(RecordLifetime_s006c0710::IStream_s006c0710) == 4) ? 1 : -1];

struct MemoryStreamLifetime_s006c0710 {
    MemoryStreamOps stream;
    __forceinline ~MemoryStreamLifetime_s006c0710() { stream.Destroy(); }
};
struct BackgroundLoadingDtorView_s006c0710 : RecordLifetime_s006c0710::PFRecordBase_s006c0710,
                                              RecordLifetime_s006c0710::IStream_s006c0710 {
    void* mpReadBuffer;           // +0x24
    int   mnBufferOffset;         // +0x28
    MemoryStreamLifetime_s006c0710 mem;    // +0x2c
    u32 mnChunkOffsetLo;         // +0x50
    u32 mnChunkOffsetHi;         // +0x54
    u32 mnCompressedSize;        // +0x58
    u32 mnSizeDecompressed;      // +0x5c
    u32 mnCompressionInfo;       // +0x60
    u32 field64;                 // +0x64
    u32 mnPosition;              // +0x68
    u32 mnSize;                  // +0x6c
    u8 mStreamFlags;             // +0x70
    u8 pad71[3];
    int mnOpenCount;             // +0x74
    ~BackgroundLoadingDtorView_s006c0710();
    int AddRef();
    int Release();
    const EA::ResourceMan::Key& GetKey() const;
    void SetKey(const EA::ResourceMan::Key&);
    EA::IO::IStream* GetStream();
    EA::ResourceMan::Database* GetDatabase();
    bool RecordOpen();
    bool RecordClose();
    void DoPostClose();
    u32 GetType() const;
    int GetAccessFlags() const;
    int GetState() const;
    bool IStreamDestroy();
    u32 GetSize() const;
    bool SetSize(u32);
    long GetPosition(EA::IO::PositionType) const;
    bool SetPosition(long, EA::IO::PositionType);
    u32 GetAvailable() const;
    u32 Read(void*, u32);
    bool Flush();
    bool Write(const void*, u32);
};

typedef char BackgroundLoadingViewSize[(sizeof(BackgroundLoadingDtorView_s006c0710) == 0x78) ? 1 : -1];

struct InitializedMemoryStream_s006c0c40 {
    MemoryStreamOps stream;
    InitializedMemoryStream_s006c0c40(const char* name) { stream.Init(name); }
    __forceinline ~InitializedMemoryStream_s006c0c40() { stream.Destroy(); }
};
struct PFRecordWriteCtorView_s006c0c40 : RecordLifetime_s006c0710::PFRecordBase_s006c0710,
                                          RecordLifetime_s006c0710::IStream_s006c0710 {
    InitializedMemoryStream_s006c0c40 mem;             // +0x24
    EA::IO::FileStream file;                      // +0x48
    u8  mbTriedToCreateFile;      // +0x274
    u8  pad275[3];
    int mnOpenCount;              // +0x278
    PFRecordWriteCtorView_s006c0c40(u32 a, u32 b, u32 size, const u32* key, DatabasePackedFile_s006c0220* p);  // 0x6c0c40
    ~PFRecordWriteCtorView_s006c0c40(); // 0x006c0ed0: includes the write-record close path
    int AddRef();
    int Release();
    const EA::ResourceMan::Key& GetKey() const;
    void SetKey(const EA::ResourceMan::Key&);
    EA::IO::IStream* GetStream();
    EA::ResourceMan::Database* GetDatabase();
    bool RecordOpen();
    bool RecordClose();
    void DoPostClose();
    u32 GetType() const;
    int GetAccessFlags() const;
    int GetState() const;
    bool IStreamDestroy();
    u32 GetSize() const;
    bool SetSize(u32);
    long GetPosition(EA::IO::PositionType) const;
    bool SetPosition(long, EA::IO::PositionType);
    u32 GetAvailable() const;
    u32 Read(void*, u32);
    bool Flush();
    bool Write(const void*, u32);
};

typedef char PFRecordWriteViewSize[(sizeof(PFRecordWriteCtorView_s006c0c40) == 0x27c) ? 1 : -1];

// @ 0x006c0710
BackgroundLoadingDtorView_s006c0710::~BackgroundLoadingDtorView_s006c0710()
{
    if (access != 0)
        ((void(__thiscall*)(void*, void*))(*(void***)parent)[0x3c / 4])(parent, this);
}

// @ 0x006c0790
int PFRecordRead_s006c0220::Cleanup()
{
    if (stream.mpReadBuffer != 0) {
        if (mpParent != 0) {
            ICoreAllocator_s006c0220* alloc = (ICoreAllocator_s006c0220*)
                ((void*(__thiscall*)(void*))(*(void***)mpParent)[0x48 / 4])(mpParent);
            ((void(__thiscall*)(void*, void*, int))(*(void***)alloc)[0x0c / 4])
                (alloc, stream.mpReadBuffer, 0);
        }
        stream.mpReadBuffer = 0;
        stream.mnBufferOffset = -1;
    }
    mnAccessFlags = 0;
    mpParent = 0;
    return _InterlockedExchange((volatile long*)&stream.mnOpenCount, 0);
}

// @ 0x006c07e0
bool PFRecordRead_s006c0220::AddRef()
{
    if (_InterlockedExchangeAdd((volatile long*)&stream.mnOpenCount, 0) == 0)
        return false;
    _InterlockedExchangeAdd((volatile long*)&stream.mnOpenCount, 1);
    return true;
}

// @ 0x006c0800
bool PFRecordRead_s006c0220::Release()
{
    if (_InterlockedExchangeAdd((volatile long*)&stream.mnOpenCount, 0) == 0)
        return false;
    if (_InterlockedDecrement((volatile long*)&stream.mnOpenCount) == 0 && mnAccessFlags != 0) {
        return ((bool(__thiscall*)(void*, void*))(*(void***)mpParent)[0x3c / 4])(mpParent, this);
    }
    return true;
}

// @ 0x006c0840
struct MemStreamV_006c0840 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual bool SetPosition(int offset, int origin);   // +0x28
};
bool StreamSub_s006c0220::Seek(int offset, int origin)
{
    if (((PFRecordRead_s006c0220*)((char*)this - 0x20))->mnAccessFlags != 0) {
        ((PFRecordRead_s006c0220*)((char*)this - 0x20))->LoadOnDemand();
        if (!*(volatile u8*)&mStreamFlags) {
        switch (origin) {
        case 0:
            if (offset < 0)
                mnPosition = 0;
            else if ((u32)offset > mnSize)
                mnPosition = mnSize;
            else
                mnPosition = (u32)offset;
            break;
        case 1:
            if (offset < 0 && (u32)-offset > mnPosition)
                mnPosition = 0;
            else if (offset > 0 && mnPosition + (u32)offset > mnSize)
                mnPosition = mnSize;
            else
                mnPosition += (u32)offset;
            break;
        case 2: {
            u32 n = mnSize;
            if (offset < 0) {
                if ((u32)-offset > n) {
                    mnPosition = 0;
                    break;
                }
                n += offset;
            }
            mnPosition = n;
            break;
        }
        }
        return true;
        }
        return ((MemStreamV_006c0840*)&mStreamMemory)->SetPosition(offset, origin);
    }
    return false;
}

// @ 0x006c0900
struct MemStreamV_006c0900 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int Read(void* dst, int n);                 // +0x30
};
int StreamSub_s006c0220::Read(void* dst, int n)
{
    if (((int*)this)[-1] != 0) {
        PFRecordRead_s006c0220* owner = (PFRecordRead_s006c0220*)((char*)this - 0x20);
        owner->LoadOnDemand();
        if (!*(volatile u8*)&mStreamFlags) {
            int result = -1;
            if (((int*)this)[-1] != 0) {
                u32 pos = mnPosition;
                if (pos + (u32)n > mnSize || pos + (u32)n < pos)
                    result = mnSize - pos;
                else
                    result = n;
                if (result != 0) {
                    if (!owner->ReadAt(dst, pos, (u32)result))
                        result = 0;
                }
                mnPosition += (u32)result;
            }
            return result;
        }
        return ((MemStreamV_006c0900*)&mStreamMemory)->Read(dst, n);
    }
    return -1;
}

// @ 0x006c0980
bool PFRecordWrite_s006c0220::Release()
{
    if (_InterlockedExchangeAdd((volatile long*)&mnOpenCount, 0) == 0)
        return false;
    if (_InterlockedDecrement((volatile long*)&mnOpenCount) == 0 && mnAccessFlags != 0) {
        return ((bool(__thiscall*)(void*, void*))(*(void***)mpParent)[0x3c / 4])(mpParent, this);
    }
    return true;
}


// PFRecordRead as its constructor builds it: a reference-counted record base (destructor 0x006abf10), an IStream
// base at +0x20 (destructor 0x005cbc90) and the memory stream member at +0x2c (0x0093bd50 / 0x0093bde0).
struct RecAtomic_006c0b20 {
    volatile long mValue;
    RecAtomic_006c0b20(long n) { _InterlockedExchange(&mValue, n); }
};
struct RecRefCount_006c0b20 {
    virtual void v0() = 0;
    RecAtomic_006c0b20 mnRefCount;  // +0x04
    RecRefCount_006c0b20() : mnRefCount(0) {}
};
struct RecBase_006c0b20 : RecRefCount_006c0b20 {
    u32   mPFRecordType;       // +0x08
    u32   mKeyInstance;        // +0x0c
    u32   mKeyType;            // +0x10
    u32   mKeyGroup;           // +0x14
    DatabasePackedFile_s006c0220* mpParent; // +0x18
    int   mnAccessFlags;       // +0x1c
    RecBase_006c0b20(u32 type, const u32* key, DatabasePackedFile_s006c0220* parent, int access)
        : mPFRecordType(type), mKeyInstance(key[0]), mKeyType(key[1]), mKeyGroup(key[2]), mpParent(parent), mnAccessFlags(access)
    {
    }
    ~RecBase_006c0b20();       // 0x006abf10
};
struct RecIStream_006c0b20 {
    virtual void s0() = 0;
    RecIStream_006c0b20() {}
    ~RecIStream_006c0b20();    // 0x005cbc90
};
struct RecMemoryStream_006c0b20 {
    virtual void m0();
    virtual void m1();         // +0x04
    virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6();
    virtual u32 GetSize();     // +0x1c
    virtual void m8(); virtual void m9();
    virtual void SetPosition(int position, int origin); // +0x28
    void* mpData;
    char mRest[0x1c];
    void* GetData() const { return mpData; }
    RecMemoryStream_006c0b20(const char* name);   // 0x0093bd50
    ~RecMemoryStream_006c0b20();                  // 0x0093bde0
};
struct RecInfo_006c0b20 {
    u32 mnChunkOffsetLo, mnChunkOffsetHi, mnCompressedSize, mnSizeDecompressed;
    union { u32 mnCompressionInfo; u16 mnCompressionType; };
    u32 field44;
    RecInfo_006c0b20(const u32* p) : mnChunkOffsetLo(p[0]), mnChunkOffsetHi(p[1]), mnCompressedSize(p[2]), mnSizeDecompressed(p[3]), mnCompressionInfo(p[4]), field44(p[5]) {}
};
struct PFRecordReadC_006c0b20 : RecBase_006c0b20, RecIStream_006c0b20 {
    void* mpReadBuffer;        // +0x24
    int   mnBufferOffset;      // +0x28
    RecMemoryStream_006c0b20 mStreamMemory; // +0x2c
    RecInfo_006c0b20 mInfo;    // +0x50
    struct PosSize { u32 pos; u32 size; PosSize() : pos(0), size(0) {} PosSize(const u32& n) : pos(0), size(n) {} } mPos; // +0x68
    volatile u8 mStreamFlags;  // +0x70
    RecAtomic_006c0b20 mnOpenCount; // +0x74
    PFRecordReadC_006c0b20(u32* info, u32* key, DatabasePackedFile_s006c0220* parent);
    PFRecordReadC_006c0b20(PFRecordReadC_006c0b20* source, u32* key, DatabasePackedFile_s006c0220* parent);
};

// @ 0x006c0b20
PFRecordReadC_006c0b20::PFRecordReadC_006c0b20(u32* info, u32* key, DatabasePackedFile_s006c0220* parent)
    : RecBase_006c0b20(0x6492fe4, key, parent, 1),
      mpReadBuffer(0),
      mnBufferOffset(-1),
      mStreamMemory("ResourceMan/PFRecordRead"),
      mInfo(info),
      mPos(),
      mStreamFlags(0),
      mnOpenCount(1)
{
    mStreamMemory.m1();
    if (mInfo.mnCompressionType != 0) {
        mPos.size = mInfo.mnSizeDecompressed;
    } else {
        mPos.size = mInfo.mnCompressedSize;
        if (mInfo.mnCompressedSize > 0x200)
            return;
    }
    mStreamFlags = 1;
}

// @ 0x006c09c0
PFRecordReadC_006c0b20::PFRecordReadC_006c0b20(PFRecordReadC_006c0b20* source, u32* key, DatabasePackedFile_s006c0220* parent)
    : RecBase_006c0b20(0x6492fe4, key, parent, 1),
      mpReadBuffer(0),
      mnBufferOffset(-1),
      mStreamMemory("ResourceMan/PFRecordRead"),
      mInfo(source->mInfo),
      mPos(source->mPos.size),
      mStreamFlags(source->mStreamFlags),
      mnOpenCount(1)
{
    mStreamMemory.m1();
    if ((mStreamFlags & 2) != 0) {
        RecMemoryStream_006c0b20& other = source->mStreamMemory;
        void* volatile data = other.GetData();
        ((MemoryStreamOps&)mStreamMemory).Attach(data, other.GetSize());
        mStreamMemory.SetPosition(0, 0);
    }
}

// @ 0x006c0c40
PFRecordWriteCtorView_s006c0c40::PFRecordWriteCtorView_s006c0c40(u32 a, u32 b, u32 size, const u32* key, DatabasePackedFile_s006c0220* p)
    : RecordLifetime_s006c0710::PFRecordBase_s006c0710(key, p, 0x6492fe5, 3),
      mem("ResourceMan/PFRecordWrite"), file((const char*)0)
{
    mbTriedToCreateFile = 0;
    _InterlockedExchange((volatile long*)&mnOpenCount, 1);
    ((void(__thiscall*)(void*))(*(void***)&mem.stream)[4 / 4])(&mem.stream);
    ((void(__thiscall*)(void*))(*(void***)&file)[4 / 4])(&file);
    mem.stream.SetResize(1, 1.0f);
    mem.stream.SetResize(2, 1.5f);
    mem.stream.SetResize(3, 1024.0f);
    if (size != 0) {
        ICoreAllocator_s006c0220* alloc =
            ((ICoreAllocator_s006c0220*(__thiscall*)(void*))(*(void***)parent)[0x48 / 4])(parent);
        if (mem.stream.SetData(0, size, 0, 1, alloc)) {
            p->ReadFileSpan((u32)mem.stream.GetPtr(), a, b, size);
        }
    }
}

// ---- items of slice s006c0db0 begin (migrated; header-class stand-ins renamed _s<va>) ----
extern "C" void FUN_006c0fa0();
extern "C" void FUN_00c2e4e0();

extern void* sub_11e22c0(u32);                              // ArenaTypeRegGetType (returns type table)
extern u32   sub_11e23a0(void*);                             // Arena::GetNumExportedObjects
extern void  sub_11e28e0(void*, int, void*);                  // Arena::GetExportedObjectByIndex
extern void  sub_931da0(void*, int);                          // FileStream ctor
extern void  sub_931e70(void*);                               // FileStream dtor
extern void  sub_93bd50(void*, const char*);                  // MemoryStream ctor
extern void  sub_93bde0(void*);                               // MemoryStream dtor
extern void  sub_93bb40(void*, int, float);                   // set stream param
extern bool  sub_93be30(void*, const void*, u32, u32, int, void*); // MemoryStream::SetData
// The four MemoryStream/FileStream members the PFRecordWrite constructor uses are __thiscall
// (receiver in ECX); __fastcall with a dummy second register argument keeps ECX = receiver.
extern void  __fastcall sub_93bd50_t(void* self, int, const char*);          // 0x93bd50
extern void  __fastcall sub_931da0_t(void* self, int, int);                  // 0x931da0
extern void  __fastcall sub_93bb40_t(void* self, int, int, float);           // 0x93bb40
extern bool  __fastcall sub_93be30_t(void* self, int, const void*, u32, u32, int, void*); // 0x93be30
extern void  sub_8dcbf0(void*);                               // IStream base dtor
extern void* sub_11fd860(int);                               // global query
extern void  sub_acfe0(u32, u32);                             // FUN_006acfe0
extern void  sub_b4b60(u32, u32);                             // FUN_006b4b60
extern u32   sub_b1f90(u32, int, int);                        // SP::GetSaveArea
extern void  sub_ac040(u32, int);                             // SP::SetCachingType

struct VertexData {
    u32 f00, f04, f08, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
    u32 mfc0();          // 006c0fc0
    u32 GetBlendWeights(int n);     // 006c0fd0
    u32 GetDeltaIndices(int n);     // 006c0ff0
    u32 GetDeltaPositions(int n);    // 006c1020
    u32 GetDeltaNormals(int n);    // 006c1040
    u32 GetDeltaTangents(int n);    // 006c1060
    u32 GetMorphPositions(int n);    // 006c1080
    u32 GetMorphNormals(int n);    // 006c10a0
    u32 GetMorphTangents(int n);    // 006c10c0
    u32 HasDeltaData();         // 006c1120
    u32 HasBlendData();         // 006c1140
    u32 GetBlendIndices(int n);    // 006c1160
};

struct Pair8_s006c0fa0 { int a, b; Pair8_s006c0fa0(); };

struct PFRecordWrite_s006c0db0 {
    void* vtbl0;                 // +0x00
    int   refcount;              // +0x04
    u32   type;                  // +0x08
    u32   keyInst, keyType, keyGroup; // +0x0c
    void* parent;                // +0x18
    int   access;                // +0x1c
    void* vtbl20;                // +0x20
    char  mem[0x24];             // +0x24  MemoryStream
    char  file[0x22c];           // +0x48  FileStream (556 bytes in the original)
    u8    triedCreate;           // +0x274
    u8    pad275[3];
    int   openCount;             // +0x278

    void* Ctor(u32 a, u32 b, u32 c, u32* key, void* parent);
    void  Dtor();
};

// Destruction view of PFRecordWrite (0x006c0ed0): two interface bases (vtables at +0x00 and +0x20), a memory stream
// (+0x24, ~ 0x93bde0) and a file stream (+0x48, ~ 0x931e70); the body closes the record first.
struct PFRWBaseA_6c0ed0 {
    virtual void a0() = 0;
    int   refcount;              // +0x04
    u32   type;                  // +0x08
    u32   keyInst, keyType, keyGroup; // +0x0c
    void* parent;                // +0x18
    int   access;                // +0x1c
    ~PFRWBaseA_6c0ed0() {}
};
struct PFRWBaseB_6c0ed0 { virtual void b0() = 0; ~PFRWBaseB_6c0ed0() {} };
struct PFRWMem_6c0ed0 { char d[0x24]; __forceinline ~PFRWMem_6c0ed0() { FUN_0093bde0((EA::IO::MemoryStreamOps*)this); } };     // 0x93bde0
struct PFRecordWriteOps { void IStreamDestroy(); };                     // 0x8dcbf0
struct PFRecordWriteDtorView_6c0ed0 : PFRWBaseA_6c0ed0, PFRWBaseB_6c0ed0 {
    PFRWMem_6c0ed0  mem;         // +0x24
    EA::IO::FileStream file;        // +0x48
    ~PFRecordWriteDtorView_6c0ed0();
};

// vector iterator helpers
struct Vec38_s006c1320 {
    int m[5];
    u32 CtorCopy(u32 src);
    void DtorRange2(u32 first, u32 last);
    void Clear();
};

extern "C" void __cdecl Vec38Free(void* p);   // 0x00f47380 (allocator deallocate; nothrow)
struct Vec38Base_s006c1380 {
    u32 mpBegin, mpEnd, mpCapacity, mAllocator, mpPoolBegin;
    ~Vec38Base_s006c1380()
    {
        if (mpBegin != 0 && mpBegin != mpPoolBegin)
            Vec38Free((void*)mpBegin);
    }
};
struct Vec38Fixed_s006c1380 : Vec38Base_s006c1380 {
    ~Vec38Fixed_s006c1380();
};

// array destructor at 0x006c0fb0
struct Elem8_s006c0fb0 {
    int a, b;
    ~Elem8_s006c0fb0(); // 0x00c2e4e0 (empty)
};
struct Holder4x8_s006c0fb0 {
    Elem8_s006c0fb0 m[4];
    ~Holder4x8_s006c0fb0() {}
};
// ---- items of slice s006c0db0 (types) end

// PFRecordWrite as its constructor builds it, on the bases of the PFRecordRead constructor above: the memory stream
// at +0x24 and the file stream at +0x48 (0x00931da0 / 0x00931e70).
struct RecWMemoryStream_006c0db0 {
    virtual void m0();
    virtual void m1();         // +0x04
    virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6();
    virtual u32 GetSize();     // +0x1c
    virtual void m8(); virtual void m9();
    virtual void SetPosition(int position, int origin); // +0x28
    void* mpData;
    char mRest[0x1c];
    void* GetData() const { return mpData; }
    RecWMemoryStream_006c0db0(const char* name);  // 0x0093bd50
    ~RecWMemoryStream_006c0db0();                 // 0x0093bde0
    void SetResize(int mode, float factor) { ((MemoryStreamOps*)this)->SetResize(mode, factor); }
    bool SetData(const void* p, u32 size, int a, int b, void* alloc) { return ((MemoryStreamOps*)this)->SetData(p, size, a, b, alloc); }
};
struct RecParent_006c0db0 {
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2c();
    virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3c();
    virtual void p40(); virtual void p44();
    virtual void* GetAllocator();                 // +0x48
};
struct PFRecordWriteC_006c0db0 : RecBase_006c0b20, RecIStream_006c0b20 {
    RecWMemoryStream_006c0db0 mStreamMemory;      // +0x24
    EA::IO::FileStream mFileStream;               // +0x48
    u8    mbTriedCreate;                          // +0x274
    RecAtomic_006c0b20 mnOpenCount;               // +0x278
    PFRecordWriteC_006c0db0(const void* data, u32 size, int flags, u32* key, DatabasePackedFile_s006c0220* parent);
};

// @ 0x006c0db0  PFRecordWrite constructor from an in-memory blob
PFRecordWriteC_006c0db0::PFRecordWriteC_006c0db0(const void* data, u32 size, int flags, u32* key, DatabasePackedFile_s006c0220* parent)
    : RecBase_006c0b20(0x6492fe5, key, parent, 3),
      mStreamMemory("ResourceMan/PFRecordWrite"),
      mFileStream((const char*)0),
      mbTriedCreate(0),
      mnOpenCount(1)
{
    mStreamMemory.m1();
    ((EA::IO::IStream*)&mFileStream)->AddRef();
    mStreamMemory.SetResize(1, 1.0f);
    mStreamMemory.SetData(data, size, flags, 1, ((RecParent_006c0db0*)mpParent)->GetAllocator());
}

// @ 0x006c0ed0  PFRecordWrite destructor
PFRecordWriteDtorView_6c0ed0::~PFRecordWriteDtorView_6c0ed0()
{
    if (access != 0)
        ((void(__thiscall*)(void*, void*))(*(void***)parent)[0x3c / 4])(parent, this);
    ((PFRecordWriteOps*)this)->IStreamDestroy();
}


// @ 0x006c0fb0  destroys four 8-byte elements (array destructor)
void __fastcall FUN_006c0fb0(Holder4x8_s006c0fb0* p, int)
{
    p->~Holder4x8_s006c0fb0();
}

// @ 0x006c0fc0
u32 VertexData::mfc0()
{
    return (f3c & 1) + f3c;
}

// @ 0x006c0fd0
u32 VertexData::GetBlendWeights(int n)
{
    return f2c + f3c * n * 4;
}

// @ 0x006c0ff0
u32 VertexData::GetDeltaIndices(int n)
{
    if (f20 != 0)
        return f20 + f34 * n * 4;
    return f24 + f34 * n * 4;
}

// @ 0x006c1020
u32 VertexData::GetDeltaPositions(int n)
{
    return f34 * n * 0x10 + f14;
}

// @ 0x006c1040
u32 VertexData::GetDeltaNormals(int n)
{
    return f34 * n * 0x10 + f18;
}

// @ 0x006c1060
u32 VertexData::GetDeltaTangents(int n)
{
    return f34 * n * 0x10 + f1c;
}

// @ 0x006c1080
u32 VertexData::GetMorphPositions(int n)
{
    return (n + 1) * f34 * 0x10 + f04;
}

// @ 0x006c10a0
u32 VertexData::GetMorphNormals(int n)
{
    return (n + 1) * f34 * 0x10 + f08;
}

// @ 0x006c10c0
u32 VertexData::GetMorphTangents(int n)
{
    return (n + 1) * f34 * 0x10 + f0c;
}

// @ 0x006c1120
u32 VertexData::HasDeltaData()
{
    if (f20 == 0 && f24 == 0)
        return 0;
    return 1;
}

// @ 0x006c1140
u32 VertexData::HasBlendData()
{
    if (f28 != 0 && f2c != 0)
        return 1;
    return 0;
}

// @ 0x006c1160
u32 VertexData::GetBlendIndices(int n)
{
    return f28 + ((f3c & 1) + f3c) * n * 2;
}

extern "C" unsigned char g_013cc480[];
// @ 0x006c1180  arena pointer fixup
u32 FixupArena(int* p)
{
    if (*(int*)(char*)p == 64) {
        int t1004 = (int)(*(int*)g_013cc480);
        ((void (__cdecl*)(int, int, int))(t1004))(((int)p + 4), (int)p, 60);
        int t1010 = (int)p + 12;
        *(int*)(char*)p = 1;
        ((void (__cdecl*)(int, int, int))(t1004))(((int)p + 16), t1010, 48);
        *(int*)t1010 = 0;
        int t1015 = (int)p + 28;
        ((void (__cdecl*)(int, int, int))(t1004))(((int)p + 32), t1015, 32);
        *(int*)t1015 = 0;
    }
    if (*(int*)(char*)p != 1) {
        return (u32)(0);
    }
    int t1024 = *(int*)((char*)p + 4);
    if (t1024 != 0) {
        *(int*)((char*)p + 4) = (t1024 + (int)p);
    }
    if (*(int*)((char*)p + 8) != 0) {
        int t1026 = *(volatile int*)((char*)p + 8);
        if (t1026 != 0) {
            *(int*)((char*)p + 8) = (t1026 + (int)p);
        }
    }
    if (*(int*)((char*)p + 12) != 0) {
        int t1028 = *(volatile int*)((char*)p + 12);
        if (t1028 != 0) {
            *(int*)((char*)p + 12) = (t1028 + (int)p);
        }
    }
    if (*(int*)((char*)p + 16) != 0) {
        int t1030 = *(volatile int*)((char*)p + 16);
        if (t1030 != 0) {
            *(int*)((char*)p + 16) = (t1030 + (int)p);
        }
    }
    if (*(int*)((char*)p + 32) != 0) {
        int t1032 = *(volatile int*)((char*)p + 32);
        if (t1032 != 0) {
            *(int*)((char*)p + 32) = (t1032 + (int)p);
        }
    }
    if (*(int*)((char*)p + 20) != 0) {
        int t1034 = *(volatile int*)((char*)p + 20);
        if (t1034 != 0) {
            *(int*)((char*)p + 20) = (t1034 + (int)p);
        }
    }
    if (*(int*)((char*)p + 24) != 0) {
        int t1036 = *(volatile int*)((char*)p + 24);
        if (t1036 != 0) {
            *(int*)((char*)p + 24) = (t1036 + (int)p);
        }
    }
    if (*(int*)((char*)p + 28) != 0) {
        int t1038 = *(volatile int*)((char*)p + 28);
        if (t1038 != 0) {
            *(int*)((char*)p + 28) = (t1038 + (int)p);
        }
    }
    if (*(int*)((char*)p + 36) != 0) {
        int t1040 = *(volatile int*)((char*)p + 36);
        if (t1040 != 0) {
            *(int*)((char*)p + 36) = (t1040 + (int)p);
        }
    }
    if (*(int*)((char*)p + 40) != 0) {
        int t1042 = *(volatile int*)((char*)p + 40);
        if (t1042 != 0) {
            *(int*)((char*)p + 40) = (t1042 + (int)p);
        }
    }
    if (*(int*)((char*)p + 44) != 0) {
        int t1044 = *(volatile int*)((char*)p + 44);
        if (t1044 != 0) {
            *(int*)((char*)p + 44) = (t1044 + (int)p);
        }
    }
    return (u32)(1);
}

// @ 0x006c12c0
extern void __stdcall Callee_11e0b22(void* a, int b, int c, void* d);   // 0x11e0b22
void __fastcall FUN_006c12c0(void* a) { Callee_11e0b22((char*)a + 0x18, 8, 4, &NoOp); }

// @ 0x006c1c30
int StateFromGlobal(u32* p)
{
    u32 v = **(u32**)((char*)p + 0x28);
    if (v == 1)
        return 0;
    if (v == 3) {
        u8* q = (u8*)((cMultiBlender*)p)->KeyOf(0);
        if (q != 0) {
            if (q[8] == 1 && q[9] == 6)
                return 1;
            if (q[8] == 0 && q[9] == 1)
                return 2;
        }
    }
    return 3;
}

// @ 0x006c1c80
u32 MakeStream(u32* out, u32* in)
{
    u32 b = in[1];
    u32 a = in[0];
    u32 v = (u32)((mig_00927be0::cSPMemPool_s00927be0*)g_16c8b44)->LockedAligned(a, b, 0, 0, 0, 0, 0, 0);
    *(volatile u32*)&out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    out[3] = 0;
    out[0] = v;
    return (u32)out;
}

// @ 0x006c1cd0
void AnimationBakeDriver(BakeContext* ctx, BakeFrameCtl* ctl, const float* xf)
{
    float inv[256][16];
    float stack[64][16];

    const u32 count = ctl->frameCount;
    BakePair* const pairs = ctx->pairs;
    BakePair* const pairEnd = pairs + count;
    const u32* const flags = *ctx->flagsPtr;
    BakePair* curPair = pairs;

    float cur[16];
    for (int k = 0; k < 16; ++k)
        cur[k] = xf[k];

    bool done = false;

    if (count != 0) {
        // inverse bind-pose matrix for every frame (back to front fills the array)
        for (u32 n = count; n != 0; --n) {
            const u32 fi = n - 1;
            const float* q = (const float*)((BakeFrameAtFn)0x011fda50)(ctl, fi);
            const float x = q[0] * 1.4142135f;
            const float y = q[1] * 1.4142135f;
            const float z = q[2] * 1.4142135f;
            const float w = q[3] * 1.4142135f;
            const float xx = (0.0f - x) * x + 0.5f;
            const float yy = (0.0f - y) * y + 0.5f;
            const float zz = (0.0f - z) * z + 0.5f;
            const float t1 = w * z + y * x;
            const float t2 = y * x - w * z;
            const float s  = yy + xx;
            float* m = inv[fi];
            m[0]  = zz + yy;
            m[1]  = t1;
            m[2]  = x * z - w * y;
            m[3]  = t2;
            m[4]  = t2;
            m[5]  = xx + zz;
            m[6]  = w * x + z * y;
            m[7]  = t1;
            m[8]  = w * y + x * z;
            m[9]  = z * y - w * x;
            m[10] = s;
            m[11] = s;
            m[12] = q[4];
            m[13] = q[5];
            m[14] = q[6];
            m[15] = q[7];
        }
    }

    if (count != 0) {
        float* sp = &stack[0][0];
        for (u32 i = 0; i < count; ++i) {
            if (done)
                return;

            const float* m = inv[i];
            float r[16];
            for (int col = 0; col < 4; ++col) {
                r[0 + col]  = m[1] * cur[4 + col] + m[0] * cur[0 + col] + m[2] * cur[8 + col];
                r[4 + col]  = m[5] * cur[4 + col] + m[4] * cur[0 + col] + m[6] * cur[8 + col];
                r[8 + col]  = m[9] * cur[4 + col] + m[8] * cur[0 + col] + m[10] * cur[8 + col];
                r[12 + col] = (m[13] * cur[4 + col] + m[12] * cur[0 + col] + m[14] * cur[8 + col])
                              + cur[12 + col];
            }

            while (curPair->frame == i) {
                if (curPair->state != 0)
                    ((EmbeddedSetTransformFn)0x011edc10)(curPair->state, r, 3, 1);
                ++curPair;
                if (curPair >= pairEnd) {
                    done = true;
                    break;
                }
            }

            switch (flags[i] & 3) {
            case 0:
                for (int k = 0; k < 16; ++k)
                    cur[k] = r[k];
                break;
            case 1:
                sp -= 16;
                for (int k = 0; k < 16; ++k)
                    cur[k] = sp[k];
                break;
            case 2:
                for (int k = 0; k < 16; ++k)
                    sp[k] = cur[k];
                sp += 16;
                for (int k = 0; k < 16; ++k)
                    cur[k] = r[k];
                break;
            default:
                break;
            }
        }
    }
}

// @ 0x006c2690
void UnpackColor(u32 packed, float* out)
{
    out[0] = (float)(packed & 0xff) * (1.0f / 127.0f) - 1.0f;
    out[1] = (float)((packed >> 8) & 0xff) * (1.0f / 127.0f) - 1.0f;
    out[2] = (float)((packed >> 16) & 0xff) * (1.0f / 127.0f) - 1.0f;
}

// @ 0x006c26f0
bool KeyLess(const u32* a, const u32* b)
{
    const uint64_t* pa = (const uint64_t*)a;
    const uint64_t* pb = (const uint64_t*)b;
    return pa[0] < pb[0] || (pa[0] == pb[0] && pa[1] < pb[1]);}


// @ 0x006c27b0
void InsertionSort(SortElem* first, SortElem* last)
{
    // eastl::insertion_sort (eastl::less)
    if (first != last) {
        SortElem* iCurrent;
        SortElem* iNext;
        SortElem* iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            const SortElem temp(*iSorted);
            iNext = iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && (temp < *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}

// @ 0x006c2740
void KeyPack::Assign(const u32* a, const u32* b, const u32* c, const u32* d)
{
    ((u32*)&v[0])[0] = a[0]; ((u32*)&v[0])[1] = a[1];
    ((u32*)&v[0])[2] = a[2]; ((u32*)&v[0])[3] = a[3];
    ((u32*)&v[1])[0] = b[0]; ((u32*)&v[1])[1] = b[1];
    ((u32*)&v[1])[2] = b[2]; ((u32*)&v[1])[3] = b[3];
    ((u32*)&v[2])[0] = c[0]; ((u32*)&v[2])[1] = c[1];
    ((u32*)&v[2])[2] = c[2]; ((u32*)&v[2])[3] = c[3];
    ((u32*)&v[3])[0] = d[0]; ((u32*)&v[3])[1] = d[1];
    ((u32*)&v[3])[2] = d[2]; ((u32*)&v[3])[3] = d[3];
}


// @ 0x006c28a0
void InsertionSortSimple(SortElem* first, SortElem* last)
{
    // eastl unguarded insertion sort (eastl::less)
    for (SortElem* i = first; i != last; ++i) {
        SortElem* cur = i;
        SortElem* next = i;
        const SortElem value(*i);
        for (--next; value < *next; --cur, --next)
            *cur = *next;
        *cur = value;
    }
}


// the 24-byte sort element; its operator< is KeyLess (0x006c26f0)
struct KeyElem { u32 mKey[4]; u32 mData0, mData1; };
inline bool operator<(const KeyElem& a, const KeyElem& b) { return KeyLess(a.mKey, b.mKey); }
// @ 0x006c2970
__declspec(noinline) const KeyElem& Median(const KeyElem& a, const KeyElem& b, const KeyElem& c)
{
    // eastl::median
    if (a < b) {
        if (b < c)
            return b;
        else if (a < c)
            return c;
        else
            return a;
    }
    else if (a < c)
        return a;
    else if (b < c)
        return c;
    return b;
}


u32* SiftUp(u32* base, int lower, int pos, u32 k0, u32 k1, u32 k2, u32 k3, u32 k4, u32 k5); // 0x006c2a00, the old view for the caller below
// @ 0x006c2a00
void PromoteHeap(SortElem* first, int topPosition, int position, SortElem value)
{
    // eastl::promote_heap (eastl::less)
    for (int parentPosition = (position - 1) >> 1;
         (position > topPosition) && (*(first + parentPosition) < value);
         parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}


// @ 0x006c2ad0
Rec16* Rec16::CopyFrom(const Rec16* src)
{
    a = src->a;
    b = src->b;
    c = src->c;
    d = src->d;
    p = src->p;
    if (p != 0)
        ((void(__thiscall*)(void*))(*(void***)p)[0])(p);
    return this;
}

// @ 0x006c2b10
extern "C" Rec16* CopyRange_006c2b10(Rec16* first, Rec16* last, Rec16* out) throw(...)
{
    for (; first != last; ++first, ++out)
        new ((void*)out) Rec16(*first);
    return out;
}

// @ 0x006c2bc0
void AdjustHeap(SortElem* first, int topPosition, int heapSize, int position, SortElem value)
{
    // eastl::adjust_heap (eastl::less)
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (*(first + childPosition) < *(first + (childPosition - 1)))
            --childPosition;
        *(first + position) = *(first + childPosition);
        position = childPosition;
    }
    if (childPosition == heapSize) {
        *(first + position) = *(first + (childPosition - 1));
        position = childPosition - 1;
    }
    PromoteHeap(first, topPosition, position, value);
}


// @ 0x006c2cd0
float* ScaleMatrixReversed(float* out, const float* m, float s)
{
  float t[16];
  t[0]  = m[0xc] * s; t[1]  = m[0xd] * s; t[2]  = m[0xe] * s; t[3]  = m[0xf] * s;
  t[4]  = m[0x8] * s; t[5]  = m[0x9] * s; t[6]  = m[0xa] * s; t[7]  = m[0xb] * s;
  t[8]  = m[0x4] * s; t[9]  = m[0x5] * s; t[10] = m[0x6] * s; t[11] = m[0x7] * s;
  t[12] = m[0x0] * s; t[13] = m[0x1] * s; t[14] = m[0x2] * s; t[15] = m[0x3] * s;
  // The temporary is filled bottom-up, so the rows go back to SetRows in reverse:
  // out row 0 is the last-computed block (m[0..3]*s).
  ((Mat4*)out)->SetRows(t + 12, t + 8, t + 4, t);
  return out;
}

// @ 0x006c2e00
void PopHeap(SortElem* first, SortElem* last)
{
  SortElem value = last[-1];
  last[-1] = first[0];
  AdjustHeap(first, 0, (int)(last - first) - 1, 0, value);
}

// @ 0x006c2ea0
float* FUN_006c2ea0(float* out, const float* axis, const float* n, const float* scale, const void* obj)
{
  float n0 = n[0], n1 = n[1], n2 = n[2];
  float a0 = fabsf(n0), a1 = fabsf(n1), a2 = fabsf(n2);
  float g0 = (a2 < a0) ? 0.0f : 1.0f;
  float g1 = (a1 < a2) ? 0.0f : 1.0f;
  float g2 = (a0 < a1) ? 0.0f : 1.0f;
  float g3 = (a2 < a1) ? 0.0f : 1.0f;
  float g4 = (a1 < a0) ? 0.0f : 1.0f;
  float g5 = (a0 < a2) ? 0.0f : 1.0f;
  float sign2 = SignF(n2);
  float sign1 = SignF(n1);
  float sign0 = SignF(n0);

  float t = -(g4 * g1 * sign1);
  float u = sign0 * (g5 * g2);

  // The original is SSE-scalar: every add/mul rounds to float32. cl15 emits
  // x87, whose 24-bit precision double-rounds denormal results, so the
  // multiplies that can produce a denormal go through MulSS (single rounding).
  volatile float r0 = axis[1] * u;
  r0 = r0 + axis[0] * (g3 * g0);
  r0 = r0 + axis[0] * t;
  volatile float p0 = MulSS(r0, scale[0]);

  volatile float r1 = axis[2] * (sign0 * u);
  r1 = r1 + axis[1] * ((g3 * g0) * sign2);
  r1 = r1 + axis[2] * (-sign1 * t);
  volatile float p1 = -MulSS(r1, scale[1]);

  float k = *(const float*)((const char*)obj + 0x10);
  out[0] = MulSS(p0, k);
  out[1] = MulSS(p1, k);
  return out;
}

namespace {
struct Model;

struct StreamEntry {
  int id;
  int stride;
  void* base;
  int unk10;
  char* blockBase;
  uint16_t blockStride;
  uint16_t pad1c;
  RefCounted* rc;
};

StreamEntry* FindStreamEntry(const Model* model, int usage)
{
  int idx = SP::FindEltArrayIndex((const SP::cMeshData*)model, (SP::tMDSemantic)2, 0,
                                  (SP::tMDDataType)usage, (SP::tMDElementClass)0xe);
  if (idx < 0)
    return 0;
  int* slots = (int*)model;
  return (StreamEntry*)(slots[2] + idx * 0x20);
}

struct Point3 { float x, y, z; };

struct TmpOut { float a, b; };

union AxisBits {
  Point3 axis;
  float f[3];
};

float* PackUV(TmpOut* out, const AxisBits& axis, float* normal, const float* scale, const void* obj)
{
  return FUN_006c2ea0(&out->a, axis.f, normal, scale, obj);
}
}

// @ 0x006c3080

extern "C" bool FUN_006c3080(float* out, int count, int res, int* data, const Range* vtx, const float* scale, const void* obj) throw(...)
{
  StreamEntry* e = FindStreamEntry((const Model*)res, 3);
  if (e != 0) {
    RefCounted* rc = e->rc;
    char* blockBase = e->blockBase;
    uint16_t blockStride = e->blockStride;
    if (rc) rc->AddRef();
    for (int i = 0; i < count; ++i) {
      const float* col = (const float*)(blockBase + blockStride * data[1]);
      AxisBits n;
      n.axis.x = col[0];
      n.axis.y = col[1];
      n.axis.z = col[2];
      const float* p = (const float*)(vtx->base + (int)vtx->stride * data[0]);
      AxisBits ax;
      ax.axis.x = p[0];
      ax.axis.y = p[1];
      ax.axis.z = p[2];
      TmpOut tmp;
      PackUV(&tmp, ax, n.f, scale, obj);
      out[0] = tmp.a;
      out[1] = tmp.b;
      data += 6;
      out += 2;
    }
    if (rc) rc->Release();
    return true;
  }
  e = FindStreamEntry((const Model*)res, 7);
  if (e == 0)
    return false;
  RefCounted* rc = e->rc;
  char* blockBase = e->blockBase;
  uint16_t blockStride = e->blockStride;
  if (rc) rc->AddRef();
  for (int i = 0; i < count; ++i) {
    const float* p = (const float*)(vtx->base + (int)vtx->stride * data[0]);
    AxisBits ax;
    ax.axis.x = p[0];
    ax.axis.y = p[1];
    ax.axis.z = p[2];
    unsigned packed = *(unsigned*)(blockBase + blockStride * data[1]);
    AxisBits n;
    n.axis.x = (float)(packed & 0xff) * (1.0f / 127.0f) - 1.0f;
    n.axis.y = (float)((packed >> 8) & 0xff) * (1.0f / 127.0f) - 1.0f;
    n.axis.z = (float)((packed >> 16) & 0xff) * (1.0f / 127.0f) - 1.0f;
    TmpOut tmp;
    PackUV(&tmp, ax, n.f, scale, obj);
    out[0] = tmp.a;
    out[1] = tmp.b;
    data += 6;
    out += 2;
  }
  if (rc) rc->Release();
  return true;
}

// @ 0x006c32f0
Descriptor UVBuffer::MakeDescriptor()
{
  volatile int zero = 0;
  char* begin = this->begin;
  char* end = this->end;
  return Descriptor((int)(end - begin) >> 3, begin, 8, 8, this);
}

// @ 0x006c3330
// Same tail as RBSet::Insert (0x0068daf0): the output pointer is reloaded before the count update.
RBNode** RBTree::insert(RBNode** out, RBNode* hint, const int* key, bool flag)
{
  int side;
  if (flag == 0 && (char*)hint != (char*)this + 4 && key[0] >= hint->key0)
    side = 1;
  else
    side = 0;
  RBNode* node = (RBNode*)operator new[](0x18, "Graphics", 0, 0,
                                      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\"
                                      "SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\"
                                      "EASTL/allocator.h",
                                      0xd1);
  int* pKey = (int*)((char*)node + 0x10);
  if (pKey) {
    pKey[0] = key[0];
    pKey[1] = key[1];
  }
  RBTreeInsert_009216a0(node, hint, (RBNode*)((char*)this + 4), side);
  RBNode** pp = *(RBNode** volatile*)&out;
  *(volatile int*)&count += 1;
  *pp = node;
  return pp;
}

// @ 0x006c33b0
void MakeHeap(SortElem* first, SortElem* last)
{
  int len = (int)(last - first);
  if (len >= 2) {
    int i = ((len - 2) >> 1) + 1;
    do {
      --i;
      AdjustHeap(first, i, len, i, first[i]);
    } while (i != 0);
  }
}

// @ 0x006c3430
void SortHeap(SortElem* first, SortElem* last)
{
  while (last - first > 1) {
    PopHeap(first, last);
    --last;
  }
}

// @ 0x006c3510
BakedArenaThing::BakedArenaThing()
: m_c(0), m_10(0), m_14(0), m_20(0) {}

// @ 0x006c3550
float* FUN_006c3550(float* outA, float* outB, const float* base, const float* dir, const float* s, const int* idx, int layout)
{
  char* p = (char*)(*(int*)(layout + 4) + (uint16_t)*(uint16_t*)(layout + 0xa) * idx[0]);
  float fourth[4] = {0.0f, 0.0f, 0.0f, 1.0f};
  Mat4 m;
  m.SetRows((const float*)p, (const float*)(p + 0x10), (const float*)(p + 0x20), fourth);
  float sm[16];
  ScaleMatrixReversed(sm, m.m, s[0]);

  // The original is SSE-scalar and groups the products as shown (the direction
  // rows start with the z term, the point rows with the y/z terms); the fourth
  // column is multiplied by the literal 0.0f, which only matters for the sign
  // of an exact zero result. Reproduce that order exactly.
  float d0 = dir[0], d1 = dir[1], d2 = dir[2];
  float b0 = base[0], b1 = base[1], b2 = base[2];
  volatile float vzero = 0.0f;
  float z = vzero;

  outB[0] = AddSS(AddSS(AddSS(MulSS(sm[0], d0), MulSS(sm[8], d2)), MulSS(sm[4], d1)),
                  MulSS(sm[12], z));
  outB[1] = AddSS(AddSS(AddSS(MulSS(sm[9], d2), MulSS(sm[5], d1)), MulSS(sm[1], d0)),
                  MulSS(sm[13], z));
  outB[2] = AddSS(AddSS(AddSS(MulSS(sm[10], d2), MulSS(sm[6], d1)), MulSS(sm[2], d0)),
                  MulSS(sm[14], z));

  outA[0] = AddSS(AddSS(AddSS(MulSS(sm[8], b2), MulSS(sm[0], b0)), MulSS(sm[4], b1)), sm[12]);
  outA[1] = AddSS(AddSS(AddSS(MulSS(sm[5], b1), MulSS(sm[9], b2)), MulSS(sm[1], b0)), sm[13]);
  outA[2] = AddSS(AddSS(AddSS(MulSS(sm[6], b1), MulSS(sm[10], b2)), MulSS(sm[2], b0)), sm[14]);
  return outA;
}

// @ 0x006c3780
float* FUN_006c3780(float* outA, float* outB, const float* base, const float* dir, const float* s, const int* idx, int layout)
{
  uint16_t stride = *(uint16_t*)(layout + 0xa);
  char* seg = (char*)*(int*)(layout + 4);
  char* p = seg + stride * idx[0];
  float fourth[4] = {0.0f, 0.0f, 0.0f, 1.0f};
  Mat4 m;
  m.SetRows((const float*)p, (const float*)(p + 0x10), (const float*)(p + 0x20), fourth);
  float sm[16];
  ScaleMatrixReversed(sm, m.m, s[0]);

  const float* off = (const float*)(seg + stride * idx[1]);
  float k = s[1];
  volatile float vzero = 0.0f;
  float z = vzero;
  // A zero-width lane of the offset block is folded into the translation column
  // (s[1] * 0.0f): it can flip an exact -0.0 translation to +0.0.
  float t12 = AddSS(sm[12], MulSS(k, z));
  float t13 = AddSS(sm[13], MulSS(k, z));
  float t14 = AddSS(sm[14], MulSS(k, z));

  float o0 = AddSS(sm[0], MulSS(off[0], k));
  float o1 = AddSS(sm[1], MulSS(off[1], k));
  float o2 = AddSS(sm[2], MulSS(off[2], k));
  float o4 = AddSS(sm[4], MulSS(off[4], k));
  float o5 = AddSS(sm[5], MulSS(off[5], k));
  float o6 = AddSS(sm[6], MulSS(off[6], k));
  float o8 = AddSS(sm[8], MulSS(off[8], k));
  float o9 = AddSS(sm[9], MulSS(off[9], k));
  float o10 = AddSS(sm[10], MulSS(off[10], k));

  float d0 = dir[0], d1 = dir[1], d2 = dir[2];
  float b0 = base[0], b1 = base[1], b2 = base[2];

  outB[0] = AddSS(AddSS(AddSS(MulSS(o0, d0), MulSS(o8, d2)), MulSS(o4, d1)), MulSS(t12, z));
  outB[1] = AddSS(AddSS(AddSS(MulSS(o5, d1), MulSS(o9, d2)), MulSS(o1, d0)), MulSS(t13, z));
  outB[2] = AddSS(AddSS(AddSS(MulSS(o6, d1), MulSS(o10, d2)), MulSS(o2, d0)), MulSS(t14, z));

  outA[0] = AddSS(AddSS(AddSS(MulSS(o8, b2), MulSS(o0, b0)), MulSS(o4, b1)), t12);
  outA[1] = AddSS(AddSS(AddSS(MulSS(o5, b1), MulSS(o9, b2)), MulSS(o1, b0)), t13);
  outA[2] = AddSS(AddSS(AddSS(MulSS(o6, b1), MulSS(o10, b2)), MulSS(o2, b0)), t14);
  return outA;
}

// @ 0x006c3b90
float* FUN_006c3b90(float* outA, float* outB, const float* base, const float* dir, const float* s, const int* idx, int layout)
{
  BakeWeighted(outA, outB, base, dir, s, idx, layout, 2);
  return outA;
}

// @ 0x006c4200
float* FUN_006c4200(float* outA, float* outB, const float* base, const float* dir, const float* s, const int* idx, int layout)
{
  BakeWeighted(outA, outB, base, dir, s, idx, layout, 3);
  return outA;
}

// @ 0x006c4870
SortElem* GetPartition(SortElem* first, SortElem* last, SortElem pivot)
{
  for (;; ++first) {
    while (*first < pivot) ++first;
    --last;
    while (pivot < *last) --last;
    if (first >= last) return first;
    SortElem tmp = *first;
    *first = *last;
    *last = tmp;
  }
}

// @ 0x006c4960
void PartialSort(SortElem* first, SortElem* middle, SortElem* last)
{
  MakeHeap(first, middle);
  for (SortElem* i = middle; i < last; ++i) {
    if (*i < *first) {
      SortElem value = *i;
      *i = *first;
      AdjustHeap(first, 0, (int)(middle - first), 0, value);
    }
  }
  SortHeap(first, middle);
}

// @ 0x006c4a70
void QuickSortImpl(SortElem* first, SortElem* last, int depth)
{
  int n = (int)(last - first);
  while (n > 0x1c && depth > 0) {
    SortElem pivot = *(const SortElem*)&Median(*(const KeyElem*)first, *(const KeyElem*)(first + (last - first) / 2), *(const KeyElem*)(last - 1));
    SortElem* mid = GetPartition(first, last, pivot);
    --depth;
    QuickSortImpl(mid, last, depth);
    n = (int)(mid - first);
    last = mid;
  }
  if (depth == 0)
    PartialSort(first, last, last);
}

// @ 0x006c4c20
void QuickSort(Rec24_s006c_4a70* first, Rec24_s006c_4a70* last)
{
  if (first != last) {
    QuickSortImpl(first, last, 2 * Log2(last - first));
    if ((last - first) > 0x1c) {
      InsertionSort((SortElem*)first, (SortElem*)(first + 0x1c));
      InsertionSortSimple((SortElem *)((unsigned int*)(first + 0x1c)), (SortElem *)((unsigned int*)last));
    } else {
      InsertionSort((SortElem*)first, (SortElem*)last);
    }
  }
}

// Explicit instantiations of VertexProjection::Project (see match/include/vertex_projection.h).
// Each mapping / bone format / weight format combination is one retail function.
namespace VertexProjection {

// @ 0x006c4ca0
template bool Project<Cylinder<AxisX>, ByteBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c4fd0
template bool Project<Cylinder<AxisX>, ShortBones2, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c52c0
template bool Project<Cylinder<AxisX>, ShortBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c55f0
template bool Project<Cylinder<AxisX>, ByteBones4, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c5940
template bool Project<Cylinder<AxisX>, ShortBones2, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c5c60 ??$Project@U?$Cylinder@UAxisX@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@U?$FloatWeights@$01@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Cylinder@UAxisX@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Cylinder<AxisX>, ShortBones4, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c5fb0 ??$Project@U?$Cylinder@UAxisX@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@U?$FloatWeights@$02@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Cylinder@UAxisX@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Cylinder<AxisX>, ByteBones4, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c6310
template bool Project<Cylinder<AxisX>, ShortBones2, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c6630 ??$Project@U?$Cylinder@UAxisX@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@U?$FloatWeights@$02@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Cylinder@UAxisX@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Cylinder<AxisX>, ShortBones4, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c6990
template bool Project<Cylinder<AxisX>, ByteBones4, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c6d10
template bool Project<Cylinder<AxisX>, ShortBones2, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c7060
template bool Project<Cylinder<AxisX>, ShortBones4, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c73e0
template bool Project<Cylinder<AxisX>, ByteBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c7740
template bool Project<Cylinder<AxisX>, ShortBones2, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c7a60
template bool Project<Cylinder<AxisX>, ShortBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisX>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c7dc0
template bool Project<Cylinder<AxisY>, ByteBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c80f0
template bool Project<Cylinder<AxisY>, ShortBones2, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c83e0
template bool Project<Cylinder<AxisY>, ShortBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c8710
template bool Project<Cylinder<AxisY>, ByteBones4, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c8a60
template bool Project<Cylinder<AxisY>, ShortBones2, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c8d80
template bool Project<Cylinder<AxisY>, ShortBones4, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c90d0
template bool Project<Cylinder<AxisY>, ByteBones4, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c9430
template bool Project<Cylinder<AxisY>, ShortBones2, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c9750
template bool Project<Cylinder<AxisY>, ShortBones4, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c9ab0
template bool Project<Cylinder<AxisY>, ByteBones4, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006c9e30
template bool Project<Cylinder<AxisY>, ShortBones2, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006ca180
template bool Project<Cylinder<AxisY>, ShortBones4, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006ca500
template bool Project<Cylinder<AxisY>, ByteBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006ca860
template bool Project<Cylinder<AxisY>, ShortBones2, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cab80
template bool Project<Cylinder<AxisY>, ShortBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006caee0
template bool Project<Cylinder<AxisZ>, ByteBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cb210
template bool Project<Cylinder<AxisZ>, ShortBones2, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cb500
template bool Project<Cylinder<AxisZ>, ShortBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cb830
template bool Project<Cylinder<AxisZ>, ByteBones4, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cbb80
template bool Project<Cylinder<AxisZ>, ShortBones2, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cbea0
template bool Project<Cylinder<AxisZ>, ShortBones4, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cc1f0
template bool Project<Cylinder<AxisZ>, ByteBones4, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cc550
template bool Project<Cylinder<AxisZ>, ShortBones2, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cc870
template bool Project<Cylinder<AxisZ>, ShortBones4, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006ccbd0
template bool Project<Cylinder<AxisZ>, ByteBones4, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006ccf50
template bool Project<Cylinder<AxisZ>, ShortBones2, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cd2a0
template bool Project<Cylinder<AxisZ>, ShortBones4, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cd620
template bool Project<Cylinder<AxisZ>, ByteBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cd980
template bool Project<Cylinder<AxisZ>, ShortBones2, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cdca0
template bool Project<Cylinder<AxisZ>, ShortBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Cylinder<AxisZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006ce000
template bool Project<Planar<PlaneXY>, ByteBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006ce2e0
template bool Project<Planar<PlaneXY>, ShortBones2, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006ce580
template bool Project<Planar<PlaneXY>, ShortBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006ceb60
template bool Project<Planar<PlaneXY>, ShortBones2, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cee20
template bool Project<Planar<PlaneXY>, ShortBones4, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cf120
template bool Project<Planar<PlaneXY>, ByteBones4, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cf420
template bool Project<Planar<PlaneXY>, ShortBones2, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cf6f0
template bool Project<Planar<PlaneXY>, ShortBones4, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cf9f0
template bool Project<Planar<PlaneXY>, ByteBones4, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006cfd20
template bool Project<Planar<PlaneXY>, ShortBones2, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXY>*, const TextureInfo*, int, int,
    const Stream*);

}  // namespace VertexProjection

// @ 0x006ce860
namespace VertexProjection {
template bool Project<Planar<PlaneXY>, ByteBones4, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXY>*, const TextureInfo*, int, int,
    const Stream*);
}
