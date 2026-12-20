// src/game/SPEngine/_at_007e0000.cpp -- migrated from slice(s) s007efd10, s007eed10, s007e06b0 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_007e0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cError.h"
#include <new>
#include <math.h>
#include <xmmintrin.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPTransform.h"
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Swarm { struct cSurfaceRec; } }
namespace EA { namespace Swarm { EA::Swarm::cSurfaceRec* UninitCopySurfaceRecs(EA::Swarm::cSurfaceRec*, EA::Swarm::cSurfaceRec*, EA::Swarm::cSurfaceRec*); } }  // 0x00a88250
extern "C" char* FUN_0099efa0(char*, char*, char*) throw(...);  // 0x0099efa0
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;

// unnamed retail callees and globals (address in the comment)
extern const float gZero3[3];        // 0x01638f7c
extern const float gOne;             // 0x01485720

// ---- items of slice s007e06b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
struct VtblObj;
struct cSPTransform_s007e_06b0 {
    uint16_t mFlags;        // +0x00
    uint16_t mModCount;     // +0x02
    float    mTranslation[3]; // +0x04
    float    mScale;        // +0x10
    Matrix33 mRotation;     // +0x14
    cSPTransform_s007e_06b0& operator=(const cSPTransform_s007e_06b0& o);   // 0x00537dc0
};
struct SplitEffectBase1 {             // GmeRefCount-style base at +0x04
    virtual void w0();
    virtual void w1();
    virtual void w2();
    int   mnRefCount;                   // +0x08 (object +0x08)
    SplitEffectBase1() : mnRefCount(0) {}
};
struct SplitEffectBase0 {
    virtual void e0();
    virtual void e1();
};
struct cSplitControllerEffect : SplitEffectBase0, SplitEffectBase1 {
    void* mpOwner;              // +0x0c
    int   field10;              // +0x10
    char  field14;              // +0x14
    void* mpState;              // +0x18
    void* vecBegin;             // +0x1c
    void* vecEnd;               // +0x20
    void* vecCap;               // +0x24
    int   field28;              // +0x28
    int   field2c;              // +0x2c
    cSPTransform_s007e_06b0 mTransform;    // +0x30
    float f68, f6c, f70;        // +0x68

    cSplitControllerEffect(void* owner);                         // 007e1010
    void UpdateInstances(int unused);                            // 007e0f00
    void AddInstance(int a, void* b);                            // 007e10c0
    void CopyFrom(void* src);                                    // 007e1450
    void Start(int unused);                                      // 007e15b0
    void OnMessage(void* a, VtblObj* b, void* c);                // 007e1540
    char HandleMessage(int type, VtblObj* b);                    // 007e1580
};
extern const float gZero3[3];        // 0x01638f7c
extern const float gOne;             // 0x01485720
extern const Matrix33 gIdentity33;   // 0x01639100
typedef void (__thiscall* PreTransformFn)(void* self, void* p);
typedef void (__thiscall* PropagateFn)(void* self, void* p);
struct MyVector8 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void resize(unsigned n);
    void DoInsertValue(void* pos, void* v);   // 0x007e1340
};
struct VtblObj {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
    virtual void v6(int a, int b);   // +0x18
};
    void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
// ---- items of slice s007e06b0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern const Matrix33 gIdentity33;   // 0x01639100

// ---- items of slice s007eed10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_v2c, g_v30, g_v38, g_v3c, g_v40;
extern const float g_mat3[9];
extern void  CopyBack24(void* first, void* last, void* dst);     // 0x00cc8b50
float g_v15407b4 = 3.402823466e+38f;         // 0x015407b4  FLT_MAX
#define VSLOT(obj, off) (*(void***)(obj))[(off) / 4]
struct KeyFrame {
  char pad0[8];
  float k0;   // +0x8
  char pad1[8];
  float k1;   // +0x14
};
struct CTrack {
  char pad0[0x10];
  int mDataOffset;   // +0x10
  void* mpIface;     // +0x14
  bool mActive;      // +0x18
  char pad1[3];
  int mIndex;        // +0x1c
  int m20;           // +0x20
  int mOther;        // +0x24
  float mValue;      // +0x28
  float mMin;        // +0x2c
  float mMax;        // +0x30

  void Slot0(void* a, void* b, int);
  void Slot1();
  void Slot2(int);
  void Slot3(int);
  bool SetKey(int id, KeyFrame* k, int);
  void Eval(int, float t, int);
};
struct HeapNode {
  double d;
  uint32_t x, y;
};
inline bool operator<(const HeapNode& a, const HeapNode& b) { return a.d < b.d; }
struct EmptyCmp { char x; };
struct PQ {
  HeapNode* mpBegin;     // +0x00
  HeapNode* mpEnd;       // +0x04
  HeapNode* mpCapacity;  // +0x08
  char pad[8];
  EmptyCmp mCmp;         // +0x14

  void DoInsertValue(void* position, const HeapNode& v);
  void Push(const HeapNode& v);
};
struct VBaseA { virtual void va(); };
struct VBaseB { virtual void vb(); int mB; VBaseB() : mB(0) {} };
struct MidBase : VBaseA, VBaseB { virtual ~MidBase() throw() {} };
struct VBaseC { virtual void vc(); };
struct Buf {
  void* begin;  // +0
  void* end;    // +4
  void* cap;    // +8
  ~Buf() { if (begin != 0 && ((int*)begin)[-1] != 0) operator delete[](begin); }
};
struct VolState : MidBase, VBaseC {
  int m10;             // +0x10
  void* m14;           // +0x14
  bool m18;            // +0x18
  char pad18[3];
  int m1c;             // +0x1c
  int m20;             // +0x20 (uninitialized)
  int m24;             // +0x24
  float m28, m2c, m30; // +0x28
  short m34, m36;      // +0x34
  float m38, m3c, m40, m44;  // +0x38
  Matrix33 m48;        // +0x48
  uint32_t mSamples[0x30];   // +0x6c .. +0x12c
  Buf vA;              // +0x12c
  int g138, g13c;      // +0x138
  Buf vB;              // +0x140
  VolState(int a);
  ~VolState() throw();
  void UpdateFromFrame(int a, cSPTransform* frame);
};
extern void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct SPTLite {
  void PreTransformBy(int a);                                    // 0x00537f40
  void AssignFrom(const void* src);                              // 0x00537dc0
};
struct Vec24 {
  char* begin;   // +0
  char* end;     // +4
  char* cap;     // +8
  void insert(char* pos, const char* value);
};
// ---- items of slice s007eed10 end

// ---- items of slice s007efd10 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Edge;
struct HeapNode_s007e_fd10 {
  double d;      // event depth (heap key, max-heap)
  Edge* edge;    // edge whose far corner is at depth d
  uint32_t y;    // unused
};
void AdjustHeap(HeapNode_s007e_fd10* first, int top, int length, int hole, HeapNode_s007e_fd10 value, EmptyCmp cmp);
void MakeHeap(HeapNode_s007e_fd10* first, HeapNode_s007e_fd10* last, EmptyCmp cmp);
inline void PopHeap(HeapNode_s007e_fd10* first, HeapNode_s007e_fd10* last, EmptyCmp cmp) {
  const HeapNode_s007e_fd10 tempBottom(*(last - 1));
  *(last - 1) = *first;
  AdjustHeap(first, 0, (int)((last - 1) - first), 0, tempBottom, cmp);
}
void SpVectorDealloc(void* p);  // operator delete[] (sp_vector_allocator)
struct PQ_s007e_fd10 {
  HeapNode_s007e_fd10* mpBegin;     // +0x00
  HeapNode_s007e_fd10* mpEnd;       // +0x04
  HeapNode_s007e_fd10* mpCapacity;  // +0x08
  uint32_t mAlloc[2];    // +0x0c
  EmptyCmp mCmp;         // +0x14

