// src/game/SPGonzago/SPBlobShadow.cpp -- migrated from slice(s) s00537ea0, s00537d90, s0041cb40, s00536d40, s0041dd90, s0041d490 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPBlobShadow.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <stdarg.h>
#include "EA/ArgScript/cArguments.h"
#include "cSPTransform.h"
#include "EA/Swarm/cTransform.h"
#include "cSPVector3.h"
#include "cRefObject.h"
#include "EA/AutoRefCount.h"
#include "SPGonzago/SPBlobShadow.h"
#include "SP/cJob.h"
#include "EA/RefCountTemplate.h"
#include <new>
#include "SP/StrWriter.h"
extern "C" void* const kRefCountBaseVtbl[];
struct Matrix3;
Matrix3 * Matrix3Multiply(Matrix3 *, Matrix3 const *, Matrix3 const *);
int GetSetting8();
struct Item48Vec {  // defined in SPGonzago/_at_00420000.cpp
    void resize(unsigned int);  // 0x004222e0
};
struct cPaintSystemBusyView {  // defined in SPBake/SPSkinnerPaintSystem.cpp
    bool IsEffectRunning() const;  // 0x00525a40
};
void operator delete[](void*);  // 0x00f47380
rw::math::fpu::Vector3Template<float, 0>* TransformVector3(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*, float const*);  // 0x00423160
extern "C" bool NotEqual(void const*, void const*) throw(...);  // 0x0041dd90

// unnamed retail callees and globals (address in the comment)
extern "C" long _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)

// ---- items of slice s0041d490 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3_s00cb2770 {
    float x, y, z;
    Vec3_s00cb2770() {}
    Vec3_s00cb2770(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vec3_s00cb2770(const Vec3_s00cb2770& o) : x(o.x), y(o.y), z(o.z) {}
    void Set(float _x, float _y, float _z) { x = _x; y = _y; z = _z; }
};
struct AbilityBlockCopy {              // FUN_0041d7b0 body (copy two Vec4 rows)
    AbilityBlockCopy* CopyRows(const float* src);
};
struct cCreatureAbility {
    void*          vptr;      // 0
    unsigned short mId;       // 4
    unsigned short mSize;     // 6
    void*          mData;     // 8
    float          mBlock[8]; // 0xc (two rows of 4 floats)

    cCreatureAbility(const float* src);
    cCreatureAbility* Destroy(unsigned flags);
};
struct PoolAlloc { int tag; char* pool; };
struct FixedVecHdr {
    char* b; char* e; char* c;
    PoolAlloc a;
    int pad;
};
struct FixedVec8 : FixedVecHdr {
    char buf[8];
    FixedVec8();
};
struct Alloc { int x; };
struct StrBaseW { char* b; char* e; char* c; int a0, a1; void BaseInit(Alloc*); };
struct StrBaseA { char* b; char* e; char* c; int a0, a1; void BaseInit(Alloc*); };
struct WStr768 : StrBaseW { unsigned short buf[0x180]; WStr768* Init(); };
struct WStr512 : StrBaseW { unsigned short buf[0x100]; WStr512* Init(); };
struct WStr1024 : StrBaseW { unsigned short buf[0x200]; WStr1024* Init(); };
struct Str512 : StrBaseA { char buf[0x200]; Str512* Init(); };
struct FixedHdr2 { char* b; char* e; char* c; int pad[2]; int count; };
struct TripleVector_004e19a0 : FixedHdr2 { char buf[0xc0]; void Init(); };
struct FixedVec1536 : FixedHdr2 { char buf[0x600]; void Init(); };
struct FixedVec896 : FixedHdr2 { char buf[0x380]; void Init(); };
struct PoolVec3072 : FixedVecHdr {
    char buf[0xc00];
    PoolVec3072(int arg);
};
struct IObject { virtual void v0(); virtual void v1(); virtual void v2(); };
struct OwnPtrV1 { IObject* p; OwnPtrV1* Reset(); };
struct OwnPtrV2 { IObject* p; OwnPtrV2* Reset(); };
extern "C" long _InterlockedIncrement(long volatile*);
struct cMeshRef { BlobShadowRefCounted* p; cMeshRef* Reset(); };
struct JobRef { SP::cJob* p; JobRef* Reset(); };
struct RcHolder { int vt; BlobShadowRefCounted rc; };  // refcounted base at +4
struct RcHolderRef { RcHolder* p; RcHolderRef* Assign(RcHolder* n); RcHolderRef* Reset(); };
// ---- items of slice s0041d490 end

