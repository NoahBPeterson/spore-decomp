#include "vector_copy.h"
#include "assign_vector.h"
// src/game/SPEngine/SPGraphicsSplitModel.cpp
// Object file: SPEngine/SPGraphicsSplitModel.obj.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "SP/MeshDataFunctions.h"
#include <string.h>
#include <intrin.h>
#include <math.h>
#include <new>
#include "SP/Audio/cCityMusicNoteEditor.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "_at_00790000/refvec_fwd.h"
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

// ---- declarations used by the functions moved from SPEngine/_at_00790000.cpp ----
// (these were local stand-ins beside those functions; they are not header classes)
struct VObj { virtual void f0(); virtual void f1(int); };
struct Mgr {
    int mUnk0, mUnk4, mUnk8;
    VObj **mpBegin;
    VObj **mpEnd;
    void Notify(int param);
};
struct Vec4f { float x, y, z, w; };
struct AllocThing {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    AllocThing* alloc(size_t count, int extra);
};
struct VCtor {
    int *mpVtbl;
    int mRefCount;
    int mDataSize;
    float mData[4];
    union {
        int mFlag;
        struct {
            float mData4[3];
            int mFlagLong;
        };
    };
    VCtor *c0(const float *); VCtor *c1(const float *); VCtor *c2(const float *); VCtor *c3(const float *); VCtor *c4(const float *);
};
struct PlaneQ { float x, y, z, d; long double IntersectRay(float *pStart, float *pEnd); };
struct CylinderQ { float ox, oy, oz, dx, dy, dz, radiusSq; long double Intersect(float *pStart, float *pEnd); };
struct RayQ { float ox, oy, oz, radiusSq; long double IntersectRay(float *pStart, float *pEnd); };
extern int V_13ebc60;                       // 0x013ebc60
extern int V_140f558;                       // 0x0140f558
extern int V_140f560;                       // 0x0140f560
extern int V_140f568;                       // 0x0140f568
extern int V_140f570;                       // 0x0140f570
extern int V_140f578;                       // 0x0140f578
extern int V_13ef094;                       // 0x013ef094
extern int V_140f580;                       // 0x0140f580
extern int V_140f588;                       // 0x0140f588
extern int V_140f58c;                       // 0x0140f58c
extern "C" const char g_013eb8a4[];         // 0x013eb8a4 (defined in SPEngine/_at_00790000.cpp)
extern float DAT_01634510;                  // 0x01634510
extern float DAT_01634514;                  // 0x01634514
extern float DAT_01634518;                  // 0x01634518
extern float DAT_01634650[9];               // 0x01634650
extern void FUN_00f47380(void *block);      // 0x00f47380
extern int FUN_00f473a0(...);               // 0x00f473a0
extern void FUN_00799290(int **, int *, int *, int *);  // 0x00799290
#define ABS(x) fabs(x)
static const char* const ALLOC_PATH_s0079a4f0 =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
struct SplitSource {
    unsigned int flags;
    float    offset[3];
    float    scale;
    float    matrix[9];
};
struct SplitStateCombine {
    unsigned int flags;
    unsigned char orientFlags;
    unsigned char pad05[3];
    float    position[3];
    float    scaleFactor;
    float    matrix[9];
    unsigned short mask;
    unsigned short count;
    float    outPosition[3];
    float    outScale;
    float    outMatrix[9];
    SplitStateCombine * __thiscall combine(const SplitSource *src);
};
struct SplitElem20Vector {
    void *mBegin;
    void *mEnd;
    void *mCapacityEnd;
    void * __thiscall reserve(unsigned int count);
};
struct Pair8_a9d0 { int mA, mB; };
struct PairIter_a9d0 {
    Pair8_a9d0* mpNode;
    PairIter_a9d0() : mpNode(0) {}
    explicit PairIter_a9d0(Pair8_a9d0* const& x) : mpNode(x) {}
    Pair8_a9d0* base() const { return mpNode; }
};
struct false_type_a9d0 {};
PairIter_a9d0 UninitializedCopyImpl_a9d0(PairIter_a9d0 first, PairIter_a9d0 last, PairIter_a9d0 dest, false_type_a9d0);  // 0x00799290
__forceinline Pair8_a9d0* UninitializedCopyPtr_a9d0(Pair8_a9d0* first, Pair8_a9d0* last, Pair8_a9d0* dest)
{
    false_type_a9d0 tag;
    const PairIter_a9d0 i(UninitializedCopyImpl_a9d0(PairIter_a9d0(first), PairIter_a9d0(last), PairIter_a9d0(dest), tag));
    return i.base();
}
struct VecBase_a9d0 {
    Pair8_a9d0* mpBegin;
    Pair8_a9d0* mpEnd;
    Pair8_a9d0* mpCapacity;
    int mAllocator[2];
    __forceinline VecBase_a9d0(unsigned n)
    {
        mpBegin = n ? (Pair8_a9d0*)FUN_00f473a0(n * 8, "Graphics", 0, 0, ALLOC_PATH_s0079a4f0, 0xd1) : 0;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
};
struct Vec_a9d0 : VecBase_a9d0 {
    __forceinline Vec_a9d0(const Vec_a9d0& x) : VecBase_a9d0((unsigned)(x.mpEnd - x.mpBegin))
    {
        mpEnd = UninitializedCopyPtr_a9d0(x.mpBegin, x.mpEnd, mpBegin);
    }
};
struct VecIter_a9d0 {
    Vec_a9d0* mpNode;
    Vec_a9d0& operator*() const { return *mpNode; }
    VecIter_a9d0& operator++() { ++mpNode; return *this; }
};
struct VCtor16 { VCtor16 *c0(int *); };

#pragma intrinsic(_InterlockedExchange, _InterlockedIncrement, _InterlockedDecrement, _InterlockedExchangeAdd)

typedef unsigned int uint;
typedef unsigned short ushort;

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
    VecV20& Assign(const VecV20& src); // 0x007a0460
    typedef VectorAssignment::OutputIterator<V20> CopyResult;
    V20* AllocateAndCopy(unsigned n, V20* first, V20* last); // 0x0079ae00
    void DestroyRange(V20* first, V20* last); // 0x0079b0d0
    static void Free(void* data); // 0x00f47380
    static V20* Copy(V20* first, V20* last, V20* dest); // 0x0079f730
    static CopyResult* UninitializedCopy(CopyResult* out, V20* first, V20* last,
                                         V20* dest, VectorAssignment::CopyTag); // 0x0079a710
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

// @ 0x007990e0
void Mgr::Notify(int param)
{
    VObj **p = mpBegin;
    if (p != mpEnd) {
        do { (*p)->f1(param); ++p; } while (p != mpEnd);
    }
}

// @ 0x00799cc0
VCtor16 *VCtor16::c0(int *param_2)
{
    int *param_1 = (int *)this;
    param_1[0] = (int)&V_13ebc60;
    param_1[1] = 0;
    param_1[2] = 4;
    *(float *)(param_1 + 3) = *(float *)param_2;
    *(float *)(param_1 + 4) = *(float *)(param_2 + 1);
    *(float *)(param_1 + 5) = *(float *)(param_2 + 2);
    *(float *)(param_1 + 6) = *(float *)(param_2 + 3);
    _ReadWriteBarrier();
    param_1[0] = (int)&V_140f580;
    return this;
}

// @ 0x0079ac10
int *FUN_0079ac10(int param_1, int param_2)
{
    int *puVar1 = (int *)FUN_00f473a0(0x28, "Graphics", 0, 0, 0, 0);
    if (puVar1 != 0) {
        *(volatile int *)&puVar1[1] = (int)&V_13ef094;
        puVar1[2] = 0;
        puVar1[0] = (int)&V_140f58c;
        puVar1[1] = (int)&V_140f588;
        puVar1[3] = param_1;
        if (param_1 != 0) {
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        }
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        puVar1[9] = param_2;
        if (param_2 != 0) {
            *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
        }
        return puVar1;
    }
    return 0;
}

// @ 0x0079ae60
int __stdcall FUN_0079ae60(int param_1, void *param_2, int param_3)
{
    int _Dst;
    if (param_1 != 0) {
        _Dst = FUN_00f473a0(param_1 * 2, "Graphics", 0, 0, ALLOC_PATH_s0079a4f0, 0xd1);
    } else {
        _Dst = 0;
    }
    FUN_011e0744((void*)_Dst, param_2, (unsigned int)(param_3 - (int)param_2));
    return _Dst;
}

// @ 0x007997f0
VCtor *VCtor::c0(const float *src)
{
    int *p = (int *)this;
    p[0] = (int)&V_13ebc60;
    p[1] = 0;
    p[2] = 4;
    *(float *)(p + 3) = src[0];
    *(float *)(p + 4) = src[1];
    *(float *)(p + 5) = src[2];
    *(float *)(p + 6) = src[3];
    _ReadWriteBarrier();
    p[0] = (int)&V_140f558;
    p[7] = 1;
    return this;
}

// @ 0x00799840
AllocThing* AllocThing::alloc(size_t count, int)
{
    mpBegin = count ? static_cast<uint16_t*>(operator new[](
        count * sizeof(*mpBegin), g_013eb8a4, 0, 0, kEastlAllocFile, 0xd1)) : 0;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + count;
    return this;
}

// @ 0x007998a0
long double PlaneQ::IntersectRay(float *pStart, float *pEnd)
{
    return ((long double)d -
            ((long double)x * (long double)*pStart +
            ((long double)y * (long double)pStart[1] + (long double)z * (long double)pStart[2]))) /
            ((long double)z * (long double)(pEnd[2] - pStart[2]) +
            ((long double)y * (long double)(pEnd[1] - pStart[1]) +
            (long double)x * (long double)(*pEnd - *pStart)));
}

// @ 0x00799940
VCtor *VCtor::c1(const float *src)
{
    int *p = (int *)this;
    p[0] = (int)&V_13ebc60;
    p[1] = 0;
    p[2] = 4;
    *(float *)(p + 3) = src[0];
    *(float *)(p + 4) = src[1];
    *(float *)(p + 5) = src[2];
    *(float *)(p + 6) = src[3];
    *(float *)(p + 7) = src[4];
    *(float *)(p + 8) = src[5];
    *(float *)(p + 9) = src[6];
    _ReadWriteBarrier();
    p[0] = (int)&V_140f560;
    p[10] = 1;
    return this;
}

// @ 0x007999a0
long double CylinderQ::Intersect(float *pStart, float *pEnd)
{
    float dx0 = *pStart - ox;
    float dy0 = pStart[1] - oy;
    float dz0 = pStart[2] - oz;
    float dx1 = *pEnd - ox;
    float dy1 = pEnd[1] - oy;
    float dz1 = pEnd[2] - oz;
    float along0 = (dz * dz0 + dy * dy0) + dx * dx0;
    float along1 = (dz * dz1 + dy * dy1) + dx * dx1;
    float perpZ0 = (dz0 - dz * along0);
    float perpY0 = (dy0 - dy * along0);
    float perpX0 = (dx0 - dx * along0);
    double dist0 = ABS(sqrt((double)perpX0 * perpX0 + (double)perpY0 * perpY0 + (double)perpZ0 * perpZ0) -
                       sqrt((double)radiusSq));
    float perpZ1 = (dz1 - dz * along1);
    float perpY1 = (dy1 - dy * along1);
    float perpX1 = (dx1 - along1 * dx);
    return (long double)dist0 /
           (ABS(sqrt((double)perpZ1 * perpZ1 + (double)perpY1 * perpY1 + (double)perpX1 * perpX1) -
                sqrt((double)radiusSq)) + (double)dist0);
}

// @ 0x00799b00
VCtor *VCtor::c2(const float *src)
{
    int *p = (int *)this;
    p[0] = (int)&V_13ebc60;
    p[1] = 0;
    p[2] = 4;
    *(float *)(p + 3) = src[0];
    *(float *)(p + 4) = src[1];
    *(float *)(p + 5) = src[2];
    *(float *)(p + 6) = src[3];
    _ReadWriteBarrier();
    p[0] = (int)&V_140f568;
    p[7] = 1;
    return this;
}

// @ 0x00799b50
long double RayQ::IntersectRay(float *pStart, float *pEnd)
{
    float dirZ = pEnd[2] - pStart[2];
    float dirX = *pEnd - *pStart;
    float dirY = pEnd[1] - pStart[1];
    float relZ = pStart[2] - oz;
    float relX = *pStart - ox;
    float relY = pStart[1] - oy;
    long double invLen = (long double)1 / sqrt((long double)((long double)dirY * dirY +
                          ((long double)dirX * dirX + (long double)dirZ * dirZ)));
    long double proj = (long double)(((relZ * dirZ + relX * dirX) + relY * dirY) * (float)invLen);
    return (-proj - sqrt(proj * proj -
                         (((long double)relX * relX + ((long double)relY * relY +
                         (long double)relZ * relZ)) - (long double)radiusSq))) * invLen;
}

// @ 0x00799c30
VCtor *VCtor::c3(const float *src)
{
    int *p = (int *)this;
    p[0] = (int)&V_13ebc60;
    p[1] = 0;
    p[2] = 4;
    *(float *)(p + 3) = src[0];
    *(float *)(p + 4) = src[1];
    *(float *)(p + 5) = src[2];
    *(float *)(p + 6) = src[3];
    _ReadWriteBarrier();
    p[0] = (int)&V_140f570;
    return this;
}

// @ 0x00799c70
VCtor *VCtor::c4(const float *src)
{
    int *p = (int *)this;
    p[0] = (int)&V_13ebc60;
    p[1] = 0;
    p[2] = 4;
    *(float *)(p + 3) = src[0];
    *(float *)(p + 4) = src[1];
    *(float *)(p + 5) = src[2];
    *(float *)(p + 6) = src[3];
    *(float *)(p + 7) = src[4];
    *(float *)(p + 8) = src[5];
    *(float *)(p + 9) = src[6];
    _ReadWriteBarrier();
    p[0] = (int)&V_140f578;
    return this;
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
        srcB = &normalized;
        break;
    }
    case 3:
        if (weight <= 0.5f) {
            *dst = *srcA;
            return;
        }
        *dst = *srcB;
        return;
    case 4:
        srcB = srcA;
        break;
    case 5:
        break;
    default:
        return;
    }
    *dst = *srcB;
    return;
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

namespace port_00799320 {
// @ 0x00799320
void __cdecl FUN_00799320(float* out, float* in) {
  float inv = 1.0f / sqrtf(in[0] * in[0] + in[1] * in[1] + in[2] * in[2] + in[3] * in[3]);
  float r[4];
  r[0] = in[0] * inv;
  r[1] = in[1] * inv;
  r[2] = in[2] * inv;
  r[3] = in[3] * inv;
  out[0] = r[0];
  out[1] = r[1];
  out[2] = r[2];
  out[3] = r[3];
}
}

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
        if (weight <= 0.5f) {
            *dst = *srcA;
            return;
        }
        *dst = *srcB;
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

// @ 0x0079a0d0
SplitStateCombine *SplitStateCombine::combine(const SplitSource *src)
{
    const float *mat = matrix;
    const float *srcMat = src->matrix;
    float product[9];
    int i;
    for (i = 0; i != 9; i = i + 1) {
        outMatrix[i] = DAT_01634650[i];
    }
    outScale = 1.0f;
    outPosition[0] = DAT_01634510;
    outPosition[1] = DAT_01634514;
    outPosition[2] = DAT_01634518;
    count = 0;
    mask = 0;
    outScale = src->scale;
    count = count + 1;
    if ((flags & 1) != 0) {
        outScale = scaleFactor * outScale;
        mask = mask | 1;
        count = count + 1;
    }
    if ((orientFlags & 4) != 0) {
        outPosition[0] = position[0];
        outPosition[1] = position[1];
        outPosition[2] = position[2];
        mask = mask | 4;
        count = count + 1;
    }
    if (((flags & 2) != 0) && ((src->flags & 4) != 0)) {
        outPosition[0] = outPosition[0] + src->offset[0];
        outPosition[1] = src->offset[1] + outPosition[1];
        outPosition[2] = src->offset[2] + outPosition[2];
        mask = mask | 4;
        count = count + 1;
    }
    if ((orientFlags & 2) == 0) {
        if ((src->flags & 2) == 0) {
            return this;
        }
        mat = srcMat;
    } else if ((src->flags & 2) == 0) {
        mat = matrix;
    } else {
        // retail multiplies with scalar SSE: (a0*b0 + a1*b1) + a2*b2, so the rounding of the
        // source's per-column products is reproduced only with the _mm_*_ss intrinsics.
        for (i = 0; i != 3; i = i + 1) {
            __m128 c0 = _mm_set_ss(srcMat[i]);
            __m128 c1 = _mm_set_ss(srcMat[3 + i]);
            __m128 c2 = _mm_set_ss(srcMat[6 + i]);
            for (int row = 0; row != 3; row = row + 1) {
                __m128 p = _mm_mul_ss(c0, _mm_set_ss(matrix[row * 3]));
                p = _mm_add_ss(p, _mm_mul_ss(c1, _mm_set_ss(matrix[row * 3 + 1])));
                p = _mm_add_ss(p, _mm_mul_ss(c2, _mm_set_ss(matrix[row * 3 + 2])));
                product[row * 3 + i] = _mm_cvtss_f32(p);
            }
        }
        mat = product;
    }
    for (i = 0; i != 9; i = i + 1) {
        outMatrix[i] = mat[i];
    }
    mask = mask | 2;
    count = count + 1;
    return this;
}

