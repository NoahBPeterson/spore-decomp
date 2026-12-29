#include "assign_vector.h"
// src/game/SPEngine/_at_007a0000.cpp -- migrated from slice(s) s007a8a50, s007a7d50, s007a41c0, s007a3260, s007a1740, s007a07b0, s0079f8d0 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_007a0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cModelInstance.h"
#include <intrin.h>
#include <new>
#include "SP/cDebugDraw.h"
#include "SP/cGraphicsSystem.h"
#include "SP/cIRTTManager.h"
#include "SP/cIRenderer.h"
#include "SP/cPropertyList.h"
#include "SP/cStaticBuffer.h"
#include "SP/cStaticBufferDraw.h"
#include "SP/cViewer.h"
#include <math.h>
#include <stdlib.h>
#include "SP/cEffectsRenderer.h"
#include "SP/cEffectsResources.h"
#include "SP/cFilterChain.h"
#include "SP/cShadowWorld.h"
#include "SP/cTextRenderer.h"
#include "SP/cITextureManager.h"
#include "SP/cTextureInstance.h"
#include <xmmintrin.h>
#include "rw/graphics/CompiledState.h"
#include "EA/Hash/HashString.h"
struct ModelDst;
struct ModelSrc;
struct GeomBuilder {  // defined in SPEngine/SPGraphicsSplitModel.cpp
    ModelDst* Build(ModelSrc*);  // 0x007a1400
};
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
void pushShaderDataNull();  // 0x00777bf0
void FUN_00777c10();  // 0x00777c10
void FUN_007a0410(void*);  // 0x007a0410
void CompileSplitModels(void*, void*);  // 0x007a0360
using rw::graphics::CompiledState;

// unnamed retail callees and globals (address in the comment)

// ---- items of slice s0079f8d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
struct VecBase {
  void* mpBegin;                      // +0x00
  void* mpEnd;                        // +0x04
  void* mpCapacity;                   // +0x08
  void* mAllocator;                   // +0x0c
    void DestroyRange(void**, void**);  // 0x0070f520
};
struct Tc {
  // --- 0x14-byte-element vector helpers: original __thiscall (receiver in ecx) ---
  void  m_0079a4a0(int a);                       // move-construct into this (1 stack arg)
  void  m_0079a6c0(int a);                       // shallow-copy-construct into this (1 stack arg)
  void  m_0079f640(int a);                       // copy-assign into this (1 stack arg)
  void  m_0079f4e0(int a, int b);                // push_back (2 stack args)
  void  m_0079b150(int a);                       // construct a vector temp into this (1 stack arg, ret 4)
  void  m_01023030(int a, int b);                // destroy [a,b) 0x14-elements (2 stack args)
  int   m_00424cf0(int src, int nbytes);         // DoInsertValue: move nbytes to `this`
  // --- direct thiscall helpers on the target objects ---
  void  m_0537dc0(void* a);                 // cSPTransform::operator= (1 stack arg)
  void  m_07993a0();                        // cSplitInstance() (0 stack args)
  void  m_0799450(void* a);                 // cSplitInstance(copy) (1 stack arg)
  // --- sibling target functions (called as thiscall members / defined below) ---
  void  m_0079f8d0(int first, int last);         // ret 8
  void  m_0079fa20(int first, int last);
  void  m_0079fa70(int pos, int n, int value);
  __declspec(noinline) void m_007a0010(int n);
  void  m_007a0110(void* pos, int n, void* value);
  void  m_007a0600(void* pos, void* value);
  int   m_0079ff40(void* src);
};
int   FUN_0079ab00(int a, int b, int c);
inline void Tc::m_0079fa20(int first, int last) {
  VecBase* v = (VecBase*)this;
  char* res = (char*)FUN_0079ab00(last, (int)v->mpEnd, first);  // relink tail
  ((Tc*)this)->m_01023030((int)res, (int)v->mpEnd);                     // destroy range
  v->mpEnd = (char*)v->mpEnd + ((last - first) / 0x14) * 0x14;
}
// ---- items of slice s0079f8d0 end

