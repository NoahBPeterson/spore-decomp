// src/game/UTFSpore_Win32/SerializationService.cpp -- migrated from slice(s) s00999110 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/SerializationService.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/UTFWinTools/ISerAutoUpdate.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/KeyFilter.h"
#include "EA/UTFWinTools/SerCollection.h"
#include "EA/UTFWinTools/SerScope.h"
#include "EA/UTFWinTools/SerializationService.h"
#include "EA/Allocator/StackAllocator.h"
#include "EA/Trace/LogReporterVector.h"

// The vector-of-intrusive-pointers range erase at 0x00e25bd0 is declared (as its folded definition) in
// EA/Trace/LogReporterVector.h.  Alias the raw plugin-vector view onto that spelling so the call binds there.
typedef eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator> LogReporterVector;

// unnamed retail callees and globals (address in the comment)
#include <intrin.h>
#include <string.h>
#include <new>
void operator delete[](void*);  // 0x00f47380
struct ARCObj;
struct IRefLite;
extern "C" __declspec(noalias) ARCObj* FUN_00b6f4f0(ARCObj*, ARCObj*, ARCObj*, IRefLite**) throw(...);  // 0x00b6f4f0
#pragma intrinsic(_InterlockedExchange)

// ---- items of slice s00999110 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
struct RefVecObj { void FUN_004b5440(); };   // eastl::vector<T*> dtor body, thiscall
#define VF(o, off, sig) ((sig)(*(void***)(o))[(off) / 4])
struct IUnknown32 {
  virtual void AddRef();
  virtual void Release();
  virtual void v08();
  virtual void* Cast(uint type);
  virtual void v10();
  virtual void v14();
  virtual void v18();
  virtual void v1c();
  virtual void v20();
  virtual void v24();
  virtual void v28();
  virtual void v2c();
};
struct SSPluginVec {        // eastl::vector<IUnknown32*> (refcounted plugins)
  void** mpBegin;
  void** mpEnd;
  void** mpCap;
  char   mAlloc[8];
  SSPluginVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
  ~SSPluginVec() { ((RefVecObj*)this)->FUN_004b5440(); }
};
struct SSBinderVec {        // vector of binders; buffer freed only when its header word is set
  void** mpBegin;
  void** mpEnd;
  void** mpCap;
  char   mAlloc[8];
  SSBinderVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
  ~SSBinderVec() {
    if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
  }
};
struct SerializationService {
  virtual ~SerializationService();
  SSPluginVec mPlugins;     // +0x04 (begin/end/cap + 8-byte allocator)
  SSBinderVec mBinders;     // +0x18
  void*  mErrorCallback;    // +0x2c
  void*  mpCallbackContext; // +0x30
  SerializationService();
  __declspec(noinline) void Callback(uint code);   // reports an error code to the error callback
  void*  GetReader(void* arg);
  uint   Read(uint a, uint b, uint c, uint d);
  void   AddPlugin(IUnknown32* obj);
  void   RemovePlugin(IUnknown32* obj);
  void   ClearAll();
};
struct RcVec {                       // eastl::vector<AutoRefCount<..>, sp_vector_allocator>
  void** b; void** e; void** c; char alloc[4];
};
struct SpVec {                       // eastl::vector<T*, sp_vector_allocator>
  void** b; void** e; void** c; char alloc[4];
  void __thiscall DoInsertValue(void** pos, void** v);   // 0xa80dd0
  void __thiscall swap(SpVec* o);                        // 0x811a20
  void __thiscall insert_n(void** pos, uint n, void** value);   // 0x999dd0
  void push_back(void* v) {
    void** p = e;
    if (p < c) { e = p + 1; if (p) *p = v; }
    else DoInsertValue(p, &v);
  }
  void clear_all() {
    void** last = e; void** first = b;
    memcpy(first, last, (uint)((char*)e - (char*)last));
    e = e - (last - first);
  }
};
struct RcVecIns {                    // eastl::vector<AutoRefCount<T>, sp_vector_allocator>
  void __thiscall DoInsertValue(void** pos, IUnknown32** v);   // 0x004b6000
};
// ---- items of slice s00999110 end

// @ 0x00999480
void SerializationService::Callback(uint code)
{
  if (mErrorCallback)
    ((void (__cdecl*)(uint, int, int, int, void*))mErrorCallback)
      (code, 0, 0, 0, mpCallbackContext);
}

