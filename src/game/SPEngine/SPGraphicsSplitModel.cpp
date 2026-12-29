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
#include "cSPTransform.h"
#include "_at_00790000/refvec_fwd.h"
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
typedef SP::Audio::cCityMusicNoteEditor::Vec2 Vec2;
namespace mig_s0042cbf0 {  // defined in SPEngine/SPGraphicsModelUtilities.cpp
struct HandleEntry;
struct fwd_tag {};
struct FixedEntryVector3 {
    void DoAssign(const HandleEntry* first, const HandleEntry* last, fwd_tag);  // 0x0042d020
};
}
struct KeyVector {  // defined in SPEngine/SPGraphicsMeshJoin.cpp
    uint32_t d[5];
    KeyVector& operator=(const KeyVector&);  // 0x00735dd0
};
struct SectionVec {  // defined in SPEngine/SPGraphicsMeshJoin.cpp
    struct Vert* b;
    struct Vert* e;
    void resize(unsigned n);  // 0x0071f7e0
};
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
namespace port_00799320 { float* __cdecl FUN_00799320(float* out, float* in); }  // 0x00799320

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
struct PlaneQ {
    float x, y, z, d;
    long double IntersectRay(float *pStart, float *pEnd);
    int IsAbove(const float* p) const
    {
        if (x * p[0] + y * p[1] + z * p[2] > d)
            return 1;
        return 0;
    }
};
struct CylinderQ { cSPVector3 o, d; float radiusSq; long double Intersect(float *pStart, float *pEnd); };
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
extern cSPVector3 DAT_01634510;             // 0x01634510  the zero translation
extern cSPMatrix3 DAT_01634650;             // 0x01634650  the identity rotation
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void operator delete[](void*) throw();                                                          // 0x00f47380
extern "C" const char kEastlAllocFile[];                                                        // 0x013ebb38
#define ABS(x) fabs(x)
static const char* const ALLOC_PATH_s0079a4f0 =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
// An effect's own transform and the world transform made from it and its parent's.
struct SplitStateCombine {
    enum { kOwnScale = 1, kParentTranslation = 2 };
    unsigned int flags;
    cSPTransform mLocal;
    cSPTransform mWorld;
    void combine(const cSPTransform& parent);
};
struct SplitElem20Vector {
    void *mBegin;
    void *mEnd;
    void *mCapacityEnd;
    void __thiscall reserve(unsigned int count);
};
struct Pair8_a9d0 { int mA, mB; };
struct PairIter_a9d0 {
    Pair8_a9d0* mpNode;
    PairIter_a9d0() : mpNode(0) {}
    explicit PairIter_a9d0(Pair8_a9d0* const& x) : mpNode(x) {}
    Pair8_a9d0* base() const { return mpNode; }
};
struct false_type_a9d0 {};
struct Iter00799290 {
    int* mp;
    Iter00799290(int* p) : mp(p) {}
    Iter00799290& operator++() { mp += 2; return *this; }
    bool operator!=(const Iter00799290& o) const { return mp != o.mp; }
};

Iter00799290 FUN_00799290(Iter00799290, Iter00799290, Iter00799290, false_type_a9d0);  // 0x00799290
__forceinline Pair8_a9d0* UninitializedCopyPtr_a9d0(Pair8_a9d0* first, Pair8_a9d0* last, Pair8_a9d0* dest)
{
    false_type_a9d0 tag;
    const Iter00799290 i(FUN_00799290(Iter00799290((int*)first), Iter00799290((int*)last), Iter00799290((int*)dest), tag));
    return (Pair8_a9d0*)i.mp;
}
struct VecBase_a9d0 {
    Pair8_a9d0* mpBegin;
    Pair8_a9d0* mpEnd;
    Pair8_a9d0* mpCapacity;
    int mAllocator[2];
    __forceinline VecBase_a9d0(unsigned n)
    {
        unsigned bytes;
        mpBegin = n ? (Pair8_a9d0*)::operator new((bytes = n * sizeof(Pair8_a9d0)), "Graphics", 0, 0, ALLOC_PATH_s0079a4f0, 0xd1) : 0;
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
extern "C" void* memmove_thunk_11e0744(void* dst, const void* src, unsigned n);                  // 0x011e0744
extern unsigned g_sizeMask[];                                                                    // 0x0140f544
extern int g_streamTable[];                                                                      // 0x0153b208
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
    __declspec(noalias) void DoInsertValue(uint16_t* pos, const uint16_t& v);  // 0x006f5bc0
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
            _InterlockedIncrement(&p->mnRefCount);
        x = o.x;
    }
};
struct AutoRefObj {                                     // UTFSpore_Win32/Manager.cpp
    SplitRefObject* p;
    int x;
    AutoRefObj& operator=(const AutoRefObj& src);        // 0x008dee30
};

// 0x008dee30. The body is in view for the insert below: cl then knows that the insert keeps no pointer to its argument.
__declspec(noinline) inline AutoRefObj& AutoRefObj::operator=(const AutoRefObj& o)
{
    SplitRefObject* const object = o.p;
    SplitRefObject* const old = p;
    if (object != old) {
        if (object)
            AddRefObj(object);
        p = object;
        if (old)
            ReleaseRefObj(old);
    }
    x = o.x;
    return *this;
}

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
    __forceinline void m_0537dc0(void* a) { *(cSPTransform*)this = *(const cSPTransform*)a; }  // 0x00537dc0
    __forceinline void  m_07993a0();  // 0x007993a0
    void  m_0799450(void* a);
    void  m_0079f8d0(int first, int last);
    void  m_0079fa20(int first, int last);
    void  m_0079fa70(int pos, int n, int value);
    __forceinline void m_007a0010(int n);  // 0x007a0010
    void  m_007a0110(void* pos, int n, void* value);
    void* m_007a0460(void* other);
    void  m_007a0600(void* pos, void* value);
    int   m_0079ff40(void* src);
};

int   FUN_0079ab00(int a, int b, int c);
void  FUN_0079ab40(int a, int b, int c);
void  FUN_0079b190(int a, int b, int c);
extern "C" void  UninitCopyRecs2(int a, int b, int c, int d, int e) throw(...);
extern "C" void  UninitFillRecs(int a, int b, int c, int d) throw(...);
void  FUN_0079b470(int a, int b, int c);
void  FUN_0079f770(int a, int b, int c);
void  FUN_0079fcc0(int a, int b, int c);
int   FUN_0799dc0(int a, int b, int c);
void* FUN_011e0744(void* dst, const void* src, unsigned int n);       // 0x011e0744
void __fastcall FUN_0079fef0(void* self);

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
    __forceinline void InsertC(V20* pos, unsigned n, const V20& val) { Insert(pos, n, &val); }  // 0x007a07b0
    void Resize(unsigned n);                                              // 0x007a1100
    V20* EraseTail(V20* first, V20* last);                                // 0x007a05b0
    VecV20& Assign(const VecV20& src); // 0x007a0460
    typedef VectorAssignment::OutputIterator<V20> CopyResult;
    V20* AllocateAndCopy(unsigned n, V20* first, V20* last); // 0x0079ae00
    void DestroyRange(V20* first, V20* last); // 0x0079b0d0
    static void Free(void* data) { ::operator delete[](data); }  // 0x00f47380
    static V20* Copy(V20* first, V20* last, V20* dest); // 0x0079f730
    static CopyResult* UninitializedCopy(CopyResult* out, V20* first, V20* last,
                                         V20* dest, VectorAssignment::CopyTag); // 0x0079a710
};

struct V20Tmp { int w[5]; ~V20Tmp(); };     // 0x00432e80 dtor

struct V12 {
    V20* b; V20* e; V20* c; int x; int y;
    V12() : b(0), e(0), c(0) {}
    V12(const V12&);                       // 0x0079b020
    __forceinline V12& Assign(const V12& src) { ((VecV20*)this)->Assign(*(const VecV20*)&src); return *this; }  // 0x007a0460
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
};

struct IObjRelease { virtual void AddRef(); virtual void Release(); };

struct RangeInfo {
    int count; unsigned short* ptr; unsigned short w1, w2; IObjRelease* r;
    RangeInfo(int c, unsigned short* p) : count(c), ptr(p), w1(2), w2(2), r(0) {}
    ~RangeInfo() { if (r) r->Release(); }
};

struct Obj15;
void Obj15_ctor(unsigned int, unsigned short, Obj15*);                      // 0x00720190
static __forceinline void BuildObj(int count, unsigned short w, void* dst) { Obj15_ctor((unsigned)count, w, (Obj15*)dst); }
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