// ---- items of slice s007a07b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* memmove_thunk_11e0744(void* dst, const void* src, unsigned n);  // memmove
extern "C" long _InterlockedExchange(long volatile*, long);
extern "C" long _InterlockedIncrement(long volatile*);
extern "C" long _InterlockedDecrement(long volatile*);
extern unsigned g_renderStateDirty;     // 0x16fa38c
extern int g_drawFlag;                  // 0x16f9238
#pragma intrinsic(_InterlockedExchange, _InterlockedIncrement, _InterlockedDecrement)
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void operator delete[](void*) throw();
static __forceinline unsigned ByteDiff(const void* last, const void* first) { return (unsigned)((const char*)last - (const char*)first); }
#define MOVE(d, s, n) memmove_thunk_11e0744((d), (s), (n))
struct V20 {                       // value with copy-ctor 0x79a4a0, dtor 0x432e80
    int* b; int* e; int* c; int x; int y;
    V20() : b(0), e(0), c(0) {}
    V20(const V20&);               // 0x79a4a0
    ~V20();                        // 0x432e80
};
struct V20Pod {                    // same shape, trivially destructible (vector<cSplitInstanceList>)
    int* b; int* e; int* c; int x; int y;
    V20Pod() : b(0), e(0), c(0) {}
    ~V20Pod() { b = 0; }
};
struct VecV20 {
    V20* mpBegin; V20* mpEnd; V20* mpCapacity;
    void Insert(V20* pos, unsigned n, const V20* val);
    void InsertC(V20* pos, unsigned n, const V20& val);   // same routine, by-reference spelling   // 0x7a07b0
    void Resize(unsigned n);                              // 0x7a1100
    V20* EraseTail(V20* first, V20* last);                // 0x7a05b0

    VecV20& Assign(const VecV20& src); // 0x007a0460
    typedef VectorAssignment::OutputIterator<V20> CopyResult;
    V20* AllocateAndCopy(unsigned n, V20* first, V20* last); // 0x0079ae00
    void DestroyRange(V20* first, V20* last); // 0x0079b0d0
    static void Free(void* data); // 0x00f47380
    static V20* Copy(V20* first, V20* last, V20* dest); // 0x0079f730
    static CopyResult* UninitializedCopy(CopyResult* out, V20* first, V20* last,
                                         V20* dest, VectorAssignment::CopyTag); // 0x0079a710
};
struct VecPod20 {
    V20Pod* mpBegin; V20Pod* mpEnd; V20Pod* mpCapacity;
    void Resize(unsigned n);
    V20Pod* DestroyRangeP(V20Pod* first, V20Pod* last);              // 0x7a00c0
};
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
    // 0x7a0cd0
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
// Retail nine-slot dynamic-draw interface; later dev-only slots are absent.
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
        // element destruction through 0x1023030, then buffer release
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
    }
};
// The implicit intermediate destructor leaves only the reference-base exit table.
struct RefCountedDrawBase : BaseA, GmeRefCount {};
// Destructor view of the cSplitDrawImpl owner used by Dispatch below.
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
struct V20Tmp { int w[5]; ~V20Tmp(); };     // 0x432e80 dtor
struct V12 {
    V20* b; V20* e; V20* c; int x; int y;
    V12() : b(0), e(0), c(0) {}
    V12(const V12&);                       // 0x79b020
    V12& Assign(const V12&);               // 0x7a0460 (operator=, thiscall)
    ~V12();                                // 0x432de0
    void Swap(V12& other);                 // 0x7a0b90
    void Free(V20* first, V20* last);      // 0x79b0d0 (thiscall)
    void Add(const V20Tmp& v);             // 0x7a0c50 (thiscall)
};
static __forceinline void SwapPtr(V20*& a, V20*& b) { V20* t = a; a = b; b = t; }
struct MeshList {                           // 12-byte RefVector
    int* b; int* e; int* c;
    MeshList() : b(0), e(0), c(0) {}
    ~MeshList();                            // 0x41eb80 (RefVector::~RefVector)
};
struct IModelSplitter {
    virtual void v0();
    virtual void Notify(V12* out);          // vtbl+4
    void Process(int a, V12* vec);          // 0x7a0ee0
    void Split(int meshes, V12* out);       // 0x7a0f90
};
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
struct CompiledElem { int mesh; int material; };
struct ElemList { CompiledElem* b; CompiledElem* e; CompiledElem* c; int p3, p4; };   // 20 bytes
struct SplitInstEntry { int key; char pad[0x3c]; char xform[0x38]; };                 // 0x78 bytes
struct SplitInstList { int nextFree; SplitInstEntry* b; SplitInstEntry* e; int pad[4]; };  // 0x1c bytes
struct SplitMgrData { char pad[0x40]; SplitInstList* mb; SplitInstList* me; };
struct ModelInstance {
    void GetMeshes(MeshList* out);                                   // 0x73eb90
    void SetTransform(const void* xf, int a);                        // 0x73eca0
    void DrawMesh(int mesh, int material, int b, int a);             // 0x73ede0
};
struct SplitDrawImpl {
    int pad0[3];
    IModelSplitter* mSplitter;          // +0xc
    ElemList* mpBegin;                  // +0x10
    ElemList* mpEnd;                    // +0x14
    int pad18[3];
    SplitMgrData* mMgr;                 // +0x24
    void Dispatch(ModelInstance* model, int a, int b);
};

