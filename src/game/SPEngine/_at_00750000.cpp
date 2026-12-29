// src/game/SPEngine/_at_00750000.cpp -- migrated from slice(s) s00756280, s007553c0 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_00750000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "EA/AutoRefCount.h"
#include "game/types.h"
#include "rw/oldanimation/Controller.h"
using rw::oldanimation::Controller;
#include "rw/BaseResourceDescriptor.h"
using rw::BaseResourceDescriptor;
#include "rw/ResourceDescriptor.h"
using rw::ResourceDescriptor;
#include "SP/cJob.h"
using SP::cJob;
#include "SP/MeshDataFunctions.h"
#include "rw/graphics/EmbeddedState.h"
#include <string.h>
extern "C" char vtbl_cILayer[];
extern "C" char kRefCountBaseVtbl[];
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
struct JobRef;
bool StartModelBakeTask(int, int, JobRef*);  // 0x007565a0
namespace SP { struct cMeshData; }
namespace SP { void DecimateMesh(SP::cMeshData*, float, int, void*); }  // 0x00728020
struct IResProv;
struct Key3;
extern "C" char FUN_006b4b60(void*, void*, IResProv*, Key3*) throw(...);  // 0x006b4b60
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { ::EA::ResourceMan::Manager* ResourceManager(); }  // 0x0067dcd0

// unnamed retail callees and globals (address in the comment)
extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
extern "C" long __cdecl _InterlockedDecrement(volatile long*);
#pragma intrinsic(_InterlockedDecrement)

// ---- items of slice s007553c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { class cGameModelResource; }
namespace EA { namespace ResourceMan { class Database; } }
bool WriteGameModel(SP::cGameModelResource* model, EA::ResourceMan::Database* database, bool async);  // 0x007559a0
extern "C" int CopyRefPtr(int, int, int) throw(...);
extern "C" void __stdcall ReleaseAutoRefRange(void*, void*) throw(...);   // 0x0059c410
struct TC2 { void FUN_00700670(void* a, void* b); void FUN_00d018d0(void* a, void* b); };
struct Tmp7c;
template <class T> struct Vec {
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int mAllocator[2];
  T* erase(T* first, T* last);   // 0x00700670
  void clear() { erase(mpBegin, mpEnd); }
  ~Vec();
};   // 0x0041f270
namespace mig_s00424010 {
struct Ref;
struct RefVec { void DestroyRange(Ref* first, Ref* last); __declspec(noalias) void DoInsertValue(Ref* pos, const Ref& value); };
}
class IFoo_755d40 {
 public:
  virtual void a0();
  virtual void a1();
  virtual void a2();
  virtual int a3(unsigned int id);
  virtual void a4();
  virtual void a5();
  virtual void a6();
  virtual void a7();
  virtual void a8(void*, int, int, int, int);
};
#pragma intrinsic(_InterlockedExchangeAdd)
#pragma intrinsic(_InterlockedExchange)
__declspec(nothrow) void __cdecl operator delete[](void* memory);   // 0x00f47380
// The members of the model region the destructor at 0x00755da0 tears down.
struct RegionPart {                       // reference-counted, deletes itself
  virtual ~RegionPart();
  volatile long mRefCount;                // +0x04
  void AddRef() { _InterlockedExchangeAdd(&mRefCount, 1); }
  int Release()
  {
    const long n = _InterlockedDecrement(&mRefCount);
    if (n == 0) {
      _InterlockedExchange(&mRefCount, 1);
      delete this;
    }
    return n;
  }
};
typedef EA::AutoRefCount<RegionPart> RegionPartRef;   // ~ 0x00472520
struct RegionObject { virtual int AddRef(); virtual int Release(); };
struct RegionObjectRef {
  RegionObject* mpObject;
  ~RegionObjectRef() { if (mpObject) mpObject->Release(); }            // 0x007a9610
};
struct RegionResource { void* mpVtbl; RegionObject mRefCount; };
struct RegionResourceRef {
  RegionResource* mpObject;
  ~RegionResourceRef() { if (mpObject) mpObject->mRefCount.Release(); }   // 0x00615bb0
};
struct RegionVectorBase {
  void** mpBegin;
  void** mpEnd;
  void** mpCapacity;
  int mAllocator[2];
  ~RegionVectorBase() { if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin); }   // 0x00425990, 0x007a41a0
};
struct RegionMeshVector : RegionVectorBase {
  ~RegionMeshVector() { ((mig_s00424010::RefVec*)this)->DestroyRange((mig_s00424010::Ref*)mpBegin, (mig_s00424010::Ref*)mpEnd); }                // 0x0041eb80
  void erase(void** first, void** last)
  {
    void** const pNewEnd = (void**)CopyRefPtr((int)last, (int)mpEnd, (int)first);
    ((mig_s00424010::RefVec*)this)->DestroyRange((mig_s00424010::Ref*)pNewEnd, (mig_s00424010::Ref*)mpEnd);
    mpEnd -= last - first;
  }
  void clear() { erase(mpBegin, mpEnd); }
};
struct RegionPartVector : RegionVectorBase {
  __declspec(noinline) void DestroyRange(RegionPartRef* first, RegionPartRef* last)   // 0x0059c410
  {
    for (; first < last; ++first)
      first->~AutoRefCount();
  }
  ~RegionPartVector() { DestroyRange((RegionPartRef*)mpBegin, (RegionPartRef*)mpEnd); }   // 0x0041eb80
};
struct RegionPairVector : RegionVectorBase {
  void** erase(void** first, void** last);   // 0x00d018d0
  void clear() { erase(mpBegin, mpEnd); }
};
struct RegionBaseA { virtual void Slot0() = 0; ~RegionBaseA() {} };      // vtable 0x013eb938
struct RegionBaseB { virtual void Slot0() = 0; ~RegionBaseB() {} };      // vtable 0x013ef094
struct CS755da0 : RegionBaseA, RegionBaseB {
  virtual void Slot0();
  uint32_t pad08[15];         // +0x08
  RegionObjectRef m44[4];     // +0x44
  uint32_t pad54[12];         // +0x54
  RegionMeshVector m84;       // +0x84
  RegionPartRef m98;          // +0x98
  RegionPartVector m9c;       // +0x9c
  uint32_t padb0;             // +0xb0
  RegionPartRef mB4[4];       // +0xb4
  uint32_t padc4;             // +0xc4
  Vec<Tmp7c> mC8;             // +0xc8
  RegionPairVector mDC;       // +0xdc
  uint32_t padf0[4];          // +0xf0
  RegionObjectRef m100;       // +0x100
  RegionObjectRef m104;       // +0x104
  RegionResourceRef m108;     // +0x108

