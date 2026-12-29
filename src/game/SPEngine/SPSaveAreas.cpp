// src/game/SPEngine/SPSaveAreas.cpp -- migrated from slice(s) s006b37d0, s006b27f0, s006b18c0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPSaveAreas.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "EA/Allocator/ZoneObject.h"
#include <new>
#include "game/types.h"
#include "EA/ResourceMan/Database.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/ResourceMan/Resource.h"
#include "SP/cPropertyList.h"
#include "SP/cString.h"
#include <intrin.h>
#include "SP/cDirectPropertyList.h"
#include "SP/cJob.h"
#include <wchar.h>
#include "SP/Accessor.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/EastlStandIns.h"
#include "EA/Variant.h"
using EA::Variant;
struct UrlString_s0059_9bb0 {  // defined in SPEditors/SmallFunctions.cpp
    void AppendString(wchar_t const*);  // 0x00599bb0
};
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    __declspec(noalias) WStr_s0042_92a0* Append(unsigned short const*, unsigned short const*);  // 0x00429580
};
struct DatabasePackedFile {  // defined in UTFSpore_Win32/DatabasePackedFile_v2.cpp
    bool SetHoleOptions(unsigned int, float);  // 0x006bc3a0
};
struct wstring {  // defined in SPBake/SPEditorValidity.cpp
    void push_back(wchar_t);  // 0x004f6510
};
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace EA { namespace ResourceMan { class Key; } }
namespace EA { namespace ResourceMan { class Resource; } }
extern "C" bool FUN_006acfe0(EA::ResourceMan::Key*, EA::ResourceMan::Resource*) throw(...);  // 0x006acfe0
struct IRef6;
bool SP_CreateCachedDirectorySave(unsigned int, wchar_t const*, wchar_t const*, IRef6**, IRef6**, unsigned int);  // 0x006b2dc0
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
void SP_RegisterSaveArea(unsigned int, void*, void*);  // 0x006b3760
struct IResProv;
struct Key3;
extern "C" char FUN_006b4b60(void*, void*, IResProv*, Key3*) throw(...);  // 0x006b4b60
namespace SP { wchar_t const* GetDirFromID(unsigned int); }  // 0x006886b0
#pragma intrinsic(_ReadWriteBarrier)

// unnamed retail callees and globals (address in the comment)

// ---- items of slice s006b18c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SaveAreaMap {
  uint32_t  f0;       // +0x00
  uint32_t  head;     // +0x04  (sentinel address 0x0152fdc8)
  uint32_t* root;     // +0x08  (0x0152fdcc)
  uint32_t  f3;       // +0x0c
  void find(void** out, const uint32_t* key);   // 0x00e5c780 (thiscall)
};
struct PropertyMgr4 {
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
virtual void v10();
virtual void v11();
  virtual void v12();
  virtual void Call34(void*, void*, void*);     // slot 13 (0x34)
};
struct ResourceMgr4 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
  virtual uint32_t Call20(void*, void*, void*, void*, void*);  // slot 8 (0x20)