// ---- items of slice s007a07b0 end

// ---- items of slice s007a1740 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct RcBase {
  virtual void Destroy(int flag) = 0;  // slot 0: deleting destructor
  long rc;                             // +4
  void AddRef() { _InterlockedIncrement(&rc); }
  void Release() {
    long r = _InterlockedDecrement(&rc);
    if (r == 0) {
      _InterlockedExchange(&rc, 1);
      Destroy(1);
    }
  }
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
struct Vec16 {  // 0x14 bytes: a list of 16-bit indices
  uint16_t* b;
  uint16_t* e;
  uint32_t pad[3];
};
struct IdVec6 { void operator=(const IdVec6&);  // 0x00719170
  uint32_t d[12]; };  // FixedIdVector6, 0x30 bytes
struct EntVec3 {  // FixedEntryVector3 (begin/end at +0/+4)
  uint32_t* b;
  uint32_t* e;
  void Erase(uint32_t* f, uint32_t* l);  // 0x004772a0
  void DoAssign(uint32_t* f, uint32_t* l, void* tag);  // 0x0042d020
  uint32_t pad[1];
};
struct Vert {  // 0x8c bytes
  uint32_t pad0[4];
  int f10;
  IdVec6 f14;
  EntVec3 f44;
  uint32_t pad1[0x8c / 4 - 0x44 / 4 - 3];
};
struct Prim { int a, b, c, d, e; };  // 0x14 bytes
struct Inline8 { void Assign(const Inline8&);  // 0x00735dd0
  uint32_t d[5]; };
struct VertVec {  // vector<Vert> at A+0x1c
  Vert* b;
  Vert* e;
  void resize(int n);  // 0x0071f7e0
};
struct A : RcBase {  // source mesh (also the payload of B)
  Inline8 inl;       // +8
  Vert* vb;          // +0x1c
  Vert* ve;          // +0x20
  uint32_t pad24[3];
  Prim* pb;          // +0x30
  Prim* pe;          // +0x34
  void ResizeVerts(int n) { ((VertVec*)&vb)->resize(n); }  // the vertex vector at +0x1c resizes itself
};
struct B;
struct C {  // sub-object at B+8
  uint32_t pad0[6];
  Vec16* v18;  // +0x18
  uint32_t pad1[4];
  int f2c;
  int f30;
  int f34;
  uint32_t pad38;
  int f3c;
  RcBase* Build(A* src);  // 0x007a1400 (called on the sub-object at B+8)
};
struct B {  // builder / destination
  A* p;               // +0
  RcBase* q;          // +4
  C c;                // +8
  Vec16* idx;         // +0x48
  uint32_t pad4c[0x64 / 4 - 0x4c / 4];
  int f64;
  uint32_t pad68[2];
  void Resize(int nPrims, int nVerts);                // 0x007a0de0
  void Emit(Prim pr);                                 // 0x0079b630 (ret 0x14)
  __declspec(noinline) void CopyFrom(A* src);         // 0x007a1740
  B() {
    uint32_t* w = (uint32_t*)this;
    w[0] = 0; w[1] = 0; w[2] = 0; w[3] = 0; w[4] = 0; w[5] = 0;
    w[8] = 0; w[9] = 0; w[10] = 0;
    w[13] = 4;
    w[14] = 0; w[15] = 0; w[16] = 0; w[17] = 0; w[18] = 0; w[19] = 0; w[20] = 0;
    w[23] = 4;
    w[24] = 0; w[25] = 0; w[26] = 0; w[27] = 0;
  }
  ~B();                                               // 0x0079aeb0
};

struct Builder {
  void Cb1(A* src, Prim* pr, Vec16* iv, C* ctx);   // 0x0079b7b0
  void Cb2(A* src, Prim* pr, Vec16* iv, C* ctx);   // 0x0079bfa0
  void Cb3(A* src, Prim* pr, Vec16* iv, C* ctx);   // 0x0079c960
  void Cb4(A* src, Prim* pr, Vec16* ivA, Vec16* ivB, C* ctxA, C* ctxB);  // 0x0079d190
  void Cb5(A* src, Prim* pr, Vec16* ivA, Vec16* ivB, C* ctxA, C* ctxB);  // 0x0079dce0
  void Cb6(A* src, Prim* pr, Vec16* ivA, Vec16* ivB, C* ctxA, C* ctxB);  // 0x0079e950
  __declspec(noinline) void F1940(A* src, B* dst);
  __declspec(noinline) void F1a80(A* src, B* dst);
  __declspec(noinline) void F1bc0(A* src, B* dst);
  __declspec(noinline) void F1d00(A* src, B* d1, B* d2);
  __declspec(noinline) void F1f40(A* src, B* d1, B* d2);
  __declspec(noinline) void F2180(A* src, B* d1, B* d2);
};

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

