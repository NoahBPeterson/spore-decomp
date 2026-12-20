// src/game/SPEngine/_at_006d0000.cpp -- migrated from slice(s) s006deee0, s006de020, s006dd250, s006dbed0, s006d8880, s006d35a0 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_006d0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "map_index.h"
#include "game/types.h"
#include "vertex_projection.h"
#include <xmmintrin.h>
#include <string.h>
#include <new>
#include "rw/graphics/VertexBuffer.h"
#include "SP/SPUILayoutHelpers.h"
struct P8;
struct V8 {  // defined in SPGonzago/InteractionAgent.cpp
    void Insert8(P8*, unsigned int, P8 const&);  // 0x00479830
};
namespace eastl { struct rbtree_node_base; }
struct DrawStats;
struct Rec16 {  // defined in SPEngine/_at_006c0000.cpp
    Rec16* CopyFrom(Rec16 const*);  // 0x006c2ad0
};
struct Rec24_s006c_4a70;
void QuickSort(Rec24_s006c_4a70*, Rec24_s006c_4a70*);  // 0x006c4c20
struct Model;
int FindMeshStreamIndex(Model const*, int, int, int, int);  // 0x0071e090
float* FUN_006c4200(float*, float*, float const*, float const*, float const*, int const*, int);  // 0x006c4200
struct Vertex3D;
Vertex3D* CopyVertex3D(Vertex3D*, Vertex3D*, Vertex3D*);  // 0x00720250
struct Elem16;
Elem16* CopyBackwardElem16(Elem16*, Elem16*, Elem16*);  // 0x006df340
void Obj15_20070(void*);  // 0x00720070

// ---- items of slice s006d35a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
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
// ---- items of slice s006d35a0 end

// ---- items of slice s006d8880 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl acos(double);
extern "C" double __cdecl sqrt(double);
struct VecElem
{
};
extern "C" void* __cdecl CopyRange_006c2b10(void* first, void* last, void* dst) throw(...);
void __cdecl FUN_0047d3f0(void* first, void* last, void* dst);
void __cdecl eastl_allocator_deallocate(void* p);
void* __cdecl eastl_allocator_allocate(uint32_t size, const char* tag, int a, int b,
                                       const char* file, int line);
struct HandleVec
{
    uint32_t mWords[5];
    void Insert(uint32_t position, uint32_t value);
};
// ---- items of slice s006d8880 end

// ---- items of slice s006dbed0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile* addend, long value);
extern "C" long __cdecl _InterlockedExchange(long volatile* target, long value);
extern "C" const uint32_t kElementMask[];   // 0x140a644
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange)
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void operator delete[](void* p);
struct IRefObject
{
    virtual void AddRef();     // slot 0
    virtual void Release();    // slot 1
};
struct Handle_s006d_bed0
{
    uint32_t    mCount;     // +0
    char*       mpData;     // +4
    uint16_t    mSize;      // +8
    uint16_t    mStride;    // +a
    IRefObject* mpOwner;    // +c

    Handle_s006d_bed0() : mCount(0), mpData(0), mSize(0), mStride(0), mpOwner(0) {}

    Handle_s006d_bed0(uint32_t count, char* pData, uint16_t size, uint16_t stride, IRefObject* pOwner)
        : mCount(count), mpData(pData), mSize(size), mStride(stride), mpOwner(pOwner)
    {
        if (mpOwner)
            mpOwner->AddRef();
    }

    Handle_s006d_bed0(const Handle_s006d_bed0& x);   // 0x006c2ad0

    ~Handle_s006d_bed0()
    {
        if (mpOwner)
            mpOwner->Release();
    }

    Handle_s006d_bed0& operator=(const Handle_s006d_bed0& x)
    {
        mCount  = x.mCount;
        mpData  = x.mpData;
        mSize   = x.mSize;
        mStride = x.mStride;
        if (mpOwner != x.mpOwner)
        {
            if (x.mpOwner)
                x.mpOwner->AddRef();
            IRefObject* const pOld = mpOwner;
            mpOwner = x.mpOwner;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }

    uint32_t Get(uint32_t i) const
    {
        return *(const uint32_t*)(mpData + mStride * i) & kElementMask[mSize];
    }
};
struct Element
{
    uint32_t mType;     // +0
    uint32_t mUsage;    // +4
    uint32_t mCount;    // +8
    uint32_t mIndex;    // +c
    Handle_s006d_bed0   mHandle;   // +10

    Element(uint32_t type, uint32_t usage, uint32_t count, uint32_t index)
        : mType(type), mUsage(usage), mCount(count), mIndex(index), mHandle() {}

    Element(uint32_t type, uint32_t usage, uint32_t count, uint32_t index, const Handle_s006d_bed0& h)
        : mType(type), mUsage(usage), mCount(count), mIndex(index),
          mHandle(h.mCount, h.mpData, h.mSize, h.mStride, h.mpOwner) {}
};
struct StreamRef
{
    int16_t mElement;
    int16_t mStream;
};
struct Vector2
{
    float x, y;

    Vector2() {}
    Vector2(float x_, float y_) : x(x_), y(y_) {}
};
struct BakeVertex
{
    int32_t  mPos;      // +0
    int32_t  mAttrA;    // +4
    int32_t  mAttrB;    // +8
    int32_t  mAttrC;    // +c
    uint16_t mVertex;   // +10
    uint16_t mPad;      // +12
    int32_t  mUnused;   // +14
};
struct PrefixAllocator
{
    void deallocate(void* p)
    {
        if (p && ((int*)p)[-1] != 0)
            operator delete[](p);
    }
};
template <typename T>
struct SimpleVector
{
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;

    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct StreamRefVector : SimpleVector<StreamRef>
{
    void DoInsertValue(StreamRef* position, const StreamRef& value);   // 0x00476fe0

    void push_back(const StreamRef& value)
    {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) StreamRef(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct HandleVector : SimpleVector<Handle_s006d_bed0>
{
    void push_back(const Handle_s006d_bed0& value);   // 0x006da2e0
};
struct ElementVector : SimpleVector<Element>
{
    uint32_t mAllocator[2];
    void push_back(const Element& value);  // 0x0041f7d0
};
struct Vector2Vector : SimpleVector<Vector2>
{
    void push_back(const Vector2& value);                                       // 0x00473f30
    void reserve(unsigned n);                                                   // 0x00473e40
    void DoInsertValue(Vector2* position, const Vector2& value);               // 0x00476000

    void PushBack(const Vector2& value)
    {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) Vector2(value);
        else
            DoInsertValue(mpEnd, value);
    }

    void erase(Vector2* first, Vector2* last)
    {
        Vector2* d = first;
        for (Vector2* s = last; s != mpEnd; ++s, ++d)
            *d = *s;
        mpEnd = mpEnd - (last - first);
    }

    void resize(unsigned n)
    {
        if (n > size())
            ((::V8*)this)->Insert8((P8*)(mpEnd), n - size(), (*(P8 const*)&(Vector2())));
        else
            erase(mpBegin + n, mpEnd);
    }
};
struct BakeVertexVector : SimpleVector<BakeVertex>
{
    PrefixAllocator mAllocator;

    BakeVertexVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~BakeVertexVector() { mAllocator.deallocate(mpBegin); }

    void DoInsertValue(BakeVertex* position, const BakeVertex& value);   // 0x007a44b0

    void push_back(const BakeVertex& value)
    {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) BakeVertex(value);
        else
            DoInsertValue(mpEnd, value);
    }

    void erase(BakeVertex* first, BakeVertex* last)
    {
        CopyVertex3D((Vertex3D*)last, (Vertex3D*)mpEnd, (Vertex3D*)first);
        mpEnd = mpEnd - (last - first);
    }

    void clear() { erase(mpBegin, mpEnd); }

    // erase(first, end()): the copy is a no-op
    void EraseToEnd(BakeVertex* first) { mpEnd = mpEnd - (mpEnd - first); }
};
struct PrimIndexVector : SimpleVector<int>
{
    uint32_t        mPoolInfo[2];
    int             mBufferHeader;  // count word (0) in front of the buffer
    int             mBuffer[24];
    PrefixAllocator mAllocator;

    PrimIndexVector()
    {
        mBufferHeader = 0;
        mpBegin    = mBuffer;
        mpEnd      = mBuffer;
        mpCapacity = mBuffer + 24;
    }
    ~PrimIndexVector() { mAllocator.deallocate(mpBegin); }