int FUN_0079a5a0(int param_1, int param_2);  // 0x0079a5a0, defined in _at_00790000.cpp

struct Transform_0079aaa0 {
    int pad[14];
    Transform_0079aaa0& operator=(const Transform_0079aaa0& rhs); // 0x00537dc0
};

struct Inner_0079aaa0 {
    unsigned char m04;
    Transform_0079aaa0 m08;
    Transform_0079aaa0 m40;
};

struct Elem_0079aaa0 {
    int m00;
    Inner_0079aaa0 mInner;
};

// @ 0x0079a9d0
void FUN_0079a9d0(VecIter_a9d0 first, unsigned n, const Vec_a9d0& value)
{
    VecIter_a9d0 currentDest(first);
    for (; n > 0; --n, ++currentDest)
        ::new((void*)&*currentDest) Vec_a9d0(value);
}

// @ 0x0079aaa0
extern "C" Elem_0079aaa0 *FUN_0079aaa0(Elem_0079aaa0 *first, Elem_0079aaa0 *last, Elem_0079aaa0 *dest) throw(...)
{
    while (last != first) {
        *--dest = *--last;
    }
    return dest;
}

// ---- declarations used by functions moved here from SPEngine/_at_00790000.cpp ----
// (local stand-ins beside those functions; none of them is a header class)
extern void __stdcall FUN_01023030(void *begin, void *end);              // 0x01023030
extern "C" void FUN_008def80(RefElem* first, RefElem* last, RefElem* dst);  // 0x008def80 (also declared below)

struct SharedObject {
    void **mVtable;
    int mRefCount;
};
struct SplitInner {
    SharedObject *mOwner;
    SharedObject *mList;
    unsigned int pad08[4];
    void *mBufferBegin;
    void *mBufferEnd;
    void *mBufferCapacityEnd;
    unsigned int pad24[7];
    void __thiscall destroy();
};
struct AtomicSharedObject {
    virtual ~AtomicSharedObject();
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
struct SharedReference {
    AtomicSharedObject* mpObject;
    __forceinline ~SharedReference() {
        if (mpObject)
            mpObject->Release();
    }
};
struct SplitRecordBuffer {
    void* mBegin;
    void* mEnd;
    void* mCapacity;
    void DestroyRange(void* first, void* last); // 0x01023030
    __forceinline void destroy();
};
struct SplitRecord {
    SharedReference mOwner;
    SharedReference mResource;
    SplitInner mInner;
    SplitRecordBuffer mBuffer;
    ~SplitRecord();
};
static __forceinline void ReleaseShared(SharedObject *object)
{
    if (object == 0) {
        return;
    }
    int refs = object->mRefCount;
    object->mRefCount = refs - 1;
    if (refs == 1) {
        object->mRefCount = 1;
        ((void (__thiscall *)(SharedObject *, int))object->mVtable[0])(object, 1);
    }
}
static __forceinline void FreeDebugBlock(void *block)
{
    if ((block != 0) && (((const int *)block)[-1] != 0)) {
        FUN_00f47380(block);
    }
}

// @ 0x0079ac70
void SplitInner::destroy()
{
    // Retail homes the incoming `this` in a stack slot (push ecx) and reloads it into ecx just before
    // returning (pop ecx). A volatile `self` forces the same home-slot store, and the read into
    // `savedThis` forces the same trailing register load, without inline assembly.
    SplitInner *volatile self = this;
    FUN_01023030(mBufferBegin, mBufferEnd);
    FreeDebugBlock(mBufferBegin);
    FreeDebugBlock(mList);
    ReleaseShared(mOwner);
    SplitInner *const savedThis = self;
    (void)savedThis;
}

struct SplitElem8Vector {
    void *mBegin;
    void *mEnd;
    void *mCapacityEnd;
    void * __thiscall reserve(unsigned int count);
};
__forceinline void SplitRecordBuffer::destroy()
{
    DestroyRange(mBegin, mEnd);
    FreeDebugBlock(mBegin);
}

// ---- more declarations moved from SPEngine/_at_00790000.cpp ----
#define EASTL_ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
static inline void* DoAlloc(size_t n)
{
    return operator new[](n, "Graphics", 0, 0, EASTL_ALLOC_FILE, 0xd1);
}
struct UShortVecRec : UShortVec {
    int       mExtra0;
    int       mExtra1;

    UShortVecRec(const UShortVecRec& x)
    {
        int n = (int)(x.mpEnd - x.mpBegin);
        uint16_t* p = n ? (uint16_t*)DoAlloc(n * 2) : 0;
        mpBegin = p;
        mpEnd = p;
        mpCapacity = p + n;
        int bytes = (int)((char*)x.mpEnd - (char*)x.mpBegin);
        mpEnd = (uint16_t*)memcpy(p, x.mpBegin, bytes) + (bytes >> 1);
    }
    void DestructRange(uint16_t* first, uint16_t* last);   // 0x008dede0
    __forceinline ~UShortVecRec()
    {
        DestructRange(mpBegin, mpEnd);
    }
};
struct UShortVecSrc : UShortVec {
    int mAllocState;    // +0xc
};
struct UShortVecDst : UShortVec {
    void DoCreate(int n, void* alloc);    // 0x00799840
    UShortVecDst* Assign(const UShortVecSrc& x);   // 0x0079b150
};
// 0x0079a710 as eastl declares it: uninitialized_copy_impl(generic_iterator first, last, result, tag), returning
// a generic_iterator through a hidden slot; the empty tag struct goes by value.
struct RecTag_79b020 {};
template <typename It> struct RecGenIter_79b020 {
    It mIterator;
    RecGenIter_79b020() : mIterator(It()) {}
    explicit RecGenIter_79b020(const It& x) : mIterator(x) {}
    It base() const { return mIterator; }
};
RecGenIter_79b020<UShortVecRec*> __cdecl RecUninitCopy_79b020(RecGenIter_79b020<const UShortVecRec*> first, RecGenIter_79b020<const UShortVecRec*> last,
                                                             RecGenIter_79b020<UShortVecRec*> result, RecTag_79b020 tag);
static __forceinline UShortVecRec* RecUninitCopyNoTag_79b020(const UShortVecRec* first, const UShortVecRec* last, UShortVecRec* result)
{
    RecTag_79b020 tag;
    const RecGenIter_79b020<UShortVecRec*> i(RecUninitCopy_79b020(RecGenIter_79b020<const UShortVecRec*>(first), RecGenIter_79b020<const UShortVecRec*>(last),
                                                                  RecGenIter_79b020<UShortVecRec*>(result), tag));
    return i.base();
}
void* GfxAllocAligned_79b020(size_t n, size_t alignment, size_t offset, int flags);
struct GfxAlloc_79b020 {
    void* allocate(size_t n, int flags = 0) { return operator new[](n, "Graphics", flags, 0, EASTL_ALLOC_FILE, 0xd1); }
    void* allocate(size_t n, size_t alignment, size_t offset, int flags = 0) { return GfxAllocAligned_79b020(n, alignment, offset, flags); }
};
// eastl::allocate_memory.
static __forceinline void* AllocateMemory_79b020(GfxAlloc_79b020& a, size_t n, size_t alignment, size_t alignmentOffset)
{
    if (alignment <= 8)
        return a.allocate(n);
    return a.allocate(n, alignment, alignmentOffset);
}
// eastl::VectorBase(n, allocator), inline here.
struct RecVecBase_79b020 {
    UShortVecRec* mpBegin;
    UShortVecRec* mpEnd;
    UShortVecRec* mpCapacity;
    RecVecBase_79b020(unsigned n)
    {
        GfxAlloc_79b020 a;
        mpBegin = n ? (UShortVecRec*)AllocateMemory_79b020(a, n * sizeof(UShortVecRec), 4, 0) : 0;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
    ~RecVecBase_79b020() { DoFree(mpBegin); }
};
struct RecVec_79b020 : RecVecBase_79b020 {
    RecVec_79b020(const RecVec_79b020& x);
};
struct UShortVecRecView {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    int       mExtra0;
    int       mExtra1;

