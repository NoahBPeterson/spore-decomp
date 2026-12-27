#include "game/types.h"
#include "EA/Thread/Mutex.h"
#include "EA/UTFWinTools/RWTextureFactory.h"
#include "EA/UTFWinTools/SerCollection.h"
#include "EA/UTFWinTools/SerScope.h"
#include "EA/ResourceMan/Key.h"
#include "SP/EditorBaseHelpers.h"
#include "eastl/string.h"
#include <string.h>
extern wchar_t gEmptyString16[];
namespace EA { namespace ResourceMan { class Manager; }}
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager * GetManager(); }}
struct PtrVec {  // defined in Spui/SPUILayout.cpp
    void swap(PtrVec&);  // 0x00811a20
};
void operator delete[](void*);  // 0x00f47380
struct WideStr {  // defined in UTFSpore_Win32/EAInifile.cpp
    void DeallocateSelf();  // 0x00933960
};
void __fastcall FUN_00999050(char*);  // 0x00999050
void __fastcall SerCollection_RemoveAll(char*);  // 0x00999000
using EA::ResourceMan::Key;

// unnamed retail callees and globals (address in the comment)
extern "C" char g_14613b8[];   // IListener vftable
extern void* g_SerCollection_vftable[];       // 0x1446abc
namespace eastl { extern void* gpEmptyBucketArray[]; }  // 0x154df28
void __fastcall FreeArrayBlock(void** block);          // 0x007a41a0
extern const wchar_t g_emptyWString[] = L"***";        // 0x13fe144

struct WString16b {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity;
};
struct SerRehashPolicy {                       // eastl::prime_rehash_policy
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    unsigned mnNextResize;
    SerRehashPolicy() : mfMaxLoadFactor(1.0f), mfGrowthFactor(2.0f), mnNextResize(0) {}
};
struct SerHashtable {                         // eastl::hashtable<uint, AutoRefCount<...>> (0x20 bytes)
    int             mHashObj;                 // +0 (empty functor slot)
    void**          mpBucketArray;            // +4
    unsigned        mnBucketCount;            // +8
    unsigned        mnElementCount;           // +0xc
    SerRehashPolicy mRehashPolicy;            // +0x10
    int             mAllocator;               // +0x1c
    SerHashtable() : mnBucketCount(0), mnElementCount(0) { reset_lose_memory(); }
    void reset_lose_memory() {
        mnBucketCount = 1;
        mpBucketArray = eastl::gpEmptyBucketArray;
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
};
struct SerPtrVector {                         // eastl::vector<T*> (0x10 bytes)
    void** mpBegin; void** mpEnd; void** mpCapacity; int mAllocator;
    SerPtrVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct SerWString : WString16b {
    SerWString() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; ((cWString*)this)->RangeInitialize(g_emptyWString); }
};
struct SerKey {
    unsigned mInstance, mType, mGroup;
    SerKey() : mInstance(0), mType(0), mGroup(0) {}
};
struct SerCollection {
    void**       mpVtbl;                      // +0
    void*        mService;                    // +4
    void*        mAutoUpdate;                 // +8
    SerKey       mKey;                        // +0xc
    unsigned     mSerFlags;                   // +0x18
    SerHashtable mImports;                    // +0x1c
    SerHashtable mExports;                    // +0x3c
    SerPtrVector mList;                       // +0x5c
    int          mPad6c;                      // +0x6c
    SerWString   mName;                       // +0x70
    SerCollection();
};
typedef unsigned int uint;
struct PluginVecRaw { void FUN_004b5440(); };   // eastl::vector<T*> dtor body, thiscall
#define VF(o, off, sig) ((sig)(*(void***)(o))[(off) / 4])
struct SSPluginVec {        // eastl::vector<IUnknown32*> (refcounted plugins)
  void** mpBegin;
  void** mpEnd;
  void** mpCap;
  char   mAlloc[8];
  SSPluginVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
  ~SSPluginVec() { ((PluginVecRaw*)this)->FUN_004b5440(); }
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
  __declspec(noinline) void Callback(uint code) {
    if (mErrorCallback)
      ((void (__cdecl*)(uint, int, int, int, void*))mErrorCallback)
        (code, 0, 0, 0, mpCallbackContext);
  }
};
struct SpVec {                       // eastl::vector<T*, sp_vector_allocator>
  void** b; void** e; void** c; char alloc[4];
};
struct SerScope {                 // eastl::hashtable member (alloc, buckets, count, elems, policy)
  char  alloc[4];
  void** mpBucketArray;   // +0x04
  uint  mnBucketCount;    // +0x08
  uint  mnElementCount;   // +0x0c
  float mfMaxLoad, mfGrowth;
  uint  mnNextResize;
  char  pad[4];
  void __thiscall DoFreeNodes(void** array, uint count) throw();   // 0x961d60
  void clear() { DoFreeNodes(mpBucketArray, mnBucketCount); mnElementCount = 0; }
  void destroy() {
    clear();
    if (mnBucketCount > 1) operator delete[](mpBucketArray);
  }
};
struct IListener {
  virtual void AddRef() = 0;
  virtual void Release() = 0;
  virtual void v08() = 0;
  virtual void OnReload() = 0;
  virtual void ClearObjects() throw() = 0;
  virtual void v14() = 0;
};
struct SpVecDtor {
  void __thiscall Destroy();   // 0x007a41a0
};
struct ISvcAutoUpdate {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void Register(Key* k, void* listener) throw();    // +0x10
  virtual void Unregister(Key* k, void* listener) throw();  // +0x14
};
struct IClearSlot {
  virtual void s0() throw() = 0; virtual void s1() throw() = 0; virtual void s2() throw() = 0; virtual void s3() throw() = 0;
  virtual void Clear() throw() = 0;     // +0x10
};
struct SerCollection_s0099_9110 : IListener {
  SerializationService* mService;   // +0x04
  ISvcAutoUpdate*       mAutoUpdate;// +0x08
  Key                   mKey;       // +0x0c
  uint                  mSerFlags;  // +0x18
  SerScope              mImports;   // +0x1c
  SerScope              mExports;   // +0x3c
  SpVec                 mObjects;   // +0x5c
  char                  pad6c[4];   // +0x6c
  eastl::string16       mName;      // +0x70
  ~SerCollection_s0099_9110();
  void Shutdown();  // 0x009991e0 (SerCollection::Shutdown)
  bool Reload();  // 0x00999250 (SerCollection::Reload)
};

// ---- items of slice s00997f50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long _InterlockedExchangeAdd(volatile long*, long);
extern "C" long _InterlockedExchange(volatile long*, long);
extern "C" void  FUN_00a80dd0(void* a, void* b);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange)
struct Misc34 {
    int  AsInterface(int iid);     // 0x998100
    void f98140();                 // 0x998140
    void f98f80(int* p);           // 0x998f80
    void Append(void* o);          // 0x998fc0
};
// ---- items of slice s00997f50 end

