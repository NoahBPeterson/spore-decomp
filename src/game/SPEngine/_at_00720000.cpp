// src/game/SPEngine/_at_00720000.cpp -- migrated from slice(s) s0072f830, s0072d5a0, s0072b630, s0071f410 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_00720000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include <intrin.h>
#include "rw/graphics/IndexBuffer.h"
#include "rw/graphics/VertexBuffer.h"
#include "rw/graphics/VertexDescriptor.h"
#include <new>
#include "rw/core/arena/Arena.h"
#include <xmmintrin.h>
#include "SP/Accessor.h"
#include "EA/AutoRefCount.h"
using EA::AutoRefCount;
struct S8 {  // defined in SPEngine/SPGraphicsEffectsRenderer.cpp
    void m4a0(int*, int*);  // 0x006ec4a0
};
struct GmeBatchItem;
struct GmeModelPtrVec;
void MergeMeshesIntoModels(int, GmeBatchItem**, unsigned int*, GmeModelPtrVec*, void*);  // 0x0072d6a0
namespace EA { namespace ResourceMan { class Key; } }
namespace EA { namespace ResourceMan { class Resource; } }
namespace SP { bool RegisterResource(EA::ResourceMan::Key*, EA::ResourceMan::Resource*) throw(...); }  // 0x006acfe0
bool SetCachingType(int, void*);  // 0x006ac040
#pragma intrinsic(_InterlockedExchange)

// ---- items of slice s0071f410 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vertex3D {
    uint32_t m[6];
};
// ---- items of slice s0071f410 end

// ---- items of slice s00720f10 begin
void __cdecl operator_delete__(void*);  // 0x00f47380
struct CountedBuf_s720f10 {
    int* mp;
    ~CountedBuf_s720f10()
    {
        if (mp && mp[-1])
            operator_delete__(mp);
    }
};
struct TwoBufs_s720f10 {
    CountedBuf_s720f10 mA;   // +0x00
    char pad[0x10];
    CountedBuf_s720f10 mB;   // +0x14
    ~TwoBufs_s720f10() {}
};
// ---- items of slice s00720f10 end

// ---- items of slice s007211e0 begin
extern "C" float g_162aeec[2];   // 0x0162aeec reference point (x, y)
struct Vec2f_s7211e0 { float x, y; };
struct Vec2v_s7211e0 {
    float x, y;
    Vec2v_s7211e0(float ax, float ay) : x(ax), y(ay) {}
};
inline Vec2v_s7211e0 operator-(const Vec2f_s7211e0& a, const Vec2f_s7211e0& b)
{
    return Vec2v_s7211e0(a.x - b.x, a.y - b.y);
}
// ---- items of slice s007211e0 end

// ---- items of slice s00728c90 begin
// The UV job object whose Run method the adjustor thunk forwards to (0x007292f0).
struct UVJob_s7292f0 {
    int Run(int unused);
};
// ---- items of slice s00728c90 end