  PQ_s007e_fd10() : mpBegin(0), mpEnd(0), mpCapacity(0) {
    mCmp.x = 0;
    MakeHeap(mpBegin, mpEnd, mCmp);
  }
  ~PQ_s007e_fd10() {
    if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0) SpVectorDealloc(mpBegin);
  }
  const HeapNode_s007e_fd10& top() const { return *mpBegin; }
  void pop() {
    PopHeap(mpBegin, mpEnd, mCmp);
    --mpEnd;
  }
  void Push(const HeapNode_s007e_fd10& v);   // 0x007efc90
};
struct SliceVertex {
  float x, y, z;
  float u, v, w;
};
inline SliceVertex Scaled(const SliceVertex& a, float s) {
  SliceVertex r;
  r.x = a.x * s; r.y = a.y * s; r.z = a.z * s;
  r.u = a.u * s; r.v = a.v * s; r.w = a.w * s;
  return r;
}
inline SliceVertex Diff(const SliceVertex& a, const SliceVertex& b) {
  SliceVertex r;
  r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z;
  r.u = a.u - b.u; r.v = a.v - b.v; r.w = a.w - b.w;
  return r;
}
inline SliceVertex AddScaled(const SliceVertex& a, const SliceVertex& d, float t) {
  SliceVertex r;
  r.x = a.x + d.x * t; r.y = a.y + d.y * t; r.z = a.z + d.z * t;
  r.u = a.u + d.u * t; r.v = a.v + d.v * t; r.w = a.w + d.w * t;
  return r;
}
struct SliceVertexVector {   // eastl::vector<SliceVertex>
  SliceVertex* mpBegin;
  SliceVertex* mpEnd;
  SliceVertex* mpCapacity;
  void DoInsertValue(SliceVertex* position, const SliceVertex& value);   // 0x007efa20
  void push_back(const SliceVertex& value) {
    if (mpEnd < mpCapacity)
      new (mpEnd++) SliceVertex(value);
    else
      DoInsertValue(mpEnd, value);
  }
};
struct UIntVector {          // eastl::vector<unsigned int, sp_vector_allocator>
  unsigned* mpBegin;
  unsigned* mpEnd;
  unsigned* mpCapacity;
  void push_back(const unsigned& value) {
    if (mpEnd < mpCapacity)
      new (mpEnd++) unsigned(value);
    else
      ((SpUIntVector*)this)->DoInsertValue(mpEnd, value);
  }
};
struct Edge {
  bool done;           // +0x00 far corner already retired
  int from;            // +0x04 corner index
  int to;              // +0x08 corner index
  SliceVertex cur;     // +0x0c intersection with the current slice plane
  SliceVertex delta;   // +0x24 per-slice step
  Edge* prev;          // +0x3c
  Edge* next;          // +0x40
};
struct SliceCamera {
  char pad0[8];
  float px, py, pz;      // +0x08 reference point
  float mSliceSpacing;   // +0x14
};
struct VolState_s007e_fd10 {
  char pad0[0x10];
  SliceCamera* mpCamera;       // +0x10
  char pad14[0x6c - 0x14];
  SliceVertex mCorners[8];     // +0x6c

  void BuildSlices(float dx, float dy, float dz, SliceVertexVector& verts, UIntVector& counts);
};
__forceinline void InitEdge(VolState_s007e_fd10* self, Edge* e, int from, int to, float dFrom, float dTo, float sliceD) {
  e->done = false;
  e->from = from;
  e->to = to;
  float dd = dTo - dFrom;
  if (dd != 0.0f) {
    float inv = 1.0f / dd;
    e->delta = Scaled(Diff(self->mCorners[to], self->mCorners[from]), inv);
    e->cur = AddScaled(self->mCorners[from], e->delta, sliceD - dFrom);
    float s = self->mpCamera->mSliceSpacing;
    e->delta.x *= s; e->delta.y *= s; e->delta.z *= s;
    e->delta.u *= s; e->delta.v *= s; e->delta.w *= s;
  }
}
// ---- items of slice s007efd10 end

// @ 0x007e0f00
void cSplitControllerEffect::UpdateInstances(int unused)
{
    (void)unused;
    if (field14 && mpState) {
        int* end = (int*)vecEnd;
        for (int* it = (int*)vecBegin; it != end; it += 2) {
            int i = it[0];
            int j = it[1];
            int* base = *(int**)((char*)mpState + 0x40);
            char* elem = (char*)base + i * 0x1c;
            *(int*)(*(int*)(elem + 4) + j * 0x78) = *(int*)elem;
            --*(int*)(elem + 0x18);
            *(int*)elem = j;
        }
        field14 = 0;
    }
}

// the destructor's view of cSplitControllerEffect: same layout, with the base and member destructors retail runs
struct SplitDtorBase0 { virtual void e0(); virtual void e1(); };
struct SplitDtorBase1 { virtual void w0(); virtual void w1(); virtual void w2(); };
struct SplitDtorMid : SplitDtorBase0, SplitDtorBase1 { ~SplitDtorMid() {} };
struct SplitStateObj {
    virtual ~SplitStateObj() {}
    int refCount;
    void Release()
    {
        int n = refCount - 1;
        refCount = refCount - 1;
        if (n == 0) {
            refCount = 1;
            delete this;
        }
    }
};
struct SplitControllerDtorView : SplitDtorMid {
    int field08;
    void* mpOwner;
    int field10;
    char field14;
    SplitStateObj* mpState;
    void* vecBegin;
    ~SplitControllerDtorView();
};

// @ 0x007e0f70
SplitControllerDtorView::~SplitControllerDtorView()
{
    if (vecBegin && *(int*)((char*)vecBegin - 4))
        operator delete[](vecBegin);
    if (mpState)
        mpState->Release();
}