// ---- items of slice s0041dd90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" bool __cdecl Matrix3Equal(const void* a, const void* b) throw(...);                     // FUN_00423250
struct Matrix3 {
    float m[3][3];
    float* operator[](int i) { return m[i]; }
};
// ---- items of slice s0041dd90 end

// ---- items of slice s00536d40 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00536d40 end

// ---- items of slice s0041cb40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct VirtualRefPtr {
    cRefObject* mp;
    VirtualRefPtr() : mp(0) {}
    VirtualRefPtr(const VirtualRefPtr& o) { mp = o.mp; if (mp) mp->AddRef(); }
    ~VirtualRefPtr() { if (mp) mp->Release(); }
};
struct TargetPtr {
    BlobShadowRefCounted* mp;
    TargetPtr& Assign(BlobShadowRefCounted* p);
};
struct SharedPtr {
    SP::cJob* mp;
    SharedPtr& Assign(SP::cJob* p);
};
struct FixedAllocator {
    uint32_t pad;
    void*    mpPool;
    FixedAllocator(void* pool) { mpPool = pool; }
    FixedAllocator(const FixedAllocator& a) { mpPool = a.mpPool; }
};
inline void InlineScratch()
{
    uint32_t unused[7];
}
template <int N>
inline void InlineScratch()
{
    uint32_t unused[N];
}
struct VectorBase {
    char*          mpBegin;
    char*          mpEnd;
    char*          mpCapacity;
    FixedAllocator mAllocator;
    VectorBase(const FixedAllocator& a) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(a) {}
};
template <int Bytes>
struct FixedVector : VectorBase {
    uint32_t       pad;
    char           mBuffer[Bytes];
    void           Reserve(uint32_t n);   // external
    FixedVector(uint32_t n);
    FixedVector() : VectorBase(FixedAllocator(mBuffer))
    {
        mpEnd = mBuffer;
        mpBegin = mpEnd;
        mpCapacity = mpBegin + Bytes;
    }
};
template <int Bytes>
FixedVector<Bytes>::FixedVector(uint32_t n) : VectorBase(FixedAllocator(mBuffer))
{
    mpEnd = mBuffer;
    mpBegin = mpEnd;
    mpCapacity = mpBegin + Bytes;
    InlineScratch();
    Reserve(n);
}
#pragma optimize("y", off)
struct U32Vector { void insert(unsigned int *, unsigned int, unsigned int const *); };
struct C_004769b0_s00454b80 { int FUN_004769b0(unsigned int, unsigned int); };
// @ 0x00454b80  (vector<ptr> resize) -- retail spelling: FixedVector<256>::Reserve
void FixedVector<256>::Reserve(uint32_t n)
{
    int v_l8;
    int dead_0_38[4];
    int v_l16;
    int v_l12;
    if ((unsigned int)n > (unsigned int)((int)(*(int*)((char*)this + 4) - *(int*)(char*)this) >> 2)) {
        v_l8 = 0;
        v_l16 = (int)(n - (int)((int)(*(int*)((char*)this + 4) - *(int*)(char*)this) >> 2));
        v_l12 = *(int*)((char*)this + 4);
        ((U32Vector*)this)->insert((unsigned int *)v_l12, (unsigned int)v_l16, (unsigned int const *)((unsigned int)&v_l8));
    } else {
        ((C_004769b0_s00454b80*)this)->FUN_004769b0((unsigned int)(*(int*)(char*)this + (n << 2)), (unsigned int)*(int*)((char*)this + 4));
    }
}
#pragma optimize("", on)
template FixedVector<0x180>::FixedVector();
struct InsertTag {};
// The retail value_type is 16 bytes (the node's mpNext sits at +0x10 and the node
// allocator (0x00425240) copies all 16 bytes), so the <Key8, ...> instantiations see
// 4 bytes of padding after `second` (left uninitialised). The <uint32_t, float>
// instantiation has none.
template <class K, class M, bool Padded>
struct MapValue {
    K first;
    M second;
    uint32_t mPad;
    MapValue(const K& k, const M& m) : first(k), second(m) {}
};
template <class K, class M>
struct MapValue<K, M, false> {
    K first;
    M second;
    MapValue(const K& k, const M& m) : first(k), second(m) {}
};
template <class K, class M> struct MapValuePadded { enum { value = 1 }; };
template <> struct MapValuePadded<uint32_t, float> { enum { value = 0 }; };

