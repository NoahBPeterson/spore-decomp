#include "assign_trivial_vector.h"
// src/game/SPEngine/SPGraphicsMorphModel.cpp
// Object file: SPEngine/SPGraphicsMorphModel.obj.

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <intrin.h>
#include <stddef.h>
#include "SP/cJob.h"
#include "SP/cPropertyList.h"
#include "SP/MeshDataFunctions.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SPGonzago/GonzagoPhysicsHelpers.h"
#include "rw/graphics/EmbeddedState.h"
#include "rw/graphics/CompiledState.h"
#include "SP/cDirectPropertyList.h"
#include <math.h>
#include <string.h>
struct GroupIn_s38e90;
void NormalizeGroup(void *, void *, void *, GroupIn_s38e90 *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct Elem50;
void FillElem50Range(Elem50 *, Elem50 *, Elem50 *);
struct Elem50;
Elem50 * CopyBackwardElem50Range(Elem50 *, Elem50 *, Elem50 *);
namespace rw { namespace graphics { class EmbeddedState; }}
namespace SP { void SetShaderData(rw::graphics::EmbeddedState *); }
struct VertexDescriptor_s011f2bc0;
void __fastcall GlobalState_D3D9SetActiveVertexDescriptor(VertexDescriptor_s011f2bc0 *);
struct Elem50;
Elem50 * CopyElem50Range(Elem50 *, Elem50 *, Elem50 *);
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    __declspec(noalias) void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
namespace SP { struct ModelPtrVector {  // defined in SPEngine/SmallFunctions.cpp
    void resize(int);  // 0x00758ee0
}; } using ::SP::ModelPtrVector;
struct cCellList {  // defined in SPEngine/_at_00700000.cpp
    cCellList();  // 0x007004d0
};
struct S8 {  // defined in SPEngine/SPGraphicsEffectsRenderer.cpp
    __declspec(noalias) void m4a0(int*, int*);  // 0x006ec4a0
};
void operator delete[](void*) throw();  // 0x00f47380
struct FloatVector {  // defined in SPBake/_at_004b0000.cpp
    void DoInsertValues(float*, unsigned int, float const*);  // 0x004b0a10
};
struct Model {  // defined in SPEngine/SPGraphicsMeshData.cpp
    int sumSection();  // 0x0071dcc0
};
void pushShaderDataNull();  // 0x00777bf0
void FUN_00777c10();  // 0x00777c10

static const char g_EASTLAllocFile[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";   // 0x013ebb38
static const char g_GraphicsTag[] = "Graphics";      // 0x013eb8a4
static const float g_fltMax = 3.4028234663852886e+38f;                  // 0x0140da1c
static const float g_negFltMax = -3.402823466e+38f;               // 0x013f51ac
struct BlendPoint_00759280 {
    float x, y, z;
    BlendPoint_00759280() {}
    BlendPoint_00759280(const BlendPoint_00759280& o) : x(o.x), y(o.y), z(o.z) {}
};
BlendPoint_00759280 g_morphDefaultPosition;   // 0x0162f028
static const float g_morphDefaultW = 1.0f;           // 0x01485720
float g_morphWeightEpsilon = 0.0f;      // 0x0162f0e8
extern char g_vtbl_Holder841_0[];       // 0x0140da88
extern char g_vtbl_Holder841_1[];       // 0x0140da84
extern char g_vtbl_cCreatureAbility[];  // 0x013ef094

void* __cdecl operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void __cdecl operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);

// ---- Shared graphics & morph model types ----

struct RCObj {
  void* vptr;
  long refcount;
};

static inline void RCAddRef(RCObj* p) {
  if (p) _InterlockedIncrement(&p->refcount);
}

static inline void RCRelease(RCObj* p) {
  if (!p) return;
  long n = _InterlockedDecrement(&p->refcount);
  if (n != 0) return;
  _InterlockedExchange(&p->refcount, 1);
  ((void (__thiscall*)(RCObj*, int))(*(void***)p)[0])(p, 1);
}

namespace mig_s00424010 {
struct Ref;
struct RefVec { void DoInsertValue(Ref*, Ref const&); };   // defined in SPGonzago/_at_00420000.cpp
}
struct RefVector {   // defined in SPGonzago/_at_00410000.cpp
  void* mb;
  void* me;
  void* mc;
  int a0c, a10;
  ~RefVector();               // 0x0041eb80
  void resize(unsigned n);    // 0x0041ee90
};
namespace eastl {
template <class T> struct vector_s004c_d1b0 { void resize(unsigned n); };   // defined in SPBake/SPEditorSpeciesManager.cpp
}
struct FloatVec { FloatVec& operator=(const FloatVec& x); };   // defined in UTFSpore_Win32/instantiate.cpp
struct ShaderDataVec { void Push(); };   // defined in SPEngine/_at_00770000.cpp

struct RCArray {
  RCObj** mBegin;
  RCObj** mEnd;
  RCObj** mCap;
  void Init(int n, void* src);
  __forceinline void DoInsertValue(RCObj** end, RCObj** src) {
    ((mig_s00424010::RefVec*)this)->DoInsertValue((mig_s00424010::Ref*)end, *(mig_s00424010::Ref*)src);
  }
};

extern rw::math::fpu::Matrix33Template<float, 0> g_m3MorphIdentity;   // 0x0162f16c

struct At6 {
  RCObj* p;
  int a, b, c, d, e;
  __declspec(noinline) At6& operator=(const At6& o);  // 0x00758240
};

struct RCReleasable {
  virtual ~RCReleasable();
  long refcount;
  void Release() {
    long n = _InterlockedDecrement(&refcount);
    if (n != 0) return;
    _InterlockedExchange(&refcount, 1);
    delete this;
  }
};

struct At6Guard {
  At6 v;
  At6Guard() { v.p = 0; v.a = -1; v.b = -1; v.c = 0; v.d = -1; v.e = 0; }
  ~At6Guard() {
    if (v.p) ((RCReleasable*)v.p)->Release();
  }
};

struct MeshPtrVector {
  void** mpBegin;
  void** mpEnd;
};

struct MorphBuilder {
  uint32_t mReserved[8];  // +0x00
  MeshPtrVector mMeshes;  // +0x20  the vector SearchDescriptorVector searches
  bool Build(void* arg, void** out);  // 0x007582b0
};

struct MorphBuilder;
struct Holder841 {
  void* vt0;
  void* vt1;
  void* p08;
  RCArray vec;
  void* p18;
  Holder841* Ctor(int* src);  // 0x007583e0
};

struct Holder841Iface {
  virtual void Slot0();
};
struct Holder841Base {
  virtual void Slot0();
  ~Holder841Base() {}
};
struct Holder841Vector : RefVector {};
struct Holder841Obj : Holder841Iface, Holder841Base {
  void* p08;
  Holder841Vector vec;
  void* p18;
  ~Holder841Obj();            // 0x00758540
};

struct BoundsUpdater {
  uint32_t mReserved[3];      // +0x00
  int* mBegin;                // +0x0c
  int* mEnd;                  // +0x10
  bool Update(float* bounds, float* w);  // 0x00758480
};

struct IntVec {
  int* mBegin;
  int* mEnd;
  int* mCap;
  void resize(int n);                              // 0x004afc80
  __forceinline void clear(int n) { ((eastl::vector_s004c_d1b0<void*>*)this)->resize(n); }   // 0x004cd3c0
  void Init(int n, void* alloc);                   // 0x004aa350
  int* DoInit(unsigned n, int* first, int* last);  // 0x00758630
  void Insert(int* pos, unsigned n, int* val);     // 0x00758680
};

struct IVecAllocator {
  int mData[2];
  IVecAllocator(const IVecAllocator&) {}
  void* allocate(size_t n, int flags = 0) { return operator new[](n, "Graphics", flags, 0, g_EASTLAllocFile, 0xd1); }
  void* allocate(size_t n, size_t alignment, size_t offset, int flags = 0);
};
// eastl::allocate_memory
inline void* AllocateIVecMemory(IVecAllocator& a, size_t n, size_t alignment, size_t alignmentOffset)
{
  if (alignment <= 8)
    return a.allocate(n);
  return a.allocate(n, alignment, alignmentOffset);
}
// eastl::vector<int, sp_vector_allocator> as its copy constructor builds it: the base allocates, the vector copies.
struct IVecBase {
  int* mpBegin;
  int* mpEnd;
  int* mpCap;
  IVecAllocator mAllocator;
  int* DoAllocate(unsigned n) { return n ? (int*)AllocateIVecMemory(mAllocator, n * sizeof(int), 4, 0) : 0; }
  IVecBase(unsigned n, const IVecAllocator& a) : mAllocator(a) {
    mpBegin = DoAllocate(n);
    mpEnd = mpBegin;
    mpCap = mpBegin + n;
  }
};
struct IVec : IVecBase {
  unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
  IVec(const IVec& x) : IVecBase(x.size(), x.mAllocator) { mpEnd = Copy(x.mpBegin, x.mpEnd, mpBegin); }
  static int* Copy(const int* first, const int* last, int* dest)
  {
    return (int*)memcpy(dest, first, (size_t)((const char*)last - (const char*)first)) + (last - first);
  }
  static void* operator new(size_t, void* q) throw() { return q; }
  static void operator delete(void*, void*) throw() {}
};

struct IVecIt {
  IVec* p;
  IVecIt(IVec* q) : p(q) {}
  IVec& operator*() const { return *p; }
  IVecIt& operator++() { ++p; return *this; }
  bool operator!=(const IVecIt& o) const { return p != o.p; }
};

struct false_type {
  false_type() {}
};
template <class T> struct generic_iterator_s0047c400 {
  T* mIterator;
  generic_iterator_s0047c400(T* const& x) : mIterator(x) {}
};
struct AtomicRef;
template <class T> generic_iterator_s0047c400<T> uninitialized_copy_impl(generic_iterator_s0047c400<T> first, generic_iterator_s0047c400<T> last, generic_iterator_s0047c400<T> dest, false_type);   // 0x0047c800
typedef generic_iterator_s0047c400<AtomicRef> AtomicRefIt;

struct Elem14 {
  int* begin;
  int* end;
  int* cap;
  int a, b;
  void Init(int n, void* src);                     // 0x00733070
  int* AllocateAndCopy(unsigned n, int* first, int* last);  // 0x00758630
  Elem14* OpAssign(Elem14* o);                     // 0x00758a10
};

struct Elem14d {
  int* begin;
  int* end;
  int* cap;
  int a, b;
  void Init(int n, void* src);                     // 0x00733070
  __forceinline Elem14d* OpAssign(Elem14d* o) {    // 0x0050d4e0
    return (Elem14d*)&(*(FloatVec*)this = *(const FloatVec*)o);
  }
  __forceinline void Resize(unsigned n) { ((eastl::vector_s004c_d1b0<void*>*)this)->resize(n); }   // 0x004cd3c0
};

struct Elem50 {
  Elem14 a;
  Elem14 b;
  Elem14 c;
  Elem14d d;
  Elem50* Ctor(int* src);                          // 0x00758b60
  void Rebuild(void* source);                      // 0x0075a140
};  // size 0x50

struct MorphWeightList;

struct At6Holder {
  uint32_t mReserved[3];  // +0x00
  MorphWeightList* mp0c;          // +0x0c
  At6 m10;                // +0x10
  bool Get(At6* out);     // 0x007591f0
};

struct RCObjList {
  uint32_t mReserved[3];  // +0x00
  RCObj** mBegin;         // +0x0c
  RCObj** mEnd;           // +0x10
  bool CopyTo(RCArray* out);  // 0x00759210
};

struct MorphBlendModel {
  uint32_t mWords[0x140 / 4];
};

struct Val38 {
  unsigned short w00, w02;
  float f04, f08, f0c, f10;
  rw::math::fpu::Matrix33Template<float, 0> m14;
};

struct Val7e20 {
  uint16_t w00;              // +0x00
  uint16_t w02;              // +0x02
  float f04, f08, f0c, f10;  // +0x04..+0x10
  rw::math::fpu::Matrix33Template<float, 0> m14;   // +0x14
  uint16_t w38, w3a;         // +0x38..+0x3a
  float f3c, f40, f44, f48;  // +0x3c..+0x48
  rw::math::fpu::Matrix33Template<float, 0> m4c;   // +0x4c
  int i70;                   // +0x70
  RCObj* p74;                // +0x74
  RCObj* p78;                // +0x78
  Val7e20(Val7e20* src, RCObj* a2, RCObj* a3);  // 0x00757e20
  void Dtor();                                         // 0x0041f2d0
};

struct Elem7cVec {
  void* mb;
  void* me;
  void* mc;
  int a0c;
  int a10;
  void push_back(const void* v);  // 0x0041f650
};

struct Obj140b {
};

struct RefVec5 {
  void* mb;
  void* me;
  void* mc;
  int a0c;
  int a10;
  void Destroy();                 // 0x0041eb80
};

struct MorphChannels {
  Elem14 a;
  Elem14 b;
  Elem14 c;
  IntVec d;
};

struct Val7ff0Iface {
  virtual void Slot0();
};
struct Val7ff0Base {
  Val7ff0Base() : p08(0) {}
  virtual void Slot0();
  int* p08;
  ~Val7ff0Base() {}
};
struct IVal7ff0Ref {
  virtual void AddRef();
  virtual void Release();
};
struct Val7ff0RefA {
  IVal7ff0Ref* mp;
  Val7ff0RefA(IVal7ff0Ref* p) : mp(p) { if (p) p->AddRef(); }
  ~Val7ff0RefA() { if (mp) mp->Release(); }
};
struct Val7ff0RefB {
  RCObj* mp;
  Val7ff0RefB(RCObj* p) : mp(p) { if (p) _InterlockedIncrement(&p->refcount); }
  ~Val7ff0RefB() { if (mp) _InterlockedDecrement(&mp->refcount); }
};
struct Val7ff0Obj : Val7ff0Iface, Val7ff0Base {
  Val7ff0RefA p0c;  // +0x0c
  Val7ff0RefB p10;  // +0x10
  int f14, f18, f1c, f20, f24;
  Val7ff0Obj(RCObj* a2, int* a3);  // 0x00757ff0
  static __forceinline void* operator new(size_t n, const char* pName, int flags, int debugFlags, const char* pFile, int line) {
    return ::operator new[](n, pName, flags, (unsigned)debugFlags, pFile, line);
  }
  static __forceinline void operator delete(void* p, const char*, int, int, const char*, int) { ::operator delete[](p); }
};

struct MaterialObj {
  void* vptr;
  uint32_t mWords[4];
};

struct RefObj {
  virtual void AddRef();
  virtual void Release();
};

struct RefPtr {
  RefObj* mp;
  RefPtr(const RefPtr& o) : mp(o.mp) { if (mp) mp->AddRef(); }
  ~RefPtr() { if (mp) mp->Release(); }
};

struct StreamEntry {
  int mCount;         // +0x00
  void** mpData;      // +0x04
  unsigned short mA;  // +0x08
  unsigned short mB;  // +0x0a
  RefPtr mRef;        // +0x0c
};

struct MatMgr {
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
  virtual char* FindMaterial(void* key);  // +0x28
};

struct WeightObj {
};

struct MorphDrawParams;
struct MorphShaderParams;
struct AppPropertyList {
};
namespace SP { extern cDirectPropertyList* sAppProperties; }   // 0x015fd918

struct MorphWeightList {
  uint32_t mReserved00[3];  // +0x00
  void** mpModelsBegin;     // +0x0c
  void** mpModelsEnd;       // +0x10
  uint32_t mReserved14[3];  // +0x14
  WeightObj** mBegin;     // +0x20
  WeightObj** mEnd;       // +0x24
  uint32_t mReserved28[3];  // +0x28
  Elem14* mpNamesBegin;     // +0x34
  uint32_t mReserved38[4];  // +0x38
  Elem50* mpCacheBegin;     // +0x48
  uint32_t mReserved4c[4];  // +0x4c
  int* mpFrameCounts;       // +0x5c
  int Sum();                                            // 0x00759e80
  bool CopyTo(RCArray* out);                            // 0x0075a4e0
  void Iterate();                                      // 0x00759100
  bool CollectMaterials(RCArray* out);                  // 0x00759ff0
  void Dispatch(MorphDrawParams* params, MorphShaderParams* shader, int stream);   // 0x0075a260
  bool Bounds(struct MorphBounds* bounds, float* flag);        // 0x0075a420
};

struct MaterialEntry {
  uint32_t mReserved;                   // +0x00
  rw::graphics::EmbeddedState* mpData;  // +0x04
};

struct MaterialMapPair {
  int key;
  ShaderDataVec* value;
};

// eastl::lower_bound over sorted pairs; the linker merged this copy with LowerBoundPair (0x00b41ea0). The body has to
// be visible here: cl then sees that it writes nothing and keeps the key and the end in registers across the call.
template <typename T>
T* LowerBoundByKey(T* first, T* last, const int& key, KeyPairCompare) {
  int count = (int)(last - first);
  while (count > 0) {
    int half = count >> 1;
    if (first[half].key < key) {
      first += half + 1;
      count += -1 - half;
    } else {
      count = half;
    }
  }
  return first;
}

// An iterator pair, as equal_range returns one.
struct MaterialMapRange {
  MaterialMapPair* first;
  MaterialMapPair* second;
  MaterialMapRange(MaterialMapPair* a, MaterialMapPair* b) : first(a), second(b) {}
};

// An eastl::vector_map from material key to shader data.
struct MaterialMap {
  MaterialMapPair* mpBegin;
  MaterialMapPair* mpEnd;
  MaterialMapPair* mpCap;
  uint32_t mReserved[2];
  KeyPairCompare mCompare;

  MaterialMapRange EqualRange(const int& key) {
    MaterialMapPair* const lower = LowerBoundByKey(mpBegin, mpEnd, key, mCompare);
    if (lower == mpEnd || key < lower->key)
      return MaterialMapRange(lower, lower);
    return MaterialMapRange(lower, lower + 1);
  }
  MaterialMapPair* Find(const int& key) {
    const MaterialMapRange range(EqualRange(key));
    return range.first != range.second ? range.first : mpEnd;
  }
};

struct MeshCacheEntry {
  void** mIndexBufs;        // +0x00
  void** mIndexBufsEnd;     // +0x04
  uint32_t mReserved08[3];  // +0x08..+0x10
  MaterialEntry** mVertData;// +0x14
  uint32_t mReserved18[4];  // +0x18..+0x24
  void** mVertDescs;        // +0x28
  uint32_t mReserved2c[4];  // +0x2c..+0x38
  int* mMatKeys;            // +0x3c

  void Dispatch(MaterialMap* matMap, void* shaderData);  // 0x00759ec0
};

struct MorphDrawParams {
  uint32_t mReserved00[0x11];   // +0x00
  void** mpMaterialsBegin;      // +0x44
  void** mpMaterialsEnd;        // +0x48
  uint32_t mReserved4c[3];      // +0x4c
  MaterialMap mMaterialMap;     // +0x58
};

struct MorphShaderParams {
  uint32_t mReserved00[0x11];   // +0x00
  void* mpShaderData;           // +0x44
};

struct RawVec {
  void* mBegin;
  void* mEnd;
  void* mCap;
};

struct MorphDrawOwner {
  void* vt0;
  void* vt1;
  uint32_t mReserved08;   // +0x08
  RawVec vec0;            // +0x0c
  uint32_t mReserved18[2];// +0x18
  RawVec vec20;           // +0x20
  uint32_t mReserved2c[2];// +0x2c
  RawVec vec34;           // +0x34
  uint32_t mReserved40[2];// +0x40
  char sub48[0x14];       // +0x48
  void* p5c;              // +0x5c
  void Dtor();
  void* New70();          // 0x0075a620
};

struct MorphObj70;

// ---- External callees ----

extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, size_t);