  ~CS755da0();
};
// ---- items of slice s007553c0 end

// ---- items of slice s00756280 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char CB24_vtbl;    // 0x0140d9b0
extern const char CB24_vtbl2;   // 0x0140d9ac
#pragma intrinsic(_InterlockedExchangeAdd)
#pragma intrinsic(_InterlockedExchange)
// 6-arg EA operator new/delete. Declaring the matching placement operator delete is what makes
// cl emit the EH state stores around a 6-arg placement new (codegen.md, 0x697c40 / 0x00f47410).
void* operator new(unsigned int, const char*, int, unsigned int, unsigned int, int);   // 0x00f473a0
void operator delete(void*);
void operator delete(void*, const char*, int, unsigned int, unsigned int, int);   // 0x00f47410
void  FUN_007387f0(void* p);
void  FUN_007389c0(void* p, int a);
void  FUN_00738900(void* p);
char  FUN_00732360(void* p);
void  FUN_00733f20(void* p);
extern "C" void  FUN_007345c0(void* p) throw(...);
void  FUN_00755d20();
void  FUN_00755d30();
bool  FUN_00753fb0(cJob& job, void* data);
struct Ext {
  void** FUN_00742f60(void const*);            // Map8::GetOrAdd
  void   FUN_00755570(unsigned int, int);      // V_755570::FUN_00755570
  void   FUN_0041f320(void*);                  // Vec_Elem7c_operator_assign
  void*  FUN_007552e0(void*);                  // GlyphVec::Assign
  void   FUN_0041f7d0(void*);                  // Vec_Elem20_push_back
  void   FUN_00424f70(void*);                  // Handle_Assign
  int    FUN_00768530();                       // CB24::AddRef (refcount at +8)
  int    FUN_0067da30();                       // CB24::Release
  int    FUN_00763250();                       // Obj140::Release
  void   FUN_0068f9b0(void*);                  // cJob::sub_68f9b0
};
struct IObject {
  virtual int AddRef();
  virtual int Release();
};
struct PartHolder {
  virtual void vfunc(int);
  int mRefCount;                        // +0x04
  char pad_08[0x58 - 8];
  PartHolder(PartHolder const* other);  // 0x0040f070
};
__forceinline void PartAddRef(PartHolder* p) {
  if (p) _InterlockedExchangeAdd((volatile long*)&p->mRefCount, 1);
}
__forceinline void PartRelease(PartHolder* p) {
  if (!p) return;
  if (_InterlockedExchangeAdd((volatile long*)&p->mRefCount, -1) == 1) {
    _InterlockedExchange((volatile long*)&p->mRefCount, 1);
    p->vfunc(1);
  }
}
struct cJobRef;
struct CB24Base {
  void* mpVtbl;      // +0x00
  void* mpVtbl2;     // +0x04
  int   mRefCount;   // +0x08
  CB24Base();
};
struct CB24 : CB24Base {
  void* m0c;         // +0x0c
  int   m10;         // +0x10
  int   m14;         // +0x14
  void* m18;         // +0x18
  int   m1c;         // +0x1c
  int   m20;         // +0x20
  CB24();
  bool FUN_00756650(cJobRef* out, void* b, int c, void* d);
};
struct CB24Ref {
  CB24* p;
  CB24Ref(CB24* o) : p(o) { if (p) ((void(__thiscall*)(void*))(*(void***)p)[0])(p); }
  ~CB24Ref() { if (p) ((void(__thiscall*)(void*))(*(void***)p)[1])(p); }
};
struct cJobRef {
  cJob* p;
  cJobRef() : p(0) {}
  cJobRef(cJobRef const& o) {
    p = o.p;
    if (p) p->AddRef();
  }
  ~cJobRef() { if (p) p->Release(); }
  cJob** Out() {
    if (p) {
      cJob* o = p;
      p = 0;
      o->Release();
    }
    return &p;
  }
  cJobRef& operator=(const cJobRef& o) {
    cJob* t = o.p;
    if (t != p) {
      if (t) t->AddRef();
      cJob* old = p;
      p = t;
      if (old) old->Release();
    }
    return *this;
  }
};
struct IJobManager {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual bool CreateJob(void** out);   // +0x10
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void Lock();                  // +0x20
  virtual void Unlock();                // +0x24
};
namespace SP { IJobManager* GetJobManager(); }            // 0x0068f4d0
class X_7565a0 {
 public:
  virtual void a0();
  virtual void a1();
  virtual void a2(int);
  char pad_0[0x6c - 4];
  X_7565a0(int, int);
  bool FUN_007564b0(cJobRef* out);
};
struct CModelRegion {
  char pad_00[0x0c];
  int  mField0c;          // +0x0c
  char pad_10[0x04];
  int  mSlotInt;          // +0x14  (array, stride 4)
  char pad_18[0x0c];
  float mSlotFloat;       // +0x24  (array, stride 4)
  char pad_28[0x0c];
  int  mSlotFlags;        // +0x34  (array, stride 4)
  char pad_38[0x0c];
  void* mSlotJob;         // +0x44  (array of IObject*, stride 4)
  char pad_48[0x0c];
  char mMeshCtx;          // +0x54
  char pad_55[0x2f];      // -> +0x84
  void** mpPtr84;         // +0x84
  char pad_88[0x10];      // -> +0x98
  int  mField98;          // +0x98
  char pad_9c[0x14];      // -> +0xb0
  char mFieldB0;          // +0xb0
  char pad_b1[0x03];
  void* mSlotHolder;      // +0xb4  (array of PartHolder*, stride 4)
  char pad_b8[0x0c];      // -> +0xc4
  char mFieldC4;          // +0xc4
  char mFieldC5;          // +0xc5
  char pad_c6[0x02];
  char mVecC8;            // +0xc8
  char pad_c9[0x13];      // -> +0xdc
  char mGlyphDC;          // +0xdc
  char pad_dd[0x03];      // -> +0xe0
  char mGlyphE0;          // +0xe0
  char pad_e1[0x13];      // -> +0xf4
  char mVecF4;            // +0xf4
  char pad_f5[0x0b];      // -> +0x100
  void* mp100;            // +0x100
  void* mField108;        // +0x108

