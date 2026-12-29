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
#include "cSPBoundingBox.h"
#include "cSPTransform.h"
#include "EA/Swarm/cTransform.h"
#include "EA/ArgScript/cCommandBase.h"
#include "SP/cString.h"
struct BasicString;
struct Vertex3D;
Vertex3D * CopyBackwardVertex3D(Vertex3D *, Vertex3D *, Vertex3D *);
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
    cSPTransform_s007e_06b0() {}
    __forceinline cSPTransform_s007e_06b0(const cSPTransform_s007e_06b0& o)
    {
        mFlags = o.mFlags;
        mModCount = o.mModCount;
        mTranslation[0] = o.mTranslation[0];
        mTranslation[1] = o.mTranslation[1];
        mTranslation[2] = o.mTranslation[2];
        mScale = o.mScale;
        mRotation.Assign(o.mRotation);
    }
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
struct Edge;
struct HeapNode {
  double d;      // event depth (heap key, max-heap)
  Edge* edge;    // edge whose far corner is at depth d
  uint32_t y;    // unused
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
  __declspec(noinline) void Push(const HeapNode& v);
};
struct VBaseA { virtual void va() = 0; };
struct VBaseB { virtual void vb() = 0; int mB; VBaseB() : mB(0) {} };
struct MidBase : VBaseA, VBaseB { virtual ~MidBase() throw() {} };
struct VBaseC { virtual void vc() = 0; };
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
struct Vec24 {
  char* begin;   // +0
  char* end;     // +4
  char* cap;     // +8
  void insert(char* pos, const char* value);
};
// ---- items of slice s007eed10 end

// ---- items of slice s007efd10 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Edge;
void AdjustHeap(HeapNode* first, int top, int length, int hole, HeapNode value, EmptyCmp cmp);
void MakeHeap(HeapNode* first, HeapNode* last, EmptyCmp cmp);
inline void PopHeap(HeapNode* first, HeapNode* last, EmptyCmp cmp) {
  const HeapNode tempBottom(*(last - 1));
  *(last - 1) = *first;
  AdjustHeap(first, 0, (int)((last - 1) - first), 0, tempBottom, cmp);
}
__forceinline void SpVectorDealloc(void* p) { operator delete[](p); }  // sp_vector_allocator
struct PQ_s007e_fd10 : PQ {
  PQ_s007e_fd10() {
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    mCmp.x = 0;
    MakeHeap(mpBegin, mpEnd, mCmp);
  }
  ~PQ_s007e_fd10() {
    if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0) SpVectorDealloc(mpBegin);
  }
  const HeapNode& top() const { return *mpBegin; }
  void pop() {
    PopHeap(mpBegin, mpEnd, mCmp);
    --mpEnd;
  }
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

  void BuildSlices(cSPVector3 direction, SliceVertexVector& verts, UIntVector& counts);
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
struct SplitDtorBase0 { virtual void e0() = 0; virtual void e1() = 0; };
struct SplitDtorBase1 { virtual void w0() = 0; virtual void w1() = 0; virtual void w2() = 0; };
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