virtual void v9();
virtual void v10();
virtual void v11();
  virtual int Call30(void*, void*, void*);      // slot 12 (0x30)
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
  virtual bool Call50(int a, void* p, int b);   // slot 20 (0x50)
};
struct SaveObj {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
  virtual void v8();
  virtual void Call24();                        // slot 9 (0x24)
virtual void v10();
virtual void v11();
virtual void v12();
  virtual bool Call34(void*, void*, void*, void*, void*, void*); // slot 13
};
struct Key12 { uint32_t a, b, c; };
struct OwnerRef { virtual void AddRef(); virtual void Release(); };   // refcount subobject at owner+4
struct RefVt { virtual void AddRef(); virtual void Release(); };
struct RefA { uint32_t pad0; RefVt ref; };       // polymorphic subobject at +0x4
struct RefB { virtual void AddRef(); virtual void Release(); };
// a save area node value: two reference-holding members; constructing one adds a reference, destroying one
// releases it, and a throw while building the second unwinds the first
struct RefAHold {
  RefA* p;
  RefAHold(RefA* x) : p(x) { if (p != 0) { p->ref.AddRef(); } }
  ~RefAHold() { if (p != 0) { p->ref.Release(); } }
};
struct RefBHold {
  RefB* p;
  RefBHold(RefB* y) : p(y) { if (p != 0) { p->AddRef(); } }
  ~RefBHold() { if (p != 0) { p->Release(); } }
};
struct RefPairObj {
  RefAHold a;
  RefBHold b;
  RefPairObj() : a(0), b(0) {}
  __declspec(noinline) RefPairObj(RefA* x, RefB* y);                     // 0x6b1dc0
  __declspec(noinline) RefPairObj(const RefPairObj& o);                  // 0x6b1e90
  __declspec(noinline) ~RefPairObj();                                    // 0x6b1e20
  __declspec(noinline) RefPairObj& operator=(const RefPairObj& o);       // 0x6b1ef0
};
struct EaHeader { uint32_t mRefCount; };            // 4 bytes in front of every EA allocation
static inline void FreeOwned(void* p) {
  if (p != 0 && ((EaHeader*)p)[-1].mRefCount != 0) operator delete[](p);
}
struct IConfigFile {
virtual void s00();
virtual void Release();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
  virtual void s18();
  virtual bool HasSection(uint32_t key);                         // +0x1c
virtual void s20();
virtual void s24();
  virtual Variant* GetVariant(uint32_t key);                     // +0x28
};
struct IExtMapSink {
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1c();
virtual void s20();
virtual void s24();
virtual void s28();
virtual void s2c();
virtual void s30();
virtual void s34();
virtual void s38();
virtual void s3c();
virtual void s40();
virtual void s44();
virtual void s48();
  virtual void AddMapping(uint32_t value, unsigned long number);  // +0x4c
virtual void s50();
virtual void s54();
virtual void s58();
virtual void s5c();
virtual void s60();
virtual void s64();
virtual void s68();
virtual void s6c();
  virtual void SetKey(uint32_t key);                             // +0x70
};
struct IPropMgrOpen {
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1c();
virtual void s20();
virtual void s24();
virtual void s28();
  virtual bool Open(void* source, uint32_t section, IConfigFile** out);   // +0x2c
};
void* __fastcall VariantTypeTraits_Key_GetTPTR(Variant* v);      // 0x00454b10
struct Elem12 { uint32_t a, b, c; };
struct Vec12 { Elem12* mpBegin; Elem12* mpEnd; Elem12* mpCap; };
struct SaveAreaObj {
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1c();
virtual void s20();
virtual void s24();
virtual void s28();
virtual void s2c();
  virtual void Collect(Vec12* out, void* unused);   // +0x30
virtual void s34();
virtual void s38();
virtual void s3c();
  virtual void DestroyElem(Elem12* it);            // +0x40
};
struct WString {                             // eastl::wstring (0xc bytes)
  wchar_t* mpBegin;   // +0x00
  wchar_t* mpEnd;     // +0x04
  wchar_t* mpCap;     // +0x08
  WString(const wchar_t* s);                 // 0x00579a90 range_initialize
};
struct DatabaseDirectoryFiles {
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
  virtual bool Configure(int a, int b, int c);   // +0x18
  virtual void Shutdown();                       // +0x1c
virtual void s20();
virtual void s24();
virtual void s28();
virtual void s2c();
virtual void s30();
virtual void s34();
virtual void s38();
virtual void s3c();
virtual void s40();
virtual void s44();
virtual void s48();
virtual void s4c();
virtual void s50();
virtual void s54();
virtual void s58();
virtual void s5c();
virtual void s60();
virtual void s64();
virtual void s68();
virtual void s6c();
  virtual void SetSink(void* sink);              // +0x70
  OwnerRef ref;                                  // +0x04 refcounted handle
  DatabaseDirectoryFiles(const wchar_t* path, void* alloc);   // 0x008d7400
};
// ---- items of slice s006b18c0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s006b27f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern bool EnsureDirectoryExists(const wchar_t* dir);           // 0x00932ae0
extern void ReadExtensionMappingsFromPropFile(uint32_t group, IExtMapSink* db);   // 0x006b2110
static const float g_13eb95c = 3.0f;                                          // 0x013eb95c
struct SavePair {                             // eastl::pair<const unsigned, cSPSaveArea>
  uint32_t first;
  RefPairObj second;
  SavePair(const uint32_t& k, const RefPairObj& v) : first(k), second(v) {}
};
struct SavePairResult { struct RBNode5* node; bool inserted; };
struct RBNode5;
struct RBNode5 {
  RBNode5* left;    // +0x00
  RBNode5* right;   // +0x04
  uint32_t m8;      // +0x08
  uint32_t mc;      // +0x0c
  uint32_t m10;     // +0x10
  RefPairObj val;     // +0x14
};
struct SaveObj5 {
  virtual void v0();
  virtual void v1();
  virtual void Call08();     // 0x08
  virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Call1c();     // 0x1c
};
struct TrueTag5 {};
struct SaveMap5 {
  uint32_t f0;       // +0x00
  uint32_t head;     // +0x04
  uint32_t root;     // +0x08
  uint32_t nukep;    // +0x0c
  uint32_t f10;      // +0x10
  uint32_t f14;      // +0x14
  void Nuke(RBNode5* n);   // 0x6b2aa0 (thiscall, this ignored)
  RefPairObj& Index(const uint32_t& key);      // 0x6b3680 operator[]
  void DoInsertValue(SavePairResult* sret, RBNode5* hint, const SavePair& v, TrueTag5 unique);   // 0x6b3520
};
extern SaveMap5 g_m5;
static __forceinline SaveAreaMap& SaveAreas() { return *(SaveAreaMap*)&g_m5; }
struct IRef6 { virtual void AddRef(); virtual void Release(); };      // plain AddRef/Release interface
struct IRefSub { virtual void AddRef(); virtual void Release(); };    // refcount sub-object at +4 of the db objects
struct WStrA {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  explicit WStrA(const wchar_t* p) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; ((cWString*)this)->RangeInitialize(p); }
  ~WStrA() {
    if (((mpCapacity - mpBegin) & ~1) > 2 && mpBegin) {
      delete[] mpBegin;
    }
  }
};
inline const wchar_t* WStrEnd(const wchar_t* s) { const wchar_t* e = s; while (*e) ++e; return s + (e - s); }
struct DbDirFiles {                    // EA::ResourceMan::DatabaseDirectoryFiles (0x168 bytes)
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void SetMappingFile(uint32_t group);    // 0x70
  IRefSub ref;                         // +4
  char pad[0x168 - 8];
  DbDirFiles(const wchar_t* dir, int flags);       // 0x008d7400
};
struct DbPackedFile {                  // EA::ResourceMan::DatabasePackedFile (0x388 bytes)
  virtual void v0(); virtual void v1();
  IRefSub ref;
  char pad[0x388 - 8];
  DbPackedFile(const wchar_t* path, int flags);    // 0x008d9f80
  void Open(int a);                                // 0x008d8560
};
struct DbXFile {                       // 0x5a8-byte database (0x6bdc50)
  virtual void v0(); virtual void v1();
  IRefSub ref;
  char pad[0x5a8 - 8];
  DbXFile(const wchar_t* path, int flags);         // 0x006bdc50
  void Open(int a);                                // 0x006bc3d0
};
struct DbService {                     // object returned by FUN_006b00a0 (db service)
  virtual void v0();
  virtual void Release();              // 0x04
  virtual void Shutdown();             // 0x08
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual bool Start(int a, int b, int c);   // 0x18
  virtual void Stop();                 // 0x1c
  IRefSub ref;                         // +4
};
struct IResManager6 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19();
  virtual bool RegisterDatabase(int priority, void* db, int timeout);   // 0x50
};
extern IRef6* LRUCacheCreate(void* db, uint32_t arg);            // 0x006b0ed0
extern "C" DbService* FUN_006b00a0(void* db, IRef6* cache) throw(...);              // 0x006b00a0
void* __cdecl operator new(size_t, const char*, int, int, int, int);   // EA::Allocator::ZoneObject::operator_new (0x926020)
void __cdecl operator delete(void* p);                                 // 0x00f47380
void __cdecl operator delete(void*, const char*, int, int, int, int);   // placement delete matching the 6-argument operator new above (retail's EH state for the new-expression)
    void operator delete(void*); // 0x00f47380
// ---- items of slice s006b27f0 end

// ---- items of slice s006b37d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
    void CreateDirectorySave(...); // 0x006b2620