// ---- items of slice s0072f830 begin (TODO(rewrite): local stubs, replace by canonical classes)
void operator delete[](void* p) throw();                                        // 0x00f47380
struct SmallVec {
    void* mpBegin;      // +0x00
    void* mpEnd;        // +0x04
    void* mpCapacity;   // +0x08
    void* pad0;         // +0x0c
    void* mpInline;     // +0x10  points at +0x18 (the inline buffer)
    void* pad1;         // +0x14
    void* mBuffer[16];  // +0x18  0x40-byte inline storage
    SmallVec(unsigned count);                   // 0x0072c180, thiscall ret 4
    ~SmallVec() { if (mpBegin && mpBegin != mpInline) operator delete[](mpBegin); }
};
struct MaterialManagerStub {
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
    virtual void MakeMesh(unsigned count, void* aux, void* meshes);  // +0x38 vtable slot 14 (ret 0xc)
    virtual void v3c();
    virtual void* MakeEntry(void* obj, void* a5);                    // +0x40 vtable slot 16 (ret 8)
};
void __cdecl FUN_0072f9b0(void* resource, void* outMeshes);                   // 0x0072f9b0
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                                 // 0x00f473a0
namespace palette {
typedef unsigned int u32_s0072_f830;
}
namespace palette {
typedef unsigned short u16_s0072_f830;
}
namespace palette {
void* __cdecl memmove(void* d, const void* s, unsigned n);                       // 0x011e0744
}
namespace palette {
template<class T> struct intrusive_ptr {
    T* mpObject;
    intrusive_ptr() : mpObject(0) {}
    intrusive_ptr(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    intrusive_ptr(const intrusive_ptr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~intrusive_ptr() { if (mpObject) mpObject->Release(); }
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
}
namespace palette {
struct IObject {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
}
namespace palette {
struct BufferRef {
    int  mCount;
    int  mpData;
    u16_s0072_f830  mSize0;
    u16_s0072_f830  mSize1;
    intrusive_ptr<IObject> mpOwner;
    BufferRef(int count, int data, u16_s0072_f830 s0, u16_s0072_f830 s1, IObject* owner)
        : mCount(count), mpData(data), mSize0(s0), mSize1(s1), mpOwner(owner) {}
};
}
namespace palette {
struct StreamElem {
    int mUsage, mIndex, mFormat, mFlags;
    BufferRef mBuffer;
    StreamElem(int usage, int index, int format, int flags, const BufferRef& buffer)
        : mUsage(usage), mIndex(index), mFormat(format), mFlags(flags), mBuffer(buffer) {}
};
}
namespace palette {
template<class T> struct vector {
    T*  mpBegin;
    T*  mpEnd;
    T*  mpCapacity;
    u32_s0072_f830 mAllocator[2];
    void DoInsertValue(T* pos, const T& value);              // 0x00424cf0, out of line, thiscall ret 8
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
}
namespace palette {
struct RefCounted {
    virtual ~RefCounted();
    volatile long mnRefCount;
    void AddRef();
    void Release();
};
}
namespace palette {
struct Mesh : RefCounted {                       // 0x58 bytes
    vector<StreamElem> mStreams;                 // +0x08
};
}
namespace palette {
struct PtrVector {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    u32_s0072_f830 mAllocator[2];                           // allocator payload (never initialised)
    int size() const { return (int)(mpEnd - mpBegin); }
    PtrVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~PtrVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    void push_back(void* const& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) (void*)(value);
        else
            ((S8*)this)->m4a0((int*)mpEnd, (int*)&value);
    }
    void clear()
    {
        void** first = mpBegin;
        void** last = mpEnd;
        memmove(first, last, (unsigned)((mpEnd - last) * sizeof(void*)));
        mpEnd = mpEnd - (last - first);
    }
};
}
namespace palette {
struct ArenaPair {
    int a, b;
    ArenaPair();             // 0x006c0fa0
    ~ArenaPair();            // 0x00c2e4e0
};
}
namespace palette {
struct ArenaExportInfo {     // 0x38 bytes
    int   mTypeId;
    void* mpObject;
    int   f08, f0c, f10, f14;
    ArenaPair mPairs[4];
    ArenaExportInfo() : mTypeId(0), mpObject(0), f08(0), f0c(0), f10(0), f14(0)
    {
        mPairs[0].a = 0;
        mPairs[0].b = 1;
    }
};
}
namespace palette {
struct Arena {
    int  GetNumExportedObjects();                                   // 0x011e23a0
    void GetExportedObjectByIndex(int index, ArenaExportInfo* out); // 0x011e28e0
};
}
namespace palette {
struct RWResource : IObject {
    u32_s0072_f830 pad04[5];
    Arena* mpArena;                                                 // +0x18
};
}
namespace palette {
struct SkinMatrices {
    struct Matrix44* mpData;
    int mCount;
};
}
namespace palette {
struct SkinObject {
    u32_s0072_f830 pad[4];
    SkinMatrices* mpMatrices;
};
}
namespace palette {
struct Matrix44 {
    __m128 row[4];
    Matrix44() {}
    Matrix44(const Matrix44& o) { row[3] = o.row[3]; row[2] = o.row[2]; row[1] = o.row[1]; row[0] = o.row[0]; }
};
}
namespace palette {
inline void StoreColumn(const Matrix44& source, int c, float* out)
{
    Matrix44 m(source);
    out[0] = m.row[0].m128_f32[c];
    out[1] = m.row[1].m128_f32[c];
    out[2] = m.row[2].m128_f32[c];
    out[3] = m.row[3].m128_f32[c];
}
}
namespace palette {
struct MatrixPalette : IObject {
    u32_s0072_f830 mVtbl2;                                  // +0x04 second base vtable
    u32_s0072_f830 mRefCount;                               // +0x08
    float* mpData;                               // +0x0c
    u32_s0072_f830 pad[5];
    virtual int AddRef();
    virtual int Release();
    MatrixPalette(int count);                    // 0x0072ac60, thiscall ret 4
    BufferRef GetBufferRef();                    // 0x0072a130, thiscall ret 4
};
}
namespace palette {
void __cdecl FUN_0072e010(RWResource& resource, vector<intrusive_ptr<Mesh> >& outMeshes);   // 0x0072e010
}
namespace resfac {
typedef unsigned int u32_s0072_f830;
}
namespace resfac {
struct Key {
    u32_s0072_f830 mInstance; u32_s0072_f830 mType; u32_s0072_f830 mGroup;
    Key(u32_s0072_f830 instance, u32_s0072_f830 type, u32_s0072_f830 group) : mInstance(instance), mType(type), mGroup(group) {}
};
}
namespace resfac {
struct IRefObj {
    virtual int AddRef();    // +0x00
    virtual int Release();   // +0x04
};
}
namespace resfac {
template<class T> struct RefPtr {
    T* mpObject;
    RefPtr() : mpObject(0) {}
    RefPtr(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    RefPtr(const RefPtr& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~RefPtr() { if (mpObject) mpObject->Release(); }
    RefPtr& operator=(T* p)
    {
        if (p != mpObject) {
            if (p) p->AddRef();
            T* old = mpObject;
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
}
namespace resfac {
struct ResDesc {
    u32_s0072_f830 pad00;       // +0x00
    u32_s0072_f830 pad04;       // +0x04
    u32_s0072_f830 mInstance;   // +0x08
    u32_s0072_f830 mType;       // +0x0c
    u32_s0072_f830 mGroup;      // +0x10
};
}
namespace resfac {
struct PartHolder : IRefObj {
    uint32_t mData[21];                      // +0x04  opaque holder state (0x58 total)
    PartHolder(const palette::Mesh* part);   // 0x0040f070, thiscall ret 4
};
}
namespace resfac {
template<class T> struct RV {
    T* mpBegin; T* mpEnd; T* mpCapacity; u32_s0072_f830 mAlloc[2];
    void DoInsertValue(T* pos, const T& value);   // 0x00424430, thiscall ret 8
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
}
namespace resfac {
struct CEditorRes : IRefObj {
    u32_s0072_f830 pad04[5];
    RV<palette::intrusive_ptr<palette::Mesh> > mParts;   // +0x18
    CEditorRes();                                        // 0x00763100
};
}
namespace resfac {
struct ResourceManager {
virtual void r00();
virtual void r04();
virtual void r08();
virtual void r0c();
virtual void r10();
    virtual bool GetResource(const Key& key, void* outRef);   // +0x14
};
}
namespace resfac {
}
namespace resfac {
}
namespace resfac {
}
// ---- items of slice s0072f830 end

// @ 0x00720200
extern "C" Vertex3D* Obj15_20200(Vertex3D* first, Vertex3D* last, Vertex3D* dest) throw(...)
{    while (first != last) {
        if (dest)
            *dest = *first;
        ++first;
        ++dest;
    }
    return dest;
}