// ---- items of slice s007a1740 end

// ---- items of slice s007a3260 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __cdecl D3D9Sync();                           // 0x011f21a0
extern "C" int __cdecl VertexDescriptorAreEqual(int a, int b);// 0x011f2e70
extern "C" void __fastcall FUN_011f2bc0(int desc);            // applies the vertex descriptor
extern int gCurVertexDesc;          // 0x016f65a0
extern unsigned gDirtyFlags;        // 0x016f9110
int gCurIndexBuffer = 0;         // 0x016f8afc
int gRendererArg = 0;            // 0x016079a0
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange)
struct cStaticBufferDraw;
extern cStaticBufferDraw* gStaticBufferDraw;                  // 0x015ddc84
void __fastcall FUN_006de2a0(void* self);          // base-class setup (SingletonBase)
struct SingletonBaseStub {
    SingletonBaseStub(cStaticBufferDraw* p) { gStaticBufferDraw = p; }
    ~SingletonBaseStub();
};
struct cStaticBufferDraw : SingletonBaseStub {
    int mStaticBuffer;       // +0x00
    int mField04;
    int mField08;
    int mField0c;
    int mField10;
    int mField14;
    int mField18;
    int mField1c;
    char mField20;
    char _pad21[3];
    int mField24;
    int mField28;
    int mField2c;
    int mField30;
    char _pad34[12];
    char mField40;
    char _pad41[3];
    int mVertexDesc;         // +0x44

    cStaticBufferDraw();
    void SetVertexFormat(int fmt);
    static void sInstanceReset();
};
extern cStaticBufferDraw* gStaticBufferDraw;
struct ShaderData;
extern "C" void __cdecl SetShaderData(ShaderData* sd);        // 0x00777b50
struct D3DDevice { void** vt; };
typedef long (__stdcall* DrawPrimFn)(D3DDevice*, int type, int start, int count);
typedef long (__stdcall* DrawIdxFn)(D3DDevice*, int type, int baseVertex, int minIndex, int numVerts, int startIndex, int primCount);
typedef long (__stdcall* SetStreamFn)(D3DDevice*, int stream, int vb, int offset, int stride);
typedef long (__stdcall* SetIndicesFn)(D3DDevice*, int ib);
struct Stream { int vb; int offset; int stride; };
struct DrawStats { char _pad[0x20]; int mVerts; int mTris; int mBatches; };
struct RendererFns { char _pad[0x14]; int (__cdecl* IsReady)(int); };
struct StaticBatch {          // 24-byte draw record
    int mBuffer;              // +0x00 index into mpBuffers
    int mStart;               // +0x04
    int mCount;               // +0x08
    int mIndexSet;            // +0x0c (<0 = none)
    int mIndexOffset;         // +0x10
    int mIndexCount;          // +0x14
};
struct BufferInfo { char* mpDesc; int mVB; int mOffset; };   // mpDesc+0x0f = stride
struct IndexInfo { int mIB; int mBase; };
struct cStaticBuffer {
    char _pad0[8];
    BufferInfo** mpBuffers;       // +0x08
    char _pad0c[0x10];
    IndexInfo** mpIndexSets;      // +0x1c
    char _pad20[0x10];
    StaticBatch* mpBatchBegin;    // +0x30
    StaticBatch* mpBatchEnd;      // +0x34
    char _pad38[0x10];
    int mPrimType;                // +0x48
    void Flush();                                                                        // 0x007a4710
    unsigned int GetVertexBuffer(unsigned int n, unsigned int* pA, unsigned int* pB);   // 0x007a47c0
    void Dispatch(DrawStats* stats, ShaderData* sd);
};
extern Stream gStreams[3];          // 0x016f9144 (streams 1..3)
extern Stream gStream0;             // 0x016f9138
extern "C" RendererFns* gRendererFns;   // 0x016f6568
IndexInfo* gDefaultIndexSet = 0; // 0x016079a4
extern D3DDevice* gDevice;          // 0x016f89d0
// ---- items of slice s007a3260 end

// ---- items of slice s007a41c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* EXT_7a3df0(...);
extern "C" void* EXT_f473a0(...);
typedef unsigned int   u32;
struct MeshElement {
  u32 v0;  // +0x00
  u32 v1;  // +0x04
  u32 v2;  // +0x08
  u32 v3;  // +0x0c
  u32 v4;  // +0x10
  u32 v5;  // +0x14
};
struct MeshVector {
  MeshElement* mpBegin;     // +0x00
  MeshElement* mpEnd;       // +0x04
  MeshElement* mpCapacity;  // +0x08