// items for the HashMap<ThreadedPtr, int> instantiation at 0x0041d1f0
struct ThreadedObject_s0041d1f0 {
    void* mVtbl;
    long  mnRefCount;
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    void Release();
};
struct ThreadedPtr {
    ThreadedObject_s0041d1f0* mp;
    ThreadedPtr() : mp(0) {}
    ThreadedPtr(const ThreadedPtr& o) { mp = o.mp; if (mp) mp->AddRef(); }
    ~ThreadedPtr() { InlineScratch<3>(); if (mp) mp->Release(); }
};
template <> struct MapValuePadded<ThreadedPtr, int> { enum { value = 0 }; };

template <class K, class M>
struct HashMap {
    typedef MapValue<K, M, (MapValuePadded<K, M>::value != 0)> value_type;
    struct Node {
        value_type mValue;
        Node*      mpNext;
    };
    struct Iterator {
        Node*  mpNode;
        Node** mpBucket;
        Iterator() {}
        Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
        bool operator!=(const Iterator& o) const { return mpNode != o.mpNode; }
    };
    struct InsertResult {
        Iterator first;
        bool     second;
    };

    uint32_t pad;
    Node**   mpBucketArray;
    uint32_t mnBucketCount;

    Iterator     find(const K& key);
    InsertResult DoInsert(const value_type& v, InsertTag tag);
    InsertResult insert(const value_type& v) { return DoInsert(v, InsertTag()); }
    Iterator     end() { Node** b = mpBucketArray + mnBucketCount; Node* n = *b; return Iterator(n, b); }
    M&           operator[](const K& key);
};
inline void InlineScratch48();  // 0x0041d420 (defined below; used by a stub's inline body)
template <class K, class M>
M& HashMap<K, M>::operator[](const K& key)
{
    InlineScratch<MapValuePadded<K, M>::value ? 12 : 13>();
    Iterator it = find(key);
    if (it != end())
        return it.mpNode->mValue.second;
    return insert(value_type(key, M())).first.mpNode->mValue.second;
}
struct Key8 {
    union {
        uint64_t value;
        struct { uint32_t a, b; };
    };
    __forceinline Key8(const Key8& other) : value(other.value) {}
};
template <int Bytes>
struct FixedBuffer {
    char*    mpBegin;
    char*    mpEnd;
    char*    mpCapacity;
    uint32_t pad[2];
    uint32_t mFlags;       // +0x14
    char     mBuffer[Bytes];
    FixedBuffer()
    {
        uint32_t unused;   // dead local of the original (frame size only)
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        mFlags = 0;
        mpBegin = mBuffer;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + Bytes;
    }
};
struct ConstructTag {};
struct RangeOwner {
    void* mpFirst;
    void* mpLast;
    void Destroy(void* first, void* last);                     // external
    void Construct(void* first, void* last, ConstructTag tag); // external
    void Copy(void* first, void* last) { ConstructTag tag; Construct(first, last, tag); }
    RangeOwner& Assign(const RangeOwner& o);
};
struct FlagTag {};
struct FlagObject {
    void Setup(int zero, const FlagTag& f5, const FlagTag& f4, const FlagTag& f3, const FlagTag& f2, const FlagTag& f1, void* arg);   // external
    FlagObject(void* arg);
};
// ---- items of slice s0041cb40 end

// ---- items of slice s00537d90 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPSkinPaintParticleEffect {
    void* mpVtA;               // +0x00
    void* mpVtB;               // +0x04
    void* mpVtC;               // +0x08
    cSPTransform mTransform;   // +0x0c
    bool mFlag;                // +0x44

    void InitParticles(void* a, void* b, void* c);
};
// ---- items of slice s00537d90 end

// ---- items of slice s00537ea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Mgr_00537ea0 {
};
inline Mgr_00537ea0* GetMgrInline() { return (Mgr_00537ea0 *)GetSetting8(); }
struct Host_00537ea0 {
    uint8_t pad00[0x44];
    bool mFlag44; // +0x44

