// src/game/SPEngine/_at_00710000.cpp -- migrated from slice(s) s0071e390, s0071d550, s0071c900, s0071ac50, s00719e10, s00719620, s00718640, s007173e0, s00716110, s00714f20, s00713e40 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_00710000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "assign_vector_range.h"
#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern void* g_vecdtor4E1BF0;   // 0x4E1BF0 element destructor
#include <new>
#include <string.h>
#include <math.h>
#include <intrin.h>
#include <stddef.h>
#include <xmmintrin.h>
#include "sse_helpers.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "eastl/memory.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
#include "SP/cMDPrimitive.h"
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
struct P;
struct W007a6ac0 {  // defined in SPEngine/SmallFunctions.cpp
    void FUN_007a6ac0(P const&);  // 0x007a6ac0
};
struct Bone;
struct BoneVector {  // defined in SPCreatureAnim/creature_mesh_spore.cpp
    Bone* erase(Bone*, Bone*);  // 0x009c69f0
};
void operator delete[](void*);  // 0x00f47380
struct Elem50;
Elem50* copyFwd50(Elem50*, Elem50*, Elem50*);  // 0x00717ad0
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void* DestroyRes50(void*, void*, char*);  // 0x00714a20
void* DestroyRes28(void*, void*, char*);  // 0x00714c70
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

// ---- items of slice s00713e40 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA { namespace ResourceMan { class Key; } }
bool __cdecl SPKeyFromNameW(EA::ResourceMan::Key* out, const wchar_t* name, unsigned a, unsigned b); // 0x68D840
struct VecSp { void push_back(); };                      // 0x711170
typedef bool (__cdecl* TextureFilter)(void*);
struct MaterialManager;
struct MaterialManager {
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
    virtual void* at28(uint32_t id);                                     // +0x28
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
    virtual void at3c(void* element, uint32_t a, uint32_t b);            // +0x3c
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual void v38();
virtual void v39();
virtual void v40();
virtual void v41();
virtual void v42();
virtual void v43();
virtual void v44();
virtual void v45();
virtual void v46();
virtual void v47();
};
struct SmartPtr {
    void* mp;
    SmartPtr(void* q) : mp(q) {
        if (mp)
            ((void(__thiscall*)(void*))(*(void***)mp)[0])(mp);
    }
    ~SmartPtr() {
        if (mp)
            ((void(__thiscall*)(void*))(*(void***)mp)[1])(mp);
    }
};
struct AdapterVec {
    void* mpBegin;                      // +0x00
    void* mpEnd;                        // +0x04
    void* mpCap;                        // +0x08
};
struct AdapterList {
    void* mVt0; void* mVt1;             // +0x00
    uint32_t m8;                        // +0x08
    AdapterVec mVec;                    // +0x0c
    void Remove(void* item);
};
struct DispatchTarget {
    char pad[0xb8];
    void** mB8;     // +0xb8
    void** mBC;     // +0xbc
    char pad2[0xf4 - 0xc0];
    void** mF4;     // +0xf4
    void** mF8;     // +0xf8
};
extern void* g_vecdtor4E1BF0;   // 0x4E1BF0 element destructor
static void EastlFreeGuarded(void* p)
{
    if (p && *(int*)((char*)p - 4) != 0)
        operator delete[](p);
}
// four EASTL vectors (storage freed when it is a heap block) and two arrays of 0x14-byte elements with an
// out-of-line destructor (0x4E1BF0), destroyed in reverse declaration order
struct TeardownVec {
    void* mpBegin;     // +0x00
    char  pad04[0x10];
    ~TeardownVec() { EastlFreeGuarded(mpBegin); }
};
struct C_004e1bf0 { void FUN_004e1bf0(); };
struct AdapterElem14 { char data[0x14]; ~AdapterElem14() { ((C_004e1bf0*)this)->FUN_004e1bf0(); } };   // 0x4E1BF0
struct AdapterTeardown {
    char pad0[8];
    TeardownVec m8;           // +0x08
    TeardownVec m1c;          // +0x1c
    AdapterElem14 m30[4];    // +0x30
    AdapterElem14 m80[2];    // +0x80
    TeardownVec ma8;          // +0xa8
    TeardownVec mbc;          // +0xbc
    ~AdapterTeardown();
};
struct RecordCmp {
    const uint32_t** mpBase;                // +0x00  pointer to the record-array base pointer
    bool less(uint32_t a, uint32_t b) const;
    bool operator()(uint32_t a, uint32_t b) const { return less(a, b); }
};
struct PairTable {
    char pad0[0xf8];
    uint32_t* mpBegin;                      // +0xf8
    uint32_t* mpEnd;                        // +0xfc
    void Set(uint32_t key, uint32_t value);
};
struct MatrixTable {
    char pad0[0x10c];
    cSPVector4* mpData;                     // +0x10c
    void Set(uint32_t index, const float* mat);
};
struct Vec4 {
    uint32_t* mpBegin;                      // +0x00
    uint32_t* mpEnd;                        // +0x04
    uint32_t* mpCap;                        // +0x08
    void Reserve(uint32_t n);
};
struct ResourceAdapter {
    char pad0[0x14c];
    uint32_t mKey;      // +0x14c
    void SetName(const void* name);
    void SetNameAndCall(const void* a, const void* name);
    void SetFlag(int value);
    void Dispatch(uint8_t flags, uint32_t a, uint32_t b, uint32_t c);
};
struct Float12 { float v[12]; };
struct TElem {
    void* m0; void* m4; void* m8;
    uint32_t mC; uint32_t m10;
    TElem() : m0(0), m4(0), m8(0) {}
    ~TElem() { ((C_004e1bf0*)this)->FUN_004e1bf0(); }
};
struct AdapterCtor {
    uint32_t m0;            // +0x00
    uint32_t m4;            // +0x04
    TElem t1;               // +0x08
    TElem t2;               // +0x1c
    TElem arr4[4];          // +0x30
    TElem arr2[2];          // +0x80
    TElem t3;               // +0xa8
    TElem t4;               // +0xbc
    AdapterCtor();
};
// ---- items of slice s00713e40 end

// ---- items of slice s00714f20 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int  u32;
typedef unsigned char u8;
void* __cdecl ea_alloc(const char* tag, unsigned size, int a, int b, const char* file, int line);
extern "C" void* __cdecl memcpy(void* pDest, const void* pSource, unsigned n);
void* __cdecl mem_copy(void* dst, const void* src, unsigned n);
void* __cdecl mem_move(void* dst, const void* src, unsigned n);
typedef RecordCmp Cmp4;
#include "eastl/sort.h"   // the same comparator, as the quick sort helpers spell it
#include "SP/MeshDataFunctions.h"
int* __cdecl median3(int* a, int* b, int* c, Cmp4 cmp);
static inline void ea_del(void* p)
{
    if (p != 0 && ((int*)p)[-1] != 0)
        operator delete[](p);
}
static inline void* ea_new(unsigned size)
{
    return ea_alloc("Graphics", size, 0, 0, "EASTL/allocator.h", 0xd1);
}
struct Elem40 { void* p0; void* pad0[4]; void* p14; void* pad1[4]; };
struct Elem20 { int m[5]; };
extern "C" Elem20* copy_Rec20(Elem20* first, Elem20* last, Elem20* dst) throw(...);  // 0x00951bf0
typedef VectorCopy::CopyIterator<Elem20> Elem20Iter;
Elem20Iter uninit20(Elem20Iter first, Elem20Iter last, Elem20Iter dst, VectorCopy::Tag);  // 0x008f05f0
struct Vec20 {
    Elem20* mpBegin; Elem20* mpEnd; Elem20* mpCapacity;
    Elem20* AllocateAndCopy(unsigned count, Elem20* first, Elem20* last);  // 0x00774980
    Vec20& assign(const Vec20& x);
};
void* __cdecl alloc4(int count, const void* first, const void* last);
void* __cdecl copy4(const void* first, const void* last, void* dst);
void* __cdecl uninit4(void* dst, const void* first, const void* last);
// Empty iterator-category tag that insert_range takes by value. The user-written constructor keeps
// cl from zeroing the temporary.
struct cIterTag { cIterTag() {} };
struct Vec4_s0071_4f20 {
    int* mpBegin; int* mpEnd; int* mpCapacity;
    Vec4_s0071_4f20& assign(const Vec4_s0071_4f20& x);
    void  insert(int* position, const int* value);
    void  insert_range(int* position, const int* first, const int* last, cIterTag);
};
void* __cdecl uninit_copy48(const void* first, const void* last, void* dst);
void  __cdecl fill48(void* dst, unsigned n, const void* value, void* arg);
void  __cdecl move48(const void* first, const void* last, void* dst);
void  __cdecl copy48_assign(void* dst, const void* value);   // Matrix34::operator=
void  __cdecl fill48b(void* dst, unsigned n, const void* value, void* arg);
void  __cdecl shift48(void* dst, const void* first, const void* last, void* arg);
void  __cdecl copy48_range(const void* first, const void* last, void* dst);
struct Vec48 {
    char* mpBegin; char* mpEnd; char* mpCapacity;
    void insert(char* position, unsigned n, const void* value);
};
void  __cdecl helper73fe50(void* a, void* b, void* c);
void  __cdecl helperac4440(void* a, void* b, void* c);
void  __cdecl helper714bc0(void* a, const void* b, const void* c, void* d, const void* e);
void* __cdecl helper4763a0(void* a, const void* b, void* c);
struct Elem8_s15630 { int mFirst, mSecond; };
struct Vec8 {
    Elem8_s15630* mpBegin; Elem8_s15630* mpEnd; Elem8_s15630* mpCapacity;
    void insert_range(char* position, char* first, char* last, int unused);
};
// ---- items of slice s00714f20 end