    void erase(int* first, int* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd = mpEnd - (last - first);
    }

    void clear() { erase(mpBegin, mpEnd); }
};
struct IntMapNode
{
    IntMapNode* mpNodeRight;    // +0
    IntMapNode* mpNodeLeft;     // +4
    IntMapNode* mpNodeParent;   // +8
    char        mColor;         // +c
    int         mKey;           // +10
    int         mValue;         // +14
};
struct IntMapAnchor
{
    IntMapNode* mpNodeRight;
    IntMapNode* mpNodeLeft;
    IntMapNode* mpNodeParent;
    char        mColor;
};
struct IntMap
{
    uint32_t     mCompare;
    IntMapAnchor mAnchor;   // +4
    unsigned     mnSize;    // +14

    IntMap()
    {
        mAnchor.mpNodeRight  = 0;
        mAnchor.mpNodeLeft   = 0;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor       = 0;
        mAnchor.mpNodeRight  = (IntMapNode*)&mAnchor;
        mAnchor.mpNodeLeft   = (IntMapNode*)&mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor       = 0;
        mnSize = 0;
    }

    ~IntMap()
    {
        IntMapNode* pNode = mAnchor.mpNodeParent;
        while (pNode)
        {
            ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)pNode->mpNodeRight);
            IntMapNode* const pNodeLeft = pNode->mpNodeLeft;
            operator delete[](pNode);
            pNode = pNodeLeft;
        }
    }

    int& operator[](const int& key);         // 0x006d95e0

    bool contains(int key) const
    {
        const IntMapNode* pRangeEnd = (const IntMapNode*)&mAnchor;
        const IntMapNode* pCurrent  = mAnchor.mpNodeParent;
        while (pCurrent)
        {
            if (pCurrent->mKey < key)
                pCurrent = pCurrent->mpNodeRight;
            else
            {
                pRangeEnd = pCurrent;
                pCurrent  = pCurrent->mpNodeLeft;
            }
        }
        return (pRangeEnd != (const IntMapNode*)&mAnchor) && !(key < pRangeEnd->mKey);
    }
};
struct Geometry
{
    Handle_s006d_bed0          mIndices;   // +00 (index remap stream)
    uint32_t        mField10;   // +10
    StreamRefVector mStreamRefs;// +14
    uint32_t        mPad20[9];  // +20
    HandleVector    mStreams;   // +44
    uint32_t        mPad50[15]; // +50
};
struct Primitive
{
    int mType;      // +0
    int mGeometry;  // +4
    int mStart;     // +8
    int mEnd;       // +c
    int mMaterial;  // +10
};
struct Mesh_s006d_bed0
{
    virtual void DeleteThis(int flags);   // slot 0

    long                   mRefCount;   // +04
    ElementVector          mElements;   // +08
    SimpleVector<Geometry> mGeometries; // +1c
    uint32_t               mPad28[2];   // +28
    Primitive*             mpPrimBegin; // +30
    Primitive*             mpPrimEnd;   // +34

    void AddRef() { _InterlockedExchangeAdd(&mRefCount, 1); }

    void Release()
    {
        if (_InterlockedExchangeAdd(&mRefCount, -1) - 1 == 0)
        {
            _InterlockedExchange(&mRefCount, 1);
            DeleteThis(1);
        }
    }
};
template <typename T>
struct AutoRefCount
{
    T* mpObject;