    __forceinline UShortVecRecView(const UShortVecRecView& x)
    {
        int n = (int)(x.mpEnd - x.mpBegin);
        uint16_t* p = n ? (uint16_t*)DoAlloc(n * 2) : 0;
        mpBegin = p;
        mpEnd = p;
        mpCapacity = p + n;
        int bytes = (int)((char*)x.mpEnd - (char*)x.mpBegin);
        mpEnd = (uint16_t*)memcpy(p, x.mpBegin, bytes) + (bytes >> 1);
    }
};
struct UShortVecRecIter {
    UShortVecRecView* p;
    UShortVecRecIter(UShortVecRecView* q) : p(q) {}
    UShortVecRecIter(const UShortVecRecIter& o) : p(o.p) {}
    UShortVecRecView& operator*() const { return *p; }
    UShortVecRecIter& operator++() { ++p; return *this; }
    bool operator!=(const UShortVecRecIter& o) const { return p != o.p; }
};

// ---- more declarations moved from SPEngine/_at_00790000.cpp ----
struct Rec16 {          // vertex/edge origin record
    int   mSub;
    int   mA;
    int   mB;
    float mT;
    Rec16(int sub, int a, int b, float t) : mSub(sub), mA(a), mB(b), mT(t) {}
};
struct Rec20 {          // 5-word group record
    int mA, mIdx, mLimit, mSize, mExtra;
};
struct Rec16Vec {
    Rec16* mpBegin;
    Rec16* mpEnd;
    Rec16* mpCapacity;
    void DoInsertValue(Rec16* pos, const Rec16& v);       // 0x0079ace0
    void push_back(const Rec16& v)
    {
        if (mpEnd < mpCapacity) {
            Rec16* p = mpEnd;
            mpEnd = p + 1;
            if (p) *p = v;
        } else
            DoInsertValue(mpEnd, v);
    }
};
struct Rec20Vec {
    Rec20* mpBegin;
    Rec20* mpEnd;
    Rec20* mpCapacity;
    void DoInsertValue(Rec20* pos, const Rec20& v);       // 0x00428900
    void push_back(const Rec20& v)
    {
        if (mpEnd < mpCapacity) {
            Rec20* p = mpEnd;
            mpEnd = p + 1;
            if (p) *p = v;
        } else
            DoInsertValue(mpEnd, v);
    }
};
struct SplitParent {
    char     pad[0x30];
    Rec20Vec mGroups;
};
struct SplitCtx {
    SplitParent*  mpParent;     // +0
    Rec16Vec      mVerts;       // +4
    char          pad10[8];
    UShortVecRec* mpIndexSets;  // +0x18
    char          pad1c[0x10];
    Rec20         mCur;         // +0x2c (mCur.mIdx at +0x30 is the current index set)
    void AddVertex(int sub, int i);                       // 0x0079b4b0
    void AddEdge(int sub, int i, int j, float t);         // 0x0079b520
    void AddIndex(uint16_t v);                            // 0x0079b590
    void AddIndexInline(uint16_t v) { mpIndexSets[mCur.mIdx].push_back(v); }
    void FinishGroup();                                   // 0x0079b5d0
};
struct SplitOuter {
    SplitParent*  mpParent;     // +0
    int           mPad4;
    SplitCtx      mCtx;         // +8
    UShortVecRec* mpSets;       // +0x48
    char          pad4c[0x10];
    Rec20         mCur;         // +0x5c
    void Flush(int a, int idx, int unused0, int unused1, int extra);   // 0x0079b630
};

// ---- more declarations moved from SPEngine/_at_00790000.cpp ----
struct SubmeshRef {
    void* mpModel;
    int   mVal;
};
struct ModelHdr {
    char     pad[0x30];
    struct Vec20 {                      // vector of 0x14-byte records at +0x30
        char* mpBegin;
        char* mpEnd;
        int size() const { return (int)((mpEnd - mpBegin) / 0x14); }
    } mRecords;
};
struct PairRec { void* mA; int mB; };
struct PairVec {
    PairRec* mpBegin;
    PairRec* mpEnd;
    PairRec* mpCapacity;
    void DoInsertValue(PairRec* pos, const PairRec& v);   // 0x006ec390
};
struct PtrVec {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    void reserve(int n);                                   // 0x007658f0
    ~PtrVec() { DoFree(mpBegin); }
};
extern "C" void __cdecl BuildMeshRenderware(void* model, int, PtrVec* out, int, int, int, int, int, int) throw(...);   // 0x0072b630
struct Remap {                          // 0x10-byte index remap table
    int      pad0;
    char*    mpData;                    // +4
    uint16_t mFormat;                   // +8
    uint16_t mStride;                   // +0xa
    int      pad[1];
};
struct IndexBuf {                       // 0x8c-byte index buffer description
    int      pad0;
    char*    mpData;                    // +4
    uint16_t mFormat;                   // +8
    uint16_t mStride;                   // +0xa
    int      pad[2];
    char*    mpRemapSel;                // +0x14
    char     pad18[0x2c];
    Remap*   mpRemapBegin;              // +0x44
    Remap*   mpRemapEnd;                // +0x48
    char     pad4c[0x8c - 0x4c];
};
struct VertStream {                     // 0x20-byte vertex stream description
    int      pad0;
    char*    mpData;                    // +4
    uint16_t mFormat;                   // +8
    uint16_t mStride;                   // +0xa
    char     pad[0x20 - 0xc];
};
struct SplitModel {
    char        pad[8];
    VertStream* mpStreams;              // +8
    char        pad0c[0x10];
    IndexBuf*   mpIndexBufs;            // +0x1c
};
struct SplitRange {
    int pad0;
    int mSub;       // +4
    int mStart;     // +8
    int mEnd;       // +0xc
};
extern int __cdecl FindStream(SplitModel* model, int a, int b, int c, int d);    // 0x0071ddc0
struct PlaneEq {
    float x, y, z, d;
    float Intersect(const float* a, const float* b);      // 0x007998a0
};
struct SplitPlane {
    int     pad0[2];
    int     mMode;          // +8
    PlaneEq mEq;            // +0xc
    int     mSide;          // +0x1c
    void SplitTriangles(SplitModel* model, SplitRange* rng, UShortVec* out, SplitCtx* ctx);   // 0x0079b7b0
};
static inline uint16_t FetchIndex16(const IndexBuf* ib, int i)
{
    return *(uint16_t*)(ib->mStride * i + ib->mpData) & (uint16_t)g_sizeMask[ib->mFormat];
}

// @ 0x0079b4b0  record "vertex i of sub-mesh sub is copied unchanged"
void SplitCtx::AddVertex(int sub, int i)
{
    mVerts.push_back(Rec16(sub, i, 0, 0.0f));
}

// @ 0x0079b520  record "new vertex on edge i..j at parameter t"
void SplitCtx::AddEdge(int sub, int i, int j, float t)
{
    mVerts.push_back(Rec16(sub, i, j, t));
}

// @ 0x0079b590  append an index to the current index set
void SplitCtx::AddIndex(uint16_t v)
{
    mpIndexSets[mCur.mIdx].push_back(v);
}

// @ 0x0079b5d0  close the current group: if its set grew past the limit, record it in the parent
void SplitCtx::FinishGroup()
{
    UShortVec& set = mpIndexSets[mCur.mIdx];
    mCur.mSize = (int)(set.mpEnd - set.mpBegin);
    if (mCur.mLimit < mCur.mSize)
        mpParent->mGroups.push_back(mCur);
}

// @ 0x0079b630
void SplitOuter::Flush(int a, int idx, int unused0, int unused1, int extra)
{
    mCtx.FinishGroup();
    UShortVec& set = mpSets[idx];
    mCur.mSize = (int)(set.mpEnd - set.mpBegin);
    if (mCur.mLimit < mCur.mSize) {
        mCur.mA = a;
        mCur.mIdx = idx;
        mCur.mExtra = extra;
        mpParent->mGroups.push_back(mCur);
    }
}

// @ 0x0079b6b0  SP::anonymous_namespace::CompileSplitModelElement
void __cdecl CompileSplitModelElement(PairVec* out, SubmeshRef* ref)
{
    PtrVec meshes;
    meshes.mpBegin = 0;
    meshes.mpEnd = 0;
    meshes.mpCapacity = 0;
    meshes.reserve(((ModelHdr*)ref->mpModel)->mRecords.size());
    BuildMeshRenderware(ref->mpModel, 0, &meshes, 0, 0, 0, 0, 0, -1);
    int count = (int)(meshes.mpEnd - meshes.mpBegin);
    for (int i = 0; i < count; ++i) {
        PairRec r;
        r.mA = meshes.mpBegin[i];
        r.mB = ref->mVal;
        if (out->mpEnd < out->mpCapacity) {
            PairRec* p = out->mpEnd;
            out->mpEnd = p + 1;
            if (p) *p = r;
        } else
            out->DoInsertValue(out->mpEnd, r);
    }
}

// @ 0x0079b7b0
void SplitPlane::SplitTriangles(SplitModel* model, SplitRange* rng, UShortVec* out, SplitCtx* ctx)
{
    int streamSel = FindStream(model, 1, 0, 3, 0xe);
    VertStream* vs = (VertStream*)((char*)model->mpStreams + streamSel * 0x20 + 0x10);
    IndexBuf* ib = model->mpIndexBufs + rng->mSub;
    int i = rng->mStart;
    if (i >= rng->mEnd)
        return;
    do {
        uint32_t i0, i1, i2;
        if (ib->mpRemapBegin == ib->mpRemapEnd) {
            uint32_t mask = g_sizeMask[ib->mFormat];
            uint32_t stride = ib->mStride;
            i0 = *(uint32_t*)(stride * i + ib->mpData) & mask;
            i1 = *(uint32_t*)(stride * (i + 1) + ib->mpData) & mask;
            i2 = *(uint32_t*)(stride * (i + 2) + ib->mpData) & mask;
        } else {
            uint32_t mask = g_sizeMask[ib->mFormat];
            const Remap* r = (const Remap*)((char*)ib->mpRemapBegin + *(int16_t*)(ib->mpRemapSel + 2 + streamSel * 4) * 0x10);
            uint32_t stride = ib->mStride;
            i0 = *(uint32_t*)((*(uint32_t*)(stride * i + ib->mpData) & mask) * r->mStride + r->mpData) & g_sizeMask[r->mFormat];
            i1 = *(uint32_t*)((*(uint32_t*)(stride * (i + 1) + ib->mpData) & mask) * r->mStride + r->mpData) & g_sizeMask[r->mFormat];
            i2 = *(uint32_t*)((*(uint32_t*)(stride * (i + 2) + ib->mpData) & mask) * r->mStride + r->mpData) & g_sizeMask[r->mFormat];
        }
        const float* v0 = (const float*)(vs->mStride * i0 + vs->mpData);
        const float* v1 = (const float*)(vs->mStride * i1 + vs->mpData);
        const float* v2 = (const float*)(vs->mStride * i2 + vs->mpData);
        int s0 = ((mEq.z * v0[2] + mEq.y * v0[1] + mEq.x * v0[0]) > mEq.d) == mSide;
        int s1 = ((mEq.z * v1[2] + mEq.y * v1[1] + mEq.x * v1[0]) > mEq.d) == mSide;
        int s2 = ((mEq.z * v2[2] + mEq.y * v2[1] + mEq.x * v2[0]) > mEq.d) == mSide;
        int sum = s1 + s2 + s0;
        bool emit = false;
        if (sum % 3 == 0) {
            emit = s0 != sum % 3;
        } else switch (mMode) {
        case 0:
            emit = true;
            break;
        case 2:
            emit = sum > 1;
            break;
        case 3: {
            int sub = rng->mSub;
            uint32_t base = (uint32_t)(ctx->mVerts.mpEnd - ctx->mVerts.mpBegin);
            uint16_t b16 = (uint16_t)base;
            if (s0 == 0) {
                if (s1 == 0) {
                    ctx->AddEdge(sub, i + 2, i, mEq.Intersect(v2, v0));
                    ctx->AddEdge(sub, i + 2, i + 1, mEq.Intersect(v2, v1));
                    ctx->AddVertex(sub, i + 2);
                } else {
                    ctx->AddEdge(sub, i + 1, i, mEq.Intersect(v1, v0));
                    ctx->AddVertex(sub, i + 1);
                    if (s2 == 0) {
                        ctx->AddEdge(sub, i + 1, i + 2, mEq.Intersect(v1, v2));
                    } else {
                        ctx->AddVertex(sub, i + 2);
                        ctx->AddEdge(sub, i + 2, i, mEq.Intersect(v2, v0));
                    }
                }
            } else {
                ctx->AddVertex(sub, i);
                if (s1 == 0) {
                    ctx->AddEdge(sub, i, i + 1, mEq.Intersect(v0, v1));
                    if (s2 != 0) {
                        ctx->AddEdge(sub, i + 2, i + 1, mEq.Intersect(v2, v1));
                        ctx->AddVertex(sub, i + 2);
                    } else {
                        ctx->AddEdge(sub, i, i + 2, mEq.Intersect(v0, v2));
                    }
                } else {
                    ctx->AddVertex(sub, i + 1);
                    ctx->AddEdge(sub, i + 1, i + 2, mEq.Intersect(v1, v2));
                    ctx->AddEdge(sub, i, i + 2, mEq.Intersect(v0, v2));
                }
            }
            ctx->AddIndexInline(b16);
            ctx->AddIndexInline((uint16_t)(base + 1));
            ctx->AddIndexInline((uint16_t)(base + 2));
            if (sum > 1) {
                ctx->AddIndexInline(b16);
                ctx->AddIndexInline((uint16_t)(base + 2));
                ctx->AddIndexInline((uint16_t)(base + 3));
            }
            break;
        }
        default:
            break;
        }
        if (emit) {
            uint16_t first = FetchIndex16(ib, i);
            out->push_back(first);
            out->push_back(FetchIndex16(ib, i + 1));
            out->push_back(FetchIndex16(ib, i + 2));
        }
        i += 3;
    } while (i < rng->mEnd);
}

// ---- more declarations moved from SPEngine/_at_00790000.cpp ----
struct UShortVec_s0079_bfa0 {
    ushort* mpBegin; ushort* mpEnd; ushort* mpCap;
    void DoInsert(ushort* pos, const ushort* val);      // 0x6f5bc0
    void PushBackOOL(const ushort* val);                // 0x6f66a0 (cVecU16::push_back)
    void push_back(ushort v) {
        ushort tmp = v;
        if (mpEnd < mpCap) {
            ushort* p = mpEnd++;
            if (p)
                *p = v;
        } else {
            DoInsert(mpEnd, &tmp);
        }
    }
};
struct Stream {                                         // vertex / index stream view
    uint  pad0;
    char* data;                                         // +4
    ushort fmt;                                         // +8
    ushort stride;                                      // +0xa
    uint  Read(uint i) const { return *(uint*)(data + stride * i) & g_sizeMask[fmt]; }
    ushort ReadU16(uint i) const { return (ushort)(*(ushort*)(data + stride * i) & (ushort)g_sizeMask[fmt]); }
};
struct IndexStream : Stream {                           // 0x8c bytes
    char pad1[0x14 - 0xc];
    char* table;                                        // +0x14: 4-byte entries, short at +2
    char pad2[0x44 - 0x18];
    Stream* remapBegin;                                 // +0x44 (0x10-byte records)
    Stream* remapEnd;                                   // +0x48
};
struct Mesh {
    char pad0[8];
    char* streams;                                      // +8: 0x20-byte stream descriptors, view at +0x10
    char pad1[0x1c - 0xc];
    char* indexStreams;                                 // +0x1c
};
struct VertRecord { uint v[4]; };                       // 16-byte output vertex record
struct Out {                                            // clip output builder
    char pad0[4];
    VertRecord* f4;                                     // +4: vertex records begin
    VertRecord* f8;                                     // +8: vertex records end
    char pad1[0x18 - 0xc];
    char* vecs;                                         // +0x18: 0x14-byte ushort vectors
    char pad2[0x30 - 0x1c];
    int  cur;                                           // +0x30
    void AddVert(int stream, int idx);                  // 0x79b4b0
    void AddLerp(int stream, int i, int j, float t);    // 0x79b520
    UShortVec_s0079_bfa0* IdxVec() { return (UShortVec_s0079_bfa0*)(vecs + cur * 0x14); }
};
struct Job {
    char pad0[4];
    int  stream;                                        // +4: index stream number (0x8c stride)
    int  start;                                         // +8
    int  end;                                           // +0xc
};
struct Cylinder {                                       // lives at CylinderClipper+0xc (esi = this+0xc at the calls)
    float cx, cy, cz;                                   // +0x0: a point on the axis
    float ax, ay, az;                                   // +0xc: unit axis direction
    float radiusSq;                                     // +0x18
    float Intersect(const float* a, const float* b);    // 0x7999a0 (x87 return): crossing parameter on a->b
    __forceinline int Bit(const float* p, unsigned int keep) const
    {
        float dx = p[0] - cx;
        float dy = p[1] - cy;
        float dz = p[2] - cz;
        float t = (az * dz + ay * dy) + ax * dx;
        float rx = ax * t - dx;
        float ry = ay * t - dy;
        float rz = az * t - dz;
        float d2 = (rz * rz + ry * ry) + rx * rx;
        return ((radiusSq <= d2 && d2 != radiusSq) == keep) ? 1 : 0;
    }
};
struct CylinderClipper {
    char pad0[8];
    int      mode;                                      // +8
    Cylinder cyl;                                       // +0xc
    unsigned int keep;                                  // +0x28: which side the bit marks
    void Run(Mesh* mesh, Job* job, UShortVec_s0079_bfa0* out, Out* clip);
};
static __forceinline void PushRaw3(UShortVec_s0079_bfa0* v, const IndexStream* ib, uint i)
{
    v->push_back(ib->ReadU16(i));
    v->push_back(ib->ReadU16(i + 1));
    v->push_back(ib->ReadU16(i + 2));
}

struct Packed {
  int unk0;
  char* data;
  uint16_t bits;
  uint16_t stride;
  int pad;
};
struct VertexElement {     // 0x20 bytes
  int a, b, c, d;
  Packed packed;
};
struct RemapEntry { short a; short packedIndex; };
struct Stream_s0079_c960 {            // 0x8c bytes
  int pad0;
  char* data;              // +4
  uint16_t bits;           // +8
  uint16_t stride;         // +0xa
  int pad0c, pad10;
  const RemapEntry* remapTab; // +0x14: 4-byte entries, short at +2 selects a Packed in remapBegin
  uint32_t pad18[11];
  Packed* remapBegin;      // +0x44
  Packed* remapEnd;        // +0x48
  uint32_t pad4c[0x10];
};
struct Mesh_s0079_c960 {
  int pad0, pad4;
  VertexElement* elemBegin;  // +8
  VertexElement* elemEnd;    // +0xc
  int pad10, pad14, pad18;
  Stream_s0079_c960* streams;           // +0x1c
};
struct TriRange {
  int pad0;
  int stream;                // +4
  int start;                 // +8
  int end;                   // +0xc
};
struct UShortVec_s0079_c960 {
  uint16_t* mpBegin;
  uint16_t* mpEnd;
  uint16_t* mpCapacity;
  int pad[2];
  void __thiscall DoInsertValue(uint16_t* pos, const uint16_t& v);   // 0x006f5bc0
  inline void push_back(uint16_t value) {
    if (mpEnd < mpCapacity)
      ::new ((void*)mpEnd++) uint16_t(value);
    else
      DoInsertValue(mpEnd, value);
  }
};
struct NewVertex {
  int a, b, c;
  float t;
};
struct ClipOut {
  int pad0;
  NewVertex* vBegin;         // +4
  NewVertex* vEnd;           // +8
  NewVertex* vCap;           // +0xc
  int pad10, pad14;
  UShortVec_s0079_c960* indexSets;      // +0x18, stride 0x14
  int pad1c[4];
  int pad2c;
  int curSet;                // +0x30
  void __thiscall Pass(int stream, int v);                          // 0x0079b4b0
  void __thiscall Edge(int stream, int a, int b, float t);          // 0x0079b520
};
struct Sphere {
  float c[3];
  float r2;
  float __thiscall RayHit(const float* a, const float* b);          // 0x00799b50
};
int FindElement(Mesh_s0079_c960* m, int a, int b, int c, int d);                // 0x0071ddc0 (cdecl)
struct Clipper {
  int pad0, pad4;
  int mode;                  // +8
  Sphere sphere;             // +0xc
  int keepOutside;           // +0x1c
  void __thiscall Run(Mesh_s0079_c960* mesh, TriRange* range, UShortVec_s0079_c960* out, ClipOut* co);
};
static inline int Far(const Sphere& s, const float* p) {
  float dx = p[0] - s.c[0];
  float dy = p[1] - s.c[1];
  float dz = p[2] - s.c[2];
  return ((dz * dz + dy * dy) + dx * dx) > s.r2;
}
static inline uint32_t Fetch(const Packed* p, uint32_t i) {
  return *(uint32_t*)(p->data + p->stride * i) & g_sizeMask[p->bits];
}
static inline uint16_t Fetch16(const Stream_s0079_c960* s, int i) {
  return *(uint16_t*)(s->data + s->stride * i) & (uint16_t)g_sizeMask[s->bits];
}

struct cVecU16 {  // defined in SPEngine/_at_006f0000.cpp
    void push_back(unsigned short const&);  // 0x006f66a0
};
struct UShortVec_s0079_d190 {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    int       mAllocator;
    void DoInsertValue(uint16_t* pos, const uint16_t& v);       // 0x006f5bc0
    void push_back(const uint16_t& v)
    {
        if (mpEnd < mpCapacity) {
            uint16_t* p = mpEnd;
            mpEnd = p + 1;
            if (p) *p = v;
        } else
            DoInsertValue(mpEnd, v);
    }
};
struct UShortVecRec_s0079_d190 : UShortVec_s0079_d190 {
    int mExtra;
};
struct Rec16_s0079_d190 {          // vertex/edge origin record
    int   mSub;
    int   mA;
    int   mB;
    float mT;
};
struct Rec16Vec_s0079_d190 {
    Rec16_s0079_d190* mpBegin;
    Rec16_s0079_d190* mpEnd;
    Rec16_s0079_d190* mpCapacity;
};
struct SplitCtx_s0079_d190 {
    void*         mpParent;     // +0
    Rec16Vec_s0079_d190      mVerts;       // +4
    int           pad10[2];
    UShortVecRec_s0079_d190* mpIndexSets;  // +0x18
    int           pad1c[5];
    int           mCurIdx;      // +0x30 current index set
    void AddIndex(uint16_t v);                            // 0x0079b590
    int VertexCount() const { return (int)(mVerts.mpEnd - mVerts.mpBegin); }
    void AddIndexInline(uint16_t v) { mpIndexSets[mCurIdx].push_back(v); }
};
struct IndexBuf_s0079_d190 {                       // 0x8c-byte index buffer description
    int      pad0;
    char*    mpData;                    // +4
    uint16_t mFormat;                   // +8
    uint16_t mStride;                   // +0xa
    int      pad[2];
    char*    mpRemapSel;                // +0x14
    int      pad18[11];
    Remap*   mpRemapBegin;              // +0x44
    Remap*   mpRemapEnd;                // +0x48
    int      pad4c[(0x8c - 0x4c) / 4];
};
struct VertStream_s0079_d190 {                     // 0x20-byte vertex stream description
    int      pad0;
    char*    mpData;                    // +4
    uint16_t mFormat;                   // +8
    uint16_t mStride;                   // +0xa
    int      pad[5];
};
struct SplitModel_s0079_d190 {
    int         pad[2];
    VertStream_s0079_d190* mpStreams;              // +8
    int         pad0c[4];
    IndexBuf_s0079_d190*   mpIndexBufs;            // +0x1c
};
extern int __cdecl FindStream(SplitModel_s0079_d190* model, int a, int b, int c, int d);    // 0x0071ddc0
static inline uint16_t FetchIndex16_s0079_d190(const IndexBuf_s0079_d190* ib, int i)
{
    return *(uint16_t*)(ib->mStride * i + ib->mpData) & (uint16_t)g_sizeMask[ib->mFormat];
}
struct SplitPlane2 {
    int     pad0[2];
    int     mMode;          // +8: 0 keep straddlers above, 1 below, 2 by majority, 3 cut
    PlaneEq mEq;            // +0xc
    void SplitTriangles(SplitModel_s0079_d190* model, SplitRange* rng, UShortVec_s0079_d190* above, UShortVec_s0079_d190* below,
                        SplitCtx_s0079_d190* ctxAbove, SplitCtx_s0079_d190* ctxBelow);
};

struct UShortVec_s0079_dce0 {
    ushort* mpBegin; ushort* mpEnd; ushort* mpCap;
    void DoInsert(ushort* pos, const ushort* val);      // 0x6f5bc0
    void push_back(ushort v) {
        ushort tmp = v;
        if (mpEnd < mpCap) {
            ushort* p = mpEnd++;
            if (p)
                *p = v;
        } else {
            DoInsert(mpEnd, &tmp);
        }
    }
};
struct Out_s0079_dce0 {                                            // clip output builder
    char pad0[4];
    VertRecord* f4;                                     // +4: vertex records begin
    VertRecord* f8;                                     // +8: vertex records end
    char pad1[0x18 - 0xc];
    char* vecs;                                         // +0x18: 0x14-byte ushort vectors
    char pad2[0x30 - 0x1c];
    int  cur;                                           // +0x30
    void AddVert(void* src, int idx);                   // 0x79b4b0
    void AddLerp(void* src, int i, int j, float t);     // 0x79b520
    void AddTri(int idx);                               // 0x79b590
    UShortVec_s0079_dce0* IdxVec() { return (UShortVec_s0079_dce0*)(vecs + cur * 0x14); }
};
struct Job_s0079_dce0 {
    char pad0[4];
    void* src;                                          // +4
    int  start;                                         // +8
    int  end;                                           // +0xc
};
struct Cylinder_s0079_dce0 {
    float cx, cy, cz;                                   // +0x0: a point on the axis
    float ax, ay, az;                                   // +0xc: unit axis direction
    float radiusSq;                                     // +0x18
    float Intersect(const float* a, const float* b);    // 0x7999a0 (x87 return): crossing parameter on a->b
    bool IsOutside(const float* p) const
    {
        float dx = p[0] - cx;
        float dy = p[1] - cy;
        float dz = p[2] - cz;
        float t = (az * dz + ay * dy) + ax * dx;
        float rx = ax * t - dx;
        float ry = ay * t - dy;
        float rz = az * t - dz;
        return (rz * rz + ry * ry) + rx * rx > radiusSq;
    }
};
struct CylinderSlicer {
    char pad0[8];
    int      mode;                                      // +8
    Cylinder_s0079_dce0 cyl;                                       // +0xc
    void Run(Mesh* mesh, Job_s0079_dce0* job, UShortVec_s0079_dce0* vecAllOut, UShortVec_s0079_dce0* vecAllIn, Out_s0079_dce0* out6, Out_s0079_dce0* out7);
};

// @ 0x0079bfa0
void CylinderClipper::Run(Mesh* mesh, Job* job, UShortVec_s0079_bfa0* out, Out* clip)
{
    int sidx = SP::FindEltArrayIndex((const SP::cMeshData*)mesh, SP::kMDPosition, 0, (SP::tMDDataType)3, (SP::tMDElementClass)0xe);
    IndexStream* ib = (IndexStream*)(mesh->indexStreams + job->stream * 0x8c);
    Stream* vs = (Stream*)(mesh->streams + sidx * 0x20 + 0x10);
    int sIdx = job->stream;

    if (job->start < job->end) {
        int a = job->start;
        do {
            int b = a + 1;
            int c = a + 2;
            uint ia, ib_, ic;
            if (ib->remapBegin == ib->remapEnd) {
                ia = ib->Read(a);
                ib_ = ib->Read(b);
                ic = ib->Read(c);
            } else {
                Stream* rm = (Stream*)((char*)ib->remapBegin + *(short*)(ib->table + sidx * 4 + 2) * 0x10);
                ia = rm->Read(ib->Read(a));
                ib_ = rm->Read(ib->Read(b));
                ic = rm->Read(ib->Read(c));
            }
            const float* pA = (const float*)(vs->data + vs->stride * ia);
            const float* pB = (const float*)(vs->data + vs->stride * ib_);
            const float* pC = (const float*)(vs->data + vs->stride * ic);
            int bA = cyl.Bit(pA, keep);
            int bB = cyl.Bit(pB, keep);
            int bC = cyl.Bit(pC, keep);
            int sum = bA + bB + bC;

            if (sum == (sum / 3) * 3) {
                if (bA != sum % 3)
                    PushRaw3(out, ib, a);
            } else {
                switch (mode) {
                case 0:
                    PushRaw3(out, ib, a);
                    break;
                case 1:
                    break;
                case 2:
                    if (sum > 1)
                        PushRaw3(out, ib, a);
                    break;
                case 3: {
                    uint n = (uint)(clip->f8 - clip->f4) & 0xffff;
                    if (bA == 0) {
                        if (bB == 0) {
                            ((SplitCtx*)clip)->AddEdge(sIdx, c, a, cyl.Intersect(pC, pA));
                            ((SplitCtx*)clip)->AddEdge(sIdx, c, b, cyl.Intersect(pC, pB));
                            ((SplitCtx*)clip)->AddVertex(sIdx, c);
                        } else {
                            ((SplitCtx*)clip)->AddEdge(sIdx, b, a, cyl.Intersect(pB, pA));
                            ((SplitCtx*)clip)->AddVertex(sIdx, b);
                            if (bC == 0) {
                                ((SplitCtx*)clip)->AddEdge(sIdx, b, c, cyl.Intersect(pB, pC));
                            } else {
                                ((SplitCtx*)clip)->AddVertex(sIdx, c);
                                ((SplitCtx*)clip)->AddEdge(sIdx, c, a, cyl.Intersect(pC, pA));
                            }
                        }
                    } else {
                        ((SplitCtx*)clip)->AddVertex(sIdx, a);
                        if (bB == 0) {
                            ((SplitCtx*)clip)->AddEdge(sIdx, a, b, cyl.Intersect(pA, pB));
                            if (bC != 0) {
                                ((SplitCtx*)clip)->AddEdge(sIdx, c, b, cyl.Intersect(pC, pB));
                                ((SplitCtx*)clip)->AddVertex(sIdx, c);
                            } else {
                                ((SplitCtx*)clip)->AddEdge(sIdx, a, c, cyl.Intersect(pA, pC));
                            }
                        } else {
                            ((SplitCtx*)clip)->AddVertex(sIdx, b);
                            ((SplitCtx*)clip)->AddEdge(sIdx, b, c, cyl.Intersect(pB, pC));
                            ((SplitCtx*)clip)->AddEdge(sIdx, a, c, cyl.Intersect(pA, pC));
                        }
                    }
                    UShortVec_s0079_bfa0* iv = clip->IdxVec();
                    iv->push_back(n);
                    iv->push_back(n + 1);
                    iv->push_back(n + 2);
                    if (sum > 1) {
                        iv = clip->IdxVec();
                        iv->push_back(n);
                        iv->push_back(n + 2);
                        iv->push_back(n + 3);
                    }
                    break;
                }
                }
            }
            a += 3;
        } while (a < job->end);
    }
}

// Declarations the functions below use (from _at_00790000.cpp).
// ---- items of slice s0079bfa0 end

// ---- items of slice s0079c960 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const uint32_t g_bitMask[];

// @ 0x0079c960
void __thiscall Clipper::Run(Mesh_s0079_c960* mesh, TriRange* range, UShortVec_s0079_c960* out, ClipOut* co) {
  int e = FindElement(mesh, 1, 0, 3, 14);
  Packed* pos = &mesh->elemBegin[e].packed;
  Stream_s0079_c960* s = &mesh->streams[range->stream];
  for (int i = range->start; i < range->end; i += 3) {
    uint32_t i0, i1, i2;
    if (s->remapBegin == s->remapEnd) {
      uint32_t m = g_bitMask[s->bits];
      i0 = *(uint32_t*)(s->data + s->stride * i) & m;
      i1 = *(uint32_t*)(s->data + s->stride * (i + 1)) & m;
      i2 = *(uint32_t*)(s->data + s->stride * (i + 2)) & m;
    } else {
      uint32_t m = g_bitMask[s->bits];
      const Packed* r = &s->remapBegin[s->remapTab[e].packedIndex];
      i0 = Fetch(r, *(uint32_t*)(s->data + s->stride * i) & m);
      i1 = Fetch(r, *(uint32_t*)(s->data + s->stride * (i + 1)) & m);
      i2 = Fetch(r, *(uint32_t*)(s->data + s->stride * (i + 2)) & m);
    }
    const float* p0 = (const float*)(pos->data + pos->stride * i0);
    const float* p1 = (const float*)(pos->data + pos->stride * i1);
    const float* p2 = (const float*)(pos->data + pos->stride * i2);
    int n0 = Far(sphere, p0) == keepOutside;
    int n1 = Far(sphere, p1) == keepOutside;
    int n2 = Far(sphere, p2) == keepOutside;
    int sum = n1 + n2 + n0;
    bool emit;
    if (sum == (sum / 3) * 3) {
      if (n0 == sum % 3) continue;
      emit = true;
    } else if (mode == 0) {
      emit = true;
    } else if (mode == 2) {
      if (!(sum > 1)) continue;
      emit = true;
    } else if (mode == 3) {
      int count = co->vEnd - co->vBegin;
      uint16_t base = count;
      int st = range->stream;
      if (n0 == 0) {
        if (n1 == 0) {
          ((SplitCtx*)co)->AddEdge(st, i + 2, i, sphere.RayHit(p2, p0));
          ((SplitCtx*)co)->AddEdge(st, i + 2, i + 1, sphere.RayHit(p2, p1));
          ((SplitCtx*)co)->AddVertex(st, i + 2);
        } else {
          ((SplitCtx*)co)->AddEdge(st, i + 1, i, sphere.RayHit(p1, p0));
          ((SplitCtx*)co)->AddVertex(st, i + 1);
          if (n2 == 0) {
            ((SplitCtx*)co)->AddEdge(st, i + 1, i + 2, sphere.RayHit(p1, p2));
          } else {
            ((SplitCtx*)co)->AddVertex(st, i + 2);
            ((SplitCtx*)co)->AddEdge(st, i + 2, i, sphere.RayHit(p2, p0));
          }
        }
      } else {
        ((SplitCtx*)co)->AddVertex(st, i);
        if (n1 == 0) {
          ((SplitCtx*)co)->AddEdge(st, i, i + 1, sphere.RayHit(p0, p1));
          if (n2 != 0) {
            ((SplitCtx*)co)->AddEdge(st, i + 2, i + 1, sphere.RayHit(p2, p1));
            ((SplitCtx*)co)->AddVertex(st, i + 2);
          } else {
            ((SplitCtx*)co)->AddEdge(st, i, i + 2, sphere.RayHit(p0, p2));
          }
        } else {
          ((SplitCtx*)co)->AddVertex(st, i + 1);
          ((SplitCtx*)co)->AddEdge(st, i + 1, i + 2, sphere.RayHit(p1, p2));
          ((SplitCtx*)co)->AddEdge(st, i, i + 2, sphere.RayHit(p0, p2));
        }
      }
      UShortVec_s0079_c960* v = &co->indexSets[co->curSet];
      uint16_t a = base;
      v->push_back(a);
      uint16_t b = count + 1;
      co->indexSets[co->curSet].push_back(b);
      uint16_t c = count + 2;
      co->indexSets[co->curSet].push_back(c);
      if (sum > 1) {
        co->indexSets[co->curSet].push_back(a);
        co->indexSets[co->curSet].push_back(c);
        uint16_t d = count + 3;
        co->indexSets[co->curSet].push_back(d);
      }
      continue;
    } else {
      continue;
    }
    if (emit) {
      uint16_t v0 = Fetch16(s, i);
      out->push_back(v0);
      uint16_t v1 = Fetch16(s, i + 1);
      out->push_back(v1);
      uint16_t v2 = Fetch16(s, i + 2);
      out->push_back(v2);
    }
  }
}

// @ 0x0079d190
void SplitPlane2::SplitTriangles(SplitModel_s0079_d190* model, SplitRange* rng, UShortVec_s0079_d190* above, UShortVec_s0079_d190* below, SplitCtx_s0079_d190* ctxAbove, SplitCtx_s0079_d190* ctxBelow)
{
    int streamSel = FindStream(model, 1, 0, 3, 0xe);
    IndexBuf_s0079_d190* ib = model->mpIndexBufs + rng->mSub;
    VertStream_s0079_d190* vs = (VertStream_s0079_d190*)((char*)model->mpStreams + streamSel * 0x20 + 0x10);
    for (int i = rng->mStart; i < rng->mEnd; i += 3) {
        uint32_t i0, i1, i2;
        if (ib->mpRemapBegin == ib->mpRemapEnd) {
            uint32_t mask = g_sizeMask[ib->mFormat];
            uint32_t stride = ib->mStride;
            i0 = *(uint32_t*)(stride * i + ib->mpData) & mask;
            i1 = *(uint32_t*)(stride * (i + 1) + ib->mpData) & mask;
            i2 = *(uint32_t*)(stride * (i + 2) + ib->mpData) & mask;
        } else {
            const Remap* r = (const Remap*)((char*)ib->mpRemapBegin + *(int16_t*)(ib->mpRemapSel + 2 + streamSel * 4) * 0x10);
            uint32_t stride = ib->mStride;
            uint32_t mask = g_sizeMask[ib->mFormat];
            i0 = *(uint32_t*)((*(uint32_t*)(stride * i + ib->mpData) & mask) * r->mStride + r->mpData) & g_sizeMask[r->mFormat];
            i1 = *(uint32_t*)((*(uint32_t*)(stride * (i + 1) + ib->mpData) & mask) * r->mStride + r->mpData) & g_sizeMask[r->mFormat];
            i2 = *(uint32_t*)((*(uint32_t*)(stride * (i + 2) + ib->mpData) & mask) * r->mStride + r->mpData) & g_sizeMask[r->mFormat];
        }
        const float* v0 = (const float*)(vs->mStride * i0 + vs->mpData);
        const float* v1 = (const float*)(vs->mStride * i1 + vs->mpData);
        const float* v2 = (const float*)(vs->mStride * i2 + vs->mpData);
        int s0 = (mEq.z * v0[2] + mEq.y * v0[1] + mEq.x * v0[0]) > mEq.d;
        int s1 = (mEq.z * v1[2] + mEq.y * v1[1] + mEq.x * v1[0]) > mEq.d;
        int s2 = (mEq.z * v2[2] + mEq.y * v2[1] + mEq.x * v2[0]) > mEq.d;
        int sum = s2 + s1 + s0;
        UShortVec_s0079_d190* whole = 0;
        if (sum % 3 == 0) {
            whole = (s0 == sum % 3) ? below : above;
        } else switch (mMode) {
        case 0:
            whole = above;
            break;
        case 1:
            whole = below;
            break;
        case 2: {
            UShortVec_s0079_d190* dst = sum > 1 ? above : below;
            ((cVecU16*)dst)->push_back(FetchIndex16_s0079_d190(ib, i));
            ((cVecU16*)dst)->push_back(FetchIndex16_s0079_d190(ib, i + 1));
            ((cVecU16*)dst)->push_back(FetchIndex16_s0079_d190(ib, i + 2));
            continue;
        }
        case 3: {
            int baseA = ctxAbove->VertexCount();
            int baseB = ctxBelow->VertexCount();
            if (s0 != 0) {
                ((SplitCtx*)ctxAbove)->AddVertex(rng->mSub, i);
                if (s1 != 0) {
                    float t12 = mEq.Intersect(v1, v2);
                    float t02 = mEq.Intersect(v0, v2);
                    ((SplitCtx*)ctxAbove)->AddVertex(rng->mSub, i + 1);
                    ((SplitCtx*)ctxAbove)->AddEdge(rng->mSub, i + 1, i + 2, t12);
                    ((SplitCtx*)ctxAbove)->AddEdge(rng->mSub, i, i + 2, t02);
                    ((SplitCtx*)ctxBelow)->AddEdge(rng->mSub, i + 2, i, 1.0f - t02);
                    ((SplitCtx*)ctxBelow)->AddEdge(rng->mSub, i + 2, i + 1, 1.0f - t12);
                    ((SplitCtx*)ctxBelow)->AddVertex(rng->mSub, i + 2);
                } else {
                    float t01 = mEq.Intersect(v0, v1);
                    ((SplitCtx*)ctxAbove)->AddEdge(rng->mSub, i, i + 1, t01);
                    ((SplitCtx*)ctxBelow)->AddEdge(rng->mSub, i + 1, i, 1.0f - t01);
                    ((SplitCtx*)ctxBelow)->AddVertex(rng->mSub, i + 1);
                    if (s2 != 0) {
                        float t21 = mEq.Intersect(v2, v1);
                        ((SplitCtx*)ctxAbove)->AddEdge(rng->mSub, i + 2, i + 1, t21);
                        ((SplitCtx*)ctxAbove)->AddVertex(rng->mSub, i + 2);
                        ((SplitCtx*)ctxBelow)->AddEdge(rng->mSub, i + 1, i + 2, 1.0f - t21);
                    } else {
                        float t02 = mEq.Intersect(v0, v2);
                        ((SplitCtx*)ctxAbove)->AddEdge(rng->mSub, i, i + 2, t02);
                        ((SplitCtx*)ctxBelow)->AddVertex(rng->mSub, i + 2);
                        ((SplitCtx*)ctxBelow)->AddEdge(rng->mSub, i + 2, i, 1.0f - t02);
                    }
                }
            } else {
                ((SplitCtx*)ctxBelow)->AddVertex(rng->mSub, i);
                if (s1 != 0) {
                    float t10 = mEq.Intersect(v1, v0);
                    ((SplitCtx*)ctxAbove)->AddEdge(rng->mSub, i + 1, i, t10);
                    ((SplitCtx*)ctxAbove)->AddVertex(rng->mSub, i + 1);
                    ((SplitCtx*)ctxBelow)->AddEdge(rng->mSub, i, i + 1, 1.0f - t10);
                    if (s2 != 0) {
                        float t20 = mEq.Intersect(v2, v0);
                        ((SplitCtx*)ctxAbove)->AddVertex(rng->mSub, i + 2);
                        ((SplitCtx*)ctxAbove)->AddEdge(rng->mSub, i + 2, i, t20);
                        ((SplitCtx*)ctxBelow)->AddEdge(rng->mSub, i, i + 2, 1.0f - t20);
                    } else {
                        float t12 = mEq.Intersect(v1, v2);
                        ((SplitCtx*)ctxAbove)->AddEdge(rng->mSub, i + 1, i + 2, t12);
                        ((SplitCtx*)ctxBelow)->AddEdge(rng->mSub, i + 2, i + 1, 1.0f - t12);
                        ((SplitCtx*)ctxBelow)->AddVertex(rng->mSub, i + 2);
                    }
                } else {
                    float t20 = mEq.Intersect(v2, v0);
                    float t21 = mEq.Intersect(v2, v1);
                    ((SplitCtx*)ctxAbove)->AddEdge(rng->mSub, i + 2, i, t20);
                    ((SplitCtx*)ctxAbove)->AddEdge(rng->mSub, i + 2, i + 1, t21);
                    ((SplitCtx*)ctxAbove)->AddVertex(rng->mSub, i + 2);
                    ((SplitCtx*)ctxBelow)->AddVertex(rng->mSub, i + 1);
                    ((SplitCtx*)ctxBelow)->AddEdge(rng->mSub, i + 1, i + 2, 1.0f - t21);
                    ((SplitCtx*)ctxBelow)->AddEdge(rng->mSub, i, i + 2, 1.0f - t20);
                }
            }
            ctxAbove->AddIndexInline((uint16_t)baseA);
            ctxAbove->AddIndexInline((uint16_t)(baseA + 1));
            ctxAbove->AddIndexInline((uint16_t)(baseA + 2));
            ctxBelow->AddIndexInline((uint16_t)baseB);
            ctxBelow->AddIndexInline((uint16_t)(baseB + 1));
            ctxBelow->AddIndexInline((uint16_t)(baseB + 2));
            SplitCtx_s0079_d190* quad = ctxBelow;
            int base = baseB;
            if (sum > 1) {
                base = baseA;
                quad = ctxAbove;
            }
            quad->AddIndex((uint16_t)base);
            quad->AddIndex((uint16_t)(base + 2));
            quad->AddIndex((uint16_t)(base + 3));
            continue;
        }
        default:
            continue;
        }
        if (whole) {
            if (whole == above) {
                above->push_back(FetchIndex16_s0079_d190(ib, i));
                above->push_back(FetchIndex16_s0079_d190(ib, i + 1));
                above->push_back(FetchIndex16_s0079_d190(ib, i + 2));
            } else {
                below->push_back(FetchIndex16_s0079_d190(ib, i));
                below->push_back(FetchIndex16_s0079_d190(ib, i + 1));
                below->push_back(FetchIndex16_s0079_d190(ib, i + 2));
            }
        }
    }
}

// @ 0x0079dce0
void CylinderSlicer::Run(Mesh* mesh, Job_s0079_dce0* job, UShortVec_s0079_dce0* vecAllOut, UShortVec_s0079_dce0* vecAllIn, Out_s0079_dce0* out6, Out_s0079_dce0* out7)
{
    int sidx = SP::FindEltArrayIndex((const SP::cMeshData*)mesh, SP::kMDPosition, 0, (SP::tMDDataType)3, (SP::tMDElementClass)0xe);
    IndexStream* ib = (IndexStream*)(mesh->indexStreams + *(int*)((char*)job + 4) * 0x8c);
    Stream* vs = (Stream*)(mesh->streams + sidx * 0x20 + 0x10);

    for (int a = job->start; a < job->end; a += 3) {
        int b = a + 1;
        int c = a + 2;
        uint ia, ib_, ic;
        if (ib->remapBegin != ib->remapEnd) {
            Stream* rm = (Stream*)((char*)ib->remapBegin + *(short*)(ib->table + sidx * 4 + 2) * 0x10);
            ia = rm->Read(ib->Read(a));
            ib_ = rm->Read(ib->Read(b));
            ic = rm->Read(ib->Read(c));
        } else {
            ia = ib->Read(a);
            ib_ = ib->Read(b);
            ic = ib->Read(c);
        }
        const float* pA = (const float*)(vs->data + vs->stride * ia);
        const float* pB = (const float*)(vs->data + vs->stride * ib_);
        const float* pC = (const float*)(vs->data + vs->stride * ic);
        int fA = cyl.IsOutside(pA) ? 1 : 0;
        int fB = cyl.IsOutside(pB) ? 1 : 0;
        int fC = cyl.IsOutside(pC) ? 1 : 0;
        int sum = fC + fB + fA;

        if (sum == (sum / 3) * 3) {
            UShortVec_s0079_dce0* v = (fA == sum % 3) ? vecAllIn : vecAllOut;
            v->push_back(ib->ReadU16(a));
            v->push_back(ib->ReadU16(b));
            v->push_back(ib->ReadU16(c));
        } else {
            switch (mode) {
            case 0:
                vecAllOut->push_back(ib->ReadU16(a));
                vecAllOut->push_back(ib->ReadU16(b));
                vecAllOut->push_back(ib->ReadU16(c));
                break;
            case 1:
                vecAllIn->push_back(ib->ReadU16(a));
                vecAllIn->push_back(ib->ReadU16(b));
                vecAllIn->push_back(ib->ReadU16(c));
                break;
            case 2: {
                ushort va = ib->ReadU16(a);
                UShortVec_s0079_dce0* v;
                if (sum > 1) {
                    ((::cVecU16*)vecAllOut)->push_back((*(unsigned short const*)(&va)));
                    v = vecAllOut;
                } else {
                    ((::cVecU16*)vecAllIn)->push_back((*(unsigned short const*)(&va)));
                    v = vecAllIn;
                }
                ushort vb = ib->ReadU16(b);
                ((::cVecU16*)v)->push_back((*(unsigned short const*)(&vb)));
                ushort vcVal = ib->ReadU16(c);
                ((::cVecU16*)v)->push_back((*(unsigned short const*)(&vcVal)));
                break;
            }
            case 3: {
                int n6 = out6->f8 - out6->f4;
                int n7 = out7->f8 - out7->f4;
                if (fA != 0) {
                    out6->AddVert(job->src, a);
                    if (fB != 0) {
                        float t1 = cyl.Intersect(pB, pC);
                        float t2 = cyl.Intersect(pA, pC);
                        out6->AddVert(job->src, b);
                        out6->AddLerp(job->src, b, c, t1);
                        out6->AddLerp(job->src, a, c, t2);
                        out7->AddLerp(job->src, c, a, 1.0f - t2);
                        out7->AddLerp(job->src, c, b, 1.0f - t1);
                        out7->AddVert(job->src, c);
                    } else {
                        float t = cyl.Intersect(pA, pB);
                        out6->AddLerp(job->src, a, b, t);
                        out7->AddLerp(job->src, b, a, 1.0f - t);
                        out7->AddVert(job->src, b);
                        if (fC != 0) {
                            float tt = cyl.Intersect(pC, pB);
                            out6->AddLerp(job->src, c, b, tt);
                            out6->AddVert(job->src, c);
                            out7->AddLerp(job->src, b, c, 1.0f - tt);
                        } else {
                            float tt = cyl.Intersect(pA, pC);
                            out6->AddLerp(job->src, a, c, tt);
                            out7->AddVert(job->src, c);
                            out7->AddLerp(job->src, c, a, 1.0f - tt);
                        }
                    }
                } else {
                    out7->AddVert(job->src, a);
                    if (fB != 0) {
                        float u = cyl.Intersect(pB, pA);
                        out6->AddLerp(job->src, b, a, u);
                        out6->AddVert(job->src, b);
                        out7->AddLerp(job->src, a, b, 1.0f - u);
                        if (fC != 0) {
                            float w = cyl.Intersect(pC, pA);
                            out6->AddVert(job->src, c);
                            out6->AddLerp(job->src, c, a, w);
                            out7->AddLerp(job->src, a, c, 1.0f - w);
                        } else {
                            float z = cyl.Intersect(pB, pC);
                            out6->AddLerp(job->src, b, c, z);
                            out7->AddLerp(job->src, c, b, 1.0f - z);
                            out7->AddVert(job->src, c);
                        }
                    } else {
                        float p = cyl.Intersect(pC, pA);
                        float q = cyl.Intersect(pC, pB);
                        out6->AddLerp(job->src, c, a, p);
                        out6->AddLerp(job->src, c, b, q);
                        out6->AddVert(job->src, c);
                        out7->AddVert(job->src, b);
                        out7->AddLerp(job->src, b, c, 1.0f - q);
                        out7->AddLerp(job->src, a, c, 1.0f - p);
                    }
                }
                UShortVec_s0079_dce0* i6 = out6->IdxVec();
                i6->push_back(n6);
                i6 = out6->IdxVec();
                i6->push_back(n6 + 1);
                i6 = out6->IdxVec();
                i6->push_back(n6 + 2);
                UShortVec_s0079_dce0* i7 = out7->IdxVec();
                i7->push_back(n7);
                i7 = out7->IdxVec();
                i7->push_back(n7 + 1);
                i7 = out7->IdxVec();
                i7->push_back(n7 + 2);
                Out_s0079_dce0* t = out7;
                int base = n7;
                if (sum > 1) {
                    base = n6;
                    t = out6;
                }
                t->AddTri(base);
                t->AddTri(base + 2);
                t->AddTri(base + 3);
                break;
            }
            }
        }
    }
}

// ---- declarations used by the function moved here from SPEngine/_at_00790000.cpp ----
// (local stand-ins beside that function; none of them is a header class)
struct UShortVec_s0079_e950 {
    ushort* mpBegin; ushort* mpEnd; ushort* mpCap;
    void DoInsert(ushort* pos, const ushort* val);      // 0x6f5bc0
    void push_back(ushort v) {
        ushort tmp = v;
        if (mpEnd < mpCap) {
            ushort* p = mpEnd++;
            if (p)
                *p = v;
        } else {
            DoInsert(mpEnd, &tmp);
        }
    }
};
struct Out_s0079_e950 {                                            // clip output builder
    char pad0[4];
    int  f4, f8;                                        // +4 / +8 : 16-byte records begin / end
    char pad1[0x18 - 0xc];
    char* vecs;                                         // +0x18: 0x14-byte ushort vectors
    char pad2[0x30 - 0x1c];
    int  cur;                                           // +0x30
    void AddVert(void* src, int idx);                   // 0x79b4b0
    void AddLerp(void* src, int i, int j, float t);     // 0x79b520
    void AddTri(int idx);                               // 0x79b590
    UShortVec_s0079_e950* IdxVec() { return (UShortVec_s0079_e950*)(vecs + cur * 0x14); }
};
struct Job_s0079_e950 {
    char pad0[4];
    void* src;                                          // +4
    int  start;                                         // +8
    int  end;                                           // +0xc
};
struct Vec3C {
    float x, y, z;
    float Intersect(const float* a, const float* b);    // 0x799b50 (x87 return)
};
struct Slicer {
    char pad0[8];
    int   mode;                                         // +8
    Vec3C center;                                       // +0xc
    float radiusSq;                                     // +0x18
    void Run(Mesh* mesh, Job_s0079_e950* job, UShortVec_s0079_e950* vecAllOut, UShortVec_s0079_e950* vecAllIn, Out_s0079_e950* out6, Out_s0079_e950* out7);
};
static inline float distSq(const float* p, const Vec3C& c)
{
    float dy = p[1] - c.y;
    float dx = p[0] - c.x;
    float dz = p[2] - c.z;
    return (dy * dy + dx * dx) + dz * dz;
}

// @ 0x0079e950
void Slicer::Run(Mesh* mesh, Job_s0079_e950* job, UShortVec_s0079_e950* vecAllOut, UShortVec_s0079_e950* vecAllIn, Out_s0079_e950* out6, Out_s0079_e950* out7)
{
    int sidx = SP::FindEltArrayIndex((const SP::cMeshData*)mesh, SP::kMDPosition, 0, (SP::tMDDataType)3, (SP::tMDElementClass)0xe);
    IndexStream* ib = (IndexStream*)(mesh->indexStreams + *(int*)((char*)job + 4) * 0x8c);
    Stream* vs = (Stream*)(mesh->streams + sidx * 0x20 + 0x10);

    for (int a = job->start; a < job->end; a += 3) {
        int b = a + 1;
        int c = a + 2;
        uint ia, ib_, ic;
        if (ib->remapBegin == ib->remapEnd) {
            ia = ib->Read(a);
            ib_ = ib->Read(b);
            ic = ib->Read(c);
        } else {
            Stream* rm = (Stream*)((char*)ib->remapBegin + *(short*)(ib->table + sidx * 4 + 2) * 0x10);
            ia = rm->Read(ib->Read(a));
            ib_ = rm->Read(ib->Read(b));
            ic = rm->Read(ib->Read(c));
        }
        const float* pA = (const float*)(vs->data + vs->stride * ia);
        const float* pB = (const float*)(vs->data + vs->stride * ib_);
        const float* pC = (const float*)(vs->data + vs->stride * ic);
        int fA = distSq(pA, center) > radiusSq ? 1 : 0;
        int fB = distSq(pB, center) > radiusSq ? 1 : 0;
        int fC = distSq(pC, center) > radiusSq ? 1 : 0;
        int sum = fC + fB + fA;

        if (sum == (sum / 3) * 3) {
            // all inside (0) or all outside (3): copy the triangle's indices
            UShortVec_s0079_e950* v = (fA == sum % 3) ? vecAllIn : vecAllOut;
            v->push_back(ib->ReadU16(a));
            v->push_back(ib->ReadU16(b));
            v->push_back(ib->ReadU16(c));
        } else {
            switch (mode) {
            case 0:
                vecAllOut->push_back(ib->ReadU16(a));
                vecAllOut->push_back(ib->ReadU16(b));
                vecAllOut->push_back(ib->ReadU16(c));
                break;
            case 1:
                vecAllIn->push_back(ib->ReadU16(a));
                vecAllIn->push_back(ib->ReadU16(b));
                vecAllIn->push_back(ib->ReadU16(c));
                break;
            case 2: {
                ushort va = ib->ReadU16(a);
                UShortVec_s0079_e950* v;
                if (sum > 1) {
                    ((::cVecU16*)vecAllOut)->push_back((*(unsigned short const*)(&va)));
                    v = vecAllOut;
                } else {
                    ((::cVecU16*)vecAllIn)->push_back((*(unsigned short const*)(&va)));
                    v = vecAllIn;
                }
                ushort vb = ib->ReadU16(b);
                ((::cVecU16*)v)->push_back((*(unsigned short const*)(&vb)));
                ushort vc = ib->ReadU16(c);
                ((::cVecU16*)v)->push_back((*(unsigned short const*)(&vc)));
                break;
            }
            case 3: {
                uint n6 = (uint)(out6->f8 - out6->f4) >> 4;
                uint n7 = (uint)(out7->f8 - out7->f4) >> 4;
                void* src = job->src;
                Out_s0079_e950* tail7 = out7;
                if (fA == 0) {
                    out7->AddVert(src, a);
                    if (fB == 0) {
                        float p = center.Intersect(pC, pA);
                        float q = center.Intersect(pC, pB);
                        out6->AddLerp(src, c, a, p);
                        out6->AddLerp(src, c, b, q);
                        out6->AddVert(src, c);
                        out7->AddVert(src, b);
                        out7->AddLerp(src, b, c, 1.0f - q);
                        out7->AddLerp(src, a, c, 1.0f - p);
                    } else {
                        float u = center.Intersect(pB, pA);
                        out6->AddLerp(src, b, a, u);
                        out6->AddVert(src, b);
                        out7->AddLerp(src, a, b, 1.0f - u);
                        if (fC == 0) {
                            float z = center.Intersect(pB, pC);
                            out6->AddLerp(src, b, c, z);
                            out7->AddLerp(src, c, b, 1.0f - z);
                            out7->AddVert(src, c);
                        } else {
                            float w = center.Intersect(pC, pA);
                            out6->AddVert(src, c);
                            out6->AddLerp(src, c, a, w);
                            out7->AddLerp(src, a, c, 1.0f - w);
                        }
                    }
                } else {
                    out6->AddVert(src, a);
                    if (fB == 0) {
                        float t = center.Intersect(pA, pB);
                        out6->AddLerp(src, a, b, t);
                        out7->AddLerp(src, b, a, 1.0f - t);
                        out7->AddVert(src, b);
                        if (fC == 0) {
                            float tt = center.Intersect(pA, pC);
                            out6->AddLerp(src, a, c, tt);
                            out7->AddVert(src, c);
                            out7->AddLerp(src, c, a, 1.0f - tt);
                        } else {
                            float tt = center.Intersect(pC, pB);
                            out6->AddLerp(src, c, b, tt);
                            out6->AddVert(src, c);
                            out7->AddLerp(src, b, c, 1.0f - tt);
                        }
                    } else {
                        float t1 = center.Intersect(pB, pC);
                        float t2 = center.Intersect(pA, pC);
                        out6->AddVert(src, b);
                        out6->AddLerp(src, b, c, t1);
                        out6->AddLerp(src, a, c, t2);
                        out7->AddLerp(src, c, a, 1.0f - t2);
                        out7->AddLerp(src, c, b, 1.0f - t1);
                        out7->AddVert(src, c);
                    }
                }
                (void)tail7;
                UShortVec_s0079_e950* i6 = out6->IdxVec();
                i6->push_back(n6);
                i6 = out6->IdxVec();
                i6->push_back(n6 + 1);
                i6 = out6->IdxVec();
                i6->push_back(n6 + 2);
                UShortVec_s0079_e950* i7 = out7->IdxVec();
                i7->push_back(n7);
                i7 = out7->IdxVec();
                i7->push_back(n7 + 1);
                i7 = out7->IdxVec();
                i7->push_back(n7 + 2);
                Out_s0079_e950* t = out7;
                uint base = n7;
                if (sum > 1) {
                    base = n6;
                    t = out6;
                }
                t->AddTri(base);
                t->AddTri(base + 2);
                t->AddTri(base + 3);
                break;
            }
            }
        }
    }
}

// Declarations the functions below use (from _at_00790000.cpp).
// ---- items of slice s00799cc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
const char *const ALLOC_PATH =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

extern int FUN_011e0744(...);

// @ 0x0079a4f0
void *SplitElem20Vector::reserve(unsigned int count)
{
    unsigned int capacity = (unsigned int)(((char *)mCapacityEnd - (char *)mBegin) / 20);
    if (capacity >= count) {
        return (void *)capacity;
    }
    char *fresh = 0;
    if (count != 0) {
        fresh = (char *)FUN_00f473a0(count * 20, "Graphics", 0, 0, ALLOC_PATH, 0xd1);
    }
    FUN_011e0744(fresh, mBegin, (int)((char *)mEnd - (char *)mBegin));
    FreeDebugBlock(mBegin);
    unsigned int used = (unsigned int)(((char *)mEnd - (char *)mBegin) / 20);
    mBegin = fresh;
    mEnd = fresh + used * 20;
    mCapacityEnd = fresh + count * 20;
    return mCapacityEnd;
}

// Declarations the functions below use (from _at_00790000.cpp).
struct VCtor_79a5a0 { VCtor_79a5a0 *c0(int *); VCtor_79a5a0 *c1(int *); VCtor_79a5a0 *c2(int *); VCtor_79a5a0 *c3(int *); VCtor_79a5a0 *c4(int *); };

struct VCtor16_79a5a0 { VCtor16_79a5a0 *c0(int *); };

// @ 0x0079a5a0
int FUN_0079a5a0(int param_1, int param_2)
{
    int iVar1;
    switch (param_1) {
    case 0:
        iVar1 = FUN_00f473a0(0x1c, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor_79a5a0 *)iVar1)->c3((int *)param_2);
        break;
    case 1:
        iVar1 = FUN_00f473a0(0x1c, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor16_79a5a0 *)iVar1)->c0((int *)param_2);
        break;
    case 2:
        iVar1 = FUN_00f473a0(0x28, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor_79a5a0 *)iVar1)->c4((int *)param_2);
        break;
    }
    return 0;
}

