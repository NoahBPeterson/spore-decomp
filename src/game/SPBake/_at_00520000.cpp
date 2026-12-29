// src/game/SPBake/_at_00520000.cpp -- migrated from slice(s) s0052c230, s0052b340, s0052a400, s005296b0, s00527a70, s005266f0, s00525360 by tools/migrate/rewrite.py
// Object file: SPBake/_at_00520000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include "sse_helpers.h"
#include "nSPSkinner/cRTTBuffer.h"
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }  // 0x0067dd60
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cICommand.h"
#include "SP/EditorUtils/ExportContainers.h"
#include "SP/cIndexArrayRef.h"
#include "SP/tMDSemantic.h"
#include "SP/tMDDataType.h"
#include "SP/tMDElementClass.h"
#include "SPGonzago/VectorOperators.h"
namespace SP {
struct cMeshData;
int FindEltArrayIndex(const cMeshData* mesh, tMDSemantic semantic, int index, tMDDataType type, tMDElementClass elementClass);   // 0x0071ddc0
rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* v);   // 0x00449c20
}
struct Vector3_s0041ddb0;
int GetSetting8();
namespace s00736b00 { struct Mesh; }
namespace s00736b00 { bool GenerateMeshTangents(s00736b00::Mesh *); }
struct Elem8;
struct FieldAccumulator;
struct Vector3;
struct VecE8 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    void DoInsertValuesE8(Elem8*, unsigned int, Elem8 const&);  // 0x004cef00
};
struct ForceGrid {  // defined in SPBake/_at_004f9570.cpp
    void Apply(rw::math::fpu::Vector3Template<float, 0> const&, FieldAccumulator*);  // 0x004f9570
};
struct V_00473810 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00473810(unsigned int);  // 0x00473810
};
struct B_004c5e70 {  // defined in SPBake/SmallFunctions.cpp
    void FUN_004c5e70();  // 0x004c5e70
};
namespace SP { namespace EditorUtils { float GetExactSkinRadiusFromVertebra(float); } }  // 0x004a5b70
struct ParticleSelectEntry;
struct ScriptQueueVec {  // defined in SPBake/SPSkinPaintDistributeDescription.cpp
    ParticleSelectEntry* erase(ParticleSelectEntry*, ParticleSelectEntry*);  // 0x00530c80
};
void operator delete[](void*);  // 0x00f47380
struct Vector3_s0040_a9c0;
extern "C" float VectorLength(Vector3_s0040_a9c0 const*) throw(...);  // 0x0040ae50
struct cSPVector3;
cSPVector3* Cross(cSPVector3*, cSPVector3 const*, cSPVector3 const*);  // 0x0044e460
void* UninitCopy1c(void*, void*, void*);  // 0x00527a70
void* UninitCopy18(void*, void*, void*);  // 0x00527b70
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0
void* SP_CreateRaster(int, int, int, int, int);  // 0x00761420

// unnamed retail callees and globals (address in the comment)

// ---- items of slice s00525360 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <int N> inline void ScratchSlots() { uint32_t slots[N]; }
template <> inline void ScratchSlots<0>() {}
struct sp_vector_allocator {
    uint32_t mFlags[2];
    void* allocate(uint32_t n, uint32_t align, uint32_t ofs);
};
struct IRefObj {
    virtual void AddRef();
    virtual void Release();
};
template <typename T> struct intrusive_ptr {
    T* mp;
    intrusive_ptr() : mp(0) {}
    ~intrusive_ptr() { if (mp) mp->Release(); }
};
struct PoolNode {
    PoolNode* mpNext;
};
struct cVarBlock {  // defined in SPBake/SPSkinnerPaintSystem.cpp
    static PoolNode* sFreeList;     // 0x015de2b0
};
struct PooledObj {
    PoolNode* mpNext;
    uint32_t pad04[0x12];
    int mRefCount;                  // +0x4c
    static void Free(void* p)
    {
        PoolNode* const node = (PoolNode*)p;
        node->mpNext = cVarBlock::sFreeList;
        cVarBlock::sFreeList = node;
    }
    void AddRef() { mRefCount++; }
    void Release()
    {
        if (--mRefCount > 0)
            return;
        Free(this);
    }
};
struct PoolPtr {
    PooledObj* mp;
    PoolPtr() : mp(0) {}
    ~PoolPtr();
    PoolPtr& operator=(PooledObj* p);
};
struct Elem38 {
    uint32_t data[11];
    intrusive_ptr<IRefObj> mpObj;   // +0x2c
    uint32_t m30;
    PoolPtr mpPooled;               // +0x34
    Elem38() {}
    ~Elem38();
};
template <typename T> struct VectorBase {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator mAllocator;
    ~VectorBase();      // declined inline in the original
};
struct Elem40 {
    uint32_t data[0x10];
    Elem40() {}
};
struct VectorElem40 : VectorBase<Elem40> {
    typedef Elem40 value_type;
    typedef uint32_t size_type;
    VectorElem40(const VectorElem40& x);                                         // 0x00527150
    ~VectorElem40();                                                              // 0x0045d750
    void swap(VectorElem40& x);                                                   // 0x005271f0
    void resize(size_type n);
    void set_capacity(size_type n);
    Elem40* erase(Elem40* first, Elem40* last);                                   // 0x00476a40
    void insert(Elem40* position, size_type n, const value_type& value);
    Elem40* DoAllocate(size_type n)
    {
        return n ? (Elem40*)EASTL_Allocate(&mAllocator, n * sizeof(Elem40), 4, 0) : 0;
    }
    void DoFree(Elem40* p, size_type n)
    {
        if (p && ((uint32_t*)p)[-1]) {
            void* q = p;
            operator delete[](q);
        }
    }
};
Elem40* uninitialized_copy_ptr(Elem40* first, Elem40* last, Elem40* result);   // 0x005273a0
// ---- items of slice s00525360 end

// ---- items of slice s005266f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy(void*, const void*, uint32_t);
#pragma intrinsic(memcpy)
template <int N> inline void ScratchSlots_s0052_66f0() { uint32_t slots[N]; }
template <> inline void ScratchSlots_s0052_66f0<0>() {}
inline void* operator new(unsigned int, void* p) { return p; }
struct sp_vector_allocator_s0052_66f0 {
    const char* mpName;
    uint32_t mFlags;
};
struct PooledObj_s0052_66f0 {
    uint32_t pad00[0x13];
    int mRefCount;              // +0x4c
    void AddRef() { mRefCount++; }
};
struct Vec2f {
    float x, y;
    Vec2f() {}
    Vec2f(const Vec2f& o) { x = o.x; y = o.y; }
};
struct Vec3f {
    float x, y, z;
    Vec3f() {}
    Vec3f(const Vec3f& o) { x = o.x; y = o.y; z = o.z; }
};
struct ObjPtr {
    IRefObj* mp;
    ObjPtr() : mp(0) {}
    ObjPtr(const ObjPtr& o) : mp(o.mp) { if (mp) mp->AddRef(); }
};
struct PoolPtr2 {
    PooledObj_s0052_66f0* mp;
    PoolPtr2() : mp(0) {}
    PoolPtr2(const PoolPtr2& o) : mp(o.mp) { if (mp) mp->AddRef(); }
};
struct cPaintParticleElem {                 // 0x38 bytes
    uint32_t m00;               // +0x00
    Vec2f v04;                  // +0x04
    Vec3f v0c;                  // +0x0c
    float v18;                  // +0x18
    uint32_t m1c, m20, m24, m28;
    ObjPtr mpObj;               // +0x2c
    uint32_t m30;               // +0x30
    PoolPtr2 mpPooled;          // +0x34
    cPaintParticleElem() {}
    cPaintParticleElem(const cPaintParticleElem& x);            // 0x00527440
    cPaintParticleElem& operator=(const cPaintParticleElem&);   // 0x005218e0
    ~cPaintParticleElem();                          // 0x00526660
};
cPaintParticleElem* UninitCopy38(cPaintParticleElem* first, cPaintParticleElem* last, cPaintParticleElem* dest);      // 0x005279c0
template <typename T> struct VectorBase_s0052_66f0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s0052_66f0 mAllocator;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    uint32_t capacity() const { return (uint32_t)(mpCapacity - mpBegin); }
    T* DoAllocate(uint32_t n) { return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), 0, 0) : 0; }
    void DoFree(T* p, uint32_t) { if (p && ((uint32_t*)p)[-1]) { void* q = p; operator delete[](q); } }
};
template <typename T> inline void destruct(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}
template <class In, class Out> __forceinline Out copy_impl(In first, In last, Out result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}
template <class Bi1, class Bi2> __forceinline Bi2 copy_backward_impl(Bi1 first, Bi1 last, Bi2 result)
{
    while (last != first)
        *--result = *--last;
    return result;
}
template <class Bi1, class Bi2> __forceinline Bi2 copy_backward(Bi1 first, Bi1 last, Bi2 result)
{
    bool bIsMove = false;
    bool bCanMemmove = false;
    bool bIsPod = false;
    return copy_backward_impl(first, last, result);
}
struct ParticleVector : VectorBase_s0052_66f0<cPaintParticleElem> {
    typedef cPaintParticleElem value_type;
    typedef uint32_t size_type;
    cPaintParticleElem* erase(cPaintParticleElem* first, cPaintParticleElem* last);                                  // 0x005266f0
    void DoInsertValue(cPaintParticleElem* position, const cPaintParticleElem& value);                   // 0x005267c0
    void DoInsertValues(cPaintParticleElem* position, size_type n, const cPaintParticleElem& value);     // 0x00527570
    void insert(cPaintParticleElem* position, size_type n, const cPaintParticleElem& value) { DoInsertValues(position, n, value); }
    ParticleVector& operator=(const ParticleVector& x);
};
struct Elem18 {
    uint32_t data[6];
};
struct VectorElem18 : VectorBase_s0052_66f0<Elem18> {
    typedef Elem18 value_type;
    typedef uint32_t size_type;
    Elem18* AllocAndCopy18(uint32_t n, Elem18* first, Elem18* last);      // 0x00527c10
    VectorElem18& operator=(const VectorElem18& x);
};
struct Elem1c {
    uint32_t data[7];
};
struct VectorElem1c : VectorBase_s0052_66f0<Elem1c> {
    typedef Elem1c value_type;
    typedef uint32_t size_type;
    Elem1c* AllocAndCopy1c(uint32_t n, Elem1c* first, Elem1c* last);      // 0x00527b10
    VectorElem1c& operator=(const VectorElem1c& x);
};
Elem40* UninitCopy40(Elem40* first, Elem40* last, Elem40* dest);      // 0x00528330
struct Elem48_s514910;
template <typename T> struct DequeIter_s514910 { void SetSubarray(T** p); };   // 0x00515170
struct BrushHitDeque {
    Elem40** mpPtrArray;
    uint32_t mnPtrArraySize;
    struct Iterator {
        void* mpCurrent;
        void* mpBegin;
        void* mpEnd;
        void** mpCurrentArrayPtr;
    };
    Iterator mItBegin;       // +0x08
    Iterator mItEnd;         // +0x18
    void FreeNode(void* p);  // 0x00569260
    void DoPopFront();       // 0x00527110
};
struct Alloc4 {
    uint32_t mFlags;
};
struct FixedVec8 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    Alloc4 mAllocator;
    void* mpInlineBuffer;    // +0x10
    void Free();             // 0x00526a40
};
// ---- items of slice s005266f0 end

// ---- items of slice s00527a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <int N> inline void ScratchSlots_s0052_7a70() { uint32_t slots[N]; }
template <> inline void ScratchSlots_s0052_7a70<0>() {}
struct sp_vector_allocator_s0052_7a70 { const char* mpName; uint32_t mFlags; };
struct Matrix33 {                                  // 0x24 bytes
    float m[9];
    Matrix33() {}
    Matrix33(const Matrix33& o) { ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(o))); }
};
struct B4 {
    uint8_t a, b, c, d;
    B4() {}
    B4(const B4& o) { a = o.a; b = o.b; c = o.c; d = o.d; }
};
struct Elem40_s0052_7a70 {
    B4 m00;                     // +0x00
    Vec3f v04;                  // +0x04
    Matrix33 mat;               // +0x10
    float v34, v38, v3c;        // +0x34
    Elem40_s0052_7a70() {}
    Elem40_s0052_7a70(const Elem40_s0052_7a70& x);    // 0x00528610
};
template <typename T> struct gi {
    T* it;
    explicit gi(T* x) : it(x) {}
    gi& operator++() { ++it; return *this; }
    T& operator*() const { return *it; }
    T* base() const { return it; }
};
template <typename T> inline bool operator!=(const gi<T>& a, const gi<T>& b) { return a.it != b.it; }
struct Elem1c_s0052_7a70 { uint32_t d[7]; };   // 0x1c
struct Elem18_s0052_7a70 { uint32_t d[6]; };   // 0x18
template <typename T> struct VectorBase_s0052_7a70 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s0052_7a70 mAllocator;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    uint32_t capacity() const { return (uint32_t)(mpCapacity - mpBegin); }
    void DoFree(T* p, uint32_t) { if (p && ((uint32_t*)p)[-1]) { void* q = p; operator delete[](q); } }
};
Elem40_s0052_7a70* UninitCopy40_s0052_7a70(Elem40_s0052_7a70* first, Elem40_s0052_7a70* last, Elem40_s0052_7a70* dest);   // 0x00528330
Elem40_s0052_7a70* AllocAndCopy40(uint32_t n, Elem40_s0052_7a70* first, Elem40_s0052_7a70* last);   // 0x005286c0
struct VectorElem40_s0052_7a70 : VectorBase_s0052_7a70<Elem40_s0052_7a70> {
    typedef Elem40_s0052_7a70 value_type;
    typedef uint32_t size_type;
    VectorElem40_s0052_7a70() {}
    VectorElem40_s0052_7a70(const VectorElem40_s0052_7a70& x);
    VectorElem40_s0052_7a70& operator=(const VectorElem40_s0052_7a70& x);                       // 0x00527c70
    void DoInsertValues(Elem40_s0052_7a70* position, size_type n, const Elem40_s0052_7a70& value);  // 0x00527f30
    void insert(Elem40_s0052_7a70* position, size_type n, const Elem40_s0052_7a70& value) { DoInsertValues(position, n, value); }
};
void* __fastcall FixedAlloc8(void* self, int, uint32_t n, void* first, void* last);  // 0x0056a0e0 (thiscall, ret 0xc)
void* FixedUninit8(void* first, void* last, void* dest);     // 0x004d0960
struct IntPairVector_s00568d10 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    Alloc4 mAllocator;
    void* mpInlineBuffer;    // +0x10
    void *AllocCopy(int n, unsigned int first, unsigned int last);  // 0x0056a0e0
    // retail pops three dwords (ret 0xc) but only ever reads [ebp+8] and [ebp+0xc]
    void assign(void* first, void* last, void* unused);   // 0x005283d0
};
// ---- items of slice s00527a70 end