bool g_editorMode6 = false;         // 0x16046d8
bool g_serverMode6 = true;         // 0x152fbcc
bool g_gfxMode6 = true;            // 0x152fbcd
extern const wchar_t kEmptyString16[];
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t*, const wchar_t*);
void operator delete[](void* p);   // 0x00f47380
struct IRef6_s006b_37d0 {
    virtual void v0();
    virtual void Release();
};
struct SaveObj6 { uint32_t pad0; IRef6_s006b_37d0 ref; };   // refcounted through the +4 subobject
struct SaveRef6 {
  SaveObj6* p;
  SaveRef6() : p(0) {}
  ~SaveRef6() { if (p) p->ref.Release(); }
  SaveObj6** AsOutParam() { if (p) { SaveObj6* const old = p; p = 0; old->ref.Release(); } return &p; }
};
struct Ref6b {
  IRef6_s006b_37d0* p;
  Ref6b() : p(0) {}
  ~Ref6b() { if (p) p->Release(); }
  IRef6_s006b_37d0** AsOutParam() { if (p) { IRef6_s006b_37d0* const old = p; p = 0; old->Release(); } return &p; }
};
bool CreateDirectorySave(uint32_t root, const wchar_t* name, SaveObj6** out, uint32_t key);   // 0x006b2620
extern "C" bool SP_CreateLocationSave(uint32_t id, const wchar_t* name, IRef6** out, void* extra, bool package) throw(...);   // 0x006b3430
static inline bool CreateSaveFolder(uint32_t root, const wchar_t* name, SaveObj6** out, uint32_t key) { return CreateDirectorySave(root, name, out, key); }
void __cdecl SP_RegisterSaveArea(uint32_t key, void* a, void* b);
static inline bool AddSaveFolder(uint32_t root, const wchar_t* name, SaveObj6** out, uint32_t key) { const bool created = CreateDirectorySave(root, name, out, key); if (created) SP_RegisterSaveArea(key, *out, 0); return created; }
extern "C" bool SP_CreatePackageSave(uint32_t id, const wchar_t* sub1, const wchar_t* sub2, IRef6** outFile) throw(...);   // 0x006b3240
extern "C" bool cDirectoriesCheat_Execute(uint32_t id, const wchar_t* sub1, const wchar_t* sub2, IRef6** outFile) throw(...);   // 0x006b3050
extern "C" bool SP_cAppSystem_CreateHTTPServer(uint32_t id, const wchar_t* sub, IRef6** outServer, IRef6** outCache, uint32_t cacheArg, uint32_t extraGroup) throw(...);   // 0x006b27f0
extern "C" bool OpenPreCommitFile(uint32_t id, const wchar_t* sub1, const wchar_t* sub2, IRef6** outServer, IRef6** outCache, uint32_t cacheArg) throw(...);   // 0x006b2b30
struct PropDesc6 { char pad[0x118]; int flag118; };
struct PropListFn6 {
  char pad[0x3c]; PropDesc6* desc;
};
extern PropListFn6* g_appProps6;   // 0x15fd918
struct WStr6 : SP::string {
  wchar_t* b; wchar_t* e; wchar_t* cap; void* alloc;
  WStr6(const wchar_t* s) : b(0), e(0), cap(0) { ((cWString*)this)->RangeInitialize(s); }
  int rfind(wchar_t c, unsigned int pos);   // 0x0041dfc0
  ~WStr6() { if ((((char*)cap - (char*)b) & ~1) > 2 && b) operator delete[](b); }   // byte capacity, signed compare
};
struct Key3 { uint32_t inst, type, group; };
struct KeyRef6 { uint32_t pad[2]; uint32_t inst, type, group; };
#define V6(n) virtual void v##n();
struct ResMgr6 {
  V6(0) V6(1) V6(2) V6(3) V6(4) V6(5) V6(6) V6(7) V6(8) V6(9) V6(10) V6(11) V6(12) V6(13) V6(14) V6(15)
  V6(16) V6(17)
  virtual void* GetFormat(uint32_t type, int n);   // 0x48
  V6(19) V6(20) V6(21) V6(22) V6(23) V6(24) V6(25) V6(26) V6(27) V6(28) V6(29) V6(30) V6(31)
  virtual void SetName(void* key, const wchar_t* name);   // 0x80
  V6(33) V6(34)
  virtual const wchar_t* GetExt(uint32_t type);           // 0x8c
};
struct IStream6 {
  V6(0) V6(1)
  virtual void Release();   // 0x08
  V6(3) V6(4) V6(5) V6(6) V6(7) V6(8)
  virtual void Close();     // 0x24
};
struct Res6 {
  V6(0) V6(1) V6(2)
  virtual uint32_t GetKind();          // 0x0c
  V6(4) V6(5) V6(6) V6(7) V6(8) V6(9) V6(10) V6(11) V6(12)
  virtual bool Open(void* key, IStream6** out, int a, int b, int c, int d);   // 0x34
  V6(14) V6(15) V6(16) V6(17) V6(18)
  virtual void SetName(const wchar_t* n, uint32_t type);   // 0x4c
  V6(20) V6(21) V6(22) V6(23)
  virtual const wchar_t* GetName(uint32_t type);           // 0x60
  virtual bool GetPath(void* key, wchar_t* buf);           // 0x64
  V6(26)
  virtual uint32_t GetGroup();                             // 0x6c
};
struct Fmt6 {
  V6(0) V6(1) V6(2) V6(3) V6(4) V6(5) V6(6) V6(7) V6(8) V6(9)
  virtual bool Write(void* key, IStream6* strm, int z, uint32_t type);   // 0x28
};
bool SPKeyFromNameW(EA::ResourceMan::Key* k, const wchar_t* name, uint32_t type, uint32_t group);   // 0x0068d840
// ---- items of slice s006b37d0 end

// @ 0x006b1d50
extern "C" void SP_SaveResource(void* p, uint32_t val, char flag) throw(...)
{
  if (*(uint32_t*)((uint32_t)p + 0xc) == 0xb1b104) {
    PropertyMgr4* pm = (PropertyMgr4*)SP::PropertyManager();
    pm->Call34(p, *(void**)((uint32_t)p + 8), *(void**)((uint32_t)p + 0x10));
  } else {
    FUN_006acfe0((EA::ResourceMan::Key*)(((uint32_t)p + 8)), (EA::ResourceMan::Resource*)p);
  }
  if (flag != 0) {
    FUN_006b4b60(p, (void*)val, 0, 0);
    return;
  }
  ResourceMgr4* rm = (ResourceMgr4*)SP::ResourceManager();
  rm->Call20(p, 0, (void*)val, 0, 0);
}