// @ 0x00998fc0
void Misc34::Append(void* o)
{    struct Vec {
        void** b; void** e; void** c;
        void push(void* obj, void** orig) {
            void** p = e;
            if (p < c) {
                e = p + 1;
                if (p != 0) *p = obj;
                return;
            }
            ((void(__thiscall*)(void*, void**, void**))FUN_00a80dd0)(this, p, orig);
        }
    };
    void* obj = *(void* volatile*)&o;
    (*(void(__thiscall**)(void*))*(void**)obj)(obj);
    ((Vec*)((char*)this + 0x5c))->push(obj, &o);
}

// @ 0x00999000
void __fastcall SerCollection_RemoveAll(char* self)
{
    struct SerVec { char pad[0x5c]; void** begin; void** end; };
    SerVec* v = (SerVec*)self;
    void** end = v->end;
    for (void** p = v->begin; p != end; ++p) {
        void* o = *p;
        (*(void(__thiscall**)(void*))((char*)*(void**)o + 4))(o);
    }
    void** a = v->begin;
    void** b = v->end;
    memcpy(a, b, (unsigned int)((char*)v->end - (char*)b));
    v->end -= (b - a);
}

// @ 0x00999050
void __fastcall FUN_00999050(char* self)
{
    char* au = *(char**)(self + 8);
    if (au) {
        (*(void(__thiscall**)(char*, char*, char*))((char*)*(void**)au + 0x14))(au, self + 0xc, self);
        *(unsigned*)(self + 8) = 0;
    }
    (*(void(__thiscall**)(char*))((char*)*(void**)self + 0x10))(self);
    SerCollection_RemoveAll(self);
}