// ---- items of slice s005296b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
Vector3_s0041ddb0 *Vector3_Scale(Vector3_s0041ddb0 *out, float const *a, Vector3_s0041ddb0 const *b);                   // 0x0041de40
// ---- items of slice s005296b0 end

// ---- items of slice s0052a400 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern signed char DAT_013f18d0[3];   // 0x013f18d0
extern signed char DAT_013f18d8[3];   // 0x013f18d8
float _DAT_0150cb00 = 0.866f;
extern "C" const float g_zero0;     // 0x01485378
extern uint8_t DAT_013f1f10[64];
void  ClustersAndEdges(void* mesh, int flags);                     // 0x00735470 / CreateClustersAndEdges
extern "C" int   FUN_00733ed0(void* mesh) throw(...);                                         // 0x00733ed0
extern "C" bool  SelectStreams(void* mesh, int, int*, int*, int, int*, int) throw(...);           // 0x0071ded0
extern "C" bool  MatchingIndices(void* mesh, int limit = 0, const int* keys = 0, int* out = 0) throw(...); // 0x0071e230
int   RasterFill(void* r, int);                                    // rw::graphics::Raster::Fill
void  RasterMip(void* r, void* data, int);                         // D3D9GetStreamedMipLevelSize
void  ReleaseRaster(void*);                                        // 0x00402420
namespace rw { namespace graphics {
class RasterReceiver { public:  // defined in RenderWare/rwgdrvrast.cpp
    unsigned int D3D9GetMipLevelSize(unsigned char level);                  // 0x011f0000
    int SetMipLevelData(const void* data, unsigned char level);             // 0x011f0270
};
} }
struct TexMgr_s0052a400 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual void* v19(int, int, void*, int);
};
struct AtomicRefCounted {
    uint32_t pad[2];
    volatile long mRefCount;
    int Release();                                                // 0x00402420
};
struct TextureRefLocal_s0052a400 {
    AtomicRefCounted* mp;
    TextureRefLocal_s0052a400() : mp(0) {}
    ~TextureRefLocal_s0052a400() { if (mp) mp->Release(); }
    void Assign(AtomicRefCounted* p) {
        if (p != mp) {
            AtomicRefCounted* old = mp;
            if (p) _InterlockedIncrement(&p->mRefCount);
            mp = p;
            if (old) old->Release();
        }
    }
    AtomicRefCounted* Detach() {
        AtomicRefCounted* p = mp;
        mp = 0;
        return p;
    }
};
struct ColorF_s0052a400 {
    float c[3];
    float operator[](int i) const { return c[i]; }
};
struct Pixel_s0052a400 {
    uint8_t b, g, r, a;
};
static __forceinline void FillBuf_s0052a400(Pixel_s0052a400* buf, uint8_t b, uint8_t g, uint8_t r) {
    buf[0].b = b; buf[0].g = g; buf[0].r = r; buf[0].a = 0xff;
    buf[1].b = b; buf[1].g = g; buf[1].r = r; buf[1].a = 0xff;
    buf[2].b = b; buf[2].g = g; buf[2].r = r; buf[2].a = 0xff;
    buf[3].b = b; buf[3].g = g; buf[3].r = r; buf[3].a = 0xff;
}
struct Vec3Array { };       // 0x00473810
struct Pair8Vec { void FUN_00473dc0(uint32_t n); };   // 0x00473dc0
struct SkinVec50d3c0 { void FUN_0050d3c0(uint32_t n); };   // 0x0050d3c0
namespace eastl { template <typename T> class vector_s004c_d1b0 { public: void resize(unsigned int n); }; }   // 0x004cd3c0
namespace eastl {
template <typename T1, typename T2> struct pair;
template <typename T> struct greater_second;
template <typename Iterator, typename Compare> void sort(Iterator first, Iterator last, Compare compare);   // 0x00533680
}
struct BoneWeightEntry {
    unsigned char   bone;       // +0x00
    unsigned char   pad[3];
    float           weight;     // +0x04
};
struct BoneWeightList {
    BoneWeightEntry* mpBegin;       // +0x00
    int              mUnused04;     // +0x04
    int              mUnused08;     // +0x08
    int              mUnused0c;     // +0x0c
    int              mUnused10;     // +0x10
    int              mCount;        // +0x14
    void Accum(int param_2, float param_3);     // 0x0052b060
    void Normalize(float param_2);              // 0x0052b170
    void CopyTop(int param_2);                  // 0x0052b220
};
struct VectorU32 {
    bool empty() const;                        // 0x00526430
};
struct TexMgr {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
    virtual void* v19(int, int, void*, int);      // +0x4c
};
struct PairIF { int index; float weight; };
struct PairVec {
    PairIF* mpBegin;
    PairIF* mpEnd;
    PairIF* mpCapacity;
    uint32_t mFlags[2];
    void insert(PairIF* position, uint32_t n, const PairIF& value) { ((::VecE8*)this)->DoInsertValuesE8((Elem8*)(position), n, (*(Elem8 const*)&(value))); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void resize(unsigned int n, PairIF const &value);
};
// ---- items of slice s0052a400 end

// ---- items of slice s0052b340 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_150cb04 = 0.7f;                                                             // 0150cb04
struct Vec3 { float x, y, z; };
struct cSPVector3_s004a_5970;
namespace SP { namespace EditorUtils { cSPVector3_s004a_5970 GetSkinPoint(const cSPVector3_s004a_5970& pos, const cSPVector3_s004a_5970& dir, float scale); } }   // 0x004a5c70
struct Row {                       // one output row: four bone bytes and four weights (0x14 bytes)
    unsigned char bone[4];
    float         weight[4];
};
struct Joint {                     // 0x34 bytes
    Vec3      pos;                 // +0x00
    unsigned* childBegin;          // +0x0c
    unsigned* childEnd;            // +0x10
    unsigned* childCap;            // +0x14
    char      pad[0x34 - 0x18];
};
struct Bone {                      // 0x8c bytes
    char  pad0[0xb];
    unsigned char kind;            // +0x0b
    char  pad1[0x2c - 0xc];
    float radius;                  // +0x2c
    char  pad2[0x48 - 0x30];
    Vec3  a;                       // +0x48
    Vec3  b;                       // +0x54
    char  pad3[0x8c - 0x60];
};
struct Segment { int a, b; };
struct SkeletonObj { char pad[0x98]; Bone* boneBegin; Bone* boneEnd; };            // +0x98 / +0x9c
struct PointSet    { char pad[8]; Vec3* ptBegin; Vec3* ptEnd; };                    // +8 / +0xc
struct SegVec      { Segment* begin; Segment* end; };
struct JointVec    { Joint* begin; };
struct RemapTable  { unsigned* table; };
struct SpAllocator { char c; SpAllocator(const char* name); };                      // 00429360
struct RowVec {                                                                     // vector<Row>
    Row* mpBegin; Row* mpEnd; Row* mpCap; SpAllocator mAlloc;
    RowVec(const char* n) : mpBegin(0), mpEnd(0), mpCap(0), mAlloc(n) {}
    void resize(unsigned n);                                                        // 004cd690
    void Free();                                                                    // 0050ea50
    ~RowVec() { for (Row* p = mpBegin; p < mpEnd; ++p) {} Free(); }
};
struct FloatVec {                                                                   // fixed_vector<float, 65> (0x11c bytes)
    float* mpBegin; float* mpEnd; float* mpCap; char mAlloc[4];
    int    mPoolPad;                                                                // +0x10
    int    mOverflowFlag;                                                           // +0x14 (read by Free as begin[-1])
    float  mBuffer[65];                                                             // +0x18
    void Construct(const char* n);                                                  // 00540470
    void Init();                                                                    // 0052c1f0
    void resize(unsigned n, const float* v);                                        // 0052c380
    void Free();                                                                    // 00425990
    ~FloatVec() { for (float* p = mpBegin; p < mpEnd; ++p) {} Free(); }
};
struct PairVec_s0052_b340 {                                                                    // fixed_vector<PairIF, 32> (0x118 bytes)
    PairIF* mpBegin; PairIF* mpEnd; PairIF* mpCap; char mAlloc[4];
    int     mPoolPad;                                                               // +0x10
    int     mOverflowFlag;                                                          // +0x14 (read by Free as begin[-1])
    PairIF  mBuffer[32];                                                            // +0x18
    void Construct(const char* n);                                                  // 00540470
    void resize(unsigned n, const PairIF* v);                                       // 0052c570 0x0052ae30
    void insert(PairIF* pos, const PairIF* v);                                      // 0052c2e0
    void Free();                                                                    // 0045daf0
    ~PairVec_s0052_b340() { for (PairIF* p = mpBegin; p < mpEnd; ++p) {} Free(); }
};
struct ScratchVec {                                                                 // vector of 8-byte items
    char* mpBegin; char* mpEnd; char* mpCap; char mAlloc[4];
    void Construct(unsigned n, const char* a);                                      // 0052c230
    void Free();                                                                    // 0045daf0
    ~ScratchVec() { for (char* p = mpBegin; p < mpEnd; p += 8) {} Free(); }
};
struct RawVec8 { void dealloc(); };         // 0x0045daf0 (defined in SPBake/_at_00450000.cpp)
struct WeightSource { };                  // 004f9570
void SkinBoneWeights(int out1, int out2, int param_3, int param_4, float param_5);   // 0052aeb0
// ---- items of slice s0052b340 end

// ---- items of slice s0052c230 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <int N> inline void ScratchSlots_s0052_c230() { uint32_t slots[N]; }
template <> inline void ScratchSlots_s0052_c230<0>() {}
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                            // 0x00f473a0
struct sp_vector_allocator_s0052_c230 {
    uint32_t mFlags[2];
    sp_vector_allocator_s0052_c230() {}
};
namespace eastl {
template <typename T1, typename T2> struct pair_s0052_c230 {
    T1 first;
    T2 second;
};
}
namespace eastl {
template <typename T, bool v> struct integral_constant {
    static const bool value = v;
};
}
namespace eastl {
typedef integral_constant<bool, false> false_type;
}
namespace eastl {
typedef integral_constant<bool, true> true_type;
}
namespace eastl {
template <typename T> struct has_trivial_constructor : public false_type {};
}
namespace eastl {
template <> struct has_trivial_constructor<float> : public true_type {};
}
namespace eastl {
template <typename T> class generic_iterator { public:     // eastl::generic_iterator<T*>
    T* mIterator;
    generic_iterator(T* const& x) : mIterator(x) {}
    T& operator*() const { return *mIterator; }
    generic_iterator& operator++()
    {
        ++mIterator;
        return *this;
    }
};
}
namespace eastl {
template <typename ForwardIterator, typename T>
void uninitialized_fill_n_impl(ForwardIterator first, uint32_t n, const T& value, false_type);   // 0x0052c8f0
}
namespace eastl {
template <typename OutputIterator, typename T> OutputIterator fill_n(OutputIterator first, uint32_t n, const T& value);
}
namespace eastl {
template <typename ForwardIterator, typename T>
inline void uninitialized_fill_n_impl(ForwardIterator first, uint32_t n, const T& value, true_type)
{
    fill_n(first, n, value);
}
}
namespace eastl {
template <typename T> inline void uninitialized_fill_n_ptr(T* first, uint32_t n, const T& value)
{
    uninitialized_fill_n_impl(generic_iterator<T>(first), n, value, has_trivial_constructor<T>());
}
}
namespace eastl {
template <typename T> inline T* fill_n_impl(T* first, uint32_t n, const T& value)
{
    for (; n-- > 0; ++first)
        *first = value;
    return first;
}
}
namespace eastl {
template <typename T> struct is_scalar : public false_type {};
}
namespace eastl {
template <> struct is_scalar<float> : public true_type {};
}
namespace eastl {
template <bool bIsScalar> struct fill_imp {
    template <typename ForwardIterator, typename T>
    static void do_fill(ForwardIterator first, ForwardIterator last, const T& value)
    {
        for (; first != last; ++first)
            *first = value;
    }
};
}
namespace eastl {
template <> struct fill_imp<true> {
    template <typename ForwardIterator, typename T>
    static void do_fill(ForwardIterator first, ForwardIterator last, const T& value)
    {
        const T temp(value);
        for (; first != last; ++first)
            *first = temp;
    }
};
}
namespace eastl {
template <typename ForwardIterator, typename T>
inline void fill(ForwardIterator first, ForwardIterator last, const T& value)
{
    fill_imp<is_scalar<T>::value>::do_fill(first, last, value);
}
}
namespace eastl {
template <typename T> struct VectorBase_s0052_c230 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator_s0052_c230 mAllocator;
    // @ 0x0052ce90
    VectorBase_s0052_c230(uint32_t n, const sp_vector_allocator_s0052_c230& allocator)
    {
        mpBegin = DoAllocate(n);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
    ~VectorBase_s0052_c230();
    T* DoAllocate(uint32_t n)
    {
        return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), 4, 0) : 0;
    }
};
}
namespace eastl {
template <typename T> class vector_s0052_c230 : public VectorBase_s0052_c230<T> { public:
    typedef T value_type;
    typedef uint32_t size_type;
    vector_s0052_c230(size_type n, const sp_vector_allocator_s0052_c230& allocator);
    vector_s0052_c230(size_type n, const value_type& value, const sp_vector_allocator_s0052_c230& allocator)
        : VectorBase_s0052_c230<T>(n, allocator)
    {
        uninitialized_fill_n_ptr(mpBegin, n, value);
        mpEnd = mpBegin + n;
    }
    ~vector_s0052_c230();
    void swap(vector_s0052_c230& x);
    T* insert(T* position, const value_type& value);
    T* erase(T* first, T* last);  // 0x00621f50 (eastl::vector::erase)
    void DoInsertValue(T* position, const value_type& value);  // 0x00621fc0 (eastl::vector::DoInsertValue)
    void DoAssignValues(size_type n, const value_type& value);
};
}
namespace eastl {
template <typename T> struct erase_frame { enum { value = 6 }; };   // erase() frames of the declined
}
namespace eastl {
template <> struct erase_frame<float> { enum { value = 4 }; };       // inline expansions
}
namespace eastl {
template <typename T> void vector_s0052_c230<T>::DoAssignValues(size_type n, const value_type& value)
{
    if (n > (size_type)(mpCapacity - mpBegin)) {
        vector_s0052_c230 temp(n, value, mAllocator);
        swap(temp);
        ScratchSlots_s0052_c230<21>();
    } else if (n > (size_type)(mpEnd - mpBegin)) {
        fill(mpBegin, mpEnd, value);
        uninitialized_fill_n_ptr(mpEnd, n - (size_type)(mpEnd - mpBegin), value);
        mpEnd += n - (size_type)(mpEnd - mpBegin);
    } else {
        fill_n(mpBegin, n, value);
        ScratchSlots_s0052_c230<erase_frame<T>::value>();
        erase(mpBegin + n, mpEnd);
    }
}
}
namespace eastl {
template void vector_s0052_c230<float>::DoAssignValues(size_type n, const value_type& value);
}
namespace eastl {
struct SecondGreater {
    bool operator()(const pair_s0052_c230<int, float>& a, const pair_s0052_c230<int, float>& b) const { return a.second > b.second; }
};
}
namespace eastl {
typedef pair_s0052_c230<int, float> PairIF_s0052_c230;
}
namespace eastl {
const PairIF_s0052_c230& median(const PairIF_s0052_c230& a, const PairIF_s0052_c230& b, const PairIF_s0052_c230& c, SecondGreater compare);  // 0x00533ba0
}
namespace eastl {
PairIF_s0052_c230* get_partition(PairIF_s0052_c230* first, PairIF_s0052_c230* last, PairIF_s0052_c230 pivotValue, SecondGreater compare);
}
namespace eastl {
void adjust_heap(PairIF_s0052_c230* first, int topPosition, int heapSize, int position, PairIF_s0052_c230 value, SecondGreater compare);
}
namespace eastl {
void make_heap(PairIF_s0052_c230* first, PairIF_s0052_c230* last, SecondGreater compare);
}
namespace eastl {
void partial_sort(PairIF_s0052_c230* first, PairIF_s0052_c230* middle, PairIF_s0052_c230* last, SecondGreater compare);
}
namespace eastl {
void quick_sort_impl_helper(PairIF_s0052_c230* first, PairIF_s0052_c230* last, int kRecursionCount, SecondGreater compare);
}
namespace eastl {
template <typename T> inline void promote_heap(T* first, int topPosition, int position, T value, SecondGreater compare)
{
    for (int parentPosition = (position - 1) >> 1; (position > topPosition) && compare(*(first + parentPosition), value);
         parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}
}
namespace eastl {
inline void sort_heap(PairIF_s0052_c230* first, PairIF_s0052_c230* last, SecondGreater compare)
{
    for (; (last - first) > 1; --last) {
        const PairIF_s0052_c230 temp(*(last - 1));
        *(last - 1) = *first;
        adjust_heap(first, 0, (int)(last - first) - 1, 0, temp, compare);
    }
}
}
// ---- items of slice s0052c230 end

inline void VectorElem40::insert(Elem40* position, size_type n, const value_type& value)
{
    ((VectorElem40_s0052_7a70*)this)->DoInsertValues((Elem40_s0052_7a70*)position, n, *(const Elem40_s0052_7a70*)&value);
}

// @ 0x00526450
void VectorElem40::resize(size_type n)
{
    if (n > (size_type)(mpEnd - mpBegin))
        insert(mpEnd, n - (size_type)(mpEnd - mpBegin), value_type());
    else {
        ScratchSlots<6>();
        erase(mpBegin + n, mpEnd);
    }
}

// @ 0x005264d0
void VectorElem40::set_capacity(size_type n)
{
    if ((n == (size_type)-1) || (n <= (size_type)(mpEnd - mpBegin))) {
        if (n < (size_type)(mpEnd - mpBegin))
            resize(n);
        ScratchSlots<17>();
        VectorElem40 temp(*this);
        ScratchSlots<35>();
        swap(temp);
    } else {
        Elem40* const pNewData = DoAllocate(n);
        uninitialized_copy_ptr(mpBegin, mpEnd, pNewData);
        DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
        const int nPrevSize = (int)(mpEnd - mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize;
        mpCapacity = mpBegin + n;
    }
}

// @ 0x00526660
Elem38::~Elem38()
{
    ScratchSlots<2>();
}

// @ 0x005266a0
PoolPtr::~PoolPtr()
{
    if (mp)
        mp->Release();
}

static __forceinline cPaintParticleElem* CopyForErase38(
    cPaintParticleElem* first, cPaintParticleElem* last, cPaintParticleElem* result)
{
    const bool bIsMove = false;
    const bool bCanMemmove = false;
    const bool bIsPod = false;
    ScratchSlots_s0052_66f0<5>();
    return copy_impl(first, last, result);
}

// @ 0x005266f0
cPaintParticleElem* ParticleVector::erase(cPaintParticleElem* first, cPaintParticleElem* last)
{
    cPaintParticleElem* const position = CopyForErase38(last, mpEnd, first);
    ScratchSlots_s0052_66f0<3>();
    destruct(position, mpEnd);
    mpEnd -= (last - first);
    return first;
}

// @ 0x005267c0
void ParticleVector::DoInsertValue(cPaintParticleElem* position, const cPaintParticleElem& value)
{
    if (mpEnd != mpCapacity) {
        const cPaintParticleElem* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new (mpEnd) cPaintParticleElem(*(mpEnd - 1));
        ScratchSlots_s0052_66f0<1>();
        copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        cPaintParticleElem* const pNewData = DoAllocate(nNewSize);
        cPaintParticleElem* pNewEnd = UninitCopy38(mpBegin, position, pNewData);
        ::new (pNewEnd) cPaintParticleElem(value);
        ++pNewEnd;
        pNewEnd = UninitCopy38(position, mpEnd, pNewEnd);
        ScratchSlots_s0052_66f0<30>();
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00526a40
void FixedVec8::Free()
{
    void* q;
    if (mpBegin) {
        int nBytes = (int)(((char*)mpCapacity - (char*)mpBegin) >> 3) << 3;
        void* p = mpBegin;
        (void)nBytes;
        if (p != mpInlineBuffer) {
            q = p;
            operator delete[](q);
        }
    }
}
void * UninitCopy1c(void *, void *, void *);
void * UninitCopy18(void *, void *, void *);
void * EASTL_Allocate(void *, unsigned int, unsigned int, unsigned int);

#pragma optimize("y", off)
struct C_00527b10_s00526b30 { int FUN_00527b10(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" void* __cdecl memmove(void* dst, const void* src, size_t n);  // 0x011e0744
struct il2c_e28_s00526b30 { char x[28]; };
__forceinline int il2c_mv28_011e0744_s00526b30(int& d, int& f, int& l) { return (int)((il2c_e28_s00526b30*)memmove((void*)d, (void*)f, (unsigned int)(l - f)) + ((il2c_e28_s00526b30*)l - (il2c_e28_s00526b30*)f)); }
// @ 0x00526b30
VectorElem1c& VectorElem1c::operator=(const VectorElem1c& x)
{
    int v_l80_c;
    int v_l76_q;
    int v_l72_k;
    int dead_0_15[13];
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l85_c;
    int v_l84;
    unsigned char v_l171;
    unsigned char v_l170_d;
    unsigned char v_l169_48;
    int dead_2_16[2];
    int dead_1_32[15];
    int v_l100_34;
    int v_l96;
    int v_l92_n;
    unsigned char v_l87_d;
    unsigned char v_l86;
    int v_l184_31;
    int v_l180_20;
    int v_l176;
    int v_l188;
    if ((int)&x != (int)this) {
        v_l8 = (int)((int)(*(int*)((char*)&x + 4) - *(int*)(char*)&x) / 28);
        if ((unsigned int)v_l8 > (unsigned int)((int)(*(int*)((char*)this + 8) - *(int*)(char*)this) / 28)) {
            v_l12_40 = (int)((C_00527b10_s00526b30*)this)->FUN_00527b10(v_l8, (unsigned int)*(int*)(char*)&x, (unsigned int)*(int*)((char*)&x + 4));
            v_l72_k = *(int*)(char*)this;
            for (; (unsigned int)v_l72_k < (unsigned int)*(int*)((char*)this + 4); v_l72_k = v_l72_k + 28) {
            }
            v_l84 = (int)((int)(*(int*)((char*)this + 8) - *(int*)(char*)this) / 28);
            v_l80_c = *(int*)(char*)this;
            if (v_l80_c != 0) {
                if (*(int*)((char*)v_l80_c - 4) != 0) {
                    v_l76_q = v_l80_c;
                    operator delete[]((void *)v_l76_q);
                }
            }
            *(int*)(char*)this = v_l12_40;
            *(int*)((char*)this + 8) = (int)(v_l8 * 28 + *(int*)(char*)this);
        } else {
            if ((unsigned int)v_l8 > (unsigned int)((int)(*(int*)((char*)this + 4) - *(int*)(char*)this) / 28)) {
                v_l100_34 = *(int*)(char*)this;
                v_l96 = (int)((int)((int)((int)(*(int*)((char*)this + 4) - *(int*)(char*)this) / 28) * 28) + *(int*)(char*)&x);
                v_l92_n = *(int*)(char*)&x;
                v_l86 = 0;
                v_l85_c = 0;
                v_l87_d = 1;
                memmove((void*)v_l100_34, (void*)v_l92_n, (unsigned int)(v_l96 - v_l92_n));
                UninitCopy1c((void *)((int)((int)((int)(*(int*)((char*)this + 4) - *(int*)(char*)this) / 28) * 28) + *(int*)(char*)&x), (void *)((unsigned int)*(int*)((char*)&x + 4)), (void *)((unsigned int)*(int*)((char*)this + 4)));
            } else {
                v_l184_31 = *(int*)(char*)this;
                v_l180_20 = *(int*)((char*)&x + 4);
                v_l176 = *(int*)(char*)&x;
                v_l170_d = 0;
                v_l169_48 = 0;
                v_l171 = 1;
                v_l16_i = (int)il2c_mv28_011e0744_s00526b30(v_l184_31, v_l176, v_l180_20);
                v_l188 = v_l16_i;
                for (; (unsigned int)v_l188 < (unsigned int)*(int*)((char*)this + 4); v_l188 = v_l188 + 28) {
                }
            }
        }
        *(int*)((char*)this + 4) = (int)(v_l8 * 28 + *(int*)(char*)this);
    }
    return *(VectorElem1c*)this;
}
#pragma optimize("", on)

#pragma optimize("y", off)
struct C_00527c10_s00526e70 { int FUN_00527c10(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" void* __cdecl memmove(void* dst, const void* src, size_t n);  // 0x011e0744
struct il2c_e24_s00526e70 { char x[24]; };
__forceinline int il2c_mv24_011e0744_s00526e70(int& d, int& f, int& l) { return (int)((il2c_e24_s00526e70*)memmove((void*)d, (void*)f, (unsigned int)(l - f)) + ((il2c_e24_s00526e70*)l - (il2c_e24_s00526e70*)f)); }
// @ 0x00526e70
VectorElem18& VectorElem18::operator=(const VectorElem18& x)
{
    int v_l80_c;
    int v_l76_q;
    int v_l72_k;
    int dead_0_15[13];
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l85_c;
    int v_l84;
    unsigned char v_l171;
    unsigned char v_l170_d;
    unsigned char v_l169_48;
    int dead_2_16[2];
    int dead_1_32[15];
    int v_l100_34;
    int v_l96;
    int v_l92_n;
    unsigned char v_l87_d;
    unsigned char v_l86;
    int v_l184_31;
    int v_l180_20;
    int v_l176;
    int v_l188;
    if ((int)&x != (int)this) {
        v_l8 = (int)((int)(*(int*)((char*)&x + 4) - *(int*)(char*)&x) / 24);
        if ((unsigned int)v_l8 > (unsigned int)((int)(*(int*)((char*)this + 8) - *(int*)(char*)this) / 24)) {
            v_l12_40 = (int)((C_00527c10_s00526e70*)this)->FUN_00527c10(v_l8, (unsigned int)*(int*)(char*)&x, (unsigned int)*(int*)((char*)&x + 4));
            v_l72_k = *(int*)(char*)this;
            for (; (unsigned int)v_l72_k < (unsigned int)*(int*)((char*)this + 4); v_l72_k = v_l72_k + 24) {
            }
            v_l84 = (int)((int)(*(int*)((char*)this + 8) - *(int*)(char*)this) / 24);
            v_l80_c = *(int*)(char*)this;
            if (v_l80_c != 0) {
                if (*(int*)((char*)v_l80_c - 4) != 0) {
                    v_l76_q = v_l80_c;
                    operator delete[]((void *)v_l76_q);
                }
            }
            *(int*)(char*)this = v_l12_40;
            *(int*)((char*)this + 8) = (int)(v_l8 * 24 + *(int*)(char*)this);
        } else {
            if ((unsigned int)v_l8 > (unsigned int)((int)(*(int*)((char*)this + 4) - *(int*)(char*)this) / 24)) {
                v_l100_34 = *(int*)(char*)this;
                v_l96 = (int)((int)((int)((int)(*(int*)((char*)this + 4) - *(int*)(char*)this) / 24) * 24) + *(int*)(char*)&x);
                v_l92_n = *(int*)(char*)&x;
                v_l86 = 0;
                v_l85_c = 0;
                v_l87_d = 1;
                memmove((void*)v_l100_34, (void*)v_l92_n, (unsigned int)(v_l96 - v_l92_n));
                UninitCopy18((void *)((int)((int)((int)(*(int*)((char*)this + 4) - *(int*)(char*)this) / 24) * 24) + *(int*)(char*)&x), (void *)((unsigned int)*(int*)((char*)&x + 4)), (void *)((unsigned int)*(int*)((char*)this + 4)));
            } else {
                v_l184_31 = *(int*)(char*)this;
                v_l180_20 = *(int*)((char*)&x + 4);
                v_l176 = *(int*)(char*)&x;
                v_l170_d = 0;
                v_l169_48 = 0;
                v_l171 = 1;
                v_l16_i = (int)il2c_mv24_011e0744_s00526e70(v_l184_31, v_l176, v_l180_20);
                v_l188 = v_l16_i;
                for (; (unsigned int)v_l188 < (unsigned int)*(int*)((char*)this + 4); v_l188 = v_l188 + 24) {
                }
            }
        }
        *(int*)((char*)this + 4) = (int)(v_l8 * 24 + *(int*)(char*)this);
    }
    return *(VectorElem18*)this;
}
#pragma optimize("", on)

// @ 0x00527110
void BrushHitDeque::DoPopFront()
{
    FreeNode(mItBegin.mpBegin);
    ((DequeIter_s514910<Elem48_s514910>*)&mItBegin)->SetSubarray((Elem48_s514910**)((char*)mItBegin.mpCurrentArrayPtr + 4));
    mItBegin.mpCurrent = mItBegin.mpBegin;
}

// @ 0x00527150
VectorElem40::VectorElem40(const VectorElem40& x)
{
    ScratchSlots_s0052_66f0<15>();
    uint32_t n = (uint32_t)(x.mpEnd - x.mpBegin);
    mpBegin = n ? (Elem40*)EASTL_Allocate(&mAllocator, n << 6, 4, 0) : 0;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + n;
    mpEnd = UninitCopy40(x.mpBegin, x.mpEnd, mpBegin);
}

// @ 0x00527440
cPaintParticleElem::cPaintParticleElem(const cPaintParticleElem& x)
: m00(x.m00), v04(x.v04), v0c(x.v0c), v18(x.v18),
      m1c(x.m1c), m20(x.m20), m24(x.m24), m28(x.m28),
      mpObj(x.mpObj), m30(x.m30), mpPooled(x.mpPooled)
{
}

// unnamed retail callees used by 0x00527570
struct C_00527440 { void FUN_00527440(unsigned int); };         // 0x00527440 (Elem38 copy ctor)
struct C_00526660 { int FUN_00526660(); };                       // 0x00526660 (Elem38 dtor)
struct C_005218e0 { void FUN_005218e0(unsigned int); };         // 0x005218e0 (Elem38 assignment)
extern "C" int __cdecl FUN_005279c0(...);                       // 0x005279c0 (UninitCopy38)
extern "C" void __cdecl FUN_005287a0(...);                      // 0x005287a0
extern "C" void __cdecl FUN_00528820(...);                      // 0x00528820

struct D_00527570 { void FUN_00527570(int a4, int a8, int a12); };
// @ 0x00527570
void D_00527570::FUN_00527570(int a4, int a8, int a12)
{
    int v_l80_c;
    int v_l76_q;
    int v_l72_k;
    int v_l68_t;
    int v_l64_r[14];
    int v_l8;
    int v_l88_12;
    int v_l84;
    int v_l172;
    int v_l168_17;
    int v_l164_21;
    unsigned char v_l158_24;
    char dead_2_16;
    int v_l156_a;
    int v_l152_a;
    int v_l148_13;
    unsigned char v_l142_21;
    char dead_1_32;
    int v_l140_d;
    int v_l136;
    int v_l132_21;
    unsigned char v_l127_d;
    unsigned char v_l126_29;
    unsigned char v_l125_c;
    int v_l124_33;
    int v_l120_c;
    int v_l116_13;
    int v_l112_d;
    int v_l108_14;
    int v_l104_a;
    unsigned char v_l98_107;
    char dead_0_11;
    int v_l96[2];
    char dead_4;
    int dead_3_46[13];
    int v_l188_b;
    int v_l184_31;
    int v_l180_20;
    int v_l176;
    unsigned char v_l242;
    int v_l252_b;
    int v_l248;
    int dead_5[11];
    int v_l300;
    int v_l308_35;
    int v_l304;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) / 56)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            ((C_00527440*)(int)&v_l64_r)->FUN_00527440((unsigned int)a12);
            v_l68_t = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) / 56);
            v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)a8 < (unsigned int)v_l68_t) {
                v_l124_33 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l120_c = (int)(int)*(int*)((char*)(int)this + 4);
                v_l116_13 = (int)(int)((int)*(int*)((char*)(int)this + 4) - a8 * 56);
                v_l104_a = v_l124_33;
                v_l108_14 = v_l120_c;
                v_l112_d = v_l116_13;
                FUN_005287a0((unsigned int)(int)&v_l96, (unsigned int)v_l112_d, (unsigned int)v_l108_14, (unsigned int)v_l104_a, (unsigned int)(int)v_l98_107);
                *(int*)((char*)(int)this + 4) = (int)(int)(a8 * 56 + (int)*(int*)((char*)(int)this + 4));
                v_l126_29 = (unsigned char)0;
                v_l125_c = (unsigned char)0;
                v_l127_d = (unsigned char)0;
                v_l136 = v_l8;
                v_l132_21 = v_l8 - a8 * 56;
                while (v_l132_21 != a4) {
                    v_l132_21 = v_l132_21 - 56;
                    v_l136 = v_l136 - 56;
                    ((C_005218e0*)v_l136)->FUN_005218e0((unsigned int)v_l132_21);
                }
                v_l140_d = a4;
                for (; v_l140_d != a8 * 56 + a4; v_l140_d = v_l140_d + 56) {
                    ((C_005218e0*)v_l140_d)->FUN_005218e0((unsigned int)(int)&v_l64_r);
                }
            } else {
                v_l152_a = (int)(int)*(int*)((char*)(int)this + 4);
                v_l148_13 = v_l152_a;
                FUN_00528820((unsigned int)v_l148_13, (unsigned int)(a8 - v_l68_t), (unsigned int)(int)&v_l64_r, (unsigned int)(int)v_l142_21);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 - v_l68_t) * 56 + (int)*(int*)((char*)(int)this + 4));
                v_l184_31 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l180_20 = v_l8;
                v_l176 = a4;
                v_l164_21 = v_l184_31;
                v_l168_17 = v_l180_20;
                v_l172 = v_l176;
                FUN_005287a0((unsigned int)(int)&v_l156_a, (unsigned int)v_l172, (unsigned int)v_l168_17, (unsigned int)v_l164_21, (unsigned int)(int)v_l158_24);
                *(int*)((char*)(int)this + 4) = (int)(int)(v_l68_t * 56 + (int)*(int*)((char*)(int)this + 4));
                v_l188_b = a4;
                for (; v_l188_b != v_l8; v_l188_b = v_l188_b + 56) {
                    ((C_005218e0*)v_l188_b)->FUN_005218e0((unsigned int)(int)&v_l64_r);
                }
            }
            ((C_00526660*)(int)&v_l64_r)->FUN_00526660();
        }
    } else {
        v_l80_c = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 56);
        v_l88_12 = (int)(int)((unsigned int)v_l80_c > (unsigned int)0 ? v_l80_c << 1 : 1);
        v_l72_k = (int)(int)((unsigned int)v_l88_12 > (unsigned int)(v_l80_c + a8) ? v_l88_12 : v_l80_c + a8);
        v_l84 = (int)(int)(v_l72_k != 0 ? (int)(int)EASTL_Allocate((void *)((unsigned int)((int)this + 12)), (unsigned int)(v_l72_k * 56), (unsigned int)0, (unsigned int)0) : 0);
        v_l76_q = (int)(int)FUN_005279c0((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)v_l84);
        v_l252_b = v_l76_q;
        v_l248 = v_l252_b;
        FUN_00528820((unsigned int)v_l248, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)v_l242);
        v_l76_q = (int)(int)FUN_005279c0((unsigned int)a4, (unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)(a8 * 56 + v_l76_q));
        v_l308_35 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 56);
        v_l304 = (int)(int)*(int*)(char*)(int)this;
        if (v_l304 != 0) {
            if ((int)*(int*)((char*)v_l304 - 4) != 0) {
                v_l300 = v_l304;
                operator delete[]((void*)((unsigned int)v_l300));
            }
        }
        *(int*)(char*)(int)this = v_l84;
        *(int*)((char*)(int)this + 4) = v_l76_q;
        *(int*)((char*)(int)this + 8) = v_l72_k * 56 + v_l84;
    }
    return;
}