  bool FUN_00756a20(cJob* job);
  bool FUN_00756b50(cJob* job);
  bool FUN_00756c70(cJob* job);
  bool FUN_00756d80(cJob* job);
};
struct RefVector {
  void* mBegin;   // +0
  void* mEnd;     // +4
    void resize(unsigned int);  // 0x0041ee90
};
struct IMaterialMgr {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
  virtual void* m10(unsigned int id);   // +0x28
};
struct RegionInfo;
struct IVtA8 {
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
  virtual RegionInfo* m42(int a, unsigned int b);   // +0xa8
};
CB24Base::CB24Base() {
  mpVtbl = (void*)&vtbl_cILayer;
  mpVtbl2 = (void*)&kRefCountBaseVtbl;
  volatile long* rc = (volatile long*)&mRefCount;
  _InterlockedExchange(rc, 0);
}
CB24::CB24() {
  mpVtbl = (void*)&CB24_vtbl;
  mpVtbl2 = (void*)&CB24_vtbl2;
  m0c = 0; m10 = 0; m14 = 0; m1c = 0; m20 = 0;
}
// ---- items of slice s00756280 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)

// @ 0x00755d40
void FUN_00755d40(int param_1, int param_2, char param_3)
{
  if (param_1 != 0) {
    int r = ((IFoo_755d40*)param_1)->a3(0xe6bce5);
    if (r != 0) {
      ((char (__cdecl*)(int, int, char))WriteGameModel)(r, param_2, param_3);
      return;
    }
  }
  if (param_3 != 0) {
    FUN_006b4b60((void*)param_1, (void*)param_2, 0, 0);
    return;
  }
  IFoo_755d40* mgr = (IFoo_755d40*)SP::ResourceManager();
  mgr->a8((void*)param_1, 0, param_2, 0, 0);
}

// @ 0x00755da0
CS755da0::~CS755da0()
{
  m84.clear();
  mC8.clear();
  mDC.erase(mDC.mpBegin, mDC.mpEnd);
  for (int i = 0; i < 4; ++i)
    mB4[i] = (RegionPart*)0;
}