// ---- items of slice s007ec220 begin (screen filter/length commands, text font commands)
// @ 0x007ECBB0  cScreenLengthCommand::Execute
struct ScreenEffect_007ecbb0 { char pad[0x50]; };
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
  EA::ArgScript::cArguments* a = (EA::ArgScript::cArguments*)args;
  void** p = (void **)(a->MainArguments(1));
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
struct cTextCommandBase : EA::ArgScript::cCommandBase {
  virtual void AddCommand(const char* name, cTextCommandBase* command);   // +0x18
};
struct cTextStringCommand : cTextCommandBase { __forceinline cTextStringCommand() {} virtual void Execute(EA::ArgScript::cArguments*); void* mpState; };
struct cTextFontCommand : cTextCommandBase { __forceinline cTextFontCommand() {} virtual void Execute(EA::ArgScript::cArguments*); void* mpState; };
struct cTextLifeCommand : cTextCommandBase { __forceinline cTextLifeCommand() {} virtual void Execute(EA::ArgScript::cArguments*); void* mpState; };
struct cTextColorCommand : cTextCommandBase { __forceinline cTextColorCommand() {} virtual void Execute(EA::ArgScript::cArguments*); void* mpState; };
struct cTextAlphaCommand : cTextCommandBase { __forceinline cTextAlphaCommand() {} virtual void Execute(EA::ArgScript::cArguments*); void* mpState; };
struct cTextSizeCommand : cTextCommandBase { __forceinline cTextSizeCommand() {} virtual void Execute(EA::ArgScript::cArguments*); void* mpState; };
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
struct WStr_s0042_92a0 { void AllocateSelf(unsigned int n); };   // 0x00429760
static inline uint16_t* CopyChars(const uint16_t* first, const uint16_t* last, uint16_t* dest) {
  memcpy(dest, first, (uint32_t)(last - first) * sizeof(uint16_t));
  return dest + (last - first);
}
struct WideStringBase {
  uint16_t* mpBegin;
  uint16_t* mpEnd;
  uint16_t* mpCapacity;
  uint32_t  mAllocator[2];
  WideStringBase() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct WideString : WideStringBase {
  WideString();
  ~WideString() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
  __forceinline WideString(const WideString& x) { RangeInitialize(x.mpBegin, x.mpEnd); }
  void RangeInitialize(const uint16_t* first, const uint16_t* last) {
    const uint32_t n = (uint32_t)(last - first);
    ((WStr_s0042_92a0*)this)->AllocateSelf(n + 1);
    mpEnd = CopyChars(first, last, mpBegin);
    *mpEnd = 0;
  }
};
struct ColorKeyVector {                                         // vector of three-float keys
  float*   mpBegin;
  float*   mpEnd;
  float*   mpCapacity;
  uint32_t mAllocator[2];
  ColorKeyVector();
  ColorKeyVector(const ColorKeyVector& x);                      // 0x006F50F0
  ~ColorKeyVector() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
namespace SP {
struct cSPEditorPart;
template<class T> struct evector {
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  uint32_t mAllocator[2];
  uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
  const uint32_t& allocator() const { return mAllocator[0]; }
  T* begin() const { return mpBegin; }
  T* end() const { return mpEnd; }
  evector();
  evector(uint32_t n, const uint32_t& allocator);
  ~evector() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
}
typedef SP::cSPEditorPart* KeyValue;                            // a dword: retail shares the pointer vector's code
typedef SP::evector<KeyValue> KeyVectorBase;                    // its (n, allocator) constructor is 0x004AA350
static inline KeyValue* CopyKeys(const KeyValue* first, const KeyValue* last, KeyValue* dest) {
  return (KeyValue*)memcpy(dest, first, (uint32_t)((char*)last - (char*)first)) + (last - first);
}
struct KeyVector : KeyVectorBase {
  KeyVector();
  KeyVector(const KeyVector& x) : KeyVectorBase(x.size(), x.allocator()) {
    KeyValue* const end = CopyKeys(x.begin(), x.end(), mpBegin);
    mpEnd = end;
  }
};
struct EffectDescBase {
  uint32_t mnRefCount;                                          // +0x04
  virtual void AddRef();
  virtual void Release();
  EffectDescBase() : mnRefCount(0) {}
  ~EffectDescBase() {}
};
struct EffectDesc : EffectDescBase {
  uint32_t mKind;           // +0x08
  WideString mName;         // +0x0c
  uint32_t mTextKeyLow;     // +0x20
  uint32_t mTextKeyHigh;    // +0x24
  float    f28;             // +0x28
  uint32_t mPad2c;          // +0x2c
  uint32_t f30;             // +0x30
  uint32_t f34;             // +0x34
  float    f38;             // +0x38
  float    f3c;             // +0x3c
  float    f40;             // +0x40
  ColorKeyVector mColorKeys;  // +0x44
  KeyVector mAlphaKeys;     // +0x58
  KeyVector mSizeKeys;      // +0x6c
  virtual void AddRef();
  virtual void Release();
  EffectDesc();                           // 0x007EC5E0
  ~EffectDesc();                          // 0x007EC660
  EffectDesc(const EffectDesc& x);        // 0x007ED7C0
  int CopyFrom(const EffectDesc& other);  // 0x007ED740
};
// command objects registered by the "effect" script command
struct BasicString {
  char* mpBegin;      // +0x00
  char* mpEnd;        // +0x04
  char* mpCapacity;   // +0x08
  uint32_t mAllocator; // +0x0c
  BasicString *assign(char const *first, char const *last);   // 0x00454CB0
};
struct CommandBaseA_s007ed1b0 {
  void* mIface;        // +0x04
  uint32_t f08; uint32_t f0c; uint32_t f10; uint32_t f14;
  uint32_t f18; uint32_t f1c; uint32_t f20; uint32_t f24; uint32_t f28;
  virtual void Execute(EA::ArgScript::cArguments* args);
  CommandBaseA_s007ed1b0();      // 0x0083CDD0
};
struct CommandBaseB_s007ed1b0 : EA::ArgScript::cCommandBase {
  uint32_t f0c;
  virtual void Execute(EA::ArgScript::cArguments* args);
};
namespace EA { namespace Swarm { class cEffectsParser_s535880 { public: int GetInheritedDescription(int args, int count, void* flag); }; } }   // 0x00A6F090
struct DescInstaller {
  void InstallA(const char* name, int index, int arg);   // 0x00A6F9C0
};
extern void* g_vtTextEffect;     // 0x014143C8
extern void* g_vtGroupText;      // 0x01414370
extern wchar_t gEmptyString16[];             // 0x01667BAC  shared empty string
extern "C" wchar_t gEmptyStringWEnd[];       // 0x01667BAD
extern const char* g_textCommandName;        // 0x0153FD3C  "text"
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
  BasicString mString;   // +0xc8
  __forceinline TextEffectCommand() : f38(0x6254f2e) {
    mString.mpBegin = (char*)gEmptyString16;
    mString.mpEnd = (char*)gEmptyString16;
    mString.mpCapacity = (char*)gEmptyStringWEnd;
  }
  void EffectCommand(EA::ArgScript::cArguments* args);   // 0x007ED980
  void SyncInherited(char flag);                         // 0x007EDA60
};
struct GroupTextCommand : CommandBaseB_s007ed1b0 {
  GroupTextCommand() {}
};

// @ 0x007ED2E0  register the "TextEffect" ArgScript command
void __cdecl RegisterTextEffect(void* cmdReg, void* effectReg) {
  typedef void(__thiscall * F0)(void*, const char*, void*);
  TextEffectCommand* effect =
      new ("ArgScript/TextEffect", 0, 0, 0, 0) TextEffectCommand;
  ((F0)VSLOT(effectReg, 0x14))(effectReg, g_textCommandName, effect);
  GroupTextCommand* cmd =
      new ("ArgScript/GroupText", 0, 0, 0, 0) GroupTextCommand;
  ((F0)VSLOT(cmdReg, 0x18))(cmdReg, g_textCommandName, cmd);
}
// ---- items of slice s007ed1b0 part 1 end

// ---- items of slice s007ed1b0 part 2 begin
// @ 0x007ED7C0  construct effect from another
EffectDesc::EffectDesc(const EffectDesc& x)
    : EffectDescBase(), mKind(x.mKind), mName(x.mName), mTextKeyLow(x.mTextKeyLow), mTextKeyHigh(x.mTextKeyHigh),
      f28(x.f28), f30(x.f30), f34(x.f34), f38(x.f38), f3c(x.f3c), f40(x.f40), mColorKeys(x.mColorKeys), mAlphaKeys(x.mAlphaKeys), mSizeKeys(x.mSizeKeys)
{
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
        (EffectDesc*)((EA::Swarm::cEffectsParser_s535880*)mParser)->GetInheritedDescription((int)list, count, (void*)0x2f);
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
    ((DescInstaller*)mParser)->InstallA(mString.mpBegin, 0x2f, (int)cloned);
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
struct LabelOffset_006e79b0;
struct LabelStyle_006e79b0;
struct Host3 {  // object at [this+0x10]
  void SetFlag(int a, unsigned char v);   // 0x006e7aa0
  void Method79b0(int index, cSPVector3 position, float size, LabelStyle_006e79b0 color, LabelOffset_006e79b0 offset);   // 0x006e79b0
};
struct FlagHolder {
  char pad[0x10];
  Host3* f10;
  uint8_t f14;
  uint8_t f15;
  uint32_t f18;
  void SetFlag(uint32_t v);
};
void FlagHolder::SetFlag(uint32_t v) {
  f15 = (uint8_t)v;
  if (f14 != 0) f10->SetFlag(f18, v);
}

// @ 0x007EDC90  destructor
struct EOI0_7edc90 { virtual void i0() = 0; };
struct EOI1_7edc90 { virtual void i1() = 0; };
struct EOBase_7edc90 : EOI0_7edc90, EOI1_7edc90 { ~EOBase_7edc90() {} };
struct EORef_7edc90 { virtual void v0(); virtual void Release(); };
struct EffectObjectView_7edc90 : EOBase_7edc90 {
  char pad08[0x30 - 8];
  SP::cString cString;
  EORef_7edc90* m44;
  ~EffectObjectView_7edc90();
};
EffectObjectView_7edc90::~EffectObjectView_7edc90() {
  if (m44)
    m44->Release();
}

// @ 0x007EDD10  activate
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
  char mString[0x14];                       // SP::cString
  void Activate(int);
};
void ActivateObj_7edd10::Activate(int) {
  if (!mbActive) {
    ActivateRes_7edd10* p = mpRes;
    mbActive = true;
    if (p->mKey != 0xffffffffffffffffULL)
      ((SP::cString*)mString)->Load((uint32_t)(p->mKey >> 32), (uint32_t)p->mKey, (const wchar_t*)p->m0c);
  }
}

// @ 0x007EDD50  deactivate
class cEffectsRendererMain { public: void AddActive(unsigned int id); };   // 0x006ee940
struct ActiveObject {
  char pad[0x10];
  cEffectsRendererMain* f10;
  uint8_t f14;
  uint8_t f15;
  int32_t f18;
  void Deactivate(int unused);
};
void ActiveObject::Deactivate(int unused) {
  if (f14 != 0) {
    f14 = 0;
    if (f18 >= 0) {
      f10->AddActive(f18);
      f18 = -1;
    }
  }
}

struct PSetOwner {
  bool AddParticleSet(wchar_t* name, int a, int b, float c, unsigned int* outIndex);   // 0x006f1770
};

// effect object state used by Update / Init / Handler
struct EffectDesc_s007edd80 {
  char pad00[0xc];
  unsigned mTextID;
  char pad10[0x10];
  unsigned __int64 mMask;
  float mScale;
  char pad2c[4];
  int m30;
  int m34;
};
struct EffectString_s007edd80 { unsigned GetText(); };
struct EffectHost_s007edd80 {
  bool Create(unsigned id, int a, int b, float scale, int* outIndex);   // 0x006f1770
};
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
  __declspec(noinline) void Update();
  bool Handler(int msg, int* obj);
};

// @ 0x007EDD80  update
void EffectObject::Update() {
  EffectDesc_s007edd80* desc = *(EffectDesc_s007edd80**)&f44;
  unsigned id;
  if (desc == 0 && (desc = *(EffectDesc_s007edd80**)&f0c, desc->mMask != (unsigned __int64)-1))
    id = ((EffectString_s007edd80*)cString)->GetText();
  else
    id = desc->mTextID;
  EffectDesc_s007edd80* params = *(EffectDesc_s007edd80**)&f0c;
  if ((*(EffectHost_s007edd80**)&f10)->Create(id, params->m30, params->m34, params->mScale, &f18))
    (*(Host3**)&f10)->SetFlag(f18, f15);
}

extern float gEffectExtent[3];              // 0x01639c18
// The object as its constructor builds it: two interfaces and a reference count in a base whose destructor is
// 0x00537d60, then the fields, with the string at +0x30 built by 0x006b5060.
struct __declspec(novtable) EOI0_7edde0 { virtual void i0() = 0; };
struct EOI1_7edde0 { virtual void i1() = 0; };
struct EORefCount_7edde0 : EOI1_7edde0 {
  int mRef;                                 // +0x08
  EORefCount_7edde0() : mRef(0) {}
};
struct __declspec(novtable) EOBase_7edde0 : EOI0_7edde0, EORefCount_7edde0 {
  ~EOBase_7edde0();                         // 0x00537d60
};
struct EffectObjectC_7edde0 : EOBase_7edde0 {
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
  SP::cString mString;                  // +0x30
  uint32_t f44;
  EffectObjectC_7edde0(void* p);
};
// @ 0x007EDDE0  constructor
EffectObjectC_7edde0::EffectObjectC_7edde0(void* p)
  : f0c((uint32_t)(size_t)p), f10(0), f14(0), f15(1), f18(-1), f1c(1.0f),
    f20(gEffectExtent[0]), f24(gEffectExtent[1]), f28(gEffectExtent[2]), f2c(0.0f), f44(0)
{
}

typedef ::rw::math::fpu::Vector3Template<float, 0> Vector3Base;
__forceinline void SetVector(Vector3Base& v, float x, float y, float z) { v.x = x; v.y = y; v.z = z; }
__forceinline void ScaleVector(Vector3Base& v, const float& scale) { SetVector(v, v.x * scale, v.y * scale, v.z * scale); }
__forceinline void AddVector(Vector3Base& v, const Vector3Base& offset) { SetVector(v, v.x + offset.x, v.y + offset.y, v.z + offset.z); }
__forceinline ::cSPVector3 RotateVector(const Vector3Base& v, const ::rw::math::fpu::Matrix33Template<float, 0>& m)
{
    return ::cSPVector3(v.x * m.xAxis.x + v.y * m.yAxis.x + v.z * m.zAxis.x,
                        v.x * m.xAxis.y + v.y * m.yAxis.y + v.z * m.zAxis.y,
                        v.x * m.xAxis.z + v.y * m.yAxis.z + v.z * m.zAxis.z);
}
// EA::Swarm::cTransform::TransformPoint, inlined.
__forceinline void TransformPosition(const ::EA::Swarm::cTransform& transform, Vector3Base& point)
{
    if ((transform.mFlags & 2) != 0) {
        const ::cSPVector3 rotated = RotateVector(point, transform.mRotation);
        point = rotated;
    }
    ScaleVector(point, transform.mScale);
    AddVector(point, transform.mTranslation);
}

// @ 0x007EDEB0  transform update
struct TransformObj_s007ed1b0 {
  struct Source { int m00; Vector3Base mPosition; float mScale; };
  struct Owner { int m00, m04; uint8_t mFlags; };
  int m00, m04, m08;
  Owner* mpOwner;                       // +0x0c
  int m10, m14, m18;
  float mScale;                         // +0x1c
  Vector3Base mPosition;                // +0x20
  void Update(const Source& source, const ::EA::Swarm::cTransform& transform);
};
void TransformObj_s007ed1b0::Update(const Source& source, const ::EA::Swarm::cTransform& transform) {
  mPosition = source.mPosition;
  TransformPosition(transform, mPosition);
  if ((mpOwner->mFlags & 1) != 0)
    mScale = source.mScale * transform.mScale;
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
      (*(cEffectsRendererMain**)(self + 0x10))->AddActive(eax);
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
namespace EA { namespace IO { class IStream; bool WriteUint32(IStream* pStream, const uint32_t* pData, uint32_t count, int endian); } }
static void WriteBytes_s007ee060(void* w, void* p, int n) {
  typedef void(__thiscall *F0)(void*, void*, int);
  ((F0)VSLOT(w, 0x38))(w, p, n);
}
struct Vec3f_s007ee060 { float x, y, z; };
struct EffectHost_s007ee060 {
  void Method79b0(int index, float f2, float f3, float f4, float f5, float f6, float f7,
                  float f8, float f9, float f10, float f11);  // 0x006E79B0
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
  SP::cString mName;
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

#include "sse_helpers.h"
// One key of the colour curve. The curve's helpers below work on it by reference.
struct ColorKey_s007ee060 {
  float x, y, z;
  float operator[](int i) const { return (&x)[i]; }
  float& operator[](int i) { return (&x)[i]; }
};
struct ColorCurve_s007ee060 { ColorKey_s007ee060* mpBegin; ColorKey_s007ee060* mpEnd; };
struct LabelOffset_006e79b0 {
  float x, y;
  LabelOffset_006e79b0(const LabelOffset_006e79b0& o) : x(o.x), y(o.y) {}
};
struct LabelStyle_006e79b0 {   // the label's colour
  float r, g, b, a;
  LabelStyle_006e79b0(float red, float green, float blue, float alpha) : r(red), g(green), b(blue), a(alpha) {}
  LabelStyle_006e79b0(const LabelStyle_006e79b0& o) : r(o.r), g(o.g), b(o.b), a(o.a) {}
};
static __forceinline float SampleFloats_s007ee060(const FloatCurve_s007ee060& curve, float t) {
  const uint32_t last = (uint32_t)(curve.mpEnd - curve.mpBegin) - 1;
  if (last == 0) return curve.mpBegin[0];
  t = (float)last * t;
  const int k = SseTruncToInt(t);
  const float frac = t - (float)k;
  if (frac > 0.0f) {
    const float& a = curve.mpBegin[k];
    return (curve.mpBegin[k + 1] - a) * frac + a;
  }
  return curve.mpBegin[k];
}
static inline ColorKey_s007ee060 Subtract(const ColorKey_s007ee060& a, const ColorKey_s007ee060& b) {
  ColorKey_s007ee060 r;
  r.x = a.x - b.x;
  r.y = a.y - b.y;
  r.z = a.z - b.z;
  return r;
}
static inline ColorKey_s007ee060 Scale(const ColorKey_s007ee060& a, float s) {
  ColorKey_s007ee060 r;
  r[0] = a[0] * s;
  r[1] = a[1] * s;
  r[2] = a[2] * s;
  return r;
}
static inline ColorKey_s007ee060 Add(const ColorKey_s007ee060& a, const ColorKey_s007ee060& b) {
  ColorKey_s007ee060 r;
  r.x = a.x + b.x;
  r.y = a.y + b.y;
  r.z = a.z + b.z;
  return r;
}
static inline void CopyKey(ColorKey_s007ee060& to, const ColorKey_s007ee060& from) {
  to[0] = from[0];
  to[1] = from[1];
  to[2] = from[2];
}
static __forceinline ColorKey_s007ee060 SampleColors_s007ee060(const ColorCurve_s007ee060& curve, float t) {
  ColorKey_s007ee060 result;
  const uint32_t last = (uint32_t)(curve.mpEnd - curve.mpBegin) - 1;
  if (last == 0) {
    CopyKey(result, curve.mpBegin[0]);
    return result;
  }
  t = (float)last * t;
  const int k = SseTruncToInt(t);
  const float frac = t - (float)k;
  if (frac > 0.0f) {
    const ColorKey_s007ee060& a = curve.mpBegin[k];
    CopyKey(result, Add(a, Scale(Subtract(curve.mpBegin[k + 1], curve.mpBegin[k]), frac)));
    return result;
  }
  CopyKey(result, curve.mpBegin[k]);
  return result;
}
static inline bool TestFlag_s007ee060(uint32_t flags, int bit) { return ((flags >> bit) & 1) != 0; }
// @ 0x007EE060  effect update: sample the description's curves at the current time and hand
// the result to the host; stop (or hold at the end) when the time runs out
void EffectObject_s007ee060::Update(float dt, int unused1, int unused2) {
  if (mIndex < 0) {
    ((EffectObject*)this)->Update();   // 0x007EDD80
    if (mIndex < 0) {
      typedef void(__thiscall * F0)(void*, int);
      ((F0)VSLOT(this, 0xc))(this, 1);
      return;
    }
  }
  float scale = mScale;
  if (mpDesc->mScale.mpBegin != mpDesc->mScale.mpEnd)
    scale = SampleFloats_s007ee060(mpDesc->mScale, mTime) * scale;
  if (mRecord == 0 && *(const unsigned __int64*)&mpDesc->mMaskLo != (unsigned __int64)-1) mName.c_str();

  LabelStyle_006e79b0 color(1.0f, 1.0f, 1.0f, 1.0f);
  if (mpDesc->mColor.mpBegin != mpDesc->mColor.mpEnd)
    (ColorKey_s007ee060&)color = SampleColors_s007ee060((const ColorCurve_s007ee060&)mpDesc->mColor, mTime);
  if (mpDesc->mAlpha.mpBegin != mpDesc->mAlpha.mpEnd) color.a = SampleFloats_s007ee060(mpDesc->mAlpha, mTime);

  ((Host3*)mpHost)->Method79b0(mIndex, (const cSPVector3&)mPos, scale, color, (const LabelOffset_006e79b0&)mpDesc->f38);

  mTime = mpDesc->mSpeed * dt + mTime;
  if (mTime >= 1.0f) {
    if (TestFlag_s007ee060(mpDesc->mFlags, 1)) {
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

struct il2c_vc0_s007ee480 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int, int);
};
struct il2c_vc1_s007ee480 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int, int);
};
struct il2c_vc2_s007ee480 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14(int, int);
};
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
namespace EA { namespace IO { bool WriteUint64(EA::IO::IStream *, unsigned __int64 const *, unsigned int, int); } }
namespace EA { namespace Swarm { struct cSurfaceRec; } }
namespace EA { namespace Swarm { EA::Swarm::cSurfaceRec * UninitCopySurfaceRecs(EA::Swarm::cSurfaceRec *, EA::Swarm::cSurfaceRec *, EA::Swarm::cSurfaceRec *); } }
struct Vertex3D;
Vertex3D * CopyBackwardVertex3D(Vertex3D *, Vertex3D *, Vertex3D *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
// @ 0x007ee480  write a cVolumeDescription
extern "C" void WriteVolumeDescription(int iface, int* writer) {
    int x8;
    int v_l8[2];
    ((il2c_vc0_s007ee480*)writer)->s14(((int)iface + 8), 12);
    *(float*)&(x8) = *(float*)((char*)iface + 20);
    EA::IO::WriteUint32((EA::IO::IStream *)writer, (unsigned int const *)(((int)((int)&x8))), 1, 0);
    (v_l8[0]) = (int)(((int)(*(int*)((char*)iface + 40))));
    (v_l8[1]) = *(int*)((char*)iface + 44);
    EA::IO::WriteUint64((EA::IO::IStream *)writer, (unsigned __int64 const *)((unsigned int)&v_l8), 1, 0);
    int t1023 = (int)iface + 60;
    int t1024 = 8;
    do {
        ((il2c_vc1_s007ee480*)writer)->s14((int)(((int)(t1023 + (-12)))), 12);
        ((il2c_vc2_s007ee480*)writer)->s14(t1023, 12);
        t1023 = t1023 + 24;
        t1024 = t1024 - 1;
    } while (t1024 != 0);
}
// ---- items of slice s007ee060 end

struct il2c_vc0_s007ef2a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s007ef2a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual int s40();
};
struct il2c_vc2_s007ef2a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int);
};
struct il2c_vc3_s007ef2a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int, int);
};
// @ 0x007ef2a0
void CTrack::Slot0(void* a, void* b, int)
{
    int v_l32[8];
    *(int*)&mpIface = ((int)((il2c_vc0_s007ef2a0*)a)->s8());
    int t1012 = (int)((il2c_vc1_s007ef2a0*)b)->s40();
    int t1015 = *(int*)&mpIface;
    mOther = t1012;
    if (t1015 != 0) {
        int t1019 = (-1);
        (v_l32[0]) = t1019;
        (v_l32[1]) = t1019;
        (v_l32[6]) = t1019;
        (v_l32[7]) = t1019;
        int t1020 = mDataOffset;
        (*(unsigned char*)&v_l32[2]) = (unsigned char)(0);
        (*(unsigned char*)((char*)&v_l32[0] + 10)) = (unsigned char)(0);
        (*(unsigned char*)((char*)&v_l32[0] + 11)) = (unsigned char)(0);
        (*(unsigned short*)&v_l32[3]) = (unsigned short)(0);
        (*(float*)&v_l32[4]) = (float)0;
        (*(unsigned char*)((char*)&v_l32[0] + 9)) = 15;
        (v_l32[0]) = *(int*)((char*)t1020 + 40);
        (v_l32[1]) = *(int*)((char*)t1020 + 44);
        (*(unsigned char*)&v_l32[2]) = 7;
        int t1027 = (int)this + 12;
        int& ar1 = t1027;
        ((il2c_vc2_s007ef2a0*)t1015)->s6((int)ar1, ((int)&v_l32), ((int)this + 28));
        t1012 = (int)((il2c_vc3_s007ef2a0*)(*(int*)&mpIface))->s4(7, ((int)this + 32));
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

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct VolumeSource {             // what VolState::m10 points at
  char pad0[0x30];
  SliceVertex mCorners[8];        // +0x30
};
struct VolumeRenderer {           // what VolState::m14 points at
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void SetBounds(int index, const cSPBoundingBox& bounds, float margin);   // +0x20
};
static __forceinline Vector3 MakeVector(float x, float y, float z) { const Vector3 r = { x, y, z }; return r; }
static __forceinline Vector3 Rotate(const Vector3& v, const Matrix33& rotation)
{
  const float* const m = (const float*)&rotation;
  const Vector3 r = { v.x * m[0] + v.y * m[3] + v.z * m[6], v.x * m[1] + v.y * m[4] + v.z * m[7], v.x * m[2] + v.y * m[5] + v.z * m[8] };
  return r;
}
static __forceinline void ScaleBy(Vector3& v, const float& s)
{
  const float x = v[0] * s;
  const float y = v[1] * s;
  const float z = v.z * s;
  v.x = x;
  v.y = y;
  v.z = z;
}
static __forceinline void MoveBy(Vector3& v, const Vector3& offset)
{
  const float x = v.x + offset.x;
  const float y = v.y + offset.y;
  const float z = v.z + offset.z;
  v.x = x;
  v.y = y;
  v.z = z;
}
static __forceinline void TransformPosition(const cSPTransform& transform, Vector3& v)
{
  if (transform.mFlags & 2)   // kHasRotation
    v = Rotate(v, transform.mRotation);
  ScaleBy(v, transform.mScale);
  MoveBy(v, transform.mTranslation);
}
static __forceinline void SetEmpty(cSPBoundingBox& box)
{
  (Vector3&)box.mMin = MakeVector(g_v15407b4, g_v15407b4, g_v15407b4);
  (Vector3&)box.mMax = MakeVector(-g_v15407b4, -g_v15407b4, -g_v15407b4);
}
static __forceinline void Widen(float& low, float& high, const float& value)
{
  if (low > value)
    low = value;
  if (value > high)
    high = value;
}
static __forceinline void AddPoint(cSPBoundingBox& box, const Vector3& point)
{
  Widen(box.mMin.x, box.mMax.x, point.x);
  Widen(box.mMin.y, box.mMax.y, point.y);
  Widen(box.mMin.z, box.mMax.z, point.z);
}

// @ 0x007ef730
void VolState::UpdateFromFrame(int a, cSPTransform* frame)
{
  cSPTransform_s007e_06b0 local(*(const cSPTransform_s007e_06b0*)frame);
  ((EA::Swarm::cTransform*)&local)->PreTransformBy(*(const EA::Swarm::cTransform*)a);
  cSPTransform& transform = *(cSPTransform*)&m34;
  transform = *(const cSPTransform*)&local;

  cSPBoundingBox bounds;
  SetEmpty(bounds);
  for (int i = 0; i < 8; ++i) {
    SliceVertex& corner = ((SliceVertex*)mSamples)[i];
    corner = ((const VolumeSource*)m10)->mCorners[i];
    TransformPosition(transform, *(Vector3*)&corner);
    AddPoint(bounds, *(Vector3*)&corner);
  }
  ((VolumeRenderer*)m14)->SetBounds(m1c, bounds, 0.0f);
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013ebc58[];
struct il2c_m1_007efa20 {
    __forceinline void f_s007efa20() {
        int t1053;
        t1053 = (int)(*(int*)((char*)this));
        if (t1053 != (int)0) {
            if ((int)*(int*)((char*)(t1053) - 4) != (int)0) {
                operator delete[]((void *)t1053);
            }
        }
    }
};
// @ 0x007efa20
void Vec24::insert(char* pos, const char* value)
{
    int t1032, t1040;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 24);
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 24;
            *(float*)t1004 = (float)(*(float*)il2c_s1);
            *(float*)((char*)t1004 + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)t1004 + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(float*)((char*)t1004 + 12) = (float)(*(float*)(il2c_s1 + 12));
            *(float*)((char*)t1004 + 16) = (float)(*(float*)(il2c_s1 + 16));
            *(float*)((char*)t1004 + 20) = (float)(*(float*)(il2c_s1 + 20));
        }
        int t1008 = *(int*)((char*)t1003 + 4);
        CopyBackwardVertex3D((Vertex3D *)pos, (Vertex3D *)(t1008 + (-24)), (Vertex3D *)t1008);
        *(int*)(char*)pos = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)pos + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)pos + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(int*)((char*)pos + 16) = (int)(((int)(*(int*)((char*)pa8 + 16))));
        *(int*)((char*)pos + 20) = (int)(((int)(*(int*)((char*)pa8 + 20))));
        *(int*)((char*)t1003 + 4) += 24;
        return;
    }
    int t1031 = (t1004 - *(int*)t1003) / 24;
    if (t1031 != 0) {
        t1032 = t1031 + t1031;
    } else {
        t1032 = 1;
    }
    if (t1032 != 0) {
        int t1033 = t1032 + (t1032 * 2);
        int t1034 = t1033 + t1033;
        int t1035 = t1034 + t1034;
        int t1036 = t1035 + t1035;
        t1040 = (int)operator new[]((unsigned int)t1036, (char const *)g_013ebc58, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1040 = 0;
    }
    int t1042 = *(int*)t1003;
    int t1043 = (int)EA::Swarm::UninitCopySurfaceRecs((EA::Swarm::cSurfaceRec *)t1042, (EA::Swarm::cSurfaceRec *)pos, (EA::Swarm::cSurfaceRec *)t1040);
    if (t1043 != 0) {
        *(float*)t1043 = (float)(*(float*)(char*)value);
        *(float*)((char*)t1043 + 4) = (float)(*(float*)((char*)value + 4));
        *(float*)((char*)t1043 + 8) = (float)(*(float*)((char*)value + 8));
        *(float*)((char*)t1043 + 12) = (float)(*(float*)((char*)value + 12));
        *(float*)((char*)t1043 + 16) = (float)(*(float*)((char*)value + 16));
        *(float*)((char*)t1043 + 20) = (float)(*(float*)((char*)value + 20));
    }
    int t1047 = *(int*)((char*)t1003 + 4);
    int t1052 = (int)EA::Swarm::UninitCopySurfaceRecs((EA::Swarm::cSurfaceRec *)pos, (EA::Swarm::cSurfaceRec *)t1047, (EA::Swarm::cSurfaceRec *)(t1043 + 24));
    ((il2c_m1_007efa20*)t1003)->f_s007efa20();
    *(int*)t1003 = t1040;
    *(int*)((char*)t1003 + 4) = t1052;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1040 + (((int)(t1032 + (t1032 * 2))) * 8))));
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
void VolState_s007e_fd10::BuildSlices(cSPVector3 direction, SliceVertexVector& verts, UIntVector& counts)
{
  const float dx = direction.x;
  const float dy = direction.y;
  const float dz = direction.z;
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
    HeapNode ev;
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
        HeapNode ev = pq.top();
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
        HeapNode ev = pq.top();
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
        HeapNode ev2;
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

// @ 0x01216fe0 __unwindfunclet$?SetupCommands@Font@@QAEXPAXPAD@Z$0
// (the unwind funclet the compiler emits for the function at 0x007eccd0)

// Globals this file owns
float gEffectExtent[3];   // 0x01639c18
void* g_1676498;   // 0x01676498
void* g_167649c;   // 0x0167649c

// Globals this file owns
uint32_t g_16764a8;   // 0x016764a8
uint32_t g_16764ac;   // 0x016764ac

// the ArgScript command names SetupCommands and RegisterTextEffect register
const char* g_cmdname_153fd40 = "string";
const char* g_cmdname_153fd44 = "font";
const char* g_cmdname_153fd48 = "style";
const char* g_cmdname_153fd4c = "life";
const char* g_cmdname_153fd50 = "color";
const char* g_cmdname_153fd54 = "colour";
const char* g_cmdname_153fd58 = "color255";
const char* g_cmdname_153fd5c = "colour255";
const char* g_cmdname_153fd60 = "alpha";
const char* g_cmdname_153fd64 = "alpha255";
const char* g_cmdname_153fd68 = "size";
const char* g_textCommandName = "text";