namespace uninit_copy_od {

struct true_type_od { true_type_od() {} };

template <typename T>
struct gi_od {
    T* mIterator;
    explicit gi_od(T* const& x) : mIterator(x) {}
    explicit gi_od(void* const& x) : mIterator((T*)x) {}
    T* const& base() const { return mIterator; }
};

template <typename T>
inline T* copy_impl_od(T* first, T* last, T* result)
{
    const bool bHasTrivialCopy = true;
    return (T*)memcpy(result, first, (uint32_t)((char*)last - (char*)first)) + (last - first);
}

template <typename T>
struct copy_generic_iterator_od {
    static inline gi_od<T> do_copy(gi_od<T> first, gi_od<T> last, gi_od<T> result)
    {
        T* const p = copy_impl_od(first.base(), last.base(), result.base());
        return gi_od<T>(p);
    }
};

template <typename T>
inline gi_od<T> copy_od(gi_od<T> first, gi_od<T> last, gi_od<T> result)
{
    const bool bInputIsGenericIterator = true;
    const bool bOutputIsGenericIterator = true;
    return copy_generic_iterator_od<T>::do_copy(first, last, result);
}

template <typename T>
inline gi_od<T> uninitialized_copy_impl_od(gi_od<T> first, gi_od<T> last, gi_od<T> dest, const true_type_od&)
{
    return copy_od(first, last, dest);
}

}  // namespace uninit_copy_od