    // @ 0x00537ea0
    bool IsUsable();
};
// ---- items of slice s00537ea0 end

// @ 0x0041cb40
template <>
rw::math::fpu::Matrix33Template<float, 0>& rw::math::fpu::Matrix33Template<float, 0>::Assign(const Matrix33Template<float, 0>& m)
{
    xAxis = Vector3Value(m.xAxis);
    yAxis = Vector3Value(m.yAxis);
    zAxis = Vector3Value(m.zAxis);
    return *this;
}

// @ 0x00453540 -- retail folds this refcount release into EA::RefCountTemplate<int>::Release
int BlobShadowRefCounted::Release()
{
    return ((EA::RefCountTemplate<int>*)this)->Release();
}

// @ 0x0041cc20
template EA::AutoRefCount<cRefObject>::AutoRefCount(cRefObject* p);

// @ 0x0041cc60
TargetPtr& TargetPtr::Assign(BlobShadowRefCounted* p)
{
    if (p != mp) {
        BlobShadowRefCounted* old = mp;
        uint32_t unused[3];   // dead locals of the original (frame size only)
        if (p)
            p->AddRef();
        mp = p;
        if (old)
            old->Release();
    }
    return *this;
}

// @ 0x0041ccc0
template EA::AutoRefCount<BlobShadowRefCounted>::AutoRefCount(BlobShadowRefCounted* p);

// @ 0x0041cd10
SharedPtr& SharedPtr::Assign(SP::cJob* p)
{
    if (p != mp) {
        SP::cJob* old = mp;
        if (p)
            ((SP::cJob*)p)->AddRef();
        mp = p;
        if (old)
            ((SP::cJob*)old)->Release();
    }
    return *this;
}

// @ 0x0041cd60 ??A?$HashMap@UKey8@@UVirtualRefPtr@@@@QAEAAUVirtualRefPtr@@ABUKey8@@@Z
template struct HashMap<Key8, VirtualRefPtr>;

// @ 0x0041ce60 ??A?$HashMap@UKey8@@H@@QAEAAHABUKey8@@@Z
template struct HashMap<Key8, int>;

// @ 0x0041cf00
template FixedVector<0xC0>::FixedVector()
;

// @ 0x0041cf70
template FixedVector<0x380>::FixedVector()
;

// @ 0x0041cfe0
template FixedVector<0x40>::FixedVector()
;

// @ 0x0041d050
template FixedVector<0x100>::FixedVector()
;

// @ 0x0041d0c0
template FixedVector<0x100>::FixedVector(uint32_t)
;

// @ 0x0041d140
RangeOwner& RangeOwner::Assign(const RangeOwner& o)
{
    uint32_t tmp[4];   // dead
    if (this != &o) {
        Destroy(mpFirst, mpLast);
        void* f = o.mpLast;
        void* l = o.mpFirst;
        ConstructTag t;
        char c;
        char e;
        Construct(l, f, t);
    }
    return *this;
}

// @ 0x0041d1a0
FlagObject::FlagObject(void* arg)
{
    Setup(0, FlagTag(), FlagTag(), FlagTag(), FlagTag(), FlagTag(), arg);
}

// @ 0x0041d1f0 ??A?$HashMap@UThreadedPtr@@H@@QAEAAHABUThreadedPtr@@@Z
template struct HashMap<ThreadedPtr, int>;

// @ 0x0041d2c0 ??A?$HashMap@IM@@QAEAAMABI@Z
template struct HashMap<uint32_t, float>;

// @ 0x0041d360
template FixedBuffer<0x200>::FixedBuffer()
;

// @ 0x0041d3c0
template FixedBuffer<0xA0>::FixedBuffer()
;

// @ 0x0041d420
inline void InlineScratch48()
{
    uint32_t unused[12];
}

// @ 0x0041d490
cCreatureAbility::cCreatureAbility(const float* src)
{
    int u1, u2, u3;
    vptr = ((void**)kRefCountBaseVtbl);
    mId = 0x21c;
    mSize = 0x20;
    mData = 0;
    ((AbilityBlockCopy*)mBlock)->CopyRows(src);
    vptr = ((void**)kRefCountBaseVtbl);
    mData = this ? (void*)mBlock : (void*)0;
}