// ---- items of slice s00716110 begin (TODO(rewrite): local stubs, replace by canonical classes)
// real 8-byte aligned pair vector and its element type (defined in UTFSpore_Win32/instantiate.cpp)
struct E8 { float a, b; E8(const E8& o) : a(o.a), b(o.b) {} E8& operator=(const E8& o) { a = o.a; b = o.b; return *this; } };
__declspec(noalias) void* EASTL_Allocate(void* alloc, unsigned bytes, unsigned align, unsigned flags);   // 0x0042dee0: keeps no address it gets
extern "C" {
extern "C" E8* __cdecl UninitCopy8Destruct(E8* first, E8* last, E8* dest) throw(...);  // 0x004763a0
}
template <int N> inline void ScratchSlots_00476000() { unsigned int slots[N]; }
template<class T, int A> struct AlignedPairVector {
    T* mpBegin; T* mpEnd; T* mpCapacity; void* mAllocator;
    __declspec(noinline) void DoInsertValue(T* position, const T& value) {   // 0x00476000 (AlignedPairVector<E8, 4>)
        if (mpEnd != mpCapacity) {
            const T* pValue = &value;
            if (pValue >= position && pValue < mpEnd)
                ++pValue;
            ::new(mpEnd) T(*(mpEnd - 1));
            T* dest = mpEnd;
            T* src = mpEnd - 1;
            while (src != position)
                *--dest = *--src;
            *position = *pValue;
            ++mpEnd;
        } else {
            unsigned nPrevSize = mpEnd - mpBegin;
            unsigned nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
            union { void* raw; T* typed; } allocated;
            allocated.raw = EASTL_Allocate(&mAllocator, nNewSize * sizeof(T), A, 0);
            T* pNewData = allocated.typed;
            T* pNewEnd = UninitCopy8Destruct(mpBegin, position, pNewData);
            ::new(pNewEnd) T(value);
            ++pNewEnd;
            pNewEnd = UninitCopy8Destruct(position, mpEnd, pNewEnd);
            ScratchSlots_00476000<16>();
            union { T* typed; const int* words; } old;
            old.typed = mpBegin;
            if (old.words[-1]) {
                void* q = mpBegin;
                operator delete[](q);
            }
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
    void push_back(const T& v) {
        T* p = mpEnd;
        if (p < mpCapacity) {
            mpEnd = p + 1;
            if (p)
                *p = v;
        } else {
            DoInsertValue(p, v);
        }
    }
};
struct Vec2 : E8 { Vec2& operator=(const Vec2& o) { a = o.a; b = o.b; return *this; } };
struct Vec3 { float x, y, z;  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
static __forceinline Vec3 operator-(const Vec3& a, const Vec3& b)
{
    Vec3 d;
    d.x = a.x - b.x;
    d.y = a.y - b.y;
    d.z = a.z - b.z;
    return d;
}
struct Vec8_s0071_6110 { int a, b; };
namespace SP { class cTextureInstance; }
template <class T> class RefPtr;
template <class T> class EastlVector { public: void reserve(unsigned int n); };   // 0x004e0880
template<class T> struct EAVec {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline void reserve(int n) { ((EastlVector<RefPtr<SP::cTextureInstance> >*)this)->reserve(n); }   // 0x004e0880
    void DoInsertValue(T* pos, const T& v);   // the retail instances are named below
    void push_back(const T& v) {
        T* p = mpEnd;
        if (p < mpCapacity) {
            mpEnd = p + 1;
            if (p)
                *p = v;
        } else {
            DoInsertValue(p, v);
        }
    }
};
// eastl::vector<T>::DoInsertValue. The three instances that the mesh builder calls have their bodies here as well: with
// them in view cl knows that they keep none of the addresses they get. This shared copy is condensed and not verified
// against retail.
template <class V, class T> static __forceinline void InsertVectorValue(V* self, T* position, const T& value)
{
    if (self->mpEnd != self->mpCapacity) {
        const T* source = &value;
        if (source >= position && source < self->mpEnd)
            ++source;
        *self->mpEnd = *(self->mpEnd - 1);
        for (T* p = self->mpEnd - 1; p != position; --p)
            *p = *(p - 1);
        *position = *source;
        ++self->mpEnd;
    } else {
        const unsigned size = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned capacity = size ? size * 2 : 1;
        T* const data = (T*)EASTL_Allocate(&self->mAllocator, capacity * sizeof(T), 4, 0);
        T* end = data;
        for (T* p = self->mpBegin; p != position; ++p, ++end)
            *end = *p;
        *end = value;
        ++end;
        for (T* p = position; p != self->mpEnd; ++p, ++end)
            *end = *p;
        if (self->mpBegin && ((unsigned*)self->mpBegin)[-1])
            operator delete[](self->mpBegin);
        self->mpBegin = data;
        self->mpEnd = end;
        self->mpCapacity = data + capacity;
    }
}
struct SpUIntVector {
    unsigned* mpBegin; unsigned* mpEnd; unsigned* mpCapacity; void* mAllocator;
    // @ 0x004558a0  (a visible copy, not verified against retail; its row is with another file)
    __declspec(noinline) void DoInsertValue(unsigned* position, const unsigned& value) { InsertVectorValue(this, position, value); }     // 0x004558a0
};
struct SPVecFloat_s004553b0 {
    float* mpBegin; float* mpEnd; float* mpCapacity; void* mAllocator;
    // @ 0x00455660  (a visible copy, not verified against retail; its row is with another file)
    __declspec(noinline) void VectorPushBack3(float* position, const float& value) { InsertVectorValue(this, position, value); }     // 0x00455660
};
template<> __forceinline void EAVec<float>::DoInsertValue(float* pos, const float& v) { ((SPVecFloat_s004553b0*)this)->VectorPushBack3(pos, v); }
template<> __forceinline void EAVec<u32>::DoInsertValue(u32* pos, const u32& v) { ((SpUIntVector*)this)->DoInsertValue((unsigned*)pos, (const unsigned&)v); }
class cSPVector3;
namespace s004b5690 { namespace eastl {
    struct sp_vector_allocator_s5690;
    template <class T, class A> struct vector_s5690 {
        T* mpBegin; T* mpEnd; T* mpCapacity; void* mAllocator;
        // @ 0x004b5ad0  (a visible copy, not verified against retail; its row is with another file)
        __declspec(noinline) void DoInsertValue(T* position, const T& value) { InsertVectorValue(this, position, value); }     // 0x004b5ad0
    };
} }
template<> __forceinline void EAVec<Vec3>::DoInsertValue(Vec3* pos, const Vec3& v)          // 0x004b5ad0
{
    ((s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690>*)this)->DoInsertValue((cSPVector3*)pos, *(const cSPVector3*)&v);
}
template<> __forceinline void EAVec<unsigned long>::DoInsertValue(unsigned long* pos, const unsigned long& v) { ((Vec4_s0071_4f20*)this)->insert((int*)pos, (const int*)&v); }   // 0x00715350
template<class T> struct VecSlot { EAVec<T> v; char pad[8]; };  // 0x14 bytes
struct Elem120 { EAVec<u32> u; char p0[8]; EAVec<float> f; char p1[8]; };
struct Elem134 {
    EAVec<u32> u0;  char p0[8];
    EAVec<Vec3> v14; char p1[8];
    EAVec<u32> u28;  char p2[8];
    EAVec<Vec3> v3c; char p3[8];
};
struct MeshBuilder {
    char pad0[8];                    // +0x00
    VecSlot<Vec3> v8;                // +0x08
    VecSlot<Vec3> v1c;               // +0x1c
    struct AlignedPairSlot { AlignedPairVector<E8,4> v; char unused[4]; };  // 0x14 bytes
    AlignedPairSlot v30[4];          // +0x30
    VecSlot<unsigned long> v80[2];            // +0x80
    VecSlot<u32>  vA8;               // +0xa8
    VecSlot<u32>  vBC;               // +0xbc
    char padD0[0xf8 - 0xd0];         // +0xd0
    EAVec<Vec8_s0071_6110>   vF8;               // +0xf8
    char pad104[0x120 - 0x104];      // +0x104
    Elem120*      p120;              // +0x120
    char pad124[0x134 - 0x124];      // +0x124
    Elem134*      p134;              // +0x134
    char pad138[0x148 - 0x138];      // +0x138
    void*         p148;              // +0x148
    int           n14c;              // +0x14c
    u8            b150;              // +0x150
    char pad151[0x158 - 0x151];      // +0x151
    int           n158;              // +0x158
    char pad15c[0x168 - 0x15c];      // +0x15c
    int           n168;              // +0x168
    int           n16c;              // +0x16c
    char pad170[0x188 - 0x170];      // +0x170
    VecSlot<u32>  v188[8];           // +0x188 .. +0x228

    // accessors / helpers in this slice
    void pushV8(const Vec3& v);                 // 0x716700
    void pushV1c(const Vec3& v);                // 0x716740
    void pushV30(const Vec2& v, int index);     // 0x716780
    void resizeV8(int n, const Vec3& v);        // 0x7168c0
    void resizeV1c(int n, const Vec3& v);       // 0x716930
    void addPair120(int elemIdx, int delta, float value);        // 0x716e40
    void addBulk120(int elemIdx, int n, const int* idx, const float* vals); // 0x716ed0
    void pushV188_2(u32 v, int index);   // 0x716bf0
    void pushV188_6(u32 v, int index);   // 0x716c30
    void addMasked(u8 mask, u32 value);         // 0x716c70
    void uniqueAdd(int key);                    // 0x716ad0
    void pushColor(const Vector4& c, int index);   // 0x7167c0
    void addColors(int n, const Vector4* c, int index); // 0x7169a0
    void addDiff120(int elemIdx);               // (unused)
    void addDiff134_lo(int slot, int n, const Vec3* pts); // 0x716fc0
    void addDiff134_hi(int slot, int n, const Vec3* pts); // 0x7170e0
    void addDiff134_lo1(int slot, int index, const Vec3* pt); // 0x717200
    void addDiff134_hi1(int slot, int index, const Vec3* pt); // 0x7172f0
};
struct BGRA { u8 b, g, r, a; };
static __forceinline u8 PackComp(float f)
{
    // The retail tail keeps everything in xmm0 (xorps/maxss/mulss/minss/cvtss2si) and
    // never writes another vector register.  Evaluate the clamp in x87 (double compares)
    // so no extra xmm register is materialised, then materialise only xmm0 for the final
    // round-to-nearest conversion the original uses (cvtss2si, not truncation).
    double d = (double)f * 255.0;
    if (d > 255.0 || !(d <= 255.0))
        d = 255.0;                            // NaN and +inf clamp high, like minss
    else if (d < 0.0)
        d = 0.0;
    float t = (float)d;
    return (u8)_mm_cvtss_si32(_mm_load_ss(&t));
}
static __forceinline u32 PackColor(const Vector4& c)
{
    BGRA col;
    col.b = PackComp(c.z);
    col.g = PackComp(c.y);
    col.r = PackComp(c.x);
    col.a = PackComp(c.w);
    return *(u32*)&col;
}
// ---- items of slice s00716110 end

// ---- items of slice s007173e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char const kEastlAllocFile[];                                  // 0x13ebb38
struct FloatVec { FloatVec& operator=(const FloatVec& x); };   // 0x0050d4e0
struct Vec20B { Vec20B& operator=(const Vec20B& src); uint32_t m[5]; };   // 0x00473500
struct VecN {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    VecN& operator=(const VecN& o) { return *(VecN*)&(*(FloatVec*)this = *(const FloatVec*)&o); }   // 0x0050d4e0
    void insert(void* pos, void* first, void* last, int tag) { ((Vec8*)this)->insert_range((char*)pos, (char*)first, (char*)last, tag); } // 0x00715630
};
struct VecSlotN { VecN v; char pad[8]; };   // 0x14 bytes
struct Elem28 { VecN v0; char p0[8]; VecN v14; char p1[8]; };
struct Elem50 { VecN v0; char p0[8]; Vec20B v14;
                VecN v28; char p2[8]; Vec20B v3c; };
struct Elem30_717820 { char data[0x30]; };
struct Vec30 {
    Elem30_717820* mpBegin; Elem30_717820* mpEnd; Elem30_717820* mpCapacity;
    void  resize(unsigned n, const void* value);
};
struct Vertex3D;
Vertex3D* __cdecl CopyVertex3D(Vertex3D* first, Vertex3D* last, Vertex3D* dest);   // 0x00720250
struct Vec18 {
    char* mpBegin; char* mpEnd; char* mpCapacity;
    void  insert(char* pos, unsigned n, const void* value);   // masked (0x722580)
    static __forceinline void move(char* first, char* last, char* dest) { CopyVertex3D((Vertex3D*)first, (Vertex3D*)last, (Vertex3D*)dest); }   // 0x00720250, cdecl
    void  resize(unsigned n);
};
struct Vec14x4 { char pad[0x30]; VecSlotN v; };   // v at +0x30
struct AppEditor {
    char pad0[8];                    // +0x00
    VecSlotN v8;                     // +0x08
    VecSlotN v1c;                    // +0x1c
    VecSlotN v30[4];                 // +0x30
    VecSlotN v80[2];                 // +0x80
    VecSlotN vA8;                    // +0xa8
    VecSlotN vBC;                    // +0xbc
    AppEditor& operator=(const AppEditor& x);
    void  insertRange(int count, char* first, int index);
};
struct SelRec28 {                   // 0x28-byte group
    int*   idxBegin;    // +0x00
    int*   idxEnd;      // +0x04
    char   pad08[0x0c]; // +0x08
    float* weights;     // +0x14 weight/visibility flags per index
};
struct SelRec50 {                   // 0x50-byte group, two 0x28 sub-records
    int*   idxBegin;    // +0x00
    int*   idxEnd;      // +0x04
    char   pad08[0x0c]; // +0x08
    float* pos;         // +0x14 xyz triples
    char   pad18[0x10]; // +0x18
    int*   idx2Begin;   // +0x28
    int*   idx2End;     // +0x2c
    char   pad30[0x0c]; // +0x30
    float* pos2;        // +0x3c xyz triples
};
struct Empty_s0042b9e0 {};
namespace mig_s0042b9e0 {
    struct IntVecF { void DoInsertFromIterator(unsigned int* pos, const unsigned int* first, const unsigned int* last, Empty_s0042b9e0); };
}
struct IntVecF {                      // eastl::vector<int>
    int* begin; int* end; int* cap;
    void DoInsertFromIterator(int* pos, const int* first, const int* last, int)        // 0x0042b9e0
    {
        ((mig_s0042b9e0::IntVecF*)this)->DoInsertFromIterator((unsigned int*)pos, (const unsigned int*)first, (const unsigned int*)last, Empty_s0042b9e0());
    }
    IntVecF& assign(const IntVecF& other) { return *(IntVecF*)&(*(FloatVec*)this = *(const FloatVec*)&other); }   // 0x0050d4e0
};
struct SelRecD0 {                   // 0xd0-byte usage record
    unsigned flags;     // +0x00 accumulated use bits
    int      count;     // +0x04
    int*     idxBegin;  // +0x08 vertex indices
    int*     idxEnd;    // +0x0c
    int*     idxCap;    // +0x10
    char     pad14[0x08];// +0x14
    int*     view1Begin;// +0x1c second index array
    int*     view1End;  // +0x20
    int*     view1Cap;  // +0x24
    char     pad28[0x80];// +0x28
    int*     view2Begin;// +0xa8 third index array
    int*     view2End;  // +0xac
    int*     view2Cap;  // +0xb0
    char     padB4[0x08];// +0xb4
    IntVecF  remap;     // +0xbc index remap
    int      remapAllocator[2];
};
inline SP::cMDPrimitive::cMDPrimitive()
    : mPrimType(SP::kMDTriangleList), mSection(0), mStart(0), mEnd(0), mSubset(0)
{
}
struct SelEditor {
    char       pad00[0x08];  // +0x00
    float*     sizeBegin;    // +0x08 vertex-size triples
    float*     sizeEnd;      // +0x0c
    char       pad10[0x0c];  // +0x10
    float*     size2Begin;   // +0x1c
    float*     size2End;     // +0x20
    char       pad24[0xac];  // +0x24
    SelRecD0*  recBegin;     // +0xd0
    SelRecD0*  recEnd;       // +0xd4
    char       padD8[0x0c];  // +0xd8
    SP::cMDPrimitive* primBegin;  // +0xe4
    SP::cMDPrimitive* primEnd;    // +0xe8
    char       padEC[0x0c];  // +0xec
    char*      keyBegin;     // +0xf8 8-byte inner keys
    char*      keyEnd;       // +0xfc
    char       pad100[0x20]; // +0x100
    SelRec28*  r28Begin;     // +0x120
    SelRec28*  r28End;       // +0x124
    char       pad128[0x0c]; // +0x128
    SelRec50*  r50Begin;     // +0x134
    SelRec50*  r50End;       // +0x138
};
static unsigned* gfxCountArray(int count)
{
    unsigned* a = 0;
    if (count != 0) {
        a = (unsigned*)operator new[]((unsigned)(count * 4), "Graphics", 0, 0, (char const*)&kEastlAllocFile, 0xd1);
        for (int k = 0; k < count; ++k)
            a[k] = 0;
    }
    return a;
}
struct IntVec { int* begin; int* end; int* cap; };
void __fastcall FUN_0052c730(IntVec* self, int unused, IntVec* other); // 0x0052c730 eastl vector swap (this in ecx)
extern "C" int  __cdecl FUN_00921240(int* vec) throw(...);                               // 0x00921240 sort key for a group vector
void __cdecl FUN_00715e50(int* first, int* last, int key);         // 0x00715e50 stable sort by that key
static void PushU32(IntVec* v, int value)
{
    if (v->end < v->cap) {
        *v->end = value;
        v->end = v->end + 1;
        return;
    }
    int cur = (int)(v->end - v->begin);
    int cap = (int)(v->cap - v->begin);
    int ncap = cap * 2;
    if (ncap < cur + 1)
        ncap = cur + 1;
    int* p = (int*)operator new[]((unsigned)(ncap * 4), "Graphics", 0, 0, (char const*)&kEastlAllocFile, 0xd1);
    for (int k = 0; k < cur; ++k)
        p[k] = v->begin[k];
    p[cur] = value;
    if (v->begin != 0 && ((int*)v->begin)[-1] != 0)
        operator delete[](v->begin);
    v->begin = p;
    v->end = p + cur + 1;
    v->cap = p + ncap;
}
struct Rec20;
struct Rec20Vec { __declspec(noalias) void DoInsertValue(Rec20* position, const Rec20& value); };
// 0x004aa350: SP::evector<SP::cSPEditorPart*>::evector(unsigned, unsigned const&) — declared here
// with the definition's exact spelling so the decorated name resolves to the SPBake definition.
namespace SP {
struct cSPEditorPart;
template<class T> struct evector {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    uint32_t mAllocator[2];
    evector(uint32_t n, const uint32_t& allocator);  // 0x004aa350
};
}
// ---- items of slice s007173e0 end

// ---- items of slice s00718640 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_0042cd50(void);                 // FixedIdVector6::DoAssign
// 0x00717a90: eastl::copy<AppEditor> resolves to do_copy<AppEditor> (definition at file end)
extern "C" void __stdcall DestroyRes50Range(void* first, void* last) throw(...);  // tail teardown (0x00714b40)
// AdapterTeardown::~AdapterTeardown is declared by the struct above (0x007146c0)
extern "C" void  FUN_007191d0(void*, void*, void*);        // construct a range
extern "C" void  FUN_007163c0(void*, void*, void*, void*, void*); // range relocation
extern "C" void* FUN_007165c0(void*, void*, void*);       // copy-construct a range
extern "C" void  FUN_00714960(void*, void*, void*);       // destroy a range
// 0x00717b30: eastl::copy_backward<AppEditor> resolves to copy_backward_impl::do_copy<AppEditor> (definition at file end)
struct VecN_s0071_8640 {
    void* mpBegin; void* mpEnd; void* mpCapacity;
    VecN_s0071_8640& operator=(const VecN_s0071_8640& o) { return *(VecN_s0071_8640*)&(*(FloatVec*)this = *(const FloatVec*)&o); }   // 0x0050d4e0
    void  insert(void* pos, const void* first, const void* last, int tag); // masked range insert
};
struct VecSlotN_s0071_8640 { VecN_s0071_8640 v; char pad[8]; };   // 0x14 bytes
struct Elem28_s0071_8640 { VecN_s0071_8640 v0; char p0[8]; VecN_s0071_8640 v14; char p1[8]; };
struct MeshBuilder8 {
    char   pad0[0xd0];               // +0x00
    void*  pD0;                      // +0xd0
    char   padD4[0xe8 - 0xd4];
    void*  pE8;                      // +0xe8
    char   padEC[0x150 - 0xec];
    u8     b150;                     // +0x150
    char   pad151[0x160 - 0x151];
    int    n160;                     // +0x160
    char   pad164[0x188 - 0x164];
    VecSlotN_s0071_8640 v188[8];                // +0x188 .. +0x228

    void addIndices0(int count, const int* values, int delta);
    void addIndices1(int count, const int* values, int delta);
    void addIndicesSlot(int count, const int* values, int index, int delta);
    void addIndicesSlot6(int count, const int* values, int index, int delta);
    void finish();
};
namespace mig_s0042cbf0 {
    struct IdHandle;
    struct HandleEntry;
    struct fwd_tag { fwd_tag() {} };
    struct FixedIdVector6 { void DoAssign(const IdHandle* first, const IdHandle* last, fwd_tag); };     // 0x0042cd50
    struct FixedEntryVector3 { void DoAssign(const HandleEntry* first, const HandleEntry* last, fwd_tag); }; // 0x0042d020
}
typedef mig_s0042cbf0::fwd_tag FwdTag_719170;
static inline u32* copy_impl_719170(u32* first, u32* last, u32* result) {
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}
static inline void destruct_719170(u32* first, u32* last) {
    for (; first < last; ++first) {}
}
struct FixedIdVector6
{
    u32* mpBegin;      // +0x00
    u32* mpEnd;        // +0x04
    u32* mpCapacity;   // +0x08

    u32* erase(u32* first, u32* last) {
        u32* p = copy_impl_719170(last, mpEnd, first);
        destruct_719170(p, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    FixedIdVector6* Assign(const FixedIdVector6& x);               // @ 0x00719170
    void DoAssign(const u32* first, const u32* last, FwdTag_719170 tag)
    {
        ((mig_s0042cbf0::FixedIdVector6*)this)->DoAssign((const mig_s0042cbf0::IdHandle*)first, (const mig_s0042cbf0::IdHandle*)last, tag);
    }   // 0x0042cd50
};
typedef void (__thiscall* FixedIdDoAssignFn)(void*, const u32*, const u32*, const void*);
struct MeshVecD0
{
    u8* mpBegin;      // +0x00
    u8* mpEnd;        // +0x04
    u8* mpCapacity;   // +0x08

    u8*  relocateRange(u8* first, u8* last);              // @ 0x00719330
    void insert(u8* position, u32 n, const void* value);  // @ 0x007193e0
};
struct MeshVec50
{
    u8* mpBegin;      // +0x00
    u8* mpEnd;        // +0x04
    u8* mpCapacity;   // +0x08

    u8* copyEraseRange(u8* first, u8* last);              // @ 0x00719390
};
extern "C" void  FUN_00716440(void*, u32, void*, void*);   // construct n copies
typedef void (__thiscall* DestroyFn)(void*);
typedef void (__thiscall* CopyCtorFn)(void*, const void*);
typedef void (__thiscall* TailFn)(void*, u8*, u8*);
#define ELEM_D0 0xd0
#define ELEM_50 0x50
#define ALLOC_H "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
struct Vec2_s0071_8640 { float x, y; Vec2_s0071_8640() {} Vec2_s0071_8640(const Vec2_s0071_8640& o) : x(o.x), y(o.y) {}
  Vec2_s0071_8640& operator=(const Vec2_s0071_8640& o) { x = o.x; y = o.y; return *this; } };
struct Byte4 { u8 b[4]; Byte4() { b[0] = 0; b[1] = 0; b[2] = 0; b[3] = 0; } };
struct Vertex6 { int a[4]; int b[2]; };
Vec2_s0071_8640 gDefaultTexCoord;      // 0x0162a4e8
extern u32  gUVMask;               // 0x015366b8 (bitset<11> mask)
template<> __declspec(noalias) void AlignedPairVector<E8, 4>::DoInsertValue(E8* position, const E8& value);   // 0x00476000
struct PairIF;
template <class T, int A> struct vector_s0047_3e40 { __declspec(noalias) void reserve(unsigned int n); };
struct Pair8;
template <class T, int A> struct vector { __declspec(noalias) vector& operator=(const vector& x); };
template <class T, class D> struct SVecBase {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    u32 mAllocator[2];
    SVecBase() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    static void* AllocateBytes(const u32& size) { return operator new[](size, "Graphics", 0, 0, ALLOC_H, 0xd1); }
    static T* DoAllocate(u32 n) { return (T*)(n ? AllocateBytes(n * sizeof(T)) : 0); }
    __forceinline explicit SVecBase(u32 n) {
        T*& begin = mpBegin;
        begin = DoAllocate(n);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
        T* p = mpBegin;
        for (u32 left = n; left > 0; --left, ++p) *p = T();
        mpEnd = mpBegin + n;
    }
    static void Destruct(T* first, T* last) { for (; first < last; ++first) {} }
    ~SVecBase() { Destruct(mpBegin, mpEnd); if (mpBegin && ((u32*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    u32 size() const { return (u32)(mpEnd - mpBegin); }
    T& operator[](u32 i) { return mpBegin[i]; }
    T* erase(T* first, T* last) {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    __forceinline void Grow(const u32& more) { static_cast<D*>(this)->insert(mpEnd, more, T()); }
    void resize(u32 n) {
        if (n > (u32)(mpEnd - mpBegin)) Grow(n - (u32)(mpEnd - mpBegin));
        else erase(mpBegin + n, mpEnd);
    }
    void push_back(const T& v) {
        if (mpEnd < mpCapacity) ::new ((void*)mpEnd++) T(v);
        else static_cast<D*>(this)->DoInsertValue(mpEnd, v);
    }
};
struct IntVec_s0071_8640 : SVecBase<int, IntVec_s0071_8640> {
    IntVec_s0071_8640() {}
    explicit IntVec_s0071_8640(u32 n) : SVecBase<int, IntVec_s0071_8640>(n) {}
    void insert(int* pos, u32 n, const int& v);                    // 0x004cea40
    void DoInsertValue(int* pos, const int& v) { ((SpUIntVector*)this)->DoInsertValue((unsigned*)pos, *(const unsigned*)&v); }   // 0x004558a0
};
struct Vec2Vec : SVecBase<Vec2_s0071_8640, Vec2Vec> {
    void reserve(u32 n) { ((vector_s0047_3e40<PairIF, 4>*)this)->reserve(n); }                  // 0x00473e40
    void DoInsertValue(Vec2_s0071_8640* pos, const Vec2_s0071_8640& v)                          // 0x00476000
    {
        ((AlignedPairVector<E8, 4>*)this)->DoInsertValue((E8*)pos, *(const E8*)&v);
    }
    void assign(const Vec2Vec& o) { *(vector<Pair8, 4>*)this = *(const vector<Pair8, 4>*)&o; }  // 0x00473b00
};
struct Byte4Vec : SVecBase<Byte4, Byte4Vec> {
    void reserve(u32 n) { ((Vec4*)this)->Reserve(n); }             // 0x00714cd0
    void DoInsertValue(Byte4* pos, const Byte4& v) { ((Vec4_s0071_4f20*)this)->insert((int*)pos, (const int*)&v); }   // 0x00715350
    void assign(const Byte4Vec& o) { ((Vec4_s0071_4f20*)this)->assign(*(const Vec4_s0071_4f20*)&o); }   // 0x00715250
};
struct VertexVec : SVecBase<Vertex6, VertexVec> {
    void resize(u32 n) { ((Vec18*)this)->resize(n); }              // 0x00717890
};
static __forceinline void SortVertexOrder(int* first, int* last, VertexVec& verts)   // 0x00717960
{
    RecordCmp c;
    c.mpBase = (const uint32_t**)&verts;
    eastl::sort<int, RecordCmp>(first, last, c);
}
struct AttributeBits {                 // bitset<11>
    u32 mWord;
    AttributeBits operator&(const AttributeBits& b) const
    {
        AttributeBits r(*this); r.mWord &= b.mWord; return r;
    }
    bool any() const { return mWord != 0; }
};
struct Section {
    AttributeBits flags; int count; char pad8[0x28];
    IntVec_s0071_8640 tex[4];          // +0x30
    IntVec_s0071_8640 col[2];          // +0x80
    IntVec_s0071_8640 indices;         // +0xa8
    char padBC[0xd0 - 0xbc];
};
struct MeshBuilderUV {
    char pad0[0x30];
    Vec2Vec tex[4];                    // +0x30
    Byte4Vec col[2];                   // +0x80
    char padA8[0xd0 - 0xa8];
    Section* mpSectionsBegin;   // +0xd0
    Section* mpSectionsEnd;     // +0xd4

    void CompactAttributeVertices();
};
static inline bool SameVertex(const Vertex6& p, const Vertex6& q)
{
    for (int k = 0; k < 4; ++k)
        if (p.a[k] != q.a[k]) return false;
    for (int k = 0; k < 2; ++k)
        if (p.b[k] != q.b[k]) return false;
    return true;
}
static inline const int& MaxIndex(const int& a, const int& b) { return a < b ? b : a; }
struct ElemD0
{
    u8    pad00[0xc];    // +0x00
    void* mpAux;         // +0x0c  auxiliary pointer forwarded to the range helpers
    u8    pad10[0xd0 - 0x10];
    ElemD0(const ElemD0& other);   // 0x00716110
    ~ElemD0() { ((AdapterTeardown*)this)->~AdapterTeardown(); }   // 0x007146c0
};
// ---- items of slice s00718640 end

// ---- items of slice s00719620 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <typename T>
struct spv {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAlloc[1];
    spv() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct T28 {
    spv<int> m0;      // +0x00
    uint32_t m1;      // +0x10
    spv<int> m2;      // +0x14
    uint32_t m3;      // +0x24
    T28() {}
    ~T28() throw() { ea_del(m2.mpBegin); ea_del(m0.mpBegin); }
    T28(const T28&);
    T28& operator=(const T28&);
};
struct T50 {
    spv<int> m0;      // +0x00
    uint32_t m1;      // +0x10
    spv<int> m2;      // +0x14
    uint32_t m3;      // +0x24
    spv<int> m4;      // +0x28
    uint32_t m5;      // +0x38
    spv<int> m6;      // +0x3c
    uint32_t m7;      // +0x4c
    T50() {}
    ~T50() throw();
    T50(const T50&);
    T50& operator=(const T50&);
};
struct T140 {
    uint32_t mData[0x34];
    T140();
    T140(const T140&);
    ~T140();
    T140& operator=(const T140&);
};
struct Ref {
    virtual void AddRef();
    virtual void Release();
};
struct AutoRef_719890 {
    Ref* mp;
    AutoRef_719890& operator=(const AutoRef_719890& o) {
        Ref* p = o.mp;
        Ref* old = mp;
        if (p != old) {
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
};
typedef mig_s0042cbf0::fwd_tag FwdTag_719890;
static inline uint32_t* copy_impl_719890(uint32_t* first, uint32_t* last, uint32_t* result) {
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}
static inline void destruct_719890(uint32_t* first, uint32_t* last) {
    for (; first < last; ++first) {}
}
struct FixedIdVector6_s0071_9620 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mPad[9];
    uint32_t* erase(uint32_t* first, uint32_t* last) {
        uint32_t* p = copy_impl_719890(last, mpEnd, first);
        destruct_719890(p, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void DoAssign(const uint32_t* first, const uint32_t* last, FwdTag_719890 tag)
    {
        ((mig_s0042cbf0::FixedIdVector6*)this)->DoAssign((const mig_s0042cbf0::IdHandle*)first, (const mig_s0042cbf0::IdHandle*)last, tag);
    }   // 0x0042cd50
    FixedIdVector6_s0071_9620& operator=(const FixedIdVector6_s0071_9620& x) {
        if (this != &x) {
            clear();
            DoAssign(x.mpBegin, x.mpEnd, FwdTag_719890());
        }
        return *this;
    }
};
struct FixedEntryVector3 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mPad[15];
    void erase(void* first, void* last);                                 // 0x004772a0
    void DoAssign(const void* first, const void* last, FwdTag_719890 tag)
    {
        ((mig_s0042cbf0::FixedEntryVector3*)this)->DoAssign((const mig_s0042cbf0::HandleEntry*)first, (const mig_s0042cbf0::HandleEntry*)last, tag);
    }   // 0x0042d020
    FixedEntryVector3& operator=(const FixedEntryVector3& x) {
        if (this != &x) {
            erase(mpBegin, mpEnd);
            DoAssign(x.mpBegin, x.mpEnd, FwdTag_719890());
        }
        return *this;
    }
};
struct Obj8C {
    uint32_t mId;             // +0x00
    uint32_t mFlags;          // +0x04
    uint16_t mA;              // +0x08
    uint16_t mB;              // +0x0a
    AutoRef_719890 mRef;      // +0x0c
    uint32_t mX;              // +0x10
    FixedIdVector6_s0071_9620 mV6; // +0x14 (0x30 bytes)
    FixedEntryVector3 mV3;    // +0x44 (0x48 bytes)
    __forceinline Obj8C& operator=(const Obj8C& x) {
        mId = x.mId;
        mFlags = x.mFlags;
        mA = x.mA;
        mB = x.mB;
        mRef = x.mRef;
        mX = x.mX;
        mV6 = x.mV6;
        mV3 = x.mV3;
        return *this;
    }
};
T28*  UninitMove28(T28* first, T28* last, T28* dest);        // 0x00718570
T28*  FillN28(T28* dest, uint32_t n, const T28* value, T28* extra); // 0x007184a0
T28*  MoveUninit28(T28* dest, T28* first, T28* last, T28* extra);   // 0x00718420
// 0x00719200 (FillRange28) / 0x00718640 (CopyBackward28): definitions appear below; callers use their C names.
T50*  UninitMove50(T50* first, T50* last, T50* dest);        // 0x00716650
T50*  FillN50(T50* dest, uint32_t n, const T50* value, T50* extra); // 0x00716540
T50*  MoveUninit50(T50* dest, T50* first, T50* last, T50* extra);   // 0x007164c0
// 0x00718520 (FillRange50) / 0x00717b70 (CopyBackward50): definitions appear below; callers use their C names.
void  Obj8C_Assign(Obj8C* dst, const Obj8C* src);
struct Vec28 {
    T28* mpBegin; T28* mpEnd; T28* mpCapacity; uint32_t mAlloc[1];
    void insert(T28* position, uint32_t n, const T28& value);
    void resize(uint32_t n);
};
struct Vec50 {
    T50* mpBegin; T50* mpEnd; T50* mpCapacity; uint32_t mAlloc[1];
    void insert(T50* position, uint32_t n, const T50& value);
    void resize(uint32_t n);
    void erase(T50* first, T50* last);       // 0x00719390, out of line
};
struct Vec140 {
    T140* mpBegin; T140* mpEnd; T140* mpCapacity; uint32_t mAlloc[1];
    void resize(uint32_t n);
    void DoInsertValues(T140* position, uint32_t n, const T140& value); // 0x007193e0
    void erase(T140* first, T140* last);                                 // 0x00719330
    void insert(T140* position, uint32_t n, const T140& value) { DoInsertValues(position, n, value); }
};
// ---- items of slice s00719620 end

// ---- items of slice s00719e10 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct T28_s0071_9e10 {
    int* mB0; int* mE0; int* mC0; uint32_t mA0;   // +0x00
    uint32_t mX;                                  // +0x10
    int* mB1; int* mE1; int* mC1; uint32_t mA1;   // +0x14
    uint32_t mY;                                  // +0x24
    T28_s0071_9e10() { mB0 = 0; mE0 = 0; mC0 = 0; mB1 = 0; mE1 = 0; mC1 = 0; }
    ~T28_s0071_9e10() { if (mB1 && ((uint32_t*)mB1)[-1]) operator delete[](mB1);
                     if (mB0 && ((uint32_t*)mB0)[-1]) operator delete[](mB0); }
};
struct Vec28_s0071_9e10 {
    T28_s0071_9e10* mpBegin; T28_s0071_9e10* mpEnd; T28_s0071_9e10* mpCapacity; uint32_t mAlloc[1];
    void insert(T28_s0071_9e10* position, uint32_t n, const T28_s0071_9e10& value);   // 0x00719a00
    void erase(T28_s0071_9e10* first, T28_s0071_9e10* last);                          // 0x007199b0
    void resize(uint32_t n);                                    // 0x0071a930
};
// ---- items of slice s00719e10 end

// ---- items of slice s0071ac50 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);             // 0x00f473a0
// ---- items of slice s0071ac50 end

// ---- items of slice s0071c900 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
extern "C" const float   g_angleStep;   // 0x0162a8e0  (2*pi)
#pragma intrinsic(sin, cos)
struct IVt {
    void** mpVtbl;      // +0x0
};
typedef void (__thiscall* FnP)(IVt*, const cSPVector3&);
typedef void (__thiscall* FnPi)(IVt*, const cSPVector3&, int);
extern "C" const Vector3 g_axisX;      // 0x01536700
extern "C" const Vector3 g_axisY;      // 0x0153670c
extern "C" const Vector3 g_axisZ;      // 0x01536718
typedef void (__thiscall* FnVii)(IVt*, int, const int*, int);
static const int s_boxQuads[6][4] = {
    { 1, 3, 7, 5 },
    { 2, 0, 4, 6 },
    { 3, 2, 6, 7 },
    { 0, 1, 5, 4 },
    { 4, 5, 7, 6 },
    { 2, 3, 1, 0 },
};
// ---- items of slice s0071c900 end

// ---- items of slice s0071d550 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl fabs(double);
extern "C" const float g_angleStep;    // 0x0162a8e0  sphere row angle step scale
extern const float DAT_01471064;      // 0x01471064  segment falloff scale
extern const float g_discStep;     // 0x015366f0  disc row angle step scale
#pragma intrinsic(sin, cos, fabs)
struct Rend {
    virtual void v0() = 0;                          // +0x00
    virtual void v1() = 0;                          // +0x04
    virtual void v2() = 0;                          // +0x08
    virtual void v3() = 0;                          // +0x0C
    virtual void v4() = 0;                          // +0x10
    virtual void v5() = 0;                          // +0x14
    virtual void v6(Vector3* p) = 0;                // +0x18
    virtual void v7(Vector3* p) = 0;                // +0x1C
    virtual void v8(Vector3* p, int n) = 0;         // +0x20
    virtual void v9() = 0;                          // +0x24
    virtual void v10() = 0;                         // +0x28
    virtual void v11() = 0;                         // +0x2C
    virtual void v12() = 0;                         // +0x30
    virtual void v13() = 0;                         // +0x34
    virtual void v14(const void* p, int n) = 0;     // +0x38
    virtual void v15() = 0;                         // +0x3C
    virtual void v16() = 0;                         // +0x40
    virtual void v17() = 0;                         // +0x44
    virtual void v18() = 0;                         // +0x48
    virtual void v19(int n) = 0;                    // +0x4C
    virtual void v20(int n) = 0;                    // +0x50
    virtual void v21(int n) = 0;                    // +0x54
    virtual void v22(int n) = 0;                    // +0x58
    virtual void v23() = 0;                         // +0x5C
    virtual void v24() = 0;                         // +0x60
    virtual void v25(int a, int b) = 0;             // +0x64
    virtual void v26(int a, const int* indices, int n) = 0; // +0x68
    virtual void v27() = 0;                         // +0x6C
    virtual void v28() = 0;                         // +0x70
    virtual void v29() = 0;                         // +0x74
    virtual void v30() = 0;                         // +0x78
    virtual void v31() = 0;                         // +0x7C
    virtual void v32(int n) = 0;                    // +0x80
    virtual void v33() = 0;                         // +0x84
    virtual void v34() = 0;                         // +0x88
    virtual void v35(int a, int b, float f) = 0;    // +0x8C
};
extern Vector3 g_axis;             // 0x01536718  fixed normal for the sphere cap
// ---- items of slice s0071d550 end

// ---- items of slice s0071e390 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange)
// ---- items of slice s0071e390 end

// @ 0x00714050
void AdapterList::Remove(void* item)
{
    int n = (int)((char*)mVec.mpEnd - (char*)mVec.mpBegin) >> 2;
    int i = 0;
    if (n > 0) {
        _ReadWriteBarrier();
        char* p = (char*)mVec.mpBegin;
        do {
            if (*(void**)p == item)
                return;
            ++i;
            p += 4;
        } while (i < n);
    }
    SmartPtr local(item);
    ((::W007a6ac0*)&mVec)->FUN_007a6ac0((*(P const*)(&local)));
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct RefCounted_007140e0 { int mVtbl; int mBase; volatile long mRef;
    void AddRef() { _InterlockedIncrement(&mRef); }
    int Count() { return _InterlockedExchangeAdd(&mRef, 0); }
    void Release() { _InterlockedDecrement(&mRef); if (Count() < 1) _InterlockedExchangeAdd(&mRef, 1); else Count(); }
};
struct Elements_007140e0 { int m00; int m04; char** mpBegin; char** mpEnd; };
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
struct il2c_vr_s007140e0 { __forceinline int d4_s007140e0() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s007140e0() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x007140e0
__declspec(noinline) void __cdecl CollectTextures(void* obj, void* outVec, TextureFilter filter)
{
    int t1018;
    int t1003 = ((il2c_vr_s007140e0*)((char*)obj + 8))->d4_s007140e0();
    int t24 = t1003 >> 2;
    t1003 = 0;
    if (t24 > 0) {
        do {
            int t1011 = *(int*)((char*)obj + 8);
            int t1012 = *(int*)((char*)t1011 + t1003*4);
            t1011 = 525;
            if (*(unsigned short*)((char*)t1012 + 4) == (unsigned short)t1011) {
                t1011 = 0;
                if (*(int*)((char*)t1012 + 12) > t1011) {
                    int t1016 = t1012 + 20;
                    do {
                        int t1017 = *(int*)t1016;
                        if (t1017 != 0) {
                            if ((int)(filter) == 0 || (t1018 = (int)((int (__cdecl*)(unsigned int))((int)(filter)))((unsigned int)(t1017)), (unsigned char)(t1018) != 0)) {
                                int t1021 = (int)outVec;
                                ((VecSp*)t1021)->push_back();
                                t1021 = *(int*)((char*)outVec + 4);
                                int t1027 = t1021 - 4;
                                t1021 = *(int*)t1027;
                                if (t1017 != t1021) {
                                    _InterlockedIncrement((long volatile*)(((int)(t1017 + 8))));
                                    *(int*)t1027 = t1017;
                                    if (t1021 != 0) {
                                        t1017 = t1021 + 8;
                                        _InterlockedDecrement((long volatile*)(t1017));
                                        if (((int)_InterlockedExchangeAdd((long volatile*)(t1017), 0)) < 1) {
                                            _InterlockedIncrement((long volatile*)(t1017));
                                        } else {
                                            _InterlockedExchangeAdd((long volatile*)(t1017), 0);
                                        }
                                    }
                                }
                            }
                        }
                        t1011 = t1011 + 1;
                        t1016 = t1016 + 16;
                    } while (t1011 < *(int*)((char*)t1012 + 12));
                }
            }
            t1003 = t1003 + 1;
        } while (t1003 < t24);
    }
}

// @ 0x007141e0
extern "C" void __cdecl DispatchAll(DispatchTarget* obj, void* a, void* filter) throw(...)
{
    for (void** it = obj->mB8; it != obj->mBC; ++it) {
        void* element = *it;
        if (element)
            ((MaterialManager*)SP::MaterialManager())->at3c(element, (uint32_t)a, (uint32_t)filter);
    }
    for (void** it2 = obj->mF4; it2 != obj->mF8; ++it2) {
        void* element = *it2;
        if (element)
            CollectTextures(element, a, (TextureFilter)filter);
    }
}

// @ 0x00714260
void __cdecl CollectMaterials(uint32_t* ids, int n, void** out)
{
    int i = 0;
    if (n > 0) {
        do {
            uint32_t id = ids[i];
            void* item = *(void**)((char*)((MaterialManager*)SP::MaterialManager())->at28(id) + 0x1c);
            if (item != 0 && *out == 0) {
                void* obj = operator new[](0x20, (const char*)0x13eb8a4, 0, 0, 0, 0);
                if (obj) {
                    // two stores to +4: the base vtable then the final one; keep the first alive.
                    *(void* volatile*)((char*)obj + 4) = (void*)0x13ef094;
                    *(uint32_t*)((char*)obj + 8) = 0;
                    *(void**)obj = (void*)0x140cca4;
                    *(void**)((char*)obj + 4) = (void*)0x140cca0;
                    *(uint32_t*)((char*)obj + 0xc) = 0;
                    *(uint32_t*)((char*)obj + 0x10) = 0;
                    *(uint32_t*)((char*)obj + 0x14) = 0;
                } else {
                    obj = 0;
                }
                *out = obj;
                (*(void(__thiscall**)(void*))obj)(obj);
                ((AdapterList*)*out)->Remove(item);
            }
            ++i;
        } while (i < n);
    }
}

// @ 0x00714310
void ResourceAdapter::SetName(const void* name)
{
    uint32_t key[3] = { 0, 0, 0 };
    SPKeyFromNameW((EA::ResourceMan::Key*)key, (const wchar_t*)name, 0, 0);
    mKey = key[0];
}

// @ 0x00714350
void ResourceAdapter::SetNameAndCall(const void* a, const void* name)
{
    uint32_t key[3] = { 0, 0, 0 };
    SPKeyFromNameW((EA::ResourceMan::Key*)key, (const wchar_t*)name, 0, 0);
    void* fn = (*(void***)this)[0x48 / 4];
    ((void(__thiscall*)(void*, const void*, uint32_t))fn)(this, a, key[0]);
}

// @ 0x007143a0
void ResourceAdapter::SetFlag(int value)
{
    int* p = (int*)((char*)this + 0x158);
    if (*p < 0) {
        void* fn = (*(void***)this)[0x4c / 4];
        ((void(__thiscall*)(void*, int))fn)(this, 0);
    }
    *(int*)((char*)this + 0x154) = value;
}

struct il2c_gm0_s007143e0 { void m(unsigned int, unsigned int, unsigned int); };
typedef void (il2c_gm0_s007143e0::*il2c_gp0_s007143e0)(unsigned int, unsigned int, unsigned int);
struct il2c_vc1_s007143e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual void s27(int, int, int);
};
struct il2c_vc2_s007143e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(int, int, int, int);
};
struct il2c_vc3_s007143e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(int, int, int, int);
};
struct il2c_vc4_s007143e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(int, int, int, int);
};
struct il2c_vc5_s007143e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(int, int, int, int);
};
struct il2c_vc6_s007143e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual void s29(int, int, int, int);
};
struct il2c_vc7_s007143e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual void s29(int, int, int, int);
};
// @ 0x007143e0
void ResourceAdapter::Dispatch(uint8_t flags, uint32_t a, uint32_t b, uint32_t c)
{
    int pa8 = a;
    int pa16 = c;
    int pa12 = b;
    unsigned char t1001 = (unsigned char)((unsigned char)flags);
    if ((unsigned char)(t1001 & 1) != 0) {
        (((il2c_gm0_s007143e0*)this)->*(*(il2c_gp0_s007143e0*)&(*(int*)((char*)(((int)(*(int*)&pad0))) + 104))))(pa8, pa12, pa16);
        t1001 = (unsigned char)((unsigned char)flags);
    }
    if ((unsigned char)(t1001 & 2) != 0) {
        ((il2c_vc1_s007143e0*)this)->s27((int)pa8, (int)pa12, (int)pa16);
        t1001 = (unsigned char)((unsigned char)flags);
    }
    if ((unsigned char)(t1001 & 4) != 0) {
        ((il2c_vc2_s007143e0*)this)->s28((int)pa8, (int)pa12, 0, (int)pa16);
        t1001 = (unsigned char)((unsigned char)flags);
    }
    if ((unsigned char)(t1001 & 248) != 0) {
        if ((unsigned char)(t1001 & 8) != 0) {
            ((il2c_vc3_s007143e0*)this)->s28((int)pa8, (int)pa12, 1, (int)pa16);
            t1001 = (unsigned char)((unsigned char)flags);
        }
        if ((unsigned char)(t1001 & 16) != 0) {
            ((il2c_vc4_s007143e0*)this)->s28((int)pa8, (int)pa12, 2, (int)pa16);
            t1001 = (unsigned char)((unsigned char)flags);
        }
        if ((unsigned char)(t1001 & 32) != 0) {
            ((il2c_vc5_s007143e0*)this)->s28((int)pa8, (int)pa12, 3, (int)pa16);
            t1001 = (unsigned char)((unsigned char)flags);
        }
        if ((unsigned char)(t1001 & 64) != 0) {
            ((il2c_vc6_s007143e0*)this)->s29((int)pa8, (int)pa12, 0, (int)pa16);
            t1001 = (unsigned char)((unsigned char)flags);
        }
        if (((unsigned char)t1001 & 128) != 0) {
            ((il2c_vc7_s007143e0*)this)->s29((int)pa8, (int)pa12, 1, (int)pa16);
        }
    }
}

// @ 0x007144b0
void __cdecl Copy24(uint32_t* dst, uint32_t* end, const uint32_t* src)
{
    for (; dst != end; dst += 6) {
        dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2];
        dst[3] = src[3]; dst[4] = src[4]; dst[5] = src[5];
    }
}

// @ 0x007144f0
__declspec(noinline) bool RecordCmp::less(uint32_t a, uint32_t b) const
{
    const uint32_t* base = *mpBase;
    const uint32_t* pa = base + a * 6;
    const uint32_t* pb = base + b * 6;
    for (int i = 0; i < 4; ++i) {
        if (pa[i] < pb[i]) return true;
        if (pa[i] > pb[i]) return false;
    }
    for (int i = 0; i < 2; ++i) {
        if (pa[i + 4] < pb[i + 4]) return true;
        if (pa[i + 4] > pb[i + 4]) return false;
    }
    return false;
}

// @ 0x00714560
void PairTable::Set(uint32_t key, uint32_t value)
{
    int i = 0;
    int n = (int)((char*)mpEnd - (char*)mpBegin) >> 3;
    if (n <= 0)
        return;
    uint32_t* base = *(uint32_t* const volatile*)&mpBegin;
    uint32_t* p = base;
    do {
        if (*p == key) {
            base[i * 2 + 1] = value;
            return;
        }
        ++i;
        p += 2;
    } while (i < n);
}

// @ 0x007145b0
void MatrixTable::Set(uint32_t index, const float* mat)
{
    mpData[index * 3 + 0] = cSPVector4(mat[0], mat[4], mat[8], mat[12]);
    mpData[index * 3 + 1] = cSPVector4(mat[1], mat[5], mat[9], mat[13]);
    mpData[index * 3 + 2] = cSPVector4(mat[2], mat[6], mat[10], mat[14]);
}

// @ 0x007146c0
AdapterTeardown::~AdapterTeardown()
{
}

// @ 0x00714780
template <> void eastl::insertion_sort<int, RecordCmp>(int* first, int* last, RecordCmp compare)
{
    if (first == last)
        return;
    int* cur = first + 1;
    if (cur == last)
        return;
    do {
        const int value = *cur;
        int* pos = cur;
        while (pos != first && compare.less(value, *(pos - 1))) {
            *pos = *(pos - 1);
            --pos;
        }
        *pos = value;
        ++cur;
    } while (cur != last);
}

// @ 0x007147e0
template <> void eastl::insertion_sort_simple<int, RecordCmp>(int* first, int* last, RecordCmp compare)
{    for (int* cur = first; cur != last; ++cur) {
        int value = *cur;
        int* hole = cur;
        int* prev = cur - 1;
        while (compare.less(value, *prev)) {
            *hole = *prev;
            --hole;
            prev = hole - 1;
        }
        *hole = value;
    }}

// @ 0x00714880
__declspec(noinline) uint32_t* __cdecl MinOfThree(uint32_t* a, uint32_t* b, uint32_t* c, RecordCmp compare)
{
    if (compare.less(*a, *b)) {
        if (compare.less(*b, *c))
            return b;
        if (compare.less(*a, *c))
            return c;
        return a;
    }
    if (compare.less(*a, *c))
        return a;
    if (compare.less(*b, *c))
        return c;
    return b;
}

// @ 0x00714910
extern "C" int __cdecl FUN_00714910(int a4, int a8, int a12)
{
    int t1000;
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    t1000 = (int)((int)(a8));
    t1001 = (int)((int)(a4));
    if ((unsigned int)(t1000) > (unsigned int)0) {
        t1002 = (int)((int)(a12));
        do {
            if (t1001 != (int)0) {
                t1004 = (int)(*(int*)((char*)(t1002)));
                *(int*)((char*)(t1001)) = (int)(t1004);
                t1005 = (int)(*(int*)((char*)(t1002) + 4));
                *(int*)((char*)(t1001) + 4) = (int)(t1005);
                t1006 = (int)(*(int*)((char*)(t1002) + 8));
                *(int*)((char*)(t1001) + 8) = (int)(t1006);
                t1007 = (int)(*(int*)((char*)(t1002) + 12));
                *(int*)((char*)(t1001) + 12) = (int)(t1007);
                t1008 = (int)(*(int*)((char*)(t1002) + 16));
                *(int*)((char*)(t1001) + 16) = (int)(t1008);
                t1009 = (int)(*(int*)((char*)(t1002) + 20));
                *(int*)((char*)(t1001) + 20) = (int)(t1009);
            }
            t1000 = (int)(t1000 - (int)1);
            t1001 = (int)(t1001 + (int)24);
        } while ((unsigned int)(t1000) > (unsigned int)0);
    }
    return (int)(t1001);
}

// @ 0x007149a0
Float12* __cdecl CopyFloats48(Float12* first, Float12* last, Float12* dst)
{
    int& a4 = *(int*)&first;
    int& a8 = *(int*)&last;
    int& a12 = *(int*)&dst;
    if (a4 != a8) {
        int d = a12 + 24;
        int s = a4 + 24;
        do {
            if (a12 != 0) {
                *(float*)a12 = *(float*)a4;
                *(float*)(d - 20) = *(float*)(s - 20);
                *(float*)(d - 16) = *(float*)(s - 16);
                *(float*)(d - 12) = *(float*)(s - 12);
                *(float*)(d - 8) = *(float*)(s - 8);
                *(float*)(d - 4) = *(float*)(s - 4);
                *(float*)d = *(float*)s;
                *(float*)(d + 4) = *(float*)(s + 4);
                *(float*)(d + 8) = *(float*)(s + 8);
                *(float*)(d + 12) = *(float*)(s + 12);
                *(float*)(d + 16) = *(float*)(s + 16);
                *(float*)(d + 20) = *(float*)(s + 20);
            }
            a4 = a4 + 48;
            s = s + 48;
            a12 = a12 + 48;
            d = d + 48;
        } while (a4 != a8);
    }
    return (Float12*)a12;
}

// @ 0x00714a20
void* __cdecl DestroyRes50(void* first, void* last, char* out)
{
    while (first != last) {
        EastlFreeGuarded(*(void**)((char*)first + 0x3c));
        EastlFreeGuarded(*(void**)((char*)first + 0x28));
        EastlFreeGuarded(*(void**)((char*)first + 0x14));
        EastlFreeGuarded(*(void**)first);
        first = (char*)first + 0x50;
        out += 0x50;
    }
    return out;
}

// @ 0x00714ab0
void __cdecl HeapSiftUp(uint32_t* base, int root, int hole, uint32_t value, RecordCmp compare)
{
    int parent = (hole - 1) >> 1;
    if (hole > root) {
        do {
            const uint32_t parentValue = base[parent];
            if (!compare.less(parentValue, value))
                break;
            base[hole] = parentValue;
            hole = parent;
            parent = (hole - 1) >> 1;
        } while (hole > root);
    }
    base[hole] = value;
}

// @ 0x00714b40
extern "C" void __stdcall DestroyRes50Range(void* first, void* last) throw(...)
{
    while ((uintptr_t)first < (uintptr_t)last) {
        EastlFreeGuarded(*(void**)((char*)first + 0x3c));
        EastlFreeGuarded(*(void**)((char*)first + 0x28));
        EastlFreeGuarded(*(void**)((char*)first + 0x14));
        EastlFreeGuarded(*(void**)first);
        first = (char*)first + 0x50;
    }
}

struct PairIter_00714bc0 {
    uint32_t* p;
    PairIter_00714bc0() {}
    PairIter_00714bc0(uint32_t* q) : p(q) {}
};
// @ 0x00714bc0
extern "C" PairIter_00714bc0 __cdecl CopyPairs_00714bc0(PairIter_00714bc0 first, PairIter_00714bc0 last, PairIter_00714bc0 dst) throw(...)
{    PairIter_00714bc0 out(dst);
    if (first.p != last.p) {
        uint32_t* d = dst.p;
        do {
            if (d != 0) {
                const float* p = (const float*)first.p;
                float* q = (float*)d;
                q[0] = p[0];
                q[1] = p[1];
            }
            first.p += 2;
            d += 2;
        } while (first.p != last.p);
        out.p = d;
    }
    return out;}

// @ 0x00714c00
__declspec(noinline) void __cdecl HeapSiftDown(uint32_t* base, int root, int n, int hole, uint32_t value, RecordCmp compare)
{
    int child = hole * 2 + 2;
    if (child < n) {
        do {
            if (compare.less(base[child], base[child - 1]))
                --child;
            base[hole] = base[child];
            hole = child;
            child = child * 2 + 2;
        } while (child < n);
    }
    if (child == n) {
        base[hole] = base[child - 1];
        hole = child - 1;
    }
    HeapSiftUp(base, root, hole, value, compare);
}

// @ 0x00714c70
void* __cdecl DestroyRes28(void* first, void* last, char* out)
{
    while (first != last) {
        EastlFreeGuarded(*(void**)((char*)first + 0x14));
        EastlFreeGuarded(*(void**)first);
        first = (char*)first + 0x28;
        out += 0x28;
    }
    return out;
}

// @ 0x00714cd0
__declspec(noinline) void Vec4::Reserve(uint32_t n)
{
    if (n <= (uint32_t)((int)((char*)mpCap - (char*)mpBegin) >> 2))
        return;
    uint32_t* dst = n ? (uint32_t*)operator new[](n * 4, "Graphics", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    uint32_t* end = mpEnd;
    uint32_t* src = mpBegin;
    uint32_t* cur = dst;
    while (src != end) {
        if (cur != 0)
            *cur = *src;
        ++src;
        ++cur;
    }
    EastlFreeGuarded(mpBegin);
    int count = (int)((char*)mpEnd - (char*)mpBegin) >> 2;
    mpBegin = dst;
    mpEnd = dst + count;
    mpCap = dst + n;
}

// @ 0x00714e10
AdapterCtor::AdapterCtor()
: m0(0)
{
}

extern "C" unsigned char g_013eb8a4[];    // 0x013eb8a4
// @ 0x00714ec0
extern "C" int __stdcall FUN_00714ec0(int a4, int a8, int a12)
{
    int t1000;
    int t1001;
    int t1002;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    t1000 = (int)((int)(a4));
    if (t1000 != (int)0) {
        t1001 = (int)(t1000 + t1000);
        t1002 = (int)(t1001 + t1001);
        t1006 = (int)operator new[]((unsigned int)(t1002), (const char*)g_013eb8a4, 0, 0, kEastlAllocFile, ((int)209));
    } else {
        t1006 = (int)((int)0);
    }
    t1007 = (int)((int)(a8));
    t1009 = (int)((int)(a12));
    t1010 = (int)(t1006);
    if (t1007 != t1009) {
        t1011 = (int)(t1007 - t1006);
        do {
            if (t1010 != (int)0) {
                t1014 = (int)(*(int*)((char*)(t1011) + t1010));
                *(int*)((char*)(t1010)) = (int)(t1014);
            }
            t1010 = (int)(t1010 + (int)4);
            t1015 = (int)(t1011 + t1010);
        } while (t1015 != t1009);
    }
    return (int)(t1006);
}

// @ 0x00714f20
extern "C" void __stdcall f714f20(Elem40* first, Elem40* last) throw(...)
{
    for (Elem40* it = first; it < last; ++it) {
        void* a = it->p14;
        if (a != 0 && ((int*)a)[-1] != 0)
            operator delete[](a);
        void* b = it->p0;
        if (b != 0 && ((int*)b)[-1] != 0)
            operator delete[](b);
    }
}

// @ 0x00714fa0
__declspec(noinline) int* __cdecl f714fa0(int* first, int* last, int pivot, Cmp4 cmp)
{
    for (;; ++first) {
        int cur;
        while ((cur = *first), cmp(cur, pivot))
            ++first;
        --last;
        while (cmp(pivot, *last))
            --last;
        if (first >= last)
            return first;
        *first = *last;
        *last = cur;
    }
}

// @ 0x00715010
int* __cdecl f715010(int* first0, int* last0, int* first1, int* last1, int* out, int** keys)
{
    while (first0 != last0 && first1 != last1) {
        if ((*keys)[*first1] < (*keys)[*first0]) {
            *out = *first1;
            ++first1;
        } else {
            *out = *first0;
            ++first0;
        }
        ++out;
    }
    out = (int*)((char*)memcpy(out, first0, (unsigned)((char*)last0 - (char*)first0)) + (last0 - first0) * 4);
    out = (int*)((char*)memcpy(out, first1, (unsigned)((char*)last1 - (char*)first1)) + (last1 - first1) * 4);
    return out;
}

void __cdecl f715090(int* first, int* last, Cmp4 cmp);
// @ 0x00715090
void __cdecl f715090(int* first, int* last, Cmp4 cmp)
{    int n = (int)(last - first);
    if (n < 2)
        return;
    int parent = ((n - 2) >> 1) + 1;
    do {
        --parent;
        int value = first[parent];
        HeapSiftDown((uint32_t*)first, parent, n, parent, value, cmp);
    } while (parent != 0);}

// @ 0x007150d0
void __cdecl f7150d0(int* first, int* last, Cmp4 cmp)
{
    if ((last - first) > 1) {
        const uint32_t** base = cmp.mpBase;
        do {
            const int temp = *(last - 1);
            *(last - 1) = *first;
            Cmp4 c; c.mpBase = base;
            HeapSiftDown((uint32_t*)first, 0, (int)(last - first) - 1, 0, temp, c);
            --last;
        } while ((last - first) > 1);
    }
}

// @ 0x00715120
Vec20& Vec20::assign(const Vec20& x)
{
    return VectorCopy::assign(*this, x, &Vec20::AllocateAndCopy, copy_Rec20, uninit20, operator delete[]);
}

// eastl::vector<int>::operator= helpers (addresses are retail relocations)
unsigned int* __cdecl FUN_00bc4030(const unsigned int* first, const unsigned int* last, unsigned int* dst);   // 0x00bc4030
int* __cdecl FUN_007eb060(int first, int last, int* dst);                 // 0x007eb060

// @ 0x00715250
Vec4_s0071_4f20& Vec4_s0071_4f20::assign(const Vec4_s0071_4f20& x)
{
    if (&x != this) {
        const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        if (n > (unsigned)(mpCapacity - mpBegin)) {
            int* const pNewData = (int*)FUN_00714ec0((int)n, (int)x.mpBegin, (int)x.mpEnd);
            ea_del(mpBegin);
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > (unsigned)(mpEnd - mpBegin)) {
            FUN_00bc4030((const unsigned int*)x.mpBegin, (const unsigned int*)(x.mpBegin + (mpEnd - mpBegin)), (unsigned int*)mpBegin);
            FUN_007eb060((int)(x.mpBegin + (mpEnd - mpBegin)), (int)x.mpEnd, mpEnd);
        } else {
            FUN_00bc4030((const unsigned int*)x.mpBegin, (const unsigned int*)x.mpEnd, (unsigned int*)mpBegin);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

extern "C" unsigned char g_013ebb38[];
struct il2c_m1_00715350 {
    __forceinline void f_s00715350() {
        int t1039;
        t1039 = (int)(*(int*)((char*)this));
        if (t1039 != (int)0) {
            if ((int)*(int*)((char*)(t1039) - 4) != (int)0) {
                operator delete[]((void *)t1039);
            }
        }
    }
};
// @ 0x00715350
void Vec4_s0071_4f20::insert(int* position, const int* value)
{
    int t28, t1026;
    int t1004 = (int)this;
    int t1005 = *(int*)((char*)t1004 + 4);
    if (t1005 != *(int*)((char*)t1004 + 8)) {
        int t1008 = (int)value;
        if ((unsigned int)value >= (unsigned int)position) {
            if ((unsigned int)value < t1005) {
                t1008 = (int)value + 4;
            }
        }
        if (t1005 != 0) {
            *(int*)t1005 = (int)(((int)(*(int*)((char*)t1005 - 4))));
        }
        int t1010 = *(int*)((char*)t1004 + 4);
        int t1011 = t1010 + (-4);
        if (t1011 != (int)position) {
            do {
                t1011 = t1011 - 4;
                t1010 = t1010 - 4;
                *(int*)t1010 = *(int*)t1011;
            } while (t1011 != (int)position);
        }
        *(int*)(char*)position = (int)(((int)(*(int*)t1008)));
        *(int*)((char*)t1004 + 4) += 4;
        return;
    }
    int t1020 = (t1005 - *(int*)t1004) >> 2;
    if ((unsigned int)t1020 > 0) {
        t28 = t1020 + t1020;
    } else {
        t28 = 1;
    }
    if (t28 != 0) {
        int t1022 = (t28 * 4);
        int t1023 = (int)operator new[]((unsigned int)t1022, (char const *)(*(unsigned char(*)[1])&g_013eb8a4), 0, 0, (char const *)g_013ebb38, 209);
        t1026 = t1023;
    } else {
        t1026 = 0;
    }
    int t1027 = *(int*)t1004;
    int t1029 = t1026;
    if (t1027 != (int)position) {
        do {
            if (t1029 != 0) {
                *(int*)t1029 = *(int*)t1027;
            }
            t1027 = t1027 + 4;
            t1029 = t1029 + 4;
        } while (t1027 != (int)position);
    }
    if (t1029 != 0) {
        *(int*)t1029 = (int)(((int)(*(int*)(char*)value)));
    }
    int t1033 = *(int*)((char*)t1004 + 4);
    int t1034 = t1029 + 4;
    if ((int)position != t1033) {
        int t1037 = ((int)position + (t1034 - t1029)) + (-4);
        do {
            if (t1034 != 0) {
                *(int*)t1034 = (int)(((int)(*(int*)t1037)));
            }
            t1037 = t1037 + 4;
            t1034 = t1034 + 4;
        } while (t1037 != t1033);
    }
    ((il2c_m1_00715350*)t1004)->f_s00715350();
    *(int*)t1004 = t1026;
    *(int*)((char*)t1004 + 4) = t1034;
    *(int*)((char*)t1004 + 8) = (int)(((int)(t1026 + (t28 * 4))));
}

// slice-exact helper spellings for the 0x30-byte element vector (0x00715470)
struct Elem48_s15470 { int mData0[12]; Elem48_s15470(const Elem48_s15470& x); };
struct Elem48Iter_s15470 { Elem48_s15470* mpCurrent; Elem48Iter_s15470() : mpCurrent(0) {} };
struct NotTrivial48_s15470 {};
Elem48Iter_s15470 __cdecl UninitializedCopyImpl48(const Elem48_s15470* first, const Elem48_s15470* last, Elem48_s15470* dest, NotTrivial48_s15470);
Elem48_s15470* __cdecl UninitializedCopyPtrImpl48(Elem48_s15470* first, Elem48_s15470* last, Elem48_s15470* dest);
void __cdecl UninitializedFillNImpl48(Elem48_s15470* dest, unsigned n, const Elem48_s15470* value, NotTrivial48_s15470);
Elem48_s15470* __cdecl CopyBackward48(Elem48_s15470* first, Elem48_s15470* last, Elem48_s15470* destEnd);
void __cdecl Fill48(Elem48_s15470* first, Elem48_s15470* last, const Elem48_s15470* value);
static __forceinline Elem48_s15470* UninitializedCopy48(Elem48_s15470* first, Elem48_s15470* last, Elem48_s15470* dest)
{
    NotTrivial48_s15470 tag;
    const Elem48Iter_s15470 it(UninitializedCopyImpl48(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillN48(Elem48_s15470* dest, unsigned n, const Elem48_s15470* value)
{
    NotTrivial48_s15470 tag;
    UninitializedFillNImpl48(dest, n, value, tag);
}
static __forceinline Elem48_s15470* UninitializedCopyPtr48(Elem48_s15470* first, Elem48_s15470* last, Elem48_s15470* dest)
{
    return UninitializedCopyPtrImpl48(first, last, dest);
}
struct Elem48Vec_s15470 { Elem48_s15470* mpBegin; Elem48_s15470* mpEnd; Elem48_s15470* mpCapacity; };

// @ 0x00715470
void Vec48::insert(char* position, unsigned n, const void* value)
{
    typedef Elem48_s15470 T;
    Elem48Vec_s15470* const self = (Elem48Vec_s15470*)this;
    T* const pos = (T*)position;
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = *(const T*)value;
            const unsigned nExtra = (unsigned)(self->mpEnd - pos);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy48(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyBackward48(pos, pEnd - n, pEnd);
                Fill48(pos, pos + n, &temp);
            } else {
                UninitializedFillN48(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy48(pos, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                Fill48(pos, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), (const char*)g_013eb8a4, 0, 0, kEastlAllocFile, 0xd1) : 0;
        T* pNewEnd = UninitializedCopyPtr48(self->mpBegin, pos, pNewData);
        UninitializedFillN48(pNewEnd, n, (const T*)value);
        pNewEnd = UninitializedCopyPtr48(pos, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && ((int*)self->mpBegin)[-1] != 0)
            ea_del(self->mpBegin);
        mpBegin = (char*)pNewData;
        mpEnd = (char*)pNewEnd;
        mpCapacity = (char*)(pNewData + nNewSize);
    }
}

// slice-exact helper spellings for the 8-byte element vector (0x00715630)
struct Elem8Iter_s15630 { Elem8_s15630* mIterator; Elem8Iter_s15630() : mIterator(0) {} };
struct FalseType8_s15630 {};
Elem8Iter_s15630 __cdecl UninitializedCopyImpl8(const Elem8_s15630* first, const Elem8_s15630* last, Elem8_s15630* dest, FalseType8_s15630);
struct InsBE;
InsBE* __cdecl InsBCopyBackward(InsBE* first, InsBE* last, InsBE* result);   // 0x0073fe50
static __forceinline Elem8_s15630* UninitializedCopyPtr8(Elem8_s15630* first, Elem8_s15630* last, Elem8_s15630* dest)
{
    return (Elem8_s15630*)UninitCopy8Destruct((E8*)first, (E8*)last, (E8*)dest);
}
static __forceinline Elem8_s15630* CopyBackward8(const Elem8_s15630* first, const Elem8_s15630* last, Elem8_s15630* resultEnd)
{
    return (Elem8_s15630*)InsBCopyBackward((InsBE*)first, (InsBE*)last, (InsBE*)resultEnd);
}
Elem8_s15630* __cdecl Copy8(const Elem8_s15630* first, const Elem8_s15630* last, Elem8_s15630* dest);
static __forceinline Elem8_s15630* UninitializedCopy8(const Elem8_s15630* first, const Elem8_s15630* last, Elem8_s15630* dest)
{
    FalseType8_s15630 tag;
    const Elem8Iter_s15630 i(UninitializedCopyImpl8(first, last, dest, tag));
    return i.mIterator;
}
struct Elem8Vec_s15630 { Elem8_s15630* mpBegin; Elem8_s15630* mpEnd; Elem8_s15630* mpCapacity; };

// @ 0x00715630
void Vec8::insert_range(char* position, char* first, char* last, int)
{
    typedef Elem8_s15630 T;
    T* const pos = (T*)position;
    T* const pFirst = (T*)first;
    T* const pLast = (T*)last;
    if (pFirst != pLast) {
        const unsigned n = (unsigned)(pLast - pFirst);
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            const unsigned nExtra = (unsigned)(mpEnd - pos);
            T* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitializedCopy8(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyBackward8(pos, pEnd - n, pEnd);
                Copy8(pFirst, pLast, pos);
            } else {
                const T* const iTemp = pFirst + nExtra;
                UninitializedCopy8(iTemp, pLast, pEnd);
                mpEnd += n - nExtra;
                UninitializedCopy8(pos, pEnd, mpEnd);
                mpEnd += nExtra;
                CopyBackward8(pFirst, iTemp, pos + nExtra);
            }
        } else {
            const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
            const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
            T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), (const char*)g_013eb8a4, 0, 0, kEastlAllocFile, 0xd1) : 0;
            T* pNewEnd = UninitializedCopyPtr8(mpBegin, pos, pNewData);
            pNewEnd = UninitializedCopy8(pFirst, pLast, pNewEnd);
            pNewEnd = UninitializedCopyPtr8(pos, mpEnd, pNewEnd);
            if (mpBegin && ((int*)mpBegin)[-1])
                ea_del(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
}

// @ 0x00715900
void __cdecl f715900(int* first, int* middle, int* last, Cmp4 cmp)
{
    f715090(first, middle, cmp);
    for (int* i = middle; i < last; ++i) {
        if (cmp(*i, *first)) {
            int temp = *i;
            *i = *first;
            HeapSiftDown((uint32_t*)first, 0, (int)(middle - first), 0, temp, cmp);
        }
    }
    f7150d0(first, middle, cmp);
}

// slice-exact helpers for the pointer-element vector (0x00715ec0)
extern "C" void* __cdecl memcpy(void* pDest, const void* pSource, unsigned n);
extern "C" __declspec(dllimport) void* __cdecl memmove(void* pDest, const void* pSource, unsigned n);
static inline int* UninitializedCopy15(const int* pFirst, const int* pLast, int* pDest)
{
    return (int*)memcpy(pDest, pFirst, (unsigned)((const char*)pLast - (const char*)pFirst)) + (pLast - pFirst);
}
static inline int* CopyBackward15(const int* pFirst, const int* pLast, int* pDestEnd)
{
    return (int*)memmove(pDestEnd - (pLast - pFirst), pFirst, (unsigned)((const char*)pLast - (const char*)pFirst));
}
static inline int* Copy15(const int* pFirst, const int* pLast, int* pDest)
{
    return (int*)memcpy(pDest, pFirst, (unsigned)((const char*)pLast - (const char*)pFirst)) + (pLast - pFirst);
}
static unsigned GetNewCapacity15(unsigned n) { return n > 0 ? 2 * n : 1; }

// @ 0x00715ec0
void Vec4_s0071_4f20::insert_range(int* position, const int* first, const int* last, cIterTag)
{
    if (first != last) {
        const unsigned n = (unsigned)(last - first);
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            const unsigned nExtra = (unsigned)(mpEnd - position);
            int* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitializedCopy15(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                CopyBackward15(position, pEnd - n, pEnd);
                Copy15(first, last, position);
            } else {
                const int* middle = first;
                middle += nExtra;
                UninitializedCopy15(middle, last, mpEnd);
                mpEnd += n - nExtra;
                UninitializedCopy15(position, pEnd, mpEnd);
                mpEnd += nExtra;
                CopyBackward15(first, middle, position + nExtra);
            }
        } else {
            const unsigned nOldSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = GetNewCapacity15(nOldSize);
            const unsigned nNewSize = nGrowSize > (nOldSize + n) ? nGrowSize : (nOldSize + n);
            int* const pNewData = nNewSize ? (int*)operator new[](nNewSize * 4, (const char*)g_013eb8a4, 0, 0, kEastlAllocFile, 0xd1) : 0;
            int* pNewEnd = UninitializedCopy15(mpBegin, position, pNewData);
            pNewEnd = UninitializedCopy15(first, last, pNewEnd);
            pNewEnd = UninitializedCopy15(position, mpEnd, pNewEnd);
            ea_del(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
}

// the comparison object is one word, handed on by value
// @ 0x00716080
template <> void eastl::quick_sort_impl<int, RecordCmp>(int* first, int* last, int depth, RecordCmp cmp)
{
    while (((int)(((char*)last - (char*)first) & 0xfffffffc) > 0x70) && (depth > 0)) {
        Cmp4 c;
        c.mpBase = (const uint32_t**)*(const volatile int*)&cmp;
        int* const cut = f714fa0(first, last, *(int*)MinOfThree((uint32_t*)first, (uint32_t*)(first + (((int)((char*)last - (char*)first) >> 2) / 2)), (uint32_t*)(last - 1), c), c);
        --depth;
        eastl::quick_sort_impl(cut, last, depth, cmp);
        last = cut;
    }
    if (depth == 0)
        f715900(first, last, last, cmp);
}

// ---- compiler-generated copy constructors moved from slice s00716110 ----
struct cSPVector2_s00716110 { float x, y; };
struct tMDUByte4_s00716110 { u32 mValue; };

// 8-byte allocator carried inside every vector of this region
struct spVectorAlloc { u32 mpName; u32 mExtra; };

// the cSPVector instantiation's copy ctor/dtor are out of line (0x00473460)
template<class T> struct spVecExt {
    T*            mpBegin;
    T*            mpEnd;
    T*            mpCapacity;
    spVectorAlloc mAlloc;
    spVecExt(const spVecExt& x);   // 0x00473460
    ~spVecExt();
};

template<class T> static __forceinline T* CopyTrivialRange(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (size_t)((char*)last - (char*)first)) + (last - first);
}
template<class T> struct spVecCopied {
    T*            mpBegin;
    T*            mpEnd;
    T*            mpCapacity;
    spVectorAlloc mAlloc;
    void DoAlloc(int n, const spVectorAlloc& a);   // 0x004aa350
    ~spVecCopied();
    spVecCopied(const spVecCopied& x) {
        const int n = (int)(x.mpEnd - x.mpBegin);
        DoAlloc(n, x.mAlloc);
        T* const pEnd = CopyTrivialRange(x.mpBegin, x.mpEnd, mpBegin);
        mpEnd = pEnd;
    }
};

// element of SP::cMeshBuilder::mSections
struct cBuilderSection_s716110 {
    u32                  mVertexFormat;
    int                  mNumVertices;
    spVecCopied<int>        mPositionIndices;
    spVecCopied<int>        mNormalIndices;
    spVecExt<cSPVector2_s00716110> mTexCoordIndices[4];
    spVecExt<tMDUByte4_s00716110>  mColorIndices[2];
    spVecCopied<int>        mAttribIndices;
    spVecCopied<int>        mVertIndices;
    cBuilderSection_s716110* CopyConstruct(const cBuilderSection_s716110& x);   // 0x00716110: placement-news the implicit copy ctor
};

// element of SP::cMeshBuilder::mMorphTargets
struct cMorphTarget_s7162b0 {
    spVecCopied<int>        mPositionIndices;
    spVecExt<cSPVector3> mPositionDeltas;
    spVecCopied<int>        mNormalIndices;
    spVecExt<cSPVector3> mNormalDeltas;
    cMorphTarget_s7162b0* CopyConstruct(const cMorphTarget_s7162b0& x);   // 0x007162b0
};

// @ 0x00716110 ??0cBuilderSection_s716110@@QAE@ABU0@@Z
// Retail's function is the implicit copy constructor; the tex-coord and colour vectors are plain member arrays.
cBuilderSection_s716110* cBuilderSection_s716110::CopyConstruct(const cBuilderSection_s716110& x)
{
    return new (this) cBuilderSection_s716110(x);
}
// @ 0x007162b0
cMorphTarget_s7162b0* cMorphTarget_s7162b0::CopyConstruct(const cMorphTarget_s7162b0& x) { return new (this) cMorphTarget_s7162b0(x); }
// ---- end copy constructors moved from slice s00716110 ----

// @ 0x00716700
void MeshBuilder::pushV8(const Vec3& v)
{ v8.v.push_back(v); }

// @ 0x00716740
void MeshBuilder::pushV1c(const Vec3& v)
{ v1c.v.push_back(v); }

// @ 0x00716780
void MeshBuilder::pushV30(const Vec2& v, int index)
{ v30[index].v.push_back(v); }

// @ 0x007167c0
void MeshBuilder::pushColor(const Vector4& c, int index)
{
    union { BGRA col; unsigned long value; } packed;
    packed.col.b = SseSaturate255ToByte(c.z);
    packed.col.g = SseSaturate255ToByte(c.y);
    packed.col.r = SseSaturate255ToByte(c.x);
    packed.col.a = SseSaturate255ToByte(c.w);
    v80[index].v.push_back(packed.value);
}

struct C_00473890 { int FUN_00473890(unsigned int); };
struct C_004b5ad0 { int FUN_004b5ad0(unsigned int, unsigned int); };

// @ 0x007168c0
extern "C" int __fastcall FUN_007168c0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1013;
    int t1012;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    t1002 = (int)((int)(self) + (int)8);
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    t1004 = (int)(t1003 - (int)*(int*)((char*)(t1002)));
    t1013 = (int)(t1004 / (int)12);
    t1012 = (int)((int)(a4));
    t1014 = (int)(t1013 + t1012);
    t1015 = (int)(t1002);
    t1016 = (int)((C_00473890*)(t1015))->FUN_00473890((unsigned int)(t1014));
    if (t1012 > (int)0) {
        t1020 = (int)(t1012);
        t1021 = (int)((int)(a8));
        do {
            t1016 = (int)(*(int*)((char*)(t1002) + 4));
            if ((unsigned int)(t1016) < (unsigned int)*(int*)((char*)(t1002) + 8)) {
                t1022 = (int)(t1016 + (int)12);
                *(int*)((char*)(t1002) + 4) = (int)(t1022);
                if (t1016 != (int)0) {
                    *(float*)((char*)(t1016)) = (float)(*(float*)((char*)(t1021)));
                    *(float*)((char*)(t1016) + 4) = (float)(*(float*)((char*)(t1021) + 4));
                    *(float*)((char*)(t1016) + 8) = (float)(*(float*)((char*)(t1021) + 8));
                }
            } else {
                t1023 = (int)(t1002);
                t1016 = (int)((C_004b5ad0*)(t1023))->FUN_004b5ad0((unsigned int)(t1016), (unsigned int)(t1021));
            }
            t1021 = (int)(t1021 + (int)12);
            t1020 = (int)(t1020 - (int)1);
        } while (t1020 != (int)0);
    }
    return (int)(t1016);
}

// @ 0x00716930
extern "C" int __fastcall FUN_00716930(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1013;
    int t1012;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    t1002 = (int)((int)(self) + (int)28);
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    t1004 = (int)(t1003 - (int)*(int*)((char*)(t1002)));
    t1013 = (int)(t1004 / (int)12);
    t1012 = (int)((int)(a4));
    t1014 = (int)(t1013 + t1012);
    t1015 = (int)(t1002);
    t1016 = (int)((C_00473890*)(t1015))->FUN_00473890((unsigned int)(t1014));
    if (t1012 > (int)0) {
        t1020 = (int)(t1012);
        t1021 = (int)((int)(a8));
        do {
            t1016 = (int)(*(int*)((char*)(t1002) + 4));
            if ((unsigned int)(t1016) < (unsigned int)*(int*)((char*)(t1002) + 8)) {
                t1022 = (int)(t1016 + (int)12);
                *(int*)((char*)(t1002) + 4) = (int)(t1022);
                if (t1016 != (int)0) {
                    *(float*)((char*)(t1016)) = (float)(*(float*)((char*)(t1021)));
                    *(float*)((char*)(t1016) + 4) = (float)(*(float*)((char*)(t1021) + 4));
                    *(float*)((char*)(t1016) + 8) = (float)(*(float*)((char*)(t1021) + 8));
                }
            } else {
                t1023 = (int)(t1002);
                t1016 = (int)((C_004b5ad0*)(t1023))->FUN_004b5ad0((unsigned int)(t1016), (unsigned int)(t1021));
            }
            t1021 = (int)(t1021 + (int)12);
            t1020 = (int)(t1020 - (int)1);
        } while (t1020 != (int)0);
    }
    return (int)(t1016);
}

// @ 0x007169a0
void MeshBuilder::addColors(int n, const Vector4* c, int index)
{
    EAVec<unsigned long>& v = v80[index].v;
    ((Vec4*)&v)->Reserve((int)(v.mpEnd - v.mpBegin) + n);
    for (int i = 0; i < n; ++i, ++c) {
        BGRA col;
        col.b = SseSaturate255ToByteInPlace(c->z);
        col.g = SseSaturate255ToByteInPlace(c->y);
        col.r = SseSaturate255ToByteInPlace(c->x);
        col.a = SseSaturate255ToByteInPlace(c->w);
        v.push_back(*(unsigned long*)&col);
    }
}

// @ 0x00716ad0
void MeshBuilder::uniqueAdd(int key)
{
    EAVec<Vec8_s0071_6110>& entries = vF8;
    n158 = -1;

    const int count = (int)(entries.mpEnd - entries.mpBegin);
    for (int i = 0; i < count; ++i) {
        if (vF8.mpBegin[i].a == key) {
            n158 = i;
            break;
        }
    }

    if (n158 < 0) {
        n158 = (int)(entries.mpEnd - entries.mpBegin);
        Vec8_s0071_6110 entry = { key, n14c };
        if (entries.mpEnd < entries.mpCapacity) {
            Vec8_s0071_6110* __restrict slot = entries.mpEnd++;
            if (slot)
                *slot = entry;
        } else {
            entries.DoInsertValue(entries.mpEnd, entry);
        }
    }
}

// @ 0x00716bf0
void MeshBuilder::pushV188_2(u32 v, int index)
{ v188[2 + index].v.push_back(v); }

// @ 0x00716c30
void MeshBuilder::pushV188_6(u32 v, int index)
{ v188[6 + index].v.push_back(v); }

// @ 0x00716c70
void MeshBuilder::addMasked(u8 mask, u32 value)
{
    if (mask & 1)
        v188[0].v.push_back(value);
    if (mask & 2)
        v188[1].v.push_back(value);
    if (mask & 4)
        v188[2].v.push_back(value);
    if (mask & 0xf8) {
        if (mask & 8)
            v188[3].v.push_back(value);
        if (mask & 0x10)
            v188[4].v.push_back(value);
        if (mask & 0x20)
            v188[5].v.push_back(value);
        if (mask & 0x40)
            v188[6].v.push_back(value);
        if (mask & 0x80)
            v188[7].v.push_back(value);
    }
}

// @ 0x00716e40
void MeshBuilder::addPair120(int elemIdx, int delta, float value)
{
    p120[elemIdx].u.push_back((u32)(n168 + delta));
    p120[elemIdx].f.push_back(value);
}

// @ 0x00716ed0
void MeshBuilder::addBulk120(int elemIdx, int n, const int* idx, const float* vals)
{
    p120[elemIdx].u.reserve(p120[elemIdx].u.size() + n);
    p120[elemIdx].f.reserve(p120[elemIdx].f.size() + n);
    for (int i = 0; i < n; ++i) {
        p120[elemIdx].u.push_back((u32)(n168 + idx[i]));
        p120[elemIdx].f.push_back(vals[i]);
    }
}

// @ 0x00716fc0
void MeshBuilder::addDiff134_lo(int slot, int n, const Vec3* pts)
{
    for (int i = 0; i < n; ++i) {
        const int index = n168 + i;
        Vec3 delta;
        delta = pts[i] - v8.v.mpBegin[index];
        p134[slot].u0.push_back((u32)index);
        p134[slot].v14.push_back(delta);
    }
}

// @ 0x007170e0
void MeshBuilder::addDiff134_hi(int slot, int n, const Vec3* pts)
{
    for (int i = 0; i < n; ++i) {
        const int index = n16c + i;
        Vec3 delta;
        delta = pts[i] - v1c.v.mpBegin[index];
        p134[slot].u28.push_back((u32)index);
        p134[slot].v3c.push_back(delta);
    }
}

// @ 0x00717200
void MeshBuilder::addDiff134_lo1(int slot, int index, const Vec3* pt)
{
    index += n168;
    const u32 vertex = index;
    Vec3 delta;
    delta = *pt - v8.v.mpBegin[index];
    p134[slot].u0.push_back(vertex);
    p134[slot].v14.push_back(delta);
}

// @ 0x007172f0
void MeshBuilder::addDiff134_hi1(int slot, int index, const Vec3* pt)
{
    index += n16c;
    const u32 vertex = index;
    Vec3 delta;
    delta = *pt - v1c.v.mpBegin[index];
    p134[slot].u28.push_back(vertex);
    p134[slot].v3c.push_back(delta);
}

// @ 0x007173e0
void __fastcall FUN_007173e0(SelEditor* self)
{
    int n1 = (int)(self->sizeEnd - self->sizeBegin) / 3;
    unsigned* c1 = gfxCountArray(n1);
    int n2 = (int)(self->sizeEnd - self->sizeBegin) / 3;
    unsigned* c2 = gfxCountArray(n2);
    int n3 = (int)(self->size2End - self->size2Begin) / 3;
    unsigned* c3 = gfxCountArray(n3);
    int groups = (int)(self->r28End - self->r28Begin);
    if (groups > 0) {
        for (int i = 0; i < groups; ++i) {
            SelRec28* r = self->r28Begin + i;
            int cnt = (int)(r->idxEnd - r->idxBegin);
            for (int j = 0; j < cnt; ++j) {
                if (r->weights[j] > 0.0001f)
                    ++c1[r->idxBegin[j]];
            }
        }
    }
    int groups50 = (int)(self->r50End - self->r50Begin);
    if (groups50 > 0) {
        for (int i = 0; i < groups50; ++i) {
            SelRec50* r = self->r50Begin + i;
            int cnt = (int)(r->idxEnd - r->idxBegin);
            for (int j = 0; j < cnt; ++j) {
                const float* p = r->pos + j * 3;
                if (p[0] * p[0] + p[1] * p[1] + p[2] * p[2] > 9.999999e-09f)
                    ++c2[r->idxBegin[j]];
            }
            int cnt2 = (int)(r->idx2End - r->idx2Begin);
            for (int j = 0; j < cnt2; ++j) {
                const float* p = r->pos2 + j * 3;
                if (p[0] * p[0] + p[1] * p[1] + p[2] * p[2] > 9.999999e-09f)
                    ++c3[r->idx2Begin[j]];
            }
        }
    }
    int recs = (int)(self->recEnd - self->recBegin);
    if (recs > 0) {
        for (int i = 0; i < recs; ++i) {
            SelRecD0* r = self->recBegin + i;
            if (r->idxBegin != r->idxEnd) {
                for (int j = 0; j < r->count; ++j) {
                    int idx = r->idxBegin[j];
                    if ((int)c1[idx] > 0)
                        r->flags |= 0x100;
                    if ((int)c2[idx] > 0)
                        r->flags |= 0x200;
                    if ((r->flags & 0x100) != 0 && (r->flags & 0x200) != 0)
                        break;
                }
            }
            if (r->view1Begin != r->view1End) {
                for (int j = 0; j < r->count; ++j) {
                    if ((int)c3[r->view1Begin[j]] > 0) {
                        r->flags |= 0x400;
                        break;
                    }
                }
            }
        }
    }
    if (c3 != 0 && ((int*)c3)[-1] != 0)
        operator delete[](c3);
    if (c2 != 0 && ((int*)c2)[-1] != 0)
        operator delete[](c2);
    if (c1 != 0 && ((int*)c1)[-1] != 0)
        operator delete[](c1);
}

// @ 0x00717820
void Vec30::resize(unsigned n, const void* value)
{
    if (n > (unsigned)(mpEnd - mpBegin))
        ((Vec48*)this)->insert((char*)mpEnd, n - (unsigned)(mpEnd - mpBegin), value);
    else
        ((BoneVector*)this)->erase((Bone*)(mpBegin + n), (Bone*)mpEnd);
}

// @ 0x00717890
void Vec18::resize(unsigned n)
{
    unsigned cur = (unsigned)((mpEnd - mpBegin) / 0x18);
    if (n > cur) {
        int fill[6] = { -1, -1, -1, -1, -1, -1 };
        insert(mpEnd, n - cur, fill);
    } else {
        char* p = mpBegin + n * 0x18;
        char* end = mpEnd;
        move(end, end, p);
        mpEnd -= (int)((end - p) / 0x18) * 0x18;
    }
}

// @ 0x007179e0
AppEditor& AppEditor::operator=(const AppEditor& x)
{
    *(int*)&pad0[0] = *(int*)&x.pad0[0];
    *(int*)&pad0[4] = *(int*)&x.pad0[4];
    v8.v = x.v8.v;
    v1c.v = x.v1c.v;
    for (int i = 0; i < 4; ++i)
        v30[i].v = x.v30[i].v;
    for (int i = 0; i < 2; ++i)
        v80[i].v = x.v80[i].v;
    vA8.v = x.vA8.v;
    vBC.v = x.vBC.v;
    return *this;
}

// @ 0x00717ad0
Elem50* copyFwd50(Elem50* first, Elem50* last, Elem50* dst)
{
    while (first != last) {
        dst->v0 = first->v0;
        dst->v14 = first->v14;
        dst->v28 = first->v28;
        dst->v3c = first->v3c;
        ++first;
        ++dst;
    }
    return dst;
}

// @ 0x00717b70
extern "C" Elem50* copyBack50(Elem50* first, Elem50* last, Elem50* dst) throw(...)
{
    while (last != first) {
        --last;
        --dst;
        dst->v0 = last->v0;
        dst->v14 = last->v14;
        dst->v28 = last->v28;
        dst->v3c = last->v3c;
    }
    return dst;
}

// eastl::vector<int> with its size constructor, for remapping an index list. swap and the assignment have their bodies here:
// retail's compiler saw that swap keeps no pointer to the vector, so its buffer stays in a register over the loop.
struct IndexVectorBase {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    int  mAllocator[2];
    static int* DoAllocate(unsigned n) { return (int*)(n ? operator new[](n * sizeof(int), "Graphics", 0, 0, (char const*)&kEastlAllocFile, 0xd1) : 0); }
    __forceinline explicit IndexVectorBase(unsigned n)
    {
        int*& begin = mpBegin;
        begin = DoAllocate(n);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
    ~IndexVectorBase() { if (mpBegin && mpBegin[-1]) operator delete[](mpBegin); }
};
inline int* FillIndices(int* first, unsigned n, const int& value)
{
    for (; n > 0; --n, ++first)
        *first = value;
    return first;
}
struct IndexVector : IndexVectorBase {
    __forceinline explicit IndexVector(unsigned n) : IndexVectorBase(n)
    {
        FillIndices(mpBegin, n, 0);
        mpEnd = mpBegin + n;
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    int& operator[](unsigned i) { return mpBegin[i]; }
    const int& operator[](unsigned i) const { return mpBegin[i]; }
    IndexVector(const IndexVector& x) : IndexVectorBase(x.size())
    {
        mpEnd = CopyIndices(x.mpBegin, x.mpEnd, mpBegin);
    }
    static int* CopyIndices(const int* first, const int* last, int* dest)
    {
        return (int*)memmove(dest, first, (unsigned)((const char*)last - (const char*)first)) + (last - first);
    }
    __declspec(noinline) IndexVector& operator=(const IndexVector& x)            // 0x0050d4e0
    {
        if (&x != this) {
            const unsigned n = x.size();
            if (n > (unsigned)(mpCapacity - mpBegin)) {
                int* const data = DoAllocate(n);
                CopyIndices(x.mpBegin, x.mpEnd, data);
                if (mpBegin && mpBegin[-1])
                    operator delete[](mpBegin);
                mpBegin = data;
                mpCapacity = mpBegin + n;
            } else if (n > size()) {
                CopyIndices(x.mpBegin, x.mpBegin + size(), mpBegin);
                CopyIndices(x.mpBegin + size(), x.mpEnd, mpEnd);
            } else {
                CopyIndices(x.mpBegin, x.mpEnd, mpBegin);
            }
            mpEnd = mpBegin + n;
        }
        return *this;
    }
    static void SwapPointer(int*& a, int*& b) { int* const t = a; a = b; b = t; }
    __declspec(noinline) void swap(IndexVector& x)                               // 0x0052c730
    {
        if ((!mpBegin || mpBegin[-1]) && (!x.mpBegin || x.mpBegin[-1])) {
            SwapPointer(mpBegin, x.mpBegin);
            SwapPointer(mpEnd, x.mpEnd);
            SwapPointer(mpCapacity, x.mpCapacity);
        } else {
            const IndexVector temp(*this);
            *this = x;
            x = temp;
        }
    }
};

// @ 0x00717bd0
void __cdecl FUN_00717bd0(const IndexVector& order, IndexVector& values)
{
    IndexVector remapped(order.size());
    for (unsigned i = 0; i < order.size(); ++i)
        remapped[i] = values[order[i]];
    values.swap(remapped);
}

// @ 0x00717cb0
void AppEditor::insertRange(int count, char* first, volatile int index)
{
    Vec14x4* e = (Vec14x4*)((char*)this + index * 0x14);
    e->v.v.insert(e->v.v.mpEnd, first, first + count * 8, index);
}

// The index lists of one usage record.
struct IndexRecord_00717ce0 {
    unsigned mnFlags;
    int mnCount;                 // +0x04
    int mPositions[5];           // +0x08
    int mNormals[5];             // +0x1c
    char mPad30[0x78];
    int mMaterials[5];           // +0xa8
    int mRemap[5];               // +0xbc
    static __forceinline IndexVector& List(int* p) { return *(IndexVector*)p; }
};
struct GroupVector_00717ce0 {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    int  mAllocator[2];
    GroupVector_00717ce0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~GroupVector_00717ce0() { if (mpBegin && mpBegin[-1]) operator delete[](mpBegin); }
    int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline void push_back(const int& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) int(value);
        else
            ((SpUIntVector*)this)->DoInsertValue((unsigned*)mpEnd, *(const unsigned*)&value);
    }
};
struct FilledVector_00717ce0 : IndexVectorBase {
    __forceinline FilledVector_00717ce0(unsigned n, const int& value) : IndexVectorBase(n)
    {
        FillIndices(mpBegin, n, value);
        mpEnd = mpBegin + n;
    }
    int& operator[](int i) { return mpBegin[i]; }
};
static __forceinline bool IsEmpty_00717ce0(const IndexVector& v) { return v.mpBegin == v.mpEnd; }
static __forceinline bool Differs_00717ce0(const IndexVector& v, int a, int b) { return v.mpBegin[a] != v.mpBegin[b]; }
static __forceinline void SortBy_00717ce0(IndexVector& order, int* list)
{
    if (!IsEmpty_00717ce0(IndexRecord_00717ce0::List(list)))
        FUN_00715e50(order.mpBegin, order.mpEnd, FUN_00921240(list));
}
static __forceinline void Remap_00717ce0(GroupVector_00717ce0& groups, int* list)
{
    if (!IsEmpty_00717ce0(IndexRecord_00717ce0::List(list)))
        FUN_00717bd0(*(const IndexVector*)&groups, *(IndexVector*)list);
}

// @ 0x00717ce0
// Merges the entries of each record whose indices are the same in every list.
void __fastcall FUN_00717ce0(SelEditor* self)
{
    const int nRecords = (int)((IndexRecord_00717ce0*)self->recEnd - (IndexRecord_00717ce0*)self->recBegin);
    for (int i = 0; i < nRecords; ++i) {
        IndexRecord_00717ce0& record = ((IndexRecord_00717ce0*)self->recBegin)[i];
        IndexVector order(record.mnCount);
        const int nCount = order.size();
        for (int j = 0; j < nCount; ++j)
            order[j] = j;
        SortBy_00717ce0(order, record.mMaterials);
        SortBy_00717ce0(order, record.mNormals);
        SortBy_00717ce0(order, record.mPositions);

        GroupVector_00717ce0 groups;
        FilledVector_00717ce0 groupOf(nCount, -1);
        int last = order[0];
        groups.push_back(last);
        groupOf[last] = 0;
        for (int j = 1; j < nCount; ++j) {
            if (Differs_00717ce0(IndexRecord_00717ce0::List(record.mPositions), last, order[j])
                || (!IsEmpty_00717ce0(IndexRecord_00717ce0::List(record.mNormals)) && Differs_00717ce0(IndexRecord_00717ce0::List(record.mNormals), last, order[j]))
                || (!IsEmpty_00717ce0(IndexRecord_00717ce0::List(record.mMaterials)) && Differs_00717ce0(IndexRecord_00717ce0::List(record.mMaterials), last, order[j]))) {
                groups.push_back(order[j]);
                last = order[j];
            }
            groupOf[order[j]] = groups.size() - 1;
        }
        IndexVector& remap = IndexRecord_00717ce0::List(record.mRemap);
        const int nRemap = remap.size();
        for (int j = 0; j < nRemap; ++j)
            remap[j] = groupOf[remap[j]];
        Remap_00717ce0(groups, record.mPositions);
        Remap_00717ce0(groups, record.mNormals);
        Remap_00717ce0(groups, record.mMaterials);
        record.mnCount = groups.size();
    }
}

// eastl::vector<SP::cMDPrimitive>
struct PrimitiveVector_00718050 {
    SP::cMDPrimitive* mpBegin;
    SP::cMDPrimitive* mpEnd;
    SP::cMDPrimitive* mpCapacity;
    int mAllocator[2];
    PrimitiveVector_00718050() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~PrimitiveVector_00718050() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    __forceinline void push_back(const SP::cMDPrimitive& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) SP::cMDPrimitive(value);
        else
            ((Rec20Vec*)this)->DoInsertValue((Rec20*)mpEnd, (const Rec20&)value);
    }
};
static __forceinline void AppendIndices_00718050(GroupVector_00717ce0& indices, const int* first, const int* last)
{
    Empty_s0042b9e0 category;
    ((mig_s0042b9e0::IntVecF*)&indices)->DoInsertFromIterator((unsigned int*)indices.mpEnd, (const unsigned int*)first, (const unsigned int*)last, category);
}

// @ 0x00718050
// Sorts the primitives of every section by type and subset; triangle lists of one subset become one primitive.
void __fastcall FUN_00718050(SelEditor* self)
{
    PrimitiveVector_00718050 primitives;
    for (int section = 0, numSections = (int)(self->recEnd - self->recBegin); section < numSections; ++section) {
        GroupVector_00717ce0 indices;
        SP::cMDPrimitive prim;
        prim.mSection = section;
        for (int type = 0; type < SP::kMaxMDPrimTypes; ++type) {
            bool canMerge = type == SP::kMDTriangleList;
            for (int subset = 0, numSubsets = (int)((self->keyEnd - self->keyBegin) >> 3); subset < numSubsets; ++subset) {
                prim.mSubset = subset;
                prim.mStart = indices.size();
                for (int i = 0, n = (int)(self->primEnd - self->primBegin); i < n; ++i) {
                    const int primSection = self->primBegin[i].mSection;
                    if (primSection == section && self->primBegin[i].mPrimType == type && self->primBegin[i].mSubset == subset) {
                        const int* remap = self->recBegin[section].remap.begin;
                        const int end = self->primBegin[i].mEnd;
                        const int start = self->primBegin[i].mStart;
                        const int* last = remap + end;
                        const int* first = remap + start;
                        AppendIndices_00718050(indices, first, last);
                        if (!canMerge && prim.mStart < indices.size()) {
                            prim.mPrimType = (SP::tMDPrimType)type;
                            prim.mEnd = indices.size();
                            primitives.push_back(prim);
                        }
                    }
                }
                if (canMerge && prim.mStart < indices.size()) {
                    prim.mPrimType = (SP::tMDPrimType)type;
                    prim.mEnd = indices.size();
                    primitives.push_back(prim);
                }
            }
        }
        (FloatVec&)self->recBegin[section].remap = (const FloatVec&)indices;
    }
    ((Vec20*)&self->primBegin)->assign((const Vec20&)primitives);
}

// @ 0x00718370
struct S0_00718370 { char pad[4]; __forceinline S0_00718370(char* self, int a4) {
        int t1006;
        int t1007;
        int t1016;
        int t1017;
        int t1018;
        int t1024;
        t1006 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1007 = (int)(t1006 - (int)*(int*)((char*)((int)(a4))));
        ((SP::evector<SP::cSPEditorPart*>*)self)->evector::evector((unsigned int)(t1007 >> 2), *(const uint32_t*)(a4 + 12));
        t1016 = (int)(*(int*)((char*)((int)(a4))));
        t1017 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1018 = (int)(*(int*)((char*)((int)(self))));
        t1024 = (int)(((int)memcpy((void*)((unsigned int)(t1018)), (const void*)((unsigned int)(t1016)), (unsigned int)((unsigned int)(((int)(t1017 - t1016)))))) + ((int)(((int)(((int)(t1017 - t1016)) >> (int)2)) * (int)4)));
        *(int*)((char*)((int)(self)) + 4) = (int)(t1024);
    } ~S0_00718370(); };
struct FUN_00718370 { S0_00718370 m0; FUN_00718370(int a4); };

FUN_00718370::FUN_00718370(int a4) : m0((char*)this, a4)
{
    char* self = (char*)this;
    int t1025;
    int t1026;
    int t1029;
    int t1034;
    int t1035;
    int t1036;
    int t1043;
    t1025 = (int)(*(int*)((char*)((int)(a4)) + 24));
    t1026 = (int)(t1025 - (int)*(int*)((char*)((int)(a4)) + 20));
    t1029 = (int)((int)(self) + (int)20);
    ((SP::evector<SP::cSPEditorPart*>*)t1029)->evector::evector((unsigned int)(t1026 >> 2), *(const uint32_t*)(a4 + 32));
    t1034 = (int)(*(int*)((char*)((int)(a4)) + 24));
    t1035 = (int)(*(int*)((char*)((int)(a4)) + 20));
    t1036 = (int)(*(int*)((char*)(t1029)));
    t1043 = (int)(((int)memcpy((void*)((unsigned int)(t1036)), (const void*)((unsigned int)(t1035)), (unsigned int)((unsigned int)(((int)(t1034 - t1035)))))) + ((int)(((int)(((int)(t1034 - t1035)) >> (int)2)) * (int)4)));
    *(int*)((char*)(t1029) + 4) = (int)(t1043);
    return;
}

// @ 0x00718520
extern "C" void assignFwd50(Elem50* first, Elem50* last, Elem50* src) throw(...)
{
    while (first != last) {
        first->v0 = src->v0;
        first->v14 = src->v14;
        first->v28 = src->v28;
        first->v3c = src->v3c;
        ++first;
    }
}

// @ 0x00718600
Elem28* copyFwd28(Elem28* first, Elem28* last, Elem28* dst)
{
    while (first != last) {
        dst->v0 = first->v0;
        dst->v14 = first->v14;
        ++first;
        ++dst;
    }
    return dst;
}

// @ 0x00718640
extern "C" __declspec(noinline) Elem28_s0071_8640* copyBack28(Elem28_s0071_8640* first, Elem28_s0071_8640* last, Elem28_s0071_8640* dst) throw(...)
{
    while (last != first) {
        --last;
        --dst;
        dst->v0 = last->v0;
        dst->v14 = last->v14;
    }
    return dst;
}

// @ 0x00718680
void MeshBuilder8::addIndices0(int count, const int* values, int delta)
{
    v188[0].v.insert(v188[0].v.mpEnd, values, values + count, static_cast<volatile int&>(count));
    if (delta != 0) {
        int* p = (int*)v188[0].v.mpEnd - count;
        while (p != (int*)v188[0].v.mpEnd) {
            *p += delta;
            ++p;
        }
    }
}

// @ 0x007186e0
void MeshBuilder8::addIndices1(int count, const int* values, int delta)
{
    v188[1].v.insert(v188[1].v.mpEnd, values, values + count, count);
    if (delta != 0) {
        int* p = (int*)v188[1].v.mpEnd - count;
        while (p != (int*)v188[1].v.mpEnd) {
            *p += delta;
            ++p;
        }
    }
}

// @ 0x00718740
void MeshBuilder8::addIndicesSlot(int count, const int* values, int index, int delta)
{
    int n = count;
    v188[2 + index].v.insert(v188[2 + index].v.mpEnd, values, values + n, *(volatile int*)&count);
    if (delta != 0) {
        int* p = (int*)v188[2 + index].v.mpEnd - n;
        while (p != (int*)v188[2 + index].v.mpEnd) {
            *p += delta;
            ++p;
        }
    }
}

// @ 0x007187b0
void MeshBuilder8::addIndicesSlot6(int count, const int* values, int index, int delta)
{
    int n = count;
    v188[6 + index].v.insert(v188[6 + index].v.mpEnd, values, values + n, *(volatile int*)&count);
    if (delta != 0) {
        int* p = (int*)v188[6 + index].v.mpEnd - n;
        while (p != (int*)v188[6 + index].v.mpEnd) {
            *p += delta;
            ++p;
        }
    }
}

// @ 0x00718820
void MeshBuilderUV::CompactAttributeVertices()
{
    VertexVec verts;
    IntVec_s0071_8640 starts;

    for (Section* sec = mpSectionsBegin; sec != mpSectionsEnd; ++sec) {
        starts.push_back((int)verts.size());
        if ((sec->flags & (const AttributeBits&)gUVMask).any()) {
            ((Vec18*)&verts)->resize(verts.size() + sec->count);
            Vertex6* dst = &verts[verts.size() - sec->count];
            for (int i = 0; i < 4; ++i) {
                if (!sec->tex[i].empty()) {
                    for (int j = 0; j < sec->count; ++j) dst[j].a[i] = sec->tex[i][j];
                    sec->tex[i].clear();
                }
            }
            for (int i = 0; i < 2; ++i) {
                if (!sec->col[i].empty()) {
                    for (int j = 0; j < sec->count; ++j) dst[j].b[i] = sec->col[i][j];
                    sec->col[i].clear();
                }
            }
        }
    }
    if (verts.empty()) return;

    IntVec_s0071_8640 order(verts.size());
    for (int i = 0; i < (int)order.size(); ++i) order[i] = i;
    SortVertexOrder(order.mpBegin, order.mpEnd, verts);

    IntVec_s0071_8640 remap(verts.size());
    IntVec_s0071_8640 unique;
    int first = order[0];
    unique.push_back(first);
    remap[first] = 0;

    int c4[4];
    int c2[2];
    memset(c4, 0, sizeof(c4));
    memset(c2, 0, sizeof(c2));
    int id = 0;
    const Vertex6* cur = &verts[order[0]];
    for (int i = 1; i < (int)remap.size(); ++i) {
        const Vertex6* v = &verts[order[i]];
        if (!SameVertex(*cur, *v)) {
            cur = v;
            unique.push_back(order[i]);
            id = -1;
            for (int k = 0; k < 4; ++k)
                if (c4[k] != -1) { ++c4[k]; id = MaxIndex(id, c4[k]); }
            for (int k = 0; k < 2; ++k)
                if (c2[k] != -1) { ++c2[k]; id = MaxIndex(id, c2[k]); }
        }
        remap[order[i]] = id;
    }
    order.clear();

    int k = 0;
    for (Section* sec = mpSectionsBegin; sec != mpSectionsEnd; ++sec, ++k) {
        if ((sec->flags & (const AttributeBits&)gUVMask).any()) {
            sec->indices.resize(sec->count);
            const int base = starts[k];
            for (int j = 0; j < sec->count; ++j)
                sec->indices[j] = remap[base + j];
        }
    }
    starts.clear();
    remap.clear();

    for (int i = 0; i < 4; ++i) {
        if (!tex[i].empty()) {
            Vec2Vec tmp;
            const int* const from = unique.mpBegin;
            const int* const last = unique.mpEnd;
            tmp.reserve((u32)(last - from));
            for (const int* it = from; it != last; ++it) {
                const int idx = verts[*it].a[i];
                if (idx != -1) tmp.push_back(tex[i][idx]);
                else tmp.push_back(gDefaultTexCoord);
            }
            tex[i].assign(tmp);
        }
    }
    Byte4 defColor;
    for (int i = 0; i < 2; ++i) {
        if (!col[i].empty()) {
            Byte4Vec tmp;
            const int* const from = unique.mpBegin;
            const int* const last = unique.mpEnd;
            tmp.reserve((u32)(last - from));
            for (const int* it = from; it != last; ++it) {
                const int idx = verts[*it].b[i];
                if (idx != -1) tmp.push_back(col[i][idx]);
                else tmp.push_back(defColor);
            }
            col[i].assign(tmp);
        }
    }
}

// @ 0x00719170
FixedIdVector6* FixedIdVector6::Assign(const FixedIdVector6& x)
{
    if (this != &x) {
        clear();
        DoAssign(x.mpBegin, x.mpEnd, FwdTag_719170());
    }
    return this;
}

// @ 0x00719200
extern "C" __declspec(noinline) void fill28(Elem28_s0071_8640* first, Elem28_s0071_8640* last, const Elem28_s0071_8640* value) throw(...)
{
    while (first != last) {
        first->v0 = value->v0;
        first->v14 = value->v14;
        ++first;
    }
}

// @ 0x00719240
struct MeshVec8_719240 {
    int* mpBegin;
    int* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
};

void MeshBuilder8::finish()
{
    if (n160 >= 0) {
        MeshVec8_719240& v = *(MeshVec8_719240*)((char*)pD0 + n160 * 0xd0 + 0xbc);
        *(int*)((char*)pE8 - 8) = v.size();
    }
    ((MeshBuilderUV*)this)->CompactAttributeVertices();
    FUN_00717ce0((SelEditor*)this);
    FUN_007173e0((SelEditor*)this);
    FUN_00718050((SelEditor*)this);
    b150 = 0;
}

// @ 0x00719330
u8* MeshVecD0::relocateRange(u8* first, u8* last)
{
    u8* end    = mpEnd;
    u8* newEnd = (u8*)eastl::copy((AppEditor*)last, (AppEditor*)end, (AppEditor*)first);
    u8* oldEnd = mpEnd;
    for (u8* r = newEnd; r < oldEnd; r += ELEM_D0)
        ((AdapterTeardown*)r)->~AdapterTeardown();
    mpEnd -= ((ptrdiff_t)(last - first) / ELEM_D0) * ELEM_D0;
    return first;
}

// @ 0x00719390
u8* MeshVec50::copyEraseRange(u8* first, u8* last)
{
    u8* r = (u8*)copyFwd50((Elem50*)last, (Elem50*)mpEnd, (Elem50*)first);
    ((TailFn)(void*)DestroyRes50Range)(this, r, mpEnd);
    mpEnd -= ((ptrdiff_t)(last - first) / ELEM_50) * ELEM_50;
    return first;
}

// slice-exact helper spellings for the 0xd0-byte element vector (0x007193e0)
struct ElemD0Iter_s193e0 { ElemD0* mpCurrent; ElemD0Iter_s193e0() : mpCurrent(0) {} };
struct NotTrivialD0_s193e0 {};
__declspec(noinline) ElemD0Iter_s193e0 UninitializedCopyImplD0(const ElemD0* first, const ElemD0* last, ElemD0* dest, NotTrivialD0_s193e0);
ElemD0* UninitializedMovePtrStartD0(ElemD0* first, ElemD0* last, ElemD0* dest);
void UninitializedMovePtrCommitD0(ElemD0* first, ElemD0* last, ElemD0* dest);
void UninitializedFillNImplD0(ElemD0* dest, unsigned n, const ElemD0* value, NotTrivialD0_s193e0);
static __forceinline ElemD0* CopyBackwardD0(ElemD0* first, ElemD0* last, ElemD0* destEnd)   // 0x00717b30
{
    return (ElemD0*)eastl::copy_backward_impl::do_copy<AppEditor>((AppEditor*)first, (AppEditor*)last, (AppEditor*)destEnd);
}
void FillD0(ElemD0* first, ElemD0* last, const ElemD0* value);
static __forceinline ElemD0* UninitializedCopyD0(ElemD0* first, ElemD0* last, ElemD0* dest)
{
    NotTrivialD0_s193e0 tag;
    const ElemD0Iter_s193e0 it(UninitializedCopyImplD0(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillND0(ElemD0* dest, unsigned n, const ElemD0* value)
{
    NotTrivialD0_s193e0 tag;
    UninitializedFillNImplD0(dest, n, value, tag);
}
static __forceinline ElemD0* UninitializedMovePtrD0(ElemD0* first, ElemD0* last, ElemD0* dest)
{
    ElemD0* const pResult = UninitializedMovePtrStartD0(first, last, dest);
    UninitializedMovePtrCommitD0(first, last, dest);
    return pResult;
}
struct MeshVecD0Typed_s193e0 { ElemD0* mpBegin; ElemD0* mpEnd; ElemD0* mpCapacity; };

__forceinline ElemD0::ElemD0(const ElemD0& other)
{
    ((cBuilderSection_s716110*)this)->CopyConstruct(*(const cBuilderSection_s716110*)&other);
}

// @ 0x007193e0
void MeshVecD0::insert(u8* position, u32 n, const void* value)
{
    typedef ElemD0 T;
    MeshVecD0Typed_s193e0* const self = (MeshVecD0Typed_s193e0*)this;
    T* const pos = (T*)position;
    const T& val = *(const T*)value;
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = val;
            const unsigned nExtra = (unsigned)(self->mpEnd - pos);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopyD0(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyBackwardD0(pos, pEnd - n, pEnd);
                FillD0(pos, pos + n, &temp);
            } else {
                UninitializedFillND0(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopyD0(pos, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                FillD0(pos, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), (const char*)g_013eb8a4, 0, 0, kEastlAllocFile, 0xd1) : 0;
        T* pNewEnd = UninitializedMovePtrD0(self->mpBegin, pos, pNewData);
        UninitializedFillND0(pNewEnd, n, &val);
        pNewEnd = UninitializedMovePtrD0(pos, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && ((int*)self->mpBegin)[-1] != 0)
            ea_del(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

// slice-exact helper spellings for the 0x50-byte element vector (0x00719620)
struct Elem50Iter_s19620 { T50* mpCurrent; Elem50Iter_s19620() : mpCurrent(0) {} };
struct NotTrivial50_s19620 {};
__declspec(noinline) Elem50Iter_s19620 UninitializedCopyImpl50(const T50* first, const T50* last, T50* dest, NotTrivial50_s19620);
static __forceinline T50* UninitializedCopy50(T50* first, T50* last, T50* dest)
{
    NotTrivial50_s19620 tag;
    const Elem50Iter_s19620 it(UninitializedCopyImpl50(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillN50(T50* dest, unsigned n, const T50* value)
{
    NotTrivial50_s19620 tag;
    FillN50(dest, n, value, (T50*)&tag);
}
static __forceinline T50* UninitializedMovePtr50(T50* first, T50* last, T50* dest)
{
    T50* const pResult = UninitMove50(first, last, dest);
    DestroyRes50(first, last, (char*)dest);
    return pResult;
}

// @ 0x00719620
void Vec50::insert(T50* position, uint32_t n, const T50& value)
{
    if (n <= (uint32_t)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const T50 temp = value;
            T50* const oldEnd = mpEnd;
            const uint32_t nExtra = (uint32_t)(oldEnd - position);
            if (n < nExtra) {
                UninitializedCopy50(oldEnd - n, oldEnd, oldEnd);
                mpEnd += n;
                copyBack50((Elem50*)position, (Elem50*)(oldEnd - n), (Elem50*)oldEnd);
                assignFwd50((Elem50*)position, (Elem50*)(position + n), (Elem50*)&temp);
            } else {
                UninitializedFillN50(oldEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                UninitializedCopy50(position, oldEnd, mpEnd);
                mpEnd += nExtra;
                assignFwd50((Elem50*)position, (Elem50*)oldEnd, (Elem50*)&temp);
            }
        }
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = (nPrevSize > 0) ? (nPrevSize * 2) : 1;
        const uint32_t nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        T50* const pNewData = nNewSize ? (T50*)operator new[](nNewSize * sizeof(T50), (const char*)g_013eb8a4, 0, 0, kEastlAllocFile, 0xd1) : 0;
        T50* pNewEnd = UninitializedMovePtr50(mpBegin, position, pNewData);
        UninitializedFillN50(pNewEnd, n, &value);
        pNewEnd = UninitializedMovePtr50(position, mpEnd, pNewEnd + n);
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00719890
Obj8C* CopyBackward8C(Obj8C* first, Obj8C* last, Obj8C* dest)
{
    while (last != first)
        *--dest = *--last;
    return dest;
}

// slice-exact helper spellings for the 0x28-byte element vector (0x00719a00)
struct Elem28Iter_s19a00 { T28* mpCurrent; Elem28Iter_s19a00() : mpCurrent(0) {} };
struct NotTrivial28_s19a00 {};
__declspec(noinline) Elem28Iter_s19a00 UninitializedCopyImpl28(const T28* first, const T28* last, T28* dest, NotTrivial28_s19a00);
static __forceinline T28* UninitializedCopy28(T28* first, T28* last, T28* dest)
{
    NotTrivial28_s19a00 tag;
    const Elem28Iter_s19a00 it(UninitializedCopyImpl28(first, last, dest, tag));
    return it.mpCurrent;
}
T28* UninitializedMovePtrStart28(T28* first, T28* last, T28* dest);
void UninitializedMovePtrCommit28(T28* first, T28* last, T28* dest);
static __forceinline T28* CopyBackward28(T28* first, T28* last, T28* destEnd)        // 0x00718640
{
    return (T28*)copyBack28((Elem28_s0071_8640*)first, (Elem28_s0071_8640*)last, (Elem28_s0071_8640*)destEnd);
}
static __forceinline void Fill28(T28* first, T28* last, const T28* value)             // 0x00719200
{
    fill28((Elem28_s0071_8640*)first, (Elem28_s0071_8640*)last, (const Elem28_s0071_8640*)value);
}
static __forceinline void UninitializedFillN28(T28* dest, unsigned n, const T28* value)
{
    NotTrivial28_s19a00 tag;
    FillN28(dest, n, value, (T28*)&tag);
}
static __forceinline T28* UninitializedMovePtr28(T28* first, T28* last, T28* dest)
{
    T28* const pResult = UninitializedMovePtrStart28(first, last, dest);
    UninitializedMovePtrCommit28(first, last, dest);
    return pResult;
}

template <class V, class T>
static __forceinline void DoInsertValues28(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy28(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyBackward28(position, pEnd - n, pEnd);
                Fill28(position, position + n, &temp);
            } else {
                UninitializedFillN28(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy28(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                Fill28(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), (const char*)g_013eb8a4, 0, 0, kEastlAllocFile, 0xd1) : 0;
        T* pNewEnd = UninitializedMovePtr28(self->mpBegin, position, pNewData);
        UninitializedFillN28(pNewEnd, n, &value);
        pNewEnd = UninitializedMovePtr28(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && ((uint32_t*)self->mpBegin)[-1] != 0)
            operator delete[](self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00719a00
void Vec28::insert(T28* position, uint32_t n, const T28& value)
{
    DoInsertValues28(this, position, n, value);
}

// @ 0x00719c60
void Vec140::resize(uint32_t n)
{
    if (n > (uint32_t)(mpEnd - mpBegin)) {
        insert(mpEnd, n - (uint32_t)(mpEnd - mpBegin), T140());
    } else {
        erase(mpBegin + n, mpEnd);
    }
}

// @ 0x00719d30
void Vec50::resize(uint32_t n)
{
    if (n > (uint32_t)(mpEnd - mpBegin)) {
        insert(mpEnd, n - (uint32_t)(mpEnd - mpBegin), T50());
    } else {
        erase(mpBegin + n, mpEnd);
    }
}

// @ 0x0071a930
void Vec28_s0071_9e10::resize(uint32_t n)
{
    if (n > (uint32_t)(mpEnd - mpBegin)) {
        T28_s0071_9e10 v;
        insert(mpEnd, n - (uint32_t)(mpEnd - mpBegin), v);
    } else {
        erase(mpBegin + n, mpEnd);
    }
}

struct il2c_vc0_s0071c900 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
};
struct il2c_vc1_s0071c900 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual void s19(int);
};
struct il2c_vc2_s0071c900 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc3_s0071c900 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual void s7(int);
};
struct il2c_vc4_s0071c900 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc5_s0071c900 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(int);
};
struct il2c_vc6_s0071c900 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(int, int);
};
struct il2c_vc7_s0071c900 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(int, int);
};
struct il2c_vc8_s0071c900 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(int, int);
};
struct il2c_vc9_s0071c900 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
};
struct il2c_vc10_s0071c900 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
};
// @ 0x0071c900
extern "C" void SimCmd_exec_c900(IVt* self) throw(...)
{
    ((il2c_vc0_s0071c900*)self)->s3();
    ((il2c_vc1_s0071c900*)self)->s19(0);
    {
        int v_l12[3];
        *(float*)&v_l12[0] = (float)0;
        (*(float*)&v_l12[1]) = (float)0;
        (*(float*)&v_l12[2]) = (float)0;
        ((il2c_vc2_s0071c900*)self)->s6((int)(((int)((int)&v_l12))));
        *(float*)&v_l12[0] = (float)0;
        (*(float*)&v_l12[1]) = (float)0;
        (*(float*)&v_l12[2]) = 1.0f;
        ((il2c_vc3_s0071c900*)self)->s7((int)(((int)((int)&v_l12))));
        *(float*)&v_l12[0] = (float)0;
        (*(float*)&v_l12[1]) = (float)0;
        ((il2c_vc4_s0071c900*)self)->s8((int)(((int)((int)&v_l12))), 0);
    }
    ((il2c_vc5_s0071c900*)self)->s20(4);
    ((il2c_vc6_s0071c900*)self)->s25(7, 0);
    ((il2c_vc7_s0071c900*)self)->s25(7, 0);
    ((il2c_vc8_s0071c900*)self)->s25(7, 0);
    ((il2c_vc9_s0071c900*)self)->s31();
    ((il2c_vc10_s0071c900*)self)->s4();
}

static __forceinline void AddPosition(Rend* mesh, const cSPVector3& position) { mesh->v6((Vector3*)&position); }
static __forceinline void AddNormal(Rend* mesh, const Vector3& normal) { mesh->v7((Vector3*)&normal); }
static __forceinline void AddTexCoord(Rend* mesh, float u, float v)
{
    rw::math::fpu::Vector2Template<float, 0> uv;
    uv.x = u;
    uv.y = v;
    mesh->v8((Vector3*)&uv, 0);
}
static __forceinline cSPVector3 Negative(const Vector3& v) 
{
    const Vector3 negative = { -v.x, -v.y, -v.z };
    return negative;
}

static __forceinline cSPVector3 Subtract(const Vector3& a, const Vector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }

// The point of the unit sphere at the given azimuth and polar angle.
static __forceinline cSPVector3 SphereNormal(float azimuth, float polar)
{
    return cSPVector3(cosf(azimuth) * sinf(polar), sinf(azimuth) * sinf(polar), cosf(polar));
}
static __forceinline cSPVector3 SpherePosition(float radius, float azimuth, float polar)
{
    return cSPVector3(cosf(azimuth) * sinf(polar) * radius, sinf(azimuth) * sinf(polar) * radius, cosf(polar) * radius);
}
// Builds a UV sphere: a grid of (segments / 2 + 1) rings with segments + 1 vertices each, then its quads. The quads at
// the poles lose one corner and become triangles.
// @ 0x0071c9e0
extern "C" void __cdecl CreateDiscMesh(IVt* self, float radius, int segments) throw(...)
{
    Rend* const mesh = (Rend*)self;
    mesh->v3();
    mesh->v19(0);

    int row = 0;
    const int half = segments / 2;
    for (; row <= half; ++row) {
        const float v = (float)(row * 2) / (float)segments;
        const float polar = (float)row / (float)segments * g_angleStep;
        for (int i = 0; i <= segments; ++i) {
            const float u = (float)i / (float)segments;
            const float azimuth = u * g_angleStep;
            AddPosition(mesh, SpherePosition(radius, azimuth, polar));
            AddNormal(mesh, SphereNormal(azimuth, polar));
            AddTexCoord(mesh, u, v);
        }
    }

    row = 0;
    if (half > 0) {
        const int columns = segments + 1;
        for (; row < half; ++row) {
            const int rowStart = row * columns;
            const int nextRow = rowStart + columns;
            for (int i = 0; i < segments; ++i) {
                mesh->v20(9);
                mesh->v25(7, rowStart + i);
                mesh->v25(7, nextRow + i);
                if (row < half - 1)
                    mesh->v25(7, nextRow + i + 1);
                if (row > 0)
                    mesh->v25(7, rowStart + i + 1);
                mesh->v31();
            }
        }
    }
    mesh->v4();
}

// @ 0x0071cc20
extern "C" void __cdecl CreateQuadMesh(IVt* self, const Vector3& vmin, const Vector3& vmax) throw(...)
{
    Rend* const mesh = (Rend*)self;
    mesh->v3();

    mesh->v6((Vector3*)&vmin);
    AddPosition(mesh, cSPVector3(vmax.x, vmin.y, vmin.z));
    mesh->v6((Vector3*)&vmax);
    AddPosition(mesh, cSPVector3(vmin.x, vmax.y, vmax.z));

    // The normal points along the axis of the thinner dimension.
    const cSPVector3 size = Subtract(vmax, vmin);
    if (fabsf(size.y) < fabsf(size.z))
        AddNormal(mesh, g_axisY);
    else
        AddNormal(mesh, g_axisZ);

    AddTexCoord(mesh, 0.0f, 1.0f);
    AddTexCoord(mesh, 1.0f, 1.0f);
    AddTexCoord(mesh, 1.0f, 0.0f);
    AddTexCoord(mesh, 0.0f, 0.0f);

    mesh->v19(0);
    mesh->v20(9);
    mesh->v22(0);
    mesh->v25(5, 0);
    mesh->v25(5, 1);
    mesh->v25(5, 2);
    mesh->v25(5, 3);
    mesh->v31();
    mesh->v4();
}

// @ 0x0071cde0
extern "C" void __cdecl CreateBoxMesh(IVt* self, const Vector3& vmin, const Vector3& vmax) throw(...)
{
    Rend* const mesh = (Rend*)self;
    mesh->v3();

    AddPosition(mesh, cSPVector3(vmin.x, vmin.y, vmin.z));
    AddPosition(mesh, cSPVector3(vmax.x, vmin.y, vmin.z));
    AddPosition(mesh, cSPVector3(vmin.x, vmax.y, vmin.z));
    AddPosition(mesh, cSPVector3(vmax.x, vmax.y, vmin.z));
    AddPosition(mesh, cSPVector3(vmin.x, vmin.y, vmax.z));
    AddPosition(mesh, cSPVector3(vmax.x, vmin.y, vmax.z));
    AddPosition(mesh, cSPVector3(vmin.x, vmax.y, vmax.z));
    AddPosition(mesh, cSPVector3(vmax.x, vmax.y, vmax.z));

    AddNormal(mesh, g_axisX);
    AddNormal(mesh, Negative(g_axisX));
    AddNormal(mesh, g_axisY);
    AddNormal(mesh, Negative(g_axisY));
    AddNormal(mesh, g_axisZ);
    AddNormal(mesh, Negative(g_axisZ));

    mesh->v19(0);
    for (int side = 0; side < 6; ++side) {
        mesh->v20(9);
        mesh->v22(side);
        mesh->v26(4, s_boxQuads[side], 0);
        mesh->v31();
    }
    mesh->v4();
}

struct MeshVec3 : Vector3 {
    MeshVec3() {}
    MeshVec3(float px, float py, float pz) { x = px; y = py; z = pz; }
};
static __forceinline cSPVector3 Scale(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }

// @ 0x0071d2f0
void __cdecl CreateMesh_d2f0(IVt* self, float size)
{
    Rend* const mesh = (Rend*)self;
    mesh->v3();

    // Twelve vertices of a three-part gizmo (one part per 4 vertices).
    MeshVec3 vertices[12] = {
        MeshVec3(0.0f, 0.0f, 0.1f), MeshVec3(1.0f, 0.0f, 0.0f), MeshVec3(0.0f, 0.1f, 0.0f), MeshVec3(0.0f, -0.1f, 0.0f),
        MeshVec3(0.0f, 0.0f, 0.1f), MeshVec3(0.0f, 1.0f, 0.0f), MeshVec3(0.1f, 0.0f, 0.0f), MeshVec3(-0.1f, 0.0f, 0.0f),
        MeshVec3(0.0f, 0.1f, 0.0f), MeshVec3(0.0f, 0.0f, 1.0f), MeshVec3(0.1f, 0.0f, 0.0f), MeshVec3(-0.1f, 0.0f, 0.0f),
    };
    for (int i = 0; i < 12; ++i) {
        cSPVector3 p = Scale(vertices[i], size);
        mesh->v6(&p);
    }

    const int indices[9] = { 1, 0, 3, 1, 2, 0, 1, 3, 2 };
    for (int part = 0; part < 3; ++part) {
        mesh->v19(part);
        for (u32 i = 0; i < 9; i += 3) {
            mesh->v20(9);
            mesh->v21(indices[i] + part * 4);
            mesh->v21(indices[i + 1] + part * 4);
            mesh->v21(indices[i + 2] + part * 4);
            mesh->v31();
        }
    }

    mesh->v4();
}

// @ 0x0071d550
extern "C" void __cdecl EmitSphere(Rend* w, float r, float zscale, int count, int seg, int subdiv, char flag) throw(...)
{
    w->v3();
    if (flag == 0)
        w->v19(0);
    if (seg != 0)
        w->v32(seg + 1);

    Vector3 p;
    Vector3 n;
    Vector3 uv;
    float angle = 0.0f;
    float invCount = 1.0f / (float)count;
    int vert = 0;
    int rowIdx = 0;
    if (count > 0) {
        float invLast = (float)(count - 1);
        do {
            float cosA = (float)cos(angle);
            float sinA = (float)sin(angle);
            float rowN = (float)rowIdx * invCount;
            int col = 0;
            do {
                float colN = (float)col / invLast;
                p.x = cosA * r;
                p.y = sinA * r;
                p.z = ((colN * 2.0f - 1.0f) * zscale) * r;
                w->v6(&p);
                n.x = cosA;
                n.y = sinA;
                n.z = 0.0f;
                w->v7(&n);
                uv.x = rowN;
                uv.y = colN;
                w->v8(&uv, 0);

                float base = (float)(seg - 1) * colN;
                float denom = (float)subdiv * DAT_01471064;
                for (int k = 0; k < seg; ++k) {
                    double f = 1.0 - fabs((double)base - (double)k) / (double)denom;
                    if (f > 0.0)
                        w->v35(k + 1, vert, (float)f);
                }
                ++vert;
                ++col;
            } while (col < count);
            angle = g_angleStep * invCount + angle;
            ++rowIdx;
        } while (rowIdx < count);
    }

    Vector3 neg;
    w->v7(&g_axis);
    neg.x = -g_axis.x;
    neg.y = -g_axis.y;
    neg.z = -g_axis.z;
    w->v7(&neg);
    if (flag)
        w->v19(0);
    w->v20(9);
    w->v22(vert);

    if (count > 0) {
        int e = count - 1;
        int m = count;
        do {
            w->v25(5, e);
            e += count;
        } while (--m);
    }
    w->v31();

    if (flag)
        w->v19(1);
    w->v20(9);
    w->v22(vert + 1);
    if (count > 0) {
        int e = (count - 1) * count;
        int m = count;
        do {
            w->v25(5, e);
            e -= count;
        } while (--m);
    }
    w->v31();

    if (count > 0) {
        int rowBase = 0;
        int fourI = 0;
        int i = 0;
        do {
            if (flag)
                w->v19(fourI / count + 2);
            int a = (i == count - 1) ? 0 : (rowBase + count);
            for (int j = 0; j < count - 1; ++j) {
                int idx = a + 1 + j;
                w->v20(9);
                w->v25(7, idx - 1);
                w->v25(7, idx);
                w->v25(7, (rowBase - a) + idx);
                w->v25(7, rowBase + j);
                w->v31();
            }
            ++i;
            rowBase += count;
            fourI += 4;
        } while (i < count);
    }

    w->v4();
}

// One float in a class: retail keeps the sine and the cosine in memory and loads each before it multiplies. The class and
// its name are inferred.
struct FloatValue {
    float mValue;
    FloatValue(float value) : mValue(value) {}
    operator float() const { return mValue; }
};

// @ 0x0071d960
extern "C" void __cdecl EmitDisc(Rend* w, float a, float b, char flag, int count) throw(...)
{
    b = -b;
    w->v3();
    w->v19(0);

    float angle = 0.0f;
    int vert = 0;
    for (int row = 0; row < count; ++row) {
        const FloatValue cosA = (float)cos(angle);
        const FloatValue sinA = (float)sin(angle);
        for (int col = 0; col < count; ++col) {
            const float t = (float)col / (float)(count - 1);
            const float radius = t * a;
            cSPVector3 p(cosA * radius, sinA * radius, t * b);
            w->v6(&p);
            cSPVector3 n(cosA, sinA, -(a / b));
            w->v7(&n);
        }
        angle += g_discStep * 2.0f / (float)count;
        vert += count;
    }

    if (flag) {
        cSPVector3 n(0.0f, 0.0f, -1.0f);
        w->v7(&n);
        w->v20(9);
        w->v22(vert);
        for (int i = 0; i < count; ++i)
            w->v21(count * count - 1 - i * count);
        w->v31();
    }

    for (int i = 0; i < count; ++i) {
        const int rowStart = i * count;
        const int next = (i == count - 1) ? 0 : rowStart + count;
        for (int j = 0; j < count - 1; ++j) {
            w->v20(9);
            w->v25(3, rowStart + j);
            w->v25(3, rowStart + j + 1);
            w->v25(3, next + j + 1);
            w->v25(3, next + j);
            w->v31();
        }
    }

    w->v4();
}

// @ 0x0071ef50
void VecInt::resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin)) {
        struct { short lo, hi; } v;   // element default value: two zeroed 16-bit halves
        v.lo = 0;
        v.hi = 0;
        DoInsertValues(mpEnd, n - (unsigned)(mpEnd - mpBegin), (const int*)&v);
    } else {
        erase(mpBegin + n, mpEnd);
    }
}

// globals this file uses, with the values the game starts with
u32 gUVMask = 252;  // 0x015366b8

// @ 0x00717a90
template AppEditor* eastl::copy_impl::do_copy<AppEditor>(AppEditor*, AppEditor*, AppEditor*);

// @ 0x00717b30
template AppEditor* eastl::copy_backward_impl::do_copy<AppEditor>(AppEditor*, AppEditor*, AppEditor*);

// @ 0x00717960
template void eastl::sort<int, RecordCmp>(int*, int*, RecordCmp);

// @ 0x01210580 __unwindfunclet$?CompactAttributeVertices@MeshBuilderUV@@QAEXXZ$0
// (the unwind funclet the compiler emits for the function at 0x00718820)