// @ 0x00527a70
void* UninitCopy1c(void* first, void* last, void* dest)
{
    const uninit_copy_od::gi_od<Elem1c_s0052_7a70> i(
        uninit_copy_od::uninitialized_copy_impl_od(
            uninit_copy_od::gi_od<Elem1c_s0052_7a70>(first),
            uninit_copy_od::gi_od<Elem1c_s0052_7a70>(last),
            uninit_copy_od::gi_od<Elem1c_s0052_7a70>(dest),
            uninit_copy_od::true_type_od()));
    return i.base();
}

// @ 0x00527b70
void* UninitCopy18(void* first, void* last, void* dest)
{
    const uninit_copy_od::gi_od<Elem18_s0052_7a70> i(
        uninit_copy_od::uninitialized_copy_impl_od(
            uninit_copy_od::gi_od<Elem18_s0052_7a70>(first),
            uninit_copy_od::gi_od<Elem18_s0052_7a70>(last),
            uninit_copy_od::gi_od<Elem18_s0052_7a70>(dest),
            uninit_copy_od::true_type_od()));
    return i.base();
}

// unnamed retail callees and a local stand-in used by 0x00527c70
extern "C" void __cdecl FUN_00528330(...);                      // 0x00528330
struct C_005286c0 { int FUN_005286c0(unsigned int, unsigned int, unsigned int); };  // 0x005286c0
struct S16_s00527c70 {                 // 0x40 bytes (stand-in, not a header class)
    int m0, m1, m2, m3, m4, m5, m6, m7;
    int m8, m9, m10, m11, m12, m13, m14, m15;
};
struct D_00527c70 { int FUN_00527c70(int a4); };
// @ 0x00527c70
int D_00527c70::FUN_00527c70(int a4)
{
    int v_l64_r;
    int v_l60_g;
    int v_l56_j;
    int dead_0_15[9];
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l70_i;
    unsigned char v_l69_k;
    int v_l68;
    int v_l76_r;
    unsigned char v_l71;
    int v_l84_m;
    int v_l80;
    int v_l92_c;
    int v_l88;
    int v_l152_13;
    int v_l148_20;
    unsigned char v_l143_10;
    unsigned char v_l142;
    unsigned char v_l141_33;
    int dead_1[12];
    int v_l168_20;
    int v_l164_60;
    int v_l160_c;
    int v_l156;
    if (a4 != (int)this) {
        v_l8 = (int)(int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) >> 6);
        if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 6)) {
            v_l12_40 = (int)((C_005286c0*)(int)this)->FUN_005286c0((unsigned int)v_l8, (unsigned int)(int)*(int*)(char*)a4, (unsigned int)(int)*(int*)((char*)a4 + 4));
            v_l56_j = (int)(int)*(int*)(char*)(int)this;
            for (; (unsigned int)v_l56_j < (unsigned int)*(int*)((char*)(int)this + 4); v_l56_j = v_l56_j + 64) {
            }
            v_l68 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 6);
            v_l64_r = (int)(int)*(int*)(char*)(int)this;
            if (v_l64_r != 0) {
                if ((int)*(int*)((char*)v_l64_r - 4) != 0) {
                    v_l60_g = v_l64_r;
                    operator delete[]((void*)((unsigned int)v_l60_g));
                }
            }
            *(int*)(char*)(int)this = v_l12_40;
            *(int*)((char*)(int)this + 8) = (int)(int)((v_l8 << 6) + (int)*(int*)(char*)(int)this);
        } else {
            if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 6)) {
                v_l92_c = (int)(int)*(int*)(char*)(int)this;
                v_l88 = (int)(int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 6) << 6) + (int)*(int*)(char*)a4);
                v_l84_m = (int)(int)*(int*)(char*)a4;
                v_l70_i = (unsigned char)0;
                v_l69_k = (unsigned char)0;
                v_l71 = (unsigned char)0;
                v_l80 = v_l92_c;
                v_l76_r = v_l84_m;
                for (; v_l76_r != v_l88; v_l80 = v_l80 + 64, v_l76_r = v_l76_r + 64) {
                    *(S16_s00527c70*)v_l80 = *(S16_s00527c70*)v_l76_r;
                }
                FUN_00528330((unsigned int)(int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 6) << 6) + (int)*(int*)(char*)a4), (unsigned int)(int)*(int*)((char*)a4 + 4), (unsigned int)(int)*(int*)((char*)(int)this + 4));
            } else {
                v_l164_60 = (int)(int)*(int*)(char*)(int)this;
                v_l160_c = (int)(int)*(int*)((char*)a4 + 4);
                v_l156 = (int)(int)*(int*)(char*)a4;
                v_l142 = (unsigned char)0;
                v_l141_33 = (unsigned char)0;
                v_l143_10 = (unsigned char)0;
                v_l152_13 = v_l164_60;
                v_l148_20 = v_l156;
                for (; v_l148_20 != v_l160_c; v_l152_13 = v_l152_13 + 64, v_l148_20 = v_l148_20 + 64) {
                    *(S16_s00527c70*)v_l152_13 = *(S16_s00527c70*)v_l148_20;
                }
                v_l16_i = v_l152_13;
                v_l168_20 = v_l16_i;
                for (; (unsigned int)v_l168_20 < (unsigned int)*(int*)((char*)(int)this + 4); v_l168_20 = v_l168_20 + 64) {
                }
            }
        }
        *(int*)((char*)(int)this + 4) = (int)(int)((v_l8 << 6) + (int)*(int*)(char*)(int)this);
    }
    return (int)this;
}