// @ 0x007e12b0
void MyVector8::resize(unsigned n)
{
    if (n > (unsigned)(((int)mpCapacity - (int)mpBegin) >> 3)) {
        char* p = n ? (char*)operator new(n * 8, "App", 0, 0,
                       "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
                    : 0;
        FUN_0099efa0((char*)mpBegin, (char*)mpEnd, (char*)p);
        if (mpBegin && *(int*)((char*)mpBegin - 4))
            operator delete[](mpBegin);
        int count = ((int)mpEnd - (int)mpBegin) >> 3;
        char* cap = (char*)p + n * 8;
        mpBegin = p;
        mpEnd = (char*)p + count * 8;
        mpCapacity = cap;
    }
}

// @ 0x007e1610
const char* __stdcall FUN_007e1610(int) { return "returns true if the given definition exists"; }

// ---- items of slice s007e5de0 begin
extern "C" unsigned char g_0163939c[];
extern "C" unsigned char g_016393a0[];
extern "C" void __cdecl FUN_006894d0(...);   // 0x006894d0
extern "C" void __cdecl FUN_00689510(...);   // 0x00689510
extern "C" void __cdecl FUN_00689560(...);   // 0x00689560
extern "C" void __cdecl FUN_00921d80(...);   // 0x00921d80

// @ 0x007e5de0
extern "C" void __cdecl FUN_007e5de0(int a4)
{
    int t1007;
    int t5;
    FUN_006894d0((unsigned int)((int)0));
    FUN_00689510((unsigned int)((int)0));
    t1007 = (int)((int)(*(int*)g_016393a0));
    FUN_00689560((unsigned int)(t1007));
    t5 = (int)((int)(*(int*)g_0163939c));
    FUN_00921d80((unsigned int)(t5));
    return;
}
// ---- items of slice s007e5de0 end

// ---- items of slice s007e6100 begin
extern "C" int __cdecl strcmp(const char*, const char*);
#pragma intrinsic(strcmp)
extern "C" void* __cdecl FUN_0067ca90();  // 0x0067ca90
extern "C" void* __cdecl FUN_0067dcc0();  // 0x0067dcc0
extern "C" void* __cdecl FUN_0067caa0();  // 0x0067caa0
extern "C" void* __cdecl FUN_0067dd10();  // 0x0067dd10
extern "C" void* __cdecl FUN_0067dd50();  // 0x0067dd50
extern "C" void* __cdecl FUN_0067dd80();  // 0x0067dd80
extern "C" void* __cdecl FUN_0067dd90();  // 0x0067dd90
extern "C" void* __cdecl FUN_0067ddd0();  // 0x0067ddd0
extern "C" void* __cdecl FUN_0067cb20();  // 0x0067cb20
extern "C" void* __cdecl FUN_0067cb00();  // 0x0067cb00
extern "C" void* __cdecl FUN_0067de30();  // 0x0067de30
extern "C" void* __cdecl FUN_0067ddb0();  // 0x0067ddb0
extern "C" void* __cdecl FUN_0067cb50();  // 0x0067cb50
extern "C" void* __cdecl FUN_0067cb60();  // 0x0067cb60
extern "C" void* __cdecl FUN_0067cb70();  // 0x0067cb70
extern "C" void* __cdecl FUN_0067cb80();  // 0x0067cb80
extern "C" const char* g_143e9b4;  // name of the first interface
extern "C" char g_153f864[];      // that interface's table
struct AppPluginServices {
    void* mpA;       // +0x00
    void* mpMessages;// +0x04
    void* mpWindows; // +0x08
    void* mpApp;     // +0x0c
    void* mpF10;     // +0x10
    void* mpModels;  // +0x14
    void* mpLighting;// +0x18
    void* mpEffects; // +0x1c
    void* mpLayers;  // +0x20
    void* mpAudio;   // +0x24
    void* mpF28;     // +0x28
    void* mpF2c;     // +0x2c
    void* mpF30;     // +0x30
    void* mpF34;     // +0x34
    void* mpF38;     // +0x38
    void* mpF3c;     // +0x3c
};

// @ 0x007e6100
bool __cdecl FUN_007e6100(const char* name, int unused, void* out)
{
    (void)unused;
    if (strcmp(name, g_143e9b4) == 0) {
        *(void**)out = g_153f864;
        return true;
    }
    if (strcmp(name, "GetAppPluginServices") == 0) {
        AppPluginServices* s = (AppPluginServices*)out;
        s->mpA = FUN_0067ca90();
        s->mpMessages = FUN_0067dcc0();
        s->mpWindows = FUN_0067caa0();
        s->mpApp = FUN_0067dd10();
        s->mpF10 = FUN_0067dd50();
        s->mpModels = FUN_0067dd80();
        s->mpLighting = FUN_0067dd90();
        s->mpEffects = FUN_0067ddd0();
        s->mpLayers = FUN_0067cb20();
        s->mpAudio = FUN_0067cb00();
        s->mpF2c = FUN_0067de30();
        s->mpF30 = FUN_0067ddb0();
        s->mpF34 = FUN_0067cb50();
        s->mpF38 = FUN_0067cb60();
        s->mpF28 = FUN_0067cb70();
        s->mpF3c = FUN_0067cb80();
        return true;
    }
    return false;
}
// ---- items of slice s007e6100 end

// ---- items of slice s007eb7b0 begin
struct ObjB3f { void freeNodes(); };  // 0x007eb3f0
// @ 0x007eb7b0
void __fastcall FUN_007eb7b0(ObjB3f* p, int)
{
    p->freeNodes();
}
// ---- items of slice s007eb7b0 end

// ---- items of slice s007ebf40 begin
struct C_007eb950 { void FUN_007eb950(unsigned int, unsigned int); };
struct C_0092e3d0 { void FUN_0092e3d0(unsigned int); };
struct il2c_m1_007ebf40 {
    __forceinline int f(int (&v_l8)[2]) {
        int t1004;
        int t1005;
        int t1011;
        t1004 = (int)(*(int*)((char*)this + 8));
        t1005 = (int)(*(int*)((char*)this + 4));
        ((C_007eb950*)((int)this))->FUN_007eb950((unsigned int)(t1005), (unsigned int)(t1004));
        t1011 = (int)((int)&v_l8);
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        return t1011;
    }
};
// @ 0x007ebf40
extern "C" bool __fastcall FUN_007ebf40(char* self, int edx_unused)
{
    int t1003;
    int t1011;
    int v_l8[2];
    int t1015;
    int t1016;
    bool t1018;
    t1003 = (int)((int)(self));
    t1011 = ((il2c_m1_007ebf40*)((int)(t1003 + (int)12)))->f(v_l8);
    ((C_0092e3d0*)(t1011))->FUN_0092e3d0((unsigned int)((int)2));
    t1015 = (int)((*(int*)&v_l8[1]));
    t1016 = (int)((*(int*)&v_l8[0]));
    *(int*)((char*)(t1003) + 48) = (int)(t1016);
    *(int*)((char*)(t1003) + 52) = (int)(t1015);
    t1018 = true;
    return (bool)(t1018);
}
// ---- items of slice s007ebf40 end

// ---- items of slice s007ec220 begin (screen filter/length commands, text font commands)
// @ 0x007ECBB0  cScreenLengthCommand::Execute
struct ScreenEffect_007ecbb0 { char pad[0x50]; };
struct ScreenLengthArgs_007ecbb0 {
  void** MainArguments(int n);       // 0x00838320
  bool HasFlag(const char* name);    // 0x008380b0
};
struct ScreenLengthParser_007ecbb0 {
  virtual void _v00(); virtual void _v01(); virtual void _v02(); virtual void _v03();
  virtual void _v04(); virtual void _v05(); virtual void _v06(); virtual void _v07();
  virtual void _v08(); virtual void _v09(); virtual void _v0a(); virtual void _v0b();
  virtual void _v0c(); virtual void _v0d(); virtual void _v0e(); virtual void _v0f();
  virtual void _v10(); virtual void _v11(); virtual void _v12(); virtual void _v13();
  virtual void _v14(); virtual void _v15(); virtual void _v16(); virtual void _v17();
  virtual void _v18(); virtual void _v19(); virtual void _v1a(); virtual void _v1b();
  virtual void _v1c(); virtual void _v1d(); virtual void _v1e(); virtual void _v1f();
  virtual void _v20(); virtual void _v21(); virtual void _v22(); virtual void _v23();
  virtual void _v24(); virtual void _v25();
  virtual float ToFloat(const char* s);  // +0x98 (slot 38)
};
struct cScreenLengthCommand {
  void* vtable;                        // +0x00
  ScreenLengthParser_007ecbb0* mpParser; // +0x04
  void* mpField8;                      // +0x08
  ScreenEffect_007ecbb0* mpFx;         // +0x0c
  void Execute(EA::ArgScript::cArguments* args);
};
void cScreenLengthCommand::Execute(EA::ArgScript::cArguments* args) {
  ScreenLengthArgs_007ecbb0* a = (ScreenLengthArgs_007ecbb0*)args;
  void** p = a->MainArguments(1);
  float f = mpParser->ToFloat((const char*)*p);
  if (f > 1e-06f)
    *(float*)((char*)mpFx + 0x48) = 1.0f / f;
  else
    *(float*)((char*)mpFx + 0x48) = 0.0f;
  if (a->HasFlag("sustain"))
    *(uint32_t*)((char*)mpFx + 0x10) |= 2;
}

// EA::Text::Font::SetupCommands: registers the ArgScript text commands.
extern const char* g_cmdname_153fd40;  // "string"
extern const char* g_cmdname_153fd44;  // "font"
extern const char* g_cmdname_153fd48;  // "style"
extern const char* g_cmdname_153fd4c;  // "life"
extern const char* g_cmdname_153fd50;  // "color"
extern const char* g_cmdname_153fd54;  // "colour"
extern const char* g_cmdname_153fd58;  // "color255"
extern const char* g_cmdname_153fd5c;  // "colour255"
extern const char* g_cmdname_153fd60;  // "alpha"
extern const char* g_cmdname_153fd64;  // "alpha255"
extern const char* g_cmdname_153fd68;  // "size"
struct cTextCommandBase {
  cTextCommandBase();                           // 0x0083c800
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
  virtual void AddCommand(const char* name, cTextCommandBase* command);   // +0x18
  void* mpParser;                               // +0x04
  int   mRefCount;                              // +0x08
};
struct cTextStringCommand : cTextCommandBase { __forceinline cTextStringCommand() {} virtual void v00(); void* mpState; };
struct cTextFontCommand : cTextCommandBase { __forceinline cTextFontCommand() {} virtual void v00(); void* mpState; };
struct cTextLifeCommand : cTextCommandBase { __forceinline cTextLifeCommand() {} virtual void v00(); void* mpState; };
struct cTextColorCommand : cTextCommandBase { __forceinline cTextColorCommand() {} virtual void v00(); void* mpState; };
struct cTextAlphaCommand : cTextCommandBase { __forceinline cTextAlphaCommand() {} virtual void v00(); void* mpState; };
struct cTextSizeCommand : cTextCommandBase { __forceinline cTextSizeCommand() {} virtual void v00(); void* mpState; };
void* operator new(size_t size, const char* name, int flags, int debugFlags, const char* file, int line);   // 0x00f473a0
void operator delete(void* p, const char* name, int flags, int debugFlags, const char* file, int line);
struct Font : cTextCommandBase {
  char  mPad0c[0x30 - 0x0c];
  void* mState;                                 // +0x30
  char  mPad34[0x38 - 0x34];
  char  mUserData[0xc];                         // +0x38
  void Register(void* parser, char* state);     // 0x0083c780 (the base class's)
  void SetUserData(void* data);                 // 0x00fd9450
  void SetupCommands(void* parser, char* state);
};
// @ 0x007ECCD0
void Font::SetupCommands(void* parser, char* state) {
  mState = state ? state - 0xc : 0;
  Register(parser, state);
  SetUserData(mUserData);
  AddCommand(g_cmdname_153fd40, new ("ArgScript/TextString", 0, 0, 0, 0) cTextStringCommand());
  AddCommand(g_cmdname_153fd44, new ("ArgScript/TextFont", 0, 0, 0, 0) cTextFontCommand());
  AddCommand(g_cmdname_153fd48, new ("ArgScript/TextStyle", 0, 0, 0, 0) cTextFontCommand());
  AddCommand(g_cmdname_153fd4c, new ("ArgScript/TextLife", 0, 0, 0, 0) cTextLifeCommand());
  AddCommand(g_cmdname_153fd50, new ("ArgScript/TextColor", 0, 0, 0, 0) cTextColorCommand());
  AddCommand(g_cmdname_153fd58, new ("ArgScript/TextColor255", 0, 0, 0, 0) cTextColorCommand());
  AddCommand(g_cmdname_153fd54, new ("ArgScript/TextColour", 0, 0, 0, 0) cTextColorCommand());
  AddCommand(g_cmdname_153fd5c, new ("ArgScript/TextColour255", 0, 0, 0, 0) cTextColorCommand());
  AddCommand(g_cmdname_153fd60, new ("ArgScript/TextAlpha", 0, 0, 0, 0) cTextAlphaCommand());
  AddCommand(g_cmdname_153fd64, new ("ArgScript/TextAlpha255", 0, 0, 0, 0) cTextAlphaCommand());
  AddCommand(g_cmdname_153fd68, new ("ArgScript/TextSize", 0, 0, 0, 0) cTextSizeCommand());
}
// ---- items of slice s007ec220 end

// ---- items of slice s007ed1b0 begin (EA::Swarm effect commands / effect object)
extern "C" void* memcpy(void* d, const void* s, unsigned int n);
// float vector embedded in an effect description (eastl::vector<float>)
struct FloatVec_s007ed1b0 {
  float* mpBegin;      // +0x00
  float* mpEnd;        // +0x04
  float* mpCapacity;   // +0x08
  void erase(float* first, float* last);
  void push_back(const float& value);
  void push_back_slow(float* end, const float& value);   // 0x00455660
  uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
  float& operator[](uint32_t i) { return mpBegin[i]; }
};
inline void FloatVec_s007ed1b0::erase(float* first, float* last) {
  memcpy(first, last, (uint32_t)((char*)mpEnd - (char*)last));
  mpEnd = mpEnd - (last - first);
}
inline void FloatVec_s007ed1b0::push_back(const float& value) {
  if (mpEnd < mpCapacity) {
    float* p = mpEnd;
    mpEnd = p + 1;
    if (p != 0) *p = value;
  } else {
    push_back_slow(mpEnd, value);
  }
}
struct Vec3_s007ed1b0 { float x, y, z; };
struct Vec3Vec_s007ed1b0 {
  Vec3_s007ed1b0* mpBegin;     // +0x0
  Vec3_s007ed1b0* mpEnd;       // +0x4
  Vec3_s007ed1b0* mpCapacity;  // +0x8
};
// description shared by the ArgScript effect commands (0x80 bytes)
struct EffectDesc {
  void*    vt;           // +0x00
  uint32_t f04;          // +0x04
  uint32_t f08;          // +0x08
  uint32_t f0c;          // +0x0c
  uint32_t mFlags;       // +0x10
  uint32_t f14;          // +0x14
  uint32_t f18;          // +0x18
  uint32_t f1c;          // +0x1c
  uint32_t f20;          // +0x20
  uint32_t f24;          // +0x24
  uint32_t f28;          // +0x28
  uint32_t f2c;          // +0x2c
  uint32_t f30;          // +0x30
  uint32_t f34;          // +0x34
  uint32_t f38;          // +0x38
  uint32_t f3c;          // +0x3c
  uint32_t f40;          // +0x40
  uint32_t f44;          // +0x44
  uint32_t f48;          // +0x48
  Vec3Vec_s007ed1b0 mColorVec;  // +0x4c
  uint32_t f58;          // +0x58
  uint32_t f5c;          // +0x5c
  FloatVec_s007ed1b0 mScaleVec; // +0x60
  uint32_t f6c;          // +0x6c
  uint32_t f70;          // +0x70
  FloatVec_s007ed1b0 mParentVec; // +0x74
  EffectDesc();                           // 0x007EC5E0
  ~EffectDesc();                          // 0x007EC660
  EffectDesc(const EffectDesc& x);        // 0x007ED7C0
  int CopyFrom(const EffectDesc& other);  // 0x007ED740
};
// command objects registered by the "effect" script command
struct string8 {
  char* mpBegin;      // +0x00
  char* mpEnd;        // +0x04
  char* mpCapacity;   // +0x08
  uint32_t mAllocator; // +0x0c
  void assign(const char* first, const char* last);   // 0x00454CB0
};
struct CommandBaseA_s007ed1b0 {
  void* mIface;        // +0x04
  uint32_t f08; uint32_t f0c; uint32_t f10; uint32_t f14;
  uint32_t f18; uint32_t f1c; uint32_t f20; uint32_t f24; uint32_t f28;
  virtual void Execute(EA::ArgScript::cArguments* args);
  CommandBaseA_s007ed1b0();      // 0x0083CDD0
};
struct CommandBaseB_s007ed1b0 {
  uint32_t f04; uint32_t f08; uint32_t f0c;
  virtual void Execute(EA::ArgScript::cArguments* args);
  CommandBaseB_s007ed1b0();      // 0x0083C800
};
struct EffectsParser {
  EffectDesc* GetInheritedDescription(char** args, int count, int flag); // 0x00A6F090
  void RegisterInherited(const char* name, int flag, EffectDesc* desc);  // 0x00A6F9C0
};
extern void* g_vtTextEffect;     // 0x014143C8
extern void* g_vtGroupText;      // 0x01414370
extern char  g_emptyString;      // 0x01667BAC
extern char  g_emptyStringEnd;   // 0x01667BAD
extern void* g_scriptGlobals;    // 0x0153FD3C
struct U32Init {
  uint32_t v;
  U32Init(uint32_t x) : v(x) {}
};
struct TextEffectCommand : CommandBaseA_s007ed1b0 {
  uint32_t f2c;          // +0x2c
  void* mParser;         // +0x30
  uint32_t f34;          // +0x34
  U32Init f38;           // +0x38
  uint32_t f3c;          // +0x3c
  EffectDesc mDesc;      // +0x40
  void* mParserCopy;     // +0xc0
  uint32_t fC4;          // +0xc4
  string8 mString;       // +0xc8
  __forceinline TextEffectCommand() : f38(0x6254f2e) {
    mString.mpBegin = &g_emptyString;
    mString.mpEnd = &g_emptyString;
    mString.mpCapacity = &g_emptyStringEnd;
  }
  void EffectCommand(EA::ArgScript::cArguments* args);   // 0x007ED980
  void SyncInherited(char flag);                         // 0x007EDA60
};
struct GroupTextCommand : CommandBaseB_s007ed1b0 {
  GroupTextCommand() {}
};

// @ 0x007ED2E0  register the "TextEffect" ArgScript command
void __cdecl RegisterTextEffect(void* cmdReg, void* effectReg) {
  typedef void(__thiscall * F0)(void*, void*, void*);
  TextEffectCommand* effect =
      new ("ArgScript/TextEffect", 0, 0, 0, 0) TextEffectCommand;
  ((F0)VSLOT(effectReg, 0x14))(effectReg, g_scriptGlobals, effect);
  GroupTextCommand* cmd =
      new ("ArgScript/GroupText", 0, 0, 0, 0) GroupTextCommand;
  ((F0)VSLOT(cmdReg, 0x18))(cmdReg, g_scriptGlobals, cmd);
}
// ---- items of slice s007ed1b0 part 1 end

// ---- items of slice s007ed740 begin
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_0050d4e0 { void FUN_0050d4e0(unsigned int); };
struct C_006f5cd0 { void FUN_006f5cd0(unsigned int); };
// @ 0x007ed740
extern "C" int __fastcall FUN_007ed740(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    int t1035;
    t1002 = (int)((int)(a4));
    t1003 = (int)(*(int*)((char*)(t1002) + 8));
    t1005 = (int)((int)(self));
    *(int*)((char*)(t1005) + 8) = (int)(t1003);
    t1006 = (int)(t1002 + (int)12);
    t1007 = (int)(t1005 + (int)12);
    if (t1006 != t1007) {
        t1008 = (int)(*(int*)((char*)(t1006) + 4));
        t1009 = (int)(*(int*)((char*)(t1006)));
        ((C_00423650*)(t1007))->FUN_00423650((unsigned int)(t1009), (unsigned int)(t1008));
    }
    t1013 = (int)(*(int*)((char*)(t1002) + 32));
    *(int*)((char*)(t1005) + 32) = (int)(t1013);
    t1014 = (int)(*(int*)((char*)(t1002) + 36));
    *(int*)((char*)(t1005) + 36) = (int)(t1014);
    *(float*)((char*)(t1005) + 40) = (float)(*(float*)((char*)(t1002) + 40));
    t1015 = (int)(*(int*)((char*)(t1002) + 48));
    *(int*)((char*)(t1005) + 48) = (int)(t1015);
    t1016 = (int)(*(int*)((char*)(t1002) + 52));
    *(int*)((char*)(t1005) + 52) = (int)(t1016);
    t1017 = (int)(*(int*)((char*)(t1002) + 56));
    *(int*)((char*)(t1005) + 56) = (int)(t1017);
    t1018 = (int)(*(int*)((char*)(t1002) + 60));
    t1019 = (int)(t1002 + (int)68);
    *(int*)((char*)(t1005) + 60) = (int)(t1018);
    *(float*)((char*)(t1005) + 64) = (float)(*(float*)((char*)(t1002) + 64));
    t1020 = (int)(t1005 + (int)68);
    ((C_006f5cd0*)(t1020))->FUN_006f5cd0((unsigned int)(t1019));
    t1024 = (int)(t1002 + (int)88);
    t1025 = (int)(t1005 + (int)88);
    ((C_0050d4e0*)(t1025))->FUN_0050d4e0((unsigned int)(t1024));
    t1029 = (int)(t1002 + (int)108);
    t1030 = (int)(t1005 + (int)108);
    ((C_0050d4e0*)(t1030))->FUN_0050d4e0((unsigned int)(t1029));
    t1035 = (int)(t1005);
    return (int)(t1035);
}
// ---- items of slice s007ed740 end

// ---- items of slice s007ed1b0 part 2 begin
// retail layout of the effect description that EffectDesc(const EffectDesc&) copies
struct CloneWString_s007ed1b0 {
  uint16_t* mpBegin;
  uint16_t* mpEnd;
  uint16_t* mpCapacity;
  void AllocateSelf(int n);   // 0x00429760
};
struct CloneVec3Vec_s007ed1b0 {
  char mData[0x14];
  CloneVec3Vec_s007ed1b0(const CloneVec3Vec_s007ed1b0& other);   // 0x006F50F0
};
struct CloneEvector_s007ed1b0 {
  void** mpBegin;
  void** mpEnd;
  void** mpCapacity;
  uint32_t mAllocator;
  uint32_t f10;
  CloneEvector_s007ed1b0(uint32_t n, const uint32_t& allocator);   // 0x004AA350
};
// placement new without the null test a throw() declaration adds
inline void* operator new(size_t, void* p, int) { return p; }
inline void operator delete(void*, void*, int) {}
struct EffectBody_s007ed1b0 {
  void*        vt;
  uint32_t     f04;
  uint32_t     mKind;
  CloneWString_s007ed1b0 mName;
  uint32_t     f18;
  uint32_t     f1c;
  uint32_t     f20;
  uint32_t     f24;
  float        f28;
  uint32_t     f2c;
  uint32_t     f30;
  uint32_t     f34;
  float        f38;
  float        f3c;
  float        f40;
  CloneVec3Vec_s007ed1b0 mVec3s;
  CloneEvector_s007ed1b0 mPartsA;
  CloneEvector_s007ed1b0 mPartsB;
};
extern "C" char g_1414388[];   // 0x01414388 effect description vtable

// @ 0x007ED7C0  construct effect from another
EffectDesc::EffectDesc(const EffectDesc& x)
{
  EffectBody_s007ed1b0* self = (EffectBody_s007ed1b0*)this;
  const EffectBody_s007ed1b0* src = (const EffectBody_s007ed1b0*)&x;
  self->f04 = 0;
  self->vt = (void*)g_1414388;
  self->mKind = src->mKind;
  self->mName.mpBegin = 0;
  self->mName.mpEnd = 0;
  self->mName.mpCapacity = 0;
  uint32_t n = (uint32_t)(src->mName.mpEnd - src->mName.mpBegin);
  self->mName.AllocateSelf(n + 1);
  memcpy(self->mName.mpBegin, src->mName.mpBegin, n * 2);
  self->mName.mpEnd = self->mName.mpBegin + n;
  *self->mName.mpEnd = 0;
  self->f20 = src->f20;
  self->f24 = src->f24;
  self->f28 = src->f28;
  self->f30 = src->f30;
  self->f34 = src->f34;
  self->f38 = src->f38;
  self->f3c = src->f3c;
  self->f40 = src->f40;
  new (&self->mVec3s, 0) CloneVec3Vec_s007ed1b0(src->mVec3s);
  new (&self->mPartsA, 0) CloneEvector_s007ed1b0((uint32_t)(src->mPartsA.mpEnd - src->mPartsA.mpBegin), src->mPartsA.mAllocator);
  memcpy(self->mPartsA.mpBegin, src->mPartsA.mpBegin, (char*)src->mPartsA.mpEnd - (char*)src->mPartsA.mpBegin);
  self->mPartsA.mpEnd = self->mPartsA.mpBegin + (src->mPartsA.mpEnd - src->mPartsA.mpBegin);
  new (&self->mPartsB, 0) CloneEvector_s007ed1b0((uint32_t)(src->mPartsB.mpEnd - src->mPartsB.mpBegin), src->mPartsB.mAllocator);
  memcpy(self->mPartsB.mpBegin, src->mPartsB.mpBegin, (char*)src->mPartsB.mpEnd - (char*)src->mPartsB.mpBegin);
  self->mPartsB.mpEnd = self->mPartsB.mpBegin + (src->mPartsB.mpEnd - src->mPartsB.mpBegin);
}

// @ 0x007ED980  "effect" command execute
extern "C" size_t __cdecl strlen(const char* s);
void TextEffectCommand::EffectCommand(EA::ArgScript::cArguments* args) {
  int count;
  const char* const* list = args->MainArguments(&count, 1, 3);
  const char* text = list[0];
  mString.assign(text, text + strlen(text));
  mDesc.CopyFrom(EffectDesc());
  mParserCopy = mParser;
  if (count > 1) {
    EffectDesc* inherited =
        ((EffectsParser*)mParser)->GetInheritedDescription((char**)list, count, 0x2f);
    if (inherited != 0)
      mDesc.CopyFrom(*inherited);
  }
  typedef void(__thiscall * F0)(void*, void*);
  ((F0)VSLOT(mIface, 0x8c))(mIface, this);
}

// @ 0x007EDA60  sync inherited description
void TextEffectCommand::SyncInherited(char flag) {
  if (flag == 0) {
    EffectDesc* cloned = new ("Swarm", 0, 0, 0, 0) EffectDesc(mDesc);
    ((EffectsParser*)mParser)->RegisterInherited(mString.mpBegin, 0x2f, cloned);
  }
}

// @ 0x007EDC40  set member from vcall (3-arg callback ABI: ret 0xc)
struct VcallHolder {
  char pad[0x14];
  void SetFromVcall(void* a, void* b, void* c);
};
void VcallHolder::SetFromVcall(void* a, void* b, void* c) {
  typedef uint32_t(__thiscall * F0)(void*);
  *(uint32_t*)((char*)this + 0x10) = ((F0)VSLOT(a, 0x20))(a);
}

// @ 0x007EDC70  set an enable flag
struct FlagSub_s007ed1b0 {  // object at [this+0x10]
  void Recv(uint32_t a, uint32_t v);
};
struct FlagHolder {
  char pad[0x10];
  FlagSub_s007ed1b0* f10;
  uint8_t f14;
  uint8_t f15;
  uint32_t f18;
  void SetFlag(uint32_t v);
};
void FlagHolder::SetFlag(uint32_t v) {
  f15 = (uint8_t)v;
  if (f14 != 0) f10->Recv(f18, v);
}

// @ 0x007EDC90  destructor
struct EOI0_7edc90 { virtual void i0(); };
struct EOI1_7edc90 { virtual void i1(); };
struct EOBase_7edc90 : EOI0_7edc90, EOI1_7edc90 { ~EOBase_7edc90() {} };
struct EOString_7edc90 { char d[0x14]; ~EOString_7edc90(); };   // 0x6b5240
struct EORef_7edc90 { virtual void v0(); virtual void Release(); };
struct EffectObjectView_7edc90 : EOBase_7edc90 {
  char pad08[0x30 - 8];
  EOString_7edc90 cString;
  EORef_7edc90* m44;
  ~EffectObjectView_7edc90();
};
EffectObjectView_7edc90::~EffectObjectView_7edc90() {
  if (m44)
    m44->Release();
}

// @ 0x007EDD10  activate
namespace SP { struct cString_s006b_47a0_s007edd10 { char d[0x14]; bool Load(uint32_t tableID, uint32_t instanceID, int flags); }; }  // 0x6b54b0
struct ActivateRes_7edd10 {
  char pad00[0xc];
  int m0c;
  char pad10[0x10];
  uint64_t mKey;
};
struct ActivateObj_7edd10 {
  char pad00[0xc];
  ActivateRes_7edd10* mpRes;
  char pad10[4];
  bool mbActive;
  char pad15[0x30 - 0x15];
  SP::cString_s006b_47a0_s007edd10 mString;
  void Activate(int);
};
void ActivateObj_7edd10::Activate(int) {
  if (!mbActive) {
    ActivateRes_7edd10* p = mpRes;
    mbActive = true;
    if (p->mKey != 0xffffffffffffffffULL)
      mString.Load((uint32_t)(p->mKey >> 32), (uint32_t)p->mKey, p->m0c);
  }
}

// @ 0x007EDD50  deactivate
struct DeactSub_s007ed1b0 { void Recv(int a); };
struct ActiveObject {
  char pad[0x10];
  DeactSub_s007ed1b0* f10;
  uint8_t f14;
  uint8_t f15;
  int32_t f18;
  void Deactivate(int unused);
};
void ActiveObject::Deactivate(int unused) {
  if (f14 != 0) {
    f14 = 0;
    if (f18 >= 0) {
      f10->Recv(f18);
      f18 = -1;
    }
  }
}

// effect object state used by Update / Init / Handler
struct EffectObject {
  void* vt;
  void* vt2;
  uint32_t f08;
  uint32_t f0c;
  uint32_t f10;
  uint8_t f14;
  uint8_t f15;
  int32_t f18;
  float f1c;
  float f20;
  float f24;
  float f28;
  float f2c;
  char cString[0x14];
  uint32_t f44;
  EffectObject* Init(void* p);
  void Destroy();
  void Update();
  bool Handler(int msg, int* obj);
};

// @ 0x007EDD80  update
void EffectObject::Update() {
  int self = (int)(size_t)this;
  int p = *(int*)(self + 0x44);
  uint32_t idx;
  if (p != 0) {
    idx = *(uint32_t*)(p + 0xc);
  } else {
    p = *(int*)(self + 0xc);
    if ((*(uint32_t*)(p + 0x20) & *(uint32_t*)(p + 0x24)) == 0xffffffff) {
      idx = *(uint32_t*)(p + 0xc);
    } else {
      typedef int (__thiscall * FText)(void*);
      extern int StringGetText();  // 0x006b55c0
      idx = (uint32_t)((FText)&StringGetText)((char*)self + 0x30);
    }
  }
  int q = *(int*)(self + 0xc);
  typedef bool (__thiscall * FAdd)(void*, uint32_t, int, int, float, int*);
  extern bool FUN_006f1770();  // 0x006f1770
  bool ok = ((FAdd)&FUN_006f1770)(*(void**)(self + 0x10), idx, *(int*)(q + 0x30),
                                  *(int*)(q + 0x34), *(float*)(q + 0x28),
                                  (int*)(self + 0x18));
  if (ok) {
    typedef void (__thiscall * FProp)(void*, int, uint8_t);
    extern void FUN_006e7aa0();  // 0x006e7aa0
    ((FProp)&FUN_006e7aa0)(*(void**)(self + 0x10), *(int*)(self + 0x18),
                           *(uint8_t*)(self + 0x15));
  }
}

// @ 0x007EDDE0  constructor
extern void* gEffectVtable;                 // 0x01414618
extern void* gEffectModifierVtable;         // 0x01414614
extern float gEffectExtent[3];              // 0x01639c18
extern void StringCtor();                   // 0x006b5060
EffectObject* EffectObject::Init(void* p) {
  EffectObject* self = this;
  *(void**)self = &gEffectVtable;
  *(void**)((char*)self + 4) = &gEffectModifierVtable;
  self->f08 = 0;
  self->f1c = 1.0f;
  self->f0c = (uint32_t)(size_t)p;
  self->f10 = 0;
  self->f14 = 0;
  self->f15 = 1;
  self->f18 = -1;
  self->f20 = gEffectExtent[0];
  self->f24 = gEffectExtent[1];
  self->f28 = gEffectExtent[2];
  self->f2c = 0.0f;
  typedef void(__thiscall * FStr)(void*);
  ((FStr)&StringCtor)((char*)self + 0x30);
  self->f44 = 0;
  return self;
}

// @ 0x007EDEB0  transform update
struct TransformObj_s007ed1b0 {
  void Update(char* src, uint8_t* params);
};
void TransformObj_s007ed1b0::Update(char* src, uint8_t* params) {
  char* self = (char*)this;
  *(uint32_t*)(self + 0x20) = *(uint32_t*)(src + 4);
  *(uint32_t*)(self + 0x24) = *(uint32_t*)(src + 8);
  *(uint32_t*)(self + 0x28) = *(uint32_t*)(src + 0xc);
  if ((*params & 2) != 0) {
    float m1 = *(float*)(self + 0x24), m2 = *(float*)(self + 0x28), m0 = *(float*)(self + 0x20);
    *(float*)(self + 0x20) =
        (*(float*)(params + 0x20) * m1 + *(float*)(params + 0x2c) * m2) +
        *(float*)(params + 0x14) * m0;
    *(float*)(self + 0x24) =
        (*(float*)(params + 0x18) * m0 + *(float*)(params + 0x24) * m1) +
        *(float*)(params + 0x30) * m2;
    *(float*)(self + 0x28) =
        (*(float*)(params + 0x1c) * m0 + *(float*)(params + 0x28) * m1) +
        *(float*)(params + 0x34) * m2;
  }
  float s = *(float*)(params + 0x10);
  float y = s * *(float*)(self + 0x24);
  *(float*)(self + 0x24) = y;
  float z = s * *(float*)(self + 0x28);
  *(float*)(self + 0x28) = z;
  float x = *(float*)(self + 0x20) * s;
  *(float*)(self + 0x20) = x;
  *(float*)(self + 0x20) = x + *(float*)(params + 4);
  *(float*)(self + 0x24) = *(float*)(params + 8) + y;
  *(float*)(self + 0x28) = *(float*)(params + 0xc) + z;
  if ((*(uint8_t*)(*(int*)(self + 0xc) + 8) & 1) != 0)
    *(float*)(self + 0x1c) = *(float*)(src + 0x10) * *(float*)(params + 0x10);
}

// @ 0x007EDFF0  message handler
bool EffectObject::Handler(int msg, int* obj) {
  int self = (int)(size_t)this;
  if (msg == 8) {
    typedef int* (__thiscall * F0)(void*, int);
    int* p = ((F0)VSLOT(obj, 0xc))(obj, 0);
    int* old = *(int**)(self + 0x44);
    if (p != old) {
      if (p) ((void(__thiscall*)(void*))VSLOT(p, 0))(p);
      *(int**)(self + 0x44) = p;
      if (old) ((void(__thiscall*)(void*))VSLOT(old, 4))(old);
    }
    uint32_t eax = *(uint32_t*)(self + 0x18);
    if ((int)eax >= 0) {
      typedef void (__thiscall * F1)(void*, int);
      extern void FUN_006ee940();  // 0x006ee940
      ((F1)&FUN_006ee940)(*(void**)(self + 0x10), eax);
      *(int*)(self + 0x18) = -1;
      Update();
    }
  }
  return false;
}
// ---- items of slice s007ed1b0 part 2 end

// ---- items of slice s007ee060 begin
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags,
                     const char* file, int line);  // 0x00f47410