struct RcBase : SplitRefObject {
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    void Release() {
        const long count = _InterlockedDecrement(&mnRefCount);
        if (count == 0) {
            _InterlockedExchange(&mnRefCount, 1);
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
    __forceinline void operator=(const IdVec6& o) { ((FixedIdVector6*)this)->Assign(*(const FixedIdVector6*)&o); }  // 0x00719170
    uint32_t d[12];
};

struct EntVec3 {
    uint32_t* b;
    uint32_t* e;
    void Erase(uint32_t* f, uint32_t* l);               // 0x004772a0
    uint32_t cap;
    void assign(uint32_t* f, uint32_t* l) {
        mig_s0042cbf0::fwd_tag tag;
        ((mig_s0042cbf0::FixedEntryVector3*)this)->DoAssign(
            (const mig_s0042cbf0::HandleEntry*)f,
            (const mig_s0042cbf0::HandleEntry*)l, tag);
    }
    EntVec3& operator=(const EntVec3& o) {
        if (this != &o) {
            Erase(b, e);
            assign(o.b, o.e);
        }
        return *this;
    }
};

struct Vert {
    uint32_t m00[4];
    int f10;
    IdVec6 f14;
    EntVec3 f44;
    uint32_t m50[15];
};

struct Prim { int a, b, c, d, e; };

struct A : RcBase {
    KeyVector inl;                          // +0x08
    union {
        struct { Vert* vb; Vert* ve; };
        SectionVec mSections;
    };
    uint32_t m24, m28, m2c;
    Prim* pb;                               // +0x30
    Prim* pe;                               // +0x34
};

struct B;
struct PartLists;

struct C {
    uint32_t m00[6];
    Vec16* v18;                             // +0x18
    uint32_t m1c[4];
    int f2c;
    int f30;
    int f34;
    uint32_t m38;
    int f3c;
    __forceinline RcBase* Build(A* src);    // 0x007a1400
};

template <class T> struct BRef {
    T* mp;
    T* operator->() const { return mp; }
    operator T*() const { return mp; }
    BRef& operator=(T* o) {
        if (o != mp) {
            T* old = mp;
            if (o) o->AddRef();
            mp = o;
            if (old) old->Release();
        }
        return *this;
    }
};

struct B {
    BRef<A> p;                              // +0x00
    BRef<RcBase> q;                         // +0x04
    C c;                                    // +0x08
    Vec16* idx;                             // +0x48
    uint32_t m4c[6];
    int f64;
    uint32_t m68[2];
    __forceinline void Resize(int nPrims, int nVerts);  // 0x007a0de0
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
    template <void (Builder::*Convert)(A*, B*)>
    __forceinline void ConvertEach(PartLists* lists);
    template <void (Builder::*Convert)(A*, B*, B*)>
    __forceinline void ConvertEachToTwo(PartLists* lists);
    void ConvertParts1(PartLists* lists);        // 0x007a23c0
    void ConvertParts2(PartLists* lists);        // 0x007a26e0
    void ConvertParts3(PartLists* lists);        // 0x007a2a00
    void ConvertPartsToTwo1(PartLists* lists);   // 0x007a2d20
    void ConvertPartsToTwo2(PartLists* lists);   // 0x007a3260
    void ConvertPartsToTwo3(PartLists* lists);   // 0x007a37a0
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
    int *puVar1 = (int *)::operator new(0x28, "Graphics", 0, 0, 0, 0);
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
__declspec(noinline) uint16_t* UShortVec::DoRealloc(int n, const uint16_t* first, const uint16_t* last)
{
    uint16_t* dst;
    if (n != 0) {
        dst = (uint16_t*)::operator new(n * 2, "Graphics", 0, 0, ALLOC_PATH_s0079a4f0, 0xd1);
    } else {
        dst = 0;
    }
    FUN_011e0744(dst, first, (unsigned int)((const char*)last - (const char*)first));
    return dst;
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
__declspec(noinline) AllocThing* AllocThing::alloc(size_t count, int)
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
    const float dir[3] = { pEnd[0] - pStart[0], pEnd[1] - pStart[1], pEnd[2] - pStart[2] };
    return (d - (x * pStart[0] + y * pStart[1] + z * pStart[2])) / (x * dir[0] + y * dir[1] + z * dir[2]);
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

static inline float DotVectors(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline cSPVector3 SubtractVectors(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline cSPVector3 ScaleBy(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
// @ 0x007999a0
long double CylinderQ::Intersect(float *pStart, float *pEnd)
{
    const cSPVector3& first = *(const cSPVector3*)pStart;
    const cSPVector3& last = *(const cSPVector3*)pEnd;
    const cSPVector3 start(SubtractVectors(first, o));
    const cSPVector3 end(SubtractVectors(last, o));
    const cSPVector3 startOffset(SubtractVectors(start, ScaleBy(d, DotVectors(start, d))));
    const float startDistance = fabsf(sqrtf(DotVectors(startOffset, startOffset)) - sqrtf(radiusSq));
    const cSPVector3 endOffset(SubtractVectors(end, ScaleBy(d, DotVectors(end, d))));
    const float endDistance = fabsf(sqrtf(DotVectors(endOffset, endOffset)) - sqrtf(radiusSq));
    return startDistance / (endDistance + startDistance);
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

static inline cSPVector3 ScaleVector(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static inline cSPVector3 AddVectors(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }

// @ 0x00799110
void FUN_00799110(int mode, float weight, const cSPVector3* srcA, const cSPVector3* srcB, cSPVector3* dst)
{
    switch (mode) {
    case 1: {
        const cSPVector3 blended(AddVectors(ScaleVector(*srcB, weight), ScaleVector(*srcA, 1.0f - weight)));
        dst->x = blended.x;
        dst->y = blended.y;
        dst->z = blended.z;
        return;
    }
    case 2: {
        const cSPVector3 blended(AddVectors(ScaleVector(*srcB, weight), ScaleVector(*srcA, 1.0f - weight)));
        cSPVector3 normalized;
        srcB = Vector3_Normalize(&normalized, &blended);
        break;
    }
    case 3:
        if (weight > 0.5f) {
            *dst = *srcB;
            return;
        }
        *dst = *srcA;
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

// @ 0x00799290
__declspec(noinline) Iter00799290 FUN_00799290(Iter00799290 first, Iter00799290 last, Iter00799290 dst, false_type_a9d0)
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
struct Mat3_s007993a0 {
    float m[9];
    __forceinline Mat3_s007993a0& operator=(const Mat3_s007993a0& o)  // 0x0041cb40 (out of line)
    {
        typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
        ((Matrix33*)this)->Assign(*(const Matrix33*)&o);
        return *this;
    }
};

// the transform layout of cSPTransform with its constructor inlined (flags, modification count, translation, scale, rotation)
struct SplitXform_s007993a0 {
    uint16_t mFlags;                 // +0x00
    uint16_t mModificationCount;     // +0x02
    float    mTranslation[3];        // +0x04
    float    mScale;                 // +0x10
    Mat3_s007993a0 mRotation;        // +0x14
    __forceinline void Init()
    {
        mFlags = 0;
        mModificationCount = 0;
        mTranslation[0] = gSplitDefaultX;
        mTranslation[1] = gSplitDefaultY;
        mTranslation[2] = gSplitDefaultZ;
        mScale = 1.0f;
        mRotation = *(const Mat3_s007993a0*)gSplitIdentityMatrix;
    }
};

struct SplitInstance_s007993a0 {
    uint8_t mFlags;                  // +0x00
    SplitXform_s007993a0 mLocal;     // +0x04
    SplitXform_s007993a0 mWorld;     // +0x3c
    __forceinline void Init()
    {
        mFlags = 0;
        mLocal.Init();
        mWorld.Init();
    }
};

namespace port_00799320 {
// inline: the compiler does not use the registers this leaves alone in its callers
// @ 0x00799320
inline __declspec(noinline) float* __cdecl FUN_00799320(float* out, float* in) {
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
  return out;
}
}

// @ 0x007993a0
__declspec(noinline) int* __fastcall SP_cSplitInstance_ctor(int* this_)
{
    ((SplitInstance_s007993a0*)this_)->Init();
    return this_;
}

__forceinline void Tc::m_07993a0() { SP_cSplitInstance_ctor((int*)this); }

static inline Vec2 ScaleVector(const Vec2& v, float s)
{
    const Vec2 r = { v.x * s, v.y * s };
    return r;
}
static inline Vec2 DivideVector(const Vec2& v, float s)
{
    const Vec2 r = { v.x / s, v.y / s };
    return r;
}
static inline Vec2 AddVectors(const Vec2& a, const Vec2& b)
{
    const Vec2 r = { a.x + b.x, a.y + b.y };
    return r;
}
static inline float VectorLength(const Vec2& v) { return sqrtf(v.x * v.x + v.y * v.y); }

// @ 0x007994d0
void FUN_007994d0(int mode, float weight, const Vec2* srcA, const Vec2* srcB, Vec2* dst)
{
    switch (mode) {
    case 1: {
        const Vec2 blended = AddVectors(ScaleVector(*srcB, weight), ScaleVector(*srcA, 1.0f - weight));
        dst->x = blended.x;
        dst->y = blended.y;
        return;
    }
    case 2: {
        const Vec2 blended = AddVectors(ScaleVector(*srcB, weight), ScaleVector(*srcA, 1.0f - weight));
        *dst = DivideVector(blended, VectorLength(blended));
        return;
    }
    case 3:
        if (weight > 0.5f) {
            *dst = *srcB;
            return;
        }
        *dst = *srcA;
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

static inline Vector4 ScaleVector(const Vector4& v, float s)
{
    const Vector4 r = { v.x * s, v.y * s, v.z * s, v.w * s };
    return r;
}
static inline Vector4 AddVectors(const Vector4& a, const Vector4& b)
{
    const Vector4 r = { a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w };
    return r;
}

// @ 0x00799640
void FUN_00799640(int mode, float weight, const Vector4* srcA, const Vector4* srcB, Vector4* dst)
{
    switch (mode) {
    case 1: {
        const Vector4 sum = AddVectors(ScaleVector(*srcB, weight), ScaleVector(*srcA, 1.0f - weight));
        dst->x = sum.x;
        dst->y = sum.y;
        dst->z = sum.z;
        dst->w = sum.w;
        return;
    }
    case 2: {
        const Vector4 sum = AddVectors(ScaleVector(*srcB, weight), ScaleVector(*srcA, 1.0f - weight));
        Vector4 blended;
        blended.x = sum.x;
        blended.y = sum.y;
        blended.z = sum.z;
        blended.w = sum.w;
        Vector4 normalized;
        *dst = *(const Vector4*)port_00799320::FUN_00799320(&normalized.x, &blended.x);
        return;
    }
    case 3:
        if (weight > 0.5f) {
            *dst = *srcB;
            return;
        }
        *dst = *srcA;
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

// @ 0x00799d60
__declspec(noinline) RefElem* RefVec::DoAllocateCopy(uint n, RefElem* first, RefElem* last)
{
    RefElem* const p = n ? (RefElem*)operator new[](n * sizeof(RefElem), g_013eb8a4, 0, 0, kEastlAllocFile, 0xd1) : 0;
    UninitializedCopyPtr_a9d0((Pair8_a9d0*)first, (Pair8_a9d0*)last, (Pair8_a9d0*)p);
    return p;
}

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

// Inline bodies of cSPTransform members that retail only has inlined.
inline void cSPTransform::MakeIdentity()
{
    mRotation = DAT_01634650;
    mScale = 1.0f;
    mTranslation = DAT_01634510;
    mFlags = 0;
    mModificationCount = 0;
}
inline bool cSPTransform::HasRotation() const { return (mFlags >> 1) & 1; }      // kHasRotation
inline bool cSPTransform::HasTranslation() const { return (mFlags >> 2) & 1; }   // kHasTranslation
inline void cSPTransform::PostScaleBy(float s)
{
    mScale *= s;
    mFlags |= kHasScale;
    mModificationCount++;
}
static __forceinline void AddToVector(cSPVector3& v, const cSPVector3& offset)
{
    const float x = v.x + offset.x, y = v.y + offset.y, z = v.z + offset.z;
    v.x = x;
    v.y = y;
    v.z = z;
}
inline void cSPTransform::PostTranslateBy(cSPVector3 const& offset)
{
    AddToVector(mTranslation, offset);
    mFlags |= kHasTranslation;
    mModificationCount++;
}
// A 3x3 matrix addressed as [row][column], and the product of two of them.
struct SplitMatrixRow {
    float x, y, z;
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct SplitMatrixRows {
    SplitMatrixRow mRows[3];
    SplitMatrixRow& operator[](int i) { return mRows[i]; }
    const SplitMatrixRow& operator[](int i) const { return mRows[i]; }
};
static __forceinline void MultiplyRows(SplitMatrixRows& product, const SplitMatrixRows& a, const SplitMatrixRows& b)
{
    for (int i = 0; i < 3; ++i) {
        product[i][0] = a[i][0] * b[0][0] + a[i][1] * b[1][0] + a[i][2] * b[2][0];
        product[i][1] = a[i][0] * b[0][1] + a[i][1] * b[1][1] + a[i][2] * b[2][1];
        product[i][2] = a[i][0] * b[0][2] + a[i][1] * b[1][2] + a[i][2] * b[2][2];
    }
}

// @ 0x0079a0d0
void SplitStateCombine::combine(const cSPTransform& parent)
{
    mWorld.MakeIdentity();
    mWorld.SetScale(parent.mScale);
    if (flags & kOwnScale)
        mWorld.PostScaleBy(mLocal.mScale);
    if (mLocal.HasTranslation())
        mWorld.SetTranslation(mLocal.mTranslation);
    if ((flags & kParentTranslation) && parent.HasTranslation())
        mWorld.PostTranslateBy(parent.mTranslation);
    if (mLocal.HasRotation()) {
        if (parent.HasRotation()) {
            SplitMatrixRows product;
            MultiplyRows(product, (const SplitMatrixRows&)mLocal.mRotation, (const SplitMatrixRows&)parent.mRotation);
            mWorld.SetRotation((const cSPMatrix3&)product);
        } else {
            mWorld.SetRotation(mLocal.mRotation);
        }
    } else if (parent.HasRotation()) {
        mWorld.SetRotation(parent.mRotation);
    }
}

int FUN_0079a5a0(int param_1, int param_2);  // 0x0079a5a0, defined in _at_00790000.cpp

struct Transform_0079aaa0 {
    int pad[14];
    __forceinline Transform_0079aaa0& operator=(const Transform_0079aaa0& rhs)  // 0x00537dc0
    { *(cSPTransform*)this = *(const cSPTransform*)&rhs; return *this; }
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
__declspec(noinline) void FUN_0079a9d0(VecIter_a9d0 first, unsigned n, const Vec_a9d0& value, false_type_a9d0)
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
namespace SP { namespace nSpaceCheats {
struct IntVectorElem_s01023030;
void __stdcall vector_dtor_IntVector(IntVectorElem_s01023030* first, IntVectorElem_s01023030* last);  // 0x01023030
} }
AutoRefObj* Fn8def80(AutoRefObj*, AutoRefObj*, AutoRefObj*) throw();  // 0x008def80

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
        operator delete[](block);
    }
}

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedDecrement, _InterlockedExchange)
struct il2c_vc0_s0079ac70 {
    __forceinline int il2c_release4_s0079ac70() {
        long r = _InterlockedDecrement((long volatile*)((char*)this + 4));
        if (r == 0) {
            _InterlockedExchange((long volatile*)((char*)this + 4), 1);
            delete this;
        }
        return r;
    }
    virtual ~il2c_vc0_s0079ac70();
};
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
struct C_01023030_s0079ac70 { void FUN_01023030(unsigned int, unsigned int); };
// @ 0x0079ac70
void SplitInner::destroy()
{
    int t1006 = (int)this + 24;
    ((C_01023030_s0079ac70*)t1006)->FUN_01023030((unsigned int)(*(int*)&mBufferBegin), (unsigned int)(*(int*)&mBufferEnd));
    int t1011 = *(int*)t1006;
    if (t1011 != 0) {
        if (*(int*)((char*)t1011 - 4) != 0) {
            operator delete[]((void *)t1011);
        }
    }
    int t1015 = *(int*)&mList;
    if (t1015 != 0) {
        if (*(int*)((char*)t1015 - 4) != 0) {
            operator delete[]((void *)t1015);
        }
    }
    if ((*(int*)&mOwner) != 0) {
        ((il2c_vc0_s0079ac70*)mOwner)->il2c_release4_s0079ac70();
    }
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
    __forceinline void DoCreate(int n, void* alloc) { ((AllocThing*)this)->alloc((size_t)n, (int)alloc); }  // 0x00799840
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
struct IndexAlloc {
    int mExtra0;
    int mExtra1;
    IndexAlloc() {}
    void* allocate(size_t n, int flags = 0) { return operator new[](n, "Graphics", flags, 0, EASTL_ALLOC_FILE, 0xd1); }
    void* allocate(size_t n, size_t alignment, size_t offset, int flags = 0);
};
static inline void* AllocateIndexMemory(IndexAlloc& a, size_t n, size_t alignment, size_t alignmentOffset)
{
    if (alignment <= 8)
        return a.allocate(n);
    return a.allocate(n, alignment, alignmentOffset);
}
// eastl::vector<uint16_t, sp_vector_allocator>, copied without its destructor
struct UShortVecRecBase {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    IndexAlloc mAllocator;

    UShortVecRecBase(unsigned n)
    {
        mpBegin = DoAllocate(n);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
    }
    uint16_t* DoAllocate(unsigned n) { return n ? (uint16_t*)AllocateIndexMemory(mAllocator, n * sizeof(uint16_t), 2, 0) : 0; }
};
struct UShortVecRecView : UShortVecRecBase {
    UShortVecRecView(const UShortVecRecView& x) : UShortVecRecBase(x.size()) { mpEnd = Copy(x.mpBegin, x.mpEnd, mpBegin); }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    static uint16_t* Copy(const uint16_t* first, const uint16_t* last, uint16_t* result)
    {
        return (uint16_t*)memcpy(result, first, (size_t)((const char*)last - (const char*)first)) + (last - first);
    }
};
struct UShortVecRecIter {
    UShortVecRecView* p;
    UShortVecRecIter(UShortVecRecView* q) : p(q) {}
    UShortVecRecView& operator*() const { return *p; }
    UShortVecRecView* operator->() const { return p; }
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
    // The body is here as well: with it in view cl knows that the record's address is not kept, and the record's fields stay in
    // registers in the callers.
    __declspec(noinline) void DoInsertValue(Rec16* pos, const Rec16& v)       // 0x0079ace0
    {
        if (mpEnd != mpCapacity) {
            const Rec16* pValue = &v;
            if (pValue >= pos && pValue < mpEnd)
                ++pValue;
            ::new ((void*)mpEnd) Rec16(*(mpEnd - 1));
            memmove(pos + 1, pos, (size_t)((char*)(mpEnd - 1) - (char*)pos));
            *pos = *pValue;
            ++mpEnd;
        } else {
            const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
            Rec16* const pNewData = (Rec16*)operator new[](nNewSize * sizeof(Rec16), "Graphics", 0, 0, ALLOC_PATH_s0079a4f0, 0xd1);
            Rec16* pNewEnd = Copy(mpBegin, pos, pNewData);
            ::new ((void*)pNewEnd) Rec16(v);
            pNewEnd = Copy(pos, mpEnd, pNewEnd + 1);
            if (mpBegin && ((int*)mpBegin)[-1])
                operator delete[](mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
    static Rec16* Copy(const Rec16* first, const Rec16* last, Rec16* dest)
    {
        memmove(dest, first, (size_t)((const char*)last - (const char*)first));
        return dest + (last - first);
    }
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
    __declspec(noalias) void DoInsertValue(PairRec* pos, const PairRec& v);   // 0x006ec390
};
struct PtrVec {
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    int mAllocator[2];
    PtrVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void reserve(int n);                                   // 0x007658f0
    ~PtrVec() { DoFree(mpBegin); }
};
extern "C" void __cdecl BuildMeshRenderware(void* model, int, PtrVec* out, int, int, int, int, int, int) throw(...);   // 0x0072b630
struct RemapSelection { int16_t mUnused; int16_t mTable; };
struct Remap {                          // 0x10-byte index remap table
    int      pad0;
    char*    mpData;                    // +4
    uint16_t mFormat;                   // +8
    uint16_t mStride;                   // +0xa
    int      pad[1];
    unsigned Read(unsigned i) const { return *(const unsigned*)(mpData + mStride * i) & g_sizeMask[mFormat]; }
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
    unsigned Read(int i) const { return *(const unsigned*)(mpData + mStride * i) & g_sizeMask[mFormat]; }
};
struct VertStream {                     // 0x20-byte vertex stream description
    int      pad0;
    char*    mpData;                    // +4
    uint16_t mFormat;                   // +8
    uint16_t mStride;                   // +0xa
    char     pad[0x20 - 0xc];
    float* At(unsigned i) const { return (float*)(mpData + mStride * i); }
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
static __forceinline int FindStream(SplitModel* model, int a, int b, int c, int d)  // 0x0071ddc0
{ return SP::FindEltArrayIndex((const SP::cMeshData*)model, (SP::tMDSemantic)a, b, (SP::tMDDataType)c, (SP::tMDElementClass)d); }
struct PlaneEq {
    float x, y, z, d;
    float Intersect(const float* a, const float* b);      // 0x007998a0
};
struct SplitPlane {
    int     pad0[2];
    int     mMode;          // +8
    PlaneQ  mEq;            // +0xc
    int     mSide;          // +0x1c
    void SplitTriangles(SplitModel* model, SplitRange* rng, UShortVec* out, SplitCtx* ctx);   // 0x0079b7b0
};
static inline uint16_t FetchIndex16(const IndexBuf* ib, int i)
{
    return *(uint16_t*)(ib->mStride * i + ib->mpData) & (uint16_t)g_sizeMask[ib->mFormat];
}

// @ 0x0079b4b0  record "vertex i of sub-mesh sub is copied unchanged"
__declspec(noinline) void SplitCtx::AddVertex(int sub, int i)
{
    mVerts.push_back(Rec16(sub, i, 0, 0.0f));
}

// @ 0x0079b520  record "new vertex on edge i..j at parameter t"
__declspec(noinline) void SplitCtx::AddEdge(int sub, int i, int j, float t)
{
    mVerts.push_back(Rec16(sub, i, j, t));
}

// @ 0x0079b590  append an index to the current index set
__declspec(noinline) void SplitCtx::AddIndex(uint16_t v)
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

static __forceinline const Remap& StreamTable(const IndexBuf* ib, int stream)
{
    return ib->mpRemapBegin[((const RemapSelection*)ib->mpRemapSel)[stream].mTable];
}
// Reads the three vertex numbers of a triangle, through the stream's own index table when the mesh has several.
static __forceinline void ReadTriangle(const IndexBuf* ib, int stream, int i, unsigned& a, unsigned& b, unsigned& c)
{
    const int j = i + 1;
    const int k = i + 2;
    if (ib->mpRemapBegin != ib->mpRemapEnd) {
        a = StreamTable(ib, stream).Read(ib->Read(i));
        b = StreamTable(ib, stream).Read(ib->Read(j));
        c = StreamTable(ib, stream).Read(ib->Read(k));
    } else {
        a = ib->Read(i);
        b = ib->Read(j);
        c = ib->Read(k);
    }
}
static __forceinline void CopyTriangle(const IndexBuf* ib, int i, UShortVec* out)
{
    out->push_back(FetchIndex16(ib, i));
    out->push_back(FetchIndex16(ib, i + 1));
    out->push_back(FetchIndex16(ib, i + 2));
}

// Sorts a range of triangles by the side of the plane they are on; triangles that cross it are left out, taken whole or cut.
// @ 0x0079b7b0
__declspec(noinline) void SplitPlane::SplitTriangles(SplitModel* model, SplitRange* rng, UShortVec* out, SplitCtx* ctx)
{
    const int stream = FindStream(model, 1, 0, 3, 0xe);
    const VertStream& vertices = *(const VertStream*)((const char*)&model->mpStreams[stream] + 0x10);
    const IndexBuf* const ib = &model->mpIndexBufs[rng->mSub];
    for (int i = rng->mStart; i < rng->mEnd; i += 3) {
        unsigned a, b, c;
        ReadTriangle(ib, stream, i, a, b, c);
        float* const v0 = vertices.At(a);
        float* const v1 = vertices.At(b);
        float* const v2 = vertices.At(c);
        const int s0 = mEq.IsAbove(v0) == mSide;
        const int s1 = mEq.IsAbove(v1) == mSide;
        const int s2 = mEq.IsAbove(v2) == mSide;
        const int inside = s0 + s1 + s2;
        if (inside % 3 == 0) {
            if (s0)
                CopyTriangle(ib, i, out);
        } else {
            switch (mMode) {
            case 3: {
                const uint16_t base = (uint16_t)(ctx->mVerts.mpEnd - ctx->mVerts.mpBegin);
                if (s0) {
                    ctx->AddVertex(rng->mSub, i);
                    if (s1) {
                        ctx->AddVertex(rng->mSub, i + 1);
                        ctx->AddEdge(rng->mSub, i + 1, i + 2, mEq.IntersectRay(v1, v2));
                        ctx->AddEdge(rng->mSub, i, i + 2, mEq.IntersectRay(v0, v2));
                    } else {
                        ctx->AddEdge(rng->mSub, i, i + 1, mEq.IntersectRay(v0, v1));
                        if (s2) {
                            ctx->AddEdge(rng->mSub, i + 2, i + 1, mEq.IntersectRay(v2, v1));
                            ctx->AddVertex(rng->mSub, i + 2);
                        } else {
                            ctx->AddEdge(rng->mSub, i, i + 2, mEq.IntersectRay(v0, v2));
                        }
                    }
                } else if (s1) {
                    ctx->AddEdge(rng->mSub, i + 1, i, mEq.IntersectRay(v1, v0));
                    ctx->AddVertex(rng->mSub, i + 1);
                    if (s2) {
                        ctx->AddVertex(rng->mSub, i + 2);
                        ctx->AddEdge(rng->mSub, i + 2, i, mEq.IntersectRay(v2, v0));
                    } else {
                        ctx->AddEdge(rng->mSub, i + 1, i + 2, mEq.IntersectRay(v1, v2));
                    }
                } else {
                    ctx->AddEdge(rng->mSub, i + 2, i, mEq.IntersectRay(v2, v0));
                    ctx->AddEdge(rng->mSub, i + 2, i + 1, mEq.IntersectRay(v2, v1));
                    ctx->AddVertex(rng->mSub, i + 2);
                }
                ctx->AddIndexInline(base);
                ctx->AddIndexInline((uint16_t)(base + 1));
                ctx->AddIndexInline((uint16_t)(base + 2));
                if (inside > 1) {
                    ctx->AddIndexInline(base);
                    ctx->AddIndexInline((uint16_t)(base + 2));
                    ctx->AddIndexInline((uint16_t)(base + 3));
                }
                break;
            }
            case 2:
                if (inside > 1)
                    CopyTriangle(ib, i, out);
                break;
            case 0:
                CopyTriangle(ib, i, out);
                break;
            }
        }
    }
}

// ---- more declarations moved from SPEngine/_at_00790000.cpp ----
struct cVecU16 {  // defined in SPEngine/SPGraphicsFilterChain.cpp
    void push_back(unsigned short const&);  // 0x006f66a0
    void Insert(unsigned short* pos, const unsigned short& value);  // 0x006f5bc0
};
struct UShortVec_s0079_bfa0 {
    ushort* mpBegin; ushort* mpEnd; ushort* mpCap;
    __forceinline void DoInsert(ushort* pos, const ushort* val) { ((cVecU16*)this)->Insert(pos, *val); }  // 0x006f5bc0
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
  __forceinline void DoInsertValue(uint16_t* pos, const uint16_t& v) { ((cVecU16*)this)->Insert(pos, v); }  // 0x006f5bc0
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
static __forceinline int FindElement(Mesh_s0079_c960* m, int a, int b, int c, int d)  // 0x0071ddc0
{ return SP::FindEltArrayIndex((const SP::cMeshData*)m, (SP::tMDSemantic)a, b, (SP::tMDDataType)c, (SP::tMDElementClass)d); }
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

struct UShortVec_s0079_d190 {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    int       mAllocator;
    __forceinline void DoInsertValue(uint16_t* pos, const uint16_t& v) { ((cVecU16*)this)->Insert(pos, v); }  // 0x006f5bc0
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
    __forceinline void AddIndex(uint16_t v) { ((SplitCtx*)this)->AddIndex(v); }  // 0x0079b590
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
static __forceinline int FindStream(SplitModel_s0079_d190* model, int a, int b, int c, int d)  // 0x0071ddc0
{ return SP::FindEltArrayIndex((const SP::cMeshData*)model, (SP::tMDSemantic)a, b, (SP::tMDDataType)c, (SP::tMDElementClass)d); }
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
    __forceinline void DoInsert(ushort* pos, const ushort* val) { ((cVecU16*)this)->Insert(pos, *val); }  // 0x006f5bc0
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
    __forceinline void AddVert(void* src, int idx) { ((SplitCtx*)this)->AddVertex((int)src, idx); }  // 0x0079b4b0
    __forceinline void AddLerp(void* src, int i, int j, float t) { ((SplitCtx*)this)->AddEdge((int)src, i, j, t); }  // 0x0079b520
    __forceinline void AddTri(int idx) { ((SplitCtx*)this)->AddIndex((uint16_t)idx); }  // 0x0079b590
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
__declspec(noinline) void CylinderClipper::Run(Mesh* mesh, Job* job, UShortVec_s0079_bfa0* out, Out* clip)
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
__declspec(noinline) void __thiscall Clipper::Run(Mesh_s0079_c960* mesh, TriRange* range, UShortVec_s0079_c960* out, ClipOut* co) {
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
__declspec(noinline) void SplitPlane2::SplitTriangles(SplitModel_s0079_d190* model, SplitRange* rng, UShortVec_s0079_d190* above, UShortVec_s0079_d190* below, SplitCtx_s0079_d190* ctxAbove, SplitCtx_s0079_d190* ctxBelow)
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
__declspec(noinline) void CylinderSlicer::Run(Mesh* mesh, Job_s0079_dce0* job, UShortVec_s0079_dce0* vecAllOut, UShortVec_s0079_dce0* vecAllIn, Out_s0079_dce0* out6, Out_s0079_dce0* out7)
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
    __forceinline void DoInsert(ushort* pos, const ushort* val) { ((cVecU16*)this)->Insert(pos, *val); }  // 0x006f5bc0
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
    __forceinline void AddVert(void* src, int idx) { ((SplitCtx*)this)->AddVertex((int)src, idx); }  // 0x0079b4b0
    __forceinline void AddLerp(void* src, int i, int j, float t) { ((SplitCtx*)this)->AddEdge((int)src, i, j, t); }  // 0x0079b520
    __forceinline void AddTri(int idx) { ((SplitCtx*)this)->AddIndex((uint16_t)idx); }  // 0x0079b590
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
__declspec(noinline) void Slicer::Run(Mesh* mesh, Job_s0079_e950* job, UShortVec_s0079_e950* vecAllOut, UShortVec_s0079_e950* vecAllIn, Out_s0079_e950* out6, Out_s0079_e950* out7)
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

__forceinline void Builder::Cb1(A* src, Prim* pr, Vec16* iv, C* c)
{ ((SplitPlane*)this)->SplitTriangles((SplitModel*)src, (SplitRange*)pr, (UShortVec*)iv, (SplitCtx*)c); }
__forceinline void Builder::Cb2(A* src, Prim* pr, Vec16* iv, C* c)
{ ((CylinderClipper*)this)->Run((Mesh*)src, (Job*)pr, (UShortVec_s0079_bfa0*)iv, (Out*)c); }
__forceinline void Builder::Cb3(A* src, Prim* pr, Vec16* iv, C* c)
{ ((Clipper*)this)->Run((Mesh_s0079_c960*)src, (TriRange*)pr, (UShortVec_s0079_c960*)iv, (ClipOut*)c); }
__forceinline void Builder::Cb4(A* src, Prim* pr, Vec16* ivA, Vec16* ivB, C* ctxA, C* ctxB)
{ ((SplitPlane2*)this)->SplitTriangles((SplitModel_s0079_d190*)src, (SplitRange*)pr, (UShortVec_s0079_d190*)ivA, (UShortVec_s0079_d190*)ivB, (SplitCtx_s0079_d190*)ctxA, (SplitCtx_s0079_d190*)ctxB); }
__forceinline void Builder::Cb5(A* src, Prim* pr, Vec16* ivA, Vec16* ivB, C* ctxA, C* ctxB)
{ ((CylinderSlicer*)this)->Run((Mesh*)src, (Job_s0079_dce0*)pr, (UShortVec_s0079_dce0*)ivA, (UShortVec_s0079_dce0*)ivB, (Out_s0079_dce0*)ctxA, (Out_s0079_dce0*)ctxB); }
__forceinline void Builder::Cb6(A* src, Prim* pr, Vec16* ivA, Vec16* ivB, C* ctxA, C* ctxB)
{ ((Slicer*)this)->Run((Mesh*)src, (Job_s0079_e950*)pr, (UShortVec_s0079_e950*)ivA, (UShortVec_s0079_e950*)ivB, (Out_s0079_e950*)ctxA, (Out_s0079_e950*)ctxB); }

// @ 0x0079a4f0
__declspec(noinline) void SplitElem20Vector::reserve(unsigned int count)
{
    int self = (int)this;
    unsigned int capacity = (*(int*)((char*)self + 8) - *(int*)((char*)self)) / 20;
    if (count > capacity) {
        int fresh;
        if (count != 0) {
            fresh = (int)operator new[](count * 20, "Graphics", 0, 0, ALLOC_PATH, 0xd1);
        } else {
            fresh = 0;
        }
        int begin = *(int*)((char*)self);
        memcpy((void*)fresh, (const void*)begin, *(int*)((char*)self + 4) - begin);
        int old = *(int*)((char*)self);
        if (old != 0) {
            if (*(int*)((char*)old - 4) != 0) {
                operator delete[]((void*)old);
            }
        }
        int used = (*(int*)((char*)self + 4) - *(int*)((char*)self)) / 20;
        int usedTimes4 = used * 4;
        int usedTimes5 = used + usedTimes4;
        int newEnd = fresh + usedTimes5 * 4;
        int countTimes4 = count * 4;
        int countTimes5 = count + countTimes4;
        int newCapacity = fresh + countTimes5 * 4;
        *(int*)((char*)self) = fresh;
        *(int*)((char*)self + 4) = newEnd;
        *(int*)((char*)self + 8) = newCapacity;
    }
}

// Declarations the functions below use (from _at_00790000.cpp).
// @ 0x0079a5a0
int FUN_0079a5a0(int param_1, int param_2)
{
    int iVar1;
    switch (param_1) {
    case 0:
        iVar1 = (int)::operator new(0x1c, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor *)iVar1)->c3((float const *)param_2);
        break;
    case 1:
        iVar1 = (int)::operator new(0x1c, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor16 *)iVar1)->c0((int *)param_2);
        break;
    case 2:
        iVar1 = (int)::operator new(0x28, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor *)iVar1)->c4((float const *)param_2);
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
        iVar1 = (int)::operator new(0x20, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor *)iVar1)->c0((float const *)param_2);
        break;
    case 1:
        iVar1 = (int)::operator new(0x20, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor *)iVar1)->c2((float const *)param_2);
        break;
    case 2:
        iVar1 = (int)::operator new(0x2c, "Graphics", 0, 0, 0, 0);
        if (iVar1 != 0) return (int)((VCtor *)iVar1)->c1((float const *)param_2);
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
__declspec(noinline) Iter_a710<Vec_a9d0> UninitializedCopyImpl_a710(Iter_a710<const Vec_a9d0> first, Iter_a710<const Vec_a9d0> last, Iter_a710<Vec_a9d0> result, false_type_a9d0)
{
    Iter_a710<Vec_a9d0> current(result);
    for (; first != last; ++first, ++current)
        ::new (&*current) Vec_a9d0(*first);
    return current;
}

// eastl::vector<Pair8_a8f0> (0x14 bytes: begin, end, capacity, allocator) and its copy
// constructor with the element copy expanded inline.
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
        unsigned bytes;
        mpBegin = n ? (Pair8_a8f0*)::operator new((bytes = n * sizeof(Pair8_a8f0)), "Graphics", 0, 0, ALLOC_PATH_s0079a8f0, 0xd1) : 0;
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

// @ 0x0079a800
__declspec(noinline) Iter_a710<Vec_a8f0> UninitializedCopyImpl_a800(Iter_a710<const Vec_a8f0> first, Iter_a710<const Vec_a8f0> last, Iter_a710<Vec_a8f0> result, false_type_a9d0)
{
    Iter_a710<Vec_a8f0> current(result);
    for (; first != last; ++first, ++current)
        ::new (&*current) Vec_a8f0(*first);
    return current;
}

// @ 0x0079a8f0  (eastl::uninitialized_fill_n of vector copies)
__declspec(noinline) void FUN_0079a8f0(VecIter_a8f0 first, unsigned n, const Vec_a8f0& value, false_type_a9d0)
{
    VecIter_a8f0 currentDest(first);
    for (; n > 0; --n, ++currentDest)
        ::new((void*)&*currentDest) Vec_a8f0(value);
}

// Declarations the functions below use (from _at_00790000.cpp).

// @ 0x0079af80
__declspec(noinline) void *SplitElem8Vector::reserve(unsigned int count)
{
    unsigned int capacity = (unsigned int)((int)((char *)mCapacityEnd - (char *)mBegin) >> 3);
    if (count <= capacity) {
        return (void *)count;
    }
    char *fresh = count != 0 ? (char *)::operator new(count * 8, "Graphics", 0, 0, ALLOC_PATH, 0xd1) : 0;
    char *end = (char *)mEnd;
    char *begin = (char *)mBegin;
    FUN_007992e0((int *)begin, (int *)end, (int *)fresh);
    Fn8def80((AutoRefObj*)begin, (AutoRefObj*)end, (AutoRefObj*)fresh);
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
__declspec(noinline) UShortVecDst* UShortVecDst::Assign(const UShortVecSrc& x)
{
    DoCreate(x.mpEnd - x.mpBegin, (void*)&x.mAllocState);
    mpEnd = port_0079b150_local::uninitialized_copy_79b150(x.mpBegin, x.mpEnd, mpBegin);
    return this;
}

// @ 0x0079b1c0  uninitialized_copy of records, destination iterator kept in *out
__declspec(noinline) UShortVecRecIter __cdecl UninitCopyRecs2(UShortVecRecIter first, UShortVecRecIter last, UShortVecRecIter dest, false_type_a9d0)
{
    UShortVecRecIter cur(dest);
    for (; first != last; ++first, ++cur) {
        new ((void*)&*cur) UShortVecRecView(*first);
    }
    return cur;
}

// @ 0x0079b2a0  uninitialized_fill_n of records
__declspec(noinline) void __cdecl UninitFillRecs(UShortVecRecIter dest, unsigned n, const UShortVecRec& x, false_type_a9d0)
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

struct Release_s0079f4e0 {
    __forceinline void Free() {
        int old = *(int*)(char*)this;
        if (old != 0) {
            if (*(int*)((char*)old - 4) != 0) {
                operator delete[]((void*)old);
            }
        }
    }
};

// @ 0x0079f4e0
void RefVec::DoInsertValue(RefElem* pos, const RefElem& val)
{
    int self = (int)this;
    int end = *(int*)((char*)self + 4);
    if (end != *(int*)((char*)self + 8)) {
        const RefElem* source = &val;
        if ((unsigned int)source >= (unsigned int)pos) {
            if ((unsigned int)source < (unsigned int)end) {
                source = source + 1;
            }
        }
        if (end != 0) {
            char* previous = (char*)end - 8;
            int object = *(int*)previous;
            *(int*)end = object;
            if (object != 0) {
                _InterlockedIncrement((long volatile*)(object + 4));
            }
            *(int*)((char*)end + 4) = *(int*)(previous + 4);
        }
        int last = *(int*)((char*)self + 4);
        FUN_00799e00((SharedPair*)pos, (SharedPair*)(last - 8), (SharedPair*)last);
        *(AutoRefObj*)pos = *(const AutoRefObj*)source;
        *(int*)((char*)self + 4) += 8;
        return;
    }
    int size = (end - *(int*)((char*)self)) >> 3;
    int newCap;
    if ((unsigned int)size > 0) {
        newCap = size + size;
    } else {
        newCap = 1;
    }
    int mem;
    if (newCap != 0) {
        mem = (int)operator new[](newCap * 8, "Graphics", 0, 0, kEastlAllocFile, 0xd1);
    } else {
        mem = 0;
    }
    int begin = *(int*)((char*)self);
    int ne = (int)FUN_007992e0((int*)begin, (int*)pos, (int*)mem);
    Fn8def80((AutoRefObj*)begin, (AutoRefObj*)pos, (AutoRefObj*)mem);
    if (ne != 0) {
        int object = (int)val.p;
        *(int*)ne = object;
        if (object != 0) {
            _InterlockedIncrement((long volatile*)(object + 4));
        }
        *(int*)((char*)ne + 4) = val.x;
    }
    int after = ne + 8;
    int oldEnd = *(int*)((char*)self + 4);
    int newEnd = (int)FUN_007992e0((int*)pos, (int*)oldEnd, (int*)after);
    Fn8def80((AutoRefObj*)pos, (AutoRefObj*)oldEnd, (AutoRefObj*)after);
    ((Release_s0079f4e0*)self)->Free();
    *(int*)((char*)self) = mem;
    int capacity = mem + newCap * 8;
    *(int*)((char*)self + 4) = newEnd;
    *(int*)((char*)self + 8) = capacity;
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
__declspec(noinline) void ReleaseAndClear(RefVec* v)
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

struct CSplitCtor { int* copy(int* src); };   // SPEngine/SPAppSplitModelEffect.cpp, 0x00799450

// @ 0x0079f8d0
void Tc::m_0079f8d0(int firstArg, int lastArg)
{
    int lastElement;
    int self = (int)this;
    int end = *(int*)((char*)self + 4);
    if (end != *(int*)((char*)self + 8)) {
        lastElement = lastArg;
        if ((unsigned int)lastElement >= (unsigned int)firstArg) {
            if ((unsigned int)lastElement < (unsigned int)end) {
                lastElement = lastElement + 120;
            }
        }
        if (end != 0) {
            *(int*)end = *(int*)((char*)end - 120);
            ((CSplitCtor*)(end + 4))->copy((int*)(end - 116));
        }
        int last = *(int*)((char*)self + 4);
        int previous = last - 120;
        FUN_0079aaa0((Elem_0079aaa0*)firstArg, (Elem_0079aaa0*)previous, (Elem_0079aaa0*)last);
        *(int*)firstArg = *(int*)lastElement;
        *(unsigned char*)((char*)firstArg + 4) = *(unsigned char*)((char*)lastElement + 4);
        *(cSPTransform*)(firstArg + 8) = *(const cSPTransform*)(lastElement + 8);
        int source = lastElement + 64;
        *(cSPTransform*)(firstArg + 64) = *(const cSPTransform*)source;
        char* endSlot = (char*)self + 4;
        *(int*)endSlot += 120;
        return;
    }
    int bytes = end - *(int*)((char*)self);
    int size = bytes / 120;
    int newCap;
    if (size != 0) {
        newCap = size + size;
    } else {
        newCap = 1;
    }
    int mem;
    if (newCap != 0) {
        mem = (int)operator new[](newCap * 120, "Graphics", 0, 0, kEastlAllocFile, 0xd1);
    } else {
        mem = 0;
    }
    int begin = *(int*)((char*)self);
    int dst = FUN_0799dc0(begin, firstArg, mem);
    if (dst != 0) {
        int source = lastArg + 4;
        *(int*)dst = *(int*)lastArg;
        ((CSplitCtor*)(dst + 4))->copy((int*)source);
    }
    int after = dst + 120;
    int newEnd = FUN_0799dc0(firstArg, *(int*)((char*)self + 4), after);
    ((Release_s0079f4e0*)self)->Free();
    *(int*)((char*)self) = mem;
    *(int*)((char*)self + 4) = newEnd;
    *(int*)((char*)self + 8) = mem + newCap * 120;
}

// Declarations the functions below use (from s0079f8d0.cpp).
namespace port_0079fa70 {
struct Elem14Vec {
    Elem14* mBegin; Elem14* mEnd; Elem14* mCap; int x, y;
    void InsertN(void* pos, unsigned n, void* val);
};
}

namespace port_0079fa70 {
struct InsertBuffer14 {                        // an eastl vector of trivial elements
    int *mpBegin, *mpEnd, *mpCapacity;
    int mAllocator[2];
    InsertBuffer14(const InsertBuffer14& o);            // 0x0079a6c0
    ~InsertBuffer14() { if (mpBegin && mpBegin[-1] != 0) ::operator delete[](mpBegin); }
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
    false_type_a9d0 tag;
    const Iter_a710<Vec_a8f0> i(UninitializedCopyImpl_a800(Iter_a710<const Vec_a8f0>((const Vec_a8f0*)first), Iter_a710<const Vec_a8f0>((const Vec_a8f0*)last),
        Iter_a710<Vec_a8f0>((Vec_a8f0*)dest), tag));
    return (InsertBuffer14*)i.mpNode;
}
}

namespace port_0079fa70 {
static __forceinline void UninitFillTail(InsertBuffer14* dest, unsigned n, const InsertBuffer14* value)
{
    VecIter_a8f0 first = { (Vec_a8f0*)dest };
    FUN_0079a8f0(first, n, *(const Vec_a8f0*)value, false_type_a9d0());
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
        InsertBuffer14* const pNewData = nNewSize ? (InsertBuffer14*)::operator new(nNewSize * sizeof(InsertBuffer14), g_013eb8a4, 0, 0, kEastlAllocFile, 0xd1) : 0;
        InsertBuffer14* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd += n;
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            ::operator delete[](v->mpBegin);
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
struct InsertBuffer14 {                        // an eastl vector of trivial elements
    int *mpBegin, *mpEnd, *mpCapacity;
    int mAllocator[2];
    __forceinline InsertBuffer14(const InsertBuffer14& o)  // 0x0079b150
    { ((::UShortVecDst*)this)->Assign(*(const ::UShortVecSrc*)&o); }
    ~InsertBuffer14() { if (mpBegin && mpBegin[-1] != 0) ::operator delete[](mpBegin); }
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
    false_type_a9d0 tag;
    const UShortVecRecIter i(UninitCopyRecs2(UShortVecRecIter((UShortVecRecView*)first), UShortVecRecIter((UShortVecRecView*)last),
        UShortVecRecIter((UShortVecRecView*)dest), tag));
    return (InsertBuffer14*)i.p;
}
}

namespace port_007a0110 {
static __forceinline void UninitFillTail(InsertBuffer14* dest, unsigned n, const InsertBuffer14* value)
{
    UninitFillRecs(UShortVecRecIter((UShortVecRecView*)dest), n, *(const UShortVecRec*)value, false_type_a9d0());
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
        InsertBuffer14* const pNewData = nNewSize ? (InsertBuffer14*)::operator new(nNewSize * sizeof(InsertBuffer14), g_013eb8a4, 0, 0, kEastlAllocFile, 0xd1) : 0;
        InsertBuffer14* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd += n;
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            ::operator delete[](v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}
}

namespace port_0079fa70 {
// @ 0x0079fa70
__declspec(noinline) void Elem14Vec::InsertN(void* posv, unsigned n, void* valv)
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
            IndexedRef* const data = (IndexedRef*)::operator new(capacity * sizeof(IndexedRef), "Graphics", 0, 0, ALLOC_PATH, 0xd1);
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

template<typename T> struct SplitAutoRef {
    T* mpObject;
    SplitAutoRef(T* pObject = 0) : mpObject(pObject) { if (mpObject) mpObject->AddRef(); }
    ~SplitAutoRef() { if (mpObject) mpObject->Release(); }
};
struct SplitIndexHandle {
    uint32_t mCount;                          // +0x00
    uint16_t* mpIndices;                      // +0x04
    uint16_t mWidth, mHeight;                 // +0x08
    SplitAutoRef<IObjRelease> mpOwner;                     // +0x0c
    SplitIndexHandle() : mCount(0), mpIndices(0), mWidth(0), mHeight(0), mpOwner(0) {}
};
struct SplitSection {
    uint32_t mFirst, mCount, mBase;           // +0x00
    uint32_t mPrimitiveType;                  // +0x0c
    SplitIndexHandle mIndices;                // +0x10
    SplitSection() : mFirst(0), mCount(0), mBase(0), mPrimitiveType(0xe) {}
};
struct SplitSectionVector {
    SplitSection* mpBegin;
    SplitSection* mpEnd;
    SplitSection* mpCapacity;
    void DoInsertValue(SplitSection* pos, const SplitSection& value);   // 0x00424cf0
    void push_back();
};

// @ 0x0079fe20
__declspec(noinline) void SplitSectionVector::push_back()
{
    if (mpEnd < mpCapacity)
        ::new (mpEnd++) SplitSection();
    else
        DoInsertValue(mpEnd, SplitSection());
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


// Room for a cSPTransform that the copy constructor below fills, so it has no default constructor of its own.
struct SplitInstanceTransform {
    uint32_t mWords[14];
    SplitInstanceTransform& operator=(const SplitInstanceTransform& other)
    {
        *(cSPTransform*)this = *(const cSPTransform*)&other;
        return *this;
    }
};

// One placed split instance: a flag and its two transforms.
struct SplitInstance {
    bool                   mFlag;            // +0x00
    SplitInstanceTransform mTransform;       // +0x04
    SplitInstanceTransform mOtherTransform;  // +0x3c
    SplitInstance(const SplitInstance& source) { ((CSplitCtor*)this)->copy((int*)&source); }
};

// A slot of the instance array; mKey is the next free index while the slot is free, -2 while it is used.
struct SplitInstanceEntry {
    int           mKey;       // +0x00
    SplitInstance mInstance;  // +0x04
    SplitInstanceEntry(int key, const SplitInstance& instance) : mKey(key), mInstance(instance) {}
};

struct SplitInstanceEntryVector {
    SplitInstanceEntry* mpBegin;
    SplitInstanceEntry* mpEnd;
    SplitInstanceEntry* mpCapacity;
    void*               mAllocator;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};

struct SplitInstanceFreeList {
    int                      mNextFree;     // +0x00
    SplitInstanceEntryVector mDataArray;    // +0x04
    unsigned int             mSize;         // +0x14
    unsigned int             mInsertCount;  // +0x18
};

// @ 0x0079ff40
int Tc::m_0079ff40(void* src)
{
    SplitInstanceFreeList* list = (SplitInstanceFreeList*)this;
    int index = list->mNextFree;
    if (index > 0) {
        // Take the head of the free list.
        const int offset = index * (int)sizeof(SplitInstanceEntry);
        char* begin = (char*)list->mDataArray.mpBegin;
        list->mNextFree = *(int*)(begin + offset);
        *(int*)(begin + offset) = -2;
    } else {
        index = list->mDataArray.size();
        FUN_0079fef0(&list->mDataArray);
    }
    SplitInstance instance(*(const SplitInstance*)src);
    const SplitInstanceEntry entry(-2, instance);
    SplitInstanceEntry* __restrict slot = &list->mDataArray.mpBegin[index];
    *slot = entry;
    list->mInsertCount++;
    return index;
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
    __forceinline void DoInsertValues(EmptyElem14* position, unsigned n, const EmptyElem14& value)  // 0x0079fa70
    { ((port_0079fa70::Elem14Vec*)this)->InsertN(position, n, (void*)&value); }
    EmptyElem14* erase(EmptyElem14* first, EmptyElem14* last);                         // 0x0079fa20
};

// @ 0x007a0010
__declspec(noinline) void Elem14Vector::Resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin))
        DoInsertValues(mpEnd, n - (unsigned)(mpEnd - mpBegin), EmptyElem14());
    else
        erase(mpBegin + n, mpEnd);
}

__forceinline void Tc::m_007a0010(int n) { ((Elem14Vector*)this)->Resize((unsigned)n); }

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
        ReleaseAndClear((RefVec*)trans);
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
        ReleaseAndClear((RefVec*)((Elem14*)v->mpBegin + i));
    ((Tc*)self)->m_007a0010(0);
}

// @ 0x007a0460
__declspec(noinline) VecV20& VecV20::Assign(const VecV20& src)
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
// eastl::map keyed by int, as far as a lookup needs it.
struct MapNode { MapNode* mpRight; MapNode* mpLeft; int pad[2]; int key; };
struct KeyMap {
    int      mCompare;   // +0x00
    MapNode* mpRight;    // +0x04  the anchor node starts here
    MapNode* mpLeft;     // +0x08
    MapNode* mpRoot;     // +0x0c
    int      mColor;     // +0x10
    uint32_t mnSize;     // +0x14
    MapNode* end() { return (MapNode*)&mpRight; }
    __forceinline MapNode* find(int key)
    {
        MapNode* node = mpRoot;
        MapNode* found = (MapNode*)&mpRight;
        while (node) {
            if (!(node->key < key)) { found = node; node = node->mpLeft; }
            else node = node->mpRight;
        }
        if (found != (MapNode*)&mpRight && !(key < found->key))
            return found;
        return (MapNode*)&mpRight;
    }
};
struct ApplyHost {
    int    pad[3];
    KeyMap mKeys;           // +0x0c
    void Apply(V12* target);
};
extern unsigned g_renderStateDirty;     // 0x16fa38c
extern int g_drawFlag;                  // 0x16f9238
struct MeshList {                           // RefVector: 12 bytes and the allocator slot
    int* b; int* e; int* c;
    int mAllocatorSlot[2];
    MeshList() : b(0), e(0), c(0) {}
    ~MeshList();                            // 0x41eb80 (RefVector::~RefVector)
};
struct ModelInstance {
    void GetMeshes(MeshList* out);                                   // 0x73eb90
    __forceinline void SetTransform(const void* xf, int a);          // 0x73eca0
    __forceinline void DrawMesh(int mesh, int material, int b, int a);  // 0x73ede0
};
__forceinline void ModelInstance::SetTransform(const void* xf, int a) { ((SP::cModelInstanceRetail*)this)->SetDrawTransform(xf, (void*)a); }
__forceinline void ModelInstance::DrawMesh(int mesh, int material, int b, int a)
{ ((SP::cModelInstanceRetail*)this)->DispatchMesh((cMeshDrawObj*)mesh, (unsigned)material, b, (cMeshCtx*)a); }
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
struct Element {
    int mData[5];
    Element(const Element& x);
    ~Element();
    __forceinline Element& operator=(const Element& x) { ((::RefVec*)this)->Assign(*(const ::RefVec*)&x); return *this; }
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
            pNewData = (Element*)::operator new(nBytes, g_013eb8a4, 0, 0, kEastlAllocFile, 0xd1);
        } else {
            pNewData = 0;
        }
        Element* pNewEnd = Relocate(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Element(value);
        ++pNewEnd;
        pNewEnd = Relocate(position, mpEnd, pNewEnd);
        if (mpBegin && ((int*)mpBegin)[-1])
            ::operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}

// ---- helpers for 0x007a07b0 (the InsertBuffer14 destructor is out of line here) ----
namespace port_007a07b0 {
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned n);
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
    false_type_a9d0 tag;
    const Iter_a710<Vec_a9d0> i(UninitializedCopyImpl_a710(Iter_a710<const Vec_a9d0>((const Vec_a9d0*)first), Iter_a710<const Vec_a9d0>((const Vec_a9d0*)last),
        Iter_a710<Vec_a9d0>((Vec_a9d0*)dest), tag));
    return (InsertBuffer14*)i.mpNode;
}
static __forceinline void UninitFillTail(InsertBuffer14* dest, unsigned n, const InsertBuffer14* value)
{
    VecIter_a9d0 first = { (Vec_a9d0*)dest };
    FUN_0079a9d0(first, n, *(const Vec_a9d0*)value, false_type_a9d0());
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
        InsertBuffer14* const pNewData = nNewSize ? (InsertBuffer14*)::operator new(nNewSize * sizeof(InsertBuffer14), g_013eb8a4, 0, 0, kEastlAllocFile, 0xd1) : 0;
        InsertBuffer14* pNewEnd = UninitMoveTail(v->mpBegin, position, pNewData);
        UninitFillTail(pNewEnd, n, &value);
        pNewEnd += n;
        pNewEnd = UninitMoveTail(position, v->mpEnd, pNewEnd);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            ::operator delete[](v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}
}

// @ 0x007a07b0
__declspec(noinline) void VecV20::Insert(V20* position, unsigned n, const V20* pValue)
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
__declspec(noinline) void SplitState2::Reset(int a, int b)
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

__forceinline void B::Resize(int nPrims, int nVerts) { ((SplitState2*)this)->Reset(nPrims, nVerts); }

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

// @ 0x007a1100
__declspec(noinline) void VecV20::Resize(unsigned n)
{    if (n > (unsigned)(mpEnd - mpBegin)) {
        V20 val;
        unsigned cur = (unsigned)(mpEnd - mpBegin);
        InsertC(mpEnd, n - cur, val);
    } else {
        EraseTail(mpBegin + n, mpEnd);
    }
}

struct SplitInstIterator {
    SplitInstEntry* mpEntry;
    SplitInstEntry* mpLast;
    SplitInstIterator(SplitInstEntry* entry, SplitInstEntry* last) : mpEntry(entry), mpLast(last) { SkipFree(); }
    void SkipFree() { while (mpEntry != mpLast && mpEntry->key != -2) ++mpEntry; }
    SplitInstIterator& operator++() { ++mpEntry; SkipFree(); return *this; }
    SplitInstEntry* operator->() const { return mpEntry; }
    bool operator!=(const SplitInstIterator& other) const { return mpEntry != other.mpEntry; }
};
static inline SplitInstIterator BeginInstances(const SplitInstList& list) { return SplitInstIterator(list.b, list.e); }
static inline SplitInstIterator EndInstances(const SplitInstList& list) { return SplitInstIterator(list.e, list.e); }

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
    const SplitMgrData* const mgr = mMgr;
    if (mgr != 0) {
        const unsigned n = (unsigned)(mgr->me - mgr->mb);
        for (unsigned i = 0; i < n; ++i) {
            const ElemList& el = (*pVec)[i];
            const SplitInstList& inst = mMgr->mb[i];
            for (SplitInstIterator it = BeginInstances(inst), last = EndInstances(inst); it != last; ++it) {
                model->SetTransform(it->xform, a);
                for (unsigned j = 0, cnt = (unsigned)(el.e - el.b); j < cnt; ++j)
                    model->DrawMesh(el.b[j].mesh, el.b[j].material, b, a);
            }
        }
    } else {
        const unsigned n = (unsigned)(pVec[1] - pVec[0]);
        for (unsigned i = 0; i < n; ++i) {
            const ElemList& el = (*pVec)[i];
            for (unsigned j = 0, cnt = (unsigned)(el.e - el.b); j < cnt; ++j)
                model->DrawMesh(el.b[j].mesh, el.b[j].material, b, a);
        }
    }
}

static __forceinline unsigned StreamIndex(const SplitStreamDesc& stream, int i) { return *(unsigned*)(stream.data + stream.stride * i) & g_sizeMask[stream.maskIdx]; }
static __forceinline char* ElementData(const CompiledStreamElem& elem, unsigned index) { return (char*)(index * elem.stride + elem.base); }
static __forceinline char* ElementData(const CompiledStreamObj& obj, unsigned index) { return obj.mpData + obj.mStride * index; }
// @ 0x007a1400
__declspec(noinline) ModelDst* GeomBuilder::Build(ModelSrc* src)
{
    if (mpB == mpE) return 0;
    ModelDst* const dst = mDst;
    ((StreamIdVec*)&dst->streams)->Resize((int)(src->streamEnd - src->streamBegin));
    const int nLists = (int)(mListsE - mListsB);
    for (int i = 0; i < nLists; ++i) {
        const SplitStreamDesc& srcStream = src->streamBegin[i];
        SplitStreamDesc& dstStream = mDst->streams[i];
        const ElemList& el = mListsB[i];
        dstStream.mCount = (int)(mpE - mpB);
        ((::FixedIdVector6*)dstStream.mIdVec)->Assign(*(FixedIdVector6 const*)srcStream.mIdVec);
        RangeInfo ri((int)((unsigned short*)el.e - (unsigned short*)el.b), (unsigned short*)el.b);
        Obj15_copyAssign((Obj15 const*)&ri, (Obj15*)&dstStream);
    }
    ((ElemVec*)&mDst->elems)->Resize((int)(src->se - src->sb));
    const unsigned nSrc = (unsigned)(src->se - src->sb);
    for (unsigned k = 0; k < nSrc; ++k) {
        const CompiledStreamElem& e = src->sb[k];
        if (g_streamTable[e.k0] == 0) continue;
        ((SplitSectionVector*)&mDst->elems)->push_back();
        CompiledStreamElem& d = mDst->elemsEnd[-1];
        d.k3 = e.k3;
        d.k1 = e.k1;
        d.k0 = e.k0;
        d.k2 = e.k2;
        switch (e.k3) {
        case 0:
        case 1:
        case 2: {
            CompiledStreamObj& obj = *(CompiledStreamObj*)&d.data;
            BuildObj((int)(mpE - mpB), e.w, &obj);
            const unsigned cnt = (unsigned)(mpE - mpB);
            for (unsigned j = 0; j < cnt; ++j) {
                const PairElem& p = mpB[j];
                const SplitStreamDesc& stream = src->streamBegin[p.a];
                const float weight = p.f;
                if (weight != 0.0f)
                    FUN_00799e70(d.k0, d.k2, weight, ElementData(e, StreamIndex(stream, p.b)),
                                 ElementData(e, StreamIndex(stream, p.c)), ElementData(obj, j));
                else
                    MOVE(ElementData(obj, j), ElementData(e, StreamIndex(stream, p.b)), e.w);
            }
            break;
        }
        case 8:
            ((Handle*)&d.data)->Assign((Handle const*)&e.data);
            break;
        }
    }
    return mDst;
}

__forceinline RcBase* C::Build(A* src) { return (RcBase*)((GeomBuilder*)this)->Build((ModelSrc*)src); }

// @ 0x007a1740
void B::CopyFrom(A* src) {
  if (p->pe - p->pb > 0) {
    p->inl = src->inl;
    p->mSections.resize(src->ve - src->vb);
    int n = src->ve - src->vb;
    for (int i = 0; i < n; ++i) {
      Vert* d = &p->vb[i];
      Vert* s = &src->vb[i];
      Vec16* iv = &idx[i];
      d->f10 = s->f10;
      d->f14 = s->f14;
      d->f44 = s->f44;
      int cnt = iv->e - iv->b;
      if (cnt != 0) {
        Range r(cnt, iv->b);
        Obj15_copyAssign((Obj15 const*)&r, (Obj15*)d);
      }
    }
  } else {
    p = 0;
  }
  q = c.Build(src);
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

// A model part: a counted object and the id of the source part it was made from.
struct Part : RefElem {
    Part(RcBase* object, int id) { p = object; if (p) _InterlockedIncrement(&p->mnRefCount); x = id; }
    Part(const Part& o) { CopyFrom(o); }
    ~Part() { if (p) static_cast<RcBase*>(p)->Release(); }
};

// eastl::vector<Part>
struct PartList : RefVec {
    uint32_t mAllocator[2];
    ~PartList() { DestroyRange(mpBegin, mpEnd); DoFree(mpBegin); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void reserve(uint32_t n);                            // 0x0079af80
    void push_back(const Part& part) {
        if (mpEnd < mpCap) {
            RefElem* const slot = mpEnd++;
            if (slot)
                new (slot) Part(part);
        } else {
            DoInsertValue(mpEnd, part);
        }
    }
};

// eastl::vector<vector<Part> >: the base frees the block after the vector has destroyed its elements. The bodies of
// swap and DestroyRange are in view, so cl knows that neither keeps a pointer to a local PartLists.
struct PartListsBase {
    PartList* mpBegin;
    PartList* mpEnd;
    PartList* mpCapacity;
    uint32_t mAllocator[2];
    PartListsBase() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~PartListsBase() { DoFree(mpBegin); }
};
struct PartLists : PartListsBase {
    PartLists() {}
    ~PartLists() { DestroyRange(mpBegin, mpEnd); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    PartList& operator[](uint32_t i) { return mpBegin[i]; }
    void resize(uint32_t n);                             // 0x007a1100
    bool OwnsBlock() const { return mpBegin == 0 || ((int*)mpBegin)[-1] != 0; }
    __declspec(noinline) void swap(PartLists& other);    // 0x007a0b90
    __declspec(noinline) void DestroyRange(PartList* first, PartList* last)   // 0x0079b0d0
    {
        for (; first < last; ++first)
            first->~PartList();
    }
    __declspec(noinline) void assign(const PartList* first, const PartList* last)
    {
        const uint32_t n = (uint32_t)(last - first);
        PartList* const block = n ? (PartList*)DoAlloc(n * sizeof(PartList)) : 0;
        for (uint32_t i = 0; i < n; ++i)
            new (&block[i]) PartList(first[i]);
        DestroyRange(mpBegin, mpEnd);
        DoFree(mpBegin);
        mpBegin = block;
        mpEnd = mpCapacity = block + n;
    }
};

void PartLists::swap(PartLists& other)
{
    if (OwnsBlock() && other.OwnsBlock()) {
        PartList* const begin = mpBegin; mpBegin = other.mpBegin; other.mpBegin = begin;
        PartList* const end = mpEnd; mpEnd = other.mpEnd; other.mpEnd = end;
        PartList* const capacity = mpCapacity; mpCapacity = other.mpCapacity; other.mpCapacity = capacity;
    } else {   // a block that is not the vector's own is copied
        PartLists copy;
        copy.assign(mpBegin, mpEnd);
        assign(other.mpBegin, other.mpEnd);
        other.assign(copy.mpBegin, copy.mpEnd);
    }
}

// @ 0x007a1000
void ApplyHost::Apply(V12* target)
{
    // Keep only the entries whose index is a key of the map.
    PartLists source;
    const uint32_t capacity = mKeys.mnSize;
    ((SplitElem20Vector*)&source)->reserve(capacity);
    source.swap(*(PartLists*)target);
    const uint32_t count = source.size();
    for (uint32_t i = 0; i < count; ++i)
        if (mKeys.find((int)i) != mKeys.end())
            target->Add((const V20Tmp&)source[i]);
}

template <void (Builder::*Convert)(A*, B*)>
__forceinline void Builder::ConvertEach(PartLists* lists)
{
    PartLists source;
    source.swap(*lists);
    const uint32_t count = source.size();
    lists->resize(count);
    B result;
    for (uint32_t i = 0; i < count; ++i) {
        const PartList& from = source[i];
        PartList& to = (*lists)[i];
        to.reserve(from.size());
        for (uint32_t j = 0, partCount = from.size(); j < partCount; ++j) {
            const RefElem& part = from.mpBegin[j];
            A* const object = static_cast<A*>(part.p);
            (this->*Convert)(object, &result);
            if (result.p) to.push_back(Part(result.p, part.x));
            if (result.q) to.push_back(Part(result.q, part.x));
        }
    }
}

template <void (Builder::*Convert)(A*, B*, B*)>
__forceinline void Builder::ConvertEachToTwo(PartLists* lists)
{
    PartLists source;
    source.swap(*lists);
    B result1;
    B result2;
    const uint32_t count = source.size();
    lists->resize(count * 2);
    for (uint32_t i = 0; i < count; ++i) {
        const PartList& from = source[i];
        PartList& to1 = (*lists)[i * 2];
        PartList& to2 = (*lists)[i * 2 + 1];
        to1.reserve(from.size());
        to2.reserve(from.size());
        for (uint32_t j = 0, partCount = from.size(); j < partCount; ++j) {
            const RefElem& part = from.mpBegin[j];
            A* const object = static_cast<A*>(part.p);
            (this->*Convert)(object, &result1, &result2);
            if (result1.p) to1.push_back(Part(result1.p, part.x));
            if (result1.q) to1.push_back(Part(result1.q, part.x));
            if (result2.p) to2.push_back(Part(result2.p, part.x));
            if (result2.q) to2.push_back(Part(result2.q, part.x));
        }
    }
}

// @ 0x007a23c0
void Builder::ConvertParts1(PartLists* lists)
{
    ConvertEach<&Builder::F1940>(lists);
}

// @ 0x007a26e0
void Builder::ConvertParts2(PartLists* lists)
{
    ConvertEach<&Builder::F1a80>(lists);
}

// @ 0x007a2a00
void Builder::ConvertParts3(PartLists* lists)
{
    ConvertEach<&Builder::F1bc0>(lists);
}

// @ 0x007a2d20
void Builder::ConvertPartsToTwo1(PartLists* lists)
{
    ConvertEachToTwo<&Builder::F1d00>(lists);
}

// @ 0x007a3260
void Builder::ConvertPartsToTwo2(PartLists* lists)
{
    ConvertEachToTwo<&Builder::F1f40>(lists);
}

// @ 0x007a37a0
void Builder::ConvertPartsToTwo3(PartLists* lists)
{
    ConvertEachToTwo<&Builder::F2180>(lists);
}

// globals this file uses, with the values the game starts with
unsigned g_sizeMask[5] = { 0x34000000u, 255, 65535, 0xffffffu, 0xffffffffu };  // 0x0140f544

// @ 0x01213bb0 __unwindfunclet$?FUN_0079fd20@@YA?AUIndexedRefs@@ABUCountedRefs_0079fd20@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x0079fd20)

// @ 0x01213be0 __unwindfunclet$?push_back@SplitSectionVector@@QAEXXZ$0
// (the unwind funclet the compiler emits for the function at 0x0079fe20)

// @ 0x01213d10 __unwindfunclet$?ConvertPartsToTwo1@Builder@@QAEXPAUPartLists@@@Z$0
// (the unwind funclet the compiler emits for the function at 0x007a2d20)