// 0x00527c70: not byte-exact; the byte-exact version is the lifted one in match/slices/s00527c70/s00527c70.cpp
VectorElem40_s0052_7a70& VectorElem40_s0052_7a70::operator=(const VectorElem40_s0052_7a70& x)
{
    if (this != &x) {
        uint32_t n = x.size();
        if (n > capacity()) {
            Elem40_s0052_7a70* pNewData = AllocAndCopy40(n, x.mpBegin, x.mpEnd);
            destruct(mpBegin, mpEnd);
            DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
            mpBegin = pNewData;
            mpCapacity = pNewData + n;
        } else if (n > size()) {
            Elem40_s0052_7a70* p = mpBegin;
            for (Elem40_s0052_7a70* s = x.mpBegin; s != x.mpBegin + size(); ++s, ++p)
                *p = *s;
            UninitCopy40_s0052_7a70(x.mpBegin + size(), x.mpEnd, mpEnd);
        } else {
            Elem40_s0052_7a70* p = mpBegin;
            for (Elem40_s0052_7a70* s = x.mpBegin; s != x.mpEnd; ++s, ++p)
                *p = *s;
            destruct(p, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

#pragma optimize("y", off)
extern "C" int __cdecl FUN_005273a0(...);
extern "C" void __cdecl FUN_00528720(...);
extern "C" void __cdecl FUN_00528880(...);
extern "C" void __cdecl FUN_00f47380(...);
struct S16_s00527f30 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; int m9; int m10; int m11; int m12; int m13; int m14; int m15; };
// @ 0x00527f30
void VectorElem40_s0052_7a70::DoInsertValues(Elem40_s0052_7a70* position, size_type n, const Elem40_s0052_7a70& value)
{
    int v_l80_c;
    int v_l76_q[16];
    int v_l8;
    int v_l92_k;
    int v_l88_12;
    int v_l84;
    unsigned char v_l110_a;
    char dead_0_11;
    int v_l108_14[2];
    int v_l100_34;
    int v_l96;
    int v_l124_c;
    int v_l120_21;
    int v_l116;
    int v_l128;
    unsigned char v_l138_42;
    unsigned char v_l137_25;
    int v_l136_13;
    int v_l132;
    int v_l160_a;
    unsigned char v_l154_19;
    char dead_1_36;
    int v_l152_b;
    int v_l148_12;
    int v_l144;
    unsigned char v_l139;
    int v_l164;
    int v_l296_13;
    int dead_5[8];
    int v_l260_14;
    int v_l256_14;
    unsigned char v_l250_82;
    char dead_4_36;
    int dead_3_35[8];
    int v_l216_18;
    int dead_2[12];
    int v_l300;
    int v_l304;
    if ((unsigned int)n <= (unsigned int)((int)((int)mpCapacity - (int)mpEnd) >> 6)) {
        if ((unsigned int)n > 0) {
            ((Elem40_s0052_7a70*)(int)&v_l76_q)->Elem40_s0052_7a70::Elem40_s0052_7a70(*(Elem40_s0052_7a70 const*)((unsigned int)&value));
            v_l80_c = (int)((int)((int)mpEnd - (int)position) >> 6);
            v_l8 = (int)mpEnd;
            if ((unsigned int)n < v_l80_c) {
                v_l136_13 = (int)mpEnd;
                v_l132 = (int)mpEnd;
                v_l128 = (int)((int)mpEnd - (n << 6));
                v_l116 = v_l136_13;
                v_l120_21 = v_l132;
                v_l124_c = v_l128;
                FUN_00528720((unsigned int)&v_l108_14, v_l124_c, v_l120_21, v_l116, v_l110_a);
                *(int*)&mpEnd = (int)((n << 6) + *(int*)&mpEnd);
                v_l138_42 = 0;
                v_l137_25 = 0;
                v_l139 = 0;
                v_l148_12 = v_l8;
                v_l144 = v_l8 - (n << 6);
                while (v_l144 != (int)position) {
                    v_l144 = v_l144 - 64;
                    v_l148_12 = v_l148_12 - 64;
                    *(S16_s00527f30*)v_l148_12 = *(S16_s00527f30*)v_l144;
                }
                v_l152_b = (int)position;
                for (; v_l152_b != (n << 6) + (int)position; v_l152_b = v_l152_b + 64) {
                    *(S16_s00527f30*)v_l152_b = *(S16_s00527f30*)(int)&v_l76_q;
                }
            } else {
                v_l164 = (int)mpEnd;
                v_l160_a = v_l164;
                FUN_00528880(v_l160_a, (unsigned int)(n - v_l80_c), (unsigned int)&v_l76_q, v_l154_19);
                *(int*)&mpEnd = (int)((n - v_l80_c << 6) + *(int*)&mpEnd);
                ((void(__cdecl*)(...))&FUN_00528330)(position, v_l8, mpEnd);
                *(int*)&mpEnd = (int)((v_l80_c << 6) + *(int*)&mpEnd);
                v_l216_18 = (int)position;
                for (; v_l216_18 != v_l8; v_l216_18 = v_l216_18 + 64) {
                    *(S16_s00527f30*)v_l216_18 = *(S16_s00527f30*)(int)&v_l76_q;
                }
            }
        }
    } else {
        v_l92_k = (int)((int)((int)mpEnd - (int)mpBegin) >> 6);
        v_l100_34 = (int)((unsigned int)v_l92_k > 0 ? v_l92_k << 1 : 1);
        v_l84 = (int)((unsigned int)v_l100_34 > (unsigned int)(v_l92_k + n) ? v_l100_34 : v_l92_k + n);
        v_l96 = (int)(v_l84 != 0 ? (int)EASTL_Allocate((void *)((int)this + 12), (unsigned int)(v_l84 << 6), 4, 0) : 0);
        v_l88_12 = (int)FUN_005273a0(mpBegin, position, v_l96);
        v_l260_14 = v_l88_12;
        v_l256_14 = v_l260_14;
        FUN_00528880(v_l256_14, n, (unsigned int)&value, v_l250_82);
        v_l88_12 = (int)FUN_005273a0(position, mpEnd, (unsigned int)((n << 6) + v_l88_12));
        v_l304 = (int)((int)((int)mpCapacity - (int)mpBegin) >> 6);
        v_l300 = (int)mpBegin;
        if (v_l300 != 0) {
            if (*(int*)((char*)v_l300 - 4) != 0) {
                v_l296_13 = v_l300;
                operator delete[]((void *)v_l296_13);
            }
        }
        *(int*)&mpBegin = v_l96;
        *(int*)&mpEnd = v_l88_12;
        *(int*)&mpCapacity = (v_l84 << 6) + v_l96;
    }
}
#pragma optimize("", on)

// @ 0x005283d0
void IntPairVector_s00568d10::assign(void* first, void* last, void* unused)
{
    struct Elem8 { uint32_t a, b; };
    struct H {
        static __forceinline void Pad10() { uint32_t slots[10]; }
        static __forceinline void Pad11() { uint32_t slots[11]; }
        static __forceinline void Destruct(Elem8* p, Elem8* e) {
            for (; p < e; ++p)
                ;
        }
        static __forceinline Elem8* CopyImpl(const Elem8* f, const Elem8* l, Elem8* r) {
            for (; f != l; ++r, ++f)
                *r = *f;
            return r;
        }
        static __forceinline Elem8* Copy(const Elem8* f, const Elem8* l, Elem8* r) {
            const bool bIsMove = false;
            const bool bCanMemmove = false;
            const bool bIsPod = false;
            return CopyImpl(f, l, r);
        }
        static __forceinline void DoFree(IntPairVector_s00568d10* self, void* p, uint32_t) {
            if (p && p != self->mpInlineBuffer) {
                void* q = p;
                operator delete[](q);
            }
        }
    };
    (void)unused;
    const uint32_t n = (uint32_t)((const Elem8*)last - (const Elem8*)first);
    if (n > (uint32_t)((Elem8*)mpCapacity - (Elem8*)mpBegin)) {
        void* const pNewData = AllocCopy(n, (unsigned int)first, (unsigned int)last);
        H::Pad10();
        H::Destruct((Elem8*)mpBegin, (Elem8*)mpEnd);
        H::DoFree(this, mpBegin, (uint32_t)((Elem8*)mpCapacity - (Elem8*)mpBegin));
        mpBegin = pNewData;
        mpEnd = (Elem8*)mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (uint32_t)((Elem8*)mpEnd - (Elem8*)mpBegin)) {
        Elem8* const position = H::Copy((const Elem8*)first, (const Elem8*)last, (Elem8*)mpBegin);
        H::Destruct(position, (Elem8*)mpEnd);
        mpEnd = position;
    } else {
        const Elem8* position = (const Elem8*)first + ((Elem8*)mpEnd - (Elem8*)mpBegin);
        H::Copy((const Elem8*)first, position, (Elem8*)mpBegin);
        mpEnd = FixedUninit8((void*)position, last, mpEnd);
        H::Pad11();
    }
}

// @ 0x00528610
Elem40_s0052_7a70::Elem40_s0052_7a70(const Elem40_s0052_7a70& x)
: m00(x.m00), v04(x.v04), mat((ScratchSlots_s0052_7a70<11>(), x.mat)), v34(x.v34), v38(x.v38), v3c(x.v3c)
{
}

#pragma pack(push, 1)
struct Frame_s00529d30 {
    float v_l40;
    float v_l36;
    float v_l32;
    float v_l28;
    float v_l24;
    float v_l20;
    float v_l16;
    float v_l12;
    int v_l8;
};
#pragma pack(pop)
template<class T> __forceinline T il2c_k_s00529d30(T v) { return v; }

// @ 0x00529d30
extern "C" float* RGBtoHSV(float* out, float r, float g, float b) throw(...)
{
    Frame_s00529d30 fb;
    fb.v_l12 = (float)(*(float*)((char*)(int)&r + (il2c_k_s00529d30(0) << 2)) - (float)*(float*)((char*)(int)&r + (il2c_k_s00529d30(1) << 2)));
    fb.v_l24 = (float)(*(float*)((char*)(int)&r + (il2c_k_s00529d30(1) << 2)) - (float)*(float*)((char*)(int)&r + (il2c_k_s00529d30(2) << 2)));
    fb.v_l16 = (float)(*(float*)((char*)(int)&r + (il2c_k_s00529d30(2) << 2)) - (float)*(float*)((char*)(int)&r + (il2c_k_s00529d30(0) << 2)));
    if (*(float*)((char*)(int)&r + (il2c_k_s00529d30(0) << 2)) > (float)*(float*)((char*)(int)&r + (il2c_k_s00529d30(1) << 2))) {
        if (*(float*)((char*)(int)&r + (il2c_k_s00529d30(2) << 2)) > (float)*(float*)((char*)(int)&r + (il2c_k_s00529d30(0) << 2))) {
            fb.v_l8 = 2;
            fb.v_l20 = *(float*)((char*)(int)&r + (il2c_k_s00529d30(2) << 2));
            fb.v_l28 = (float)(*(float*)((char*)(int)&r + (il2c_k_s00529d30(2) << 2)) - (float)*(float*)((char*)(int)&r + (il2c_k_s00529d30(1) << 2)));
        } else {
            fb.v_l8 = 0;
            fb.v_l20 = *(float*)((char*)(int)&r + (il2c_k_s00529d30(0) << 2));
            if (*(float*)((char*)(int)&r + (il2c_k_s00529d30(1) << 2)) > (float)*(float*)((char*)(int)&r + (il2c_k_s00529d30(2) << 2))) {
                fb.v_l36 = (float)(*(float*)((char*)(int)&r + (il2c_k_s00529d30(0) << 2)) - (float)*(float*)((char*)(int)&r + (il2c_k_s00529d30(2) << 2)));
            } else {
                fb.v_l36 = (float)fb.v_l12;
            }
            fb.v_l28 = (float)fb.v_l36;
        }
    } else {
        if (*(float*)((char*)(int)&r + (il2c_k_s00529d30(1) << 2)) > (float)*(float*)((char*)(int)&r + (il2c_k_s00529d30(2) << 2))) {
            fb.v_l8 = 1;
            fb.v_l20 = *(float*)((char*)(int)&r + (il2c_k_s00529d30(1) << 2));
            if (*(float*)((char*)(int)&r + (il2c_k_s00529d30(2) << 2)) > (float)*(float*)((char*)(int)&r + (il2c_k_s00529d30(0) << 2))) {
                fb.v_l40 = (float)(*(float*)((char*)(int)&r + (il2c_k_s00529d30(1) << 2)) - (float)*(float*)((char*)(int)&r + (il2c_k_s00529d30(0) << 2)));
            } else {
                fb.v_l40 = (float)fb.v_l24;
            }
            fb.v_l28 = (float)fb.v_l40;
        } else {
            fb.v_l8 = 2;
            fb.v_l20 = *(float*)((char*)(int)&r + (il2c_k_s00529d30(2) << 2));
            fb.v_l28 = (float)fb.v_l16;
        }
    }
    if ((float)fb.v_l28 > (float)(1.5258789e-5f)) {
        fb.v_l32 = (float)((float)(60.0f) / fb.v_l28);
        if (fb.v_l8 == 2) {
            fb.v_l32 = (float)((float)((float)fb.v_l32 * fb.v_l12) + (float)(240.0f));
        } else {
            if (fb.v_l8 == 1) {
                fb.v_l32 = (float)((float)((float)fb.v_l32 * fb.v_l16) + (float)(120.0f));
            } else {
                fb.v_l32 = (float)((float)fb.v_l32 * fb.v_l24);
                if ((float)*(float*)((char*)(int)&r + (il2c_k_s00529d30(1) << 2)) < *(float*)((char*)(int)&r + (il2c_k_s00529d30(2) << 2))) {
                    fb.v_l32 = (float)((float)fb.v_l32 + (float)(360.0f));
                }
            }
        }
        *(float*)(char*)out = (float)fb.v_l32;
        *(float*)((char*)out + 4) = (float)((float)fb.v_l28 / fb.v_l20);
        *(float*)((char*)out + 8) = (float)fb.v_l20;
        return out;
    } else {
        *(float*)(char*)out = (float)(0.0f);
        *(float*)((char*)out + 4) = (float)(0.0f);
        *(float*)((char*)out + 8) = (float)fb.v_l20;
        return out;
    }
}

// @ 0x0052a030
extern "C" float* HSVtoRGB(float* out, float param_2, float param_3) throw(...)
{
    struct HSV {
        float c[3];
        __forceinline float& operator[](int i) { return c[i]; }
    };
    struct H {
        static __forceinline void Copy3(float* dst, float* src) {
            dst[0] = src[0];
            dst[1] = src[1];
            dst[2] = src[2];
        }
    };
    float f = (*(HSV*)&param_2)[0] * 0.016666668f;
    if (0) {}
    if (0) {}
    int s = (int)f;
    float p = 1.0f - (*(HSV*)&param_2)[1];
    float q = 1.0f - (f - (float)s) * (*(HSV*)&param_2)[1];
    float t = (f - (float)s) * (*(HSV*)&param_2)[1] + p;
    switch (s) {
    default: {
        float v[3] = { 1.0f, p, q };
        float result[3];
        H::Copy3(out, (float *)(Vector3_Scale((Vector3_s0041ddb0 *)result, &(*(HSV*)&param_2)[2], (const Vector3_s0041ddb0 *)v)));
        return out;
    }
    case 0: {
        float v[3] = { 1.0f, t, p };
        float result[3];
        H::Copy3(out, (float *)(Vector3_Scale((Vector3_s0041ddb0 *)result, &(*(HSV*)&param_2)[2], (const Vector3_s0041ddb0 *)v)));
        return out;
    }
    case 1: {
        float v[3] = { q, 1.0f, p };
        float result[3];
        H::Copy3(out, (float *)(Vector3_Scale((Vector3_s0041ddb0 *)result, &(*(HSV*)&param_2)[2], (const Vector3_s0041ddb0 *)v)));
        return out;
    }
    case 2: {
        float v[3] = { p, 1.0f, t };
        float result[3];
        H::Copy3(out, (float *)(Vector3_Scale((Vector3_s0041ddb0 *)result, &(*(HSV*)&param_2)[2], (const Vector3_s0041ddb0 *)v)));
        return out;
    }
    case 3: {
        float v[3] = { p, q, 1.0f };
        float result[3];
        H::Copy3(out, (float *)(Vector3_Scale((Vector3_s0041ddb0 *)result, &(*(HSV*)&param_2)[2], (const Vector3_s0041ddb0 *)v)));
        return out;
    }
    case 4: {
        float v[3] = { t, p, 1.0f };
        float result[3];
        H::Copy3(out, (float *)(Vector3_Scale((Vector3_s0041ddb0 *)result, &(*(HSV*)&param_2)[2], (const Vector3_s0041ddb0 *)v)));
        return out;
    }
    }
}

extern int g_15deff0;   // 0x015deff0
extern int g_15deff4;   // 0x015deff4

// @ 0x0052a3e0
void SetHairTexture(uint32_t instance) { g_15deff0 = instance; }

// @ 0x0052a3f0
void SetHairPrintGeom(uint32_t instance) { g_15deff4 = instance; }

// @ 0x0052a400
bool CreatePlaceholderTextures(int a, int b, int c, int* out1, int* out2, float* color)
{
    Pixel_s0052a400 buf[4];
    FillBuf_s0052a400(buf,
        SseSaturate255ToByteInPlace((*(const ColorF_s0052a400*)color)[2]),
        SseSaturate255ToByteInPlace((*(const ColorF_s0052a400*)color)[1]),
        SseSaturate255ToByteInPlace((*(const ColorF_s0052a400*)color)[0]));
    TextureRefLocal_s0052a400 t1;
    TextureRefLocal_s0052a400 t2;
    rw::graphics::RasterReceiver* r = (rw::graphics::RasterReceiver*)SP_CreateRaster(2, 2, 0, 8, 0x15);
    if (r && r->D3D9GetMipLevelSize(0) == 0x10) {
        r->SetMipLevelData(buf, 0);
        t1.Assign((AtomicRefCounted*)((TexMgr_s0052a400*)SP::TextureManager())->v19(a, b, r, 0));
    }
    r = (rw::graphics::RasterReceiver*)SP_CreateRaster(2, 2, 0, 8, 0x15);
    if (r && r->D3D9GetMipLevelSize(0) == 0x10) {
        r->SetMipLevelData(DAT_013f1f10, 0);
        t2.Assign((AtomicRefCounted*)((TexMgr_s0052a400*)SP::TextureManager())->v19(a, c, r, 0));
    }
    if (out1) *out1 = (int)t1.Detach();
    if (out2) *out2 = (int)t2.Detach();
    return true;
}

// @ 0x0052a700
bool LoadSkinnerMesh(int mesh, int md)
{
    struct H {
        struct V3 {
            float x, y, z;
            __forceinline V3() {}
        };
        struct Pair8 { uint32_t a, b; };
        struct PairI {
            int first;
            int second;
            __forceinline PairI(int a, int b) { second = b; first = a; }
        };
        struct PairB {
            int first;
            int second;
            __forceinline PairB(const PairI& o) { first = o.first; second = o.second; }
        };
        struct SkinTriVert { V3 pos; V3 norm; };
        struct Vec12 {
            V3* mpBegin; V3* mpEnd; V3* mpCap; uint32_t mAlloc[2];
            __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
            __forceinline void grow(uint32_t n) {
                ScratchSlots<5>();
                ((V_00473810*)this)->FUN_00473810(n);
            }
            __forceinline void set(uint32_t idx, const V3& v) { mpBegin[idx] = v; }
            __forceinline V3& at(uint32_t idx) {
                ScratchSlots<5>();
                return mpBegin[idx];
            }
        };
        struct Vec24 {
            SkinTriVert* mpBegin; SkinTriVert* mpEnd; SkinTriVert* mpCap; uint32_t mAlloc[2];
            __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
            __forceinline void setPos(uint32_t idx, const V3& v) { mpBegin[idx].pos = v; }
            __forceinline SkinTriVert& at(uint32_t idx) { return mpBegin[idx]; }
        };
        struct Vec8 {
            Pair8* mpBegin; Pair8* mpEnd; Pair8* mpCap; uint32_t mAlloc[2];
            __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
            __forceinline void grow(uint32_t n) {
                ScratchSlots<4>();
                ((Pair8Vec*)this)->FUN_00473dc0(n);
            }
            __forceinline void set(uint32_t idx, const Pair8& v) { mpBegin[idx] = v; }
        };
        struct Vec4 {
            int* mpBegin; int* mpEnd; int* mpCap; uint32_t mAlloc[2];
            __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
            __forceinline void grow(uint32_t n) { ((eastl::vector_s004c_d1b0<void*>*)this)->resize(n); }
        };
        struct PairIVec {
            PairI* mpBegin; PairI* mpEnd; PairI* mpCap; uint32_t mAlloc[2];
        };
        struct Stream {
            uint32_t mCount;
            uint8_t* mpData;
            uint16_t mPad8;
            uint16_t mStride;
            __forceinline uint32_t count() const { return mCount; }
            __forceinline uint32_t size() const { return count(); }
            __forceinline uint8_t* at(uint32_t idx) const { return mStride * idx + mpData; }
        };
        struct Block {
            uint32_t mCount;
            uint8_t mPad04[0x10];
            int mKeys[4];
            uint8_t mPad24[0x20];
            VectorU32 mList;
            uint8_t mPad48[0x8c - 0x48];
            __forceinline uint32_t count() const { return mCount; }
            __forceinline uint32_t size() const { return count(); }
            __forceinline bool hasList() const { return !mList.empty(); }
        };
        struct BlockVec {
            Block* mpBegin;
            Block* mpEnd;
            __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
            __forceinline Block* at(uint32_t idx) const { return &mpBegin[idx]; }
        };
        struct Mesh {
            uint32_t mPad00[2];
            uint8_t* mpStreams;
            uint8_t mPad0C[0x10];
            BlockVec mBlocks;
            __forceinline Stream* stream(int idx) const { return (Stream*)(mpStreams + 0x10 + idx * 0x20); }
        };
        struct MeshData {
            uint32_t mPad00[2];
            Vec12 mPos;       // +0x08
            Vec12 mNorm;      // +0x1c
            Vec8 mUV;         // +0x30
            Vec24 mFrame;     // +0x44
            Vec4 mIdxPos;     // +0x58
            Vec4 mIdxNorm;    // +0x6c
            Vec4 mIdxUV;      // +0x80
            uint8_t mPad94[0x124 - 0x94];
            PairIVec mMap;    // +0x124
        };
    };

    FUN_00733ed0((void*)mesh);
    ClustersAndEdges((void*)mesh, 1);
    for (uint32_t j = 0, m = ((H::Mesh*)mesh)->mBlocks.size(); j < m; j++) {
        if (((H::Mesh*)mesh)->mBlocks.at(j)->hasList())
            return false;
    }

    if (SP::FindEltArrayIndex((const SP::cMeshData*)mesh, (SP::tMDSemantic)3, -1, (SP::tMDDataType)3, (SP::tMDElementClass)0xe) < 0)
        s00736b00::GenerateMeshTangents((s00736b00::Mesh *)((void*)mesh));
    int k[4] = { 1, 2, 3, 8 };
    int g[4] = { 3, 3, 3, 2 };
    int f[4] = { -1, -1, -1, -1 };
    if (!SelectStreams((void*)mesh, 4, f, k, 0, g, 0))
        return false;

    H::Stream* n = ((H::Mesh*)mesh)->stream(f[0]);
    H::Stream* d = ((H::Mesh*)mesh)->stream(f[1]);
    H::Stream* h = ((H::Mesh*)mesh)->stream(f[2]);
    H::Stream* q = ((H::Mesh*)mesh)->stream(f[3]);
    int a = ((H::MeshData*)md)->mPos.size();
    int l = ((H::MeshData*)md)->mNorm.size();
    int u = ((H::MeshData*)md)->mFrame.size();
    int r = ((H::MeshData*)md)->mUV.size();
    ((H::MeshData*)md)->mPos.grow(a + n->size());
    for (uint32_t t = 0, c = n->size(); t < c; t++) {
        ((H::MeshData*)md)->mPos.set(a + t, *(const H::V3*)n->at(t));
    }
    ((H::MeshData*)md)->mNorm.grow(l + d->size());
    for (uint32_t t = 0, c = d->size(); t < c; t++) {
        ((H::MeshData*)md)->mNorm.at(l + t) = *(H::V3*)SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)&(const H::V3&)H::V3(), (const rw::math::fpu::Vector3Template<float, 0>*)d->at(t));
    }
    ((H::MeshData*)md)->mUV.grow(r + q->size());
    ((SkinVec50d3c0*)&((H::MeshData*)md)->mFrame)->FUN_0050d3c0(((H::MeshData*)md)->mUV.size());
    ScratchSlots<8>();
    for (uint32_t t = 0, c = q->size(); t < c; t++) {
        ((H::MeshData*)md)->mFrame.setPos(u + t, *(const H::V3*)h->at(t));
        ((H::MeshData*)md)->mFrame.at(u + t).norm = *(H::V3*)Cross((cSPVector3*)&(const H::V3&)H::V3(), (cSPVector3 const*)d->at(t), (cSPVector3 const*)h->at(t));
        ((H::MeshData*)md)->mUV.set(r + t, *(const H::Pair8*)q->at(t));
    }
    ((PairVec*)&((H::MeshData*)md)->mMap)->resize(((H::MeshData*)md)->mUV.size(), *(const PairIF*)&H::PairB(H::PairI(0, -1)));
    ScratchSlots<2>();
    for (uint32_t bi = 0, nBlocks2 = ((H::Mesh*)mesh)->mBlocks.size(); bi < nBlocks2; bi++) {
        H::Block* blk = ((H::Mesh*)mesh)->mBlocks.at(bi);
        if (MatchingIndices(blk->mKeys, 4, f, 0)) {
            H::Block* blk2 = blk;
            {
                uint32_t cnt = blk2->size();
                {
                    int local_8c = ((H::MeshData*)md)->mIdxPos.size();
                    ((H::MeshData*)md)->mIdxPos.grow(local_8c + cnt);
                    ((H::MeshData*)md)->mIdxNorm.grow(local_8c + cnt);
                    ((H::MeshData*)md)->mIdxUV.grow(local_8c + cnt);
                    for (uint32_t mIdx = 0; mIdx < cnt; mIdx++) {
                        int idx = ((const SP::cIndexArrayRef*)blk2)->operator[](mIdx);
                        ((H::MeshData*)md)->mIdxPos.mpBegin[local_8c + mIdx] = a + idx;
                        ((H::MeshData*)md)->mIdxNorm.mpBegin[local_8c + mIdx] = l + idx;
                        ((H::MeshData*)md)->mIdxUV.mpBegin[local_8c + mIdx] = r + idx;
                        if (((H::MeshData*)md)->mMap.mpBegin[r + idx].second == -1)
                            ((H::MeshData*)md)->mMap.mpBegin[r + idx].second = local_8c + mIdx;
                    }
                }
            }
        }
    }
    ScratchSlots<3>();
    return true;
}

// @ 0x0052ae30
void PairVec::resize(uint32_t n, const PairIF& value)
{
    if (n > size()) {
        insert(mpEnd, n - size(), value);
        ScratchSlots<6>();
    } else {
        ((ScriptQueueVec*)this)->erase((ParticleSelectEntry*)((ParticleSelectEntry*)(mpBegin + n)), (ParticleSelectEntry*)((ParticleSelectEntry*)mpEnd));
    }
}

// @ 0x0052aeb0
void SkinBoneWeights(int out1, int out2, int param_3, int param_4, float param_5)
{
    struct H {
        struct Tri { int a, b, c; };
        struct TriVec { Tri* first; Tri* last; };
        struct V3 { float x, y, z; };
        static __forceinline int Count(TriVec* const& v) { return v->last - v->first; }
        static __forceinline void Corners(const unsigned& r, unsigned cur, unsigned& a, unsigned& c) {
            a = DAT_013f18d0[r] + cur;
            c = DAT_013f18d8[r] + cur;
        }
        static __forceinline float Add3(float x, float y, float z) { return (x + y) + z; }
        static __forceinline float Dot(const V3* const& a, const V3* const& b) {
            return Add3(a->x * b->x, a->y * b->y, a->z * b->z);
        }
    };
    unsigned count = H::Count((H::TriVec*)(param_4 + 8));
    for (unsigned b = 0; b < count; b++) {
        *(uint32_t*)(param_3 + 0x14) = 0;
        unsigned y = ((unsigned*)*(int*)(param_4 + 0xa8))[b];
        unsigned it = y;
        do {
            unsigned f, chunk;
            H::Corners(it - it / 3 * 3, it, f, chunk);
            int p1 = ((int*)*(int*)(param_4 + 0x58))[f];
            float offset = H::Dot((const H::V3*)(p1 * 0xc + *(int*)(param_4 + 0x1c)),
                                  (const H::V3*)(b * 0xc + *(int*)(param_4 + 0x1c)));
            if (_DAT_0150cb00 < offset)
                ((BoneWeightList*)param_3)->Accum(p1 * 0x14 + out1, offset * offset);
            it = ((unsigned*)*(int*)(param_4 + 0x94))[chunk];
            if (it == chunk)
                break;
        } while (it != y);
        ((BoneWeightList*)param_3)->Normalize(param_5);
        ((BoneWeightList*)param_3)->Accum(b * 0x14 + out1, 1.0f - param_5);
        ((BoneWeightList*)param_3)->CopyTop(b * 0x14 + out2);
        ScratchSlots<9>();
    }
}

// @ 0x0052b060
void BoneWeightList::Accum(int param_2, float param_3)
{
    int maxBones = 4;
    (void)maxBones;
    for (int i = 0; i < 4; i++) {
        if (g_zero0 >= *(float*)(param_2 + 4 + i * 4))
            break;
        int j;
        for (j = 0; j < mCount; j++) {
            if (mpBegin[j].bone == *(unsigned char*)(param_2 + i))
                break;
        }
        if (j >= mCount) {
            *(unsigned char*)((char*)mpBegin + mCount * 8) = *(unsigned char*)(param_2 + i);
            *(float*)((char*)mpBegin + mCount * 8 + 4) = *(float*)(param_2 + 4 + i * 4) * param_3;
            mCount = mCount + 1;
        } else {
            struct H { static __forceinline float& Wt(BoneWeightList* l, int i) { return l->mpBegin[i].weight; } };
            H::Wt(this, j) += *(float*)(param_2 + 4 + i * 4) * param_3;
        }
    }
}

static __forceinline float& WtAt(BoneWeightList* l, int i) { return l->mpBegin[i].weight; }

// @ 0x0052b170
void BoneWeightList::Normalize(float param_2)
{
    float total = 0.0f;
    for (int i = 0; i < mCount; i++)
        total = total + mpBegin[i].weight;
    if (0.0f < total) {
        for (int i = 0; i < mCount; i++)
            WtAt(this, i) *= param_2 / total;
    }
}

// @ 0x0052b220
void BoneWeightList::CopyTop(int param_2)
{
    struct H {
        static __forceinline void Run(void* const& first, void* const& last, volatile char compare) {
            ((void (__cdecl*)(void*, void*, char))(void (__cdecl*)(eastl::pair<unsigned int, float>*, eastl::pair<unsigned int, float>*, eastl::greater_second<eastl::pair<unsigned int, float> >))&eastl::sort<eastl::pair<unsigned int, float>*, eastl::greater_second<eastl::pair<unsigned int, float> > >)((void*)first, (void*)last, (char)compare);
        }
        static __forceinline void Sort(void* const& first, void* const& last, const uninit_copy_od::true_type_od& compare) {
            Run(first, last, *(char*)&compare);
        }
        static __forceinline float& Wt(int row, int k) { return *(float*)(row + 4 + k * 4); }
    };
    int maxBones;
    H::Sort(mpBegin, (void*)mUnused04, uninit_copy_od::true_type_od());
    {
        float total = 0.0f;
        maxBones = 4;
        (void)maxBones;
        for (int i = 0; i < 4; i++) {
            if (i >= mCount) {
                *(float*)(param_2 + 4 + i * 4) = g_zero0;
            } else {
                *(uint8_t*)(param_2 + i) = *(uint8_t*)((char*)mpBegin + i * 8);
                float f = *(float*)((char*)mpBegin + 4 + i * 8);
                *(float*)(param_2 + 4 + i * 4) = f;
                total = total + f;
            }
        }
        if (0.0f < total) {
            for (int k = 0; k < 4; k++) {
                H::Wt(param_2, k) /= total;
            }
        }
    }
}

namespace eastl {   // specialized further down
template <> vector_s0052_c230<pair_s0052_c230<int, float> >::vector_s0052_c230(size_type n, const sp_vector_allocator_s0052_c230& allocator);
template <> pair_s0052_c230<int, float>* vector_s0052_c230<pair_s0052_c230<int, float> >::insert(pair_s0052_c230<int, float>* position, const value_type& value);
}
typedef eastl::vector_s0052_c230<eastl::pair_s0052_c230<int, float> > PairVector_c230;

// @ 0x0052b340
extern "C" void SkinPaintBuild(Row** ppOut, JointVec* joints, SegVec* segs, int unused4, RemapTable* remap, WeightSource* src, PointSet* pts, SkeletonObj* skel, int passes, float biasDist) throw(...)
{
    struct H {
        struct BoneVec { Bone* b; Bone* e; __forceinline int size() const { return (int)(e - b); } };
        struct PtVec { Vec3* b; Vec3* e; __forceinline unsigned size() const { return (unsigned)(e - b); } };
        struct ChildVec { unsigned* b; unsigned* e; __forceinline unsigned size() const { return (unsigned)(e - b); } __forceinline unsigned operator[](unsigned i) const { return b[i]; } };
        struct BoneArr {
            char pad[0x30]; Vec3 m30[3];
            __forceinline Vec3& at(int idx) { return m30[idx]; }
        };
        struct V3 {
            float x, y, z;
            __forceinline V3() {}
            __forceinline V3(const V3& o) { x = o.x; y = o.y; z = o.z; }
        };
        typedef V3 (__cdecl *SubFn)(const V3&, const V3&);
        struct JV : JointVec { __forceinline Joint& operator[](int i) { return begin[i]; } };
        struct Tag0 {
            char c;
            __forceinline Tag0() {}
        };
        struct RV {
            Row* mpBegin; Row* mpEnd; Row* mpCap; int mA1; int mA2;
            __forceinline RV(const Tag0& t = Tag0()) : mpBegin(0), mpEnd(0), mpCap(0) { ((SpAllocator*)&mA1)->SpAllocator::SpAllocator(&t.c); }
            __forceinline ~RV() { for (Row* p = mpBegin; p < mpEnd; ++p) {} ScratchSlots<3>(); ((RowVec*)this)->Free(); }
            __forceinline void resize(unsigned n) { ((RowVec*)this)->resize(n); ScratchSlots<7>(); }
        };
        struct FVW {
            float* mpBegin; float* mpEnd; float* mpCap; char mAlloc[4]; int mPoolPad; int mOverflowFlag; float mBuffer[65];
            __forceinline ~FVW() { for (float* p = mpBegin; p < mpEnd; ++p) {} ScratchSlots<3>(); ((FloatVec*)this)->Free(); }
            __forceinline float& operator[](unsigned i) { return mpBegin[i]; }
            __forceinline void resize(unsigned n, const float& v = 0.0f) { ((eastl::vector_s0052_c230<float>*)this)->DoAssignValues(n, v); }
        };
        struct PVW {
            PairIF* mpBegin; PairIF* mpEnd; PairIF* mpCap; char mAlloc[4]; int mPoolPad; int mOverflowFlag; PairIF mBuffer[32];
            __forceinline ~PVW() { for (PairIF* p = mpBegin; p < mpEnd; ++p) {} ScratchSlots<3>(); ((RawVec8*)this)->dealloc(); }
            __forceinline PairIF* end() const { return mpEnd; }
            __forceinline PairIF& operator[](int i) { return mpBegin[i]; }
        };
        struct SV {
            char* mpBegin; char* mpEnd; char* mpCap; int mA1; int mA2;
            __forceinline ~SV() { for (char* p = mpBegin; p < mpEnd; p += 8) {} ScratchSlots<3>(); ((RawVec8*)this)->dealloc(); }
        };
        static __forceinline Row* Out(Row* const& p) { return p; }
        static __forceinline Row* const& OutR(Row* p) { return p; }
        static __forceinline unsigned SegSz(SegVec* s) { return (unsigned)(s->end - s->begin); }
        static __forceinline PairIF* const& PPtrRef2(PairIF* const& p) { return p; }
        static __forceinline PairIF& PAt(PVW& v, unsigned k) { return *PPtrRef2(&v.mpBegin[k]); }
        static __forceinline void InitFV(FVW& v) { char t; ((FloatVec*)&v)->Construct(&t); ((FloatVec*)&v)->Init(); }
        static __forceinline void InitPV(PVW& v) { char t; ((PairVec_s0052_b340*)&v)->Construct(&t); ((B_004c5e70*)&v)->FUN_004c5e70(); }
        static __forceinline void InitSV(SV& v, unsigned n) { char t; ((PairVector_c230*)&v)->PairVector_c230::vector_s0052_c230(n, *(const sp_vector_allocator_s0052_c230*)&t); ScratchSlots<2>(); }
        static __forceinline float Dot(const V3& pa, const V3& b) { return (pa.x * b.x + pa.y * b.y) + pa.z * b.z; }
        static __forceinline float VecLen(const V3& rel) { return VectorLength((const Vector3_s0040_a9c0*)&rel); }
        struct PairC0 : PairIF {
            __forceinline PairC0(int i, float w) { weight = w; index = i; }
            __forceinline PairC0(const PairIF& o) { index = o.index; weight = o.weight; }
        };
        static __forceinline void Resize4(PVW& v, unsigned n, const PairC0& val) { ScratchSlots<1>(); ((PairVector_c230*)&v)->DoAssignValues(n, *(const eastl::pair_s0052_c230<int, float>*)&val); }
        struct PairC : PairIF {
            __forceinline PairC(int i, const float& w) { index = i; weight = w; }
        };
        static __forceinline void Insert(PVW& v, PairIF* it, const PairC& entry) { ((PairVector_c230*)&v)->insert((eastl::pair_s0052_c230<int, float>*)it, *(const eastl::pair_s0052_c230<int, float>*)&entry); ScratchSlots<3>(); }
        static __forceinline void Swap(Row*& a, Row*& b) { Row* sw = a; a = b; b = sw; }
    };
    (void)unused4;
    Bone* r = skel->boneBegin;
    int nBones = ((H::BoneVec*)&skel->boneBegin)->size();
    int boneI;
    for (boneI = 0; boneI < nBones && r[boneI].kind == 5; ++boneI) {
    }
    int idxLead = boneI;
    unsigned segN = H::SegSz(segs);
    unsigned nPoints = ((H::PtVec*)&pts->ptBegin)->size();

    H::RV segPtr;
    Row* bufA;
    if (passes > 0) {
        segPtr.resize(nPoints);
        bufA = (passes % 2 != 0) ? segPtr.mpBegin : H::Out(*ppOut);
    } else {
        bufA = H::OutR(*ppOut);
    }

    __declspec(align(4)) H::FVW segWeight;
    H::InitFV(segWeight);
    H::PVW cand;
    H::InitPV(cand);

    for (unsigned p = 0; p < nPoints; ++p) {
        ((ScriptQueueVec*)&cand)->erase((ParticleSelectEntry*)cand.mpBegin, (ParticleSelectEntry*)cand.mpEnd);
        Vec3* pt = &pts->ptBegin[p];
        ((::ForceGrid*)src)->Apply((*(rw::math::fpu::Vector3Template<float, 0> const*)(pt)), (FieldAccumulator*)(&cand));
        segWeight.resize(segN);

        unsigned candN = (unsigned)(cand.mpEnd - cand.mpBegin);
        for (unsigned j = 0; j < candN; ++j) {
            PairIF item = cand.mpBegin[j];
            if ((item.index & 0x80000000) != 0) {
                unsigned ji = (unsigned)item.index & 0x7fffffff;
                Joint* jt = &joints->begin[ji];
                unsigned nChild = ((H::ChildVec*)&jt->childBegin)->size();
                float share = item.weight / (float)nChild;
                for (unsigned c = 0; c < nChild; ++c) {
                    unsigned bi = jt->childBegin[c];
                    if (remap != 0)
                        bi = remap->table[bi];
                    const unsigned limit = 0x40;
                    if (bi >= limit)
                        continue;
                    segWeight[bi] += share;
                }
            } else {
                unsigned r = (unsigned)item.index;
                float w = item.weight;
                Segment* m = &segs->begin[r];
                H::V3 outB = *(const H::V3*)&(*((H::JV*)joints))[m->a].pos;
                H::V3 b = *(const H::V3*)&(*((H::JV*)joints))[m->b].pos;
                H::V3 ab = ((H::SubFn)(rw::math::fpu::Vector3Value (*)(const rw::math::fpu::Vector3Template<float, 0>&, const rw::math::fpu::Vector3Template<float, 0>&))&rw::math::fpu::operator-)(b, outB);
                float t = SseClamp01(H::Dot(H::V3(((H::SubFn)(rw::math::fpu::Vector3Value (*)(const rw::math::fpu::Vector3Template<float, 0>&, const rw::math::fpu::Vector3Template<float, 0>&))&rw::math::fpu::operator-)(*(const H::V3*)pt, outB)), ab) / H::Dot(ab, ab));
                int childCnt;
                if (t <= 0.5f) {
                    childCnt = m->a;
                } else {
                    childCnt = m->b;
                    t = 1.0f - t;
                }
                t = t * 2.0f;
                if (w * t > 0.0f) {
                    if (remap != 0)
                        r = remap->table[r];
                    segWeight[r] += w * t;
                }
                unsigned vecA = ((H::ChildVec*)&(*((H::JV*)joints))[childCnt].childBegin)->size();
                float idxLead = ((1.0f - t) * w) / (float)vecA;
                if (idxLead > 0.0f) {
                    for (unsigned c = 0; c < vecA; ++c) {
                        unsigned bi = (*(const H::ChildVec*)&(*((H::JV*)joints))[childCnt].childBegin)[c];
                        if (remap != 0)
                            bi = remap->table[bi];
                        const unsigned limit = 0x40;
                        if (bi >= limit)
                            continue;
                        segWeight[bi] += idxLead;
                    }
                }
            }
        }

        if (biasDist > 0.0f) {
            unsigned best = 0;
            for (unsigned s = 0; s < segN; ++s) {
                if (segWeight[s] > segWeight[best])
                    best = s;
            }
            if ((int)best < idxLead && 1 < idxLead) {
                segWeight.resize(segN);
                for (int b = ((int)best > 2) ? (int)best - 2 : 0; b <= (int)(best + 2) && b < idxLead; ++b) {
                    Bone* m = &r[b];
                    Vec3 fall;
                    ((void (__cdecl*)(Vec3*, const Vec3*, const Vec3*, float))&SP::EditorUtils::GetSkinPoint)(&fall, &m->b, &((H::BoneArr*)m)->at(2), m->radius);
                    float nSegCnt = SP::EditorUtils::GetExactSkinRadiusFromVertebra(m->radius);
                    float dist = H::VecLen(H::V3(((H::SubFn)(rw::math::fpu::Vector3Value (*)(const rw::math::fpu::Vector3Template<float, 0>&, const rw::math::fpu::Vector3Template<float, 0>&))&rw::math::fpu::operator-)(*(const H::V3*)pt, *(const H::V3*)&fall))) - nSegCnt;
                    if (0.0f > dist)
                        segWeight.mpBegin[b] = 1.0f;
                    else
                        segWeight.mpBegin[b] = biasDist / (biasDist + dist);
                }
            }
        }

        H::Resize4(cand, 4, H::PairC0((const PairIF&)H::PairC0(0, 0.0f)));
        for (unsigned s = 0; s < segN; ++s) {
            for (PairIF* it = cand.mpBegin; it != cand.end(); ++it) {
                if (segWeight.mpBegin[s] > it->weight) {
                    H::Insert(cand, it, H::PairC((int)s, segWeight[s]));
                    cand.mpEnd = cand.mpEnd - 1;
                    break;
                }
            }
        }

        float total = ((cand[0].weight + cand[1].weight) + cand[2].weight) + cand[3].weight;
        Row* row = &bufA[p];
        for (unsigned k = 0; k < 4; ++k) {
            row->bone[k] = (unsigned char)cand.mpBegin[k].index;
            row->weight[k] = H::PAt(cand, k).weight / total;
        }
    }

    if (passes > 0) {
        H::SV tmp;
        H::InitSV(tmp, 0x40);
        int sRad = 0;
        (void)sRad;
        Row* pBufB = (passes % 2 != 0) ? H::Out(*ppOut) : segPtr.mpBegin;
        for (int k = 0; k < passes; ++k) {
            SkinBoneWeights((int)bufA, (int)pBufB, (int)(ScratchVec*)&tmp, (int)pts, g_150cb04);
            H::Swap(bufA, pBufB);
        }
    }
}

// @ 0x0052c230
namespace eastl {
template <> vector_s0052_c230<pair_s0052_c230<int, float> >::vector_s0052_c230(size_type n, const sp_vector_allocator_s0052_c230& allocator)
: VectorBase_s0052_c230<pair_s0052_c230<int, float> >(n, allocator)
{
    uninitialized_fill_n_ptr(mpBegin, n, value_type());
    mpEnd = mpBegin + n;
}
}  // namespace eastl

// @ 0x0052c2e0
namespace eastl {
template <> pair_s0052_c230<int, float>* vector_s0052_c230<pair_s0052_c230<int, float> >::insert(pair_s0052_c230<int, float>* position, const value_type& value)
{
    const int n = (int)(position - mpBegin);
    if ((position != mpEnd) || (mpEnd == mpCapacity))
        DoInsertValue(position, value);
    else
        ::new (mpEnd++) value_type(value);
    return mpBegin + n;
}
}  // namespace eastl

// @ 0x0052c380
namespace eastl {
template <typename T> inline void iter_swap(T* a, T* b)
{
    const T temp = *a;
    *a = *b;
    *b = temp;
}
}  // namespace eastl

// @ 0x0052c570
namespace eastl {
template void vector_s0052_c230<pair_s0052_c230<int, float> >::DoAssignValues(size_type n, const value_type& value)
;
}  // namespace eastl

// @ 0x0052c8f0
namespace eastl {
template <> void uninitialized_fill_n_impl(generic_iterator<pair_s0052_c230<int, float> > first, uint32_t n, const pair_s0052_c230<int, float>& value, false_type)
{
    generic_iterator<pair_s0052_c230<int, float> > currentDest(first);
    for (; n > 0; --n, ++currentDest)
        ::new (&*currentDest) pair_s0052_c230<int, float>(value);
}
}  // namespace eastl

// @ 0x0052c950
namespace eastl {
void quick_sort_impl_helper(PairIF_s0052_c230* first, PairIF_s0052_c230* last, int kRecursionCount, SecondGreater compare)
{
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        PairIF_s0052_c230* const position = get_partition(first, last,
            median(*first, *(first + (last - first) / 2), *(last - 1), compare), compare);
        quick_sort_impl_helper(position, last, --kRecursionCount, compare);
        last = position;
        ScratchSlots_s0052_c230<9>();   // frames of the declined median() / get_partition() expansions
    }
    if (kRecursionCount == 0)
        partial_sort(first, last, last, compare);
}
}  // namespace eastl