// @ 0x0041d510
PoolVec3072::PoolVec3072(int arg)
{
    char* storage = buf;
    int* pad;
    b = 0; e = 0; c = 0;
    PoolAlloc* al = &a;
    al->pool = storage;
    e = buf;
    b = e;
    c = b + 0xc00;
    ((Item48Vec*)this)->resize(arg);
    { int bigpad[0x12]; } { int more; }
}

// @ 0x0041d590
FixedVec8::FixedVec8()
{
    char* storage = buf;
    int* pad;
    b = 0; e = 0; c = 0;
    PoolAlloc* al = &a;
    al->pool = storage;
    e = buf;
    b = e;
    c = b + 8;
}

// @ 0x0041d600
WStr768* WStr768::Init()
{
    unsigned short* storage = buf;
    Alloc al;
    BaseInit(&al);
    e = (char*)buf;
    b = e;
    c = b + 0x300;
    *(unsigned short*)b = 0;
    { int pad; }
    return this;
}

// @ 0x0041d660
WStr512* WStr512::Init()
{
    unsigned short* storage = buf;
    Alloc al;
    BaseInit(&al);
    e = (char*)buf;
    b = e;
    c = b + 0x200;
    *(unsigned short*)b = 0;
    { int pad; }
    return this;
}

// @ 0x0041d6c0
WStr1024* WStr1024::Init()
{
    unsigned short* storage = buf;
    Alloc al;
    BaseInit(&al);
    e = (char*)buf;
    b = e;
    c = b + 0x400;
    *(unsigned short*)b = 0;
    { int pad; }
    return this;
}

// @ 0x0041d720
Str512* Str512::Init()
{
    char* storage = buf;
    Alloc al;
    BaseInit(&al);
    e = buf;
    b = e;
    c = b + 0x200;
    *b = 0;
    { int pad; }
    return this;
}