  void grow(MeshElement* at, MeshElement* src);  // 0x007a44b0
  void push_back(MeshElement* src);              // 0x007a4600
};
struct cStaticBuffer_s007a_41c0 {
  virtual void sb00();  // +0x00
  virtual void sb01();  // +0x04  scalar deleting destructor

  u32         mUnk04;             // +0x04
  u32         mUnk08;             // +0x08  element count of vector A
  u32         mUnk0c;             // +0x0c  vector A data pointer
  u32         mUnk10;             // +0x10  pending cursor
  u32         mUnk14;             // +0x14
  u32         mUnk18;             // +0x18
  MeshVector  mVertexBuffers;     // +0x1c .. +0x24
  u32         mUnk28;             // +0x28
  u32         mUnk2c;             // +0x2c  vector B data pointer
  MeshVector  mDrawVector;        // +0x30 .. +0x38
  u32         mUnk3c;             // +0x3c
  u32         mUnk40;             // +0x40  pending-cursor flag byte
  u32         mUnk44;             // +0x44
  u32         mUnk48;             // +0x48

  cStaticBuffer_s007a_41c0* Ctor(u32 param_1, u32 param_2);   // 0x007a4380
  ~cStaticBuffer_s007a_41c0();                                // 0x007a4220
  void Flush();                                    // 0x007a4710
  u32  GetVertexBuffer(u32 numVertices, u32* outCount, u32* outStride);  // 0x007a47c0
  void SnapshotPending();                          // 0x007a4650
};
struct cStaticBufferDraw_s007a_41c0 {
  cStaticBuffer_s007a_41c0 buffer;  // +0x00  (0x4c bytes; the ctor sets +0x48)

  void Ctor(u32 param_1, u32 param_2, u32 param_3, u32 count);  // 0x007a4420
};
// ---- items of slice s007a41c0 end

// ---- items of slice s007a7d50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const char kEastlAllocFile[]; // 0x013ebb38 EASTL/allocator.h path
extern "C" void  FUN_00c50ad0(void*, void*, void*);
extern "C" void* uninitialized_copy_Rec20(void*, void*, void*) throw(...);  // 0x00951bb0 uninitialized_copy of 0x14-byte records
#pragma intrinsic(_InterlockedExchangeAdd)
struct Layout; struct TextStyle; struct TextRenderWare;
struct PtrPair {                                // 0x190/0x194 pair owner (eastl vector-like)
};
struct GlyphCacheObj {                          // the 0x1a8-byte object the factory allocates
    void init_0088ae10(void* arg);
    void dtor_0088b450();
};
struct TextRenderWare {
    char pad000[0xa384];
    void* ScalarDelete(unsigned char flags); // 007a88b0
};
struct GlyphVec {
    void* begin;    // +0
    void* end;      // +4
    void* cap;      // +8
    void* mAllocatorState;  // +0x0c
    void* mInline;  // +0x10 (the fixed buffer the vector must not free)
    void InsertAt(void* position, void* value);  // 0x007a8910
};
// ---- items of slice s007a7d50 end

// ---- items of slice s007a8a50 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }
struct TextureItemVector {
    int** mpBegin;               // +0x00
    int** mpEnd;                 // +0x04
    int size() const { return (int)(mpEnd - mpBegin); }
    void erase(int** pos);       // 0x00760c40
};
struct TextureManagerV {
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
    virtual void Load(int* texture);   // +0x34
};
struct TextureListOwner {
    uint32_t pad000[0x190 / 4];   // +0x000
    TextureItemVector mItems;     // +0x190
    bool FindAndErase(int* obj);  // 007a9130
};
// ---- items of slice s007a8a50 end

// ---- items of slice s007a4910 begin
extern "C" char g_15d07b0[];                         // buffer allocator argument 0x015d07b0
extern "C" void* __cdecl FUN_00762c60(void* alloc, int a, int b, int c, int d, void* e); // 0x00762c60
struct LockedData_s007a4910 { unsigned short* mpData; int pad[2]; };
struct IBuf {
    unsigned int Lock(unsigned int flags, void* locked);                      // 0x011f4f20
};
struct Ext {
    char pad0[8];
    int mCapVerts;            // +0x08
    char pad0c[4];
    int mUsedVerts;           // +0x10
    char pad14[0x24 - 0x14];
    int mCapIndices;          // +0x24
    IBuf* mpIndexBuf;  // +0x28
    int mUsedIndices;         // +0x2c
    int mField30;             // +0x30
    LockedData_s007a4910 mLocked;       // +0x34
    char mbDirty;             // +0x40