// @ 0x0079a630
int FUN_0079a630(int param_1, int param_2)
{
    int iVar1;
    switch (param_1) {
    case 0:
        iVar1 = FUN_00f473a0(0x20, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor_79a5a0 *)iVar1)->c0((int *)param_2);
        break;
    case 1:
        iVar1 = FUN_00f473a0(0x20, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor_79a5a0 *)iVar1)->c2((int *)param_2);
        break;
    case 2:
        iVar1 = FUN_00f473a0(0x2c, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor_79a5a0 *)iVar1)->c1((int *)param_2);
        break;
    }
    return 0;
}

// @ 0x0079ab90
int FUN_0079ab90(int kind, int type, int source, int value)
{
    int node = 0;
    switch (kind) {
    case 0:
        node = FUN_0079a630(type, source);
        break;
    case 1:
        node = FUN_0079a630(type, source);
        switch (type) {
        case 0:
            *(int *)(node + 0x1c) = 0;
            break;
        case 1:
            *(int *)(node + 0x1c) = 0;
            break;
        case 2:
            *(int *)(node + 0x28) = 0;
            break;
        }
        break;
    case 2:
        node = FUN_0079a5a0(type, source);
        break;
    }
    if (node != 0)
        *(int *)(node + 8) = value;
    return node;
}