extern "C" {
  bool __cdecl SearchDescriptorVector(void* a, void* b, void* c);        // 0x00732220
  extern "C" void __cdecl ComputeMeshBounds(void* self, void* out, void* flag) throw(...); // 0x00729c60
  extern "C" void __cdecl FUN_0072fff0(void* in, void* out) throw(...);                   // 0x0072fff0
  void __fastcall SetActiveIndexBuffer(void* p);                          // 0x011f9710
  extern void* g_vertexDescriptor;   // 0x016f65a0 (the active vertex descriptor)
  int __cdecl VertexDescriptor_AreEqual(const void* a, const void* b); // 0x011f2e70
  void __cdecl MorphObj70_Ctor(void* p);                                // 0x00759c80
}

extern unsigned int g_softStateUpdated;   // 0x016f9110

// C++ (mangled) global functions declared in other translation units.
void __cdecl TeardownLightArrays(int count, void** arrays);  // 0x00762d70 (defined in SPEngine/_at_00760000.cpp)

__declspec(noinline) Holder841* __cdecl CreateMorphDynamicDraw(int* src); // 0x007585c0

// @ 0x00757e20
Val7e20::Val7e20(Val7e20* src, RCObj* a2, RCObj* a3)
{
  this->w00 = 0;
  this->w02 = 0;
  this->f04 = g_morphDefaultPosition.x;
  this->f08 = g_morphDefaultPosition.y;
  this->f0c = g_morphDefaultPosition.z;
  this->f10 = g_morphDefaultW;
  this->m14.Assign(g_m3MorphIdentity);
  this->w38 = src->w00;
  this->w3a = src->w02;
  this->f3c = src->f04;
  this->f40 = src->f08;
  this->f44 = src->f0c;
  this->f48 = src->f10;
  this->m4c.Assign(src->m14);
  this->i70 = -1;
  this->p74 = a2;
  if (a2) ((void (__thiscall*)(RCObj*))(*(void***)a2)[0])(a2);
  this->p78 = a3;
  if (a3) ++a3->refcount;
}