    __forceinline void Flush() { ((cStaticBuffer*)this)->Flush(); }          // 0x007a4710
    __forceinline unsigned GetVertexBuffer(unsigned n, unsigned* pA, unsigned* pB) { return ((cStaticBuffer*)this)->GetVertexBuffer(n, pA, pB); }   // 0x007a47c0
    bool Reserve(unsigned nVerts, unsigned* pA, unsigned* pB, int nIndices, unsigned short** ppIndices); // 0x007a4910
};
// ---- items of slice s007a4910 end

// @ 0x007a4910
bool Ext::Reserve(unsigned nVerts, unsigned* pA, unsigned* pB, int nIndices, unsigned short** ppIndices)
{
    Ext* s = (Ext*)gStaticBufferDraw;
    LockedData_s007a4910* pLocked = &s->mLocked;
    if ((int)nVerts > 0x7fff || nIndices > 0x10000)
        return false;
    if (s->mUsedVerts + (int)nVerts > s->mCapVerts || s->mUsedIndices + nIndices > s->mCapIndices)
        Flush();
    GetVertexBuffer(nVerts, pA, pB);
    if (!s->mpIndexBuf) {
        s->mCapIndices = nIndices;
        s->mpIndexBuf = (IBuf*)FUN_00762c60(g_15d07b0, nIndices / 3, nIndices, 8, 4, 0);
        s->mUsedIndices = 0;
        s->mField30 = 0;
        if (!s->mpIndexBuf->Lock(6, pLocked))
            return false;
    }
    *ppIndices = pLocked->mpData + s->mUsedIndices;
    s->mUsedIndices += nIndices;
    s->mbDirty = 1;
    return true;
}

// ---- items of slice s007a8a50 begin (DrawGlyphs; TODO(rewrite): local stubs, replace by canonical classes)
namespace DrawGlyphsImpl {

struct TextureInfo {                         // EA::Text::TextureInfo
    char pad[0x34];
    unsigned int mTexture;                   // +0x34
};

struct GlyphTextureInfo {                    // EA::Text::GlyphTextureInfo (0x14)
    TextureInfo* mpTextureInfo;
    float mX1, mY1, mX2, mY2;
};

struct GlyphBitmap {                         // EA::Text::Font::GlyphBitmap
    unsigned int mnWidth;                    // +0x00
    unsigned int mnHeight;                   // +0x04
    char pad08[0x14];
    void* mpData;                            // +0x1c
    unsigned int mBitmapFormat;              // +0x20
    unsigned int mnStride;                   // +0x24
};

struct Font {                                // EA::Text::Font
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual bool RenderGlyphBitmap(const GlyphBitmap** ppBitmap, unsigned int glyphId,
                                   unsigned int renderFlags, float fXFraction, float fYFraction);  // +0x50
    virtual void DoneGlyphBitmap(const GlyphBitmap* pBitmap);                                        // +0x54
};

struct GlyphDisplayEntry {                   // EA::Text::GlyphDisplayEntry (0x28)
    Font* mpFont;                            // +0x00
    float mfPenX, mfPenY;                    // +0x04
    float mfX1, mfY1, mfX2, mfY2;            // +0x0c
    float mfAdvance;                         // +0x1c
    unsigned int mGLA;                       // +0x20
    unsigned short mGlyphId;                 // +0x24
    unsigned short mPad26;
};

struct GlyphCache {                          // EA::Text::GlyphCache_RenderWare
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10();
    virtual bool GetGlyphTextureInfo(Font* pFont, unsigned int glyphId, GlyphTextureInfo& info) const;  // +0x14
    virtual void v18();
    virtual bool AddGlyphTexture(Font* pFont, unsigned int glyphId, const void* pSourceData,
                                 unsigned int nSourceSizeX, unsigned int nSourceSizeY,
                                 unsigned int nSourceStride, unsigned int nSourceFormat,
                                 GlyphTextureInfo& info);                                              // +0x1c
    virtual void v20(); virtual void v24();
    virtual TextureInfo* GetTextureInfo(unsigned int nTextureIndex);                                   // +0x28
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual bool BeginUpdate(TextureInfo* pTextureInfo);                                               // +0x40
    virtual bool EndUpdate(TextureInfo* pTextureInfo);                                                 // +0x44
};

// CompiledState comes from rw/graphics/CompiledState.h (using declaration above).

struct Vertex {                              // 24-byte dynamic vertex
    float x, y, z;
    unsigned int color;
    float u, v;
};

struct VertexLock {                          // zero-initialised lock record (0x2c bytes)
    float f[5];
    unsigned int d[6];
    VertexLock()
    {
        for (int i = 0; i < 5; ++i) f[i] = 0.0f;
        for (int i = 0; i < 6; ++i) d[i] = 0;
    }
};

// eastl::fixed_vector<GlyphTextureInfo, 256, true> (overflow allowed)
struct GlyphVector {
    GlyphTextureInfo* mpBegin;
    GlyphTextureInfo* mpEnd;
    GlyphTextureInfo* mpCapacity;
    unsigned int mAllocator;
    GlyphTextureInfo* mpPoolBegin;           // +0x10
    unsigned int mPad14;
    GlyphTextureInfo mBuffer[256];           // +0x18

