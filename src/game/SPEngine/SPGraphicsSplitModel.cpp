#include "vector_copy.h"
// src/game/SPEngine/SPGraphicsSplitModel.cpp
// Object file: SPEngine/SPGraphicsSplitModel.obj.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/SPEditorManipulationUtilities.h"
#include <intrin.h>
#include <math.h>
#include <new>
#include "SP/Audio/cCityMusicNoteEditor.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
typedef SP::Audio::cCityMusicNoteEditor::Vec2 Vec2;
struct FixedIdVector6 {  // defined in SPEngine/_at_00710000.cpp
    FixedIdVector6* Assign(FixedIdVector6 const&);  // 0x00719170
};
struct Handle {  // defined in SPGonzago/_at_004248c0.cpp
    Handle* Assign(Handle const*);  // 0x00424f70
};
struct AutoRefObj;
AutoRefObj* Fn8defe0(AutoRefObj*, AutoRefObj*, AutoRefObj*);  // 0x008defe0
struct PairVec;
struct SubmeshRef;
void CompileSplitModelElement(PairVec*, SubmeshRef*);  // 0x0079b6b0
struct Obj15;
void Obj15_copyAssign(Obj15 const*, Obj15*);  // 0x007201d0
extern "C" void FUN_00799320(float*, float*) throw(...);  // 0x00799320

#pragma intrinsic(_InterlockedExchange, _InterlockedIncrement, _InterlockedDecrement, _InterlockedExchangeAdd)

typedef unsigned int uint;

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl memcpy(void*, const void*, size_t);
extern "C" void* operator_new(unsigned int size, const char* area, int a, int b,
                              const char* allocatorPath, int line);                              // 0x00f473a0
extern "C" const char kEastlAllocFile[];                                                         // 0x013ebb38
extern "C" void* memmove_thunk_11e0744(void* dst, const void* src, unsigned n);                  // 0x011e0744
extern unsigned g_sizeMask[];                                                                    // 0x0140f544
extern int g_streamTable[];                                                                      // 0x0153b208
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void operator delete[](void*) throw();
void operator delete(void* p);                                                                   // 0x00f47380

#define MOVE(d, s, n) memmove_thunk_11e0744((d), (s), (n))


static inline void DoFree(void* p)
{
    if (p && ((int*)p)[-1] != 0) operator delete[](p);
}

static inline bool spNeedsDelete(void* p)
{
    return p != 0 && *((int*)p - 1) != 0;
}

struct UShortVecBase {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    UShortVecBase() {}
    ~UShortVecBase() { DoFree(mpBegin); }
};