// @ 0x0052cbc0
namespace eastl {
template <> pair_s0052_c230<int, float>* fill_n(pair_s0052_c230<int, float>* first, uint32_t n, const pair_s0052_c230<int, float>& value)
{
    return fill_n_impl(first, n, value);
}
}  // namespace eastl

// @ 0x0052cc10
namespace eastl {
PairIF_s0052_c230* get_partition(PairIF_s0052_c230* first, PairIF_s0052_c230* last, PairIF_s0052_c230 pivotValue, SecondGreater compare)
{
    for (;; ++first) {
        while (compare(*first, pivotValue))
            ++first;
        --last;
        while (compare(pivotValue, *last))
            --last;
        if (first >= last)
            return first;
        iter_swap(first, last);
    }
}
}  // namespace eastl

// @ 0x0052ccd0
namespace eastl {
void partial_sort(PairIF_s0052_c230* first, PairIF_s0052_c230* middle, PairIF_s0052_c230* last, SecondGreater compare)
{
    make_heap(first, middle, compare);
    for (PairIF_s0052_c230* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const PairIF_s0052_c230 temp(*i);
            *i = *first;
            adjust_heap(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    sort_heap(first, middle, compare);
}
}  // namespace eastl

// @ 0x0052cf00
namespace eastl {
void make_heap(PairIF_s0052_c230* first, PairIF_s0052_c230* last, SecondGreater compare)
{
    const int heapSize = (int)(last - first);
    if (heapSize >= 2) {
        int parentPosition = ((heapSize - 2) >> 1) + 1;
        do {
            --parentPosition;
            const PairIF_s0052_c230 temp(*(first + parentPosition));
            adjust_heap(first, parentPosition, heapSize, parentPosition, temp, compare);
        } while (parentPosition != 0);
    }
}
}  // namespace eastl

// @ 0x0052cf80
namespace eastl {
void adjust_heap(PairIF_s0052_c230* first, int topPosition, int heapSize, int position, PairIF_s0052_c230 value, SecondGreater compare)
{
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(*(first + childPosition), *(first + (childPosition - 1))))
            --childPosition;
        *(first + position) = *(first + childPosition);
        position = childPosition;
    }
    if (childPosition == heapSize) {
        *(first + position) = *(first + (childPosition - 1));
        position = childPosition - 1;
    }
    promote_heap(first, topPosition, position, value, compare);
}
}  // namespace eastl