    GlyphVector() : mpBegin(mBuffer), mpEnd(mBuffer), mpCapacity(mBuffer + 256), mpPoolBegin(mBuffer) {}
    ~GlyphVector() { if (mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin); }
    void DoInsertValue(GlyphTextureInfo* position, const GlyphTextureInfo& value);   // 0x007a8910
    GlyphTextureInfo& push_back()
    {
        if (mpEnd < mpCapacity) {
            ::new (mpEnd++) GlyphTextureInfo();
        } else {
            DoInsertValue(mpEnd, GlyphTextureInfo());
        }
        return *(mpEnd - 1);
    }
    __forceinline void erase_front(GlyphTextureInfo* last)
    {
        GlyphTextureInfo* first = mpBegin;
        if (first != last) {
            GlyphTextureInfo* dst = first;
            for (GlyphTextureInfo* src = last; src != mpEnd; ++src, ++dst)
                *dst = *src;
            mpEnd -= (last - first);
        }
    }
};

struct AppPropertiesInner { char pad[0x110]; int mField110; };
struct AppProperties { char pad[0x3c]; AppPropertiesInner* mpInner; };
extern AppProperties* sAppProperties;                                      // 0x015fd918

void SetTransform(const __m128* pRows, int nRows);                          // 0x005291f0 (cdecl)
void SetTexture(int stage, unsigned int texture);                           // 0x011f1280 (cdecl)
void SetPrimitive(int a, int b);                                            // 0x006ddde0 (cdecl)
int  LockVertices(int nBytes, Vertex** ppVertices, int* pStride, VertexLock* pLock);   // 0x006dde90 (cdecl)
void CommitVertices();                                                      // 0x006ddee0 (cdecl)
void UnlockVertices(VertexLock* pLock);                                     // 0x006ddef0 (cdecl)
extern unsigned int gRasterDelta;                                           // 0x016f8b00

struct Render_RenderWare {
    char pad000[0xa37c];
    GlyphCache* mpGlyphCache;                // +0xa37c
    CompiledState** mppCompiledState;        // +0xa380
    int DrawGlyphs(const GlyphDisplayEntry* pGDEArray, unsigned int nGDECount, const unsigned int* pColorArray, bool bPerGlyphColor);   // 0x007a8a50
};

}  // namespace DrawGlyphsImpl
// ---- items of slice s007a8a50 end

// ---- items of slice s007a8a50 begin (CreateGlyphCacheTexture; TODO(rewrite): local stubs, replace by canonical classes)

// reference-counted object (atomic count at +8)
struct AtomicRefCounted {
  void*         vftable;
  uint32_t      mField4;
  volatile long mnRefCount;
  void AddRef() { _InterlockedIncrement(&mnRefCount); }
  int  Release() {                            // 0x00402420
    _InterlockedDecrement(&mnRefCount);
    if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1) {
      _InterlockedIncrement(&mnRefCount);
      return 1;
    }
    return _InterlockedExchangeAdd(&mnRefCount, 0);
  }
};

// intrusive pointer to a texture instance
struct TextureRefPtr {
  SP::cTextureInstance* mp;
  TextureRefPtr(SP::cTextureInstance* p) : mp(p) { if (mp) counted()->AddRef(); }
  TextureRefPtr(const TextureRefPtr& x) : mp(x.mp) { if (mp) counted()->AddRef(); }
  ~TextureRefPtr() { if (mp) counted()->Release(); }
  TextureRefPtr& operator=(const TextureRefPtr& x) {
    if (x.mp != mp) {
      AtomicRefCounted* const old = counted();
      if (x.mp) x.counted()->AddRef();
      mp = x.mp;
      if (old) old->Release();
    }
    return *this;
  }
  AtomicRefCounted* counted() const { return reinterpret_cast<AtomicRefCounted*>(mp); }
  static void* operator new(size_t, void* place) throw() { return place; }
};
void* EASTL_Allocate(void* allocator, unsigned int n, unsigned int align, unsigned int offset);   // 0x0042dee0
namespace mig_s0042e860 {
struct AtomicPtr_s0042e860;                   // the same intrusive pointer
AtomicPtr_s0042e860* CopyAssignAtomicBackward(AtomicPtr_s0042e860* first, AtomicPtr_s0042e860* last, AtomicPtr_s0042e860* resultEnd);   // 0x0042eb20
}