namespace EA { namespace IO { void WriteUint32(void* w, void* s, int n, int f); } }
static void WriteBytes_s007ee060(void* w, void* p, int n) {
  typedef void(__thiscall *F0)(void*, void*, int);
  ((F0)VSLOT(w, 0x38))(w, p, n);
}
struct Vec3f_s007ee060 { float x, y, z; };
struct EffectHost_s007ee060 {
  void Method79b0(int index, float f2, float f3, float f4, float f5, float f6, float f7,
                  float f8, float f9, float f10, float f11);  // 0x006E79B0
};
struct EffectString_s007ee060 {
  char mData[0x14];
  const wchar_t* GetText();  // 0x006B55C0
};
struct FloatCurve_s007ee060 {
  float* mpBegin;
  float* mpEnd;
  float* mpCapacity;
  uint32_t mAllocator;
  uint32_t f10;
};
struct Vec3Curve_s007ee060 {
  Vec3f_s007ee060* mpBegin;
  Vec3f_s007ee060* mpEnd;
  Vec3f_s007ee060* mpCapacity;
  uint32_t mAllocator;
  uint32_t f10;
};
struct EffectDescription_s007ee060 {
  void* vt;
  uint32_t f04;
  uint32_t mFlags;
  uint32_t f0c;
  uint32_t f10;
  uint32_t f14;
  uint32_t f18;
  uint32_t f1c;
  uint32_t mMaskLo;
  uint32_t mMaskHi;
  float f28;
  uint32_t f2c;
  uint32_t f30;
  uint32_t f34;
  float f38;
  float f3c;
  float mSpeed;
  Vec3Curve_s007ee060 mColor;
  FloatCurve_s007ee060 mAlpha;
  FloatCurve_s007ee060 mScale;
};
struct EffectObject_s007ee060 {
  EffectObject_s007ee060(void* record);                       // 0x007EE400, ecx = the new object
  void Prepare();                                             // 0x007EDD80
  void Update(float dt, int unused1, int unused2);            // 0x007EE060
  void* vt;
  uint32_t f04;
  uint32_t f08;
  EffectDescription_s007ee060* mpDesc;
  EffectHost_s007ee060* mpHost;
  uint32_t f14;
  int mIndex;
  float mScale;
  float mPos[3];
  float mTime;
  EffectString_s007ee060 mName;
  void* mRecord;
};
static inline float SampleFloatCurve_s007ee060(const FloatCurve_s007ee060& c, float t) {
  uint32_t last = (uint32_t)(c.mpEnd - c.mpBegin) - 1;
  if (last == 0) return c.mpBegin[0];
  float pos = (float)last * t;
  int k = (int)pos;
  float frac = pos - (float)k;
  if (frac > 0.0f) {
    float a = c.mpBegin[k];
    return (c.mpBegin[k + 1] - a) * frac + a;
  }
  return c.mpBegin[k];
}