// ---- items moved from slice s0052e1f0 begin (stand-ins use slice-address names)
template <int N> inline void ScratchSlots_s0052_e1f0() { uint32_t slots[N]; }
template <> inline void ScratchSlots_s0052_e1f0<0>() {}

namespace rw { namespace math { namespace fpu {
template <typename T, int N> class Vector3Template_s0052_e1f0 { public:
    T x, y, z;
    T& operator[](int i) { return (&x)[i]; }
};
}}}
typedef rw::math::fpu::Vector3Template_s0052_e1f0<float, 0> Vector3_s0052_e1f0;

struct ColorRGB_s0052_e1f0 {
    float r, g, b;
    ColorRGB_s0052_e1f0() {}
    ColorRGB_s0052_e1f0(const Vector3_s0052_e1f0& v) : r(v.x), g(v.y), b(v.z) {}
    ColorRGB_s0052_e1f0& operator=(const Vector3_s0052_e1f0& v)
    {
        r = v.x;
        g = v.y;
        b = v.z;
        return *this;
    }
    float& operator[](int i) { return (&r)[i]; }
};

namespace EA {
template <typename T> class RefCountTemplate_s0052_e1f0 { public:
    RefCountTemplate_s0052_e1f0() : mRefCount(0) {}
    ~RefCountTemplate_s0052_e1f0() {}
    virtual int AddRef() = 0;
    virtual int Release();
    T mRefCount;
};
template struct RefCountTemplate_s0052_e1f0<int>;
namespace Swarm {
class cIComponent_s0052_e1f0 { public:
    cIComponent_s0052_e1f0() {}
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void Stop(int immediate) = 0;       // +0x0c
};
class cComponentBase_s0052_e1f0 : public cIComponent_s0052_e1f0, public RefCountTemplate_s0052_e1f0<int> { public:
    cComponentBase_s0052_e1f0() {}
    virtual ~cComponentBase_s0052_e1f0() {}
    virtual int AddRef() = 0;
    virtual int Release();
};
// @ 0x0052e980
// (compiler-generated scalar deleting destructor of cComponentBase, emitted with its vtable)
class cDescription_s0052_e1f0 : public RefCountTemplate_s0052_e1f0<int> { public:
    cDescription_s0052_e1f0() {}
};
class cEffectsParser_s0052_e1f0;
}  // namespace Swarm
}  // namespace EA