// @ 0x006b1dc0
RefPairObj::RefPairObj(RefA* x, RefB* y)
  : a(x), b(y)
{
}

// @ 0x006b1e20
RefPairObj::~RefPairObj()
{
}

// @ 0x006b1e90
RefPairObj::RefPairObj(const RefPairObj& o)
  : a(o.a.p), b(o.b.p)
{
}

// @ 0x006b1ef0
RefPairObj& RefPairObj::operator=(const RefPairObj& o)
{
  RefA* const pa = o.a.p;
  RefA* const oldA = a.p;
  if (pa != oldA) {
    if (pa != 0)
      pa->ref.AddRef();
    a.p = pa;
    if (oldA != 0)
      oldA->ref.Release();
  }
  RefB* const pb = o.b.p;
  RefB* const oldB = b.p;
  if (pb != oldB) {
    if (pb != 0)
      pb->AddRef();
    b.p = pb;
    if (oldB != 0)
      oldB->Release();
  }
  return *this;
}

// @ 0x006b1f60
namespace SP {
extern "C" bool IsSaveArea(EA::ResourceMan::Database const * p) throw(...)
{
  uint32_t* it = SaveAreas().root;
  while (it != &SaveAreas().head) {
    if (it[5] == (uint32_t)p) {
      return true;
    }
    it = (uint32_t*)RBTreeIncrement((RBNode*)it);
  }
  return false;
}
}  // namespace SP

// @ 0x006b1f90
void* SP_GetSaveArea(uint32_t key)
{
  uint32_t* out;
  SaveAreas().find((void**)&out, &key);
  if (out != &SaveAreas().head) {
    return (void*)out[5];
  }
  return 0;
}
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager * ResourceManager(); }

// @ 0x006b1fc0
namespace SP {
void FlushAllSaveAreas()
{
  for (uint32_t* it = SaveAreas().root; it != &SaveAreas().head;
       it = (uint32_t*)RBTreeIncrement((RBNode*)it)) {
    SaveObj* o = (SaveObj*)it[6];
    if (o != 0) {
      o->Call24();
    }
  }
}
}  // namespace SP

extern "C" void __cdecl FUN_011ac19c(...);
struct il2c_vc0_s006b2000 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual bool s8(int, int, int, int, int);
};
extern "C" unsigned char g_0152fdc4[];
extern "C" unsigned char g_0152fdc8[];
struct C_00e5c780_s006b2000 { void FUN_00e5c780(unsigned int, unsigned int); };
// @ 0x006b2000
bool FUN_006b2000(void* p, char flag)
{
    int v_l4;
    int t1008;
    int v_l8 = (int)((int)&FUN_011ac19c);
    ((C_00e5c780_s006b2000*)g_0152fdc4)->FUN_00e5c780((unsigned int)&v_l4, (unsigned int)&v_l8);
    int il2c_f1 = 0;
    if (v_l4 != (int)g_0152fdc8) {
        t1008 = *(int*)((char*)v_l4 + 20);
        if (t1008 != 0) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        return false;
    }
    ((void(__cdecl*)(...))&FUN_006acfe0)((unsigned int)((int)p + 8), p);
    if (flag != 0) {
        return (bool)((unsigned char)(bool)((bool(__cdecl*)(...))&FUN_006b4b60)(p, t1008, 0, 0));
    }
    return (bool)((unsigned char)((bool)((il2c_vc0_s006b2000*)(int)SP::ResourceManager())->s8((int)p, 0, t1008, 0, 0)));
}

extern "C" void __cdecl FUN_011ac1ac(...);
struct C_00e5c780_s006b2090 { void FUN_00e5c780(unsigned int, unsigned int); };
namespace SendSel { struct Target; bool __cdecl FreeTarget(Target* t, int flag); }
// @ 0x006b2090
bool __cdecl SendSel::FreeTarget(Target* p, int flag)
{
    int iterator;
    int data;
    int key = (int)&FUN_011ac1ac;
    ((C_00e5c780_s006b2090*)g_0152fdc4)->FUN_00e5c780((unsigned int)&iterator, (unsigned int)&key);
    int found = 0;
    if (iterator != (int)g_0152fdc8) {
        data = *(int*)((char*)iterator + 20);
        if (data != 0)
            found = 1;
    }
    if (found == 0)
        return false;
    if ((unsigned char)flag != 0)
        return (bool)((unsigned char)(bool)((bool(__cdecl*)(...))&FUN_006b4b60)(p, data, 0, 0));
    return (bool)((unsigned char)((bool)((il2c_vc0_s006b2000*)(int)SP::ResourceManager())->s8((int)p, 0, data, 0, 0)));
}

// The property file lists pairs of strings (the type id in hexadecimal, the extension) and the default resource key.
// @ 0x006b2110
void ReadExtensionMappingsFromPropFile(uint32_t propKey, IExtMapSink* sink)
{
    EA::AutoRefCount<IConfigFile> file;
    IPropMgrOpen* const manager = (IPropMgrOpen*)SP::PropertyManager();
    if (manager && manager->Open((void*)propKey, 0x1c7ac81, &file.AsOutParam())) {
        if (file->HasSection(0x4334f33)) {
            Variant* const v = file->GetVariant(0x4334f33);
            uint32_t count = ((v->mFlags & 0x30) ? v->mPointer.mElementCount : (v->mTypeId != 0)) & ~1u;
            const eastl::string16* it = (v->mFlags & 0x30) ? (const eastl::string16*)v->mPointer.mpData : (v->mTypeId ? (const eastl::string16*)v : 0);
            for (const eastl::string16* const last = it + count; it < last; ++it) {
                const wchar_t* const text = it->c_str();
                const int length = (int)(it->mpEnd - it->mpBegin);
                wchar_t* numberEnd;
                const unsigned long number = wcstoul(text, &numberEnd, 16);
                ++it;
                if (numberEnd - text == length)
                    sink->AddMapping((uint32_t)it->c_str(), number);
            }
        }
        if (file->HasSection(0x4334f34)) {
            const Key12 key = *(const Key12*)VariantTypeTraits_Key_GetTPTR(file->GetVariant(0x4334f34));
            sink->SetKey(key.c);
        }
    }
}