struct UShortVec : UShortVecBase {
    uint16_t* DoRealloc(int n, const uint16_t* first, const uint16_t* last);   // 0x0079ae60
    void DoInsertValue(uint16_t* pos, const uint16_t& v);                      // 0x006f5bc0
    UShortVec& CopyFrom(const UShortVec& other);                               // 0x0079b360
    void push_back(const uint16_t& v)
    {
        if (mpEnd < mpCapacity) {
            uint16_t* p = mpEnd;
            mpEnd = p + 1;
            if (p) *p = v;
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};

struct SplitRefObject {
    virtual void Destroy(int flags);
    volatile long mnRefCount;
};

static inline void AddRefObj(SplitRefObject* p)
{
    _InterlockedExchangeAdd(&p->mnRefCount, 1);
}

static inline void ReleaseRefObj(SplitRefObject* p)
{
    if (p) {
        long prev = _InterlockedExchangeAdd(&p->mnRefCount, -1);
        if (prev - 1 == 0) {
            _InterlockedExchange(&p->mnRefCount, 1);
            if (p)
                p->Destroy(1);
        }
    }
}

struct SplitRefPtr {
    SplitRefObject* mp;
    SplitRefPtr() : mp(0) {}
    SplitRefPtr(SplitRefObject* p) : mp(p) { if (mp) AddRefObj(mp); }
    SplitRefPtr(const SplitRefPtr& o) : mp(o.mp) { if (mp) AddRefObj(mp); }
    ~SplitRefPtr() { ReleaseRefObj(mp); }
};

struct RefElem {                                        // 8 bytes
    SplitRefObject* p;
    int x;
    void CopyFrom(const RefElem& o) {
        p = o.p;
        if (p)
            _InterlockedExchangeAdd(&p->mnRefCount, 1);
        x = o.x;
    }
    RefElem& Assign(const RefElem& o);                  // 0x008dee30
};

struct RefVec;
void ReleaseAndClear(RefVec* v);                        // 0x0079f7b0

struct RefVec {
    RefElem* mpBegin;
    RefElem* mpEnd;
    RefElem* mpCap;
    void DoInsertValue(RefElem* pos, const RefElem& val);              // 0x0079f4e0
    RefVec& Assign(const RefVec& rhs);                                 // 0x0079f640
    void ReleaseAndClear();                                            // 0x0079f7b0
    RefElem* DoAllocateCopy(uint n, RefElem* first, RefElem* last);    // 0x00799d60
    void DestroyRange(RefElem* first, RefElem* last);                  // 0x008dede0
};

extern "C" void FUN_00799290(RefElem** out, RefElem* a, RefElem* b, RefElem* c, const RefVec* hint);

struct Elem20 {
    uint32_t m00, m04, m08, m0c, m10, m14;   // +0x00
    uint16_t m18, m1a;                        // +0x18
    void*    m1c;                             // +0x1c
    Elem20() {
        m00 = 0; m04 = 0; m08 = 0; m0c = 0xe; m10 = 0; m14 = 0; m18 = 0; m1a = 0; m1c = 0;
    }
    ~Elem20() {
        if (m1c != 0) (*(void(__thiscall*)(void*, int))*(void**)m1c)(m1c, 1);
    }
};

struct SplitTransform {
    uint32_t mData[0x0e];   // 0x38 bytes
    void Assign(const SplitTransform* src);   // 0x00537dc0
};

struct SplitInstanceBody {
    uint32_t mFlags;        // +0x00 (low byte is flags)
    uint32_t mWords[0x1c];  // +0x04..+0x73
    void Construct();       // 0x007993a0
    void CopyConstruct(const SplitInstanceBody* src);  // 0x00799450
};

struct SplitInstanceSlot {  // 0x78 bytes
    int               mKey;   // +0x00
    SplitInstanceBody mBody;  // +0x04
};

struct Elem14 {
    RefElem* mpBegin;       // +0x00
    RefElem* mpEnd;         // +0x04
    uint32_t m08, m0c, m10; // +0x08 .. +0x13
};

struct VecBase {
    void* mpBegin;          // +0x00
    void* mpEnd;            // +0x04
    void* mpCapacity;       // +0x08
    void* mAllocator;       // +0x0c
};

struct Elem14Vec {
    Elem14* mpBegin;        // +0x00
    Elem14* mpEnd;          // +0x04
    Elem14* mpCapacity;     // +0x08
    void*   mAllocator;     // +0x0c
};

struct RefIndexPair {
    SplitRefObject* mPtr;   // +0x00
    int             mIndex; // +0x04
};

struct cSplitInstanceList {
    int          mNextFree;     // +0x00
    VecBase      mDataArray;    // +0x04 .. +0x13
    unsigned int mSize;         // +0x14
    unsigned int mInsertCount;  // +0x18
};

struct Tc {
    void  m_0079a4a0(int a);
    void  m_0079a6c0(int a);
    void  m_0079f640(int a);
    void  m_0079f4e0(int a, int b);
    int   m_0079ae00(int n, int a, int b);
    void  m_0079b0d0(int a, int b);
    void  m_0079b150(int a);
    void  m_01023030(int a, int b);
    int   m_00424cf0(int src, int nbytes);
    void  m_0537dc0(void* a);
    void  m_07993a0();
    void  m_0799450(void* a);
    void  m_0079f8d0(int first, int last);
    void  m_0079fa20(int first, int last);
    void  m_0079fa70(int pos, int n, int value);
    __declspec(noinline) void m_007a0010(int n);
    void  m_007a0110(void* pos, int n, void* value);
    void* m_007a0460(void* other);
    void  m_007a0600(void* pos, void* value);
    int   m_0079ff40(void* src);
};

void  FUN_0079a800(int a, int b, int c, int d, int e);
extern "C" void  FUN_0079aaa0(int a, int b, int c) throw(...);
int   FUN_0079ab00(int a, int b, int c);
void  FUN_0079ab40(int a, int b, int c);
void  FUN_0079b190(int a, int b, int c);
extern "C" void  UninitCopyRecs2(int a, int b, int c, int d, int e) throw(...);
extern "C" void  UninitFillRecs(int a, int b, int c, int d) throw(...);
void  FUN_0079b470(int a, int b, int c);
void  FUN_0079f770(int a, int b, int c);
void  FUN_0079fcc0(int a, int b, int c);
void  FUN_0799dc0(int a, int b, int c);
void* FUN_011e0744(void* dst, const void* src, unsigned int n);       // 0x011e0744
void __fastcall FUN_0079fef0(void* self);
void FUN_0079f7b0(void* elem);

static inline int count14(void* beg, void* end) {
    return (int)((char*)end - (char*)beg) / 0x14;
}

static inline int count8(void* beg, void* end) {
    return (int)((char*)end - (char*)beg) >> 3;
}

inline void Tc::m_0079fa20(int first, int last) {
    VecBase* v = (VecBase*)this;
    char* res = (char*)FUN_0079ab00(last, (int)v->mpEnd, first);
    ((Tc*)this)->m_01023030((int)res, (int)v->mpEnd);
    v->mpEnd = (char*)v->mpEnd + ((last - first) / 0x14) * 0x14;
}

static __forceinline void PushBackSlowSlot78(VecBase* v) {
    SplitInstanceSlot tmp;
    tmp.mKey = -2;
    ((Tc*)(&tmp.mBody))->m_07993a0();
    ((Tc*)v)->m_0079f8d0((int)v->mpEnd, (int)&tmp);
}

struct V20 {
    int* b; int* e; int* c; int x; int y;
    V20() : b(0), e(0), c(0) {}
    V20(const V20&);               // 0x0079a4a0
    ~V20();                        // 0x00432e80
};

V20* UninitMove(V20** out, V20* first, V20* last, V20* dest, V20* pos);  // 0x0079a710
V20* MoveBackward(V20* first, V20* last, V20* destEnd);                   // 0x0079f770
V20* FillRange(V20* first, V20* last, const V20* val);                    // 0x0079fcf0
V20* UninitFillN(V20* dest, unsigned n, const V20* val);                  // 0x0079a9d0

struct VecV20 {
    V20* mpBegin; V20* mpEnd; V20* mpCapacity;
    void Insert(V20* pos, unsigned n, const V20* val);                    // 0x007a07b0
    void InsertC(V20* pos, unsigned n, const V20& val);
    void Resize(unsigned n);                                              // 0x007a1100
    V20* EraseTail(V20* first, V20* last);                                // 0x007a05b0
};

struct V20Tmp { int w[5]; ~V20Tmp(); };     // 0x00432e80 dtor

struct V12 {
    V20* b; V20* e; V20* c; int x; int y;
    V12() : b(0), e(0), c(0) {}
    V12(const V12&);                       // 0x0079b020
    V12& Assign(const V12&);               // 0x007a0460
    ~V12();                                // 0x00432de0
    void Swap(V12& other);                 // 0x007a0b90
    void Free(V20* first, V20* last);      // 0x0079b0d0
    void Add(const V20Tmp& v);             // 0x007a0c50
};

struct IModelSplitter {
    virtual void v0();
    virtual void Notify(V12* out);          // vtbl+4
    void Process(int a, V12* vec);          // 0x007a0ee0
    void Split(int meshes, V12* out);       // 0x007a0f90
};

V20* FindErase(V20* a, V20* b, V20* c);     // 0x0079f730
V20Tmp MakeTmp(int a);                      // 0x0079fd20

struct CompiledElem { int mesh; int material; };
struct ElemList { CompiledElem* b; CompiledElem* e; CompiledElem* c; int p3, p4; };   // 20 bytes

struct SplitStreamDesc {                    // 0x8c bytes
    int w0;
    char* data;
    unsigned short maskIdx;
    unsigned short stride;
    unsigned int m0c;
    int mCount;                             // +0x10
    char mIdVec[0x30];                      // +0x14
    char mRest[0x8c - 0x44];
};

struct FixedIdVec6 {
};

struct StreamIdVec {
    void Resize(int n);                     // 0x0071f7e0
};

struct ElemVec {
    void Resize(int n);                     // 0x00475320
    void Grow();                            // 0x0079fe20
};

struct IObjRelease { virtual void v0(); virtual void Release(); };

struct RangeInfo {
    int count; unsigned short* ptr; unsigned short w1, w2; IObjRelease* r;
    RangeInfo(int c, unsigned short* p) : count(c), ptr(p), w1(2), w2(2), r(0) {}
    ~RangeInfo() { if (r) r->Release(); }
};

void BuildObj(int count, unsigned short w, void* dst);                      // 0x00720190
struct HandleRaw {
};
// 0x00799e70 is defined below as FUN_00799e70 (the blend dispatcher).

struct PairElem { int a, b, c; float f; };  // 16 bytes

struct CompiledStreamObj {
    int m00;
    char* mpData;
    uint16_t m08;
    uint16_t mStride;
    int m0c;
};

struct CompiledStreamElem {                 // 0x20 bytes
    int k0, k1, k2, k3;
    char* data;
    int base;
    unsigned short w;
    unsigned short stride;
    int m1c;
};

struct ModelDst {
    int m00, m04;
    CompiledStreamElem* elems;              // +0x08
    CompiledStreamElem* elemsEnd;           // +0x0c
    int m10, m14, m18;
    SplitStreamDesc* streams;               // +0x1c
};

struct ModelSrc {
    int m00, m04;
    CompiledStreamElem* sb;                 // +0x08
    CompiledStreamElem* se;                 // +0x0c
    int m10, m14, m18;
    SplitStreamDesc* streamBegin;           // +0x1c
    SplitStreamDesc* streamEnd;             // +0x20
};

struct GeomBuilder {
    ModelDst* mDst;                         // +0x00
    PairElem* mpB;
    PairElem* mpE;                          // +0x04/+0x08
    int m0c, m10, m14;
    ElemList* mListsB;
    ElemList* mListsE;                      // +0x18/+0x1c
    ModelDst* Build(ModelSrc* src);         // 0x007a1400
};

struct RcBase {
    virtual void Destroy(int flag) = 0;
    long rc;
    void AddRef() { _InterlockedIncrement(&rc); }
    void Release() {
        long r = _InterlockedDecrement(&rc);
        if (r == 0) {
            _InterlockedExchange(&rc, 1);
            Destroy(1);
        }
    }
};

struct Vec16 {
    uint16_t* b;
    uint16_t* e;
    uint16_t* cap;
    uint32_t alloc[2];
};

struct IdVec6 {
    void operator=(const IdVec6&);          // 0x00719170
    uint32_t d[12];
};

struct EntVec3 {
    uint32_t* b;
    uint32_t* e;
    void Erase(uint32_t* f, uint32_t* l);               // 0x004772a0
    void DoAssign(uint32_t* f, uint32_t* l, void* tag); // 0x0042d020
    uint32_t cap;
};

struct Vert {
    uint32_t m00[4];
    int f10;
    IdVec6 f14;
    EntVec3 f44;
    uint32_t m50[15];
};

struct Prim { int a, b, c, d, e; };

struct Inline8 {
    void Assign(const Inline8&);            // 0x00735dd0
    uint32_t d[5];
};

struct VertVec {
    Vert* b;
    Vert* e;
    void resize(int n);                     // 0x0071f7e0
};

struct A : RcBase {
    Inline8 inl;                            // +0x08
    Vert* vb;                               // +0x1c
    Vert* ve;                               // +0x20
    uint32_t m24, m28, m2c;
    Prim* pb;                               // +0x30
    Prim* pe;                               // +0x34
    void ResizeVerts(int n) { ((VertVec*)&vb)->resize(n); }
};

struct B;
struct Arg23c0;

struct C {
    uint32_t m00[6];
    Vec16* v18;                             // +0x18
    uint32_t m1c[4];
    int f2c;
    int f30;
    int f34;
    uint32_t m38;
    int f3c;
    RcBase* Build(A* src);                  // 0x007a1400
};

struct B {
    A* p;                                   // +0x00
    RcBase* q;                              // +0x04
    C c;                                    // +0x08
    Vec16* idx;                             // +0x48
    uint32_t m4c[6];
    int f64;
    uint32_t m68[2];
    void Resize(int nPrims, int nVerts);    // 0x007a0de0
    void Emit(Prim pr);                     // 0x0079b630
    __declspec(noinline) void CopyFrom(A* src); // 0x007a1740
    B() {
        uint32_t* w = (uint32_t*)this;
        w[0] = 0; w[1] = 0; w[2] = 0; w[3] = 0; w[4] = 0; w[5] = 0;
        w[8] = 0; w[9] = 0; w[10] = 0;
        w[13] = 4;
        w[14] = 0; w[15] = 0; w[16] = 0; w[17] = 0; w[18] = 0; w[19] = 0; w[20] = 0;
        w[23] = 4;
        w[24] = 0; w[25] = 0; w[26] = 0; w[27] = 0;
    }
    ~B();                                   // 0x0079aeb0
};

struct Builder {
    void Cb1(A* src, Prim* pr, Vec16* iv, C* ctx);
    void Cb2(A* src, Prim* pr, Vec16* iv, C* ctx);
    void Cb3(A* src, Prim* pr, Vec16* iv, C* ctx);
    void Cb4(A* src, Prim* pr, Vec16* ivA, Vec16* ivB, C* ctxA, C* ctxB);
    void Cb5(A* src, Prim* pr, Vec16* ivA, Vec16* ivB, C* ctxA, C* ctxB);
    void Cb6(A* src, Prim* pr, Vec16* ivA, Vec16* ivB, C* ctxA, C* ctxB);
    __declspec(noinline) void F1940(A* src, B* dst);
    __declspec(noinline) void F1a80(A* src, B* dst);
    __declspec(noinline) void F1bc0(A* src, B* dst);
    __declspec(noinline) void F1d00(A* src, B* d1, B* d2);
    __declspec(noinline) void F1f40(A* src, B* d1, B* d2);
    __declspec(noinline) void F2180(A* src, B* d1, B* d2);
    void F23c0(Arg23c0* arg);
};

struct PairRc {
    A* a;
    int v;
};

struct SrcRange {
    PairRc* b;
    PairRc* e;
    PairRc* cap;
    uint32_t alloc[2];
};

struct OutPair {
    RcBase* p;
    int v;
    OutPair(RcBase* x, int n) : p(x), v(n) { if (p) p->AddRef(); }
    OutPair(const OutPair& o) : p(o.p), v(o.v) { if (p) p->AddRef(); }
    ~OutPair() { if (p) p->Release(); }
};

struct OutVec {
    OutPair* b;
    OutPair* e;
    OutPair* cap;
    uint32_t alloc[2];
    void Resize(uint32_t n);                          // 0x0079af80
    void Grow(OutPair* at, const OutPair& v);         // 0x0079f4e0
    void push_back(const OutPair& v) {
        if (e < cap) {
            OutPair* at = e++;
            if (at) new (at) OutPair(v);
        } else {
            Grow(e, v);
        }
    }
};

struct Arg23c0 {
    OutVec* vecs;
};

struct SrcVec {
    SrcRange* b;
    SrcRange* e;
    SrcRange* cap;
    void Destroy(SrcRange* f, SrcRange* l);           // 0x0079b0d0
    ~SrcVec() {
        Destroy(b, e);
        if (b && ((int*)b)[-1]) operator delete(b);
    }
};

extern "C" void __fastcall FUN_007a0b90(void* self, int, void* other);
extern "C" void __fastcall FUN_007a1100(void* self, int, int count);
extern "C" void __fastcall FUN_0079af80(void* self, int, int count);
extern "C" void __fastcall FUN_0079f4e0(void* self, int, void* pos, void* value);
extern "C" void __fastcall FUN_0079aeb0(void* self);
extern "C" void __fastcall FUN_0060d210(void** slot);
extern "C" void __fastcall FUN_007a1a80(void* self, int, void* source, void* out);
extern "C" void __fastcall FUN_007a1bc0(void* self, int, void* source, void* out);
extern "C" void __fastcall FUN_007a1d00(void* self, int, void* source, void* outA, void* outB);
extern "C" void __fastcall FUN_0079b0d0(void* self, int, void* begin, void* end);

struct SplitPair {
    void* object;   // +0x00
    int   tag;      // +0x04
};

struct SplitGroup {
    SplitPair* begin;          // +0x00
    SplitPair* end;            // +0x04
    SplitPair* cap;            // +0x08
    int        alloc0;         // +0x0c
    int        alloc1;         // +0x10
};

struct SplitGroup2 {
    SplitGroup a;              // +0x00
    SplitGroup b;              // +0x14
};

struct SplitGroupVec {
    SplitGroup* begin;
    SplitGroup* end;
    SplitGroup* cap;
};

struct SplitGroup2Vec {
    SplitGroup2* begin;
    SplitGroup2* end;
    SplitGroup2* cap;
};

struct OutRecord {             // 0x70-byte per-object conversion result
    void* sp0;                 // +0x00
    void* sp1;                 // +0x04
    void* u08, *u0c, *u10, *u14;
    int   u18, u1c;
    void* arr20, *u24, *u28;
    int   u2c, u30, v34, v38, v3c, v40, v44;
    void* arr48, *arr4c, *arr50;
    int   u54, u58, v5c, v60, v64, v68, v6c;
};

struct Converter {
    void ConvertPairs1(SplitGroupVec* dest);
    void ConvertPairs2(SplitGroupVec* dest);
    void ConvertPairPairs(SplitGroup2Vec* dest);
};

static void InitOut(OutRecord& o)
{
    o.sp0 = 0; o.sp1 = 0;
    o.u08 = 0; o.u0c = 0; o.u10 = 0; o.u14 = 0;
    o.u18 = 0; o.u1c = 0;
    o.arr20 = 0; o.u24 = 0; o.u28 = 0;
    o.u2c = 0; o.u30 = 0;
    o.v34 = 4; o.v38 = 0; o.v3c = 0; o.v40 = 0; o.v44 = 0;
    o.arr48 = 0; o.arr4c = 0; o.arr50 = 0;
    o.u54 = 0; o.u58 = 0;
    o.v5c = 4; o.v60 = 0; o.v64 = 0; o.v68 = 0; o.v6c = 0;
}

static inline void RetainObject(void* object)
{
    _InterlockedIncrement((volatile long*)object + 1);
}

static void PushPair(SplitGroup* group, void* object, int tag)
{
    SplitPair temp;
    temp.object = object;
    temp.tag = tag;
    RetainObject(object);
    if (group->end < group->cap) {
        SplitPair* slot = group->end;
        group->end = slot + 1;
        if (slot != 0) {
            slot->object = object;
            RetainObject(object);
            slot->tag = tag;
        }
    } else {
        FUN_0079f4e0(group, 0, group->end, &temp);
    }
    FUN_0060d210(&temp.object);
}

static void DestroyGroupVector(SplitGroupVec* v)
{
    FUN_0079b0d0(v, 0, v->begin, v->end);
    if (v->begin != 0 && ((int*)v->begin)[-1] != 0)
        operator delete[](v->begin);
}

struct SplitEntry {
    SplitRefPtr ref;
    int mTag;
    SplitEntry(const SplitRefPtr& r, int t) : ref(r), mTag(t) {}
};

struct KeyTag {
    int mKey;
    int mTag;
};

struct SplitEntryVec {
    SplitEntry* mpBegin;
    SplitEntry* mpEnd;
    SplitEntry* mpCapacity;
    int mAllocator[2];
    void reserve(int n);                                 // 0x0079af80
    void DoInsertValue(SplitEntry* pos, const SplitEntry& v); // 0x0079f4e0
    void push_back(const SplitEntry& v) {
        if (mpEnd < mpCapacity) {
            SplitEntry* p = mpEnd++;
            if (p)
                new (p) SplitEntry(v);
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};

struct KeyTagVec {
    KeyTag* mpBegin;
    KeyTag* mpEnd;
    KeyTag* mpCapacity;
    int mAllocator[2];
};

struct KeyTagVecVec {
    KeyTagVec* mpBegin;
    KeyTagVec* mpEnd;
    KeyTagVec* mpCapacity;
    void DestroyRange(KeyTagVec* b, KeyTagVec* e);       // 0x0079b0d0
    ~KeyTagVecVec() {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};

struct SplitEntryVecVec {
    SplitEntryVec* mpBegin;
};

struct GatherResult {
    SplitRefPtr a;       // +0x00
    SplitRefPtr b;       // +0x04
    int w[4];            // +0x08
    int m18[2];
    int x[3];            // +0x20
    int m2c[2];
    int c34;             // +0x34
    int y[4];            // +0x38
    int z[3];            // +0x48
    int m54[2];
    int c5c;             // +0x5c
    int t[4];            // +0x60
    __forceinline GatherResult() {
        a.mp = 0; b.mp = 0;
        w[0] = w[1] = w[2] = w[3] = 0;
        x[0] = x[1] = x[2] = 0;
        c34 = 4;
        y[0] = y[1] = y[2] = y[3] = 0;
        z[0] = z[1] = z[2] = 0;
        c5c = 4;
        t[0] = t[1] = t[2] = t[3] = 0;
    }
    ~GatherResult();                                     // 0x0079aeb0
};

struct MeshBuilder {
    void GatherA(int key, GatherResult* r1, GatherResult* r2);   // 0x007a1f40
    void GatherB(int key, GatherResult* r1, GatherResult* r2);   // 0x007a2180

    template <void (MeshBuilder::*Gather)(int, GatherResult*, GatherResult*)>
    __forceinline void Build(SplitEntryVecVec* out) {
        KeyTagVecVec src;
        src.mpBegin = src.mpEnd = src.mpCapacity = 0;
        ((::V12*)&src)->Swap((*(V12*)(out)));
        GatherResult r1;
        GatherResult r2;
        int n = (int)(src.mpEnd - src.mpBegin);
        ((VecV20*)out)->Resize(n * 2);
        KeyTagVec* sv = src.mpBegin;
        int off = 0;
        for (int i = 0; i < n; ++i, ++sv, off += 2) {
            SplitEntryVec* v0 = out->mpBegin + off;
            SplitEntryVec* v1 = v0 + 1;
            int count = (int)(sv->mpEnd - sv->mpBegin);
            v0->reserve(count);
            v1->reserve(count);
            for (int j = 0; j < (int)(sv->mpEnd - sv->mpBegin); ++j) {
                KeyTag* e = &sv->mpBegin[j];
                (this->*Gather)(e->mKey, &r1, &r2);
                if (r1.a.mp) { SplitEntry t(r1.a, e->mTag); v0->push_back(t); }
                if (r1.b.mp) { SplitEntry t(r1.b, e->mTag); v0->push_back(t); }
                if (r2.a.mp) { SplitEntry t(r2.a, e->mTag); v1->push_back(t); }
                if (r2.b.mp) { SplitEntry t(r2.b, e->mTag); v1->push_back(t); }
            }
        }
    }

    void BuildPairListsA(SplitEntryVecVec* out);
    void BuildPairListsB(SplitEntryVecVec* out);
};

// @ 0x00798e40
void FUN_00798e40(int mode, float weight, float* srcA, float* srcB, float* dst)
{
    switch (mode) {
    case 1:
        *dst = (1.0f - weight) * *srcA + *srcB * weight;
        return;
    case 3:
        if (weight > 0.5f) { *dst = *srcB; return; }
        *dst = *srcA;
        return;
    case 4:
        *dst = *srcA;
        return;
    case 5:
        *dst = *srcB;
        return;
    }
}

// @ 0x00798ed0
void FUN_00798ed0(int mode, float weight, unsigned int* srcA, unsigned int* srcB, unsigned int* dst)
{
    float valA;
    float valB;
    unsigned int result;

    switch (mode) {
    case 1:
        valA = (float)*srcA;
        if (*srcA < 0) {
            valA = valA + 4.2949673e+09f;
        }
        valB = (float)*srcB;
        if (*srcB < 0) {
            valB = valB + 4.2949673e+09f;
        }
        result = (unsigned int)(valB * weight + valA * (1.0f - weight));
        *dst = result;
        return;
    case 3:
        if (weight > 0.5f) { *dst = *srcB; return; }
        *dst = *srcA;
        return;
    case 4:
        *dst = *srcA;
        return;
    case 5:
        *dst = *srcB;
        return;
    }
}

// @ 0x00798fb0
void FUN_00798fb0(int mode, float weight, int* srcA, int* srcB, int* dst)
{
    switch (mode) {
    case 1:
        *dst = (int)((1.0f - weight) * (float)*srcA + (float)*srcB * weight);
        return;
    case 3:
        if (weight > 0.5f) { *dst = *srcB; return; }
        *dst = *srcA;
        return;
    case 4:
        *dst = *srcA;
        return;
    case 5:
        *dst = *srcB;
        return;
    }
}

// @ 0x00799050
void FUN_00799050(int mode, float weight, int* srcA, int* srcB, int* dst)
{
    switch (mode) {
    case 3:
        if (weight > 0.5f) { *dst = *srcB; return; }
        *dst = *srcA;
        return;
    case 4:
        *dst = *srcA;
        return;
    case 5:
        *dst = *srcB;
        return;
    }
}

// @ 0x00799090
void FUN_00799090(int mode, float weight, int* srcA, int* srcB, int* dst)
{
    switch (mode) {
    case 3:
        if (weight > 0.5f) { *dst = *srcB; dst[1] = srcB[1]; return; }
        *dst = *srcA;
        dst[1] = srcA[1];
        return;
    case 4:
        *dst = *srcA;
        dst[1] = srcA[1];
        return;
    case 5:
        *dst = *srcB;
        dst[1] = srcB[1];
        return;
    }
}

// @ 0x00799110
void FUN_00799110(int mode, float weight, const cSPVector3* srcA, const cSPVector3* srcB, cSPVector3* dst)
{
    switch (mode) {
    case 1: {
        float invWeight = 1.0f - weight;
        float bx = srcA->x * invWeight;
        float by = srcA->y * invWeight;
        float bz = srcA->z * invWeight;
        dst->x = srcB->x * weight + bx;
        dst->y = srcB->y * weight + by;
        dst->z = srcB->z * weight + bz;
        return;
    }
    case 2: {
        float invWeight = 1.0f - weight;
        cSPVector3 blended;
        blended.x = srcB->x * weight + srcA->x * invWeight;
        blended.y = srcB->y * weight + srcA->y * invWeight;
        blended.z = srcB->z * weight + srcA->z * invWeight;
        cSPVector3 normalized;
        Vector3_Normalize(&normalized, &blended);
        *dst = normalized;
        return;
    }
    case 3:
        *dst = (weight <= 0.5f) ? *srcA : *srcB;
        return;
    case 4:
        *dst = *srcA;
        return;
    case 5:
        *dst = *srcB;
        return;
    default:
        return;
    }
}

struct Iter00799290 {
    int* mp;
    Iter00799290(int* p) : mp(p) {}
    Iter00799290& operator++() { mp += 2; return *this; }
    bool operator!=(const Iter00799290& o) const { return mp != o.mp; }
};

// @ 0x00799290
Iter00799290 FUN_00799290(Iter00799290 first, Iter00799290 last, Iter00799290 dst)
{
    Iter00799290 cur(dst);
    for (; first != last; ++first) {
        RefElem* out = (RefElem*)cur.mp;
        if (out != 0) {
            RefElem* src = (RefElem*)first.mp;
            SplitRefObject* obj = src->p;
            out->p = obj;
            if (obj != 0) {
                _InterlockedIncrement(&obj->mnRefCount);
            }
            out->x = src->x;
        }
        ++cur;
    }
    return cur;
}

// @ 0x007992e0
int* FUN_007992e0(int* first, int* last, int* dst)
{
    for (; first != last; first = first + 2) {
        RefElem* out = (RefElem*)dst;
        if (out != 0) {
            RefElem* src = (RefElem*)first;
            SplitRefObject* obj = src->p;
            out->p = obj;
            if (obj != 0) {
                _InterlockedIncrement(&obj->mnRefCount);
            }
            out->x = src->x;
        }
        dst = dst + 2;
    }
    return dst;
}

extern float gSplitDefaultX;        // 0x01634510
extern float gSplitDefaultY;        // 0x01634514
extern float gSplitDefaultZ;        // 0x01634518
extern float gSplitIdentityMatrix[9];  // 0x01634650
struct Mat3_s007993a0 { void Assign(const void* src); };  // 0x0041cb40

struct SplitInstance_s007993a0 {
    uint8_t  mFlags;        // +0x00
    uint8_t  mPad01[3];     // +0x01
    uint16_t mWord04;       // +0x04
    uint16_t mWord06;       // +0x06
    float    mX08, mX0c, mX10, mX14;  // +0x08 .. +0x14
    char     mMat18[0x24];  // +0x18
    uint16_t mWord3c;       // +0x3c
    uint16_t mWord3e;       // +0x3e
    float    mX40, mX44, mX48, mX4c;  // +0x40 .. +0x4c
    char     mMat50[0x24];  // +0x50
};

// @ 0x007993a0
int* __fastcall SP_cSplitInstance_ctor(int* this_)
{
    SplitInstance_s007993a0* p = (SplitInstance_s007993a0*)this_;
    p->mFlags = 0;
    p->mWord06 = 0;
    p->mWord04 = 0;
    p->mX08 = gSplitDefaultX;
    p->mX0c = gSplitDefaultY;
    p->mX10 = gSplitDefaultZ;
    p->mX14 = 1.0f;
    ((Mat3_s007993a0*)p->mMat18)->Assign(&gSplitIdentityMatrix);
    p->mWord3c = 0;
    p->mWord3e = 0;
    p->mX40 = gSplitDefaultX;
    p->mX44 = gSplitDefaultY;
    p->mX48 = gSplitDefaultZ;
    p->mX4c = 1.0f;
    ((Mat3_s007993a0*)p->mMat50)->Assign(&gSplitIdentityMatrix);
    return this_;
}

// @ 0x007994d0
void FUN_007994d0(int mode, float weight, const Vec2* srcA, const Vec2* srcB, Vec2* dst)
{
    switch (mode) {
    case 1: {
        float invWeight = 1.0f - weight;
        float bx = srcA->x * invWeight;
        float by = srcA->y * invWeight;
        dst->x = srcB->x * weight + bx;
        dst->y = srcB->y * weight + by;
        return;
    }
    case 2: {
        float invWeight = 1.0f - weight;
        float ny = srcB->y * weight + srcA->y * invWeight;
        float nx = srcB->x * weight + srcA->x * invWeight;
        float invLen = 1.0f / (float)sqrt((double)nx * nx + (double)ny * ny);
        dst->x = invLen * nx;
        dst->y = invLen * ny;
        return;
    }
    case 3:
        *dst = (weight <= 0.5f) ? *srcA : *srcB;
        return;
    case 4:
        *dst = *srcA;
        return;
    case 5:
        *dst = *srcB;
        return;
    default:
        return;
    }
}

// @ 0x00799640
void FUN_00799640(int mode, float weight, const Vector4* srcA, const Vector4* srcB, Vector4* dst)
{
    switch (mode) {
    case 1: {
        float invWeight = 1.0f - weight;
        dst->x = srcB->x * weight + srcA->x * invWeight;
        dst->y = srcB->y * weight + srcA->y * invWeight;
        dst->z = srcB->z * weight + srcA->z * invWeight;
        dst->w = srcB->w * weight + srcA->w * invWeight;
        return;
    }
    case 2: {
        float invWeight = 1.0f - weight;
        Vector4 blended;
        blended.x = srcB->x * weight + srcA->x * invWeight;
        blended.y = srcB->y * weight + srcA->y * invWeight;
        blended.z = srcB->z * weight + srcA->z * invWeight;
        blended.w = srcB->w * weight + srcA->w * invWeight;
        Vector4 normalized;
        FUN_00799320(&normalized.x, &blended.x);
        *dst = normalized;
        return;
    }
    case 3:
        *dst = (0.5f < weight) ? *srcB : *srcA;
        return;
    case 4:
        *dst = *srcA;
        return;
    case 5:
        *dst = *srcB;
        return;
    default:
        return;
    }
}

static inline uint16_t* CopyU16_79b360(const uint16_t* first, const uint16_t* last, uint16_t* dest)
{
    return (uint16_t*)memcpy(dest, first, (size_t)((const char*)last - (const char*)first)) + (last - first);
}
// The linker folds several identical dispatch cases onto 0x00799050 / 0x00799090. Retail keeps a
// separate case body for each, so cl only emits them when the callees are different symbols.
extern void SplitApply8(int, float, void*, void*, void*);    // 0x00799050 (ICF)
extern void SplitApply10(int, float, void*, void*, void*);   // 0x00799050 (ICF)
extern void SplitApply11(int, float, void*, void*, void*);   // 0x00799050 (ICF)
extern void SplitApply12(int, float, void*, void*, void*);   // 0x00799090 (ICF)

// @ 0x00799e00
struct AtomicSharedObject_s00799e00 {
    virtual ~AtomicSharedObject_s00799e00();
    long mRefCount;
    __forceinline int Release() {
        int count = _InterlockedDecrement(&mRefCount);
        if (count == 0) {
            _InterlockedExchange(&mRefCount, 1);
            delete this;
        }
        return count;
    }
};

struct SharedPair {
    AtomicSharedObject_s00799e00* mpObject;
    int mValue;
    __forceinline SharedPair& operator=(const SharedPair& other) {
        AtomicSharedObject_s00799e00* object = other.mpObject;
        AtomicSharedObject_s00799e00* old = mpObject;
        if (object != old) {
            if (object)
                _InterlockedIncrement(&object->mRefCount);
            mpObject = object;
            if (old)
                old->Release();
        }
        mValue = other.mValue;
        return *this;
    }
};

SharedPair* FUN_00799e00(SharedPair* first, SharedPair* last, SharedPair* dest)
{
    while (last != first)
        *--dest = *--last;
    return dest;
}

// @ 0x00799e70
void FUN_00799e70(int param_1, int param_2, float param_3, void* param_4, void* param_5, void* param_6)
{
    switch (param_2) {
    case 1:  FUN_00798e40(g_streamTable[param_1], param_3, (float*)param_4, (float*)param_5, (float*)param_6); return;
    case 2:  FUN_007994d0(g_streamTable[param_1], param_3, (Vec2*)param_4, (Vec2*)param_5, (Vec2*)param_6); return;
    case 3:  FUN_00799110(g_streamTable[param_1], param_3, (const cSPVector3*)param_4, (const cSPVector3*)param_5, (cSPVector3*)param_6); return;
    case 4:  FUN_00799640(g_streamTable[param_1], param_3, (const Vector4*)param_4, (const Vector4*)param_5, (Vector4*)param_6); return;
    case 5:  FUN_00798ed0(g_streamTable[param_1], param_3, (unsigned*)param_4, (unsigned*)param_5, (unsigned*)param_6); return;
    case 6:  FUN_00798fb0(g_streamTable[param_1], param_3, (int*)param_4, (int*)param_5, (int*)param_6); return;
    case 7:  FUN_00799050(g_streamTable[param_1], param_3, (int*)param_4, (int*)param_5, (int*)param_6); return;
    case 8:  SplitApply8(g_streamTable[param_1], param_3, param_4, param_5, param_6); return;
    case 9:  FUN_00799090(g_streamTable[param_1], param_3, (int*)param_4, (int*)param_5, (int*)param_6); return;
    case 10: SplitApply10(g_streamTable[param_1], param_3, param_4, param_5, param_6); return;
    case 11: SplitApply11(g_streamTable[param_1], param_3, param_4, param_5, param_6); return;
    case 12: SplitApply12(g_streamTable[param_1], param_3, param_4, param_5, param_6); return;
    }
}

// @ 0x0079a800  (eastl::vector<Pair8> copy-assign of each inner vector, inline element copy)
void FUN_0079a800(int a, int b, int c, int d, int e)
{
    int* param_1 = (int*)a;
    int* param_2 = (int*)b;
    int* param_3 = (int*)c;
    int param_4 = d;
    (void)e;
    *param_1 = param_4;
    for (; param_2 != param_3; param_2 = param_2 + 5) {
        int* piVar1 = (int*)*param_1;
        if (piVar1 != 0) {
            int iVar4 = (param_2[1] - *param_2) >> 3;
            int* puVar2;
            if (iVar4 == 0) puVar2 = 0;
            else puVar2 = (int*)operator_new(iVar4 * 8, "Graphics", 0, 0, kEastlAllocFile, 0xd1);
            *piVar1 = (int)puVar2;
            piVar1[1] = (int)puVar2;
            piVar1[2] = (int)puVar2 + iVar4 * 8;
            int iVar3 = *param_2;
            while (iVar3 != param_2[1]) {
                if (puVar2 != 0) {
                    *puVar2 = *(int*)iVar3;
                    puVar2[1] = *(int*)(iVar3 + 4);
                }
                puVar2 = puVar2 + 2;
                iVar3 += 8;
            }
            piVar1[1] = (int)puVar2;
        }
        *param_1 = *param_1 + 0x14;
    }
}

// eastl::vector<Pair8_a8f0> (0x14 bytes: begin, end, capacity, allocator) and its copy
// constructor with the element copy expanded inline.
extern int FUN_00f473a0(...);  // 0x00f473a0
static const char* const ALLOC_PATH_s0079a8f0 =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
struct Pair8_a8f0 { int mA, mB; };
struct PairIter_a8f0 {
    Pair8_a8f0* mpNode;
    PairIter_a8f0() : mpNode(0) {}
    explicit PairIter_a8f0(Pair8_a8f0* const& x) : mpNode(x) {}
    Pair8_a8f0& operator*() const { return *mpNode; }
    PairIter_a8f0& operator++() { ++mpNode; return *this; }
    Pair8_a8f0* base() const { return mpNode; }
};
inline bool operator!=(const PairIter_a8f0& a, const PairIter_a8f0& b) { return a.mpNode != b.mpNode; }
struct false_type_a8f0 {};
inline PairIter_a8f0 UninitializedCopyImpl_a8f0(PairIter_a8f0 first, PairIter_a8f0 last, PairIter_a8f0 dest, false_type_a8f0)
{
    PairIter_a8f0 currentDest(dest);
    for (; first != last; ++first, ++currentDest)
        ::new((void*)&*currentDest) Pair8_a8f0(*first);
    return currentDest;
}
__forceinline Pair8_a8f0* UninitializedCopyPtr_a8f0(Pair8_a8f0* first, Pair8_a8f0* last, Pair8_a8f0* dest)
{
    false_type_a8f0 tag;
    const PairIter_a8f0 i(UninitializedCopyImpl_a8f0(PairIter_a8f0(first), PairIter_a8f0(last), PairIter_a8f0(dest), tag));
    return i.base();
}
struct VecBase_a8f0 {
    Pair8_a8f0* mpBegin;
    Pair8_a8f0* mpEnd;
    Pair8_a8f0* mpCapacity;
    int mAllocator[2];
    __forceinline VecBase_a8f0(unsigned n)
    {
        mpBegin = n ? (Pair8_a8f0*)FUN_00f473a0(n * 8, "Graphics", 0, 0, ALLOC_PATH_s0079a8f0, 0xd1) : 0;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
};
struct Vec_a8f0 : VecBase_a8f0 {
    __forceinline Vec_a8f0(const Vec_a8f0& x) : VecBase_a8f0((unsigned)(x.mpEnd - x.mpBegin))
    {
        mpEnd = UninitializedCopyPtr_a8f0(x.mpBegin, x.mpEnd, mpBegin);
    }
};
struct VecIter_a8f0 {
    Vec_a8f0* mpNode;
    Vec_a8f0& operator*() const { return *mpNode; }
    VecIter_a8f0& operator++() { ++mpNode; return *this; }
};

// @ 0x0079a8f0  (eastl::uninitialized_fill_n of vector copies)
void FUN_0079a8f0(VecIter_a8f0 first, unsigned n, const Vec_a8f0& value)
{
    VecIter_a8f0 currentDest(first);
    for (; n > 0; --n, ++currentDest)
        ::new((void*)&*currentDest) Vec_a8f0(value);
}

// @ 0x0079b360
UShortVec& UShortVec::CopyFrom(const UShortVec& other)
{
    if (&other != this) {
        const unsigned n = (unsigned)(other.mpEnd - other.mpBegin);
        if (n > (unsigned)(mpCapacity - mpBegin)) {
            uint16_t* const pNewData = DoRealloc(n, other.mpBegin, other.mpEnd);
            DoFree(mpBegin);
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > (unsigned)(mpEnd - mpBegin)) {
            CopyU16_79b360(other.mpBegin, other.mpBegin + (mpEnd - mpBegin), mpBegin);
            CopyU16_79b360(other.mpBegin + (mpEnd - mpBegin), other.mpEnd, mpEnd);
        } else {
            CopyU16_79b360(other.mpBegin, other.mpEnd, mpBegin);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

extern "C" void FUN_008def80(RefElem* first, RefElem* last, RefElem* dst);    // 0x008def80

// @ 0x0079f4e0
void RefVec::DoInsertValue(RefElem* pos, const RefElem& val)
{
    if (mpEnd != mpCap) {
        const RefElem* pv = &val;
        if (pv >= pos && pv < mpEnd)
            pv++;
        RefElem* e = mpEnd;
        if (e)
            e->CopyFrom(e[-1]);
        FUN_00799e00((SharedPair*)pos, (SharedPair*)(mpEnd - 1), (SharedPair*)mpEnd);
        pos->Assign(*pv);
        mpEnd++;
        return;
    }
    uint size = (uint)(mpEnd - mpBegin);
    const uint newCap = (size ? (2 * size) : 1);
    RefElem* mem = 0;
    if (newCap)
        mem = (RefElem*)operator_new(newCap * 8, "Graphics", 0, 0, kEastlAllocFile, 0xd1);
    RefElem* b = mpBegin;
    RefElem* ne = (RefElem*)FUN_007992e0((int*)b, (int*)pos, (int*)mem);
    FUN_008def80(b, pos, mem);
    if (ne)
        ne->CopyFrom(val);
    RefElem* e = mpEnd;
    RefElem* ne2 = (RefElem*)FUN_007992e0((int*)pos, (int*)e, (int*)(ne + 1));
    FUN_008def80(pos, e, ne + 1);
    if (mpBegin && ((int*)mpBegin)[-1])
        operator delete[](mpBegin);
    mpBegin = mem;
    mpEnd = ne2;
    mpCap = mem + newCap;
}

// @ 0x0079f640
RefVec& RefVec::Assign(const RefVec& rhs)
{
    typedef VectorCopy::Iterator<RefElem> CopyResult;
    extern CopyResult __cdecl UninitializedCopy_00799290(RefElem*, RefElem*, RefElem*, VectorCopy::Tag); // 0x00799290

    if (&rhs != this) {
        const unsigned n = rhs.mpEnd - rhs.mpBegin;
        if (n > unsigned(mpCap - mpBegin)) {
            RefElem* data = DoAllocateCopy(n, rhs.mpBegin, rhs.mpEnd);
            DestroyRange(mpBegin, mpEnd);
            if (VectorCopy::ownsStorage(mpBegin))
                operator delete[](mpBegin);
            mpBegin = data;
            mpCap = data + n;
        } else if (n > unsigned(mpEnd - mpBegin)) {
            Fn8defe0((AutoRefObj*)rhs.mpBegin, (AutoRefObj*)(rhs.mpBegin + (mpEnd - mpBegin)), (AutoRefObj*)mpBegin);
            RefElem* dest = mpEnd;
            RefElem* last = rhs.mpEnd;
            RefElem* first = rhs.mpBegin + (mpEnd - mpBegin);
            _ReadWriteBarrier();
            UninitializedCopy_00799290(first, last, dest, VectorCopy::Tag());
        } else {
            RefElem* tail = (RefElem*)Fn8defe0((AutoRefObj*)rhs.mpBegin, (AutoRefObj*)rhs.mpEnd, (AutoRefObj*)mpBegin);
            DestroyRange(tail, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x0079f8d0
void Tc::m_0079f8d0(int firstArg, int lastArg)
{
    VecBase* v = (VecBase*)this;
    SplitInstanceSlot* first = (SplitInstanceSlot*)firstArg;
    SplitInstanceSlot* last = (SplitInstanceSlot*)lastArg;
    SplitInstanceSlot* end = (SplitInstanceSlot*)v->mpEnd;
    if (end == (SplitInstanceSlot*)v->mpCapacity) {
        int units = (int)(end - (SplitInstanceSlot*)v->mpBegin);
        int cap = (units == 0) ? 1 : (units * 2);
        SplitInstanceSlot* nb = 0;
        if (cap != 0)
            nb = (SplitInstanceSlot*)operator_new(cap * sizeof(SplitInstanceSlot), "Graphics", 0, 0, kEastlAllocFile, 0xd1);
        FUN_0799dc0((int)v->mpBegin, (int)first, (int)nb);
        SplitInstanceSlot* dst = nb + (first - (SplitInstanceSlot*)v->mpBegin);
        if (dst != 0) {
            dst->mKey = last->mKey;
            ((Tc*)(&dst->mBody))->m_0799450(&last->mBody);
        }
        SplitInstanceSlot* moved = dst + 1;
        FUN_0799dc0((int)first, (int)v->mpEnd, (int)moved);
        if (spNeedsDelete(v->mpBegin)) operator delete[](v->mpBegin);
        v->mpEnd = moved + ((SplitInstanceSlot*)v->mpEnd - first);
        v->mpBegin = nb;
        v->mpCapacity = nb + cap;
        return;
    }
    if (last >= first && last < end) ++last;
    if (end != 0) {
        end->mKey = (end - 1)->mKey;
        ((Tc*)(&end->mBody))->m_0799450(&(end - 1)->mBody);
    }
    FUN_0079aaa0((int)first, (int)(end - 1), (int)end);
    first->mKey = last->mKey;
    *(uint8_t*)&first->mBody.mFlags = *(uint8_t*)&last->mBody.mFlags;
    ((Tc*)(first->mBody.mWords))->m_0537dc0(last->mBody.mWords);
    ((Tc*)(first->mBody.mWords + 0x0e))->m_0537dc0(last->mBody.mWords + 0x0e);
    v->mpEnd = end + 1;
}

// @ 0x0079fa70
void Tc::m_0079fa70(int pos, int n, int value)
{
    Elem14Vec* v = (Elem14Vec*)this;
    Elem14* p = (Elem14*)pos;
    Elem14* end = v->mpEnd;
    if ((uint)(v->mpCapacity - end) < (uint)n) {
        Elem14* begin = v->mpBegin;
        int size = (int)(end - begin);
        uint cap = (size == 0) ? 1u : (uint)size * 2;
        uint grow = (uint)size + (uint)n;
        uint newCap = grow > cap ? grow : cap;
        if (newCap == 0) newCap = 1;
        Elem14* nb = (Elem14*)operator_new(newCap * sizeof(Elem14), "Graphics", 0, 0, kEastlAllocFile, 0xd1);
        int pre = (int)(p - begin);
        FUN_0799dc0((int)begin, (int)p, (int)nb);
        Elem14* dst = nb + pre;
        VecIter_a8f0 it0; it0.mpNode = (Vec_a8f0*)p;
        FUN_0079a8f0(it0, (unsigned)n, *(const Vec_a8f0*)value);
        FUN_0799dc0((int)p, (int)end, (int)(dst + n));
        if (spNeedsDelete(begin)) operator delete[](begin);
        v->mpBegin = nb;
        v->mpEnd = dst + n + (end - p);
        v->mpCapacity = nb + newCap;
    } else if (n != 0) {
        Elem14 tmp;
        ((Tc*)&tmp)->m_0079a6c0(value);
        uint tail = (uint)(end - p);
        uint num = (uint)n;
        if (num < tail) {
            Elem14* hole = end - num;
            FUN_0079a800((int)&value, (int)hole, (int)end, (int)end, (int)p);
            v->mpEnd = end + num;
            FUN_0079ab40((int)p, (int)hole, (int)end);
            FUN_0079b190((int)p, (int)(p + num), (int)&tmp);
        } else {
            VecIter_a8f0 it1; it1.mpNode = (Vec_a8f0*)end;
            FUN_0079a8f0(it1, num - tail, *(const Vec_a8f0*)&tmp);
            v->mpEnd = end + (num - tail);
            FUN_0079a800((int)&p, (int)p, (int)end, (int)v->mpEnd, (int)p);
            v->mpEnd = v->mpEnd + tail;
            FUN_0079b190((int)p, (int)end, (int)&tmp);
        }
    }
}

// @ 0x0079fd20
extern "C" void FUN_0079fd20(VecBase* v, VecBase* src) throw(...)
{
    v->mpBegin = 0; v->mpEnd = 0; v->mpCapacity = 0;
    SplitRefObject** srcBegin = (SplitRefObject**)src->mpBegin;
    SplitRefObject** srcEnd = (SplitRefObject**)src->mpEnd;
    uint n = (uint)(srcEnd - srcBegin);
    for (uint i = 0; i < n; i++) {
        SplitRefObject* p = srcBegin[i];
        if (p != 0) _InterlockedIncrement(&p->mnRefCount);
        RefIndexPair* end = (RefIndexPair*)v->mpEnd;
        if (end < (RefIndexPair*)v->mpCapacity) {
            v->mpEnd = end + 1;
            if (end != 0) {
                end->mPtr = p;
                if (p != 0) _InterlockedIncrement(&p->mnRefCount);
                end->mIndex = (int)i;
            }
        } else {
            ((Tc*)0)->m_0079f4e0((int)v->mpEnd, (int)&p);
        }
        if (p != 0) {
            long old = _InterlockedDecrement(&p->mnRefCount);
            if (old == 0) {
                _InterlockedExchange(&p->mnRefCount, 1);
                p->Destroy(1);
            }
        }
    }
}

// @ 0x0079fe20
void __fastcall FUN_0079fe20(void* self)
{
    VecBase* v = (VecBase*)self;
    Elem20* end = (Elem20*)v->mpEnd;
    if (end < (Elem20*)v->mpCapacity) {
        v->mpEnd = end + 1;
        if (end != 0) {
            end->m00 = 0;
            end->m04 = 0;
            end->m08 = 0;
            end->m0c = 0xe;
            end->m10 = 0;
            end->m14 = 0;
            end->m18 = 0;
            end->m1a = 0;
            end->m1c = 0;
        }
    } else {
        Elem20 tmp;
        ((Tc*)self)->m_00424cf0((int)v->mpEnd, (int)&tmp);
    }
}

// @ 0x0079fef0
void __fastcall FUN_0079fef0(void* self)
{
    VecBase* v = (VecBase*)self;
    SplitInstanceSlot* end = (SplitInstanceSlot*)v->mpEnd;
    if (end < (SplitInstanceSlot*)v->mpCapacity) {
        v->mpEnd = end + 1;
        if (end != 0) {
            end->mKey = -2;
            ((Tc*)(&end->mBody))->m_07993a0();
        }
        return;
    }
    PushBackSlowSlot78(v);
}

// @ 0x0079ff40
int Tc::m_0079ff40(void* src)
{
    cSplitInstanceList* list = (cSplitInstanceList*)this;
    int idx = list->mNextFree;
    SplitInstanceSlot* slots = (SplitInstanceSlot*)list->mDataArray.mpBegin;
    if (idx < 1) {
        idx = (int)((SplitInstanceSlot*)list->mDataArray.mpEnd - slots);
        FUN_0079fef0(&list->mDataArray);
        slots = (SplitInstanceSlot*)list->mDataArray.mpBegin;
    } else {
        list->mNextFree = slots[idx].mKey;
        slots[idx].mKey = -2;
    }
    SplitInstanceSlot a;
    ((Tc*)(&a.mBody))->m_0799450(src);
    SplitInstanceSlot b;
    b.mKey = -2;
    ((Tc*)(&b.mBody))->m_0799450(&a.mBody);
    SplitInstanceSlot* dst = &slots[idx];
    dst->mKey = b.mKey;
    *(uint8_t*)&dst->mBody.mFlags = *(uint8_t*)&b.mBody.mFlags;
    ((Tc*)(dst->mBody.mWords))->m_0537dc0(b.mBody.mWords);
    ((Tc*)(dst->mBody.mWords + 0x0e))->m_0537dc0(b.mBody.mWords + 0x0e);
    list->mInsertCount++;
    return idx;
}

// A default element for the resize below: an empty inner vector, its last two words left unset.
struct EmptyElem14 {
    int* begin; int* end; int* cap; int a, b;
    EmptyElem14() : begin(0), end(0), cap(0) {}
    ~EmptyElem14() { begin = 0; }
};
struct Elem14Vector {
    EmptyElem14* mpBegin; EmptyElem14* mpEnd; EmptyElem14* mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void Resize(unsigned n);
    void DoInsertValues(EmptyElem14* position, unsigned n, const EmptyElem14& value);  // 0x0079fa70
    EmptyElem14* erase(EmptyElem14* first, EmptyElem14* last);                         // 0x0079fa20
};

// @ 0x007a0010
void Elem14Vector::Resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin))
        DoInsertValues(mpEnd, n - (unsigned)(mpEnd - mpBegin), EmptyElem14());
    else
        erase(mpBegin + n, mpEnd);
}

// @ 0x007a0110
void Tc::m_007a0110(void* pos, int n, void* value)
{
    Elem14Vec* v = (Elem14Vec*)this;
    Elem14* p = (Elem14*)pos;
    Elem14* end = v->mpEnd;
    if ((uint)(v->mpCapacity - end) < (uint)n) {
        Elem14* begin = v->mpBegin;
        int size = (int)(end - begin);
        uint cap = (size == 0) ? 1u : (uint)size * 2;
        uint grow = (uint)size + (uint)n;
        uint newCap = grow < cap ? cap : grow;
        Elem14* nb = 0;
        if (newCap != 0)
            nb = (Elem14*)operator_new(newCap * sizeof(Elem14), "Graphics", 0, 0, kEastlAllocFile, 0xd1);
        uint preBytes = (uint)((char*)p - (char*)begin);
        Elem14* dst = (Elem14*)FUN_011e0744(nb, begin, preBytes) + (preBytes / sizeof(Elem14));
        UninitFillRecs((int)dst, n, (int)value, (int)p);
        uint tailBytes = (uint)((char*)end - (char*)p);
        Elem14* moved = (Elem14*)FUN_011e0744(dst + n, p, tailBytes);
        if (spNeedsDelete(begin)) operator delete[](begin);
        v->mpBegin = nb;
        v->mpEnd = moved + (tailBytes / sizeof(Elem14));
        v->mpCapacity = nb + newCap;
    } else if (n != 0) {
        Elem14 tmp;
        ((Tc*)&tmp)->m_0079b150((int)value);
        uint tail = (uint)(end - p);
        uint num = (uint)n;
        if (num < tail) {
            Elem14* hole = end - num;
            UninitCopyRecs2((int)&value, (int)hole, (int)end, (int)end, (int)p);
            v->mpEnd = end + num;
            FUN_0079b470((int)p, (int)hole, (int)end);
            FUN_0079fcc0((int)p, (int)(p + num), (int)&tmp);
        } else {
            UninitFillRecs((int)end, (int)(num - tail), (int)&tmp, (int)p);
            v->mpEnd = end + (num - tail);
            UninitCopyRecs2((int)&p, (int)p, (int)end, (int)v->mpEnd, (int)p);
            v->mpEnd = v->mpEnd + tail;
            FUN_0079fcc0((int)p, (int)end, (int)&tmp);
        }
    }
}

// @ 0x007a0360
void CompileSplitModels(void* p1, void* p2)
{
    VecBase* v1 = (VecBase*)p1;
    VecBase* v2 = (VecBase*)p2;
    ((Tc*)v2)->m_007a0010(count14(v1->mpBegin, v1->mpEnd));
    int n = count14(v1->mpBegin, v1->mpEnd);
    for (int i = 0; i < n; i++) {
        Elem14* trans = (Elem14*)v2->mpBegin + i;
        Elem14* elem = (Elem14*)v1->mpBegin + i;
        FUN_0079f7b0(trans);
        int c = (int)(elem->mpEnd - elem->mpBegin);
        for (int j = 0; j < c; j++)
            CompileSplitModelElement((PairVec*)((int)trans), (SubmeshRef*)((int)(elem->mpBegin + j)));
    }
}

// @ 0x007a0410
void FUN_007a0410(void* self)
{
    VecBase* v = (VecBase*)self;
    int n = count14(v->mpBegin, v->mpEnd);
    for (int i = 0; i < n; i++)
        FUN_0079f7b0((Elem14*)v->mpBegin + i);
    ((Tc*)self)->m_007a0010(0);
}

// @ 0x007a0600
void Tc::m_007a0600(void* pos, void* value)
{
    VecBase* v = (VecBase*)this;
    Elem14* p = (Elem14*)pos;
    Elem14* end = (Elem14*)v->mpEnd;
    Elem14* val = (Elem14*)value;
    if (end != (Elem14*)v->mpCapacity) {
        if (p <= val && val < end) ++val;
        if (end != 0) ((Tc*)end)->m_0079a4a0((int)(end - 1));
        FUN_0079f770((int)p, (int)(end - 1), (int)end);
        ((Tc*)p)->m_0079f640((int)val);
        v->mpEnd = end + 1;
        return;
    }
    Elem14* begin = (Elem14*)v->mpBegin;
    int units = (int)(end - begin);
    int cap = (units == 0) ? 1 : (units * 2);
    Elem14* nb = 0;
    if (cap != 0) nb = (Elem14*)operator_new(cap * sizeof(Elem14), "Graphics", 0, 0, kEastlAllocFile, 0xd1);
    uint preBytes = (uint)((char*)p - (char*)begin);
    Elem14* dst = (Elem14*)FUN_011e0744(nb, begin, preBytes) + (preBytes / sizeof(Elem14));
    if (dst != 0) ((Tc*)dst)->m_0079a4a0((int)val);
    uint tailBytes = (uint)((char*)end - (char*)p);
    Elem14* moved = (Elem14*)FUN_011e0744(dst + 1, p, tailBytes);
    if (spNeedsDelete(begin)) operator delete[](begin);
    v->mpEnd = moved + (tailBytes / sizeof(Elem14));
    v->mpBegin = nb;
    v->mpCapacity = nb + cap;
}

// @ 0x007a07b0
void VecV20::Insert(V20* position, unsigned n, const V20* pValue)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const V20 temp(*pValue);
            const unsigned nExtra = (unsigned)(mpEnd - position);
            V20* pOldEnd = mpEnd;
            if (n < nExtra) {
                UninitMove((V20**)&pValue, pOldEnd - n, pOldEnd, pOldEnd, position);
                mpEnd += n;
                MoveBackward(position, pOldEnd - n, pOldEnd);
                FillRange(position, position + n, &temp);
            } else {
                UninitFillN(pOldEnd, n - nExtra, &temp);
                mpEnd += n - nExtra;
                UninitMove(&position, position, pOldEnd, mpEnd, position);
                mpEnd += nExtra;
                FillRange(position, pOldEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        unsigned nNewCap = nPrevSize ? nPrevSize * 2 : 1;
        if (nNewCap < nPrevSize + n) nNewCap = nPrevSize + n;
        V20* pNewData = 0;
        if (nNewCap)
            pNewData = (V20*)operator new(nNewCap * sizeof(V20), "Graphics", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        unsigned nHead = (unsigned)((char*)position - (char*)mpBegin);
        V20* pNew = (V20*)MOVE(pNewData, mpBegin, nHead);
        V20* pFill = pNew + nHead / sizeof(V20);
        UninitFillN(pFill, n, pValue);
        unsigned nTail = (unsigned)((char*)mpEnd - (char*)position);
        V20* pTail = (V20*)MOVE(pFill + n, position, nTail);
        V20* pEnd = pTail + nTail / sizeof(V20);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pEnd;
        mpCapacity = pNewData + nNewCap;
    }
}

// @ 0x007a0ee0
void IModelSplitter::Process(int a, V12* vec)
{
    V20* b0 = vec->b;
    V20* e0 = vec->e;
    V20* r = FindErase(e0, e0, b0);
    vec->Free(r, vec->e);
    vec->e += -(e0 - b0);
    vec->Add(MakeTmp(a));
    Notify(vec);
}

// @ 0x007a1400
ModelDst* GeomBuilder::Build(ModelSrc* src)
{
    if (mpB == mpE) return 0;
    ((StreamIdVec*)&mDst->streams)->Resize((int)(src->streamEnd - src->streamBegin));
    int nLists = (int)(mListsE - mListsB);
    for (int i = 0; i < nLists; ++i) {
        SplitStreamDesc* dstStream = mDst->streams + i;
        dstStream->mCount = (int)(mpE - mpB);
        ((::FixedIdVector6*)dstStream->mIdVec)->Assign((*(FixedIdVector6 const*)((Handle const*)(src->streamBegin[i].mIdVec))));
        ElemList* el = mListsB + i;
        RangeInfo ri((int)(el->e - el->b) * (int)(sizeof(CompiledElem) / sizeof(unsigned short)), (unsigned short*)el->b);
        Obj15_copyAssign((Obj15 const*)&ri, (Obj15*)dstStream);
    }
    ((ElemVec*)&mDst->elems)->Resize((int)(src->se - src->sb));
    unsigned nSrc = (unsigned)(src->se - src->sb);
    for (unsigned k = 0; k < nSrc; ++k) {
        CompiledStreamElem* e = src->sb + k;
        if (g_streamTable[e->k0] == 0) continue;
        ((ElemVec*)&mDst->elems)->Grow();
        CompiledStreamElem* d = mDst->elemsEnd - 1;
        d->k3 = e->k3; d->k1 = e->k1; d->k0 = e->k0; d->k2 = e->k2;
        int kind = e->k3;
        if (kind < 0) continue;
        if (kind <= 2) {
            CompiledStreamObj* obj = (CompiledStreamObj*)&d->data;
            unsigned cnt = (unsigned)(mpE - mpB);
            BuildObj((int)cnt, e->w, obj);
            cnt = (unsigned)(mpE - mpB);
            for (unsigned j = 0; j < cnt; ++j) {
                PairElem* p = mpB + j;
                SplitStreamDesc* sd = src->streamBegin + p->a;
                char* out = obj->mpData + obj->mStride * j;
                unsigned v1 = *(unsigned*)(sd->data + sd->stride * p->b) & g_sizeMask[sd->maskIdx];
                if (p->f != 0.0f) {
                    unsigned v2 = *(unsigned*)(sd->data + sd->stride * p->c) & g_sizeMask[sd->maskIdx];
                    FUN_00799e70(d->k0, d->k2, p->f, (void*)(int)(v1 * e->stride + e->base),
                                 (void*)(int)(v2 * e->stride + e->base), out);
                } else {
                    MOVE(out, (void*)(v1 * e->stride + e->base), e->w);
                }
            }
        } else if (kind == 8) {
            ((Handle*)&d->data)->Assign((Handle const*)&e->data);
        }
    }
    return mDst;
}

// @ 0x007a23c0
void Builder::F23c0(Arg23c0* arg)
{
    SrcVec v = {0, 0, 0};
    ((::V12*)&v)->Swap((*(V12*)(arg)));
    uint32_t n = (uint32_t)(v.e - v.b);
    ((VecV20*)arg)->Resize(n);
    B tmp;
    if (n != 0) {
        for (uint32_t i = 0; i < n; ++i) {
            SrcRange* sr = &v.b[i];
            OutVec* ov = &arg->vecs[i];
            uint32_t cnt = (uint32_t)(sr->e - sr->b);
            ov->Resize(cnt);
            for (uint32_t j = 0; j < cnt; ++j) {
                PairRc* pr = &sr->b[j];
                F1940(pr->a, &tmp);
                if (tmp.p) ov->push_back(OutPair(tmp.p, pr->v));
                if (tmp.q) ov->push_back(OutPair(tmp.q, pr->v));
            }
        }
    }
}

// @ 0x007a26e0
void Converter::ConvertPairs1(SplitGroupVec* dest)
{
    SplitGroupVec source = {0, 0, 0};
    FUN_007a0b90(&source, 0, dest);

    int groupCount = (int)(source.end - source.begin);
    FUN_007a1100(dest, 0, groupCount);

    OutRecord out;
    InitOut(out);

    for (int i = 0; i < groupCount; ++i) {
        SplitGroup* target = dest->begin + i;
        SplitGroup* group = source.begin + i;
        int pairCount = (int)(group->end - group->begin);
        FUN_0079af80(target, 0, pairCount);
        for (int j = 0; j < pairCount; ++j) {
            SplitPair* pair = group->begin + j;
            FUN_007a1a80(this, 0, pair->object, &out);
            if (out.sp0 != 0)
                PushPair(target, out.sp0, pair->tag);
            if (out.sp1 != 0)
                PushPair(target, out.sp1, pair->tag);
        }
    }

    FUN_0079aeb0(&out);
    DestroyGroupVector(&source);
}

// @ 0x007a2a00
void Converter::ConvertPairs2(SplitGroupVec* dest)
{
    SplitGroupVec source = {0, 0, 0};
    FUN_007a0b90(&source, 0, dest);

    int groupCount = (int)(source.end - source.begin);
    FUN_007a1100(dest, 0, groupCount);

    OutRecord out;
    InitOut(out);

    for (int i = 0; i < groupCount; ++i) {
        SplitGroup* target = dest->begin + i;
        SplitGroup* group = source.begin + i;
        int pairCount = (int)(group->end - group->begin);
        FUN_0079af80(target, 0, pairCount);
        for (int j = 0; j < pairCount; ++j) {
            SplitPair* pair = group->begin + j;
            FUN_007a1bc0(this, 0, pair->object, &out);
            if (out.sp0 != 0)
                PushPair(target, out.sp0, pair->tag);
            if (out.sp1 != 0)
                PushPair(target, out.sp1, pair->tag);
        }
    }

    FUN_0079aeb0(&out);
    DestroyGroupVector(&source);
}

// @ 0x007a2d20
void Converter::ConvertPairPairs(SplitGroup2Vec* dest)
{
    SplitGroupVec source = {0, 0, 0};
    FUN_007a0b90(&source, 0, dest);

    int groupCount = (int)(source.end - source.begin);
    FUN_007a1100(dest, 0, groupCount * 2);

    OutRecord outA;
    InitOut(outA);
    OutRecord outB;
    InitOut(outB);

    for (int i = 0; i < groupCount; ++i) {
        SplitGroup2* target = dest->begin + i;
        SplitGroup* group = source.begin + i;
        int pairCount = (int)(group->end - group->begin);
        FUN_0079af80(&target->a, 0, pairCount);
        FUN_0079af80(&target->b, 0, pairCount);
        for (int j = 0; j < pairCount; ++j) {
            SplitPair* pair = group->begin + j;
            FUN_007a1d00(this, 0, pair->object, &outA, &outB);
            if (outA.sp0 != 0)
                PushPair(&target->a, outA.sp0, pair->tag);
            if (outA.sp1 != 0)
                PushPair(&target->a, outA.sp1, pair->tag);
            if (outB.sp0 != 0)
                PushPair(&target->b, outB.sp0, pair->tag);
            if (outB.sp1 != 0)
                PushPair(&target->b, outB.sp1, pair->tag);
        }
    }

    FUN_0079aeb0(&outB);
    FUN_0079aeb0(&outA);
    DestroyGroupVector(&source);
}

// @ 0x007a3260
void MeshBuilder::BuildPairListsA(SplitEntryVecVec* out)
{ Build<&MeshBuilder::GatherA>(out); }

// @ 0x007a37a0
void MeshBuilder::BuildPairListsB(SplitEntryVecVec* out)
{ Build<&MeshBuilder::GatherB>(out); }

// globals this file uses, with the values the game starts with
unsigned g_sizeMask[5] = { 0x34000000u, 255, 65535, 0xffffffu, 0xffffffffu };  // 0x0140f544