struct cSPSkinPaintClearDescription_s0052_e1f0 : EA::Swarm::cDescription_s0052_e1f0 {   // 0x70
    int mDiffuseUserColor;          // +0x08
    Vector3_s0052_e1f0 mDiffuse;               // +0x0c
    Vector3_s0052_e1f0 mSpecBump;              // +0x18
    float mGlossFactor;             // +0x24
    float mPhongFactor;             // +0x28
    float mPartBumpScale;           // +0x2c
    float mPartSpecScale;           // +0x30
    float mHairAngle;               // +0x34
    float mHairLength;              // +0x38
    float mHairWidth;               // +0x3c
    float mHairTaper;               // +0x40
    float mHairCurl;                // +0x44
    float mHairWave;                // +0x48
    float mHairMessiness;           // +0x4c
    float mHairDensity;             // +0x50
    bool mHairFaceCamera;           // +0x54
    uint64_t mHairTextureInstance;  // +0x58
    uint64_t mHairPrintGeomInstance;// +0x60
    uint32_t mBitFlags;             // +0x68
};

namespace nSPSkinner {
struct cSPVector3_s0052_e1f0 {
    float x, y, z;
    cSPVector3_s0052_e1f0(const ColorRGB_s0052_e1f0& c) : x(c.r), y(c.g), z(c.b) {}
};
} using namespace ::nSPSkinner; class D_005292d0 { public:
    bool Begin();                                   // 0x00528e90
    void SetClearColor(int color, float alpha);     // 0x005292d0
    void BeginDraw();                               // 0x00529bf0
}; namespace nSPSkinner { using ::D_005292d0;
class cPaintMaterial_s0052_e1f0 : public EA::RefCountTemplate_s0052_e1f0<int> { public:
    uint32_t pad08[2];
    D_005292d0* mComponents[3];     // +0x10
    uint32_t mDimension;            // +0x1c
    float mGlossFactor;             // +0x20
    float mPhongFactor;             // +0x24
    float mPhongExponent;           // +0x28
    float mPartBumpScale;           // +0x2c
    float mPartSpecScale;           // +0x30
};
struct AutoRefCount_s0052_e1f0 {
    cPaintMaterial_s0052_e1f0* mpObject;
    operator cPaintMaterial_s0052_e1f0*() const { return mpObject; }
};
class cPaintSystem_s0052_e1f0 { public:
    uint32_t pad00[3];
    AutoRefCount_s0052_e1f0 mpMaterial;    // +0x0c
    cPaintMaterial_s0052_e1f0* GetMaterial() { return mpMaterial; }
};
inline cPaintSystem_s0052_e1f0* PaintSystem() { return (nSPSkinner::cPaintSystem_s0052_e1f0 *)GetSetting8(); }
}  // namespace nSPSkinner

extern "C" unsigned int gUserColorsRGB[];  // 0x015df0f0 (GlobalConstants.cpp)
inline ColorRGB_s0052_e1f0 GetUserColor(int index) { return ColorRGB_s0052_e1f0(((const Vector3_s0052_e1f0*)gUserColorsRGB)[index]); }
void SetHairTexture(uint32_t instance);     // 0x0052a3e0
void SetHairPrintGeom(uint32_t instance);   // 0x0052a3f0

class cSPSkinPaintClearEffect_s0052_e1f0 : public EA::Swarm::cComponentBase_s0052_e1f0 { public:   // 0x14
    cSPSkinPaintClearDescription_s0052_e1f0* mDesc;    // +0x0c
    bool mActive;                           // +0x10
    cSPSkinPaintClearEffect_s0052_e1f0(cSPSkinPaintClearDescription_s0052_e1f0* desc);
    virtual void SetParams(void* a, void* b, void* c);
    virtual void Bind(void* a, void* b);
    virtual void Unbind(void* a);
    virtual void Start(void* a);
    virtual void Update(void* a, void* b, void* c);
    virtual void Stop(int immediate) = 0;
};

// @ 0x0052e520
namespace EA { namespace ArgScript {
template <typename T, typename Base> struct cCommandStateT_s0052_e520 : Base {
    T* mState;
    void OnRegister(cIParser* parser, cState* state);
};
template <> void cCommandStateT_s0052_e520<Swarm::cEffectsParser_s0052_e1f0, cCommandBase>::OnRegister(
    cIParser* parser, cState* state)
{
    mState = state ? (Swarm::cEffectsParser_s0052_e1f0*)((char*)state - 0xc) : 0;
    cCommandBase::OnRegister(parser, state);
}
}}  // namespace EA::ArgScript

// @ 0x0052e5b0
cSPSkinPaintClearEffect_s0052_e1f0::cSPSkinPaintClearEffect_s0052_e1f0(cSPSkinPaintClearDescription_s0052_e1f0* desc)
    : mDesc(desc), mActive(false)
{
}

// @ 0x0052e620
void cSPSkinPaintClearEffect_s0052_e1f0::SetParams(void* a, void* b, void* c) {}
// @ 0x0052e630
void cSPSkinPaintClearEffect_s0052_e1f0::Bind(void* a, void* b) {}
// @ 0x0052e650
void cSPSkinPaintClearEffect_s0052_e1f0::Unbind(void* a) {}
// @ 0x0052e660
void cSPSkinPaintClearEffect_s0052_e1f0::Start(void* a)
{
    mActive = true;
}

// @ 0x0052e680
void cSPSkinPaintClearEffect_s0052_e1f0::Update(void* a, void* b, void* c)
{
    nSPSkinner::cPaintMaterial_s0052_e1f0* material = nSPSkinner::PaintSystem()->GetMaterial();
    if (material) {
        if (mDesc->mBitFlags & 0x80)
            SetHairTexture((uint32_t)mDesc->mHairTextureInstance);
        if (mDesc->mBitFlags & 0x100)
            SetHairPrintGeom((uint32_t)mDesc->mHairPrintGeomInstance);
        if (mDesc->mBitFlags & 1) {
            ColorRGB_s0052_e1f0 color;
            if (mDesc->mDiffuseUserColor < 0)
                color = mDesc->mDiffuse;
            else
                color = GetUserColor(mDesc->mDiffuseUserColor);
            material->mComponents[0]->Begin();
            material->mComponents[0]->SetClearColor((int)&(const cSPVector3_s0052_e1f0&)cSPVector3_s0052_e1f0(color), 1.0f);
            material->mComponents[0]->BeginDraw();
        }
        uint8_t bSpec = (mDesc->mBitFlags >> 1) & 1;
        uint8_t bBump = (mDesc->mBitFlags >> 2) & 1;
        if (bSpec || bBump) {
            ColorRGB_s0052_e1f0 specBump(mDesc->mSpecBump);
            specBump[1] = 0.0f;
            material->mComponents[1]->Begin();
            material->mComponents[1]->SetClearColor((int)&(const cSPVector3_s0052_e1f0&)cSPVector3_s0052_e1f0(specBump), 0.0f);
            material->mComponents[1]->BeginDraw();
        }
        if (mDesc->mBitFlags & 0x200)
            material->mGlossFactor = mDesc->mGlossFactor;
        if (mDesc->mBitFlags & 0x400)
            material->mPhongFactor = mDesc->mPhongFactor;
        if (mDesc->mBitFlags & 8)
            material->mPhongExponent = mDesc->mSpecBump[1] * 60.0f;
        if (mDesc->mBitFlags & 0x10)
            material->mPartBumpScale = mDesc->mPartBumpScale;
        if (mDesc->mBitFlags & 0x20)
            material->mPartSpecScale = mDesc->mPartSpecScale;
    }
    Stop(1);
}
// ---- items moved from slice s0052e1f0 end

// globals this file uses, with the values the game starts with
signed char DAT_013f18d0[3] = { 1, 1, -2 };  // 0x013f18d0
signed char DAT_013f18d8[3] = { 2, -1, -1 };  // 0x013f18d8
uint8_t DAT_013f1f10[64] = { 255, 127, 127, 0, 255, 127, 127, 0, 255, 127, 127, 0, 255, 127, 127, 0, 0, 0, 128, 0, 255, 255, 127, 127, 53, 250, 142, 60, 225, 46, 101, 66, 84, 248, 45, 64, 219, 15, 73, 64, 219, 15, 201, 63, 219, 15, 73, 63, 0, 0, 0, 52, 0, 0, 128, 127, 0, 0, 0, 0, 0, 0, 240, 127 };  // 0x013f1f10

// Globals this file owns
int g_15deff0;   // 0x015deff0
int g_15deff4;   // 0x015deff4