// @ 0x006b22a0
void* SP_UpdateSaveAreas(void* p)
{
  for (uint32_t* it = SaveAreas().root; it != &SaveAreas().head;
       it = (uint32_t*)RBTreeIncrement((RBNode*)it)) {
    SaveObj* o = (SaveObj*)it[5];
    if (o->Call34(p, 0, (void*)1, (void*)6, (void*)1, 0)) {
      return o;
    }
  }
  return 0;
}

// @ 0x006b22f0
void* FUN_006b22f0(void* p)
{
  ResourceMgr4* rm = (ResourceMgr4*)SP::ResourceManager();
  for (uint32_t* it = SaveAreas().root; it != &SaveAreas().head;
       it = (uint32_t*)RBTreeIncrement((RBNode*)it)) {
    SaveObj* o = (SaveObj*)it[5];
    if (rm->Call30(p, 0, o) != 0) {
      return o;
    }
  }
  return 0;
}

// @ 0x006b2350
void SP_SomethingAllSaveAreas()
{
  for (uint32_t* it = SaveAreas().root; it != &SaveAreas().head;
       it = (uint32_t*)RBTreeIncrement((RBNode*)it)) {
    SaveObj* o = (SaveObj*)it[5];
    o->Call24();
  }
}

struct il2c_vc0_s006b2400 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int, int);
};
struct il2c_vc1_s006b2400 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int);
};
extern "C" unsigned char g_0152fdc4[];
extern "C" unsigned char g_0152fdc8[];
struct C_00e5c780_s006b2400 { void FUN_00e5c780(unsigned int, unsigned int); };
void __cdecl FUN_00f47380(...) throw();
struct G0_006b2400 {
    int v_l32[5];
    __forceinline G0_006b2400() {
        (*(int*)&v_l32[0]) = (int)((int)(0));
        (*(int*)&v_l32[1]) = (int)((int)(0));
        (*(int*)&v_l32[2]) = (int)((int)(0));
    }
    __forceinline ~G0_006b2400() {
        if (((*(int*)&v_l32[0])) != (int)(0)) {
            if ((int)*(int*)((char*)(((*(int*)&v_l32[0]))) - 4) != (int)(0)) {
                operator delete[]((void *)(((*(int*)&v_l32[0]))));
            }
        }
    }
};
// @ 0x006b2400
extern "C" void FUN_006b2400(uint32_t key) throw(...)
{
    int x4;
    int v_l36;
    *(int*)&(x4) = (int)key;
    ((C_00e5c780_s006b2400*)(int)g_0152fdc4)->FUN_00e5c780((unsigned int)((int)((int)&v_l36)), (unsigned int)(((int)((int)&x4))));
    if (v_l36 != (int)g_0152fdc8) {
        int t1011 = *(int*)((char*)v_l36 + 20);
        if (t1011 != 0) {
            G0_006b2400 o0;
            ((il2c_vc0_s006b2400*)t1011)->s12((int)((int)((int)&o0.v_l32)), 0);
            int t1022 = (o0.v_l32[0]);
            int t1023 = (o0.v_l32[1]);
            if (t1022 != t1023) {
                do {
                    ((il2c_vc1_s006b2400*)t1011)->s16(t1022);
                    t1022 = t1022 + 12;
                } while (t1022 != t1023);
                t1022 = (o0.v_l32[0]);
            }
        }
    }
}

struct LStr_006b3430 : cWString {
    __declspec(noalias) void FUN_00579a90(const wchar_t* s);   // 0x00579a90 cWString::RangeInitialize, declared noalias
    LStr_006b3430(const wchar_t* p) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; FUN_00579a90(p); }
    ~LStr_006b3430() { if ((mpCapacity - mpBegin) > 1 && mpBegin) { delete[] mpBegin; } }
};

struct DirFilesRef {
    DbDirFiles* p;
    DirFilesRef(DbDirFiles* x) : p(x) { if (p) { p->ref.AddRef(); } }
    ~DirFilesRef() { if (p) { p->ref.Release(); } }
};

// @ 0x006b2620
bool CreateDirectorySave(uint32_t id, const wchar_t* name, SaveObj6** outFiles, uint32_t extraGroup)
{
    LStr_006b3430 dir(SP::GetDirFromID(id));
    ((WStr_s0042_92a0*)&dir)->Append((unsigned short const*)name, (unsigned short const*)WStrEnd(name));
    DirFilesRef files(new("App", 0, 0, 0, 0) DbDirFiles(dir.mpBegin, 0));
    if (files.p) {
        ((IRef6*)files.p)->Release();
        ReadExtensionMappingsFromPropFile(0x1c7ac81, (IExtMapSink*)files.p);
        if (extraGroup) {
            files.p->SetMappingFile(extraGroup);
            ReadExtensionMappingsFromPropFile(extraGroup, (IExtMapSink*)files.p);
        }
        if (((DbService*)files.p)->Start(3, 4, 0)) {
            if (((IResManager6*)SP::ResourceManager())->RegisterDatabase(1, files.p, 1000)) {
                *outFiles = (SaveObj6*)files.p;
                files.p->ref.AddRef();
                return true;
            }
            ((DbService*)files.p)->Stop();
        }
        ((DbService*)files.p)->Shutdown();
    }
    return false;
}

// Owners of the objects a cached save area is made of.  SubRef counts through the interface at +4, CacheRef through the
// object itself; Detach hands the reference to the caller.
template <class T> struct SubRef {
    T* p;
    SubRef(T* x) : p(x) { if (p) { p->ref.AddRef(); } }
    ~SubRef() { if (p) { p->ref.Release(); } }
    T* Detach() { T* const x = p; p = 0; return x; }
};
struct CacheRef {
    IRef6* p;
    CacheRef(IRef6* x) : p(x) { if (p) { p->AddRef(); } }
    ~CacheRef() { if (p) { p->Release(); } }
    IRef6* Detach() { IRef6* const x = p; p = 0; return x; }
};