// @ 0x007EE060  effect update: sample the description's curves at the current time and hand
// the result to the host; stop (or hold at the end) when the time runs out
void EffectObject_s007ee060::Update(float dt, int unused1, int unused2) {
  if (mIndex < 0) {
    Prepare();
    if (mIndex < 0) {
      typedef void(__thiscall * F0)(void*, int);
      ((F0)VSLOT(this, 0xc))(this, 1);
      return;
    }
  }
  float scale = mScale;
  if (mpDesc->mScale.mpBegin != mpDesc->mScale.mpEnd)
    scale = SampleFloatCurve_s007ee060(mpDesc->mScale, mTime) * scale;
  if (mRecord == 0 && (mpDesc->mMaskLo & mpDesc->mMaskHi) != 0xffffffff) mName.GetText();

  float r = 1.0f, g = 1.0f, b = 1.0f, a = 1.0f;
  if (mpDesc->mColor.mpBegin != mpDesc->mColor.mpEnd) {
    EffectDescription_s007ee060* d = mpDesc;
    uint32_t last = (uint32_t)(d->mColor.mpEnd - d->mColor.mpBegin) - 1;
    Vec3f_s007ee060 c;
    if (last == 0) {
      c = d->mColor.mpBegin[0];
    } else {
      float pos = (float)last * mTime;
      int k = (int)pos;
      float frac = pos - (float)k;
      const Vec3f_s007ee060& s = d->mColor.mpBegin[k];
      if (frac > 0.0f) {
        const Vec3f_s007ee060& n = d->mColor.mpBegin[k + 1];
        c.x = s.x + (n.x - s.x) * frac;
        c.y = s.y + (n.y - s.y) * frac;
        c.z = s.z + (n.z - s.z) * frac;
      } else {
        c = s;
      }
    }
    r = c.x;
    g = c.y;
    b = c.z;
  }
  if (mpDesc->mAlpha.mpBegin != mpDesc->mAlpha.mpEnd) a = SampleFloatCurve_s007ee060(mpDesc->mAlpha, mTime);

  mpHost->Method79b0(mIndex, mPos[0], mPos[1], mPos[2], scale, r, g, b, a, mpDesc->f38,
                     mpDesc->f3c);

  mTime = mpDesc->mSpeed * dt + mTime;
  if (mTime >= 1.0f) {
    if ((mpDesc->mFlags >> 1) & 1) {
      mTime = 1.0f;
      return;
    }
    typedef void(__thiscall * F0)(void*, int);
    ((F0)VSLOT(this, 0xc))(this, 0);
  }
}

