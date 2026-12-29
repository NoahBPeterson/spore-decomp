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
#include "SP/MeshDataFunctions.h"
#include "rw/graphics/EmbeddedState.h"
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
void __cdecl eastl_allocator_deallocate(void* p);   // 0x00f47380
void* __cdecl eastl_allocator_allocate(uint32_t size, const char* tag, int a, int b,
                                       const char* file, int line);   // 0x00f473a0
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
struct Descriptor
{
    uint32_t    mCount;     // +0
    char*       mpData;     // +4
    uint16_t    mSize;      // +8
    uint16_t    mStride;    // +a
    IRefObject* mpOwner;    // +c

    Descriptor() : mCount(0), mpData(0), mSize(0), mStride(0), mpOwner(0) {}

    Descriptor(uint32_t count, char* pData, uint16_t size, uint16_t stride, IRefObject* pOwner)
        : mCount(count), mpData(pData), mSize(size), mStride(stride), mpOwner(pOwner)
    {
        if (mpOwner)
            mpOwner->AddRef();
    }

    Descriptor(const Descriptor& x);   // 0x006c2ad0

    ~Descriptor()
    {
        if (mpOwner)
            mpOwner->Release();
    }

    Descriptor& operator=(const Descriptor& x)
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
struct cEltArrayRef_s0047c400
{
    uint32_t mType;     // +0
    uint32_t mUsage;    // +4
    uint32_t mCount;    // +8
    uint32_t mIndex;    // +c
    Descriptor   mHandle;   // +10

    cEltArrayRef_s0047c400(uint32_t type, uint32_t usage, uint32_t count, uint32_t index)
        : mType(type), mUsage(usage), mCount(count), mIndex(index), mHandle() {}