// @ 0x009994a0
uint SerializationService::Read(uint a, uint b, uint c, uint d)
{
  (void)d;
  void* p = VF(this, 0x10, void*(__thiscall*)(void*, uint))(this, 0xafc46457);
  if (p != 0)
    return VF(p, 0x10, uint(__thiscall*)(void*, uint, uint, uint, void*, void*, void*))
      (p, a, b, c, &mBinders.mpBegin, mErrorCallback, mpCallbackContext);
  return 0x4fc40001;
}

// @ 0x009994f0
void* SerializationService::GetReader(void* arg)
{
  void* result = 0;
  void** it = mPlugins.mpBegin;
  void** end = mPlugins.mpEnd;
  if (it != end) {
    do {
      if (result) break;
      result = ((IUnknown32*)*it)->Cast((uint)arg);
      ++it;
    } while (it != end);
  }
  return result;
}

// @ 0x00999520
SerializationService::SerializationService()
: mErrorCallback(0), mpCallbackContext(0) {}

// @ 0x00999550
SerializationService::~SerializationService()
{
}

#include <new>
// eastl::vector<AutoRefCount<IUnknown32> > and eastl::vector<void*> as 0x00999590 uses them
struct PluginRef {
  IUnknown32* mpObject;
  PluginRef(IUnknown32* p) : mpObject(p) { if (p) p->AddRef(); }
  PluginRef(const PluginRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~PluginRef() { if (mpObject) mpObject->Release(); }
};
struct PluginRefVector {
  PluginRef* mpBegin;
  PluginRef* mpEnd;
  PluginRef* mpCapacity;
  __declspec(noalias) void DoInsertValue(PluginRef* position, const PluginRef& value);   // 0x004b6000
  void push_back(const PluginRef& value) {
    if (mpEnd < mpCapacity)
      new ((void*)mpEnd++) PluginRef(value);
    else
      DoInsertValue(mpEnd, value);
  }
};
struct BinderVector {
  void** mpBegin;
  void** mpEnd;
  void** mpCapacity;
  void DoInsertValue(void** position, void* const& value);           // 0x00a80dd0
  void** erase(void** first, void** last) {
    memcpy(first, last, (uint)((char*)mpEnd - (char*)last));
    mpEnd -= last - first;
    return first;
  }
  void clear() { erase(mpBegin, mpEnd); }
  void push_back(void* const& value) {
    if (mpEnd < mpCapacity)
      {
      void** const slot = mpEnd++;
      if (slot)
        *slot = value;
    }
    else
      DoInsertValue(mpEnd, value);
  }
};

// @ 0x00999590
void SerializationService::AddPlugin(IUnknown32* obj)
{
  ((PluginRefVector*)&mPlugins)->push_back(obj);
  if (obj) {
    void* binder = obj->Cast(0x4fc56322);
    if (binder)
      ((BinderVector*)&mBinders)->push_back(binder);
  }
}

// eastl::remove for the plugin vector: find the first match, then compact the rest.
static inline void** RemovePluginRef(void** first, void** last, IUnknown32* const& value)
{
  while (first != last && *first != value)
    ++first;
  if (first != last) {
    void** i = first;
    return (void**)FUN_00b6f4f0((ARCObj*)++i, (ARCObj*)last, (ARCObj*)first, (IRefLite**)&value);
  }
  return first;
}

// @ 0x00999640
void SerializationService::RemovePlugin(IUnknown32* obj)
{
  void** const newEnd = RemovePluginRef(mPlugins.mpBegin, mPlugins.mpEnd, obj);
  if (newEnd != mPlugins.mpEnd) {
    ((LogReporterVector&)mPlugins).erase((LogReporterVector::iterator)newEnd, (LogReporterVector::iterator)mPlugins.mpEnd);
    ((BinderVector&)mBinders).clear();
    void** const end = mPlugins.mpEnd;
    for (void** it = mPlugins.mpBegin; it != end; ++it) {
      IUnknown32* plugin = (IUnknown32*)*it;
      if (plugin) {
        void* binder = plugin->Cast(0x4fc56322);
        if (binder)
          ((BinderVector&)mBinders).push_back(binder);
      }
    }
  }
}

// @ 0x00999720
void SerializationService::ClearAll()
{
  ((SpVec*)&mBinders.mpBegin)->clear_all();
  RcVec* plugins = (RcVec*)&mPlugins.mpBegin;
  union { RcVec* raw; LogReporterVector* typed; } pv;
  pv.raw = plugins;
  pv.typed->erase(pv.typed->mpBegin, pv.typed->mpEnd);
}