// @ 0x006b27f0
extern "C" bool __cdecl SP_cAppSystem_CreateHTTPServer(uint32_t id, const wchar_t* sub, IRef6** outServer, IRef6** outCache, uint32_t cacheArg, uint32_t extraGroup) throw(...)
{
    LStr_006b3430 dir(SP::GetDirFromID(id));
    ((WStr_s0042_92a0*)&dir)->Append((unsigned short const*)sub, (unsigned short const*)WStrEnd(sub));
    SubRef<DbDirFiles> files(new("App", 0, 0, 0, 0) DbDirFiles(dir.mpBegin, 0));
    if (files.p == 0)
        return false;
    CacheRef cache(LRUCacheCreate(files.p, cacheArg));
    if (cache.p == 0)
        return false;
    SubRef<DbService> service(FUN_006b00a0(files.p, cache.p));
    if (service.p == 0)
        return false;
    service.p->Release();
    ReadExtensionMappingsFromPropFile(0x1c7ac81, (IExtMapSink*)files.p);
    if (extraGroup) {
        files.p->SetMappingFile(extraGroup);
        ReadExtensionMappingsFromPropFile(extraGroup, (IExtMapSink*)files.p);
    }
    if (service.p->Start(3, 4, 0)) {
        if (((IResManager6*)SP::ResourceManager())->RegisterDatabase(1, service.p, 1000)) {
            *outServer = (IRef6*)service.Detach();
            *outCache = cache.Detach();
            return true;
        }
        service.p->Stop();
    }
    service.p->Shutdown();
    return false;
}

// Destruction view of the node value (RefPairObj, ~ at 0x006b1e20) as Nuke inlines it: b is released, then a.
struct RefAHold5 { RefA* p; ~RefAHold5() { if (p) p->ref.Release(); } };
struct RefBHold5 { RefB* p; ~RefBHold5() { if (p) p->Release(); } };
struct RefPairView5 { RefAHold5 a; RefBHold5 b; };

// @ 0x006b2aa0
void SaveMap5::Nuke(RBNode5* n)
{
  while (n != 0) {
    Nuke(n->left);
    RBNode5* right = n->right;
    ((RefPairView5*)&n->val)->~RefPairView5();
    operator delete[](n);
    n = right;
  }
}

// @ 0x006b2b30
extern "C" bool __cdecl OpenPreCommitFile(uint32_t id, const wchar_t* sub1, const wchar_t* sub2, IRef6** outServer, IRef6** outCache, uint32_t cacheArg) throw(...)
{
    LStr_006b3430 dir(SP::GetDirFromID(id));
    ((WStr_s0042_92a0*)&dir)->Append((unsigned short const*)sub1, (unsigned short const*)WStrEnd(sub1));
    EnsureDirectoryExists(dir.mpBegin);
    ((WStr_s0042_92a0*)&dir)->Append((unsigned short const*)sub2, (unsigned short const*)WStrEnd(sub2));
    SubRef<DbPackedFile> files(new("App", 0, 0, 0, 0) DbPackedFile(dir.mpBegin, 0));
    ((EA::ResourceMan::DatabasePackedFile*)files.p)->SetHoleUse(0x12, g_13eb95c);
    files.p->Open(0);
    CacheRef cache(LRUCacheCreate(files.p, cacheArg));
    if (cache.p == 0)
        return false;
    SubRef<DbService> service(FUN_006b00a0(files.p, cache.p));
    if (service.p == 0)
        return false;
    service.p->Release();
    if (service.p->Start(3, 6, 0)) {
        if (((IResManager6*)SP::ResourceManager())->RegisterDatabase(1, service.p, 1000)) {
            *outServer = (IRef6*)service.Detach();
            *outCache = cache.Detach();
            return true;
        }
        service.p->Stop();
    }
    service.p->Shutdown();
    return false;
}

// @ 0x006b2dc0
bool __cdecl SP_CreateCachedDirectorySave(uint32_t id, const wchar_t* sub1, const wchar_t* sub2, IRef6** outServer, IRef6** outCache, uint32_t cacheArg)
{
    LStr_006b3430 dir(SP::GetDirFromID(id));
    ((WStr_s0042_92a0*)&dir)->Append((unsigned short const*)sub1, (unsigned short const*)WStrEnd(sub1));
    EnsureDirectoryExists(dir.mpBegin);
    ((WStr_s0042_92a0*)&dir)->Append((unsigned short const*)sub2, (unsigned short const*)WStrEnd(sub2));
    SubRef<DbXFile> files(new("App", 0, 0, 0, 0) DbXFile(dir.mpBegin, 0));
    ((DatabasePackedFile*)files.p)->SetHoleOptions(0x12, g_13eb95c);
    files.p->Open(0);
    CacheRef cache(LRUCacheCreate(files.p, cacheArg));
    if (cache.p == 0)
        return false;
    SubRef<DbService> service(FUN_006b00a0(files.p, cache.p));
    if (service.p == 0)
        return false;
    service.p->Release();
    if (service.p->Start(3, 6, 0)) {
        if (((IResManager6*)SP::ResourceManager())->RegisterDatabase(1, service.p, 1000)) {
            *outServer = (IRef6*)service.Detach();
            *outCache = cache.Detach();
            return true;
        }
        service.p->Stop();
    }
    service.p->Shutdown();
    return false;
}


// @ 0x006b3050
extern "C" bool __cdecl cDirectoriesCheat_Execute(uint32_t id, const wchar_t* sub1, const wchar_t* sub2, IRef6** outFile) throw(...)
{
    LStr_006b3430 dir(SP::GetDirFromID(id));
    struct Guard {
        DbPackedFile* p;
        Guard(DbPackedFile* x) : p(x) { if (p) { p->ref.AddRef(); } }
        ~Guard() { if (p) { p->ref.Release(); } }
    };
    ((WStr_s0042_92a0*)&dir)->Append((unsigned short const*)((unsigned short const*)sub1), (unsigned short const*)((unsigned short const*)(WStrEnd(sub1))));
    EnsureDirectoryExists(dir.mpBegin);
    ((WStr_s0042_92a0*)&dir)->Append((unsigned short const*)((unsigned short const*)sub2), (unsigned short const*)((unsigned short const*)(WStrEnd(sub2))));
    Guard files(new("App", 0, 0, 0, 0) DbPackedFile(dir.mpBegin, 0));
    if (files.p) {
        ((EA::ResourceMan::DatabasePackedFile*)files.p)->SetHoleUse(0x12, g_13eb95c);
        files.p->Open(0);
        ((IRef6*)files.p)->Release();
        if (((DbService*)files.p)->Start(3, 6, 0)) {
            if (((IResManager6*)SP::ResourceManager())->RegisterDatabase(1, files.p, 1000)) {
                *outFile = (IRef6*)files.p;
                files.p->ref.AddRef();
                return true;
            }
            ((DbService*)files.p)->Stop();
        }
        ((DbService*)files.p)->Shutdown();
    }
    return false;
}