// @ 0x0041d780
cCreatureAbility* cCreatureAbility::Destroy(unsigned flags)
{
    vptr = ((void**)kRefCountBaseVtbl);
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x0041d7b0
AbilityBlockCopy* AbilityBlockCopy::CopyRows(const float* src)
{
    float* dst;
    const float* s;
    int rows;
    rows = 2;
    s = src;
    dst = (float*)this;
    while (--rows >= 0) {
        dst[0] = s[0];
        dst[1] = s[1];
        dst[2] = s[2];
        dst[3] = s[3];
        dst += 4;
        s += 4;
    }
    return this;
}

// @ 0x0041d830
void TripleVector_004e19a0::Init()
{
    count = 0;
    b = buf;
    e = b;
    c = b + 0xc0;
}

// @ 0x0041d870
OwnPtrV1* OwnPtrV1::Reset()
{
    if (p) {
        IObject* o = p;
        p = 0;
        o->v1();
    }
    return this;
}

namespace Resource_s0040_4660 { class ThreadedObject_s0040_4660 { public: virtual ~ThreadedObject_s0040_4660(); virtual int AddRef(); virtual int Release(); }; }  // defined in SPBake/SPEditorBaker.cpp
// @ 0x0041d8b0
ThreadedRef* ThreadedRef::Assign(BlobShadowThreadedObject* n)
{
    if (n != p) {
        BlobShadowThreadedObject* old = p;
        if (n)
            _InterlockedIncrement(&n->rc);
        p = n;
        if (old)
            ((Resource_s0040_4660::ThreadedObject_s0040_4660*)old)->ThreadedObject_s0040_4660::Release();
    }
    { int pad[3]; }
    return this;
}

// @ 0x0041d900
cMeshRef* cMeshRef::Reset()
{
    if (p) {
        BlobShadowRefCounted* o = p;
        p = 0;
        o->Release();
    }
    { int pad[3]; }
    return this;
}

// @ 0x0041d940
JobRef* JobRef::Reset()
{
    if (p) {
        SP::cJob* o = p;
        p = 0;
        o->Release();
    }
    return this;
}

// @ 0x0041d980
RcHolderRef* RcHolderRef::Assign(RcHolder* n)
{
    if (n != p) {
        RcHolder* old = p;
        if (n) {
            BlobShadowRefCounted* next = &n->rc;
            uint32_t unused[3];   // dead locals of the original (frame size only)
            next->AddRef();
        }
        p = n;
        if (old)
            old->rc.Release();
    }
    
    return this;
}

// @ 0x0041d9f0
RcHolderRef* RcHolderRef::Reset()
{
    if (p) {
        RcHolder* o = p;
        p = 0;
        o->rc.Release();
    }
    { int pad[3]; }
    return this;
}

// @ 0x0041da30
OwnPtrV2* OwnPtrV2::Reset()
{
    if (p) {
        IObject* o = p;
        p = 0;
        o->v2();
    }
    return this;
}

// @ 0x0041da70
void FixedVec1536::Init()
{
    count = 0;
    b = buf;
    e = b;
    c = b + 0x600;
}

// @ 0x0041dab0
void FixedVec896::Init()
{
    count = 0;
    b = buf;
    e = b;
    c = b + 0x380;
}

// @ 0x0041daf0
extern "C" int __cdecl Unchecked_idl0(int a, int b, int c) throw(...)
{
    TransformVector3((rw::math::fpu::Vector3Template<float, 0>*)a, (rw::math::fpu::Vector3Template<float, 0> const*)b, (float const*)c);
    return a;
}

// @ 0x0041db10
rw::math::fpu::Vector3Value rw::math::fpu::operator-(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b)
{
    Vector3Value r(a.x - b.x, a.y - b.y, a.z - b.z);
    return r;
}

// @ 0x0041dba0
extern "C" Vec3_s00cb2770* ScaleInPlace(Vec3_s00cb2770* v, const float* s) throw(...)
{
    v->Set(v->x * *s, v->y * *s, v->z * *s);
    return v;
}

// @ 0x0041dc10
rw::math::fpu::Vector3Value rw::math::fpu::operator+(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b)
{
    Vector3Value r(a.x + b.x, a.y + b.y, a.z + b.z);
    return r;
}

// @ 0x0041dca0
Vec3_s00cb2770 operator*(const Vec3_s00cb2770& a, const float& s)
{
    Vec3_s00cb2770 r(a.x * s, a.y * s, a.z * s);
    return r;
}

// @ 0x0041dd30
__declspec(noinline) bool rw::math::fpu::operator!=(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b)
{
    return !(a.x == b.x && a.y == b.y && a.z == b.z);
}

// @ 0x0041dd90
extern "C" bool __cdecl NotEqual(const void* a, const void* b) throw(...)
{
    return !Matrix3Equal(a, b);
}

// Declarations the functions below use (from _at_00410000.cpp).
// ---- items of slice s0041efb0 end

// ---- items of slice s0041f940 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;



struct Vector3_s0041ddb0 {
    float x, y, z;
    Vector3_s0041ddb0() {}
    Vector3_s0041ddb0(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector3_s0041ddb0(const Vector3_s0041ddb0& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3_s0041ddb0& operator=(const Vector3_s0041ddb0& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

// @ 0x0041ddb0
Vector3_s0041ddb0* __cdecl Vector3_Add(Vector3_s0041ddb0* a, const Vector3_s0041ddb0* b)
{
    Vector3_s0041ddb0 t;
    t.x = a->x + b->x;
    t.y = a->y + b->y;
    t.z = a->z + b->z;
    *a = t;
    return a;
}

// @ 0x0041de20
void* __cdecl CopyRangeRet(void* dst, void* a, void* b)
{
    Matrix3Multiply((Matrix3 *)dst, (const Matrix3 *)a, (const Matrix3 *)b);
    return dst;
}

// @ 0x0041de40
Vector3_s0041ddb0* __cdecl Vector3_Scale(Vector3_s0041ddb0* out, const float* s, const Vector3_s0041ddb0* v)
{
    *out = Vector3_s0041ddb0(v->x * *s, v->y * *s, v->z * *s);
    return out;
}

// @ 0x0041ded0
extern "C" rw::math::fpu::Matrix33Template<float, 0>* __cdecl Matrix3_Transposed(rw::math::fpu::Matrix33Template<float, 0>* out, const Matrix3* src) throw(...)
{
    Matrix3 m;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
        {
            float* row;
            float t;
            t = src->m[j][i];
            row = m.m[i];
            row[j] = t;
        }
    { uint32_t unused[11]; }
    out->Assign((const rw::math::fpu::Matrix33Template<float, 0>&)m);
    return out;
}

// byte-exact form of 0x00537d90 (lifted from retail's machine code)
struct C_00434040_s00537d90 { int FUN_00434040(); };
#pragma pack(push, 1)
struct Fr0_00537d90 {
    int dead0[12];
    int v_l60[14];
};
#pragma pack(pop)

struct D_00537d90 { void FUN_00537d90(int a4, int a8, int a12); };
// @ 0x00537d90
void D_00537d90::FUN_00537d90(int a4, int a8, int a12)
{
    Fr0_00537d90 fb;
    *(cSPTransform*)((int)this + 12) = *(const cSPTransform*)((C_00434040_s00537d90*)(int)&fb.v_l60)->FUN_00434040();
    *(unsigned char*)((char*)(int)this + 68) = (unsigned char)0;
    return;
}

// @ 0x00537dc0 ??4cSPTransform@@QAEAAU0@ABU0@@Z
cSPTransform& cSPTransform::operator=(const cSPTransform& x)
{
    if (mFlags != x.mFlags
        || mTranslation != x.mTranslation
        || mScale != x.mScale
        || ((mFlags & 2) != 0 && NotEqual(&mRotation.xAxis.x, &x.mRotation.xAxis.x))) {
        ++mModificationCount;
        mFlags = x.mFlags;
        mTranslation = x.mTranslation;
        mScale = x.mScale;
        mRotation = x.mRotation;
    }
    return *this;
}

// @ 0x00537ea0
bool Host_00537ea0::IsUsable()
{
    return !mFlag44 || ((cPaintSystemBusyView*)GetMgrInline())->IsEffectRunning();
}

// byte-exact 0x00537f40: EA::Swarm::cTransform::PreTransformBy
struct V3_538 { float v[3]; };
struct M9_538 { float m[9]; };
V3_538* MulVecFloat(V3_538* out, const V3_538& a, const float& s);   // 0x0041dca0
V3_538* MulVecMat(V3_538* out, const V3_538& a, const M9_538& b);    // 0x0041daf0
M9_538* MulMat(M9_538* out, const M9_538& a, const M9_538& b);        // 0x0041de20

// @ 0x00537f40 ?PreTransformBy@cTransform@Swarm@EA@@QAEXABU123@@Z
void EA::Swarm::cTransform::PreTransformBy(const EA::Swarm::cTransform& x)
{
    struct PreTemps { M9_538 mm; V3_538 v2; V3_538 v; };
    PreTemps t;
    Vector3_Add((Vector3_s0041ddb0*)&mTranslation,
           (const Vector3_s0041ddb0*)MulVecMat(&t.v2, *MulVecFloat(&t.v, *(const V3_538*)&x.mTranslation, mScale),
                      *(const M9_538*)&mRotation));
    *(M9_538*)&mRotation = *MulMat(&t.mm, *(const M9_538*)&x.mRotation, *(const M9_538*)&mRotation);
    mScale = mScale * x.mScale;
    mFlags |= x.mFlags;
    mModificationCount++;
}

// byte-exact 0x00538000: lifted copy constructor
#pragma pack(push, 1)
struct Fr0_00538000 {
    int dead0[11];
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

struct D_00538000 { int FUN_00538000(int a4); };
// @ 0x00538000
int D_00538000::FUN_00538000(int a4)
{
    Fr0_00538000 fb;
    *(unsigned short*)(char*)(int)this = (unsigned short)(unsigned short)*(unsigned short*)(char*)a4;
    *(unsigned short*)((char*)(int)this + 2) = (unsigned short)(unsigned short)*(unsigned short*)((char*)a4 + 2);
    fb.v_l12 = a4 + 4;
    fb.v_l8 = (int)this + 4;
    *(float*)(char*)fb.v_l8 = *(float*)(char*)fb.v_l12;
    *(float*)((char*)fb.v_l8 + 4) = *(float*)((char*)fb.v_l12 + 4);
    *(float*)((char*)fb.v_l8 + 8) = *(float*)((char*)fb.v_l12 + 8);
    *(float*)((char*)(int)this + 16) = *(float*)((char*)a4 + 16);
    ((rw::math::fpu::Matrix33Template<float, 0>*)((int)this + 20))->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)(a4 + 20));
    return (int)this;
}