// @ 0x00757ff0
__declspec(noinline) Val7ff0Obj::Val7ff0Obj(RCObj* a2, int* a3)
  : p0c((IVal7ff0Ref*)a2), p10((RCObj*)a3[0])
{
  f14 = a3[1];
  f18 = a3[2];
  f1c = a3[3];
  f20 = a3[4];
  f24 = a3[5];
}

// @ 0x007580a0
MaterialObj* __cdecl FindMorphMaterial(MaterialObj* self)
{
  MatMgr* mm = (MatMgr*)SP::MaterialManager();
  int idx = SP::FindEltArrayIndex((const SP::cMeshData*)self, SP::kMDMaterialID, 0, SP::kMDInt32, SP::kMDElementClassNA);
  if (idx >= 0) {
    StreamEntry e = *(StreamEntry*)(*(char**)((char*)self + 8) + idx * 0x20 + 0x10);
    if (e.mCount) {
      char* r = mm->FindMaterial(*e.mpData);
      if (r)
        return *(MaterialObj**)(r + 4);
    }
  }
  return 0;
}

// @ 0x00758240
At6& At6::operator=(const At6& o)
{
  RCObj* op = o.p;
  RCObj* old = p;
  if (op != old) {
    RCAddRef(op);
    p = op;
    RCRelease(old);
  }
  a = o.a;
  b = o.b;
  c = o.c;
  d = o.d;
  e = o.e;
  return *this;
}

// @ 0x007582b0
bool MorphBuilder::Build(void* arg, void** out)
{
  At6Guard g;
  if (SearchDescriptorVector(&g.v, &mMeshes, arg)) {
    Val7ff0Obj* p = new ("Graphics", 0, 0, 0, 0) Val7ff0Obj((RCObj*)this, (int*)&g.v);
    *out = p;
    ((Val7ff0Iface*)p)->Slot0();
    return true;
  }
  return false;
}


struct __declspec(novtable) Holder841Iface_007583e0 {
  virtual void Slot0() = 0;
};
struct Holder841Base_007583e0 {
  virtual void Slot0();
  int mRefCount;
  Holder841Base_007583e0() : mRefCount(0) {}
  ~Holder841Base_007583e0();
};
struct Holder841Vec_007583e0 {
  RCObj** mBegin;
  RCObj** mEnd;
  RCObj** mCap;
  void* mAlloc;
  void Init(int n, void* src);
  Holder841Vec_007583e0(int* src) {
    Init((src[1] - src[0]) >> 2, src + 3);
    AtomicRefIt r = uninitialized_copy_impl<AtomicRef>(AtomicRefIt((AtomicRef*)src[0]), AtomicRefIt((AtomicRef*)src[1]), AtomicRefIt((AtomicRef*)mBegin), false_type());
    mEnd = (RCObj**)r.mIterator;
  }
};
struct Holder841Ctor_007583e0 : Holder841Iface_007583e0, Holder841Base_007583e0 {
  Holder841Vec_007583e0 vec;
  int mPad1c;
  virtual void Slot0();
  Holder841Ctor_007583e0(int* src);
};

// @ 0x007583e0
Holder841Ctor_007583e0::Holder841Ctor_007583e0(int* src)
  : vec(src)
{
}

struct BoundsVector3 {
  float x, y, z;
  BoundsVector3(float px, float py, float pz) : x(px), y(py), z(pz) {}
};
struct MeshBounds {
  BoundsVector3 mLower, mUpper;
  void Reset() { mLower = BoundsVector3(g_fltMax, g_fltMax, g_fltMax); mUpper = BoundsVector3(g_negFltMax, g_negFltMax, g_negFltMax); }
};
// @ 0x00758480
bool BoundsUpdater::Update(float* bounds, float* w)
{
  if (bounds) {
    ((MeshBounds*)bounds)->Reset();
  }
  if (w)
    *w = 0.0f;
  int n = (int)(mEnd - mBegin);
  for (int i = 0; i < n; ++i)
    ComputeMeshBounds((void*)mBegin[i], bounds, w);
  return true;
}

// @ 0x00758540
Holder841Obj::~Holder841Obj()
{
}

// @ 0x007585c0
Holder841* __cdecl CreateMorphDynamicDraw(int* src)
{
  return (Holder841*)new (g_GraphicsTag, 0, 0, 0, 0) Holder841Ctor_007583e0(src);
}