// @ 0x006b3240
extern "C" bool __cdecl SP_CreatePackageSave(uint32_t id, const wchar_t* sub1, const wchar_t* sub2, IRef6** outFile) throw(...)
{
    LStr_006b3430 dir(SP::GetDirFromID(id));
    struct Guard {
        DbXFile* p;
        Guard(DbXFile* x) : p(x) { if (p) { p->ref.AddRef(); } }
        ~Guard() { if (p) { p->ref.Release(); } }
    };
    ((WStr_s0042_92a0*)&dir)->Append((unsigned short const*)((unsigned short const*)sub1), (unsigned short const*)((unsigned short const*)(WStrEnd(sub1))));
    EnsureDirectoryExists(dir.mpBegin);
    ((WStr_s0042_92a0*)&dir)->Append((unsigned short const*)((unsigned short const*)sub2), (unsigned short const*)((unsigned short const*)(WStrEnd(sub2))));
    Guard files(new("App", 0, 0, 0, 0) DbXFile(dir.mpBegin, 0));
    if (files.p) {
        ((DatabasePackedFile*)files.p)->SetHoleOptions(0x12, g_13eb95c);
        files.p->Open(0);
        ((IRef6*)files.p)->Release();
        if (((DbService*)files.p)->Start(3, 6, 0)) {
            if (((IResManager6*)SP::ResourceManager())->RegisterDatabase(1, files.p, 1000)) {
                *outFile = (IRef6*)files.p;
                files.p->ref.AddRef();
                return true;
            }
            ((DbService*)files.p)->Stop();
        }
        ((DbService*)files.p)->Shutdown();
    }
    return false;
}

// @ 0x006b3430
extern "C" bool __cdecl SP_CreateLocationSave(uint32_t id, const wchar_t* name, IRef6** out, void* extra, bool package) throw(...)
{
    if (package) {
        LStr_006b3430 path(name);
        ((WStr_s0042_92a0*)&path)->Append((unsigned short const*)((unsigned short const*)(L".package")), (unsigned short const*)((unsigned short const*)(WStrEnd(L".package"))));
        return cDirectoriesCheat_Execute(id, kEmptyString16, path.mpBegin, out);
    }
    return CreateDirectorySave(id, name, (SaveObj6**)out, (uint32_t)extra);
}

// @ 0x006b3610
void FUN_006b3610()
{
  for (uint32_t* it = (uint32_t*)g_m5.root; it != &g_m5.head;
       it = (uint32_t*)RBTreeIncrement((RBNode*)it)) {
    ((SaveObj5*)it[5])->Call1c();
    ((SaveObj5*)it[5])->Call08();
  }
  g_m5.Nuke((RBNode5*)g_m5.nukep);
  g_m5.head = (uint32_t)&g_m5.head;
  g_m5.root = (uint32_t)&g_m5.head;
  g_m5.nukep = 0;
  *(uint8_t*)&g_m5.f10 = 0;
  g_m5.f14 = 0;
}

// @ 0x006b3680
RefPairObj& SaveMap5::Index(const uint32_t& key)
{
  RBNode5* end = (RBNode5*)&head;
  RBNode5* pRangeEnd = end;
  RBNode5* pCurrent = (RBNode5*)nukep;
  while (pCurrent) {
    if (!(pCurrent->m10 < key)) {
      pRangeEnd = pCurrent;
      pCurrent = pCurrent->right;
    } else {
      pCurrent = pCurrent->left;
    }
  }
  RBNode5* it = pRangeEnd;
  if (it == end || key < it->m10) {
    RefPairObj tmp;
    SavePair p(key, tmp);
    SavePairResult r;
    DoInsertValue(&r, it, p, TrueTag5());
    it = r.node;
  }
  return it->val;
}

// @ 0x006b3760
void __cdecl SP_RegisterSaveArea(uint32_t key, void* a, void* b)
{
  g_m5.Index(key) = RefPairObj((RefA*)a, (RefB*)b);
}