    cEltArrayRef_s0047c400(uint32_t type, uint32_t usage, uint32_t count, uint32_t index, const Descriptor& h)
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
struct HandleVector : SimpleVector<Descriptor>
{
    void push_back(const Descriptor& value);   // 0x006da2e0
};
struct ElementVector : SimpleVector<cEltArrayRef_s0047c400>
{
    uint32_t mAllocator[2];
    void push_back(const cEltArrayRef_s0047c400& value);  // 0x0041f7d0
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
    Descriptor          mIndices;   // +00 (index remap stream)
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
    Descriptor MakeDescriptor();         // 0x006c32f0
};
namespace rw {
namespace graphics {
}
}
struct Material
{
    uint32_t                        mPad0;
    rw::graphics::EmbeddedState*    mpState;   // +4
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
    class cIMaterialManager;
    cIMaterialManager* MaterialManager();                                            // 0x0067dd70
    __forceinline void FindPrimitives(Mesh_s006d_bed0* mesh, PrimIndexVector* out, int geometry, int type, int material)
    {
        FindPrimitives((const cMeshData*)mesh, (VecInt*)out, geometry, (tMDPrimType)type, material);
    }
}
__forceinline int FindElement(Mesh_s006d_bed0* mesh, int usage, int index, int type, int count)
{
    return SP::FindEltArrayIndex((const SP::cMeshData*)mesh, (SP::tMDSemantic)usage, index, (SP::tMDDataType)type,
                                 (SP::tMDElementClass)count);
}
void FUN_007368a0(int* geometry);                                                    // 0x007368a0
__forceinline void PrepareGeometry(Geometry* geometry) { FUN_007368a0((int*)geometry); }
namespace s00735350 { void FUN_00735a90(void* mesh); }                               // 0x00735a90
__forceinline void FinishMesh(Mesh_s006d_bed0* mesh) { s00735350::FUN_00735a90(mesh); }
bool BakeType0(Vector2*, int, Mesh_s006d_bed0*, BakeVertex*, Descriptor*, const char*, int);   // 0x006dacf0
bool BakeType1(Vector2*, int, Mesh_s006d_bed0*, BakeVertex*, Descriptor*, const char*, int);   // 0x006db1d0
bool BakeType2(Vector2*, int, Mesh_s006d_bed0*, BakeVertex*, Descriptor*, const char*, int);   // 0x006db6b0
namespace VertexProjection {
bool ProjectBox(Vector2* out, unsigned count, const Mesh* mesh, const VertexIndices* indices, const Stream* positions,
                const Vector2* scale, const TextureInfo* texture);                              // 0x006c3080
}
bool BakeType4(Vector2*, int, Mesh_s006d_bed0*, BakeVertex*, Descriptor*, const char*, int);   // 0x006da9c0
bool BakeType5(Vector2*, int, Mesh_s006d_bed0*, BakeVertex*, Descriptor*, const char*, int);   // 0x006dbba0
bool BakeType6(Vector2*, int, Mesh_s006d_bed0*, BakeVertex*, Descriptor*, const char*, int);   // 0x006da360
bool BakeType7(Vector2*, int, Mesh_s006d_bed0*, BakeVertex*, Descriptor*, const char*, int);   // 0x006da690
static void StoreIndex(const Descriptor& h, uint32_t row, uint32_t value)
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
void __fastcall CompiledState_Dispatch(void* cs);
void __cdecl GlobalState_D3D9Sync();
struct CBufferDraw { void Unlock(); void IssueDraw(int param_2); int Lock(int, void**, unsigned int*, DrawStats*); bool FUN_006ddb40(int param_2, void* param_3, uint32_t* param_4, int param_5, int* param_6, int param_7); };
// ---- items of slice s006dd250 end

// ---- items of slice s006de020 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __cdecl DestroyIndexBufferEntry(void* p) throw(...);  // 0x00762a30
void* DAT_016079a0 = 0;
void* DAT_016079a4 = 0;
int gSharedBufferRefCount = 0;
// ---- items of slice s006de020 end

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

namespace VertexProjection {

// @ 0x006d35a0 ??$Project@U?$Planar@UPlaneXZ@VertexProjection@@@VertexProjection@@U?$Bones4@G@2@U?$FloatWeights@$03@2@@VertexProjection@@YA_NPAUVector2@0@IPBUMesh@0@PBUVertexIndices@0@PBUStream@0@PBU?$Planar@UPlaneXZ@VertexProjection@@@0@PBUTextureInfo@0@HH3@Z
template bool Project<Planar<PlaneXZ>, ShortBones4, FloatWeights<4> >(
    Vector2*, unsigned, const Mesh*, const VertexIndices*, const Stream*, const Planar<PlaneXZ>*, const TextureInfo*, int, int,
    const Stream*);

}  // namespace VertexProjection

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

void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
cEltArrayRef_s0047c400* uninitialized_relocate_commit(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last, cEltArrayRef_s0047c400* dest);  // 0x0047d3f0
cEltArrayRef_s0047c400* CopyBackwardElem16(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last, cEltArrayRef_s0047c400* resultEnd);       // 0x006df340

namespace port_006d9660 {

extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct cEltArrayRef_s0047c400 {
    char mData[0x10];
    cEltArrayRef_s0047c400(const cEltArrayRef_s0047c400& x);
    cEltArrayRef_s0047c400& operator=(const cEltArrayRef_s0047c400& x);
    ~cEltArrayRef_s0047c400();
};
static __forceinline cEltArrayRef_s0047c400* UninitializedMoveStart(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last, cEltArrayRef_s0047c400* dest)
{
    return (cEltArrayRef_s0047c400*)CopyRange_006c2b10(first, last, dest);
}
static __forceinline void uninitialized_relocate_commit(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last, cEltArrayRef_s0047c400* dest)
{
    ::uninitialized_relocate_commit((::cEltArrayRef_s0047c400*)first, (::cEltArrayRef_s0047c400*)last, (::cEltArrayRef_s0047c400*)dest);
}
static __forceinline void CopyBackward(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last, cEltArrayRef_s0047c400* resultEnd)
{
    ::CopyBackwardElem16((::cEltArrayRef_s0047c400*)first, (::cEltArrayRef_s0047c400*)last, (::cEltArrayRef_s0047c400*)resultEnd);
}
static __forceinline cEltArrayRef_s0047c400* UninitializedMove(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last, cEltArrayRef_s0047c400* dest)
{
    cEltArrayRef_s0047c400* const result = UninitializedMoveStart(first, last, dest);
    uninitialized_relocate_commit(first, last, dest);
    return result;
}
struct ElementVector {
    cEltArrayRef_s0047c400* mpBegin;
    cEltArrayRef_s0047c400* mpEnd;
    cEltArrayRef_s0047c400* mpCapacity;
    int mAllocatorName;
    cEltArrayRef_s0047c400* mpPoolBegin;
    void DoInsertValue(cEltArrayRef_s0047c400* position, const cEltArrayRef_s0047c400& value);
};

// @ 0x006d9660
void ElementVector::DoInsertValue(cEltArrayRef_s0047c400* position, const cEltArrayRef_s0047c400& value)
{
    if (mpEnd != mpCapacity) {
        const cEltArrayRef_s0047c400* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) cEltArrayRef_s0047c400(*(mpEnd - 1));
        CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        cEltArrayRef_s0047c400* const pNewData = nNewSize ? (cEltArrayRef_s0047c400*)operator new[](nNewSize * sizeof(cEltArrayRef_s0047c400), kAllocatorName, 0, 0, kAllocatorFile, 0xd1) : 0;
        cEltArrayRef_s0047c400* pNewEnd = UninitializedMove(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) cEltArrayRef_s0047c400(value);
        pNewEnd = UninitializedMove(position, mpEnd, pNewEnd + 1);
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

}  // namespace port_006d9660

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


namespace VertexProjection {

// Picks the Project instantiation for the format of the bone indices (the type of the position element). One retail
// function for each mapping and weight format.
template <class Mapping, class Weights>
__declspec(noinline) bool ProjectByBoneFormat(float* out, int count, ElemTable* table, BakeEntry* entries, StreamDesc* positions,
                                              float* mapping, ScaleInfo* info, int positionElement, int weightElement, Handle* weights)
{
    const Mesh* const mesh = (const Mesh*)table;
    switch (mesh->mpElements[positionElement].mUnknown00[2]) {
    case 7:
        return Project<Mapping, ByteBones4, Weights>((Vector2*)out, count, mesh, (const VertexIndices*)entries, (const Stream*)positions, (const Mapping*)mapping,
                (const TextureInfo*)info, positionElement, weightElement, (const Stream*)weights);
    case 8:
        return Project<Mapping, ShortBones2, Weights>((Vector2*)out, count, mesh, (const VertexIndices*)entries, (const Stream*)positions, (const Mapping*)mapping,
                (const TextureInfo*)info, positionElement, weightElement, (const Stream*)weights);
    case 9:
        return Project<Mapping, ShortBones4, Weights>((Vector2*)out, count, mesh, (const VertexIndices*)entries, (const Stream*)positions, (const Mapping*)mapping,
                (const TextureInfo*)info, positionElement, weightElement, (const Stream*)weights);
    }
    return false;
}

// @ 0x006d97f0
template bool ProjectByBoneFormat<Cylinder<AxisX>, NoWeights>(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9840
template bool ProjectByBoneFormat<Cylinder<AxisX>, FloatWeights<2> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9890
template bool ProjectByBoneFormat<Cylinder<AxisX>, FloatWeights<3> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d98e0
template bool ProjectByBoneFormat<Cylinder<AxisX>, ByteWeights4>(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9930
template bool ProjectByBoneFormat<Cylinder<AxisX>, FloatWeights<4> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9980
template bool ProjectByBoneFormat<Cylinder<AxisY>, NoWeights>(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d99d0
template bool ProjectByBoneFormat<Cylinder<AxisY>, FloatWeights<2> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9a20
template bool ProjectByBoneFormat<Cylinder<AxisY>, FloatWeights<3> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9a70
template bool ProjectByBoneFormat<Cylinder<AxisY>, ByteWeights4>(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9ac0
template bool ProjectByBoneFormat<Cylinder<AxisY>, FloatWeights<4> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9b10
template bool ProjectByBoneFormat<Cylinder<AxisZ>, NoWeights>(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9b60
template bool ProjectByBoneFormat<Cylinder<AxisZ>, FloatWeights<2> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9bb0
template bool ProjectByBoneFormat<Cylinder<AxisZ>, FloatWeights<3> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9c00
template bool ProjectByBoneFormat<Cylinder<AxisZ>, ByteWeights4>(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9c50
template bool ProjectByBoneFormat<Cylinder<AxisZ>, FloatWeights<4> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9ca0
template bool ProjectByBoneFormat<Planar<PlaneXY>, NoWeights>(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9cf0
template bool ProjectByBoneFormat<Planar<PlaneXY>, FloatWeights<2> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9d40
template bool ProjectByBoneFormat<Planar<PlaneXY>, FloatWeights<3> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9d90
template bool ProjectByBoneFormat<Planar<PlaneXY>, ByteWeights4>(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9de0
template bool ProjectByBoneFormat<Planar<PlaneXY>, FloatWeights<4> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9e30
template bool ProjectByBoneFormat<Planar<PlaneXZ>, NoWeights>(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9e80
template bool ProjectByBoneFormat<Planar<PlaneXZ>, FloatWeights<2> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9ed0
template bool ProjectByBoneFormat<Planar<PlaneXZ>, FloatWeights<3> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9f20
template bool ProjectByBoneFormat<Planar<PlaneXZ>, ByteWeights4>(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9f70
template bool ProjectByBoneFormat<Planar<PlaneXZ>, FloatWeights<4> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006d9fc0
template bool ProjectByBoneFormat<Planar<PlaneYZ>, NoWeights>(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006da010
template bool ProjectByBoneFormat<Planar<PlaneYZ>, FloatWeights<2> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006da060
template bool ProjectByBoneFormat<Planar<PlaneYZ>, FloatWeights<3> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006da0b0
template bool ProjectByBoneFormat<Planar<PlaneYZ>, ByteWeights4>(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006da100
template bool ProjectByBoneFormat<Planar<PlaneYZ>, FloatWeights<4> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006da150
template bool ProjectByBoneFormat<Disc, NoWeights>(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006da1a0
template bool ProjectByBoneFormat<Disc, FloatWeights<2> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006da1f0
template bool ProjectByBoneFormat<Disc, FloatWeights<3> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006da240
template bool ProjectByBoneFormat<Disc, ByteWeights4>(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

// @ 0x006da290
template bool ProjectByBoneFormat<Disc, FloatWeights<4> >(
    float*, int, ElemTable*, BakeEntry*, StreamDesc*, float*, ScaleInfo*, int, int, Handle*);

}  // namespace VertexProjection

// Number of weights for each vertex in a weight element (4 bytes or 1 to 4 floats).
inline int WeightCount(int format)
{
    if (format >= 1 && format <= 4)
        return format;
    return format == 10 ? 4 : 1;
}
namespace VertexProjection {
// Texture coordinates of a point that no bone moves.
template <class Axis>
struct UnskinnedCylinder : Cylinder<Axis> {
    static Vector2 Map(const Vector3& point, const UnskinnedCylinder& cylinder, const TextureInfo& texture)
    {
        Vector2 uv;
        const Vector2 offset(Axis::Cross(point).x - cylinder.mCenterSide, Axis::Cross(point).y - cylinder.mCenterFront);
        uv.y = cylinder.mHeightScale * Axis::Along(point);
        const float square = offset.x * offset.x + offset.y * offset.y;
        const float ratio = offset.x / sqrtf(square);
        uv.x = cylinder.mAngleScale * acosf(ratio) * 1.2732406f;
        uv.y = 1.0f - uv.y;
        const float scale = texture.mScale;
        uv.x *= scale;
        uv.y *= scale;
        return uv;
    }
};
}  // namespace VertexProjection

// @ 0x006da360
bool BakeType6(Vector2* outArg, int count, Mesh_s006d_bed0* tableArg, BakeVertex* entriesArg,
               Descriptor* posArg, const char* axisArg, int scaleArg)
{
    typedef VertexProjection::Cylinder<VertexProjection::AxisX> Mapping;
    typedef VertexProjection::UnskinnedCylinder<VertexProjection::AxisX> UnskinnedMapping;
    const VertexProjection::Mesh* const mesh = (const VertexProjection::Mesh*)tableArg;
    const int boneElement = FindElement(tableArg, 9, 0, 0, 0xe);
    const int matrixElement = FindElement(tableArg, 0x13, 0, 0xe, 5);
    if (boneElement >= 0 && matrixElement >= 0)
    {
        const VertexProjection::Stream matrices(mesh->GetStream(matrixElement));
        int weightFormat = 0;
        const int weightElement = FindElement(tableArg, 10, 0, 0, 0xe);
        if (weightElement >= 0)
            weightFormat = mesh->mpElements[weightElement].mUnknown00[2];
        switch (WeightCount(weightFormat))
        {
            case 1: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::NoWeights>((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 2: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<2> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 3: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<3> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 4:
                if (weightFormat == 10)
                    return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::ByteWeights4>((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
                return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<4> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            default: return false;
        }
    }
    const VertexProjection::VertexIndices* const indices = (const VertexProjection::VertexIndices*)entriesArg;
    const VertexProjection::Stream* const positions = (const VertexProjection::Stream*)posArg;
    VertexProjection::Vector2* const out = (VertexProjection::Vector2*)outArg;
    for (unsigned i = 0; i < (unsigned)count; ++i)
    {
        const VertexProjection::Vector3 position(*positions->At<VertexProjection::Vector3>(indices[i].mPosition));
        out[i] = UnskinnedMapping::Map(position, *(const UnskinnedMapping*)axisArg, *(const VertexProjection::TextureInfo*)scaleArg);
    }
    return true;
}

// @ 0x006da690
bool BakeType7(Vector2* outArg, int count, Mesh_s006d_bed0* tableArg, BakeVertex* entriesArg,
               Descriptor* posArg, const char* axisArg, int scaleArg)
{
    typedef VertexProjection::Cylinder<VertexProjection::AxisY> Mapping;
    typedef VertexProjection::UnskinnedCylinder<VertexProjection::AxisY> UnskinnedMapping;
    const VertexProjection::Mesh* const mesh = (const VertexProjection::Mesh*)tableArg;
    const int boneElement = FindElement(tableArg, 9, 0, 0, 0xe);
    const int matrixElement = FindElement(tableArg, 0x13, 0, 0xe, 5);
    if (boneElement >= 0 && matrixElement >= 0)
    {
        const VertexProjection::Stream matrices(mesh->GetStream(matrixElement));
        int weightFormat = 0;
        const int weightElement = FindElement(tableArg, 10, 0, 0, 0xe);
        if (weightElement >= 0)
            weightFormat = mesh->mpElements[weightElement].mUnknown00[2];
        switch (WeightCount(weightFormat))
        {
            case 1: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::NoWeights>((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 2: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<2> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 3: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<3> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 4:
                if (weightFormat == 10)
                    return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::ByteWeights4>((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
                return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<4> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            default: return false;
        }
    }
    const VertexProjection::VertexIndices* const indices = (const VertexProjection::VertexIndices*)entriesArg;
    const VertexProjection::Stream* const positions = (const VertexProjection::Stream*)posArg;
    VertexProjection::Vector2* const out = (VertexProjection::Vector2*)outArg;
    for (unsigned i = 0; i < (unsigned)count; ++i)
    {
        const VertexProjection::Vector3 position(*positions->At<VertexProjection::Vector3>(indices[i].mPosition));
        out[i] = UnskinnedMapping::Map(position, *(const UnskinnedMapping*)axisArg, *(const VertexProjection::TextureInfo*)scaleArg);
    }
    return true;
}

// @ 0x006da9c0
bool BakeType4(Vector2* outArg, int count, Mesh_s006d_bed0* tableArg, BakeVertex* entriesArg,
               Descriptor* posArg, const char* axisArg, int scaleArg)
{
    typedef VertexProjection::Cylinder<VertexProjection::AxisZ> Mapping;
    typedef VertexProjection::UnskinnedCylinder<VertexProjection::AxisZ> UnskinnedMapping;
    const VertexProjection::Mesh* const mesh = (const VertexProjection::Mesh*)tableArg;
    const int boneElement = FindElement(tableArg, 9, 0, 0, 0xe);
    const int matrixElement = FindElement(tableArg, 0x13, 0, 0xe, 5);
    if (boneElement >= 0 && matrixElement >= 0)
    {
        const VertexProjection::Stream matrices(mesh->GetStream(matrixElement));
        int weightFormat = 0;
        const int weightElement = FindElement(tableArg, 10, 0, 0, 0xe);
        if (weightElement >= 0)
            weightFormat = mesh->mpElements[weightElement].mUnknown00[2];
        switch (WeightCount(weightFormat))
        {
            case 1: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::NoWeights>((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 2: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<2> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 3: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<3> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 4:
                if (weightFormat == 10)
                    return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::ByteWeights4>((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
                return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<4> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            default: return false;
        }
    }
    const VertexProjection::VertexIndices* const indices = (const VertexProjection::VertexIndices*)entriesArg;
    const VertexProjection::Stream* const positions = (const VertexProjection::Stream*)posArg;
    VertexProjection::Vector2* const out = (VertexProjection::Vector2*)outArg;
    for (unsigned i = 0; i < (unsigned)count; ++i)
    {
        const VertexProjection::Vector3 position(*positions->At<VertexProjection::Vector3>(indices[i].mPosition));
        out[i] = UnskinnedMapping::Map(position, *(const UnskinnedMapping*)axisArg, *(const VertexProjection::TextureInfo*)scaleArg);
    }
    return true;
}

namespace VertexProjection {
inline Vector2& operator+=(Vector2& a, const Vector2& b) { a.x += b.x; a.y += b.y; return a; }

// Texture coordinates of a point that no bone moves.
template <class Axes>
struct UnskinnedPlanar : Planar<Axes> {
    static Vector2 Map(const Vector3& point, const UnskinnedPlanar& plane, const TextureInfo& texture)
    {
        Vector2 position;
        position.x = Axes::U(point);
        position.y = Axes::V(point);
        const Vector2 planeScale(plane.mScaleU, plane.mScaleV);
        Vector2 uv(position * planeScale);
        uv += Vector2(plane.mOffsetU, plane.mOffsetV);
        uv.y = 1.0f - uv.y;
        const float scale = texture.mScale;
        uv = uv * scale;
        return uv;
    }
};
}  // namespace VertexProjection

// @ 0x006dacf0
bool BakeType0(Vector2* outArg, int count, Mesh_s006d_bed0* tableArg, BakeVertex* entriesArg,
               Descriptor* posArg, const char* axisArg, int scaleArg)
{
    typedef VertexProjection::Planar<VertexProjection::PlaneXY> Mapping;
    typedef VertexProjection::UnskinnedPlanar<VertexProjection::PlaneXY> UnskinnedMapping;
    const VertexProjection::Mesh* const mesh = (const VertexProjection::Mesh*)tableArg;
    const int boneElement = FindElement(tableArg, 9, 0, 0, 0xe);
    const int matrixElement = FindElement(tableArg, 0x13, 0, 0xe, 5);
    if (boneElement >= 0 && matrixElement >= 0)
    {
        const VertexProjection::Stream matrices(mesh->GetStream(matrixElement));
        int weightFormat = 0;
        const int weightElement = FindElement(tableArg, 10, 0, 0, 0xe);
        if (weightElement >= 0)
            weightFormat = mesh->mpElements[weightElement].mUnknown00[2];
        switch (WeightCount(weightFormat))
        {
            case 1: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::NoWeights>((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 2: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<2> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 3: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<3> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 4:
                if (weightFormat == 10)
                    return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::ByteWeights4>((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
                return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<4> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            default: return false;
        }
    }
    const VertexProjection::VertexIndices* const indices = (const VertexProjection::VertexIndices*)entriesArg;
    const VertexProjection::Stream* const positions = (const VertexProjection::Stream*)posArg;
    VertexProjection::Vector2* const out = (VertexProjection::Vector2*)outArg;
    for (unsigned i = 0; i < (unsigned)count; ++i)
    {
        const VertexProjection::Vector3 position(*positions->At<VertexProjection::Vector3>(indices[i].mPosition));
        out[i] = UnskinnedMapping::Map(position, *(const UnskinnedMapping*)axisArg, *(const VertexProjection::TextureInfo*)scaleArg);
    }
    return true;
}

// @ 0x006db1d0
bool BakeType1(Vector2* outArg, int count, Mesh_s006d_bed0* tableArg, BakeVertex* entriesArg,
               Descriptor* posArg, const char* axisArg, int scaleArg)
{
    typedef VertexProjection::Planar<VertexProjection::PlaneXZ> Mapping;
    typedef VertexProjection::UnskinnedPlanar<VertexProjection::PlaneXZ> UnskinnedMapping;
    const VertexProjection::Mesh* const mesh = (const VertexProjection::Mesh*)tableArg;
    const int boneElement = FindElement(tableArg, 9, 0, 0, 0xe);
    const int matrixElement = FindElement(tableArg, 0x13, 0, 0xe, 5);
    if (boneElement >= 0 && matrixElement >= 0)
    {
        const VertexProjection::Stream matrices(mesh->GetStream(matrixElement));
        int weightFormat = 0;
        const int weightElement = FindElement(tableArg, 10, 0, 0, 0xe);
        if (weightElement >= 0)
            weightFormat = mesh->mpElements[weightElement].mUnknown00[2];
        switch (WeightCount(weightFormat))
        {
            case 1: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::NoWeights>((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 2: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<2> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 3: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<3> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 4:
                if (weightFormat == 10)
                    return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::ByteWeights4>((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
                return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<4> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            default: return false;
        }
    }
    const VertexProjection::VertexIndices* const indices = (const VertexProjection::VertexIndices*)entriesArg;
    const VertexProjection::Stream* const positions = (const VertexProjection::Stream*)posArg;
    VertexProjection::Vector2* const out = (VertexProjection::Vector2*)outArg;
    for (unsigned i = 0; i < (unsigned)count; ++i)
    {
        const VertexProjection::Vector3 position(*positions->At<VertexProjection::Vector3>(indices[i].mPosition));
        out[i] = UnskinnedMapping::Map(position, *(const UnskinnedMapping*)axisArg, *(const VertexProjection::TextureInfo*)scaleArg);
    }
    return true;
}

// @ 0x006db6b0
bool BakeType2(Vector2* outArg, int count, Mesh_s006d_bed0* tableArg, BakeVertex* entriesArg,
               Descriptor* posArg, const char* axisArg, int scaleArg)
{
    typedef VertexProjection::Planar<VertexProjection::PlaneYZ> Mapping;
    typedef VertexProjection::UnskinnedPlanar<VertexProjection::PlaneYZ> UnskinnedMapping;
    const VertexProjection::Mesh* const mesh = (const VertexProjection::Mesh*)tableArg;
    const int boneElement = FindElement(tableArg, 9, 0, 0, 0xe);
    const int matrixElement = FindElement(tableArg, 0x13, 0, 0xe, 5);
    if (boneElement >= 0 && matrixElement >= 0)
    {
        const VertexProjection::Stream matrices(mesh->GetStream(matrixElement));
        int weightFormat = 0;
        const int weightElement = FindElement(tableArg, 10, 0, 0, 0xe);
        if (weightElement >= 0)
            weightFormat = mesh->mpElements[weightElement].mUnknown00[2];
        switch (WeightCount(weightFormat))
        {
            case 1: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::NoWeights>((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 2: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<2> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 3: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<3> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 4:
                if (weightFormat == 10)
                    return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::ByteWeights4>((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
                return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<4> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            default: return false;
        }
    }
    const VertexProjection::VertexIndices* const indices = (const VertexProjection::VertexIndices*)entriesArg;
    const VertexProjection::Stream* const positions = (const VertexProjection::Stream*)posArg;
    VertexProjection::Vector2* const out = (VertexProjection::Vector2*)outArg;
    for (unsigned i = 0; i < (unsigned)count; ++i)
    {
        const VertexProjection::Vector3 position(*positions->At<VertexProjection::Vector3>(indices[i].mPosition));
        out[i] = UnskinnedMapping::Map(position, *(const UnskinnedMapping*)axisArg, *(const VertexProjection::TextureInfo*)scaleArg);
    }
    return true;
}

namespace VertexProjection {
inline float Length(Vector2 v) { return sqrtf(v.x * v.x + v.y * v.y); }

// Texture coordinates of a point that no bone moves.
struct UnskinnedDisc : Disc {
    static Vector2 Map(const Vector3& point, const UnskinnedDisc& disc, const TextureInfo& texture)
    {
        Vector2 uv;
        const Vector2 offset(point.x - disc.mCenterX, point.y - disc.mCenterY);
        const float length = Length(offset);
        uv.y = length * disc.mDistanceScale;
        const float ratio = offset.x / length;
        uv.x = disc.mAngleScale * acosf(ratio) * 1.2732406f;
        uv.y = 1.0f - uv.y;
        const float scale = texture.mScale;
        uv.x *= scale;
        uv.y *= scale;
        return uv;
    }
};
}  // namespace VertexProjection

// @ 0x006dbba0
bool BakeType5(Vector2* outArg, int count, Mesh_s006d_bed0* tableArg, BakeVertex* entriesArg,
               Descriptor* posArg, const char* axisArg, int scaleArg)
{
    typedef VertexProjection::Disc Mapping;
    typedef VertexProjection::UnskinnedDisc UnskinnedMapping;
    const VertexProjection::Mesh* const mesh = (const VertexProjection::Mesh*)tableArg;
    const int boneElement = FindElement(tableArg, 9, 0, 0, 0xe);
    const int matrixElement = FindElement(tableArg, 0x13, 0, 0xe, 5);
    if (boneElement >= 0 && matrixElement >= 0)
    {
        const VertexProjection::Stream matrices(mesh->GetStream(matrixElement));
        int weightFormat = 0;
        const int weightElement = FindElement(tableArg, 10, 0, 0, 0xe);
        if (weightElement >= 0)
            weightFormat = mesh->mpElements[weightElement].mUnknown00[2];
        switch (WeightCount(weightFormat))
        {
            case 1: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::NoWeights>((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 2: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<2> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 3: return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<3> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            case 4:
                if (weightFormat == 10)
                    return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::ByteWeights4>((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
                return VertexProjection::ProjectByBoneFormat<Mapping, VertexProjection::FloatWeights<4> >((float*)outArg, count, (ElemTable*)tableArg, (BakeEntry*)entriesArg,
                (StreamDesc*)posArg, (float*)axisArg, (ScaleInfo*)scaleArg, boneElement, weightElement, (Handle*)&matrices);
            default: return false;
        }
    }
    const VertexProjection::VertexIndices* const indices = (const VertexProjection::VertexIndices*)entriesArg;
    const VertexProjection::Stream* const positions = (const VertexProjection::Stream*)posArg;
    VertexProjection::Vector2* const out = (VertexProjection::Vector2*)outArg;
    for (unsigned i = 0; i < (unsigned)count; ++i)
    {
        const VertexProjection::Vector3 position(*positions->At<VertexProjection::Vector3>(indices[i].mPosition));
        out[i] = UnskinnedMapping::Map(position, *(const UnskinnedMapping*)axisArg, *(const VertexProjection::TextureInfo*)scaleArg);
    }
    return true;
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

    Descriptor hMaterials(pMesh->mElements.mpBegin[iMaterialElement].mHandle);
    Descriptor hElement14(pMesh->mElements.mpBegin[iElement14].mHandle);
    Descriptor hPositions(pMesh->mElements.mpBegin[iPosElement].mHandle);

    AutoRefCount<UVBuffer> pBuffer(new("Graphics", 0, 0, 0, 0) UVBuffer());
    UVBuffer* const buffer = pBuffer;

    buffer->mVertices.push_back(Vector2(0.0f, 0.0f));

    // append the new uv element
    const int iNewElement = (int)pMesh->mElements.size();
    pMesh->mElements.push_back(cEltArrayRef_s0047c400(8, usage, 2, 0));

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
            Descriptor stream(count, 0, 2, 2, 0);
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
                Descriptor hPos;
                Descriptor hA;
                Descriptor hB;
                Descriptor hC;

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
            ((IMaterialManager*)SP::MaterialManager())->GetMaterial(*(uint32_t*)(hMaterials.mpData + iMaterial * hMaterials.mStride));
        rw::graphics::EmbeddedState* const state = material->mpState;
        const char* shaderData;
        if (state && (state->m_softStateDirty & 8))
            shaderData = (const char *)(state->D3D9GetShaderData(0x211));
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
            const Descriptor& src = geometry0->mStreams.mpBegin[geometry0->mStreamRefs.mpBegin[iIndexRef].mStream];
            Descriptor hIndex(src.mCount, src.mpData, src.mSize, src.mStride, src.mpOwner);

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
                case 3: bBaked = VertexProjection::ProjectBox((VertexProjection::Vector2*)pOut, nUnique, (const VertexProjection::Mesh*)pMesh,
                            (const VertexProjection::VertexIndices*)vertices.mpBegin, (const VertexProjection::Stream*)&hPositions,
                            (const VertexProjection::Vector2*)(shaderData + 4), (const VertexProjection::TextureInfo*)param); break;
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
                    const Descriptor* const srcIndex = &geometry->mStreams.mpBegin[refs[iSrcRef].mStream];
                    const Descriptor* const dstIndex = &geometry->mStreams.mpBegin[refs[iDstRef].mStream];
                    const Descriptor& srcUV = pMesh->mElements.mpBegin[refs[iSrcRef].mElement].mHandle;
                    Descriptor hUV(srcUV.mCount, srcUV.mpData, srcUV.mSize, srcUV.mStride, srcUV.mpOwner);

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
        Descriptor hBuffer = buffer->MakeDescriptor();
        cEltArrayRef_s0047c400 element(8, usage, 2, 0, hBuffer);
        pMesh->mElements.mpBegin[iNewElement] = element;
    }

    FinishMesh(pMesh);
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

// (the make-heap helpers and the RefPtr/Elem16Vector tails moved to SPGraphicsChartPacker.cpp)