// @ 0x007EE3E0  VolumeEffectSetup  allocate + construct a volume-effect object
void* VolumeEffectSetup(void* record, void* arg, void* param, unsigned int flags) {
  (void)arg;
  (void)param;
  (void)flags;
  return new ("Swarm", 0, 0u, (const char*)0, 0) EffectObject_s007ee060(record);
}

// @ 0x007EE450  register the volume-effect factory
extern void* g_1676498;  // 0x01676498: the factory's resource-creation callback
extern void* g_167649c;
extern uint32_t g_16764a8, g_16764ac;
extern "C" void RegisterVolumeFactory() {
  g_1676498 = (void*)&VolumeEffectSetup;
  extern void FUN_007edbc0();
  g_167649c = (void*)&FUN_007edbc0;
  g_16764a8 = 1;
  g_16764ac = 1;
}

// @ 0x007EE480  write a cVolumeDescription
extern "C" void WriteVolumeDescription(int iface, int* writer) {
  WriteBytes_s007ee060(writer, (void*)(iface + 8), 0xc);
  uint32_t zero = 0;
  EA::IO::WriteUint32(writer, &zero, 1, 0);
  EA::IO::WriteUint32(writer, &zero, 2, 0);
  int p = iface + 0x3c;
  int n = 8;
  do {
    WriteBytes_s007ee060(writer, (void*)(p - 0xc), 0xc);
    WriteBytes_s007ee060(writer, (void*)p, 0xc);
    p += 0x18;
    --n;
  } while (n != 0);
}
// ---- items of slice s007ee060 end