template <typename T> struct Iter_a710 {
    T* mpNode;
    explicit Iter_a710(T* x) : mpNode(x) {}
    T& operator*() const { return *mpNode; }
    Iter_a710& operator++() { ++mpNode; return *this; }
    bool operator!=(const Iter_a710& x) const { return mpNode != x.mpNode; }
};

// @ 0x0079a710
Iter_a710<Vec_a9d0> UninitializedCopyImpl_a710(Iter_a710<const Vec_a9d0> first, Iter_a710<const Vec_a9d0> last, Iter_a710<Vec_a9d0> result, false_type_a9d0)
{
    Iter_a710<Vec_a9d0> current(result);
    for (; first != last; ++first, ++current)
        ::new (&*current) Vec_a9d0(*first);
    return current;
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

// Declarations the functions below use (from _at_00790000.cpp).
extern int FUN_008def80(...);

// @ 0x0079af80
void *SplitElem8Vector::reserve(unsigned int count)
{
    unsigned int capacity = (unsigned int)((int)((char *)mCapacityEnd - (char *)mBegin) >> 3);
    if (count <= capacity) {
        return (void *)count;
    }
    char *fresh = count != 0 ? (char *)FUN_00f473a0(count * 8, "Graphics", 0, 0, ALLOC_PATH, 0xd1) : 0;
    char *end = (char *)mEnd;
    char *begin = (char *)mBegin;
    FUN_007992e0((int *)begin, (int *)end, (int *)fresh);
    FUN_008def80(begin, end, fresh);
    FreeDebugBlock(mBegin);
    unsigned int used = (unsigned int)((int)((char *)mEnd - (char *)mBegin) >> 3);
    mBegin = fresh;
    mEnd = fresh + used * 8;
    mCapacityEnd = fresh + count * 8;
    return mEnd;
}

// @ 0x0079b020
// eastl::vector<UShortVecRec>'s copy constructor.
RecVec_79b020::RecVec_79b020(const RecVec_79b020& x)
    : RecVecBase_79b020((unsigned)(x.mpEnd - x.mpBegin))
{
    mpEnd = RecUninitCopyNoTag_79b020(x.mpBegin, x.mpEnd, mpBegin);
}

// @ 0x0079b0d0  destroy a range of records
void __stdcall DestroyRecs(UShortVecRec* first, UShortVecRec* last)
{
    for (; first < last; ++first)
        first->~UShortVecRec();
}

// Declarations the functions below use (from _at_00790000.cpp).
namespace port_0079b150_local {
template <typename T> struct GenericIterator_79b150 {
    T mIterator;
    explicit GenericIterator_79b150(T p) : mIterator(p) {}
    GenericIterator_79b150(const GenericIterator_79b150& x) : mIterator(x.mIterator) {}
    T base() const { return mIterator; }
};
}

namespace port_0079b150_local {
static inline GenericIterator_79b150<unsigned short*> CopyItems_79b150(GenericIterator_79b150<const unsigned short*> first, GenericIterator_79b150<const unsigned short*> last, GenericIterator_79b150<unsigned short*> result)
{
    return GenericIterator_79b150<unsigned short*>((unsigned short*)memcpy(result.mIterator, first.mIterator, (size_t)((uintptr_t)last.mIterator - (uintptr_t)first.mIterator)) + (last.mIterator - first.mIterator));
}
}

namespace port_0079b150_local {
static inline unsigned short* uninitialized_copy_79b150(const unsigned short* first, const unsigned short* last, unsigned short* result)
{
    return CopyItems_79b150(GenericIterator_79b150<const unsigned short*>(first), GenericIterator_79b150<const unsigned short*>(last), GenericIterator_79b150<unsigned short*>(result)).mIterator;
}
}

// @ 0x0079b150
UShortVecDst* UShortVecDst::Assign(const UShortVecSrc& x)
{
    DoCreate(x.mpEnd - x.mpBegin, (void*)&x.mAllocState);
    mpEnd = port_0079b150_local::uninitialized_copy_79b150(x.mpBegin, x.mpEnd, mpBegin);
    return this;
}

// @ 0x0079b1c0  uninitialized_copy of records, destination iterator kept in *out
UShortVecRecIter __cdecl UninitCopyRecs2(UShortVecRecIter first, UShortVecRecIter last, UShortVecRecIter dest)
{
    UShortVecRecIter cur(dest);
    for (; first != last; ++first, ++cur) {
        new ((void*)&*cur) UShortVecRecView(*first);
    }
    return cur;
}

// @ 0x0079b2a0  uninitialized_fill_n of records
void __cdecl UninitFillRecs(UShortVecRecIter dest, unsigned n, const UShortVecRec& x)
{
    UShortVecRecIter cur(dest);
    for (; n > 0; --n, ++cur) {
        new ((void*)&*cur) UShortVecRecView(*(const UShortVecRecView*)&x);
    }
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

// ---- declarations used by the function moved here from SPEngine/_at_00790000.cpp ----
// (local stand-ins beside that function; none of them is a header class)
void TeardownLightArrays(int, void**);  // 0x00762d70
struct Resource_0079f7b0;
struct ResourceSlot_0079f7b0 {
    Resource_0079f7b0* mpResource;
    explicit ResourceSlot_0079f7b0(Resource_0079f7b0* resource) : mpResource(resource) {}
};
inline void* operator new(size_t, ResourceSlot_0079f7b0* where) throw() { return where; }
struct ResourceStorage_0079f7b0 {
    void DoInsertValue(Resource_0079f7b0** position, Resource_0079f7b0* const& value);   // 0x006c1570
};
template <int kCount>
struct ResourceArray_0079f7b0 {
    Resource_0079f7b0** mpBegin;   // +0x00
    Resource_0079f7b0** mpEnd;   // +0x04
    Resource_0079f7b0** mpCapacity;   // +0x08
    unsigned int mnAllocator;   // +0x0c
    Resource_0079f7b0** mpPoolBegin;   // +0x10
    unsigned int mnPad14;
    Resource_0079f7b0* mBuffer[kCount];   // +0x18
    ResourceArray_0079f7b0() : mpPoolBegin(mBuffer)
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + kCount;
    }
    ~ResourceArray_0079f7b0()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    void push_back(Resource_0079f7b0* const& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((ResourceSlot_0079f7b0*)mpEnd++) ResourceSlot_0079f7b0(value);
        else
            ((ResourceStorage_0079f7b0*)this)->DoInsertValue(mpEnd, value);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct Entry_0079f7b0 {
    Resource_0079f7b0* mpResource;
    int mnValue;
};
struct EntryVector_0079f7b0 {
    Entry_0079f7b0* mpBegin;
    Entry_0079f7b0* mpEnd;
    Entry_0079f7b0* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    Entry_0079f7b0& operator[](int index) { return mpBegin[index]; }
    static Entry_0079f7b0* CopyElements(Entry_0079f7b0* first, Entry_0079f7b0* last, Entry_0079f7b0* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
    static void DestroyElements(Entry_0079f7b0* first, Entry_0079f7b0* last)
    {
        for (; first < last; ++first)
            first->~Entry_0079f7b0();
    }
    __forceinline Entry_0079f7b0* erase(Entry_0079f7b0* first, Entry_0079f7b0* last)
    {
        Entry_0079f7b0* const position = CopyElements(last, mpEnd, first);
        DestroyElements(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};

// @ 0x0079f7b0
void ReleaseAndClear(RefVec* v)
{
    EntryVector_0079f7b0& entries = *(EntryVector_0079f7b0*)v;
    ResourceArray_0079f7b0<64> resources;
    const int count = entries.size();
    for (int i = 0; i < count; ++i) {
        if (entries[i].mpResource) {
            resources.push_back(entries[i].mpResource);
            entries[i].mpResource = 0;
        }
    }
    TeardownLightArrays(resources.size(), (void**)resources.mpBegin);
    entries.clear();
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
    FUN_0079aaa0((Elem_0079aaa0*)first, (Elem_0079aaa0*)(end - 1), (Elem_0079aaa0*)end);
    first->mKey = last->mKey;
    *(uint8_t*)&first->mBody.mFlags = *(uint8_t*)&last->mBody.mFlags;
    ((Tc*)(first->mBody.mWords))->m_0537dc0(last->mBody.mWords);
    ((Tc*)(first->mBody.mWords + 0x0e))->m_0537dc0(last->mBody.mWords + 0x0e);
    v->mpEnd = end + 1;
}

// Declarations the functions below use (from s0079f8d0.cpp).
namespace port_0079fa70 {
struct Elem14Vec {
    Elem14* mBegin; Elem14* mEnd; Elem14* mCap; int x, y;
    void InsertN(void* pos, unsigned n, void* val);
};
}

namespace port_0079fa70 {
extern "C" void* __cdecl FUN_00f473a0(unsigned size, const char* name, int, int, const char* file, int line);
}

namespace port_0079fa70 {
extern "C" void  __cdecl FUN_00f47380(void* p);
}

namespace port_0079fa70 {
extern const char g_Tag[];
}

namespace port_0079fa70 {
extern const char g_File[];
}

namespace port_0079fa70 {
struct InsertBuffer14 {                        // an eastl vector of trivial elements
    int *mpBegin, *mpEnd, *mpCapacity;
    int mAllocator[2];
    InsertBuffer14(const InsertBuffer14& o);            // 0x0079a6c0
    ~InsertBuffer14() { if (mpBegin && mpBegin[-1] != 0) FUN_00f47380(mpBegin); }
};
}

namespace port_0079fa70 {
struct InsertVec14 { InsertBuffer14 *mpBegin, *mpEnd, *mpCapacity; };
}

namespace port_0079fa70 {
// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer, and both
// helpers take the "is not trivial" tag by value.
struct InsertIter14 { InsertBuffer14* mpCurrent; InsertIter14() : mpCurrent(0) {} };
}

namespace port_0079fa70 {
struct InsertTag14 {};
}

namespace port_0079fa70 {
InsertIter14 InsertUninitCopy(const InsertBuffer14* first, const InsertBuffer14* last, InsertBuffer14* dest, InsertTag14);
}

namespace port_0079fa70 {
void InsertUninitFillN(InsertBuffer14* dest, unsigned n, const InsertBuffer14* value, InsertTag14);
}

namespace port_0079fa70 {
void InsertCopyBackward(InsertBuffer14* first, InsertBuffer14* last, InsertBuffer14* destEnd);
}

namespace port_0079fa70 {
void InsertFill(InsertBuffer14* first, InsertBuffer14* last, const InsertBuffer14* value);
}

namespace port_0079fa70 {
static __forceinline InsertBuffer14* InsertUninitMove(InsertBuffer14* first, InsertBuffer14* last, InsertBuffer14* dest)
{
    return (InsertBuffer14*)memcpy(dest, first, (unsigned)((const char*)last - (const char*)first)) + (last - first);
}
}

namespace port_0079fa70 {
static __forceinline InsertBuffer14* UninitCopyTail(InsertBuffer14* first, InsertBuffer14* last, InsertBuffer14* dest)
{
    InsertTag14 tag;
    const InsertIter14 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
}

namespace port_0079fa70 {
static __forceinline void UninitFillTail(InsertBuffer14* dest, unsigned n, const InsertBuffer14* value)
{
    InsertTag14 tag;
    InsertUninitFillN(dest, n, value, tag);
}
}

namespace port_0079fa70 {
static __forceinline InsertBuffer14* UninitMoveTail(InsertBuffer14* first, InsertBuffer14* last, InsertBuffer14* dest) { return InsertUninitMove(first, last, dest); }
}

namespace port_0079fa70 {
static __forceinline void InsertValues14(InsertVec14* v, InsertBuffer14* position, unsigned n, const InsertBuffer14& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const InsertBuffer14 temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            InsertBuffer14* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertBuffer14* const pNewData = nNewSize ? (InsertBuffer14*)FUN_00f473a0(nNewSize * sizeof(InsertBuffer14), g_Tag, 0, 0, g_File, 0xd1) : 0;
        InsertBuffer14* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd += n;
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            FUN_00f47380(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}
}

namespace port_007a0110 {
struct Elem14Vec {
    Elem14* mBegin; Elem14* mEnd; Elem14* mCap; int x, y;
    void InsertN(void* pos, unsigned n, void* val);
};
}

namespace port_007a0110 {
extern "C" void* __cdecl FUN_00f473a0(unsigned size, const char* name, int, int, const char* file, int line);
}

namespace port_007a0110 {
extern "C" void  __cdecl FUN_00f47380(void* p);
}

namespace port_007a0110 {
extern const char g_Tag[];
}

namespace port_007a0110 {
extern const char g_File[];
}

namespace port_007a0110 {
struct InsertBuffer14 {                        // an eastl vector of trivial elements
    int *mpBegin, *mpEnd, *mpCapacity;
    int mAllocator[2];
    InsertBuffer14(const InsertBuffer14& o);            // 0x0079b150
    ~InsertBuffer14() { if (mpBegin && mpBegin[-1] != 0) FUN_00f47380(mpBegin); }
};
}

namespace port_007a0110 {
struct InsertVec14 { InsertBuffer14 *mpBegin, *mpEnd, *mpCapacity; };
}

namespace port_007a0110 {
// eastl::uninitialized_copy returns its generic_iterator (a class with a constructor) through a hidden pointer, and both
// helpers take the "is not trivial" tag by value.
struct InsertIter14 { InsertBuffer14* mpCurrent; InsertIter14() : mpCurrent(0) {} };
}

namespace port_007a0110 {
struct InsertTag14 {};
}

namespace port_007a0110 {
InsertIter14 InsertUninitCopy(const InsertBuffer14* first, const InsertBuffer14* last, InsertBuffer14* dest, InsertTag14);
}

namespace port_007a0110 {
void InsertUninitFillN(InsertBuffer14* dest, unsigned n, const InsertBuffer14* value, InsertTag14);
}

namespace port_007a0110 {
void InsertCopyBackward(InsertBuffer14* first, InsertBuffer14* last, InsertBuffer14* destEnd);
}

namespace port_007a0110 {
void InsertFill(InsertBuffer14* first, InsertBuffer14* last, const InsertBuffer14* value);
}

namespace port_007a0110 {
static __forceinline InsertBuffer14* InsertUninitMove(InsertBuffer14* first, InsertBuffer14* last, InsertBuffer14* dest)
{
    return (InsertBuffer14*)memcpy(dest, first, (unsigned)((const char*)last - (const char*)first)) + (last - first);
}
}

namespace port_007a0110 {
static __forceinline InsertBuffer14* UninitCopyTail(InsertBuffer14* first, InsertBuffer14* last, InsertBuffer14* dest)
{
    InsertTag14 tag;
    const InsertIter14 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
}

namespace port_007a0110 {
static __forceinline void UninitFillTail(InsertBuffer14* dest, unsigned n, const InsertBuffer14* value)
{
    InsertTag14 tag;
    InsertUninitFillN(dest, n, value, tag);
}
}

namespace port_007a0110 {
static __forceinline InsertBuffer14* UninitMoveTail(InsertBuffer14* first, InsertBuffer14* last, InsertBuffer14* dest) { return InsertUninitMove(first, last, dest); }
}

namespace port_007a0110 {
static __forceinline void InsertValues14(InsertVec14* v, InsertBuffer14* position, unsigned n, const InsertBuffer14& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const InsertBuffer14 temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            InsertBuffer14* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertBuffer14* const pNewData = nNewSize ? (InsertBuffer14*)FUN_00f473a0(nNewSize * sizeof(InsertBuffer14), g_Tag, 0, 0, g_File, 0xd1) : 0;
        InsertBuffer14* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd += n;
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            FUN_00f47380(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}
}

namespace port_0079fa70 {
// @ 0x0079fa70
void Elem14Vec::InsertN(void* posv, unsigned n, void* valv)
{
    InsertValues14((InsertVec14*)this, (InsertBuffer14*)posv, n, *(const InsertBuffer14*)valv);
}
}

// A counted object, and a reference to one with its index in the source list.
struct AtomicCount_0079fd20 {
    volatile long mnValue;
    long Increment() { return _InterlockedIncrement(&mnValue); }
    long Decrement() { return _InterlockedDecrement(&mnValue); }
    void Set(long value) { _InterlockedExchange(&mnValue, value); }
};
struct CountedObject_0079fd20 {
    virtual ~CountedObject_0079fd20();
    AtomicCount_0079fd20 mnRefCount;   // +0x04
    void AddRef() { mnRefCount.Increment(); }
    void Release()
    {
        const long count = mnRefCount.Decrement();
        if (count != 0)
            return;
        mnRefCount.Set(1);
        delete this;
    }
};
struct CountedRef_0079fd20 {
    CountedObject_0079fd20* mpObject;
    CountedRef_0079fd20(CountedObject_0079fd20* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    CountedRef_0079fd20(const CountedRef_0079fd20& other) : mpObject(other.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~CountedRef_0079fd20() { if (mpObject) mpObject->Release(); }
    CountedRef_0079fd20& operator=(const CountedRef_0079fd20& other)
    {
        CountedObject_0079fd20* const object = other.mpObject;
        if (object != mpObject) {
            CountedObject_0079fd20* const old = mpObject;
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct IndexedRef {
    CountedRef_0079fd20 mpObject;
    int mIndex;
    IndexedRef(const CountedRef_0079fd20& object, int index) : mpObject(object), mIndex(index) {}
    static void* operator new(size_t, void* place) { return place; }
    static void operator delete(void*, void*) {}
};
struct CountedRefs_0079fd20 {
    CountedRef_0079fd20* mpBegin;
    CountedRef_0079fd20* mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    const CountedRef_0079fd20& operator[](unsigned i) const { return mpBegin[i]; }
};
struct IndexedRefs {
    IndexedRef* mpBegin;
    IndexedRef* mpEnd;
    IndexedRef* mpCapacity;
    int mAllocator[2];
    IndexedRefs() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    IndexedRefs(const IndexedRefs& other);
    ~IndexedRefs();
    void push_back(const IndexedRef& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) IndexedRef(value);
        else
            DoInsertValue(mpEnd, value);
    }
    // The body is here so that the compiler knows it does not keep the address of `value`.
    __declspec(noinline) void DoInsertValue(IndexedRef* position, const IndexedRef& value)   // 0x0079f4e0
    {
        if (mpEnd != mpCapacity) {
            const IndexedRef* source = &value;
            if (source >= position && source < mpEnd)
                ++source;
            new (mpEnd) IndexedRef(*(mpEnd - 1));
            for (IndexedRef* p = mpEnd - 1; p != position; --p)
                *p = *(p - 1);
            *position = *source;
            ++mpEnd;
        } else {
            const unsigned count = (unsigned)(mpEnd - mpBegin);
            const unsigned capacity = count ? count * 2 : 1;
            IndexedRef* const data = (IndexedRef*)FUN_00f473a0(capacity * sizeof(IndexedRef), "Graphics", 0, 0, ALLOC_PATH, 0xd1);
            IndexedRef* end = data;
            for (IndexedRef* p = mpBegin; p != position; ++p, ++end)
                new (end) IndexedRef(*p);
            new (end) IndexedRef(value);
            ++end;
            for (IndexedRef* p = position; p != mpEnd; ++p, ++end)
                new (end) IndexedRef(*p);
            for (IndexedRef* p = mpBegin; p != mpEnd; ++p)
                p->~IndexedRef();
            operator delete[](mpBegin);
            mpBegin = data;
            mpEnd = end;
            mpCapacity = data + capacity;
        }
    }
};

// @ 0x0079fd20
IndexedRefs FUN_0079fd20(const CountedRefs_0079fd20& source)
{
    IndexedRefs result;
    const unsigned count = source.size();
    for (unsigned i = 0; i < count; ++i)
        result.push_back(IndexedRef(source[i], i));
    return result;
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
    port_007a0110::InsertValues14((port_007a0110::InsertVec14*)this, (port_007a0110::InsertBuffer14*)pos, n,
                                  *(const port_007a0110::InsertBuffer14*)value);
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

// @ 0x007a0460
VecV20& VecV20::Assign(const VecV20& src)
{
    return VectorAssignment::assign(*this, src);
}

// ---- declarations used by the functions moved here from SPEngine/_at_007a0000.cpp ----
// (local stand-ins beside those functions; none of them is a header class)
namespace SP { class cModelInstance; struct cDispatchState; struct cRenderStats; }
struct cMeshCtx;
struct cMeshDrawObj;
namespace SP {
struct cModelInstanceRetail {  // defined in SPEngine/SPGraphicsModelInstance.cpp
    void DispatchMesh(cMeshDrawObj*, unsigned int, int, cMeshCtx*);  // 0x0073ede0
    bool GetMeshes(void*);  // 0x0073eb90
    void SetDrawTransform(void const*, void*);  // 0x0073eca0
}; }
struct Quad16;
extern "C" Quad16* copy_705250(Quad16 const*, Quad16 const*, Quad16*) throw(...);  // 0x00705250
static __forceinline unsigned ByteDiff(const void* last, const void* first) { return (unsigned)((const char*)last - (const char*)first); }

struct V20Pod {                    // same shape, trivially destructible (vector<cSplitInstanceList>)
    int* b; int* e; int* c; int x; int y;
    V20Pod() : b(0), e(0), c(0) {}
    ~V20Pod() { b = 0; }
};
struct VecPod20 {
    V20Pod* mpBegin; V20Pod* mpEnd; V20Pod* mpCapacity;
    void Resize(unsigned n);
    V20Pod* DestroyRangeP(V20Pod* first, V20Pod* last);              // 0x7a00c0
};
static __forceinline void SwapPtr(V20*& a, V20*& b) { V20* t = a; a = b; b = t; }
struct RefBase {
    virtual ~RefBase() {}
    volatile long mnRefCount;
    RefBase() { _InterlockedExchange(&mnRefCount, 0); }
    __forceinline void AddRef() { _InterlockedIncrement(&mnRefCount); }
    __forceinline int Release() {
        long n = _InterlockedDecrement(&mnRefCount);
        if (n == 0) { _InterlockedExchange(&mnRefCount, 1); delete this; }
        return (int)n;
    }
};
struct Transform0x30 { void Reset(int arg); };       // 0x79a3f0 (thiscall)
struct V16 { int a, b, c, d; };
struct SplitMgr : RefBase {
    int a8[3]; int pad14, pad18; int a1c[3]; int pad28, pad2c; Transform0x30 t30; int a30tail[2];
    int pad3c, pad40; int a44[3]; int pad50, pad54;
    SplitMgr() {
        int* w = (int*)this;
        w[2] = 0; w[3] = 0; w[4] = 0;
        w[7] = 0; w[8] = 0; w[9] = 0;
        w[0xc] = 0; w[0xd] = 0; w[0xe] = 0;
        w[0x11] = 0; w[0x12] = 0; w[0x13] = 0;
    }
};
template <class T> struct AutoRef {
    T* mp;
    __forceinline AutoRef& operator=(T* p) {
        T* old = mp;
        if (p != old) {
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
};
struct U16Vec { unsigned short* b; unsigned short* e; unsigned short* c; int x, y; };
struct SplitState {
    AutoRef<SplitMgr> mMgr;       // +0
    V16* mpBegin; V16* mpEnd;     // +4/+8 (vector of 16-byte elements)
    int pad[3];
    VecPod20 mLists;              // +0x18
    void Reset(int a, int b);
};
struct SplitState2 {
    AutoRef<SplitMgr> mMgr;       // +0
    int pad4;
    SplitState mSub;              // +8 (size 0x24)
    char pad48[0x48 - 0x8 - sizeof(SplitState)];
    VecPod20 mLists48;            // +0x48
    void Reset(int a, int b);     // 0x7a0de0
};
struct IntVecVec { V20* mpBegin; V20* mpEnd; V20* mpCap; unsigned mAllocator[2]; };
struct BaseA {
    virtual int AddRef();          // 0x51e340 AddRef
    virtual int Release();         // 0x51e380 Release
    virtual BaseA* CreateInstance();      // 0x402ab0 CreateInstance
    virtual void Dispatch(SP::cModelInstance*, SP::cDispatchState*, SP::cRenderStats*); // 0x7a11c0 Dispatch
    virtual bool GetMaterialList(void*);  // 0x004cc320
    virtual bool UpdateBounds(void*, float*); // 0x007f9b80
    virtual bool GetMeshes(void*);        // 0x004cc320
    virtual int GetNumTriangles();       // 0x0056f2b0
    virtual bool GetTriangle(int, void**); // 0x007f9b80
};
struct GmeRefCount {        // RefCountTemplate<int> base; vtable 0x13ef094
    int mnRefCount;
    virtual ~GmeRefCount() {}   // slot 0 (in SplitDrawBase: this-4 thunk 0x79ab80 -> deleting dtor 0x7a0ac0)
};
struct PlainRc {
    virtual ~PlainRc() {}
    int mnRefCount;
    __forceinline int Release() {
        int n = mnRefCount - 1;
        mnRefCount = mnRefCount - 1;
        if (n == 0) { mnRefCount = 1; delete this; }
        return n;
    }
};
template <class T> struct RcPtr {
    T* mp;
    ~RcPtr() { if (mp) mp->Release(); }
};
struct CIntVec {
    V20* mpBegin; V20* mpEnd; V20* mpCap;
    unsigned mAllocator[2];
    void DestroyRange(V20* first, V20* last) throw();   // 0x1023030 (thiscall)
    ~CIntVec() {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
    }
};
struct RefCountedDrawBase : BaseA, GmeRefCount {};
struct SplitDrawBase : RefCountedDrawBase {
    RcPtr<PlainRc> mA;            // +0xc
    CIntVec mVec;                 // +0x10
    RcPtr<PlainRc> mC;            // +0x24
    ~SplitDrawBase();             // 0x7a09f0
};
typedef char SplitDrawRefBaseSize[(sizeof(GmeRefCount) == 8) ? 1 : -1];
typedef char SplitDrawElementSize[(sizeof(V20) == 20) ? 1 : -1];
typedef char SplitDrawVectorSize[(sizeof(CIntVec) == 20) ? 1 : -1];
typedef char SplitDrawOwnerSize[(sizeof(SplitDrawBase) == 0x28) ? 1 : -1];
struct MapNode { MapNode* a; MapNode* b; int pad[2]; int key; };
struct V12Src {                          // vector built from the host's manager; inline dtor
    V20* b; V20* e; V20* c; int x; int y;
    V12Src(int arg) : b(0), e(0), c(0) { Init(arg); }
    void Init(int arg);                  // 0x79a4f0 (thiscall)
    ~V12Src() {
        ((V12*)this)->Free(b, e);
        if (b && ((int*)b)[-1]) operator delete[](b);
    }
    void Swap(V12& other) { ((V12*)this)->Swap(other); }
};
struct ApplyHost {
    int pad[4];
    int pad10, pad14;       // +0x10: map header node
    MapNode* mRoot;         // +0x18
    int pad1c;
    int mArg;               // +0x20
    void Apply(V12* target);
};
extern unsigned g_renderStateDirty;     // 0x16fa38c
extern int g_drawFlag;                  // 0x16f9238
struct MeshList {                           // 12-byte RefVector
    int* b; int* e; int* c;
    MeshList() : b(0), e(0), c(0) {}
    ~MeshList();                            // 0x41eb80 (RefVector::~RefVector)
};
struct ModelInstance {
    void GetMeshes(MeshList* out);                                   // 0x73eb90
    void SetTransform(const void* xf, int a);                        // 0x73eca0
    void DrawMesh(int mesh, int material, int b, int a);             // 0x73ede0
};
struct SplitInstEntry { int key; char pad[0x3c]; char xform[0x38]; };                 // 0x78 bytes
struct SplitInstList { int nextFree; SplitInstEntry* b; SplitInstEntry* e; int pad[4]; };  // 0x1c bytes
struct SplitMgrData { char pad[0x40]; SplitInstList* mb; SplitInstList* me; };
struct SplitDrawImpl {
    int pad0[3];
    IModelSplitter* mSplitter;          // +0xc
    ElemList* mpBegin;                  // +0x10
    ElemList* mpEnd;                    // +0x14
    int pad18[3];
    SplitMgrData* mMgr;                 // +0x24
    void Dispatch(ModelInstance* model, int a, int b);
};
struct PolyObj {  // virtual slot 1 releases it
    virtual void Slot0();
    virtual void Free();
};
struct Range {  // 0x10-byte range descriptor passed by pointer to Obj15
    int count;
    uint16_t* first;
    short a, b;
    PolyObj* poly;
    Range(int n, uint16_t* f) : count(n), first(f), a(2), b(2), poly(0) {}
    ~Range() { if (poly) poly->Free(); }
};

// Declarations the functions below use (from s0079f8d0.cpp).
namespace port_007a0600 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);
}

namespace port_007a0600 {
void __cdecl Deallocate(void* p) throw();
}

namespace port_007a0600 {
extern const char kAllocatorName[];
}

namespace port_007a0600 {
extern const char kAllocatorFile[];
}

namespace port_007a0600 {
struct Element {
    int mData[5];
    Element(const Element& x);
    ~Element();
    Element& operator=(const Element& x);
};
}

namespace port_007a0600 {
Element* CopyBackward(Element* first, Element* last, Element* resultEnd);
}

namespace port_007a0600 {
static __forceinline Element* Relocate(Element* first, Element* last, Element* dest)
{
    return (Element*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
}

namespace port_007a0600 {
// eastl::vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    void DoInsertValue(Element* position, const Element& value);
};
}

namespace port_007a0600 {
// @ 0x007a0600
void ElementVector::DoInsertValue(Element* position, const Element& value)
{
    if (mpEnd != mpCapacity) {
        const Element* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new ((void*)mpEnd) Element(*(mpEnd - 1));
        CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        Element* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(Element);
            pNewData = (Element*)Allocate(nBytes, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
        } else {
            pNewData = 0;
        }
        Element* pNewEnd = Relocate(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Element(value);
        ++pNewEnd;
        pNewEnd = Relocate(position, mpEnd, pNewEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            Deallocate(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}

// ---- helpers for 0x007a07b0 (the InsertBuffer14 destructor is out of line here) ----
namespace port_007a07b0 {
extern "C" void* __cdecl FUN_00f473a0(unsigned size, const char* name, int, int, const char* file, int line);
extern "C" void  __cdecl FUN_00f47380(void* p);
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned n);
extern const char g_Tag[];
extern const char g_File[];
struct InsertBuffer14 {
    int *mpBegin, *mpEnd, *mpCapacity;
    int mAllocator[2];
    InsertBuffer14(const InsertBuffer14& o);
    ~InsertBuffer14();
};
struct InsertVec14 { InsertBuffer14 *mpBegin, *mpEnd, *mpCapacity; };
struct InsertIter14 { InsertBuffer14* mpCurrent; InsertIter14() : mpCurrent(0) {} };
struct InsertTag14 {};
InsertIter14 InsertUninitCopy(const InsertBuffer14* first, const InsertBuffer14* last, InsertBuffer14* dest, InsertTag14);
void InsertUninitFillN(InsertBuffer14* dest, unsigned n, const InsertBuffer14* value, InsertTag14);
void InsertCopyBackward(InsertBuffer14* first, InsertBuffer14* last, InsertBuffer14* destEnd);
void InsertFill(InsertBuffer14* first, InsertBuffer14* last, const InsertBuffer14* value);
static __forceinline InsertBuffer14* InsertUninitMove(InsertBuffer14* first, InsertBuffer14* last, InsertBuffer14* dest)
{
    return (InsertBuffer14*)memcpy(dest, first, (unsigned)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline InsertBuffer14* UninitCopyTail(InsertBuffer14* first, InsertBuffer14* last, InsertBuffer14* dest)
{
    InsertTag14 tag;
    const InsertIter14 i(InsertUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail(InsertBuffer14* dest, unsigned n, const InsertBuffer14* value)
{
    InsertTag14 tag;
    InsertUninitFillN(dest, n, value, tag);
}
static __forceinline InsertBuffer14* UninitMoveTail(InsertBuffer14* first, InsertBuffer14* last, InsertBuffer14* dest) { return InsertUninitMove(first, last, dest); }
static __forceinline void InsertValues14(InsertVec14* v, InsertBuffer14* position, unsigned n, const InsertBuffer14& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const InsertBuffer14 temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            InsertBuffer14* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                InsertCopyBackward(position, pEnd - n, pEnd);
                InsertFill(position, position + n, &temp);
            } else {
                UninitFillTail(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                InsertFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertBuffer14* const pNewData = nNewSize ? (InsertBuffer14*)FUN_00f473a0(nNewSize * sizeof(InsertBuffer14), g_Tag, 0, 0, g_File, 0xd1) : 0;
        InsertBuffer14* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd += n;
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            FUN_00f47380(v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}
}

// @ 0x007a07b0
void VecV20::Insert(V20* position, unsigned n, const V20* pValue)
{
    port_007a07b0::InsertValues14((port_007a07b0::InsertVec14*)this, (port_007a07b0::InsertBuffer14*)position, n,
                                  *(const port_007a07b0::InsertBuffer14*)pValue);
}

// @ 0x007a09f0
SplitDrawBase::~SplitDrawBase()
{
    FUN_007a0410((IntVecVec*)&mVec);
}

// @ 0x007a0ae0
void VecPod20::Resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin))
        ((::Tc*)this)->m_007a0110((void*)(mpEnd), n - (unsigned)(mpEnd - mpBegin), (void*)&(V20Pod()));
    else
        DestroyRangeP(mpBegin + n, mpEnd);
}

// @ 0x007a0b90
void V12::Swap(V12& other)
{
    V20* x = b;
    if ((x == 0 || ((int*)x)[-1] != 0)) {
        V20* y = other.b;
        if (y == 0 || ((int*)y)[-1] != 0) {
            b = y; other.b = x;
            SwapPtr(e, other.e);
            SwapPtr(c, other.c);
            return;
        }
    }
    V12 tmp(*this);
    Assign(other);
    other.Assign(tmp);
}

// @ 0x007a0cd0
void SplitState::Reset(int a, int b)
{
    mMgr = new ("Graphics", 0, 0, 0, 0) SplitMgr();
    ((SplitMgr*)mMgr.mp)->t30.Reset(a);
    V16* first = mpBegin;
    V16* last = mpEnd;
    copy_705250((Quad16 const*)last, (Quad16 const*)last, (Quad16*)first);
    mpEnd += -(last - first);
    mLists.Resize(b);
    U16Vec* it = (U16Vec*)mLists.mpBegin;
    if (it != (U16Vec*)mLists.mpEnd) {
        do {
            unsigned short* eb = it->b;
            unsigned short* ee = it->e;
            MOVE(eb, ee, ByteDiff(it->e, ee));
            it->e += -(ee - eb);
            it = (U16Vec*)((char*)it + 0x14);
        } while (it != (U16Vec*)mLists.mpEnd);
    }
}

// @ 0x007a0de0
void SplitState2::Reset(int a, int b)
{
    mMgr = new ("Graphics", 0, 0, 0, 0) SplitMgr();
    mSub.Reset(a, b);
    mLists48.Resize(b);
    U16Vec* it = (U16Vec*)mLists48.mpBegin;
    if (it != (U16Vec*)mLists48.mpEnd) {
        do {
            unsigned short* eb = it->b;
            unsigned short* ee = it->e;
            MOVE(eb, ee, ByteDiff(it->e, ee));
            it->e += -(ee - eb);
            it = (U16Vec*)((char*)it + 0x14);
        } while (it != (U16Vec*)mLists48.mpEnd);
    }
    ((SplitMgr*)mMgr.mp)->t30.Reset(a);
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

// @ 0x007a0f90
void IModelSplitter::Split(int meshes, V12* out)
{
    V12 tmp;
    Process(meshes, &tmp);
    CompileSplitModels(&tmp, out);
}

// @ 0x007a1000
void ApplyHost::Apply(V12* target)
{
    V12Src tmp(mArg);
    tmp.Swap(*target);
    unsigned count = (unsigned)(tmp.e - tmp.b);
    V20* p = tmp.b;
    MapNode* head = (MapNode*)((char*)this + 0x10);
    for (unsigned i = 0; i < count; ++i, ++p) {
        MapNode* r = head;
        MapNode* n = mRoot;
        while (n) {
            if (n->key < (int)i) n = n->a;
            else { r = n; n = n->b; }
        }
        if (r != head && (int)i < r->key) r = head;
        if (r != head)
            target->Add(*(const V20Tmp*)p);
    }
}

// @ 0x007a1100
void VecV20::Resize(unsigned n)
{    if (n > (unsigned)(mpEnd - mpBegin)) {
        V20 val;
        unsigned cur = (unsigned)(mpEnd - mpBegin);
        InsertC(mpEnd, n - cur, val);
    } else {
        EraseTail(mpBegin + n, mpEnd);
    }
}

// @ 0x007a11c0
void SplitDrawImpl::Dispatch(ModelInstance* model, int a, int b)
{
    ElemList** pVec = &mpBegin;
    if (pVec[0] == pVec[1]) {
        MeshList meshes;
        model->GetMeshes(&meshes);
        mSplitter->Split((int)&meshes, (V12*)pVec);
    }
    g_renderStateDirty |= 0x8000;
    g_drawFlag = 1;
    if (mMgr == 0) {
        int n = (int)(pVec[1] - pVec[0]);
        if (n != 0) {
            int off = 0;
            do {
                ElemList* el = (ElemList*)((char*)*pVec + off);
                unsigned cnt = (unsigned)(el->e - el->b);
                for (unsigned j = 0; j < cnt; ++j)
                    model->DrawMesh(el->b[j].mesh, el->b[j].material, b, a);
                off += 0x14;
                --n;
            } while (n != 0);
        }
    } else {
        int n = (int)(mMgr->me - mMgr->mb);
        if (n != 0) {
            int off1 = 0;
            int off2 = 0;
            do {
                SplitInstList* inst = (SplitInstList*)((char*)mMgr->mb + off1);
                ElemList* el = (ElemList*)((char*)*pVec + off2);
                SplitInstEntry* last = inst->e;
                SplitInstEntry* it = inst->b;
                for (; it != last && it->key != -2; ++it) {}
                if (it != last) {
                    do {
                        model->SetTransform(it->xform, a);
                        unsigned cnt = (unsigned)(el->e - el->b);
                        for (unsigned j = 0; j < cnt; ++j)
                            model->DrawMesh(el->b[j].mesh, el->b[j].material, b, a);
                        do {
                            ++it;
                        } while (it != last && it->key != -2);
                    } while (it != last);
                }
                off2 += 0x14;
                off1 += 0x1c;
                --n;
            } while (n != 0);
        }
    }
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

// @ 0x007a1740
void B::CopyFrom(A* src) {
  A* pp = p;
  if (pp->pe - pp->pb > 0) {
    p->inl.Assign(src->inl);
    p->ResizeVerts(src->ve - src->vb);
    int n = src->ve - src->vb;
    for (int i = 0; i < n; ++i) {
      Vert* d = &p->vb[i];
      Vert* s = &src->vb[i];
      Vec16* iv = &idx[i];
      d->f10 = s->f10;
      d->f14 = s->f14;
      EntVec3* sp = &s->f44;
      EntVec3* dp = &d->f44;
      if (dp != sp) {
        dp->Erase(dp->b, dp->e);
        dp->DoAssign(sp->b, sp->e, src);
      }
      int cnt = iv->e - iv->b;
      if (cnt != 0) {
        Range r(cnt, iv->b);
        extern void Obj15(Range*, Vert*);  // 0x007201d0
        Obj15(&r, d);
      }
    }
  } else {
    if (pp) {
      p = 0;
      pp->Release();
    }
  }
  RcBase* np = c.Build(src);
  RcBase* old = q;
  if (np != old) {
    if (np) np->AddRef();
    q = np;
    if (old) old->Release();
  }
}

#define ONE_DST(NAME, CB)                                                  \
  __declspec(noinline) void Builder::NAME(A* src, B* dst) {                \
    dst->Resize(src->pe - src->pb, src->ve - src->vb);                     \
    int n = src->pe - src->pb;                                             \
    if (n != 0) {                                                          \
      C* c = &dst->c;                                                      \
      int off = 0;                                                         \
      int k = n;                                                           \
      do {                                                                 \
        Prim* pr = (Prim*)((char*)src->pb + off);                          \
        Prim p = *pr;                                                      \
        Vec16* iv = &dst->idx[p.b];                                        \
        dst->f64 = iv->e - iv->b;                                          \
        c->f2c = p.a;                                                      \
        c->f30 = p.b;                                                      \
        c->f3c = p.e;                                                      \
        Vec16* rv = &c->v18[p.b];                                          \
        c->f34 = rv->e - rv->b;                                            \
        CB(src, pr, &dst->idx[pr->b], c);                                  \
        dst->Emit(*pr);                                                    \
        off += 0x14;                                                       \
      } while (--k != 0);                                                  \
    }                                                                      \
    dst->CopyFrom(src);                                                    \
  }

#define TWO_DST(NAME, CB)                                                  \
  __declspec(noinline) void Builder::NAME(A* src, B* d1, B* d2) {          \
    d1->Resize(src->pe - src->pb, src->ve - src->vb);                      \
    d2->Resize(src->pe - src->pb, src->ve - src->vb);                      \
    int n = src->pe - src->pb;                                             \
    if (n != 0) {                                                          \
      C* c2 = &d2->c;                                                      \
      C* c1 = &d1->c;                                                      \
      int off = 0;                                                         \
      int k = n;                                                           \
      do {                                                                 \
        Prim* pr = (Prim*)((char*)src->pb + off);                          \
        Prim p = *pr;                                                      \
        Vec16* iv1 = &d1->idx[p.b];                                        \
        d1->f64 = iv1->e - iv1->b;                                         \
        c1->f30 = p.b;                                                     \
        c1->f2c = p.a;                                                     \
        c1->f3c = p.e;                                                     \
        Vec16* rv1 = &c1->v18[p.b];                                        \
        c1->f34 = rv1->e - rv1->b;                                         \
        Prim q = *pr;                                                      \
        Vec16* iv2 = &d2->idx[q.b];                                        \
        d2->f64 = iv2->e - iv2->b;                                         \
        c2->f30 = q.b;                                                     \
        c2->f2c = q.a;                                                     \
        c2->f3c = q.e;                                                     \
        Vec16* rv2 = &c2->v18[q.b];                                        \
        c2->f34 = rv2->e - rv2->b;                                         \
        CB(src, pr, &d1->idx[pr->b], &d2->idx[pr->b], c1, c2);             \
        d1->Emit(*pr);                                                     \
        d2->Emit(*pr);                                                     \
        off += 0x14;                                                       \
      } while (--k != 0);                                                  \
    }                                                                      \
    d1->CopyFrom(src);                                                     \
    d2->CopyFrom(src);                                                     \
  }

// @ 0x007a1940
ONE_DST(F1940, Cb1)
// @ 0x007a1a80
ONE_DST(F1a80, Cb2)
// @ 0x007a1bc0
ONE_DST(F1bc0, Cb3)

// @ 0x007a1d00
TWO_DST(F1d00, Cb4)
// @ 0x007a1f40
TWO_DST(F1f40, Cb5)
// @ 0x007a2180
TWO_DST(F2180, Cb6)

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