struct RefPtrVec {
  TextureRefPtr* mpBegin;
  TextureRefPtr* mpEnd;
  TextureRefPtr* mpCapacity;
  uint32_t       mAllocator;
  void DoInsertValue(TextureRefPtr* position, const TextureRefPtr& value);   // 0x00425a80
  void push_back(const TextureRefPtr& value) {
    if (mpEnd < mpCapacity)
      new (mpEnd++) TextureRefPtr(value);
    else
      DoInsertValue(mpEnd, value);
  }
};

// 0x00425a80 (matched in SPBake/SPSkinnerPaintRender.cpp); its body is visible to push_back's callers.
// This copy is not verified against retail.
__declspec(noinline) inline void RefPtrVec::DoInsertValue(TextureRefPtr* position, const TextureRefPtr& value) {
  if (mpEnd != mpCapacity) {
    const TextureRefPtr* pValue = &value;
    if (pValue >= position && pValue < mpEnd)
      ++pValue;
    new (mpEnd) TextureRefPtr(*(mpEnd - 1));
    typedef mig_s0042e860::AtomicPtr_s0042e860 AtomicPtr;
    mig_s0042e860::CopyAssignAtomicBackward(reinterpret_cast<AtomicPtr*>(position), reinterpret_cast<AtomicPtr*>(mpEnd - 1),
                                            reinterpret_cast<AtomicPtr*>(mpEnd));
    *position = *pValue;
    ++mpEnd;
  } else {
    const uint32_t nPrevSize = mpEnd - mpBegin;
    const uint32_t nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
    TextureRefPtr* const pNewData = nNewSize ? static_cast<TextureRefPtr*>(EASTL_Allocate(&mAllocator, nNewSize * sizeof(TextureRefPtr), 4, 0)) : 0;
    TextureRefPtr* pNewEnd = (position - mpBegin) + static_cast<TextureRefPtr*>(memcpy(pNewData, mpBegin, (char*)position - (char*)mpBegin));
    new (pNewEnd) TextureRefPtr(value);
    ++pNewEnd;
    pNewEnd = (mpEnd - position) + static_cast<TextureRefPtr*>(memcpy(pNewEnd, position, (char*)mpEnd - (char*)position));
    if (mpBegin && ((uint32_t*)mpBegin)[-1])
      operator delete[](mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
  }
}
extern "C" int g_1634c78;                     // 0x01634c78, glyph cache textures made so far

namespace SP {

// what the renderer reads and fills in for a new glyph cache page
struct cGlyphCacheParams {
    char m00[0x44];
    int  mFormat;                      // +0x44
    int  mSize;                        // +0x48
};

// The generated SP/cTextRenderer.h class has a different layout; this is the slice's renderer stand-in.
struct cTextRenderer_s007a9280 {
    char             m00[0x190];
    ::RefPtrVec      mTextures;        // +0x190

    rw::graphics::Raster* CreateGlyphCacheTexture(cGlyphCacheParams* params);   // 0x007a9280
};

}  // namespace SP

// @ 0x007a9280  SP::cTextRenderer::CreateGlyphCacheTexture
rw::graphics::Raster* SP::cTextRenderer_s007a9280::CreateGlyphCacheTexture(cGlyphCacheParams* params)
{
    params->mFormat = 3;
    cITextureManager* manager = (cITextureManager*)TextureManager();
    const unsigned int group = 0x40222900 | (unsigned char)g_1634c78;
    const unsigned int name = EA::Hash::FNV1_String8("GlyphCache", 0x811c9dc5, 1);
    cTextureInstance* texture = manager->CreateTexture(name, group, params->mSize, params->mSize, 1, 8, 0x33545844 /* DXT3 */, cITextureManager::kUseFlagsDefault);
    ++g_1634c78;
    mTextures.push_back(texture);
    if ((texture->mFlags & cTextureInstance::kFlagLoaded) == 0)
        ((cITextureManager*)TextureManager())->StallUntilLoaded(texture);
    return texture->mRaster;
}
// ---- items of slice s007a8a50 end

// globals this file uses, with the values the game starts with
Stream gStream0;  // 0x016f9138
Stream gStreams[3];  // 0x016f9144