// @ 0x006b37d0
void SP_CreateDefaultSaveAreas()
{
  SP::cString title;
  SaveRef6 area;
  Ref6b cache;

  title.Load(0x19f76d11, 0x5ca8d99, L"Pictures");
  AddSaveFolder(0xa0214b, title.c_str(), area.AsOutParam(), 0x11ac196);
  title.Load(0x19f76d11, 0x5ca8d98, L"Movies");
  AddSaveFolder(0xa0214b, title.c_str(), area.AsOutParam(), 0x11ac197);
  title.Load(0x19f76d11, 0x5ca8d9a, L"Animations");
  AddSaveFolder(0xa0214b, title.c_str(), area.AsOutParam(), 0x11ac198);
  AddSaveFolder(0xa02151, L"Games/Game0", area.AsOutParam(), 0x4729a47);
  AddSaveFolder(0xa02151, L"Preferences", area.AsOutParam(), 0x11ac192);

  if (g_editorMode6) {
    if (SP_CreateLocationSave(0xa02151, L"EditorSaves", (IRef6**)area.AsOutParam(), (void*)0x11ac199, true)) {
      SP_RegisterSaveArea(0x11ac199, area.p, 0);
      SP_RegisterSaveArea(0x11ac19a, area.p, 0);
      SP_RegisterSaveArea(0x11ac19b, area.p, 0);
      SP_RegisterSaveArea(0x90368ea3, area.p, 0);
      SP_RegisterSaveArea(0x90368ea2, area.p, 0);
      SP_RegisterSaveArea(0x90368ea0, area.p, 0);
      SP_RegisterSaveArea(0x86ca01c9, area.p, 0);
    }
  } else {
    AddSaveFolder(0xa02151, L"Creatures", area.AsOutParam(), 0x11ac199);
    AddSaveFolder(0xa02151, L"Buildings", area.AsOutParam(), 0x11ac19a);
    AddSaveFolder(0xa02151, L"Vehicles", area.AsOutParam(), 0x11ac19b);
    AddSaveFolder(0xa02151, L"Cells", area.AsOutParam(), 0x90368ea3);
    AddSaveFolder(0xa02151, L"UFOs", area.AsOutParam(), 0x90368ea2);
    AddSaveFolder(0xa02151, L"Plants", area.AsOutParam(), 0x90368ea0);
    AddSaveFolder(0xa02151, L"Adventures", area.AsOutParam(), 0x86ca01c9);
  }

  if (g_appProps6->desc->flag118 == 0) {
    AddSaveFolder(0xa02151, L"CityMusic", area.AsOutParam(), 0x500efc6);
  }

  if (g_serverMode6) {
    if (g_appProps6->desc->flag118 != 0) {
      if (cDirectoriesCheat_Execute(0xa02151, kEmptyString16, L"ServerCache.package", (IRef6**)area.AsOutParam())) {
        SP_RegisterSaveArea(0x11ac19c, area.p, 0);
        SP_RegisterSaveArea(0x11ac19d, area.p, 0);
      }
    } else if (SP_CreatePackageSave(0xa02151, kEmptyString16, L"Pollination.package", (IRef6**)area.AsOutParam())) {
      SP_RegisterSaveArea(0x11ac19c, area.p, 0);
      SP_RegisterSaveArea(0x11ac19d, area.p, 0);
    }
  } else {
    AddSaveFolder(0xa02151, L"Cache", area.AsOutParam(), 0x11ac19c);
    AddSaveFolder(0xa02151, L"Server", area.AsOutParam(), 0x11ac19d);
  }

  if (g_appProps6->desc->flag118 == 0) {
    if (SP_CreateLocationSave(0xa02151, L"Planets", (IRef6**)area.AsOutParam(), (void*)0x31389b5, g_serverMode6))
      SP_RegisterSaveArea(0x31389b5, area.p, 0);
  }
  if (SP_CreateLocationSave(0xa02151, L"RigblockInfo", (IRef6**)area.AsOutParam(), (void*)0x49a3d83, g_serverMode6))
    SP_RegisterSaveArea(0x49a3d83, area.p, 0);

  if (g_gfxMode6) {
    if (g_serverMode6) {
      if (((SP::cDirectPropertyList*)g_appProps6)->BoolProp(EA::Hash::FNV1_String8("UseBigPackedDatabases", 0x811c9dc5, 1))) {
        if (SP_CreateCachedDirectorySave(0xa02151, (wchar_t const*)kEmptyString16, L"GraphicsCache.package", (IRef6**)area.AsOutParam(), (IRef6**)cache.AsOutParam(), 0xb1e36ca3))
          SP_RegisterSaveArea(0x11ac1ac, area.p, cache.p);
      } else {
        if (OpenPreCommitFile(0xa02151, kEmptyString16, L"GraphicsCache.package", (IRef6**)area.AsOutParam(), (IRef6**)cache.AsOutParam(), 0xb1e36ca3))
          SP_RegisterSaveArea(0x11ac1ac, area.p, cache.p);
      }
    } else {
      if (SP_cAppSystem_CreateHTTPServer(0xa02151, L"GraphicsCache", (IRef6**)area.AsOutParam(), (IRef6**)cache.AsOutParam(), 0xb1e36ca3, 0x11ac1ac))
        SP_RegisterSaveArea(0x11ac1ac, area.p, cache.p);
    }
  } else {
    if (SP_CreateLocationSave(0xa02151, L"GraphicsCache", (IRef6**)area.AsOutParam(), (void*)0x11ac1ac, g_serverMode6))
      SP_RegisterSaveArea(0x11ac1ac, area.p, 0);
  }
}

// @ 0x006b4010
extern "C" bool SP_SaveNamedResource(KeyRef6* key, const wchar_t* name, Res6* res) throw(...)
{
  if (res == 0) return false;
  ResMgr6* mgr = (ResMgr6*)SP::ResourceManager();
  Key3 k;
  k.inst = key->inst;
  k.type = key->type;
  k.group = key->group;
  WStr6 str(name);
  int dot = str.rfind(L'.', -1);
  Res6* r2 = 0;
  if (res->GetKind() == 0x34728492) {
    r2 = res;
    k.group = r2->GetGroup();
  }
  if (dot == -1 && r2) {
    const wchar_t* ext = r2->GetName(k.type);
    if (ext == 0) {
      ext = mgr->GetExt(k.type);
      if (ext) r2->SetName(ext, k.type);
    }
    ((wstring*)&str)->push_back(L'.');
    if (ext) ((UrlString_s0059_9bb0*)&str)->AppendString(ext);
    else str.sprintf((const char*)L"0x%08x", k.type);
  }
  SPKeyFromNameW((EA::ResourceMan::Key*)&k.inst, str.b, k.type, k.group);
  if (r2) {
    wchar_t buf[256];
    if (r2->GetPath(&k.inst, buf)) {
      if (_wcsicmp(buf, str.b) != 0) return false;
    } else {
      mgr->SetName(&k.inst, str.b);
    }
  }
  key->inst = k.inst;
  key->type = k.type;
  key->group = k.group;
  Fmt6* fmt = (Fmt6*)mgr->GetFormat(k.type, -1);
  if (fmt != 0) {
    EA::AutoRefCount<IStream6> strm;
    if (res->Open(&k.inst, &strm.AsOutParam(), 2, 2, 1, 0)) {
      bool r = fmt->Write(key, strm, 0, k.type);
      strm->Close();
      return r;
    }
  }
  return false;
}

// Globals this file owns
SaveMap5 g_m5;   // 0x0152fdc4

// @ 0x0120e440 __unwindfunclet$?CreateDirectorySave@@YA_NIPB_WPAPAUSaveObj6@@I@Z$0
// (the unwind funclet the compiler emits for the function at 0x006b2620)

// @ 0x0120e480 __unwindfunclet$_SP_cAppSystem_CreateHTTPServer$0
// (the unwind funclet the compiler emits for the function at 0x006b27f0)

// @ 0x0120e4f0 __unwindfunclet$_OpenPreCommitFile$0
// (the unwind funclet the compiler emits for the function at 0x006b2b30)