// EASTL int-vector insert helpers (0x00758680)
static __forceinline int* CopyWords_00758680(const int* first, const int* last, int* dest)
{
  return (int*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline int* UninitCopyWords_00758680(const int* first, const int* last, int* dest)
{
  int* const result = CopyWords_00758680(first, last, dest);
  return result;
}
static __forceinline void CopyWordsBackward_00758680(const int* first, const int* last, int* destEnd)
{
  memmove(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
static __forceinline void FillWords_00758680(int* first, int* last, const int& value)
{
  for (; first != last; ++first)
    *first = value;
}
static __forceinline void FillWordsN_00758680(int* first, unsigned n, const int& value)
{
  const int temp = value;
  for (; n > 0; --n, ++first)
    *first = temp;
}

// @ 0x00758680
void IntVec::Insert(int* pos, unsigned n, int* val)
{
  const int& value = *val;
  if (n <= (unsigned)(mCap - mEnd)) {
    if (n > 0) {
      const int temp = value;
      const unsigned nExtra = (unsigned)(mEnd - pos);
      int* const pEnd = mEnd;
      if (n < nExtra) {
        CopyWords_00758680(pEnd - n, pEnd, pEnd);
        mEnd += n;
        CopyWordsBackward_00758680(pos, pEnd - n, pEnd);
        FillWords_00758680(pos, pos + n, temp);
      } else {
        FillWordsN_00758680(pEnd, n - nExtra, temp);
        mEnd += n - nExtra;
        CopyWords_00758680(pos, pEnd, mEnd);
        mEnd += nExtra;
        FillWords_00758680(pos, pEnd, temp);
      }
    }
  } else {
    const unsigned nPrevSize = (unsigned)(mEnd - mBegin);
    const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
    const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
    int* const pNewData = nNewSize ? (int*)operator new[](nNewSize * 4, "Graphics", 0, 0, g_EASTLAllocFile, 0xd1) : 0;
    int* pNewEnd = UninitCopyWords_00758680(mBegin, pos, pNewData);
    FillWordsN_00758680(pNewEnd, n, value);
    pNewEnd += n;
    pNewEnd = UninitCopyWords_00758680(pos, mEnd, pNewEnd);
    if (mBegin && ((const int*)mBegin)[-1] != 0)
      operator delete[](mBegin);
    mBegin = pNewData;
    mEnd = pNewEnd;
    mCap = pNewData + nNewSize;
  }
}

struct InsertTag_s00759540 {};

// @ 0x00758860
__declspec(noinline) IVecIt IVecUninitCopy(IVecIt first, IVecIt last, IVecIt dest, InsertTag_s00759540)
{
  IVecIt result(dest);
  for (; first != last; ++first, ++result)
    new (&*result) IVec(*first);
  return result;
}

// @ 0x00758950
__declspec(noinline) void IVecFillN(IVecIt first, unsigned n, const IVec& value, InsertTag_s00759540)
{
  IVecIt cur(first);
  for (; 0 < n; --n, ++cur)
    new (&*cur) IVec(value);
}

// @ 0x00758a10
Elem14* Elem14::OpAssign(Elem14* o)
{
    return &VectorCopy::assignTrivial(*this, *o, &Elem14::begin, &Elem14::end, &Elem14::cap);
}

struct VectorAllocator_00758b60 {
    int mData[2];
};
static __forceinline int* CopyInts_00758b60(const int* first, const int* last, int* destination)
{
    return (int*)memcpy(destination, first, (size_t)((const char*)last - (const char*)first)) + (last - first);
}
struct IndexVector_00758b60 {
    int* mpBegin;   // +0x00
    int* mpEnd;   // +0x04
    int* mpCapacity;   // +0x08
    VectorAllocator_00758b60 mAllocator;   // +0x0c
    void Create(unsigned int count, const VectorAllocator_00758b60& allocator);   // 0x00733070
    __forceinline IndexVector_00758b60(const IndexVector_00758b60& other)
    {
        const int count = (int)(other.mpEnd - other.mpBegin);
        Create(count, other.mAllocator);
        int* const end = CopyInts_00758b60(other.mpBegin, other.mpEnd, mpBegin);
        mpEnd = end;
    }
    ~IndexVector_00758b60();
};
struct WeightVector_00758b60 {
    int* mpBegin;   // +0x00
    int* mpEnd;   // +0x04
    int* mpCapacity;   // +0x08
    VectorAllocator_00758b60 mAllocator;   // +0x0c
    void Create(unsigned int count, const VectorAllocator_00758b60& allocator);   // 0x004aa350
    __forceinline WeightVector_00758b60(const WeightVector_00758b60& other)
    {
        const int count = (int)(other.mpEnd - other.mpBegin);
        Create(count, other.mAllocator);
        int* const end = CopyInts_00758b60(other.mpBegin, other.mpEnd, mpBegin);
        mpEnd = end;
    }
    ~WeightVector_00758b60();
};
struct MorphRecord_00758b60 {
    IndexVector_00758b60 mFirst;   // +0x00
    IndexVector_00758b60 mSecond;   // +0x14
    IndexVector_00758b60 mThird;   // +0x28
    WeightVector_00758b60 mWeights;   // +0x3c
    MorphRecord_00758b60(const MorphRecord_00758b60& other);
};
// @ 0x00758b60
__declspec(noinline) MorphRecord_00758b60::MorphRecord_00758b60(const MorphRecord_00758b60& other)
    : mFirst(other.mFirst), mSecond(other.mSecond), mThird(other.mThird), mWeights(other.mWeights)
{
}

// @ 0x00758e20
Elem50* __cdecl CopyElem50Range(Elem50* first, Elem50* last, Elem50* out)
{
  while (first != last) {
    out->a.OpAssign(&first->a);
    out->b.OpAssign(&first->b);
    out->c.OpAssign(&first->c);
    out->d.OpAssign(&first->d);
    ++first;
    ++out;
  }
  return out;
}

// @ 0x00758e80
Elem50* __cdecl CopyBackwardElem50Range(Elem50* first, Elem50* last, Elem50* out)
{
  while (last != first) {
    --last;
    --out;
    out->a.OpAssign(&last->a);
    out->b.OpAssign(&last->b);
    out->c.OpAssign(&last->c);
    out->d.OpAssign(&last->d);
  }
  return out;
}

// @ 0x00758f70
void __cdecl FillElem50Range(Elem50* first, Elem50* last, Elem50* value)
{
  for (; first != last; ++first) {
    first->a.OpAssign(&value->a);
    first->b.OpAssign(&value->b);
    first->c.OpAssign(&value->c);
    first->d.OpAssign(&value->d);
  }
}

// eastl::vector<float> as retail inlines it here; the out-of-line resize is IntVec's.
struct WeightVector {
  float* mpBegin;
  float* mpEnd;
  float* mpCapacity;
  __forceinline unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
  __forceinline float& operator[](int i) { return mpBegin[i]; }
  __forceinline float* erase(float* first, float* last)
  {
    memcpy(first, last, (char*)mpEnd - (char*)last);
    const int count = last - first;
    mpEnd -= count;
    return first;
  }
  __forceinline void resize(unsigned n)
  {
    const unsigned count = size();
    if (n > count) {
      const float zero = 0.0f;
      ((FloatVector*)this)->DoInsertValues(mpEnd, n - count, &zero);
    } else {
      erase(mpBegin + n, mpEnd);
    }
  }
};
struct MorphWeights {
  int mCount;
  float* mpValues;
};
// Copies the shader's morph weights into `current` when one of them moved by more than the epsilon or a
// weight that is no longer supplied was not zero.
// @ 0x00758fc0
bool __cdecl UpdateMorphVector(const MorphWeights* source, WeightVector& current, void* models, GroupIn_s38e90* group)
{
  float* weights = 0;
  int count = 0;
  bool changed = false;
  if (source) {
    weights = source->mpValues;
    count = source->mCount;
  }
  const int previous = (int)current.size();
  if (count > previous) {
    ((IntVec&)current).resize(count);
    changed = true;
  } else {
    for (int i = 0; i < count; ++i) {
      if (fabsf(current[i] - weights[i]) > g_morphWeightEpsilon) {
        changed = true;
        break;
      }
    }
    if (count < previous) {
      for (int i = count; i < previous; ++i) {
        if (current[i] != 0) {
          changed = true;
          break;
        }
      }
      current.resize(count);
    }
  }
  if (changed) {
    NormalizeGroup((void*)count, weights, models, group);
    memcpy(&current[0], weights, count * 4);
  }
  return changed;
}

// the shader state a morph mesh's material points at

// @ 0x00759100
void MorphWeightList::Iterate()
{
  int n = (int)(mEnd - mBegin);
  for (int i = 0; i < n; ++i) {
    void* a = mpModelsBegin[i];
    int* sd = 0;
    void* b = mBegin[i];
    MaterialObj* st = FindMorphMaterial((MaterialObj*)a);
    Elem14* names = &mpNamesBegin[i];
    if (st->mWords[1] & 8)
      sd = (int *)(((rw::graphics::EmbeddedState*)st)->D3D9GetShaderData(0x200));
    if (UpdateMorphVector((const MorphWeights*)sd, *(WeightVector*)names, a, (GroupIn_s38e90*)b)) {
      Elem50* q = &mpCacheBegin[i];
      if (q->a.begin != q->a.end) {
        TeardownLightArrays((int)(q->a.end - q->a.begin), (void**)q->a.begin);
        ((ModelPtrVector*)&q->a)->resize(0);
        ((ModelPtrVector*)&q->c)->resize(0);
        ((ModelPtrVector*)&q->b)->resize(0);
        q->d.Resize(0);
      }
      mpFrameCounts[i] = 0;
    }
  }
}

// @ 0x007591f0
bool At6Holder::Get(At6* out)
{
  mp0c->Iterate();
  *out = m10;
  return true;
}

// @ 0x00759210
bool RCObjList::CopyTo(RCArray* out)
{
  int n = (int)(mEnd - mBegin);
  for (int i = 0; i < n; ++i) {
    RCObj** src = &mBegin[i];
    if (out->mEnd < out->mCap) {
      RCObj** slot = out->mEnd;
      out->mEnd = slot + 1;
      if (slot) {
        RCObj* v = *src;
        *slot = v;
        if (v) RCAddRef(v);
      }
    } else {
      out->DoInsertValue(out->mEnd, src);
    }
  }
  return true;
}

template <typename T>
struct Ref_00759280 {
    T* mpObject;
    Ref_00759280(T* object = 0) : mpObject(object)
    {
        if (object)
            object->AddRef();
    }
    ~Ref_00759280()
    {
        if (mpObject)
            mpObject->Release();
    }
    Ref_00759280& operator=(T* object)
    {
        if (object != mpObject) {
            T* const old = mpObject;
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
};
struct BlendTransform_00759280 {
    unsigned short mnFlags;   // +0x00
    unsigned short mnCount;   // +0x02
    BlendPoint_00759280 mPosition;   // +0x04
    float mfScale;   // +0x10
    rw::math::fpu::Matrix33Template<float, 0> mRotation;   // +0x14
    BlendTransform_00759280() : mnFlags(0), mnCount(0), mPosition(g_morphDefaultPosition), mfScale(1.0f) {
        mRotation.Assign(g_m3MorphIdentity);
    }
};
struct BlendParts_00759280 : RefVector {
    BlendParts_00759280() { mb = 0; me = 0; mc = 0; }
};
struct Tmp7c {
    int mData[0x1f];
    Tmp7c(const BlendTransform_00759280& transform, void* source, int flags);   // 0x00757e20
    ~Tmp7c();   // 0x0041f2d0
};
template <class T> struct Vec {   // defined in SPGonzago/_at_00410000.cpp
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t alloc;
    void push_back(const T& entry);   // 0x0041f650
};
struct BlendEntries_00759280 : Vec<Tmp7c> {
    int mData;
};
struct BlendDraw_00759280 {
    virtual void AddRef();
    virtual void Release();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void GetBounds(void* bounds, void* radius);   // +0x14
};
struct BlendModel_00759280 {
    int mData[0x42];
    BlendEntries_00759280 mEntries;   // +0x108
    float mBounds[6];   // +0x11c
    float mfRadius;   // +0x134
    Ref_00759280<BlendDraw_00759280> mpDraw;   // +0x138
    int m13c;
    BlendModel_00759280();   // 0x007004d0
    static void* operator new(size_t size, const char* name) { return ::operator new[](size, name, 0, 0, 0, 0); }
    static void operator delete(void* memory, const char*) { ::operator delete[](memory); }
};
// @ 0x00759280
MorphBlendModel* __cdecl CreateCPUBlendModel(void* param)
{
    BlendParts_00759280 parts;
    FUN_0072fff0(param, (RefVec5*)&parts);
    BlendModel_00759280* const model = new ("Graphics") BlendModel_00759280();
    model->mpDraw = (BlendDraw_00759280*)CreateMorphDynamicDraw((int*)&parts);
    model->mpDraw->GetBounds(model->mBounds, &model->mfRadius);
    model->mEntries.push_back(Tmp7c(BlendTransform_00759280(), param, 0));
    return (MorphBlendModel*)model;
}

// The channel block as its destructor sees it: three 0x14-byte vectors and an int vector, each of which frees its own
// storage (the allocation carries a non-zero word just before it when there is something to free).
struct MorphVecD_00759420 {
  int* begin;
  int* end;
  int* cap;
  int a, b;
  ~MorphVecD_00759420() { if (begin && begin[-1] != 0) operator delete[](begin); }
};
struct MorphIntVecD_00759420 {
  int* mBegin;
  int* mEnd;
  int* mCap;
  __forceinline void clear(int n) { ((eastl::vector_s004c_d1b0<void*>*)this)->resize(n); }   // 0x004cd3c0
  ~MorphIntVecD_00759420() { if (mBegin && mBegin[-1] != 0) operator delete[](mBegin); }
};
struct MorphChannelsD_00759420 {
  MorphVecD_00759420 a;
  MorphVecD_00759420 b;
  MorphVecD_00759420 c;
  MorphIntVecD_00759420 d;
  ~MorphChannelsD_00759420();
};

// @ 0x00759420
__declspec(noinline) MorphChannelsD_00759420::~MorphChannelsD_00759420()
{
  int* last = a.end;
  int* first = a.begin;
  if (first != last) {
    TeardownLightArrays((int)(last - first), (void**)first);
    ((ModelPtrVector*)&a)->resize(0);
    ((ModelPtrVector*)&c)->resize(0);
    ((ModelPtrVector*)&b)->resize(0);
    d.clear(0);
  }
}

// ---- EASTL vector<Elem14> / vector<Elem50> instantiations (moved from slices/s00759540) ----

struct InsertBuffer_s00759540 {
  int *mpBegin, *mpEnd, *mpCapacity;
  int mAllocator[2];
  InsertBuffer_s00759540(const InsertBuffer_s00759540& o);   // 0x0050d440
  ~InsertBuffer_s00759540() { if (mpBegin && mpBegin[-1] != 0) operator delete[](mpBegin); }
};
struct InsertVec_s00759540 { InsertBuffer_s00759540 *mpBegin, *mpEnd, *mpCapacity; };
void InsertCopyBackward14_s00759540(InsertBuffer_s00759540* first, InsertBuffer_s00759540* last, InsertBuffer_s00759540* destEnd);   // 0x00758b20
void InsertFill14_s00759540(InsertBuffer_s00759540* first, InsertBuffer_s00759540* last, const InsertBuffer_s00759540* value);   // 0x00758f40
static __forceinline InsertBuffer_s00759540* InsertUninitMove14_s00759540(InsertBuffer_s00759540* first, InsertBuffer_s00759540* last, InsertBuffer_s00759540* dest)
{
  return (InsertBuffer_s00759540*)memcpy(dest, first, (unsigned)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline InsertBuffer_s00759540* UninitCopyTail14_s00759540(InsertBuffer_s00759540* first, InsertBuffer_s00759540* last, InsertBuffer_s00759540* dest)
{
  InsertTag_s00759540 tag;
  const IVecIt i(IVecUninitCopy(IVecIt((IVec*)first), IVecIt((IVec*)last), IVecIt((IVec*)dest), tag));
  return (InsertBuffer_s00759540*)i.p;
}
static __forceinline void UninitFillTail14_s00759540(InsertBuffer_s00759540* dest, unsigned n, const InsertBuffer_s00759540* value)
{
  InsertTag_s00759540 tag;
  IVecFillN(IVecIt((IVec*)dest), n, *(const IVec*)value, tag);
}
static __forceinline InsertBuffer_s00759540* UninitMoveTail14_s00759540(InsertBuffer_s00759540* first, InsertBuffer_s00759540* last, InsertBuffer_s00759540* dest) { return InsertUninitMove14_s00759540(first, last, dest); }
static __forceinline void InsertValues14_s00759540(InsertVec_s00759540* v, InsertBuffer_s00759540* position, unsigned n, const InsertBuffer_s00759540& value)
{
  if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
    if (n > 0) {
      const InsertBuffer_s00759540 temp = value;
      const unsigned nExtra = (unsigned)(v->mpEnd - position);
      InsertBuffer_s00759540* const pEnd = v->mpEnd;
      if (n < nExtra) {
        UninitCopyTail14_s00759540(pEnd - n, pEnd, pEnd);
        v->mpEnd += n;
        InsertCopyBackward14_s00759540(position, pEnd - n, pEnd);
        InsertFill14_s00759540(position, position + n, &temp);
      } else {
        UninitFillTail14_s00759540(pEnd, n - nExtra, &temp);
        v->mpEnd += n - nExtra;
        UninitCopyTail14_s00759540(position, pEnd, v->mpEnd);
        v->mpEnd += nExtra;
        InsertFill14_s00759540(position, pEnd, &temp);
      }
    }
  } else {
    const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
    const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
    const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
    InsertBuffer_s00759540* const pNewData = nNewSize ? (InsertBuffer_s00759540*)operator new[](nNewSize * sizeof(InsertBuffer_s00759540), g_GraphicsTag, 0, 0, g_EASTLAllocFile, 0xd1) : 0;
    InsertBuffer_s00759540* pNewEnd = UninitMoveTail14_s00759540(v->mpBegin, position, pNewData);
    UninitFillTail14_s00759540(pNewEnd, n, &value);
    pNewEnd += n;
    pNewEnd = UninitMoveTail14_s00759540(position, v->mpEnd, pNewEnd);
    if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
      operator delete[](v->mpBegin);
    v->mpBegin = pNewData;
    v->mpEnd = pNewEnd;
    v->mpCapacity = pNewData + nNewSize;
  }
}

struct Elem14_s00759540 { int* begin; int* end; int* cap; int a, b; };   // stride 0x14
struct Elem14Vec_s00759540 {
  Elem14_s00759540* mBegin; Elem14_s00759540* mEnd; Elem14_s00759540* mCap; int x, y;
  void InsertN(void* pos, unsigned n, void* val);
};

// @ 0x00759540
__declspec(noinline) void Elem14Vec_s00759540::InsertN(void* posv, unsigned n, void* valv)
{
  InsertValues14_s00759540((InsertVec_s00759540*)this, (InsertBuffer_s00759540*)posv, n, *(const InsertBuffer_s00759540*)valv);
}

struct EmptyElem14_s007597d0 {
  int* begin; int* end; int* cap; int a, b;
  EmptyElem14_s007597d0() : begin(0), end(0), cap(0) {}
  ~EmptyElem14_s007597d0() { begin = 0; }
};
struct Elem14Vector_s007597d0 {
  EmptyElem14_s007597d0* mpBegin; EmptyElem14_s007597d0* mpEnd; EmptyElem14_s007597d0* mpCapacity;
  unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
  void Resize(unsigned n);
  __forceinline void DoInsertValues(EmptyElem14_s007597d0* position, unsigned n, const EmptyElem14_s007597d0& value) {   // 0x00759540
    ((Elem14Vec_s00759540*)this)->InsertN(position, n, (void*)&value);
  }
  EmptyElem14_s007597d0* erase(EmptyElem14_s007597d0* first, EmptyElem14_s007597d0* last);   // 0x007594f0
};

// @ 0x007597d0
__declspec(noinline) void Elem14Vector_s007597d0::Resize(unsigned n)
{
  if (n > (unsigned)(mpEnd - mpBegin))
    DoInsertValues(mpEnd, n - (unsigned)(mpEnd - mpBegin), EmptyElem14_s007597d0());
  else
    erase(mpBegin + n, mpEnd);
}
struct Elem50;
Elem50 * CopyElem50Range(Elem50 *, Elem50 *, Elem50 *);
struct MaterialObj;
MaterialObj * FindMorphMaterial(MaterialObj *);
struct IntVec;
bool UpdateMorphVector(unsigned int *, IntVec *, int, int);
void TeardownLightArrays(int, void **);
void pushShaderDataNull();

struct Elem50_s00759540 { char m[0x50]; };   // stride 0x50
struct Elem50Vec_s00759540 {
  Elem50_s00759540* mBegin; Elem50_s00759540* mEnd; Elem50_s00759540* mCap; int x, y;
  Elem50_s00759540* EraseN(Elem50_s00759540* first, Elem50_s00759540* last);
  void InsertN(Elem50_s00759540* pos, unsigned n, Elem50_s00759540* val);
  void ResizeN(unsigned n);
};

// @ 0x007598f0
Elem50_s00759540* Elem50Vec_s00759540::EraseN(Elem50_s00759540* first, Elem50_s00759540* last)
{
    int t1005 = (int)this;
    int t1007 = *(int*)&mEnd;
    int t1009 = (int)CopyElem50Range((Elem50 *)last, (Elem50 *)t1007, (Elem50 *)first);
    int t1012 = *(int*)&mEnd;
    int t1013 = t1009;
    if ((unsigned int)t1009 < t1012) {
        do {
            ((MorphChannelsD_00759420*)t1013)->~MorphChannelsD_00759420();
            t1013 = t1013 + 80;
        } while ((unsigned int)t1013 < t1012);
    }
    int t1026 = ((int)last - (int)first) / (-80);
    *(int*)&mEnd += ((t1026 + (t1026 * 4)) * 16);
    return (Elem50_s00759540*)first;
}

struct InsertBuffer50_s00759540 {
  char m[0x50];
  __forceinline InsertBuffer50_s00759540(const InsertBuffer50_s00759540& o) {   // 0x00758b60
    ((MorphRecord_00758b60*)this)->MorphRecord_00758b60::MorphRecord_00758b60(*(const MorphRecord_00758b60*)&o);
  }
  __forceinline ~InsertBuffer50_s00759540() { ((MorphChannelsD_00759420*)this)->~MorphChannelsD_00759420(); }   // 0x00759420
  static void* operator new(size_t, void* q) throw() { return q; }
};
struct InsertVec50_s00759540 { InsertBuffer50_s00759540 *mpBegin, *mpEnd, *mpCapacity; };
struct InsertIter50_s00759540 { InsertBuffer50_s00759540* mpCurrent; InsertIter50_s00759540() : mpCurrent(0) {} };
struct InsertTag50_s00759540 {};
__declspec(noinline) InsertIter50_s00759540 InsertUninitCopy50_s00759540(const InsertBuffer50_s00759540* first, const InsertBuffer50_s00759540* last, InsertBuffer50_s00759540* dest, InsertTag50_s00759540)
{
  InsertIter50_s00759540 cur;
  cur.mpCurrent = dest;
  for (; first != last; ++first, ++cur.mpCurrent) {
    InsertBuffer50_s00759540* const p = cur.mpCurrent;
    new (p) InsertBuffer50_s00759540(*first);
  }
  return cur;
}
void InsertUninitFillN50_s00759540(InsertBuffer50_s00759540* dest, unsigned n, const InsertBuffer50_s00759540* value, InsertTag50_s00759540);   // 0x00758d10
InsertBuffer50_s00759540* InsertUninitMove50_s00759540(InsertBuffer50_s00759540* first, InsertBuffer50_s00759540* last, InsertBuffer50_s00759540* dest);   // 0x00758d90
InsertBuffer50_s00759540* InsertDestroyMoved50_s00759540(InsertBuffer50_s00759540* first, InsertBuffer50_s00759540* last, InsertBuffer50_s00759540* dest);   // 0x00759790
static __forceinline InsertBuffer50_s00759540* UninitCopyTail50_s00759540(InsertBuffer50_s00759540* first, InsertBuffer50_s00759540* last, InsertBuffer50_s00759540* dest)
{
  InsertTag50_s00759540 tag;
  const InsertIter50_s00759540 i(InsertUninitCopy50_s00759540(first, last, dest, tag));
  return i.mpCurrent;
}
static __forceinline void UninitFillTail50_s00759540(InsertBuffer50_s00759540* dest, unsigned n, const InsertBuffer50_s00759540* value)
{
  InsertTag50_s00759540 tag;
  InsertUninitFillN50_s00759540(dest, n, value, tag);
}
static __forceinline InsertBuffer50_s00759540* UninitMoveTail50_s00759540(InsertBuffer50_s00759540* first, InsertBuffer50_s00759540* last, InsertBuffer50_s00759540* dest)
{
  InsertBuffer50_s00759540* const result = InsertUninitMove50_s00759540(first, last, dest);
  InsertDestroyMoved50_s00759540(first, last, dest);
  return result;
}

static __forceinline void InsertValues50_s00759540(InsertVec50_s00759540* v, InsertBuffer50_s00759540* position, unsigned n, const InsertBuffer50_s00759540& value)
{
  if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
    if (n > 0) {
      const InsertBuffer50_s00759540 temp = value;
      const unsigned nExtra = (unsigned)(v->mpEnd - position);
      InsertBuffer50_s00759540* const pEnd = v->mpEnd;
      if (n < nExtra) {
        UninitCopyTail50_s00759540(pEnd - n, pEnd, pEnd);
        v->mpEnd += n;
        CopyBackwardElem50Range((Elem50 *)position, (Elem50 *)(pEnd - n), (Elem50 *)pEnd);
        FillElem50Range((Elem50 *)position, (Elem50 *)(position + n), (Elem50 *)&temp);
      } else {
        UninitFillTail50_s00759540(pEnd, n - nExtra, &temp);
        v->mpEnd += n - nExtra;
        UninitCopyTail50_s00759540(position, pEnd, v->mpEnd);
        v->mpEnd += nExtra;
        FillElem50Range((Elem50 *)position, (Elem50 *)pEnd, (Elem50 *)&temp);
      }
    }
  } else {
    const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
    const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
    const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
    InsertBuffer50_s00759540* const pNewData = nNewSize ? (InsertBuffer50_s00759540*)operator new[](nNewSize * sizeof(InsertBuffer50_s00759540), g_GraphicsTag, 0, 0, g_EASTLAllocFile, 0xd1) : 0;
    InsertBuffer50_s00759540* pNewEnd = UninitMoveTail50_s00759540(v->mpBegin, position, pNewData);
    UninitFillTail50_s00759540(pNewEnd, n, &value);
    pNewEnd = UninitMoveTail50_s00759540(position, v->mpEnd, pNewEnd + n);
    if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
      operator delete[](v->mpBegin);
    v->mpBegin = pNewData;
    v->mpEnd = pNewEnd;
    v->mpCapacity = pNewData + nNewSize;
  }
}

// @ 0x00759950
void Elem50Vec_s00759540::InsertN(Elem50_s00759540* pos, unsigned n, Elem50_s00759540* val)
{
  InsertValues50_s00759540((InsertVec50_s00759540*)this, (InsertBuffer50_s00759540*)pos, n, *(const InsertBuffer50_s00759540*)val);
}

struct G0_00759ba0 {
    int v_l92[20];
    __forceinline G0_00759ba0() {
        (*(int*)&v_l92[0]) = (int)((int)(0));
        (*(int*)&v_l92[1]) = (int)((int)(0));
        (*(int*)&v_l92[2]) = (int)((int)(0));
        (*(int*)&v_l92[5]) = (int)((int)(0));
        (*(int*)&v_l92[6]) = (int)((int)(0));
        (*(int*)&v_l92[7]) = (int)((int)(0));
        (*(int*)&v_l92[10]) = (int)((int)(0));
        (*(int*)&v_l92[11]) = (int)((int)(0));
        (*(int*)&v_l92[12]) = (int)((int)(0));
        (*(int*)&v_l92[15]) = (int)((int)(0));
        (*(int*)&v_l92[16]) = (int)((int)(0));
        (*(int*)&v_l92[17]) = (int)((int)(0));
    }
    __forceinline ~G0_00759ba0() {
        ((MorphChannelsD_00759420*)v_l92)->~MorphChannelsD_00759420();
    }
};
// @ 0x00759ba0
void Elem50Vec_s00759540::ResizeN(unsigned n)
{
    int t1003 = *(int*)&mBegin;
    int t1007 = *(int*)&mEnd;
    if ((unsigned int)n > (unsigned int)(((int)(((int)((int)mEnd - (int)mBegin)) / 80)))) {
        G0_00759ba0 o0;
        int t1026 = ((int)((int)mEnd - (int)mBegin)) / 80;
        t1026 = (int)n - t1026;
        InsertN(mEnd, (unsigned int)t1026, (Elem50_s00759540*)&o0.v_l92);
        return;
    }
    t1003 = ((int)n * 80) + t1003;
    EraseN((Elem50_s00759540*)t1003, (Elem50_s00759540*)t1007);
}

// The model a morph works on: its meshes are the source's, its blended meshes are new, one for each.
namespace MorphedModel {
struct __declspec(novtable) Interface { virtual void v00(); };
struct Counted {
  virtual ~Counted() {}
  int mRefCount;                             // +0x04
  Counted() : mRefCount(0) {}
};
struct AtomicCounted {
  virtual ~AtomicCounted() {}
  volatile long mRefCount;                   // +0x04
  AtomicCounted() { _InterlockedExchange(&mRefCount, 0); }
  void AddRef() { _InterlockedIncrement(&mRefCount); }
  void Release()
  {
    const long count = _InterlockedDecrement(&mRefCount);
    if (count == 0) {
      _InterlockedExchange(&mRefCount, 1);
      delete this;
    }
  }
};
struct VectorFields {
  int size() const { return (int)(mpEnd - mpBegin); }
  void** mpBegin;
  void** mpEnd;
  void** mpCapacity;
  uint32_t mAllocator[2];
};
struct EmptyVector : VectorFields {
  EmptyVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
};
struct PodVector : EmptyVector {
  ~PodVector() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }
};
struct MeshData : AtomicCounted {            // 0x58 bytes
  PodVector mStreams;                        // +0x08
  PodVector mSections;                       // +0x1c
  PodVector mPrimitives;                     // +0x30
  PodVector mAttachments;                    // +0x44
  static void* operator new(size_t n, const char* pName, int flags, int debugFlags, const char* pFile, int line) { return ::operator new[](n, pName, flags, debugFlags, pFile, line); }
  static void operator delete(void* p, const char*, int, int, const char*, int) { ::operator delete[](p); }
  static void operator delete(void* p) { ::operator delete[](p); }
  MeshData() {}
  virtual ~MeshData();
};
struct MeshRef {
  MeshData* mpObject;
  __forceinline MeshRef& operator=(MeshData* mesh)
  {
    MeshData* const old = mpObject;
    if (mesh != old) {
      if (mesh)
        mesh->AddRef();
      mpObject = mesh;
      if (old)
        old->Release();
    }
    return *this;
  }
};
struct MeshVector : VectorFields {
  MeshVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
  __forceinline MeshVector(const MeshVector& other)
  {
    const int count = other.size();
    ((Elem14*)this)->Init(count, (void*)other.mAllocator);
    const AtomicRefIt last(uninitialized_copy_impl<AtomicRef>(AtomicRefIt((AtomicRef*)other.mpBegin), AtomicRefIt((AtomicRef*)other.mpEnd),
                                                              AtomicRefIt((AtomicRef*)mpBegin), false_type()));
    mpEnd = (void**)last.mIterator;
  }
  ~MeshVector() { ((RefVector*)this)->~RefVector(); }                  // 0x0041eb80
  MeshRef& operator[](int i) { return ((MeshRef*)mpBegin)[i]; }
  void resize(unsigned n) { ((RefVector*)this)->resize(n); }           // 0x0041ee90
};
struct IndexVectors : EmptyVector {
  ~IndexVectors();
  void resize(unsigned n) { ((Elem14Vector_s007597d0*)this)->Resize(n); }   // 0x007597d0
};
struct BoundsVector : EmptyVector {
  ~BoundsVector();
  void resize(unsigned n) { ((Elem50Vec_s00759540*)this)->ResizeN(n); }   // 0x00759ba0
};
struct PointerVector : PodVector {
  void resize(unsigned n) { ((eastl::vector_s004c_d1b0<void*>*)this)->resize(n); }   // 0x004cd3c0
};
}

struct MorphObjBases_00759c80 : MorphedModel::Interface, MorphedModel::Counted {};
struct MorphObj70 : MorphObjBases_00759c80 {
  MorphedModel::MeshVector    mSourceMeshes; // +0x0c
  MorphedModel::MeshVector    mMeshes;       // +0x20
  MorphedModel::IndexVectors  mIndices;      // +0x34
  MorphedModel::BoundsVector  mBounds;       // +0x48
  MorphedModel::PointerVector mMaterials;    // +0x5c
  MorphObj70(const MorphedModel::MeshVector& meshes);  // 0x00759c80
  static void* operator new(size_t n, const char* pName, int flags, int debugFlags, const char* pFile, int line);    // 0x00f473a0
  static void operator delete(void* p, const char* pName, int flags, int debugFlags, const char* pFile, int line);
};

// @ 0x00759c80
MorphObj70::MorphObj70(const MorphedModel::MeshVector& meshes) : mSourceMeshes(meshes)
{
  using namespace MorphedModel;
  const int count = mSourceMeshes.size();
  mMeshes.resize(count);
  mIndices.resize(count);
  mBounds.resize(count);
  mMaterials.resize(count);
  for (int i = 0; i < count; ++i) {
    mMeshes[i] = new (g_GraphicsTag, 0, 0, 0, 0) MeshData;
    NormalizeGroup(0, 0, mSourceMeshes[i].mpObject, (GroupIn_s38e90*)mMeshes[i].mpObject);
    mMaterials.mpBegin[i] = 0;
  }
}

// @ 0x00759e80
int MorphWeightList::Sum()
{
  int n = (int)(mEnd - mBegin);
  int total = 0;
  for (int i = 0; i < n; ++i)
    total += ((Model*)mBegin[i])->sumSection();
  return total;
}

// @ 0x00759ec0
void MeshCacheEntry::Dispatch(MaterialMap* matMap, void* shaderData)
{
  int n = (int)(mIndexBufsEnd - mIndexBufs);
  for (int i = 0; i < n; ++i) {
    void* indexBuf = mIndexBufs[i];
    void* vertDesc = mVertDescs[i];
    MaterialEntry* matEntry = mVertData[i];
    int matKey = mMatKeys[i];
    ShaderDataVec* matShaderData = 0;
    if (matMap != 0) {
      MaterialMapPair* it = matMap->Find(matKey);
      if (it != matMap->mpEnd)
        matShaderData = it->value;
    }
    pushShaderDataNull();
    if (matEntry != 0) {
      SP::SetShaderData(matEntry->mpData);
      ((rw::graphics::CompiledState*)matEntry->mpData)->Dispatch();
    }
    if (matShaderData != 0)
      matShaderData->Push();
    if (shaderData != 0)
      ((ShaderDataVec*)shaderData)->Push();
    if (vertDesc != 0) {
      if (g_vertexDescriptor == 0 || !VertexDescriptor_AreEqual(g_vertexDescriptor, vertDesc))
        g_softStateUpdated |= 0x100000;
      g_vertexDescriptor = vertDesc;
      GlobalState_D3D9SetActiveVertexDescriptor((VertexDescriptor_s011f2bc0 *)vertDesc);
    }
    if (indexBuf != 0)
      SetActiveIndexBuffer(indexBuf);
    FUN_00777c10();
  }
}

// @ 0x00759ff0
bool MorphWeightList::CollectMaterials(RCArray* out)
{
  MatMgr* mm = (MatMgr*)SP::MaterialManager();
  int n = (int)(mpModelsEnd - mpModelsBegin);
  for (int i = 0; i < n; ++i) {
    void* model = mpModelsBegin[i];
    int idx = SP::FindEltArrayIndex((const SP::cMeshData*)model, SP::kMDMaterialID, 0, SP::kMDInt32, SP::kMDElementClassNA);
    if (idx < 0)
      continue;
    StreamEntry e = *(StreamEntry*)(*(char**)((char*)model + 8) + idx * 0x20 + 0x10);
    char* data = (char*)e.mpData;
    for (int k = 0; k < e.mCount; ++k) {
      RCObj* material = (RCObj*)mm->FindMaterial(*(void**)data);
      if (out->mEnd < out->mCap) {
        RCObj** slot = out->mEnd;
        out->mEnd = slot + 1;
        if (slot)
          *slot = material;
      } else {
        ((S8*)out)->m4a0((int*)out->mEnd, (int*)&material);
      }
      data += e.mB;
    }
  }
  return true;
}

struct MorphShaderHolder {
  void* mReserved00;         // +0x00
  rw::graphics::EmbeddedState* mpState; // +0x04
};
struct MorphMeshInfo {
  uint32_t mReserved00[9];   // +0x00
  int* mpValue;              // +0x24
};

extern "C" void __cdecl BuildMeshRenderware(void* source, void* flags, Elem14* meshes, Elem14* streams, int a, int b, int c, int d, int e) throw(...);  // 0x0072b630
void __cdecl StreamMeshToRw(void* mesh, int stream, void* shaderData, MaterialMap* materials, int a, int b);                  // 0x0072ace0

// eastl vectors of words, whose growth is out of line
struct IntPushVector : Elem14 {
  __forceinline void push_back(const int& value) {
    if (end < cap) {
      int* const slot = (int*)end;
      end =  slot + 1;
      if (slot)
        *slot = value;
    } else {
      ((S8*)this)->m4a0((int*)end, (int*)&value);
    }
  }
};
// eastl vectors of words, whose growth is out of line
struct IntPushVector2 : Elem14 {
  __forceinline void push_back(const int& value) {
    if (end < cap) {
      int* const slot = (int*)end;
      end =  slot + 1;
      if (slot)
        *slot = value;
    } else {
      ((::SpUIntVector*)this)->DoInsertValue((unsigned int*)(end), (*(unsigned int const*)(&value)));
    }
  }
};
// @ 0x0075a140
void Elem50::Rebuild(void* source)
{
  if (a.begin != a.end) {
    TeardownLightArrays((int)(a.end - a.begin), (void**)a.begin);
    ((ModelPtrVector*)&a)->resize(0);
    ((ModelPtrVector*)&c)->resize(0);
    ((ModelPtrVector*)&b)->resize(0);
    d.Resize(0);
  }
  BuildMeshRenderware(source, 0, &a, &b, 0, 0, 0, 0, -1);
  int n = (int)(a.end - a.begin);
  for (int i = 0; i < n; ++i) {
    MorphShaderHolder* holder = (MorphShaderHolder*)b.begin[i];
    int value = *((MorphMeshInfo*)a.begin[i])->mpValue;
    int flag = -1;
    if (holder && holder->mpState && (holder->mpState->m_softStateDirty & 8)) {
      int* r = (int *)(holder->mpState->D3D9GetShaderData(0x20f));
      if (r)
        flag = *r;
    }
    ((IntPushVector*)&c)->push_back(value);
    ((IntPushVector2*)&d)->push_back(flag);
  }
}

extern "C" unsigned char g_015fd918[];
extern "C" void __cdecl FUN_0072ace0(...);
// @ 0x0075a260
void MorphWeightList::Dispatch(MorphDrawParams* params, MorphShaderParams* shader, int stream)
{
    int t1040, t1052, t1089, t39, t41, t42;
    int t1002 = (int)this;
    int t1004 = (int)((SP::cDirectPropertyList*)(int)(*(int*)g_015fd918))->BoolProp(40819599);
    if ((unsigned char)t1004 != (unsigned char)0) {
        pushShaderDataNull();
        int t1093 = *(int*)((char*)shader + 68);
        int t57 = ((*(int*)&mpModelsEnd) - (int)mpModelsBegin) >> 2;
        int t1018 = 0;
        if (t57 > 0) {
            int t58 = 0;
            int t1016 = 0;
            do {
                int t1022 = (int)FindMorphMaterial((MaterialObj *)((unsigned int)*(int*)((char*)(*(int*)&mpModelsBegin) + t1018*4)));
                int t1026 = 0;
                if (t1022 != 0) {
                    if ((unsigned char)(*(unsigned char*)((char*)t1022 + 8) & 8) != 0) {
                        t1026 = (int)((rw::graphics::EmbeddedState*)t1022)->D3D9GetShaderData((unsigned short)512);
                    }
                }
                int t1030 = *(int*)((char*)(*(int*)&mBegin) + t1018*4);
                int t1032 = *(int*)((char*)(*(int*)&mpModelsBegin) + t1018*4);
                int t1034 = (*(int*)&mpNamesBegin) + (t1018*20);
                int il2c_f2 = 0;
                int il2c_f3 = 0;
                if ((unsigned char)(int)UpdateMorphVector((const MorphWeights*)t1026, *(WeightVector*)t1034, (void*)t1032, (GroupIn_s38e90*)t1030) == 0) {
                    int t1039 = *(int*)((char*)mpFrameCounts + t1018*4);
                    t1040 = (int)mpFrameCounts + (t1018 * 4);
                    if (t1039 < 10) {
                        il2c_f2 = 1;
                    }
                    if (il2c_f2 == 0) {
                        if (t1039 == 10) {
                            ((Elem50*)((int)mpCacheBegin + t58))->Rebuild((void *)((unsigned int)*(int*)((char*)mBegin + t1018*4)));
                            *(int*)((char*)mpFrameCounts + t1018*4) += 1;
                        }
                        if (((int)(*(int*)((char*)params + 68))) == *(int*)((char*)params + 72)) {
                            t1052 = 0;
                        } else {
                            t1052 = (int)params + 88;
                        }
                        ((MeshCacheEntry*)((int)mpCacheBegin + t58))->Dispatch((MaterialMap *)t1052, (void *)t1093);
                        il2c_f3 = 1;
                    }
                }
                if (il2c_f3 == 0) {
                    int il2c_f4 = 0;
                    if (il2c_f2 == 0) {
                        int t1060 = (*(int*)&mpCacheBegin) + t58;
                        int t1061 = *(int*)t1060;
                        int t1062 = *(int*)((char*)t1060 + 4);
                        if (t1061 != t1062) {
                            TeardownLightArrays((int)((t1062 - t1061) >> 2), (void **)t1061);
                            ((ModelPtrVector*)t1060)->resize(0);
                            ((ModelPtrVector*)(t1060 + 40))->resize(0);
                            ((ModelPtrVector*)(t1060 + 20))->resize(0);
                            ((eastl::vector_s004c_d1b0<void*>*)(t1060 + 60))->resize(0);
                        }
                        *(int*)((char*)(*(int*)&mpFrameCounts) + t1018*4) = 0;
                        il2c_f4 = 1;
                    }
                    if (il2c_f4 == 0) {
                        *(int*)t1040 += 1;
                    }
                    int il2c_f1 = 0;
                    if (((*(int*)((char*)params + 72) - *(int*)((char*)params + 68)) & (-4)) != 0) {
                        t1089 = *(int*)&mBegin;
                        t39 = ((int)params + 88);
                        t41 = (int)stream;
                        t42 = *(int*)((char*)t1089 + t1018*4);
                        FUN_0072ace0(t42, t41, t1093, t39, 0, 0);
                        il2c_f1 = 1;
                    }
                    if (il2c_f1 == 0) {
                        t1089 = (int)stream;
                        t39 = 0;
                        t41 = t1089;
                        t42 = *(int*)((char*)(*(int*)&mBegin) + t1018*4);
                        FUN_0072ace0(t42, t41, t1093, t39, 0, 0);
                    }
                }
                t58 = t58 + 80;
                t1018 = t1018 + 1;
            } while (t1018 < t57);
        }
        t1004 = (int)((int(__cdecl*)(...))&FUN_00777c10)();
    }
}

struct MorphBoundsVector3 {
  float x, y, z;
  MorphBoundsVector3(float px, float py, float pz) : x(px), y(py), z(pz) {}
};
struct MorphBounds {
  MorphBoundsVector3 mLower, mUpper;
  void Reset() {
    mLower = MorphBoundsVector3(3.402823466e+38f, 3.402823466e+38f, 3.402823466e+38f);
    mUpper = MorphBoundsVector3(-3.402823466e+38f, -3.402823466e+38f, -3.402823466e+38f);
  }
};
// @ 0x0075a420
bool MorphWeightList::Bounds(MorphBounds* bounds, float* flag)
{
  if (bounds) {
    bounds->Reset();
  }
  if (flag)
    *flag = 0.0f;
  Iterate();
  int n = (int)(mEnd - mBegin);
  for (int i = 0; i < n; ++i)
    ComputeMeshBounds((void*)mBegin[i], bounds, flag);
  return true;
}

// @ 0x0075a4e0
bool MorphWeightList::CopyTo(RCArray* out)
{
  Iterate();
  int n = (int)(mEnd - mBegin);
  for (int i = 0; i < n; ++i) {
    RCObj** src = (RCObj**)&mBegin[i];
    if (out->mEnd < out->mCap) {
      RCObj** slot = out->mEnd;
      out->mEnd = slot + 1;
      if (slot) {
        RCObj* v = *src;
        *slot = v;
        if (v) RCAddRef(v);
      }
    } else {
      out->DoInsertValue(out->mEnd, src);
    }
  }
  return true;
}

// ---- ClassX destruction view (moved from slices/s0075a550) ----
struct CXVec_s0075a550 : RefVector {};   // 0x0041eb80
struct CXVecOps_s0075a550 { void DestroyRange(void* b, void* e) throw(); };   // 0x01023030
struct CXVecVec_s0075a550 {
  void* mBegin; void* mEnd; void* mCap; void* d[2];
  ~CXVecVec_s0075a550()
  {
    ((CXVecOps_s0075a550*)this)->DestroyRange(mBegin, mEnd);
    if (mBegin && ((int*)mBegin)[-1] != 0) operator delete[](mBegin);
  }
};
struct CXSub_s0075a550 { char d[0x14]; void Destroy(); };   // 0x00759880
struct CXBaseA_s0075a550 { virtual void a0(); };
struct CXBaseB_s0075a550 { virtual void b0(); ~CXBaseB_s0075a550() {} };
struct ClassXDtorView_s0075a550 : CXBaseA_s0075a550, CXBaseB_s0075a550 {
  uint32_t       m08;      // +0x08
  CXVec_s0075a550   vec0;     // +0x0c
  CXVec_s0075a550   vec20;    // +0x20
  CXVecVec_s0075a550 vec34;   // +0x34
  CXSub_s0075a550   sub48;    // +0x48
  void*          p5c;      // +0x5c
  ~ClassXDtorView_s0075a550();
};

// @ 0x0075a550
ClassXDtorView_s0075a550::~ClassXDtorView_s0075a550()
{
  if (p5c && ((int*)p5c)[-1] != 0) operator delete[](p5c);
  sub48.Destroy();
}

// @ 0x0075a620
void* MorphDrawOwner::New70()
{
  return new (g_GraphicsTag, 0, 0, 0, 0) MorphObj70((const MorphedModel::MeshVector&)vec0);
}

// globals this file uses, with the values the game starts with
rw::math::fpu::Matrix33Template<float, 0> g_m3MorphIdentity;  // 0x0162f16c