// @ 0x00999080
SerCollection::SerCollection()
: mpVtbl(g_SerCollection_vftable), mService(0), mAutoUpdate(0), mSerFlags(0)
{
}

// @ 0x00999110
SerCollection_s0099_9110::~SerCollection_s0099_9110()
{
  if (mAutoUpdate != 0) {
    mAutoUpdate->Unregister(&mKey, this);
    mAutoUpdate = 0;
  }
  ((IClearSlot*)(void*)this)->Clear();
  SerCollection_RemoveAll((char*)this);
  if (((int)((char*)mName.mpCapacity - (char*)mName.mpBegin) & -2) > 2 && mName.mpBegin != 0)
    operator delete[](mName.mpBegin);
  if (mObjects.b != 0 && ((int*)mObjects.b)[-1] != 0)
    operator delete[](mObjects.b);
  mExports.destroy();
  mImports.destroy();
  *(void**)this = g_14613b8;   // IListener base dtor: back to the base vftable
}

// @ 0x009991e0
void SerCollection_s0099_9110::Shutdown()
{
  if (mAutoUpdate != 0) {
    mAutoUpdate->Unregister(&mKey, this);
    mAutoUpdate = 0;
  }
  ((IListener*)(void*)this)->ClearObjects();
  SerCollection_RemoveAll((char*)this);
  mImports.clear();
  mExports.clear();
}

// @ 0x00999250
bool SerCollection_s0099_9110::Reload()
{
  if (mService != 0) {
    SpVec vec;
    vec.b = 0; vec.e = 0; vec.c = 0;
    ((::PtrVec*)&mObjects)->swap((*(PtrVec*)(&vec)));
    void* mgr = EA::ResourceMan::GetManager();
    if (mgr == 0)
      mService->Callback(0x4fbd0001);
    void* src = VF(mgr, 0x58, void*(__thiscall*)(void*, Key*))(mgr, &mKey);
    if (src == 0) {
      mService->Callback(0x4fbd0002);
    } else {
      void* stream = 0;
      char ok = VF(src, 0x34, char(__thiscall*)(void*, Key*, void**, int, int, int, int))(src, &mKey, &stream, 1, 6, 1, 0);
      if (ok == 0) {
        mService->Callback(0x4fbd0003);
      } else {
        void* reader = VF(stream, 0x18, void*(__thiscall*)(void*))(stream);
        if (reader == 0) {
          mService->Callback(0x4fbd0004);
          VF(stream, 0x24, void(__thiscall*)(void*))(stream);
        } else {
          eastl::string16 str;
          str.mpBegin = gEmptyString16;
          str.mpEnd = gEmptyString16;
          str.mpCapacity = gEmptyString16 + 1;
          VF(mgr, 0x7c, void(__thiscall*)(void*, Key*, eastl::string16*))(mgr, &mKey, &str);
          if (str.mpBegin != str.mpEnd)
            mName.assign(str);
          int r = VF(mService, 0x18, int(__thiscall*)(void*, void*, wchar_t*, void*, uint))(mService, reader, mName.mpBegin, this, mSerFlags);
          if (r == 0) {
            VF(stream, 0x24, void(__thiscall*)(void*))(stream);
            ((::PtrVec*)&mObjects)->swap((*(PtrVec*)(&vec)));
            FUN_00999050((char*)this);
            ((::PtrVec*)&mObjects)->swap((*(PtrVec*)(&vec)));
            OnReload();
            if (mSerFlags & 1) {
              mAutoUpdate = VF(mService, 0x10, ISvcAutoUpdate*(__thiscall*)(void*, uint))(mService, 0x2fbf2058);
              if (mAutoUpdate != 0)
                mAutoUpdate->Register(&mKey, this);
            }
            ((WideStr*)&str)->DeallocateSelf();
            if (stream != 0)
              VF(stream, 8, void(__thiscall*)(void*))(stream);
            FreeArrayBlock((void**)&vec);
            return true;
          }
          ((WideStr*)&str)->DeallocateSelf();
          VF(stream, 0x24, void(__thiscall*)(void*))(stream);
        }
        if (stream != 0)
          VF(stream, 8, void(__thiscall*)(void*))(stream);
      }
    }
    if (vec.b != 0 && ((int*)vec.b)[-1] != 0)
      operator delete[](vec.b);
  }
  return false;
}

// @ 0x00998fa0
void EA::UTFWinTools::SerCollection::ResourceChanged()
{
    Reload();
}