// @ 0x007ef2a0
void CTrack::Slot0(void* a, void* b, int)
{
  mpIface = ((void*(__thiscall*)(void*))VSLOT(a, 0x20))(a);
  mOther = ((int(__thiscall*)(void*))VSLOT(b, 0xa0))(b);
  if (mpIface) {
    int* md = (int*)mDataOffset;
    struct Slot0Arg {
      int f0;
      int f4;
      unsigned char b8, b9, ba, bb;
      unsigned short wc;
      unsigned short padE;
      float f10;
      int f14;
      int f18;
    };
    Slot0Arg t;
    t.f0 = md[0x28 / 4];
    t.f4 = md[0x2c / 4];
    t.b8 = 7;
    t.b9 = 0xf;
    t.ba = 0;
    t.bb = 0;
    t.wc = 0;
    t.f10 = 0.0f;
    t.f14 = -1;
    t.f18 = -1;
    ((void(__thiscall*)(void*, void*, void*, void*))VSLOT(mpIface, 0x18))
        (mpIface, (char*)this + 0xc, &t, (char*)this + 0x1c);
    ((void(__thiscall*)(void*, int, void*))VSLOT(mpIface, 0x10))(mpIface, 7, (char*)this + 0x20);
  }
}

// @ 0x007ef350
void CTrack::Slot1()
{
  if (mIndex >= 0)
    ((void(__thiscall*)(void*, int))VSLOT(mpIface, 0x1c))(mpIface, mIndex);
}

// @ 0x007ef370
void CTrack::Slot2(int)
{
  if (mpIface && !mActive) {
    mActive = true;
    if (mIndex >= 0)
      ((void(__thiscall*)(void*, int, int))VSLOT(mpIface, 0x24))(mpIface, mIndex, 1);
  }
}

// @ 0x007ef3a0
void CTrack::Slot3(int)
{
  if (mActive) {
    mActive = false;
    if (mIndex >= 0)
      ((void(__thiscall*)(void*, int, int))VSLOT(mpIface, 0x24))(mpIface, mIndex, 0);
  }
}

// @ 0x007ef3d0
void SiftUp(HeapNode* first, int top, int hole, HeapNode value, EmptyCmp)
{
  int parent = (hole - 1) >> 1;
  while (hole > top && first[parent] < value) {
    first[hole] = first[parent];
    hole = parent;
    parent = (hole - 1) >> 1;
  }
  first[hole] = value;
}

// @ 0x007ef450
bool CTrack::SetKey(int id, KeyFrame* k, int)
{
  if (id != 0x101) return false;
  mMin = k->k0;
  mMax = k->k1;
  return true;
}

// @ 0x007ef480
void CTrack::Eval(int, float t, int)
{
  mValue = (mMax - mMin) * t + mMin;
}

// @ 0x007ef4a0
void AdjustHeap(HeapNode* first, int top, int length, int hole, HeapNode value, EmptyCmp cmp)
{
  int child = hole * 2 + 2;
  while (child < length) {
    if (first[child] < first[child - 1]) --child;
    first[hole] = first[child];
    hole = child;
    child = hole * 2 + 2;
  }
  if (child == length) {
    first[hole] = first[child - 1];
    hole = child - 1;
  }
  SiftUp(first, top, hole, value, cmp);
}

// @ 0x007ef560
VolState::~VolState() throw()
{
}

// @ 0x007ef5d0
void MakeHeap(HeapNode* first, HeapNode* last, EmptyCmp cmp)
{
  int len = (int)(last - first);
  if (len < 2) return;
  int parent = ((len - 2) >> 1) + 1;
  do {
    --parent;
    HeapNode value = first[parent];
    AdjustHeap(first, parent, len, parent, value, cmp);
  } while (parent != 0);
}

// @ 0x007ef630
VolState::VolState(int a)
{
  m10 = a;
  m14 = 0;
  m18 = false;
  m1c = -1;
  m24 = 0;
  m28 = 1.0f;
  m2c = g_v2c;
  float& f30 = m30; f30 = g_v30;
  m34 = 0;
  m36 = 0;
  m38 = g_v38;
  m3c = g_v3c;
  float& f40 = m40; f40 = g_v40;
  m44 = 1.0f;
  m48.Assign(*(const Matrix33*)g_mat3);
  vA.begin = 0;
  vA.end = 0;
  vA.cap = 0;
  vB.begin = 0;
  vB.end = 0;
  vB.cap = 0;
}

// @ 0x007ef730
void VolState::UpdateFromFrame(int a, cSPTransform* frame)
{
  char loc[0x3c];
  *(short*)(loc + 0x00) = *(short*)((char*)frame + 0);
  *(short*)(loc + 0x02) = *(short*)((char*)frame + 2);
  *(float*)(loc + 0x04) = *(float*)((char*)frame + 4);
  *(float*)(loc + 0x08) = *(float*)((char*)frame + 8);
  *(float*)(loc + 0x0c) = *(float*)((char*)frame + 0xc);
  *(float*)(loc + 0x10) = *(float*)((char*)frame + 0x10);
  ((Matrix33*)(loc + 0x14))->Assign(frame->mRotation);
  ((SPTLite*)loc)->PreTransformBy(a);
  ((SPTLite*)((char*)this + 0x34))->AssignFrom(loc);

  float* s = (float*)(char*)this;
  float lo0 = g_v15407b4, lo1 = g_v15407b4, lo2 = g_v15407b4;
  float hi0 = -g_v15407b4, hi1 = -g_v15407b4, hi2 = -g_v15407b4;
  int base = *(int*)((char*)this + 0x10);
  for (int i = 0; i < 8; ++i) {
    float* src = (float*)(base + 0x30 + i * 0x18);
    float* dst = (float*)((char*)this + 0x6c + i * 0x18);
    dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2];
    dst[3] = src[3]; dst[4] = src[4]; dst[5] = src[5];
    if (*(short*)((char*)this + 0x34) & 2) {
      float x = dst[0], y = dst[1], z = dst[2];
      dst[0] = s[0x54 / 4] * y + s[0x60 / 4] * z + x * s[0x48 / 4];
      dst[1] = s[0x4c / 4] * x + s[0x58 / 4] * y + s[0x64 / 4] * z;
      dst[2] = s[0x50 / 4] * x + s[0x5c / 4] * y + s[0x68 / 4] * z;
    }
    float k = s[0x44 / 4];
    dst[0] = dst[0] * k + s[0x38 / 4];
    dst[1] = dst[1] * k + s[0x3c / 4];
    dst[2] = dst[2] * k + s[0x40 / 4];
    if (dst[0] < lo0) lo0 = dst[0];
    if (hi0 < dst[0]) hi0 = dst[0];
    if (dst[1] < lo1) lo1 = dst[1];
    if (hi1 < dst[1]) hi1 = dst[1];
    if (dst[2] < lo2) lo2 = dst[2];
    if (hi2 < dst[2]) hi2 = dst[2];
  }
  float box[6] = { lo0, lo1, lo2, hi0, hi1, hi2 };
  void* iface = *(void**)((char*)this + 0x14);
  ((void(__thiscall*)(void*, int, void*, int))VSLOT(iface, 0x20))(iface, *(int*)((char*)this + 0x1c), box, 0);
}