    AutoRefCount(T* p) : mpObject(p)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~AutoRefCount()
    {
        if (mpObject)
            mpObject->Release();
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
struct UVBuffer : public IRefObject
{
    void*         mpSecondVtbl; // +04
    long          mRefCount;    // +08
    Vector2Vector mVertices;    // +0c
    uint32_t      mAllocator;   // +18
    uint32_t      mField1C;     // +1c
    uint32_t      mField20;     // +20

    UVBuffer();                 // 0x006c3510
    Handle_s006d_bed0 GetHandle();         // 0x006c32f0
};
namespace rw {
namespace graphics {
    class EmbeddedState_s006d_bed0
    { public:
        uint32_t mPad[2];
        uint8_t  m_softStateDirty;   // +8
        const char* D3D9GetShaderData(uint32_t id);   // 0x011edcf0
    };
}
}
struct Material
{
    uint32_t                        mPad0;
    rw::graphics::EmbeddedState_s006d_bed0*    mpState;   // +4
};
struct IMaterialManager
{
virtual void f00();
virtual void f04();
virtual void f08();
virtual void f0c();
virtual void f10();
virtual void f14();
virtual void f18();
virtual void f1c();
virtual void f20();
virtual void f24();
    virtual Material* GetMaterial(uint32_t id);   // +0x28
};
namespace SP
{
    IMaterialManager* MaterialManager();                                             // 0x0067dd70
    void FindPrimitives(Mesh_s006d_bed0* mesh, PrimIndexVector* out, int geometry, int type, int material); // 0x0071ee10
}
int  FindElement(Mesh_s006d_bed0* mesh, int usage, int index, int type, int count);            // 0x0071ddc0
void PrepareGeometry(Geometry* geometry);                                           // 0x007368a0
void FinishMesh(Mesh_s006d_bed0* mesh);                                                        // 0x00735a90
bool BakeType0(Vector2*, int, Mesh_s006d_bed0*, BakeVertex*, Handle_s006d_bed0*, const char*, int);   // 0x006dacf0
bool BakeType1(Vector2*, int, Mesh_s006d_bed0*, BakeVertex*, Handle_s006d_bed0*, const char*, int);   // 0x006db1d0
bool BakeType2(Vector2*, int, Mesh_s006d_bed0*, BakeVertex*, Handle_s006d_bed0*, const char*, int);   // 0x006db6b0
extern "C" bool FUN_006c3080(Vector2*, int, Mesh_s006d_bed0*, BakeVertex*, Handle_s006d_bed0*, const char*, int) throw(...);   // 0x006c3080
bool BakeType4(Vector2*, int, Mesh_s006d_bed0*, BakeVertex*, Handle_s006d_bed0*, const char*, int);   // 0x006da9c0
bool BakeType5(Vector2*, int, Mesh_s006d_bed0*, BakeVertex*, Handle_s006d_bed0*, const char*, int);   // 0x006dbba0
bool BakeType6(Vector2*, int, Mesh_s006d_bed0*, BakeVertex*, Handle_s006d_bed0*, const char*, int);   // 0x006da360
bool BakeType7(Vector2*, int, Mesh_s006d_bed0*, BakeVertex*, Handle_s006d_bed0*, const char*, int);   // 0x006da690
static void StoreIndex(const Handle_s006d_bed0& h, uint32_t row, uint32_t value)
{
    switch (h.mSize)
    {
        case 1: *(uint8_t*)(h.mpData + h.mStride * row)  = (uint8_t)value;  break;
        case 2: *(uint16_t*)(h.mpData + h.mStride * row) = (uint16_t)value; break;
        case 4: *(uint32_t*)(h.mpData + h.mStride * row) = value;           break;
    }
}
// ---- items of slice s006dbed0 end

// ---- items of slice s006dd250 begin (TODO(rewrite): local stubs, replace by canonical classes)
int* gBufferDrawImpl = 0;           // cBufferDrawImpl singleton
void __fastcall CompiledState_Dispatch(void* cs);
void __cdecl GlobalState_D3D9Sync();
struct CBufferDraw { void Unlock(); void IssueDraw(int param_2); int Lock(int, void**, unsigned int*, DrawStats*); bool FUN_006ddb40(int param_2, void* param_3, uint32_t* param_4, int param_5, int* param_6, int param_7); };
// ---- items of slice s006dd250 end

// ---- items of slice s006de020 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __cdecl DestroyIndexBufferEntry(void* p) throw(...);  // 0x00762a30
void* DAT_016079a0 = 0;
void* DAT_016079a4 = 0;
int gSharedBufferRefCount = 0;
struct Rec13
{
    int a, b;               // +0, +4
    float c;                // +8
    int d;                  // +c
    float e, f, g, h, i, j, k;   // +10..+28
    int l;                  // +2c
    float m;                // +30
    Rec13& operator=(const Rec13& src);   // 0x006de7f0
};
Rec13& Rec13::operator=(const Rec13& src)   // @ 0x006de7f0
{
    a = src.a;
    b = src.b;
    c = src.c;
    d = src.d;
    e = src.e;
    f = src.f;
    g = src.g;
    h = src.h;
    i = src.i;
    j = src.j;
    k = src.k;
    l = src.l;
    m = src.m;
    return *this;
}
// ---- items of slice s006de020 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
extern "C" void AdjustHeapCR_Body(int param_1, int param_2, int param_3, int param_4, Rec13 record) throw(...);  // 0x006dea60 (stays in the slice: not this object's)

// ---- items of slice s006deee0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long _InterlockedIncrement(volatile long*);
extern "C" long _InterlockedDecrement(volatile long*);
struct IRefObj {                        // vtable[0]=AddRef, vtable[1]=Release
    virtual void AddRef();
    virtual void Release();
};
struct IntrusiveRef {
    IRefObj* mpObject;                  // +0x0
    IntrusiveRef& operator=(const IntrusiveRef& x) {
        IRefObj* src = x.mpObject;
        IRefObj* old = mpObject;
        if (src != old) {
            if (src)
                src->AddRef();
            mpObject = src;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct Elem16 {
    uint32_t f0;      // +0x0
    uint32_t f4;      // +0x4
    uint16_t f8;      // +0x8
    uint16_t fa;      // +0xa
    IntrusiveRef ref; // +0xc
};
struct RefCountObj {
    virtual void Delete(int flags);
    int mnRefCount;                     // +0x4
};
struct RefPtr {
    RefCountObj* mpObject;              // +0x0
    RefPtr& AssignRefPtr(const RefPtr* x);
    __forceinline RefPtr& operator=(const RefPtr& x) {
        RefCountObj* src = x.mpObject;
        RefCountObj* old = mpObject;
        if (src != old) {
            if (src)
                _InterlockedIncrement((volatile long*)&src->mnRefCount);
            mpObject = src;
            if (old) {
                volatile long* p = (volatile long*)&old->mnRefCount;
                long n = _InterlockedDecrement(p);
                if (n != 0)
                    return *this;
                _InterlockedExchange(p, 1);
                old->Delete(1);
            }
        }
        return *this;
    }
};
// ---- items of slice s006deee0 end

// ---- texture-coordinate projections of skinned vertices (from vertex_projection.h) ----
namespace VertexProjection {

// @ 0x006d0020 ??$Project@U?$Planar@UPlaneXY@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@UByteWeights4@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXY@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXY>, ShortBones4, ByteWeights4>(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d0350 ??$Project@U?$Planar@UPlaneXY@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXY@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXY>, ByteBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d0660 ??$Project@U?$Planar@UPlaneXY@VertexProjection@@@VertexProjection@@UShortBones2@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXY@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXY>, ShortBones2, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d0940 ??$Project@U?$Planar@UPlaneXY@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXY@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXY>, ShortBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXY>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d0c50 ??$Project@U?$Planar@UPlaneXZ@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXZ>, ByteBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d0f40 ??$Project@U?$Planar@UPlaneXZ@VertexProjection@@@VertexProjection@@UShortBones2@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXZ>, ShortBones2, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d11e0 ??$Project@U?$Planar@UPlaneXZ@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXZ>, ShortBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d14c0 ??$Project@U?$Planar@UPlaneXZ@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@U?$FloatWeights@$01@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXZ>, ByteBones4, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d17c0 ??$Project@U?$Planar@UPlaneXZ@VertexProjection@@@VertexProjection@@UShortBones2@2@U?$FloatWeights@$01@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXZ>, ShortBones2, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d1a80 ??$Project@U?$Planar@UPlaneXZ@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@U?$FloatWeights@$01@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXZ>, ShortBones4, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d1d80 ??$Project@U?$Planar@UPlaneXZ@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@U?$FloatWeights@$02@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXZ>, ByteBones4, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d2080 ??$Project@U?$Planar@UPlaneXZ@VertexProjection@@@VertexProjection@@UShortBones2@2@U?$FloatWeights@$02@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXZ>, ShortBones2, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d2350 ??$Project@U?$Planar@UPlaneXZ@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@U?$FloatWeights@$02@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXZ>, ShortBones4, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d2650 ??$Project@U?$Planar@UPlaneXZ@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@UByteWeights4@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXZ>, ByteBones4, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d2980 ??$Project@U?$Planar@UPlaneXZ@VertexProjection@@@VertexProjection@@UShortBones2@2@UByteWeights4@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXZ>, ShortBones2, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d2c80 ??$Project@U?$Planar@UPlaneXZ@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@UByteWeights4@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXZ>, ShortBones4, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d2fb0 ??$Project@U?$Planar@UPlaneXZ@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXZ>, ByteBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d32c0 ??$Project@U?$Planar@UPlaneXZ@VertexProjection@@@VertexProjection@@UShortBones2@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXZ>, ShortBones2, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXZ>*, const TextureInfo*, int, int,
    const Stream*);

}  // namespace VertexProjection

// @ 0x006d35a0
bool Bake_6d35a0(float* out, int count, ElemTable* table, BakeEntry* entries, StreamDesc* pos, float* axis, ScaleInfo* scaleInfo, int index, int handleIndex, int param10)
{
    Elem32* base = table->mBegin;
    Handle hA = base[index].handle;
    Handle hB;
    if (handleIndex >= 0)
        hB.Assign(&base[handleIndex].handle);
    if (count != 0)
    {
        float axisDir[3] = { 1.0f, 0.0f, 0.0f };
        float white[4] = { 1.0f, 0.0f, 0.0f, 0.0f };
        float* o = out;
        BakeEntry* e = entries;        int n = count;
        do
        {
            uint32_t u[4];
            uint16_t* s = (uint16_t*)(hA.b + hA.d * e->fc);
            u[0] = s[0] / 3; u[1] = s[1] / 3; u[2] = s[2] / 3; u[3] = s[3] / 3;
            float color[4];
            float* c = (float*)(hB.b + hB.d * e->f8);
            color[0] = c[0]; color[1] = c[1]; color[2] = c[2]; color[3] = c[3];
            float* ps = (float*)(pos->base + pos->stride * e->f0);
            float p3[3];
            p3[0] = ps[0]; p3[1] = ps[1]; p3[2] = ps[2];
            float res[3];
            float scratch[3];
            FUN_006c4200((float*)res, (float*)scratch, (float const*)p3, (float const*)axisDir, (float const*)color, (int const*)u, param10);
            float scale = scaleInfo->scale;
            o[0] = (res[0] * axis[0] + axis[2]) * scale;
            o[1] = (1.0f - (res[1] * axis[1] + axis[3])) * scale;
            o += 2;
            e += 1;
        } while (--n);
    }
    return true;
}

// ---- texture-coordinate projections of skinned vertices (cont.) ----
namespace VertexProjection {

// @ 0x006d38b0 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ByteBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d3b90 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@UShortBones2@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ShortBones2, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d3e30 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ShortBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d4110 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@U?$FloatWeights@$01@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ByteBones4, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d4410 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@UShortBones2@2@U?$FloatWeights@$01@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ShortBones2, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d46d0 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@U?$FloatWeights@$01@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ShortBones4, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d49d0 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@U?$FloatWeights@$02@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ByteBones4, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d4cd0 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@UShortBones2@2@U?$FloatWeights@$02@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ShortBones2, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d4fa0 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@U?$FloatWeights@$02@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ShortBones4, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d52a0 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@UByteWeights4@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ByteBones4, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d55d0 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@UShortBones2@2@UByteWeights4@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ShortBones2, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d58d0 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@UByteWeights4@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ShortBones4, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d5c00 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@U?$Bones4@E@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ByteBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d5f10 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@UShortBones2@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ShortBones2, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d61e0 ??$Project@U?$Planar@UPlaneYZ@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneYZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneYZ>, ShortBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneYZ>*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d64f0 ??$Project@UDisc@VertexProjection@@U?$Bones4@E@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ByteBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d6820 ??$Project@UDisc@VertexProjection@@UShortBones2@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ShortBones2, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d6b10 ??$Project@UDisc@VertexProjection@@U?$Bones4@G@2@UNoWeights@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ShortBones4, NoWeights >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d6e40 ??$Project@UDisc@VertexProjection@@U?$Bones4@E@2@U?$FloatWeights@$01@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ByteBones4, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d7190 ??$Project@UDisc@VertexProjection@@UShortBones2@2@U?$FloatWeights@$01@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ShortBones2, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d74b0 ??$Project@UDisc@VertexProjection@@U?$Bones4@G@2@U?$FloatWeights@$01@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ShortBones4, FloatWeights<2> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d7800 ??$Project@UDisc@VertexProjection@@U?$Bones4@E@2@U?$FloatWeights@$02@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ByteBones4, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d7b50 ??$Project@UDisc@VertexProjection@@UShortBones2@2@U?$FloatWeights@$02@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ShortBones2, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d7e70 ??$Project@UDisc@VertexProjection@@U?$Bones4@G@2@U?$FloatWeights@$02@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ShortBones4, FloatWeights<3> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d81c0 ??$Project@UDisc@VertexProjection@@U?$Bones4@E@2@UByteWeights4@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ByteBones4, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d8540 ??$Project@UDisc@VertexProjection@@UShortBones2@2@UByteWeights4@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ShortBones2, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d8880 ??$Project@UDisc@VertexProjection@@U?$Bones4@G@2@UByteWeights4@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ShortBones4, ByteWeights4 >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d8c00 ??$Project@UDisc@VertexProjection@@U?$Bones4@E@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ByteBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d8f60 ??$Project@UDisc@VertexProjection@@UShortBones2@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ShortBones2, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

// @ 0x006d9280 ??$Project@UDisc@VertexProjection@@U?$Bones4@G@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBUDisc@0@PBUTextureInfo@0@HH3@Z
template bool Project<Disc, ShortBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Disc*, const TextureInfo*, int, int,
    const Stream*);

}  // namespace VertexProjection

// @ 0x006d95e0 ??A?$Map@HH@MapIndex@@QAEAAHABH@Z
template int& MapIndex::Map<int, int>::operator[](const int&);

// @ 0x006d9660
void HandleVec::Insert(uint32_t position, uint32_t value)
{
    uint32_t* self = mWords;
    uint32_t end = self[1];
    if (end != self[2])
    {
        if (position <= value && value < end)
            value += 0x10;
        if (end != 0)
            ((Rec16*)(uint32_t)end)->CopyFrom((Rec16 const*)((end - 0x10)));
        CopyBackwardElem16((Elem16*)position, (Elem16*)((self[1] - 0x10)), (Elem16*)self[1]);
        ((Handle*)(uint32_t)position)->Assign((Handle const*)value);
        self[1] = self[1] + 0x10;
        return;
    }

    int count = (int)(end - self[0]) >> 4;
    void* newBlock;
    if (count == 0)
    {
        count = 1;
    }
    else
    {
        count *= 2;
    }
    if (count == 0)
        newBlock = 0;
    else
        newBlock = eastl_allocator_allocate(count << 4, "Graphics", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);

    uint32_t begin = self[0];
    void* mid = CopyRange_006c2b10((void*)begin, (void*)position, newBlock);
    FUN_0047d3f0((void*)begin, (void*)position, newBlock);
    if (mid != 0)
        ((Rec16*)mid)->CopyFrom((Rec16 const*)value);

    uint32_t oldEnd = self[1];
    void* newEnd = CopyRange_006c2b10((void*)position, (void*)oldEnd, (char*)mid + 0x10);
    FUN_0047d3f0((void*)position, (void*)oldEnd, (char*)mid + 0x10);

    uint32_t begin2 = self[0];
    if (begin2 != 0 && begin2 != self[4])
        eastl_allocator_deallocate((void*)begin2);
    self[0] = (uint32_t)newBlock;
    self[1] = (uint32_t)newEnd;
    self[2] = (uint32_t)newBlock + (count << 4);
}

// ---- moved from slices s006da360 and s006db1d0 (per-attribute bake dispatch) ----
// The tails keep each step in single precision, exactly as the retail scalar SSE code does.
static inline float BakeMulSS_s006da(float a, float b)
{
    return _mm_cvtss_f32(_mm_mul_ss(_mm_set_ss(a), _mm_set_ss(b)));
}
static inline float BakeAddSS_s006da(float a, float b)
{
    return _mm_cvtss_f32(_mm_add_ss(_mm_set_ss(a), _mm_set_ss(b)));
}
static inline float BakeSubSS_s006da(float a, float b)
{
    return _mm_cvtss_f32(_mm_sub_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

// Bake cores selected by the element's type word.
extern "C" unsigned char __cdecl FUN_006d97f0(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d97f0
extern "C" unsigned char __cdecl FUN_006d9840(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9840
extern "C" unsigned char __cdecl FUN_006d9890(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9890
extern "C" unsigned char __cdecl FUN_006d98e0(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d98e0
extern "C" unsigned char __cdecl FUN_006d9930(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9930
extern "C" unsigned char __cdecl FUN_006d9980(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9980
extern "C" unsigned char __cdecl FUN_006d99d0(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d99d0
extern "C" unsigned char __cdecl FUN_006d9a20(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9a20
extern "C" unsigned char __cdecl FUN_006d9a70(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9a70
extern "C" unsigned char __cdecl FUN_006d9ac0(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9ac0
extern "C" unsigned char __cdecl FUN_006d9b10(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9b10
extern "C" unsigned char __cdecl FUN_006d9b60(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9b60
extern "C" unsigned char __cdecl FUN_006d9bb0(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9bb0
extern "C" unsigned char __cdecl FUN_006d9c00(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9c00
extern "C" unsigned char __cdecl FUN_006d9c50(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9c50
extern "C" unsigned char __cdecl FUN_006d9ca0(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9ca0
extern "C" unsigned char __cdecl FUN_006d9cf0(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9cf0
extern "C" unsigned char __cdecl FUN_006d9d40(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9d40
extern "C" unsigned char __cdecl FUN_006d9d90(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9d90
extern "C" unsigned char __cdecl FUN_006d9de0(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9de0
extern "C" unsigned char __cdecl FUN_006d9e30(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9e30
extern "C" unsigned char __cdecl FUN_006d9e80(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9e80
extern "C" unsigned char __cdecl FUN_006d9ed0(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9ed0
extern "C" unsigned char __cdecl FUN_006d9f20(void);                                                                                    // 0x006d9f20
extern "C" unsigned char __cdecl FUN_006d9f70(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9f70
extern "C" unsigned char __cdecl FUN_006d9fc0(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006d9fc0
extern "C" unsigned char __cdecl FUN_006da010(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006da010
extern "C" unsigned char __cdecl FUN_006da060(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006da060
extern "C" unsigned char __cdecl FUN_006da0b0(void);                                                                                    // 0x006da0b0
extern "C" unsigned char __cdecl FUN_006da100(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006da100
extern "C" unsigned char __cdecl FUN_006da150(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006da150
extern "C" unsigned char __cdecl FUN_006da1a0(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006da1a0
extern "C" unsigned char __cdecl FUN_006da1f0(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006da1f0
extern "C" unsigned char __cdecl FUN_006da240(void);                                                                                    // 0x006da240
extern "C" unsigned char __cdecl FUN_006da290(void*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);  // 0x006da290

// @ 0x006da360
bool BakeType6(Vector2* outArg, int count, Mesh_s006d_bed0* tableArg, BakeVertex* entriesArg,
               Handle_s006d_bed0* posArg, const char* axisArg, int scaleArg)
{
    float* out = (float*)outArg;
    ElemTable* table = (ElemTable*)tableArg;
    BakeEntry* entries = (BakeEntry*)entriesArg;
    StreamDesc* pos = (StreamDesc*)posArg;
    float* axis = (float*)axisArg;
    ScaleInfo* scaleInfo = (ScaleInfo*)(size_t)scaleArg;

    const int idxPos = FindElement(tableArg, 9, 0, 0, 0xe);
    const int idxCol = FindElement(tableArg, 0x13, 0, 0xe, 5);
    if (idxPos < 0 || idxCol < 0)
    {
        if (count != 0)
        {
            BakeEntry* e = entries;
            float* o = out;
            int n = count;
            do
            {
                float* p = (float*)(pos->base + pos->stride * e->f0);
                float dOther = p[2] - axis[3];
                float dNum = p[1] - axis[2];
                float x = p[0];
                float scale = scaleInfo->scale;
                double a = acos((double)dNum / sqrt((double)dOther * dOther + (double)dNum * dNum));
                float ang = (float)(a * axis[0] * 1.2732406f);
                float w = BakeSubSS_s006da(1.0f, BakeMulSS_s006da(axis[1], x));
                o[0] = BakeMulSS_s006da(ang, scale);
                o[1] = BakeMulSS_s006da(w, scale);
                e += 1;
                o += 2;
            } while (--n);
        }
        return true;
    }

    Handle hA = table->mBegin[idxCol].handle;
    const int idxType = FindElement(tableArg, 10, 0, 0, 0xe);
    int w2 = 0;
    int type = 0;
    if (idxType < 0)
        type = 1;
    else
    {
        w2 = (int)table->mBegin[idxType].w2;
        type = w2;
        if (!(w2 >= 1 && w2 <= 4))
            type = (w2 == 10) ? 4 : 1;
    }
    switch (type)
    {
        case 1: return FUN_006d97f0(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 2: return FUN_006d9840(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 3: return FUN_006d9890(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 4:
            if (w2 == 10)
                return FUN_006d98e0(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
            return FUN_006d9930(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        default: return false;
    }
}

// @ 0x006da690
bool BakeType7(Vector2* outArg, int count, Mesh_s006d_bed0* tableArg, BakeVertex* entriesArg,
               Handle_s006d_bed0* posArg, const char* axisArg, int scaleArg)
{
    float* out = (float*)outArg;
    ElemTable* table = (ElemTable*)tableArg;
    BakeEntry* entries = (BakeEntry*)entriesArg;
    StreamDesc* pos = (StreamDesc*)posArg;
    float* axis = (float*)axisArg;
    ScaleInfo* scaleInfo = (ScaleInfo*)(size_t)scaleArg;

    const int idxPos = FindElement(tableArg, 9, 0, 0, 0xe);
    const int idxCol = FindElement(tableArg, 0x13, 0, 0xe, 5);
    if (idxPos < 0 || idxCol < 0)
    {
        if (count != 0)
        {
            BakeEntry* e = entries;
            float* o = out;
            int n = count;
            do
            {
                float* p = (float*)(pos->base + pos->stride * e->f0);
                float dOther = p[0] - axis[3];
                float dNum = p[2] - axis[2];
                float x = p[1];
                float scale = scaleInfo->scale;
                double a = acos((double)dNum / sqrt((double)dOther * dOther + (double)dNum * dNum));
                float ang = (float)(a * axis[0] * 1.2732406f);
                float w = BakeSubSS_s006da(1.0f, BakeMulSS_s006da(axis[1], x));
                o[0] = BakeMulSS_s006da(ang, scale);
                o[1] = BakeMulSS_s006da(w, scale);
                e += 1;
                o += 2;
            } while (--n);
        }
        return true;
    }

    Handle hA = table->mBegin[idxCol].handle;
    const int idxType = FindElement(tableArg, 10, 0, 0, 0xe);
    int w2 = 0;
    int type = 0;
    if (idxType < 0)
        type = 1;
    else
    {
        w2 = (int)table->mBegin[idxType].w2;
        type = w2;
        if (!(w2 >= 1 && w2 <= 4))
            type = (w2 == 10) ? 4 : 1;
    }
    switch (type)
    {
        case 1: return FUN_006d9980(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 2: return FUN_006d99d0(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 3: return FUN_006d9a20(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 4:
            if (w2 == 10)
                return FUN_006d9a70(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
            return FUN_006d9ac0(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        default: return false;
    }
}

// @ 0x006da9c0
bool BakeType4(Vector2* outArg, int count, Mesh_s006d_bed0* tableArg, BakeVertex* entriesArg,
               Handle_s006d_bed0* posArg, const char* axisArg, int scaleArg)
{
    float* out = (float*)outArg;
    ElemTable* table = (ElemTable*)tableArg;
    BakeEntry* entries = (BakeEntry*)entriesArg;
    StreamDesc* pos = (StreamDesc*)posArg;
    float* axis = (float*)axisArg;
    ScaleInfo* scaleInfo = (ScaleInfo*)(size_t)scaleArg;

    const int idxPos = FindElement(tableArg, 9, 0, 0, 0xe);
    const int idxCol = FindElement(tableArg, 0x13, 0, 0xe, 5);
    if (idxPos < 0 || idxCol < 0)
    {
        if (count != 0)
        {
            BakeEntry* e = entries;
            float* o = out;
            int n = count;
            do
            {
                float* p = (float*)(pos->base + pos->stride * e->f0);
                float dOther = p[1] - axis[3];
                float dNum = p[0] - axis[2];
                float x = p[2];
                float scale = scaleInfo->scale;
                double a = acos((double)dNum / sqrt((double)dOther * dOther + (double)dNum * dNum));
                float ang = (float)(a * axis[0] * 1.2732406f);
                float w = BakeSubSS_s006da(1.0f, BakeMulSS_s006da(axis[1], x));
                o[0] = BakeMulSS_s006da(ang, scale);
                o[1] = BakeMulSS_s006da(w, scale);
                e += 1;
                o += 2;
            } while (--n);
        }
        return true;
    }

    Handle hA = table->mBegin[idxCol].handle;
    const int idxType = FindElement(tableArg, 10, 0, 0, 0xe);
    int w2 = 0;
    int type = 0;
    if (idxType < 0)
        type = 1;
    else
    {
        w2 = (int)table->mBegin[idxType].w2;
        type = w2;
        if (!(w2 >= 1 && w2 <= 4))
            type = (w2 == 10) ? 4 : 1;
    }
    switch (type)
    {
        case 1: return FUN_006d9b10(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 2: return FUN_006d9b60(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 3: return FUN_006d9bb0(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 4:
            if (w2 == 10)
                return FUN_006d9c00(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
            return FUN_006d9c50(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        default: return false;
    }
}

// @ 0x006dacf0
bool BakeType0(Vector2* outArg, int count, Mesh_s006d_bed0* tableArg, BakeVertex* entriesArg,
               Handle_s006d_bed0* posArg, const char* axisArg, int scaleArg)
{
    float* out = (float*)outArg;
    ElemTable* table = (ElemTable*)tableArg;
    BakeEntry* entries = (BakeEntry*)entriesArg;
    StreamDesc* pos = (StreamDesc*)posArg;
    float* axis = (float*)axisArg;
    ScaleInfo* scaleInfo = (ScaleInfo*)(size_t)scaleArg;

    const int idxPos = FindElement(tableArg, 9, 0, 0, 0xe);
    const int idxCol = FindElement(tableArg, 0x13, 0, 0xe, 5);
    if (idxPos < 0 || idxCol < 0)
    {
        if (count != 0)
        {
            BakeEntry* e = entries;
            float* o = out;
            int n = count;
            do
            {
                float* p = (float*)(pos->base + pos->stride * e->f0);
                float scale = scaleInfo->scale;
                float v0 = BakeAddSS_s006da(BakeMulSS_s006da(axis[0], p[0]), axis[2]);
                float v1 = BakeSubSS_s006da(1.0f, BakeAddSS_s006da(axis[3], BakeMulSS_s006da(axis[1], p[1])));
                o[0] = BakeMulSS_s006da(v0, scale);
                o[1] = BakeMulSS_s006da(v1, scale);
                e += 1;
                o += 2;
            } while (--n);
        }
        return true;
    }

    Handle hA = table->mBegin[idxCol].handle;
    const int idxType = FindElement(tableArg, 10, 0, 0, 0xe);
    int w2 = 0;
    int type = 0;
    if (idxType < 0)
        type = 1;
    else
    {
        w2 = (int)table->mBegin[idxType].w2;
        type = w2;
        if (!(w2 >= 1 && w2 <= 4))
            type = (w2 == 10) ? 4 : 1;
    }
    switch (type)
    {
        case 1: return FUN_006d9ca0(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 2: return FUN_006d9cf0(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 3: return FUN_006d9d40(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 4:
            if (w2 == 10)
                return FUN_006d9d90(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
            return FUN_006d9de0(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        default: return false;
    }
}

// @ 0x006db1d0
bool BakeType1(Vector2* outArg, int count, Mesh_s006d_bed0* tableArg, BakeVertex* entriesArg,
               Handle_s006d_bed0* posArg, const char* axisArg, int scaleArg)
{
    float* out = (float*)outArg;
    ElemTable* table = (ElemTable*)tableArg;
    BakeEntry* entries = (BakeEntry*)entriesArg;
    StreamDesc* pos = (StreamDesc*)posArg;
    float* axis = (float*)axisArg;
    ScaleInfo* scaleInfo = (ScaleInfo*)(size_t)scaleArg;

    const int idxPos = FindElement(tableArg, 9, 0, 0, 0xe);
    const int idxCol = FindElement(tableArg, 0x13, 0, 0xe, 5);
    if (idxPos < 0 || idxCol < 0)
    {
        if (count != 0)
        {
            BakeEntry* e = entries;
            float* o = out;
            int n = count;
            do
            {
                float* p = (float*)(pos->base + pos->stride * e->f0);
                float scale = scaleInfo->scale;
                float v0 = BakeAddSS_s006da(BakeMulSS_s006da(axis[0], p[0]), axis[2]);
                float v1 = BakeSubSS_s006da(1.0f, BakeAddSS_s006da(axis[3], BakeMulSS_s006da(axis[1], p[2])));
                o[0] = BakeMulSS_s006da(v0, scale);
                o[1] = BakeMulSS_s006da(v1, scale);
                e += 1;
                o += 2;
            } while (--n);
        }
        return true;
    }

    Handle hA = table->mBegin[idxCol].handle;
    const int idxType = FindElement(tableArg, 10, 0, 0, 0xe);
    int type = 0;
    if (idxType < 0)
        type = 1;
    else
    {
        int w2 = (int)table->mBegin[idxType].w2;
        type = w2;
        if (!(w2 >= 1 && w2 <= 4))
            type = (w2 == 10) ? 4 : 1;
    }
    switch (type)
    {
        case 1: return FUN_006d9e30(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 2: return FUN_006d9e80(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 3: return FUN_006d9ed0(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 4:
            if (type == 10)
                return FUN_006d9f20();
            return FUN_006d9f70(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        default: return false;
    }
}

// @ 0x006db6b0
bool BakeType2(Vector2* outArg, int count, Mesh_s006d_bed0* tableArg, BakeVertex* entriesArg,
               Handle_s006d_bed0* posArg, const char* axisArg, int scaleArg)
{
    float* out = (float*)outArg;
    ElemTable* table = (ElemTable*)tableArg;
    BakeEntry* entries = (BakeEntry*)entriesArg;
    StreamDesc* pos = (StreamDesc*)posArg;
    float* axis = (float*)axisArg;
    ScaleInfo* scaleInfo = (ScaleInfo*)(size_t)scaleArg;

    const int idxPos = FindElement(tableArg, 9, 0, 0, 0xe);
    const int idxCol = FindElement(tableArg, 0x13, 0, 0xe, 5);
    if (idxPos < 0 || idxCol < 0)
    {
        if (count != 0)
        {
            BakeEntry* e = entries;
            float* o = out;
            int n = count;
            do
            {
                float* p = (float*)(pos->base + pos->stride * e->f0);
                float scale = scaleInfo->scale;
                float v0 = BakeAddSS_s006da(BakeMulSS_s006da(axis[0], p[1]), axis[2]);
                float v1 = BakeSubSS_s006da(1.0f, BakeAddSS_s006da(axis[3], BakeMulSS_s006da(axis[1], p[2])));
                o[0] = BakeMulSS_s006da(v0, scale);
                o[1] = BakeMulSS_s006da(v1, scale);
                e += 1;
                o += 2;
            } while (--n);
        }
        return true;
    }

    Handle hA = table->mBegin[idxCol].handle;
    const int idxType = FindElement(tableArg, 10, 0, 0, 0xe);
    int type = 0;
    if (idxType < 0)
        type = 1;
    else
    {
        int w2 = (int)table->mBegin[idxType].w2;
        type = w2;
        if (!(w2 >= 1 && w2 <= 4))
            type = (w2 == 10) ? 4 : 1;
    }
    switch (type)
    {
        case 1: return FUN_006d9fc0(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 2: return FUN_006da010(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 3: return FUN_006da060(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 4:
            if (type == 10)
                return FUN_006da0b0();
            return FUN_006da100(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        default: return false;
    }
}

// @ 0x006dbba0
bool BakeType5(Vector2* outArg, int count, Mesh_s006d_bed0* tableArg, BakeVertex* entriesArg,
               Handle_s006d_bed0* posArg, const char* axisArg, int scaleArg)
{
    float* out = (float*)outArg;
    ElemTable* table = (ElemTable*)tableArg;
    BakeEntry* entries = (BakeEntry*)entriesArg;
    StreamDesc* pos = (StreamDesc*)posArg;
    float* axis = (float*)axisArg;
    ScaleInfo* scaleInfo = (ScaleInfo*)(size_t)scaleArg;

    const int idxPos = FindElement(tableArg, 9, 0, 0, 0xe);
    const int idxCol = FindElement(tableArg, 0x13, 0, 0xe, 5);
    if (idxPos < 0 || idxCol < 0)
    {
        if (count != 0)
        {
            BakeEntry* e = entries;
            float* o = out;
            int n = count;
            do
            {
                float* p = (float*)(pos->base + pos->stride * e->f0);
                float scale = scaleInfo->scale;
                float dOther = p[1] - axis[3];
                float dNum = p[0] - axis[2];
                double rad = (double)dOther * dOther + (double)dNum * dNum;
                double dlen = sqrt(rad);
                float len = (float)dlen;
                double a = acos((double)dNum / dlen);
                float ang = (float)(a * axis[0] * 1.2732406f);
                float w = BakeSubSS_s006da(1.0f, BakeMulSS_s006da(axis[1], len));
                o[0] = BakeMulSS_s006da(ang, scale);
                o[1] = BakeMulSS_s006da(w, scale);
                e += 1;
                o += 2;
            } while (--n);
        }
        return true;
    }

    Handle hA = table->mBegin[idxCol].handle;
    const int idxType = FindElement(tableArg, 10, 0, 0, 0xe);
    int type = 0;
    if (idxType < 0)
        type = 1;
    else
    {
        int w2 = (int)table->mBegin[idxType].w2;
        type = w2;
        if (!(w2 >= 1 && w2 <= 4))
            type = (w2 == 10) ? 4 : 1;
    }
    switch (type)
    {
        case 1: return FUN_006da150(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 2: return FUN_006da1a0(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 3: return FUN_006da1f0(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        case 4:
            if (type == 10)
                return FUN_006da240();
            return FUN_006da290(out, count, table, entries, pos, axis, scaleInfo, idxPos, idxCol, &hA);
        default: return false;
    }
}
// ---- end moved functions ----

// @ 0x006dbed0
extern "C" void BakeMeshTexCoords(Mesh_s006d_bed0* pMesh, int param, uint32_t usage) throw(...)
{
    AutoRefCount<Mesh_s006d_bed0> mesh(pMesh);

    const int iMaterialElement = FindElement(pMesh, 0x15, 0, 6, 8);
    const int iElement14       = FindElement(pMesh, 0x14, 0, 6, 8);
    int       iPosElement      = FindElement(pMesh, 1, 0, 3, 0xe);

    if (iMaterialElement < 0 || iElement14 < 0 || iPosElement < 0 ||
        pMesh->mGeometries.mpBegin == pMesh->mGeometries.mpEnd)
        return;

    Handle_s006d_bed0 hMaterials(pMesh->mElements.mpBegin[iMaterialElement].mHandle);
    Handle_s006d_bed0 hElement14(pMesh->mElements.mpBegin[iElement14].mHandle);
    Handle_s006d_bed0 hPositions(pMesh->mElements.mpBegin[iPosElement].mHandle);

    AutoRefCount<UVBuffer> pBuffer(new("Graphics", 0, 0, 0, 0) UVBuffer());
    UVBuffer* const buffer = pBuffer;

    buffer->mVertices.push_back(Vector2(0.0f, 0.0f));

    // append the new uv element
    const int iNewElement = (int)pMesh->mElements.size();
    pMesh->mElements.push_back(Element(8, usage, 2, 0));

    // give every geometry that uses the position element a zeroed 16-bit uv index stream
    const int nGeometries = (int)pMesh->mGeometries.size();
    for (int g = 0; g < nGeometries; ++g)
    {
        Geometry* const geometry = &pMesh->mGeometries.mpBegin[g];
        const int iRef = FindMeshStreamIndex((Model const*)pMesh, g, 1, -1, 0);

        if (iRef >= 0 && geometry->mStreamRefs.mpBegin[iRef].mElement == iPosElement)
        {
            PrepareGeometry(geometry);

            const int count = (int)geometry->mStreams.mpBegin[geometry->mStreamRefs.mpBegin[iRef].mStream].mCount;
            Handle_s006d_bed0 stream(count, 0, 2, 2, 0);
            Obj15_20070(&stream);

            for (int i = 0; i < count; ++i)
                *(uint16_t*)(stream.mpData + stream.mStride * i) = 0;

            const int iStream = (int)geometry->mStreams.size();
            geometry->mStreams.push_back(stream);

            StreamRef ref;
            ref.mElement = (int16_t)iNewElement;
            ref.mStream  = (int16_t)iStream;
            geometry->mStreamRefs.push_back(ref);
        }
    }

    buffer->mVertices.reserve(hPositions.mCount);

    PrimIndexVector  prims;
    BakeVertexVector vertices;

    for (int iMaterial = 0; iMaterial < (int)hMaterials.mCount; ++iMaterial)
    {
        prims.clear();
        vertices.clear();

        SP::FindPrimitives(pMesh, &prims, 0, 0, iMaterial);

        const int iPosRef   = FindMeshStreamIndex((Model const*)pMesh, 0, 1,  -1, 0);
        const int iRefA     = FindMeshStreamIndex((Model const*)pMesh, 0, 2,  -1, 0);
        const int iRefB     = FindMeshStreamIndex((Model const*)pMesh, 0, 10, -1, 0);
        const int iRefC     = FindMeshStreamIndex((Model const*)pMesh, 0, 9,  -1, 0);
        const int iIndexRef = FindMeshStreamIndex((Model const*)pMesh, 0, 8, (int)usage, 0);

        // build the bake records
        const int nPrims = (int)prims.size();
        for (int p = 0; p < nPrims; ++p)
        {
            const Primitive* const prim = &pMesh->mpPrimBegin[prims.mpBegin[p]];
            const Geometry* const geometry = &pMesh->mGeometries.mpBegin[prim->mGeometry];

            if (prim->mGeometry == 0)
            {
                Handle_s006d_bed0 hPos;
                Handle_s006d_bed0 hA;
                Handle_s006d_bed0 hB;
                Handle_s006d_bed0 hC;

                if (iPosRef >= 0)
                    hPos = geometry->mStreams.mpBegin[geometry->mStreamRefs.mpBegin[iPosRef].mStream];
                if (iRefA >= 0)
                    hA = geometry->mStreams.mpBegin[geometry->mStreamRefs.mpBegin[iRefA].mStream];
                if (iRefB >= 0)
                    hB = geometry->mStreams.mpBegin[geometry->mStreamRefs.mpBegin[iRefB].mStream];
                if (iRefC >= 0)
                    hC = geometry->mStreams.mpBegin[geometry->mStreamRefs.mpBegin[iRefC].mStream];

                for (int k = prim->mStart; k < prim->mEnd; ++k)
                {
                    uint32_t v = (uint32_t)k;
                    if (geometry->mIndices.mpData)
                        v = geometry->mIndices.Get(k);

                    uint16_t a = 0xffff;
                    uint16_t b = 0xffff;
                    uint16_t c = 0xffff;
                    if (hA.mpData)
                        a = (uint16_t)hA.Get(v);
                    if (hB.mpData)
                        b = (uint16_t)hB.Get(v);
                    if (hC.mpData)
                        c = (uint16_t)hC.Get(v);

                    BakeVertex bv;
                    bv.mPos    = (int16_t)hPos.Get(v);
                    bv.mAttrA  = (int16_t)a;
                    bv.mAttrB  = (int16_t)b;
                    bv.mAttrC  = (int16_t)c;
                    bv.mVertex = (uint16_t)v;
                    vertices.push_back(bv);
                }
            }
        }

        // shader data of this material
        Material* const material =
            SP::MaterialManager()->GetMaterial(*(uint32_t*)(hMaterials.mpData + iMaterial * hMaterials.mStride));
        rw::graphics::EmbeddedState_s006d_bed0* const state = material->mpState;
        const char* shaderData;
        if (state && (state->m_softStateDirty & 8))
            shaderData = state->D3D9GetShaderData(0x211);
        else
            shaderData = 0;

        bool bBaked = false;

        if (shaderData)
        {
            if (*shaderData != 3)
            {
                for (int n = (int)vertices.size(), i = 0; i < n; ++i)
                    vertices.mpBegin[i].mAttrA = -1;
            }

            QuickSort((Rec24_s006c_4a70*)vertices.mpBegin, (Rec24_s006c_4a70*)vertices.mpEnd);

            const unsigned base = buffer->mVertices.size();

            Geometry* const geometry0 = pMesh->mGeometries.mpBegin;
            const Handle_s006d_bed0& src = geometry0->mStreams.mpBegin[geometry0->mStreamRefs.mpBegin[iIndexRef].mStream];
            Handle_s006d_bed0 hIndex(src.mCount, src.mpData, src.mSize, src.mStride, src.mpOwner);

            // collapse identical records, writing the new vertex index for every source vertex
            BakeVertex last;
            last.mPos   = -1;
            last.mAttrA = -1;
            last.mAttrB = -1;
            last.mAttrC = -1;

            int         nUnique = 0;
            uint32_t    index   = base - 1;
            BakeVertex* out     = vertices.mpBegin;
            BakeVertex* it      = vertices.mpBegin;

            for (int n = (int)vertices.size(); n > 0; --n, ++it)
            {
                if (it->mPos != last.mPos || it->mAttrA != last.mAttrA ||
                    it->mAttrB != last.mAttrB || it->mAttrC != last.mAttrC)
                {
                    last = *it;
                    *out = last;
                    ++nUnique;
                    ++out;
                    ++index;
                }
                StoreIndex(hIndex, it->mVertex, index);
            }

            vertices.EraseToEnd(vertices.mpBegin + nUnique);
            buffer->mVertices.resize(base + nUnique);

            Vector2* const pOut = buffer->mVertices.mpBegin + base;
            switch (*shaderData)
            {
                case 3: bBaked = FUN_006c3080(pOut, nUnique, pMesh, vertices.mpBegin, &hPositions, shaderData + 4, param); break;
                case 6: bBaked = BakeType6(pOut, nUnique, pMesh, vertices.mpBegin, &hPositions, shaderData + 4, param); break;
                case 7: bBaked = BakeType7(pOut, nUnique, pMesh, vertices.mpBegin, &hPositions, shaderData + 4, param); break;
                case 4: bBaked = BakeType4(pOut, nUnique, pMesh, vertices.mpBegin, &hPositions, shaderData + 4, param); break;
                case 0: bBaked = BakeType0(pOut, nUnique, pMesh, vertices.mpBegin, &hPositions, shaderData + 4, param); break;
                case 1: bBaked = BakeType1(pOut, nUnique, pMesh, vertices.mpBegin, &hPositions, shaderData + 4, param); break;
                case 2: bBaked = BakeType2(pOut, nUnique, pMesh, vertices.mpBegin, &hPositions, shaderData + 4, param); break;
                case 5: bBaked = BakeType5(pOut, nUnique, pMesh, vertices.mpBegin, &hPositions, shaderData + 4, param); break;
            }

            if (!bBaked)
                buffer->mVertices.resize(base);
        }

        if (bBaked)
            continue;

        // fallback: copy the source uvs, de-duplicated through a remap table
        const int nPrims2 = (int)prims.size();
        for (int p = 0; p < nPrims2; ++p)
        {
            const Primitive* const prim = &pMesh->mpPrimBegin[prims.mpBegin[p]];
            Geometry* const geometry = &pMesh->mGeometries.mpBegin[prim->mGeometry];

            const int iSrcRef = FindMeshStreamIndex((Model const*)pMesh, prim->mGeometry, 8, 0, 2);
            const int iDstRef = FindMeshStreamIndex((Model const*)pMesh, prim->mGeometry, 8, 2, 2);

            if (iSrcRef >= 0 && iDstRef >= 0)
            {
                IntMap remap;

                if (geometry->mStreams.mpBegin != geometry->mStreams.mpEnd)
                {
                    const StreamRef* const refs = geometry->mStreamRefs.mpBegin;
                    const Handle_s006d_bed0* const srcIndex = &geometry->mStreams.mpBegin[refs[iSrcRef].mStream];
                    const Handle_s006d_bed0* const dstIndex = &geometry->mStreams.mpBegin[refs[iDstRef].mStream];
                    const Handle_s006d_bed0& srcUV = pMesh->mElements.mpBegin[refs[iSrcRef].mElement].mHandle;
                    Handle_s006d_bed0 hUV(srcUV.mCount, srcUV.mpData, srcUV.mSize, srcUV.mStride, srcUV.mpOwner);

                    for (int k = prim->mStart; k < prim->mEnd; ++k)
                    {
                        uint32_t v = (uint32_t)k;
                        if (geometry->mIndices.mpData)
                            v = geometry->mIndices.Get(k);

                        int key = (int)v;
                        if (srcIndex->mpData)
                            key = (int)srcIndex->Get(v);

                        if (!remap.contains(key))
                        {
                            const int n = (int)buffer->mVertices.size();
                            buffer->mVertices.PushBack(*(const Vector2*)(hUV.mpData + hUV.mStride * key));
                            remap[key] = n;
                        }

                        StoreIndex(*dstIndex, v, (uint32_t)remap[key]);
                    }
                }
            }
        }
    }

    // point the new element at the vertex buffer
    {
        Handle_s006d_bed0 hBuffer = buffer->GetHandle();
        Element element(8, usage, 2, 0, hBuffer);
        pMesh->mElements.mpBegin[iNewElement] = element;
    }

    FinishMesh(pMesh);
}

// @ 0x006ddcc0
extern "C" bool FUN_006ddcc0(int param_1, int param_2, int param_3, int param_4) throw(...) // @ 0x006ddcc0
{
    *(uint32_t*)((char*)gBufferDrawImpl + 0x1a0) = param_1;
    int iVar1 = ((CBufferDraw*)gBufferDrawImpl)->Lock(param_2, (void**)param_3, (uint32_t*)param_4, 0);
    if (param_2 == iVar1)
        return true;
    ((CBufferDraw*)gBufferDrawImpl)->Unlock();
    return false;
}

// @ 0x006ddde0
void FUN_006ddde0(int param_1, int param_2) // @ 0x006ddde0
{
    *(uint32_t*)((char*)gBufferDrawImpl + 0x1a4) = param_1;
    *(uint32_t*)((char*)gBufferDrawImpl + 0x1a0) = param_2;
    *(uint32_t*)((char*)gBufferDrawImpl + 0x1a8) = 0;
    *(uint32_t*)((char*)gBufferDrawImpl + 0x1ac) = 0;
    GlobalState_D3D9Sync();
    *(uint8_t*)((char*)gBufferDrawImpl + 0x1b0) = 1;
}

// @ 0x006dde30
extern "C" void FUN_006dde30(int param_1, int param_2, int param_3) throw(...) // @ 0x006dde30
{
    *(uint32_t*)((char*)gBufferDrawImpl + 0x1a4) = param_1;
    *(uint32_t*)((char*)gBufferDrawImpl + 0x1a0) = param_2;
    *(uint32_t*)((char*)gBufferDrawImpl + 0x1a8) = param_3;
    *(uint32_t*)((char*)gBufferDrawImpl + 0x1ac) = 0;
    CompiledState_Dispatch(*(void**)(param_3 + 4));
    GlobalState_D3D9Sync();
    *(uint8_t*)((char*)gBufferDrawImpl + 0x1b0) = 1;
}

// @ 0x006dde90
extern "C" void FUN_006dde90(int param_1, int param_2, int param_3, int param_4) throw(...) // @ 0x006dde90
{
    ((CBufferDraw*)gBufferDrawImpl)->Lock(param_1, (void**)param_2, (uint32_t*)param_3, (DrawStats*)param_4);
}

// @ 0x006ddeb0
extern "C" void __cdecl FUN_006ddeb0(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    t1000 = (int)((int)(a24));
    t1001 = (int)((int)(a20));
    t1002 = (int)((int)(a16));
    t1003 = (int)((int)(a12));
    t1004 = (int)((int)(a8));
    t1005 = (int)((int)(a4));
    t1006 = (int)((int)(gBufferDrawImpl));
    ((CBufferDraw*)t1006)->FUN_006ddb40((int)t1005, (void*)t1004, (uint32_t*)t1003,
                                        (int)t1002, (int*)t1001, (int)t1000);
}

// @ 0x006de350
void FUN_006de350(void) // @ 0x006de350
{
    gSharedBufferRefCount = gSharedBufferRefCount - 1;
    if (gSharedBufferRefCount == 0)
    {
        if (DAT_016079a4 != 0)
        {
            DestroyIndexBufferEntry(DAT_016079a4);
            DAT_016079a4 = 0;
        }
        if (DAT_016079a0 != 0)
        {
            ((void (__cdecl*)(void*))&f_47410)(DAT_016079a0);
            DAT_016079a0 = 0;
        }
    }
}

// @ 0x006de4e0
void FUN_006de4e0(int param_1, int param_2, int param_3, int param_4)
{    for (int iVar2 = (param_3 - 1) >> 1; param_3 > param_2; iVar2 = (param_3 - 1) >> 1)
    {
        int iVar1 = *(int*)(param_1 + iVar2 * 4);
        if (*(uint32_t*)(iVar1 + 4) <= *(uint32_t*)(param_4 + 4))
            break;
        *(int*)(param_1 + param_3 * 4) = iVar1;
        param_3 = iVar2;
    }
    *(int*)(param_1 + param_3 * 4) = param_4;}

// @ 0x006de530
void FUN_006de530(int param_1, int param_2, int param_3, int param_4)
{    for (int iVar2 = (param_3 - 1) >> 1; param_3 > param_2; iVar2 = (param_3 - 1) >> 1)
    {
        int iVar1 = *(int*)(param_1 + iVar2 * 4);
        if (*(uint32_t*)(iVar1 + 4) >= *(uint32_t*)(param_4 + 4))
            break;
        *(int*)(param_1 + param_3 * 4) = iVar1;
        param_3 = iVar2;
    }
    *(int*)(param_1 + param_3 * 4) = param_4;}

// @ 0x006de580
extern "C" void FUN_006de580(int param_1, int param_2, int param_3, uint32_t param_4, ...) throw(...)
{
    uint32_t* args = &param_4;
    while (param_2 < param_3)
    {
        int iVar1 = (param_3 + -1) >> 1;
        int iVar2 = iVar1 * 0x34;
        if (*(uint32_t*)(iVar2 + 8 + param_1) <= args[2])
            break;
        uint32_t* pu4 = (uint32_t*)(iVar2 + param_1);
        uint32_t* pu5 = (uint32_t*)(param_3 * 0x34 + param_1);
        for (int i = 0xd; param_3 = iVar1, i != 0; --i)
            *pu5++ = *pu4++;
    }
    uint32_t* pu4 = args;
    uint32_t* pu5 = (uint32_t*)(param_3 * 0x34 + param_1);
    for (int i = 0xd; i != 0; --i)
        *pu5++ = *pu4++;
}

// @ 0x006deb70
void FUN_006deb70(uint32_t* param_1, int param_2, uint32_t param_3) // @ 0x006deb70
{
    uint32_t* old = (uint32_t*)(param_2 - 0x34);
    Rec13 record;
    uint32_t* rd = (uint32_t*)&record;
    for (int i = 0xd; i != 0; --i)
        *rd++ = *old++;
    old = (uint32_t*)(param_2 - 0x34);
    uint32_t* pu15 = param_1;
    uint32_t* pu16 = old;
    for (int i = 0xd; i != 0; --i)
        *pu16++ = *pu15++;
    AdjustHeapCR_Body((int)param_1, 0, ((param_2 - (int)param_1) / 0x34) - 1, 0, record);
    (void)param_3;
}

// @ 0x006df280
RefPtr& RefPtr::AssignRefPtr(const RefPtr* x)
{
    return (*this = *x), *this;
}

// Destruction view of Elem16Vector (0x006df3b0, Elem16Vector::Destroy): the storage base frees the block unless it
// is the inline buffer; the derived destructor releases each element's ref.
struct Elem16VecStorage_6df3b0 {
    Elem16* mpBegin;    // +0x00
    Elem16* mpEnd;      // +0x04
    Elem16* mpCapacity; // +0x08
    void*   mpPad;      // +0x0c
    void*   mpInline;   // +0x10
    ~Elem16VecStorage_6df3b0() { if (mpBegin && mpBegin != (Elem16*)mpInline) operator delete[](mpBegin); }
};
struct RefCountObjRelease_6df3b0 { virtual void v0(); virtual void Release(); };
struct Elem16VecView_6df3b0 : Elem16VecStorage_6df3b0 {
    ~Elem16VecView_6df3b0();
};

// @ 0x006df3b0
Elem16VecView_6df3b0::~Elem16VecView_6df3b0()
{
    Elem16* end = mpEnd;
    for (Elem16* p = mpBegin; p < end; ++p) {
        RefCountObjRelease_6df3b0* o = (RefCountObjRelease_6df3b0*)p->ref.mpObject;
        if (o)
            o->Release();
    }
}