struct Job_00756650;
typedef bool (*JobFunction_00756650)(cJob& job, void* data);
struct JobManager_00756650 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool CreateJob(Job_00756650** job);   // +0x10
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Lock();   // +0x20
    virtual void Unlock();   // +0x24
};
struct Job_00756650 : cJob {
    void SetOwner(void* owner);   // 0x0068f9b0
    void SetCallback(void (*callback)(), void* data)
    {
        mpCallback = callback;
        mpCallbackData = data;
    }
};
struct JobRef_00756650 {
    Job_00756650* mpObject;
    JobRef_00756650() : mpObject(0) {}
    JobRef_00756650(const JobRef_00756650& other) : mpObject(other.mpObject)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~JobRef_00756650()
    {
        if (mpObject)
            mpObject->Release();
    }
    JobRef_00756650& operator=(const JobRef_00756650& other)
    {
        Job_00756650* const object = other.mpObject;
        if (object != mpObject) {
            Job_00756650* const old = mpObject;
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
    Job_00756650** AsPointer()
    {
        if (mpObject) {
            Job_00756650* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
    Job_00756650* operator->() const { return mpObject; }
    operator Job_00756650*() const { return mpObject; }
};
struct JobKey_00756650 {
    void* mInstance;
    unsigned int mType;
    int mGroup;
    JobKey_00756650(void* instance, unsigned int type, int group) : mInstance(instance), mType(type), mGroup(group) {}
};

// @ 0x00756790
extern "C" bool FUN_00756790(cJobRef* out, void* b, int c, void* d) throw(...)
{
  CB24* obj = new ("Graphics", 0, 0, 0, 0) CB24();
  CB24Ref ref(obj);
  bool r = obj->FUN_00756650(out, b, c, d);
  return r;
}

extern "C" long __cdecl _InterlockedIncrement(long volatile* value);
extern "C" long __cdecl _InterlockedDecrement(long volatile* value);
#pragma intrinsic(_InterlockedIncrement, _InterlockedDecrement)
struct AtomicCount_00756b50 {
    volatile long mnValue;
    long Increment() { return _InterlockedIncrement(&mnValue); }
    long Decrement() { return _InterlockedDecrement(&mnValue); }
    void Set(long value) { _InterlockedExchange(&mnValue, value); }
};
// What a material region is drawn with: reference-counted.
struct RegionInfo {
    virtual ~RegionInfo();
    AtomicCount_00756b50 mnRefCount;   // +0x04
    __forceinline void AddRef() { mnRefCount.Increment(); }
    __forceinline void Release()
    {
        const long count = mnRefCount.Decrement();
        if (count != 0)
            return;
        mnRefCount.Set(1);
        delete this;
    }
};
struct RegionInfoRef {
    RegionInfo* mpObject;
    __forceinline RegionInfoRef& operator=(RegionInfo* object)
    {
        RegionInfo* const old = mpObject;
        if (object != old) {
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
};
inline SP::cEltArrayRef::cEltArrayRef(const SP::cEltArrayRef& other)
    : mNumElts(other.mNumElts), mData(other.mData), mEltSize(other.mEltSize), mEltStride(other.mEltStride), mDataRC(other.mDataRC)
{
}
struct RegionInfoEntry { unsigned int mRegion; RegionInfoRef mInfo; };
struct RegionToInfoMap {   // an eastl::vector_map
    RegionInfoEntry* mpBegin;
    RegionInfoEntry* mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
    RegionInfoRef& operator[](const unsigned int& region);   // 0x00742f60
};

// The materials used by a mesh, by region (PDB: SP::BuildRegionToInfoMap).
// @ 0x00756860
bool BuildRegionToInfoMap(RegionToInfoMap* map, IVtA8* info, int param_3, SP::cMeshData* mesh)
{
    const int index = SP::FindEltArrayIndex(mesh, SP::kMDMaterialID, 0, SP::kMDInt32, SP::kMDElementClassNA);
    if (index >= 0) {
        const SP::cEltArrayRef materialIds(mesh->EltArrayElts(index));
        const int count = mesh->mPrimitives.size();
        for (int i = 0; i < count; ++i) {
            const SP::cMDPrimitive& prim = mesh->mPrimitives[i];
            const unsigned int id = *(const unsigned int*)materialIds[prim.mSubset];
            IObject* const material = *(IObject**)((char*)((IMaterialMgr*)SP::MaterialManager())->m10(id) + 4);
            if (material && (*(unsigned char*)((char*)material + 8) & 8)) {
                const unsigned int* const region = (const unsigned int*)((rw::graphics::EmbeddedState*)material)->D3D9GetShaderData(0x20f);
                if (region) {
                    (*map)[*region] = info->m42(param_3, *region);
                }
            }
        }
        if (!map->empty())
            return true;
    }
    return false;
}

struct Mesh_00756b50 {
    virtual ~Mesh_00756b50();
    AtomicCount_00756b50 mnRefCount;   // +0x04
    int mData[20];
    __forceinline void AddRef() { mnRefCount.Increment(); }
    __forceinline void Release()
    {
        const long count = mnRefCount.Decrement();
        if (count != 0)
            return;
        mnRefCount.Set(1);
        delete this;
    }
    static void* operator new(size_t size, const char* name) { return ::operator new[](size, name, 0, 0, (const char*)0, 0); }
    static void operator delete(void* memory, const char* name);
    static void operator delete(void* memory);
};
struct MeshRef_00756b50 {
    Mesh_00756b50* mpObject;
    MeshRef_00756b50() : mpObject(0) {}
    MeshRef_00756b50(Mesh_00756b50* object) : mpObject(object)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~MeshRef_00756b50()
    {
        if (mpObject)
            mpObject->Release();
    }
    __forceinline MeshRef_00756b50& operator=(Mesh_00756b50* object)
    {
        Mesh_00756b50* const old = mpObject;
        if (object != old) {
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct MeshOptions_00756b50 {
    unsigned int mbLockBorders : 1;
    unsigned int mbFirst : 1;
    unsigned int mbSecond : 1;
    unsigned int mbThird : 1;
    unsigned int mnUnused : 28;
};
struct Region_00756b50 {
    int mData00[9];
    float mfRatio[4];   // +0x24
    MeshOptions_00756b50 mOptions[4];   // +0x34
    int mData44[4];
    int mContext[12];   // +0x54
    const PartHolder** mpSource;   // +0x84
    int mData88[11];
    MeshRef_00756b50 mpMesh[4];   // +0xb4
    const PartHolder* GetSource() const { return *mpSource; }
};
void DecimateMesh_00756b50(Mesh_00756b50* mesh, float ratio, bool lockBorders, int* context);   // 0x00728020

// eastl::vector<EA::AutoRefCount<cMeshData> >
struct MeshVector_00756fc0 : RefVector {
    unsigned int size() const { return (unsigned int)((MeshRef_00756b50*)mEnd - (MeshRef_00756b50*)mBegin); }
    const MeshRef_00756b50& operator[](unsigned int index) const { return *((const MeshRef_00756b50*)mBegin + index); }
    MeshRef_00756b50& operator[](unsigned int index) { return *((MeshRef_00756b50*)mBegin + index); }
};

// @ 0x00756fc0
void FUN_00756fc0(const MeshVector_00756fc0& source, MeshVector_00756fc0& dest)
{
    if (&source != &dest)
        dest.resize(source.size());
    for (unsigned int i = 0; i < source.size(); ++i) {
        Mesh_00756b50* const mesh = source[i].mpObject;
        const char needsCopy = FUN_00732360(mesh);
        if (needsCopy) {
            MeshRef_00756b50 copy((Mesh_00756b50*)::new ("Graphics", 0, 0, 0, 0) PartHolder((const PartHolder*)mesh));
            FUN_00733f20(copy.mpObject);
            FUN_007345c0(copy.mpObject);
            dest[i] = copy.mpObject;
        } else {
            dest[i] = mesh;
        }
    }
}

// ---- items of slice s007571a0 (EnsureFront, front hooks, 0x58 object) ----
// intrusive reference-count protocol (refcount is the int at object+4)
struct RCObj;
struct RCObj {
    virtual ~RCObj() {}
    void AddRef() { _InterlockedIncrement(&refcount); }
    void Release() {
        long c = _InterlockedDecrement(&refcount);
        if (c == 0) {
            _InterlockedExchange(&refcount, 1);
            delete this;
        }
    }
    volatile long refcount;                    // +0x04
};
// one refcounted vector slot (this == &slot[0])
struct RefPtr { __declspec(noalias) RefPtr& AssignRefPtr(const RefPtr* x); };   // 0x006df280
extern char g_vtbl_s00759c80_013eb8d0[];   // 0x013eb8d0, SP::cMeshData vtable
// vector of intrusive pointers {begin,end,cap}
struct RCArray {
    RCObj** mBegin;
    RCObj** mEnd;
    RCObj** mCap;
};
// The big job/model object.  A base at +4 (its destructor restores the base vtable) and two
// intrusive-pointer members at +0xc / +0x10 whose destructors run the Release protocols.
struct C0755base0 { unsigned m00; };                     // +0x00
struct C0755base4 {                                      // +0x04
    void* mpVtbl;
    ~C0755base4() { mpVtbl = (void*)&kRefCountBaseVtbl; }
};
struct C0755ref {                                        // +0x0c: object released through slot 1
    void* mpObject;
    ~C0755ref() {
        if (mpObject) ((void (__thiscall*)(void*))(*(void***)mpObject)[1])(mpObject);
    }
};
struct C0755rc {                                         // +0x10: EA-style refcounted pointer
    RCObj* mpObject;
    ~C0755rc() { if (mpObject) mpObject->Release(); }
};
struct C0755 : C0755base0, C0755base4 {
    void* mp08;      // +0x08
    C0755ref m0c;    // +0x0c
    C0755rc  m10;    // +0x10
    char pad14[0x84 - 0x14];
    RCArray mVec;    // +0x84
    char pad90[0x98 - 0x90];
    RCObj* mp98;     // +0x98
    RCObj* mp9c;     // +0x9c
    char padA0[0xb0 - 0xa0];
    bool mbB0;       // +0xb0
    char padB1[0xc4 - 0xb1];
    bool mbC4;       // +0xc4
    bool mbC5;       // +0xc5
    char padC6[0x104 - 0xc6];
    RCObj* mp104;    // +0x104
    RCObj* mp108;    // +0x108
    bool EnsureFront(void* arg);
    ~C0755();
};
// small 0x58 value produced by the two paths of FUN_007571a0.
struct C0058 {
    void* vptr;      // +0x00
    long refcount;   // +0x04
    void* p08;       // +0x08
    void* p0c;       // +0x0c
    void* p10;       // +0x10
    void* p14;       // +0x14 (left untouched)
    void* p18;       // +0x18 (left untouched)
    void* p1c;       // +0x1c
    void* p20;       // +0x20
    void* p24;       // +0x24
    void* p28;       // +0x28 (left untouched)
    void* p2c;       // +0x2c (left untouched)
    void* p30;       // +0x30
    void* p34;       // +0x34
    void* p38;       // +0x38
    void* p3c;       // +0x3c (left untouched)
    void* p40;       // +0x40 (left untouched)
    void* p44;       // +0x44
    void* p48;       // +0x48
    void* p4c;       // +0x4c
    char pad50[0x58 - 0x50];
};
// owning reference used by both factory paths (refcount at +4, dtor through vtable[0]).
struct AutoRefC {
    RCObj* p;
    explicit AutoRefC(void* q) : p((RCObj*)q) {
        if (p) _InterlockedIncrement(&p->refcount);
    }
    ~AutoRefC() {
        if (p && _InterlockedDecrement(&p->refcount) == 0) {
            _InterlockedExchange(&p->refcount, 1);
            ((void (__thiscall*)(RCObj*, int))(*(void***)p)[0])(p, 1);
        }
    }
};
extern "C" void  __cdecl FUN_007391f0(void* vec, void* p);        // push into vector
extern "C" void  __cdecl FUN_007361e0(void* p);                     // front hook A
extern "C" void  __cdecl FUN_00734970(void* p);                     // front hook B
class cMeshGroupObj { public: cMeshGroupObj(); };                   // 0x0040d160, 0x58 bytes

// @ 0x007581a0
C0755::~C0755() {}

// @ 0x007571a0
bool C0755::EnsureFront(void* arg) {
    (void)arg;

    // SP::cMeshData (0x58 bytes), built in place: RegionBaseB's vtable, the count, then its own vtable.
    struct __declspec(novtable) MeshData : RegionBaseB
    {
        volatile long mRefCount;    // +0x04
        void *m08, *m0c, *m10, *m14, *m18, *m1c, *m20, *m24, *m28, *m2c, *m30, *m34, *m38, *m3c, *m40, *m44, *m48, *m4c, *m50, *m54;
        virtual void Slot0() {}
        __forceinline MeshData()
        {
            volatile long* const count = &mRefCount;
            _InterlockedExchange(count, 0);
            *(void**)this = g_vtbl_s00759c80_013eb8d0;
            m08 = 0; m0c = 0; m10 = 0;
            m1c = 0; m20 = 0; m24 = 0;
            m30 = 0; m34 = 0; m38 = 0;
            m44 = 0; m48 = 0; m4c = 0;
        }
    };
    struct Ref
    {
        Mesh_00756b50* mpObject;
        __forceinline Ref(Mesh_00756b50* object) : mpObject(object) { if (object) object->AddRef(); }
        __forceinline ~Ref() { if (mpObject) mpObject->Release(); }
    };

    RCArray* const v = &mVec;
    FUN_00756fc0(*(MeshVector_00756fc0*)v, *(MeshVector_00756fc0*)v);
    const RCArray* __restrict range = v;
    const bool empty = v->mBegin == v->mEnd;
    if ((unsigned)(range->mEnd - range->mBegin) > 1)
    {
        Mesh_00756b50* const mesh = (Mesh_00756b50*)::new ("Graphics", 0, 0, 0, 0) MeshData;
        Ref hold(mesh);
        FUN_007391f0(v, mesh);
        ((RefVector*)v)->resize(1);
        RefPtr* const front = (RefPtr*)v->mBegin;
        front->AssignRefPtr((const RefPtr*)&hold);
        __assume(hold.mpObject == mesh);   // the call reads hold through a const pointer
    }
    else if (empty)
    {
        void* const mem = operator new[](0x58, "Graphics", 0, 0, 0, 0);
        Mesh_00756b50* const mesh = mem ? (Mesh_00756b50*)&((cMeshGroupObj*)mem)->cMeshGroupObj::cMeshGroupObj() : 0;
        Ref hold(mesh);
        if (v->mEnd < v->mCap)
        {
            RCObj** const slot = v->mEnd++;
            if (slot)
            {
                *slot = (RCObj*)mesh;
                if (mesh)
                    mesh->AddRef();
            }
        }
        else
            ((mig_s00424010::RefVec*)v)->DoInsertValue((mig_s00424010::Ref*)v->mEnd, *(const mig_s00424010::Ref*)&hold);
    }
    FUN_007361e0(*(void**)v->mBegin);
    if (!mbC5)
        FUN_00734970(*(void**)v->mBegin);
    return true;
}

// ---- items of slice s0075a550 (verbatim; no canonical class) ----
struct B4 { unsigned char b[4]; };

// rw::BaseResourceDescriptor: {size, alignment}; its ctor/dtor are out of line so that arrays of
// it go through __ehvec_ctor / __ehvec_dtor as in the original.

// an interpolator element (stride mInterpolatorStride).  A 4-byte non-polymorphic
// base puts the vfptr at +4, matching the original's `mov edx,[ecx+4]` virtual calls.
struct InterpBase { int dummy; };
struct Interp : InterpBase {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual float Virt16();
    virtual void  Virt14(float);
    char* mpFrameData;   // +0x08
    B4    mFlags;        // +0x0c
    int   mFrameStride;  // +0x10
    int   mNumFrames;    // +0x14
    int   mDirty;        // +0x18
    void* mp1c;      // +0x1c
    float mf20;      // +0x20
    void Fb220();
    void Fb600(float);
    void* FrameAt(int frame);   // 0x011fda50
    static ResourceDescriptor GetResourceDescriptor(int n, B4 flags, int x);   // 0x011fe550
};

struct cMultiBlender : Controller {
    unsigned m_maxNumQuats;         // +0x1c
    void*    m_BlendCallBack;       // +0x20
    float*   mWeights;              // +0x24
    bool*    mAnimating;            // +0x28
    bool*    mBlending;             // +0x2c
    char*    mInterpolators;        // +0x30
    char*    mPoseKeys;             // +0x34
    int      mMaxAnims;             // +0x38
    unsigned mInterpolatorStride;   // +0x3c
    int      mNumAnims;             // +0x40
    float    mTotalWeight;          // +0x44
    int      mFirstBlend;           // +0x48
    int      mFirstAdd;             // +0x4c
    bool     mLooping;              // +0x50

    Interp* At(int i) { return (Interp*)(mInterpolators + i * (int)mInterpolatorStride); }

    bool  AnyAnimating();           // 0075a6e0
    int   AddWeight();              // 0075a710
    void  F690(float arg);          // 0075a690
    int   F780(float arg);          // 0075a780
    int   F7d0(float arg);          // 0075a7d0
    float SumWeight();              // 0075a820
    void  F880(float arg);          // 0075a880
    void  F8c0(B4 arg);             // 0075a8c0
    int   F900(void* arg);          // 0075a900
    void  Fb410();                  // 0075b410
    int   Fb440(float arg);         // 0075b440
    static ResourceDescriptor GetResourceDescriptor(int n, B4 flags, int count, int addA, int addB);  // 0075b190
};

// ---- items of slice s0075a690 (byte-exact lifted version) ----
struct C_011fe600 { int FUN_011fe600(float); };

// @ 0x0075a690
extern "C" void __fastcall FUN_0075a690(char* self, int edx_unused, float a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 64));
    t1006 = (int)((int)0);
    if (t1005 > (int)0) {
        t1007 = (int)(t1004);
        do {
            t1008 = (int)(*(int*)((char*)(t1007) + 60));
            t1009 = (int)(t1008 * t1006);
            t1010 = (int)(t1009 + (int)*(int*)((char*)(t1007) + 48));
            ((C_011fe600*)(t1010))->FUN_011fe600((float)((float)(a4)));
            t1006 = (int)(t1006 + (int)1);
        } while (t1006 < t1005);
        *(int*)((char*)(t1007) + 24) = (int)((int)0);
        return;
    }
    *(int*)((char*)(t1004) + 24) = (int)(t1006);
    return;
}

// @ 0x0075a6e0
bool cMultiBlender::AnyAnimating() {
    int n = mNumAnims;
    for (int i = 0; i < n; ++i) {
        if (mAnimating[i] != 0) return true;
    }
    return false;
}

// 0x0075a690: not byte-exact; the byte-exact version is the lifted one in match/slices/s0075a690/s0075a690.cpp
void cMultiBlender::F690(float arg) {
    int n = mNumAnims;
    if (n > 0) {
        for (int i = 0; i < n; ++i) At(i)->Fb600(arg);
    }
    *(int*)((char*)this + 0x18) = 0;
}

// ---- items of slice s0075cf20 (PNG exporters + manager driver) ----
char g_140dc54[] = "Graphics/PNGUtils";   // 0x0140dc54
extern char g_140dc40[];   // 0x0140dc40 "Graphics/PNGTemp"
void operator delete[](void*);  // 0x00f47380

// Game's FileStream with virtual Open (0x4c) / Close (0x18); standalone stand-in so
// the canonical EA::IO::FileStream header class is not redefined here.
class FileStream_s75d4b0 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual bool Close();                                       // 0x18
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual bool Open(int access, int disposition, int share, int flags);   // 0x4c
    unsigned int raw[(0x22c - 4) / 4];
    FileStream_s75d4b0(const char* path);   // 0x00931da0
};

// Stream: the PNG writer object (0x18 bytes) driven through a FileStream.
struct Stream;
Stream* __fastcall Stream_CtorB(Stream* self);   // 0x0087cf40
struct Stream {
    unsigned int raw[5];
    Stream() { Stream_CtorB(this); }
    ~Stream() { DestroyB(); }
    char AttachB(void* fileStream);       // 0x0087cf60
    char OpenByIdB(int id, int mode);     // 0x0087d2a0
    bool ReadB(int info, int buf, int n); // 0x0087d030
    bool CloseB();                        // 0x0087cff0
    void DestroyB();                      // 0x0087d260
};

// Image header block handed to the writer (0x2a70 bytes).
struct PngInfo {
    unsigned int pad0[4];
    unsigned int width;       // +0x10
    unsigned int height;      // +0x14
    unsigned int bpp;         // +0x18
    unsigned int pad1c[0x107];
    unsigned int colorType;   // +0x438
    unsigned int rest[(0x2a70 - 0x43c) / 4];
    void SetSize(unsigned int w, unsigned int h, unsigned int b) { width = w; height = h; bpp = b; }
};

struct PngSprite {
    int            format;   // +0x00 (0x15 = 8-bit palette)
    unsigned int   pad4[2];
    unsigned short width;    // +0x0c
    unsigned short height;   // +0x0e
    unsigned char  bpp;      // +0x10
    int GetHeight() const { return height; }
    unsigned short GetColumns() const { return width; }
    unsigned short GetRows() const { return height; }
    unsigned char GetDepth() const { return bpp; }
    void FillTexture(void* buf, int size, int zero);   // 0x011f0440
};

// @ 0x0075d4b0
bool BuildSceneCache(const char* path, PngSprite* sprite, bool paletted)
{
    if (sprite) {
        FileStream_s75d4b0* fs = new (g_140dc54, 0, 0, 0, 0) FileStream_s75d4b0(path);

        Stream st;
        PngInfo info;
        memset(&info, 0, sizeof(info));
        info.width = sprite->GetColumns(); info.height = sprite->GetRows(); info.bpp = sprite->GetDepth();
        if (paletted) { if (sprite->format == 0x15) info.colorType = 8; } else info.colorType = 0;

        fs->Open(3, 2, 1, 0);
        st.AttachB(fs);
        bool ok = true;
        if (st.OpenByIdB(4, 1)) {
            int size = (int)(info.bpp * info.height * info.width) / 8;
            unsigned char* buf = (unsigned char*)operator new[](size, g_140dc40, 0, 0, 0, 0);
            memset(buf, 0, size);
            sprite->FillTexture(buf, size, 0);
            bool ok = st.ReadB((int)&info, (int)buf, (int)(info.bpp * info.width) / 8);
            operator delete[](buf);
            st.CloseB(); fs->Close();
            return ok;
        }
        return ok;
    }
    return false;
}

// @ 0x0075d6a0
bool DoManagerUpdateImpl(const char* path, PngSprite* sprite, int width, int height, unsigned char* pixels, bool paletted)
{
    if (sprite && pixels) {
        FileStream_s75d4b0* fs = new (g_140dc54, 0, 0, 0, 0) FileStream_s75d4b0(path);

        Stream st;
        PngInfo info;
        memset(&info, 0, sizeof(info));
        info.width = width;
        info.height = height;
        info.bpp = sprite->GetDepth();
        if (paletted) {
            if (sprite->format == 0x15)
                info.colorType = 8;
        } else {
            info.colorType = 0;
        }

        fs->Open(3, 2, 1, 0);
        st.AttachB(fs);
        if (st.OpenByIdB(4, 1)) {
            bool ok = st.ReadB((int)&info, (int)pixels, (int)(info.bpp * info.width) / 8);
            st.CloseB();
            fs->Close();
            return ok;
        }
        return true;
    }
    return false;
}

// @ 0x0075d870
bool UpdateViaManager(int param_1)
{
    int o = *(int*)(param_1 + 8);
    int a = *(int*)(o + 0x110);
    int b = *(int*)(o + 0x11c);
    int d = *(int*)(o + 0x114);
    int c = *(int*)(o + 0x118);
    char* mgr = (char*)(o + 0xc);
    bool e = *(bool*)(o + 0x120);
    if (a != 0 && b != 0 && *mgr != 0)
        return DoManagerUpdateImpl(mgr, (PngSprite*)a, d, c, (unsigned char*)b, e);
    return true;
}

typedef void (*FactoryFn)(void*);
extern FactoryFn GetFactory();   // 0x011f9240

// ---- items of slice s0075f020 ----
void FUN_0075eda0();   // 0x0075eda0

// ---- items of slice s0075f7d0 ----
struct RenderJobList {
    void* erase(void* pos);          // 0x0075f3f0
    void* erase_thunk(void* pos);    // 0x0075f7d0
};

// Globals this file owns
char g_140dc40[] = "Graphics/PNGTemp";   // 0x0140dc40

// @ 0x012129d0 __unwindfunclet$?BuildSceneCache@@YA_NPBDPAUPngSprite@@_N@Z$0
// (the unwind funclet the compiler emits for the function at 0x0075d4b0)

// @ 0x012126f0 __unwindfunclet$?FUN_00756fc0@@YAXABUMeshVector_00756fc0@@AAU1@@Z$0
// (the unwind funclet the compiler emits for the function at 0x00756fc0)
// @ 0x01212530 __unwindfunclet$??1CS755da0@@QAE@XZ$0
// (the unwind funclet the compiler emits for the function at 0x00755da0)