// @ 0x007efa20
void Vec24::insert(char* pos, const char* value)
{
  char* e = end;
  if (e == cap) {
    int n = (int)((e - begin) / 0x18);
    n = (n == 0) ? 1 : n * 2;
    char* nb = (char*)operator new(n * 0x18, "App", 0, 0u, 0, 0);
    char* p = (char*)EA::Swarm::UninitCopySurfaceRecs((EA::Swarm::cSurfaceRec*)begin, (EA::Swarm::cSurfaceRec*)pos, (EA::Swarm::cSurfaceRec*)nb);
    if (p) {
      *(void**)(p + 0) = *(void**)(value + 0);
      *(void**)(p + 4) = *(void**)(value + 4);
      *(void**)(p + 8) = *(void**)(value + 8);
      *(void**)(p + 0xc) = *(void**)(value + 0xc);
      *(void**)(p + 0x10) = *(void**)(value + 0x10);
      *(void**)(p + 0x14) = *(void**)(value + 0x14);
    }
    char* p2 = (char*)EA::Swarm::UninitCopySurfaceRecs((EA::Swarm::cSurfaceRec*)pos, (EA::Swarm::cSurfaceRec*)e, (EA::Swarm::cSurfaceRec*)(p + 0x18));
    if (begin) operator delete[](begin);
    begin = nb;
    end = p2;
    cap = nb + n * 0x18;
  } else {
    if (pos <= value && value < e) value += 0x18;
    if (e) {
      *(void**)(e + 0) = *(void**)(e - 0x18 + 0);
      *(void**)(e + 4) = *(void**)(e - 0x18 + 4);
      *(void**)(e + 8) = *(void**)(e - 0x18 + 8);
      *(void**)(e + 0xc) = *(void**)(e - 0x18 + 0xc);
      *(void**)(e + 0x10) = *(void**)(e - 0x18 + 0x10);
      *(void**)(e + 0x14) = *(void**)(e - 0x18 + 0x14);
    }
    CopyBack24(pos, e - 0x18, e);
    *(void**)(pos + 0) = *(void**)(value + 0);
    *(void**)(pos + 4) = *(void**)(value + 4);
    *(void**)(pos + 8) = *(void**)(value + 8);
    *(void**)(pos + 0xc) = *(void**)(value + 0xc);
    *(void**)(pos + 0x10) = *(void**)(value + 0x10);
    *(void**)(pos + 0x14) = *(void**)(value + 0x14);
    end = e + 0x18;
  }
}

// @ 0x007efc90
void PQ::Push(const HeapNode& v)
{  if (mpEnd < mpCapacity) {
    HeapNode* p = mpEnd++;
    new (p) HeapNode(v);
  } else {
    DoInsertValue(mpEnd, v);
  }
  HeapNode* last = mpEnd;
  HeapNode* first = mpBegin;
  EmptyCmp cmp = mCmp;
  SiftUp(first, 0, (int)(last - first) - 1, *(last - 1), cmp);}

// @ 0x007efd10
void VolState_s007e_fd10::BuildSlices(float dx, float dy, float dz, SliceVertexVector& verts, UIntVector& counts)
{
  // The three neighbours of each box corner.
  int neighbours[8][3] = {
    { 1, 2, 4 }, { 0, 5, 3 }, { 0, 3, 6 }, { 1, 7, 2 },
    { 0, 6, 5 }, { 1, 4, 7 }, { 2, 7, 4 }, { 3, 5, 6 },
  };
  // nextCorner[v][p]: walking around corner v, the neighbour that follows p.
  int nextCorner[8][8] = {
    { -1,  2,  4, -1,  1, -1, -1, -1 },
    {  5, -1, -1,  0, -1,  3, -1, -1 },
    {  3, -1, -1,  6, -1, -1,  0, -1 },
    { -1,  7,  1, -1, -1, -1, -1,  2 },
    {  6, -1, -1, -1, -1,  0,  5, -1 },
    { -1,  4, -1, -1,  7, -1, -1,  1 },
    { -1, -1,  7, -1,  2, -1, -1,  4 },
    { -1, -1, -1,  5, -1,  6,  3, -1 },
  };

  float depth[8];
  for (int i = 0; i < 8; ++i) {
    const SliceVertex& c = mCorners[i];
    // Original order: ((x*dx) + (z*dz)) + (y*dy).  /fp:fast would otherwise
    // reassociate to (x*dx + y*dy) + z*dz, a one-ULP difference.
    __m128 xz = _mm_add_ss(_mm_mul_ss(_mm_set_ss(c.x), _mm_set_ss(dx)),
                           _mm_mul_ss(_mm_set_ss(c.z), _mm_set_ss(dz)));
    depth[i] = _mm_cvtss_f32(_mm_add_ss(xz, _mm_mul_ss(_mm_set_ss(c.y), _mm_set_ss(dy))));
  }

  float maxD = depth[0];
  float minD = depth[0];
  int maxIdx = 0;
  for (int i = 1; i < 8; ++i) {
    float d = depth[i];
    if (minD > d)
      minD = d;
    else if (d > maxD) {
      maxD = d;
      maxIdx = i;
    }
  }

  SliceCamera* cam = mpCamera;
  float spacing = cam->mSliceSpacing;
  // Original order: ((px*dx) + (pz*dz)) + (py*dy).
  __m128 b_xz = _mm_add_ss(_mm_mul_ss(_mm_set_ss(cam->px), _mm_set_ss(dx)),
                           _mm_mul_ss(_mm_set_ss(cam->pz), _mm_set_ss(dz)));
  float base = _mm_cvtss_f32(_mm_add_ss(b_xz, _mm_mul_ss(_mm_set_ss(cam->py), _mm_set_ss(dy))));
  // The original divides in single precision (SSE divss) before widening the
  // quotient to double for floor(); /fp:fast would otherwise contract the whole
  // expression into an extended-precision x87 fsub/fdiv chain.
  __m128 ratio = _mm_div_ss(_mm_sub_ss(_mm_set_ss(maxD), _mm_set_ss(base)), _mm_set_ss(spacing));
  float n = (float)floor((double)_mm_cvtss_f32(ratio));
  float sliceD = spacing * n + base;

  Edge edges[12];
  Edge* pFree = edges;
  Edge* pFirst = edges;
  PQ_s007e_fd10 pq;

  // Three edges leave the farthest corner.
  float topD = depth[maxIdx];
  for (int i = 0; i < 3; ++i) {
    int to = neighbours[maxIdx][i];
    InitEdge(this, pFree, maxIdx, to, topD, depth[to], sliceD);
    pFree->prev = &edges[(i + 2) % 3];
    pFree->next = &edges[(i + 1) % 3];
    HeapNode_s007e_fd10 ev;
    ev.d = depth[to];
    ev.edge = pFree;
    pq.Push(ev);
    ++pFree;
  }

  while (sliceD > minD) {
    // Retire every corner above the current plane.
    while (pq.top().d >= sliceD) {
      if (pFree - edges >= 12)
        break;
      Edge* e = pq.top().edge;
      int v = e->to;
      if (e->done) {
        pq.pop();
        continue;
      }
      if (v == e->prev->to || v == e->next->to) {
        // Two adjacent edges meet at v: replace them by one edge.
        Edge* a;
        Edge* b;
        if (v == e->prev->to) {
          a = e->prev;
          b = e;
        } else {
          a = e;
          b = e->next;
        }
        float dv = depth[v];
        b->done = true;
        a->done = true;
        int to = nextCorner[v][a->from];
        float dTo = depth[to];
        InitEdge(this, pFree, v, to, dv, dTo, sliceD);
        pFree->prev = a->prev;
        a->prev->next = pFree;
        pFree->next = b->next;
        b->next->prev = pFree;
        HeapNode_s007e_fd10 ev = pq.top();
        pq.pop();
        ev.d = dTo;
        ev.edge = pFree;
        pFirst = pFree;
        pq.Push(ev);
        ++pFree;
      } else {
        // One edge reaches v: split it into two edges.
        float dv = depth[v];
        e->done = true;
        int to1 = nextCorner[v][e->from];
        float d1 = depth[to1];
        InitEdge(this, pFree, v, to1, dv, d1, sliceD);
        Edge* e1 = pFree;
        e1->prev = e->prev;
        e->prev->next = e1;
        e1->next = e1 + 1;
        HeapNode_s007e_fd10 ev = pq.top();
        pq.pop();
        ev.d = d1;
        ev.edge = e1;
        pq.Push(ev);
        ++pFree;
        if (pFree - edges >= 12)
          break;

        int to2 = nextCorner[v][to1];
        float d2 = depth[to2];
        InitEdge(this, pFree, v, to2, dv, d2, sliceD);
        pFree->prev = pFree - 1;
        pFree->next = e->next;
        e->next->prev = pFree;
        pFirst = pFree;
        HeapNode_s007e_fd10 ev2;
        ev2.d = d2;
        ev2.edge = pFree;
        pq.Push(ev2);
        ++pFree;
      }
    }

    // Drop events of retired edges.
    while (pq.top().edge->done)
      pq.pop();

    if (sliceD > pq.top().d) {
      // Emit the polygon and advance every edge to the next plane.
      unsigned count = 0;
      Edge* p = pFirst;
      do {
        verts.push_back(p->cur);
        ++count;
        p->cur.x -= p->delta.x;
        p->cur.y -= p->delta.y;
        p->cur.z -= p->delta.z;
        p->cur.u -= p->delta.u;
        p->cur.v -= p->delta.v;
        p->cur.w -= p->delta.w;
        p = p->next;
      } while (p != pFirst);
      counts.push_back(count);
    }

    sliceD -= mpCamera->mSliceSpacing;
  }
}
