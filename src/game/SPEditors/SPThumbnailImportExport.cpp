// src/game/SPEditors/SPThumbnailImportExport.cpp -- migrated from slice(s) s005f7da0, s005fd260, s005fc330, s005fb430, s005fa8d0, s005f9920, s005f8fe0 by tools/migrate/rewrite.py
// Object file: SPEditors/SPThumbnailImportExport.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <stdarg.h>
#include "eastl/string.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/AutoRefCount.h"
#include <string.h>
#include <stdlib.h>
#include "EA/IO/FileStream.h"
#include "EA/IO/IStream.h"
#include "SP/cString.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
namespace EA { namespace IO { int GetDriveSerialNumber(wchar_t const*, wchar_t*); } }  // 0x00932220

// ---- items of slice s005f8fe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gSlashStr[];  // 0x013fa030
typedef unsigned int uint32;
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line);
void operator delete[](void* p);
#define EASTL_ALLOCATOR_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
extern wchar_t gEmptyString16[];  // 0x01667bac
struct BasicString8 {  // eastl::basic_string<char> (3 pointers)
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  int mAllocator;
  BasicString8* append_sprintf_va_list(const char* fmt, void* args);  // 0x00475930
  BasicString8() {
    mpBegin = (char*)gEmptyString16;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  ~BasicString8() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin)
      operator delete[](mpBegin);
  }
};
namespace eastl {
template <typename T>
class basic_string_s005f_8fe0 {
 public:
  basic_string_s005f_8fe0* append_sprintf(const char* fmt, ...);
  __forceinline void append_sprintf_va_list(const char* fmt, va_list* args) { ((BasicString8*)this)->append_sprintf_va_list(fmt, args); }  // 0x00475930
  char pad[16];
};  // namespace eastl
}
namespace SP {
namespace Thumbnail {
class cImportExport {
 public:
  char mPad[0x104];  // +0x000
  eastl::basic_string<wchar_t, eastl::allocator> mFolders[8];  // +0x104
  unsigned char mFlag184;  // +0x184
  bool GetFolderForType(uint32 typeID, eastl::basic_string<wchar_t, eastl::allocator>& folder);  // 0x005f9230
  bool SetupExportFolderPath(uint32 a, void* path, uint32 b);  // 0x005f9310
};  // namespace Thumbnail
}
}
namespace eastl {
template class basic_string_s005f_8fe0<char>;  // namespace eastl
}
namespace eastl {
class allocator_s005f_8fe0 { public:
  void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1); }
  void deallocate(void* p) { operator delete[](p); }
};
}
namespace eastl {
}
extern wchar_t gEmptyString16[];  // 0x01667bac (shared empty string16 buffer)
namespace eastl {
}
// Retail knows that these two change only the string.
template <> __declspec(noalias) eastl::basic_string<wchar_t>& eastl::basic_string<wchar_t>::assign(const basic_string<wchar_t>& x);          // 0x0057cb60
template <> __declspec(noalias) eastl::basic_string<wchar_t>& eastl::basic_string<wchar_t>::assign(const wchar_t* first, const wchar_t* last);   // 0x00423650
namespace eastl {
struct WStr_s005f_8fe0 {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  allocator_s005f_8fe0 mAllocator;
  WStr_s005f_8fe0() : mpBegin(::gEmptyString16), mpEnd(::gEmptyString16), mpCapacity(::gEmptyString16 + 1) {}
  WStr_s005f_8fe0(const WStr_s005f_8fe0& o);                     // 0x0056e2d0
  __forceinline WStr_s005f_8fe0& operator=(const WStr_s005f_8fe0& o) { ((basic_string<wchar_t>*)this)->assign(*(const basic_string<wchar_t>*)&o); return *this; }
  __forceinline void assign(const wchar_t* b, const wchar_t* e) { ((basic_string<wchar_t>*)this)->assign(b, e); }
  void Append(const wchar_t* b, const wchar_t* e);  // 0x00429580
  static int compare(const wchar_t* pBegin1, const wchar_t* pEnd1, const wchar_t* pBegin2, const wchar_t* pEnd2);
  int compare(const wchar_t* p) const;
  const wchar_t* c_str() const { return mpBegin; }
  ~WStr_s005f_8fe0() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin);
  }
};
}
namespace eastl {
struct Key {
  uint32 a;
  uint32 b;
  uint32 c;
};
}
namespace eastl {
inline bool operator==(const Key& x, const Key& y) {
  return x.a == y.a && x.b == y.b && x.c == y.c;
}
}
namespace eastl {
template <typename T1, typename T2>
struct pair_s005f_8fe0 {
  T1 first;
  T2 second;
  pair_s005f_8fe0(const T1& a, const T2& b) : first(a), second(b) {}
  pair_s005f_8fe0(const pair_s005f_8fe0& p);
};
}
namespace eastl {
template <typename T1, typename T2>
__declspec(noinline) pair_s005f_8fe0<T1, T2>::pair_s005f_8fe0(const pair_s005f_8fe0& p) : first(p.first), second(p.second) {}
}
using eastl::allocator_s005f_8fe0;
using eastl::Key;
using eastl::pair_s005f_8fe0;
using eastl::WStr_s005f_8fe0;
template struct pair_s005f_8fe0<WStr_s005f_8fe0, Key>;
template struct pair_s005f_8fe0<Key, WStr_s005f_8fe0>;
namespace eastl {
template <typename T, typename Allocator, unsigned kDequeSubarraySize>
struct DequeIterator_s005f_8fe0 {
  T* mpCurrent;
  T* mpBegin;
  T* mpEnd;
  T** mpCurrentArrayPtr;
  DequeIterator_s005f_8fe0() : mpCurrent(0), mpBegin(0), mpEnd(0), mpCurrentArrayPtr(0) {}
  void SetSubarray() {
    mpBegin = *mpCurrentArrayPtr;
    mpEnd = mpBegin + kDequeSubarraySize;
  }
  DequeIterator_s005f_8fe0& operator++() {
    ++mpCurrent;
    if (mpCurrent == mpEnd) {
      ++mpCurrentArrayPtr;
      SetSubarray();
      mpCurrent = mpBegin;
    }
    return *this;
  }
};
}
namespace eastl {
template <typename T, typename Allocator, unsigned kDequeSubarraySize>
struct DequeBase_s005f_7da0 { private:
 public:
  typedef DequeIterator_s005f_8fe0<T, Allocator, kDequeSubarraySize> iterator;
  T** mpPtrArray;         // +0x00
  size_t mnPtrArraySize;  // +0x04
  iterator mItBegin;      // +0x08
  iterator mItEnd;        // +0x18
  Allocator mAllocator;   // +0x28

  explicit DequeBase_s005f_7da0(const Allocator& allocator_s005f_8fe0);
  ~DequeBase_s005f_7da0();
  T** DoAllocatePtrArray(size_t n) { return (T**)mAllocator.allocate(n * sizeof(T*)); }
  T* DoAllocateSubarray() { return (T*)mAllocator.allocate(kDequeSubarraySize * sizeof(T)); }
  void DoInit(size_t n);  // 0x005f8840
};
}
namespace eastl {
struct StringProps {
  uint32 mPad[0x104 / 4];  // +0x000 .. +0x103
  WStr_s005f_8fe0 m104;               // +0x104
  WStr_s005f_8fe0 m114;               // +0x114
  WStr_s005f_8fe0 m124;               // +0x124
  WStr_s005f_8fe0 m134;               // +0x134
  WStr_s005f_8fe0 m144;               // +0x144
  WStr_s005f_8fe0 m154;               // +0x154
  WStr_s005f_8fe0 m164;               // +0x164
  WStr_s005f_8fe0 m174;               // +0x174
  bool FUN_005f97c0(const wchar_t* name, uint32 code, WStr_s005f_8fe0* out, int flag, const wchar_t* suffix);
};  // namespace eastl
}
extern "C" bool GetDirString(unsigned key, void* out) throw(...);  // 0x00688830
bool __cdecl EnsureDirectoryExists(const wchar_t* path);      // 0x00932ae0
static const wchar_t* WEnd(const wchar_t* p) {
  while (*p) ++p;
  return p;
}
namespace eastl {
template <typename T>
const T& min(const T& a, const T& b) {
  return (a < b) ? a : b;
}  // namespace eastl
}
namespace EA {
namespace IO {
namespace File {
bool Exists(const wchar_t* path);  // 0x00931fa0
}  // namespace EA
}
}
__forceinline eastl::basic_string<wchar_t>& AsString16(void* s) { return *(eastl::basic_string<wchar_t>*)s; }
bool __cdecl FUN_005f8da0(WStr_s005f_8fe0* out, const wchar_t* suffix);           // 0x005f8da0
int __cdecl CompareI16(const wchar_t* a, const wchar_t* b, unsigned n);  // 0x00572930
// ---- items of slice s005f8fe0 end

// ---- items of slice s005f9920 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct WStr {  // eastl::basic_string<wchar_t>
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  int mAllocator;
  WStr() {
    mpBegin = gEmptyString16;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  WStr(const WStr& o);  // 0x0056e2d0
  ~WStr() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin)
      operator delete[](mpBegin);
  }
  void resize(unsigned n);                          // 0x00429520
  void assign(const wchar_t* b, const wchar_t* e);  // 0x00423650
};
struct Key3 {
  unsigned a, b, c;
  Key3() {}
  Key3(unsigned a_, unsigned b_, unsigned c_) : a(a_), b(b_), c(c_) {}
};
BasicString8* __cdecl StrSprintf(BasicString8* s, const char* fmt, ...);  // 0x00472fe0
extern "C" bool Locale_MakeLocaleAvailable(const void* a, const void* b);  // 0x0087d9a0
void* __cdecl operator new(unsigned size, const char* name, int a, int b, int c, int d);  // 0x00f473a0
struct IWriter {  // 0x0067da60 memory writer
  IWriter(int a, int b);  // ret 8
  virtual void v0();
  virtual int AddRef();   // +4
  virtual int Release();  // +8
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual bool IsOk();  // +0x18
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual bool Write(const void* p, int n);  // +0x38
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual bool Attach(void* req, int n);  // +0x48
  char pad[0x2c];
};
struct IRequest {  // Graphics::GraphicsFactoryAsyncRequest
  IRequest(int a, int b, const char* name);  // 0x0093c270 (ret 0xc)
  void SetProperty(int id, float v);         // 0x0093bb40 (ret 8)
  void* GetData_0093ba70();                  // 0x0093ba70 (ret 0)
  virtual void v0();
  virtual int AddRef();   // +4
  virtual int Release();  // +8
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual int GetSize();  // +0x1c
  virtual void v8();
  virtual void v9();
  virtual void Start(int a, int b);  // +0x28
  char pad[0x20];
};
struct IObj {  // 0x008e2380
  static void* __cdecl operator new(unsigned size, const char* name, int a, int b, int c, int d);  // 0x00926020
  IObj(int a, IWriter* w, Key3* key, int c, int d);  // ret 0x14
  virtual void v0();
  virtual int AddRef();   // +4
  virtual int Release();  // +8
  virtual void v3();
  virtual Key3* GetInfo();  // +0x10
  char pad[0x20];
};
struct IRes {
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
  virtual bool Place(void* a, IObj* o, int b, int c);  // +0x28
};
struct IMgr {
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
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual IRes* Lookup(unsigned a, int b);  // +0x48
};
namespace EA { namespace ResourceMan { class Manager; Manager* GetManager(); } namespace Messaging { class Server; } }
namespace SP { EA::ResourceMan::Manager* ResourceManager(); EA::Messaging::Server* MessageServer(); }  // 0x0067dcd0, 0x0067dcc0
void* SP_GetSaveArea(uint32_t key);  // 0x006b1f90
__forceinline IMgr* GetManager() { return (IMgr*)SP::ResourceManager(); }
struct cAssetMetadata_s005f_9920 {
  Key3* GetKey();                 // 0x005507c0
  unsigned long long* GetA();     // 0x005507a0
  unsigned long long* GetB();     // 0x00550840
  const wchar_t* GetNameW();      // 0x00550880
  const wchar_t* GetNameW2();     // 0x00414e10
  const wchar_t* GetNameW3();     // 0x005508c0
  unsigned GetYCount();           // 0x005509b0
  int GetTraitCount();            // 0x00550a30
};
namespace SP {
namespace Pollen {
bool GetParentServerID(PollinatorAssetMetadata* m, unsigned long long* a, unsigned long long* b);  // 0x00552080
}
}
struct Coder_s0068_e670 {  // the range coder
  int InitBitmap(int, int, int, unsigned char);             // 0x0068e8f0
  char Begin(char external);                                // 0x0068eef0
  char WriteData(const unsigned char* data, unsigned size);  // 0x0068eca0 (ret 8)
  char Finalize(char flag);                                 // 0x0068ed70
};
struct IStream {
  virtual void v0();
  virtual int AddRef();   // +4
  virtual int Release();  // +8
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void* GetReader();  // +0x18
  virtual void v7();
  virtual void v8();
  virtual void Close();  // +0x24
};
struct IReader {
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
  virtual int Read(void* p, int n);  // +0x30
};
struct ISaveArea {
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
  virtual bool Open(const Key3& key, IStream** out, int a, int b, int c, int d);  // +0x34
};
__forceinline ISaveArea* GetSaveArea(int id) { return (ISaveArea*)SP_GetSaveArea(id); }  // 0x006b1f90
void __cdecl FixPath(WStr* s);           // 0x005f7970
namespace mig_0092f220 { struct FileWatcher_s0092f220 { short* Reset0(); }; }  // 0x0092fcc0 (the same code)
struct PathBuf {
  char d[0x410];
  PathBuf() { reinterpret_cast<mig_0092f220::FileWatcher_s0092f220*>(this)->Reset0(); }
  bool AssignWImpl(const wchar_t* p);    // 0x00930da0 (ret 4)
  void SetNameImpl(const wchar_t* p, bool a);  // 0x00931100 (ret 8)
  const wchar_t* c_str();                // 0x00572590
};
struct PairWK {  // pair<wstring, key>   0x005f8690
  WStr s;
  Key3 k;
  __declspec(noalias) PairWK(const WStr& a, const Key3& b);  // 0x005f8690
};
struct ValueWK {  // pair<const wstring, key>   0x005f8320
  WStr s;
  Key3 k;
  ValueWK(const PairWK& p);  // 0x005f8320
};
struct PairKW {  // 0x005f8700
  Key3 k;
  WStr s;
  __declspec(noalias) PairKW(const Key3& a, const WStr& b);  // 0x005f8700
};
struct ValueKW {  // 0x005f8390
  Key3 k;
  WStr s;
  ValueKW(const PairKW& p);  // 0x005f8390
};
struct PairKK {
  Key3 a, b;
  PairKK(const Key3& x, const Key3& y) : a(x), b(y) {}
};
struct IterBool { int it[3]; };
extern "C" const char kEditorAllocName[];   // 0x013eb430 "Editor"
extern "C" const char kEastlAllocFile[];    // 0x013ebb38 EASTL allocator.h path
struct RehashPolicyB {
  float mMaxLoad, mGrowth;
  unsigned mNextResize;
  struct Result { bool first; unsigned second; };
  Result GetRehashRequired(unsigned nBuckets, unsigned nElements, unsigned nAdd);  // 0x00921440
};
struct NodeWK {  // 0x1c bytes of value, then the chain link
  WStr s;
  Key3 k;
  NodeWK* next;
};
struct NodeKW {
  Key3 k;
  WStr s;
  NodeKW* next;
};
struct MapWK {  // 0x005f9470
  int pad0;
  NodeWK** mBuckets;
  unsigned mBucketCount;
  unsigned mCount;
  RehashPolicyB mPolicy;
  int pad1c;
  void Rehash(unsigned n);  // 0x005f85c0
  void Insert(IterBool* out, const ValueWK& v, bool b);  // 0x005f9470
};
namespace eastl {
struct false_type {};
}
struct KeyIterator {
  NodeKW* mpNode;
  NodeKW** mpBucket;
  KeyIterator(NodeKW* pNode, NodeKW** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
};
struct MapKW {  // 0x005f95a0
  int pad0;
  NodeKW** mBuckets;
  unsigned mBucketCount;
  unsigned mCount;
  RehashPolicyB mPolicy;
  int pad1c;
  void Rehash(unsigned n);  // 0x005f7ad0
  KeyIterator Insert(const ValueKW& v, eastl::false_type);  // 0x005f95a0
};
struct MapKK {  // 0x005f8170
  char d[0x20];
  void Insert(IterBool* out, const PairKK& v, bool b);  // 0x005f8170
};
struct MapKK2 {  // 0x005f8240
  char d[0x20];
  void Insert(IterBool* out, const PairKK& v, bool b);  // 0x005f8240
};
namespace SP {
namespace Thumbnail {
class cImportExport_s005f_9920 {
 public:
  bool WriteAssetDataToImage(cAssetMetadata_s005f_9920* meta, void* a, int b);  // 0x005f9920
  bool RestoreImportTable();                                         // 0x005fa290
  char pad0[4];
  MapWK mWK;      // +4
  MapKW mKW;      // +0x24
  unsigned mField44;
  MapKK mKK;      // +0x48
  MapKK2 mKK2;    // +0x68
  Coder_s0068_e670 mLock;  // +0x88
};  // namespace Thumbnail
}
}
struct StrNode {
  WStr key;        // 0x10 bytes (with allocator)
  StrNode* next;   // +0x10
};
struct StrTable {
  unsigned pad0;
  StrNode** mBuckets;  // +4
  unsigned mBucketCount;  // +8
  int mSize;  // +0xc
  unsigned erase(const WStr* key);
};
// ---- items of slice s005f9920 end

// ---- items of slice s005fa8d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void _pv##n();

void  operator delete(void* p); // 0x00f47380
// placement operator new(size_t, void*) comes from <new>, included via SP/Pollen/PollinatorAssetDirectory.h
namespace EA {
namespace ResourceMan {
struct Key_s005f_a8d0 {
  uint32_t instanceID;
  uint32_t typeID;
  uint32_t groupID;
};
}
}
namespace EA {
namespace ResourceMan {
bool operator==(const Key_s005f_a8d0& a, const Key_s005f_a8d0& b);
}
}
namespace EA {
namespace ResourceMan {
struct KeyHash_s005f_a8d0 {
  uint32_t operator()(const Key_s005f_a8d0& k) const;
};
}
}
using EA::ResourceMan::Key_s005f_a8d0;
namespace eastl {
struct allocator_s005f_a8d0 {
  void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, "allocator.h", 0xd1); }
  void deallocate(void* p) { operator delete(p); }
};
}
namespace eastl {
extern wchar_t gEmptyString16[2];
}
namespace eastl {
inline wchar_t* GetEmptyStringW() { return gEmptyString16; }
}
namespace eastl {
template <typename T>
class basic_string_s005f_a8d0 {
 public:
  typedef T* iterator;
  typedef size_t size_type;
  T* mpBegin;
   T* mpEnd;
   T* mpCapacity;
   allocator_s005f_a8d0 mAllocator;

  basic_string_s005f_a8d0() { AllocateSelf(); }
  basic_string_s005f_a8d0(const basic_string_s005f_a8d0& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
  ~basic_string_s005f_a8d0() { DeallocateSelf(); }

  size_type length() const { return (size_type)(mpEnd - mpBegin); }
  const T* c_str() const { return mpBegin; }

  void AllocateSelf() {
    wchar_t* e = GetEmptyStringW();
    mpBegin = (T*)e;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  void AllocateSelf(size_type n);
  T* DoAllocate(size_type n) { return (T*)mAllocator.allocate(n * sizeof(T)); }
  void DoFree(T* p, size_type) { if (p) mAllocator.deallocate(p); }
  void DeallocateSelf() { if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin, (size_type)(mpCapacity - mpBegin)); }
  size_type GetNewCapacity(size_type currentCapacity) { return (currentCapacity > 8) ? (2 * currentCapacity) : 8; }
  void RangeInitialize(const T* pBegin, const T* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  static T* CharStringUninitializedCopy(const T* pSource, const T* pSourceEnd, T* pDestination) {
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(T));
    return pDestination + (pSourceEnd - pSource);
  }
  iterator erase(iterator pFirst, iterator pLast) {
    if (pFirst != pLast) {
      memmove(pFirst, pLast, (size_t)((mpEnd - pLast) + 1) * sizeof(T));
      mpEnd = mpEnd - (pLast - pFirst);
    }
    return pFirst;
  }
  __forceinline basic_string_s005f_a8d0& assign(const T* pBegin, const T* pEnd) {
    ((WStr_s005f_8fe0*)this)->assign(pBegin, pEnd);
    return *this;
  }
  basic_string_s005f_a8d0& operator=(const basic_string_s005f_a8d0& x) {
    if (&x != this) assign(x.mpBegin, x.mpEnd);
    return *this;
  }
};
}
namespace eastl {
typedef basic_string_s005f_a8d0<wchar_t> string16_s005f_a8d0;
}
namespace eastl {
bool operator==(const basic_string_s005f_a8d0<wchar_t>& a, const basic_string_s005f_a8d0<wchar_t>& b); // 0x0087d9a0
}
namespace eastl {
struct hash_s005f_a8d0 {
  uint32_t operator()(const string16_s005f_a8d0& s) const {
    const wchar_t* p = s.mpBegin;
    uint32_t h = 0x811c9dc5;
    uint32_t c = (uint32_t)*p;
    while (c) { h = h * 0x1000193 ^ c; ++p; c = (uint32_t)*p; }
    return h;
  }
};
}
namespace eastl {
struct equal_to_s005f_a8d0 {
  bool operator()(const string16_s005f_a8d0& a, const string16_s005f_a8d0& b) const { return a == b; }
};
}
namespace eastl {
template <typename T1, typename T2>
struct pair_s005f_a8d0 {
  T1 first;
  T2 second;
  pair_s005f_a8d0(const T1& x, const T2& y) : first(x), second(y) {}
  pair_s005f_a8d0(const pair_s005f_a8d0& p) : first(p.first), second(p.second) {}
  ~pair_s005f_a8d0() {}
};
}
namespace eastl {
template <typename Value>
struct hash_node_s005f_a8d0 {
  Value mValue;
  hash_node_s005f_a8d0* mpNext;
};
}
namespace eastl {
template <typename Node>
struct hashtable_iterator_base {
  Node* mpNode;
  Node** mpBucket;
  hashtable_iterator_base(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
};
}
namespace eastl {
template <typename T, typename Node>
struct hashtable_iterator : public hashtable_iterator_base<Node> {
  typedef hashtable_iterator_base<Node> base_type;
  hashtable_iterator(Node* pNode = 0, Node** pBucket = 0) : base_type(pNode, pBucket) {}
  explicit hashtable_iterator(Node** pBucket) : base_type(*pBucket, pBucket) {}
  hashtable_iterator(const hashtable_iterator& x) : base_type(x.mpNode, x.mpBucket) {}
  template <typename U>
  hashtable_iterator(const hashtable_iterator<U, Node>& x) : base_type(x.mpNode, x.mpBucket) {}
  void increment() {
    this->mpNode = this->mpNode->mpNext;
    while (this->mpNode == 0) this->mpNode = *++this->mpBucket;
  }
  void increment_bucket() {
    ++this->mpBucket;
    while (*this->mpBucket == 0) ++this->mpBucket;
    this->mpNode = *this->mpBucket;
  }
  bool operator!=(const hashtable_iterator& x) const { return this->mpNode != x.mpNode; }
  bool operator==(const hashtable_iterator& x) const { return this->mpNode == x.mpNode; }
  hashtable_iterator& operator++() { increment(); return *this; }
};
}
namespace eastl {
struct RehashResult { bool first; uint32_t second; };
}
namespace eastl {
struct prime_rehash_policy_s005f_a8d0 {
  float mfMaxLoadFactor;
  float mfGrowthFactor;
  uint32_t mnNextResize;
  RehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd);
};
}
namespace eastl {
extern void* gpEmptyBucketArray[];   // 0x0154df28
extern "C" float g_1485720, g_1470f1c;   // 1.0f, 2.0f constants retail loads from the data section
}
namespace eastl {
template <typename Value, typename KeyT, typename Hash, typename Equal = equal_to_s005f_a8d0>
class hashtable_s005f_a8d0 {
 public:
  typedef hash_node_s005f_a8d0<Value> node_type;
  typedef hashtable_iterator<Value, node_type> iterator;
  typedef hashtable_iterator<const Value, node_type> const_iterator;
  struct insert_return_type {
    iterator first;
    bool second;
    insert_return_type(const iterator& i, bool b) : first(i), second(b) {}
  };

  Hash mHash;
  node_type** mpBucketArray;
  uint32_t mnBucketCount;
  uint32_t mnElementCount;
  prime_rehash_policy_s005f_a8d0 mRehashPolicy;
  allocator_s005f_a8d0 mAllocator;

  hashtable_s005f_a8d0() : mpBucketArray((node_type**)gpEmptyBucketArray), mnBucketCount(1), mnElementCount(0) {
    mRehashPolicy.mfMaxLoadFactor = 1.0f;
    mRehashPolicy.mfGrowthFactor = 2.0f;
    mRehashPolicy.mnNextResize = 0;
  }

  iterator end() { return iterator(mpBucketArray + mnBucketCount); }
  __forceinline node_type* DoFindNode(node_type* pNode, const KeyT& k) {
    for (; pNode; pNode = pNode->mpNext)
      if (k == pNode->mValue.first) return pNode;
    return 0;
  }
  void DoFreeNode(node_type* pNode) { pNode->~node_type(); mAllocator.deallocate(pNode); }

  iterator find(const KeyT& k);
  pair_s005f_a8d0<iterator, iterator> equal_range(const KeyT& k);
  uint32_t erase(const KeyT& k);
  iterator erase(const_iterator i);
  void DoFreeNodes(node_type** pBucketArray, uint32_t n);
  void clear() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
  }
  ~hashtable_s005f_a8d0() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1) mAllocator.deallocate(mpBucketArray);
  }
};
}
namespace eastl {
template <typename V, typename K, typename H, typename E>
typename hashtable_s005f_a8d0<V, K, H, E>::iterator hashtable_s005f_a8d0<V, K, H, E>::find(const K& k) {
  const uint32_t n = mHash(k) % mnBucketCount;
  node_type* const pNode = DoFindNode(mpBucketArray[n], k);
  return pNode ? iterator(pNode, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
}
}
namespace eastl {
template <typename V, typename K, typename H, typename E>
pair_s005f_a8d0<typename hashtable_s005f_a8d0<V, K, H, E>::iterator, typename hashtable_s005f_a8d0<V, K, H, E>::iterator>
hashtable_s005f_a8d0<V, K, H, E>::equal_range(const K& k) {
  const uint32_t n = mHash(k) % mnBucketCount;
  node_type** head = mpBucketArray + n;
  node_type* pNode = DoFindNode(*head, k);
  if (pNode) {
    node_type* p1 = pNode->mpNext;
    for (; p1; p1 = p1->mpNext)
      if (!(k == p1->mValue.first)) break;
    iterator first(pNode, head);
    iterator last(p1, head);
    if (!p1) last.increment_bucket();
    return pair_s005f_a8d0<iterator, iterator>(first, last);
  }
  return pair_s005f_a8d0<iterator, iterator>(iterator(mpBucketArray + mnBucketCount), iterator(mpBucketArray + mnBucketCount));
}
}
namespace eastl {
typedef pair_s005f_a8d0<string16_s005f_a8d0, Key_s005f_a8d0> NameKeyPair;
}
namespace eastl {
typedef pair_s005f_a8d0<Key_s005f_a8d0, string16_s005f_a8d0> KeyNamePair;
}
namespace eastl {
typedef hashtable_s005f_a8d0<NameKeyPair, string16_s005f_a8d0, hash_s005f_a8d0, equal_to_s005f_a8d0> NameKeyMap;
}
namespace eastl {
typedef hashtable_s005f_a8d0<KeyNamePair, Key_s005f_a8d0, EA::ResourceMan::KeyHash_s005f_a8d0> KeyNameMap;
}
namespace SP {
namespace Thumbnail {
struct AssetGUID {
  uint32_t mnMachineID;
  uint32_t mnAssetGroup;
  uint32_t mnAssetInstance;
};
}
}
namespace SP {
namespace Thumbnail {
bool operator==(const AssetGUID& a, const AssetGUID& b);
}
}
namespace SP {
namespace Thumbnail {
struct AssetGUIDHash {
  uint32_t operator()(const AssetGUID& g) const;
};
}
}
namespace SP {
namespace Thumbnail {
typedef eastl::pair_s005f_a8d0<AssetGUID, Key_s005f_a8d0> GuidKeyPair;
}
}
namespace SP {
namespace Thumbnail {
typedef eastl::pair_s005f_a8d0<Key_s005f_a8d0, AssetGUID> KeyGuidPair;
}
}
namespace SP {
namespace Thumbnail {
typedef eastl::hashtable_s005f_a8d0<GuidKeyPair, AssetGUID, AssetGUIDHash> GuidKeyMap;
}
}
namespace SP {
namespace Thumbnail {
typedef eastl::hashtable_s005f_a8d0<KeyGuidPair, Key_s005f_a8d0, EA::ResourceMan::KeyHash_s005f_a8d0> KeyGuidMap;
}
}

namespace eastl {
template <>
SP::Thumbnail::KeyGuidMap::iterator SP::Thumbnail::KeyGuidMap::erase(SP::Thumbnail::KeyGuidMap::const_iterator i) {
  iterator iNext(i.mpNode, i.mpBucket);
  ++iNext;
  node_type* pNode = i.mpNode;
  node_type* pNodeCurrent = *i.mpBucket;
  if (pNodeCurrent == pNode)
    *i.mpBucket = pNodeCurrent->mpNext;
  else {
    node_type* pNodeNext = pNodeCurrent->mpNext;
    while (pNodeNext != pNode) {
      pNodeCurrent = pNodeNext;
      pNodeNext = pNodeCurrent->mpNext;
    }
    pNodeCurrent->mpNext = pNodeNext->mpNext;
  }
  DoFreeNode(pNode);
  --mnElementCount;
  return iNext;
}
}

namespace SP {
namespace Thumbnail {
struct IMessageServerStub {
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
  virtual void vt2c(void* p, uint32_t a, int b);   // +0x2c
};
}
}
namespace SP {
namespace Thumbnail {
__forceinline IMessageServerStub* GetMessageServer() { return (IMessageServerStub*)SP::MessageServer(); }  // 0x0067dcc0
}
}
namespace rw { namespace graphics { class RasterReceiver; } }
namespace ExportThumb { struct ImageRecord; struct ISaveDatabase; }
namespace SP {
namespace Thumbnail {
class cImportExport_s005f_a8d0 {
 public:
  virtual int AddRef();
  virtual int Release();
  virtual void slot2();
  virtual void slot3();

  eastl::NameKeyMap mNameToKeyMap;   // +0x4
  eastl::KeyNameMap mKeyToNameMap;   // +0x24
  uint32_t mnMachineID;              // +0x44
  GuidKeyMap mGuidToKeyMap;          // +0x48
  KeyGuidMap mKeyToGuidMap;          // +0x68
  uint8_t mImageEmbed[0x58];         // +0x88
  Key_s005f_a8d0 mCurImage;                     // +0xe0
  eastl::string16_s005f_a8d0 mExportCellFolderPath;       // +0xec
  eastl::string16_s005f_a8d0 mExportCreaturesFolderPath;  // +0xfc
  eastl::string16_s005f_a8d0 mExportBuildingsFolderPath;  // +0x10c
  eastl::string16_s005f_a8d0 mExportPlantsFolderPath;     // +0x11c
  eastl::string16_s005f_a8d0 mExportVehiclesFolderPath;   // +0x12c
  eastl::string16_s005f_a8d0 mExportUFOsFolderPath;       // +0x13c
  eastl::string16_s005f_a8d0 mExportCityMusicFolderPath;  // +0x14c
  bool mUseShipDir;                            // +0x15c

  bool CreateExportThumb(ExportThumb::ImageRecord* pImage, rw::graphics::RasterReceiver* pRaster, ExportThumb::ISaveDatabase* pDatabase, int useNameAsIs, int embed);   // 0x005fa8d0
  bool RemoveExportThumb(const Key_s005f_a8d0& key);                              // 0x005faec0
  bool ImportFromFolder(const Key_s005f_a8d0& key, void* pArg);                   // 0x005fafb0
  bool Shutdown();                                                     // 0x005fae40
  bool Save();                                                         // 0x005f8ad0
};
}
}
struct FloatVec { __declspec(noalias) FloatVec& operator=(const FloatVec& x); };  // 0x0050d4e0
struct PodVectorF {
  float* mpBegin;
  float* mpEnd;
  float* mpCapacity;
  const char* mpName;
  uint32_t mFlags;
  __forceinline PodVectorF& operator=(const PodVectorF& x) { *(FloatVec*)this = *(const FloatVec*)&x; return *this; }
};
struct cImportInfo {
  uint32_t mKey0, mKey4, mKey8;                 // +0x00, +0x04, +0x08
  uint32_t mEmpty0c;                            // +0x0c
  uint32_t m10, m14, m18, m1c, m20, m24;        // +0x10 .. +0x24
  eastl::string16_s005f_a8d0 mName;                        // +0x28
  uint32_t m38, m3c;                            // +0x38, +0x3c
  eastl::string16_s005f_a8d0 mDisplayName;                 // +0x40
  eastl::string16_s005f_a8d0 mDescription;                 // +0x50
  eastl::string16_s005f_a8d0 mPath;                        // +0x60
  PodVectorF mIDs;                              // +0x70
  uint32_t m84, m88, m8c;                       // +0x84 .. +0x8c
  cImportInfo& operator=(const cImportInfo& o);
};
namespace EA {
namespace IO {
namespace File {
bool Remove(const wchar_t* path);   // 0x00931fd0
}
}
}
template class eastl::hashtable_s005f_a8d0<eastl::NameKeyPair, eastl::string16_s005f_a8d0, eastl::hash_s005f_a8d0, eastl::equal_to_s005f_a8d0>;
template class eastl::hashtable_s005f_a8d0<eastl::KeyNamePair, Key_s005f_a8d0, EA::ResourceMan::KeyHash_s005f_a8d0, eastl::equal_to_s005f_a8d0>;
// ---- items of slice s005fa8d0 end

// ---- items of slice s005fb430 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace ResourceMan {
struct Key_s005f_b430 {
  uint32_t instanceID;
  uint32_t typeID;
  uint32_t groupID;
};
}
}
namespace EA {
namespace ResourceMan {
bool operator==(const Key_s005f_b430& a, const Key_s005f_b430& b);
}
}
namespace EA {
namespace ResourceMan {
struct KeyHash_s005f_b430 {
  uint32_t operator()(const Key_s005f_b430& k) const;
};
}
}
using EA::ResourceMan::Key_s005f_b430;
namespace eastl {
struct allocator_s005f_b430 {
  void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, "allocator.h", 0xd1); }
  void deallocate(void* p) { operator delete(p); }
};
}
namespace eastl {
template <typename T>
class basic_string_s005f_b430 {
 public:
  typedef T* iterator;
  typedef size_t size_type;
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  allocator_s005f_b430 mAllocator;

  basic_string_s005f_b430() { AllocateSelf(); }
  basic_string_s005f_b430(const basic_string_s005f_b430& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
  ~basic_string_s005f_b430() { DeallocateSelf(); }

  size_type length() const { return (size_type)(mpEnd - mpBegin); }
  const T* c_str() const { return mpBegin; }

  void AllocateSelf() {
    wchar_t* e = GetEmptyStringW();
    mpBegin = (T*)e;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  void AllocateSelf(size_type n);
  T* DoAllocate(size_type n) { return (T*)mAllocator.allocate(n * sizeof(T)); }
  void DoFree(T* p, size_type) { if (p) mAllocator.deallocate(p); }
  void DeallocateSelf() { if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin, (size_type)(mpCapacity - mpBegin)); }
  size_type GetNewCapacity(size_type currentCapacity) { return (currentCapacity > 8) ? (2 * currentCapacity) : 8; }
  void RangeInitialize(const T* pBegin, const T* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  static T* CharStringUninitializedCopy(const T* pSource, const T* pSourceEnd, T* pDestination) {
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(T));
    return pDestination + (pSourceEnd - pSource);
  }
  iterator erase(iterator pFirst, iterator pLast) {
    if (pFirst != pLast) {
      memmove(pFirst, pLast, (size_t)((mpEnd - pLast) + 1) * sizeof(T));
      mpEnd = mpEnd - (pLast - pFirst);
    }
    return pFirst;
  }
  basic_string_s005f_b430& assign(const T* pBegin, const T* pEnd);
  basic_string_s005f_b430& operator=(const basic_string_s005f_b430& x) {
    if (&x != this) assign(x.mpBegin, x.mpEnd);
    return *this;
  }
};
}
namespace eastl {
typedef basic_string_s005f_b430<wchar_t> string16_s005f_b430;
}
namespace eastl {
bool operator==(const basic_string_s005f_b430<wchar_t>& a, const basic_string_s005f_b430<wchar_t>& b); // 0x0087d9a0
}
namespace eastl {
struct hash_s005f_b430 {
  uint32_t operator()(const string16_s005f_b430& s) const {
    const wchar_t* p = s.mpBegin;
    uint32_t h = 0x811c9dc5;
    uint32_t c = (uint32_t)*p;
    while (c) { h = h * 0x1000193 ^ c; ++p; c = (uint32_t)*p; }
    return h;
  }
};
}
namespace eastl {
struct equal_to_s005f_b430 {
  bool operator()(const string16_s005f_b430& a, const string16_s005f_b430& b) const { return a == b; }
};
}
namespace eastl {
template <typename T1, typename T2>
struct pair_s005f_b430 {
  T1 first;
  T2 second;
  pair_s005f_b430(const T1& x, const T2& y) : first(x), second(y) {}
  pair_s005f_b430(const pair_s005f_b430& p) : first(p.first), second(p.second) {}
  pair_s005f_b430() {}
  ~pair_s005f_b430() {}
};
}
namespace eastl {
template <typename Value>
struct hash_node_s005f_b430 {
  Value mValue;
  hash_node_s005f_b430* mpNext;
};
}
namespace eastl {
template <typename Node>
struct hashtable_iterator_base_s005f_b430 {
  Node* mpNode;
  Node** mpBucket;
  hashtable_iterator_base_s005f_b430() {}
  hashtable_iterator_base_s005f_b430(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
};
}
namespace eastl {
template <typename T, typename Node>
struct hashtable_iterator_s005f_b430 : public hashtable_iterator_base_s005f_b430<Node> {
  typedef hashtable_iterator_base_s005f_b430<Node> base_type;
  hashtable_iterator_s005f_b430() {}
  hashtable_iterator_s005f_b430(Node* pNode, Node** pBucket) : base_type(pNode, pBucket) {}
  explicit hashtable_iterator_s005f_b430(Node** pBucket) : base_type(*pBucket, pBucket) {}
  hashtable_iterator_s005f_b430(const hashtable_iterator_s005f_b430& x) : base_type(x.mpNode, x.mpBucket) {}
  template <typename U>
  hashtable_iterator_s005f_b430(const hashtable_iterator_s005f_b430<U, Node>& x) : base_type(x.mpNode, x.mpBucket) {}
  void increment() {
    this->mpNode = this->mpNode->mpNext;
    while (this->mpNode == 0) this->mpNode = *++this->mpBucket;
  }
  void increment_bucket() {
    ++this->mpBucket;
    while (*this->mpBucket == 0) ++this->mpBucket;
    this->mpNode = *this->mpBucket;
  }
  bool operator!=(const hashtable_iterator_s005f_b430& x) const { return this->mpNode != x.mpNode; }
  bool operator==(const hashtable_iterator_s005f_b430& x) const { return this->mpNode == x.mpNode; }
  hashtable_iterator_s005f_b430& operator++() { increment(); return *this; }
};
}
namespace eastl {
struct prime_rehash_policy_s005f_b430 {
  float mfMaxLoadFactor;
  float mfGrowthFactor;
  uint32_t mnNextResize;
  RehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd);
};
}
namespace eastl {
template <typename Value, typename KeyT, typename Hash, typename Equal = equal_to_s005f_b430>
class hashtable_s005f_b430 {
 public:
  typedef hash_node_s005f_b430<Value> node_type;
  typedef hashtable_iterator_s005f_b430<Value, node_type> iterator;
  typedef hashtable_iterator_s005f_b430<const Value, node_type> const_iterator;
  struct insert_return_type {
    iterator first;
    bool second;
    insert_return_type(const iterator& i, bool b) : first(i), second(b) {}
  };

  Hash mHash;
  node_type** mpBucketArray;
  uint32_t mnBucketCount;
  uint32_t mnElementCount;
  prime_rehash_policy_s005f_b430 mRehashPolicy;
  allocator_s005f_b430 mAllocator;

  hashtable_s005f_b430() : mpBucketArray((node_type**)gpEmptyBucketArray), mnBucketCount(1), mnElementCount(0) {
    mRehashPolicy.mfMaxLoadFactor = 1.0f;
    mRehashPolicy.mfGrowthFactor = 2.0f;
    mRehashPolicy.mnNextResize = 0;
  }

  iterator end() { return iterator(mpBucketArray + mnBucketCount); }
  __forceinline node_type* DoFindNode(node_type* pNode, const KeyT& k) {
    for (; pNode; pNode = pNode->mpNext)
      if (k == pNode->mValue.first) return pNode;
    return 0;
  }
  void DoFreeNode(node_type* pNode) { pNode->~node_type(); mAllocator.deallocate(pNode); }

  iterator find(const KeyT& k);
  void equal_range(pair_s005f_b430<iterator, iterator>* pResult, const KeyT& k);
  uint32_t erase(const KeyT& k);
  iterator erase(const_iterator i);
  void DoFreeNodes(node_type** pBucketArray, uint32_t n);
  void clear() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
  }
  ~hashtable_s005f_b430() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1) mAllocator.deallocate(mpBucketArray);
  }
};
}
namespace eastl {
template <typename V, typename K, typename H, typename E>
typename hashtable_s005f_b430<V, K, H, E>::iterator hashtable_s005f_b430<V, K, H, E>::find(const K& k) {
  const uint32_t n = mHash(k) % mnBucketCount;
  node_type* const pNode = DoFindNode(mpBucketArray[n], k);
  return pNode ? iterator(pNode, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
}
}
namespace eastl {
template <typename V, typename K, typename H, typename E>
void hashtable_s005f_b430<V, K, H, E>::equal_range(pair_s005f_b430<iterator, iterator>* pResult, const K& k) {
  const uint32_t n = mHash(k) % mnBucketCount;
  node_type** head = mpBucketArray + n;
  node_type* pNode = DoFindNode(*head, k);
  if (pNode) {
    node_type* p1 = pNode->mpNext;
    for (; p1; p1 = p1->mpNext)
      if (!(k == p1->mValue.first)) break;
    iterator first(pNode, head);
    iterator last(p1, head);
    if (!p1) last.increment_bucket();
    *pResult = pair_s005f_b430<iterator, iterator>(first, last);
    return;
  }
  *pResult = pair_s005f_b430<iterator, iterator>(iterator(mpBucketArray + mnBucketCount),
                                      iterator(mpBucketArray + mnBucketCount));
}
}
namespace eastl {
typedef pair_s005f_b430<string16_s005f_b430, Key_s005f_b430> NameKeyPair_s005f_b430;
}
namespace eastl {
typedef pair_s005f_b430<Key_s005f_b430, string16_s005f_b430> KeyNamePair_s005f_b430;
}
namespace eastl {
typedef hashtable_s005f_b430<NameKeyPair_s005f_b430, string16_s005f_b430, hash_s005f_b430, equal_to_s005f_b430> NameKeyMap_s005f_b430;
}
namespace eastl {
typedef hashtable_s005f_b430<KeyNamePair_s005f_b430, Key_s005f_b430, EA::ResourceMan::KeyHash_s005f_b430> KeyNameMap_s005f_b430;
}
namespace SP {
namespace Thumbnail {
struct AssetGUID_s005f_b430 {
  uint32_t mnMachineID;
  uint32_t mnAssetGroup;
  uint32_t mnAssetInstance;
};
}
}
namespace SP {
namespace Thumbnail {
bool operator==(const AssetGUID_s005f_b430& a, const AssetGUID_s005f_b430& b);
}
}
namespace SP {
namespace Thumbnail {
struct AssetGUIDHash_s005f_b430 {
  uint32_t operator()(const AssetGUID_s005f_b430& g) const;
};
}
}
namespace SP {
namespace Thumbnail {
typedef eastl::pair_s005f_b430<AssetGUID_s005f_b430, Key_s005f_b430> GuidKeyPair_s005f_b430;
}
}
namespace SP {
namespace Thumbnail {
typedef eastl::pair_s005f_b430<Key_s005f_b430, AssetGUID_s005f_b430> KeyGuidPair_s005f_b430;
}
}
namespace SP {
namespace Thumbnail {
typedef eastl::hashtable_s005f_b430<GuidKeyPair_s005f_b430, AssetGUID_s005f_b430, AssetGUIDHash_s005f_b430> GuidKeyMap_s005f_b430;
}
}
namespace SP {
namespace Thumbnail {
typedef eastl::hashtable_s005f_b430<KeyGuidPair_s005f_b430, Key_s005f_b430, EA::ResourceMan::KeyHash_s005f_b430> KeyGuidMap_s005f_b430;
}
}
namespace EA {
namespace ResourceMan {
inline bool operator==(const Key_s005f_b430& a, const Key_s005f_b430& b) {
  return a.instanceID == b.instanceID && a.typeID == b.typeID && a.groupID == b.groupID;
}
}
}
namespace EA {
namespace ResourceMan {
inline uint32_t KeyHash_s005f_b430::operator()(const Key_s005f_b430& k) const { return k.instanceID ^ k.groupID; }
}
}
struct RefVec {
  void* mpBegin;
  ~RefVec() {
    if (mpBegin && ((int*)mpBegin)[-1]) operator delete(mpBegin);
  }
};
struct IHandlerBase {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual ~IHandlerBase() {}
};
struct Coder {  // the range coder
  RefVec v0;
  char pad0[0x58 - 4];
  RefVec v58;
  char pad58[0x70 - 0x5c];
  Coder();                                  // 0x0068e610
  char Serialize(void* stream, int flag);   // 0x0068e1a0
  int Read(void* dst, unsigned n);          // 0x0068e3b0
  char Verify(char flags);                  // 0x0068e490
  bool Open(const void* data);              // 0x0068eb50
  bool GetSize(uint32_t* pSize);            // 0x0068e670
};
struct cImportExportRetail : IHandlerBase {
  eastl::NameKeyMap_s005f_b430 mNameToKeyMap;   // +0x04
  eastl::KeyNameMap_s005f_b430 mKeyToNameMap;   // +0x24
  uint32_t mnMachineID;              // +0x44
  SP::Thumbnail::GuidKeyMap_s005f_b430 mGuidToKeyMap;  // +0x48
  SP::Thumbnail::KeyGuidMap_s005f_b430 mKeyToGuidMap;  // +0x68
  RefVec mVec88;                     // +0x88
  char pad8c[0xdd - 0x8c];           // +0x8c
  bool mEmbed55;                     // +0xdd  (Coder::Open's success byte, +0x88+0x55)
  char padDe[0xe0 - 0xde];           // +0xde
  RefVec mVecE0;                     // +0xe0
  char padE4[0xf8 - 0xe4];           // +0xe4
  EA::ResourceMan::Key_s005f_b430 mCurImage;    // +0xf8
  eastl::string16_s005f_b430 s104, s114, s124, s134, s144, s154, s164, s174;

  ::Coder* Coder() { return (::Coder*)((char*)this + 0x88); }

  __forceinline bool WriteAssetDataToImage(void* pAssetMetadata, void* pImage, int flags) {  // 0x005f9920
    return ((SP::Thumbnail::cImportExport_s005f_9920*)this)->WriteAssetDataToImage((cAssetMetadata_s005f_9920*)pAssetMetadata, pImage, flags);
  }
  bool ImportFromFolder(const Key_s005f_b430& key, void* pArg);                 // 0x005fafb0

  ~cImportExportRetail();
  unsigned char UpdateExportThumb(void* param_2);   // 0x005fb430
};
uint64_t FUN_0092d6f0(const char* s, char** end, int base);                       // 0x0092d6f0 (strtoull)
extern "C" uint32_t FUN_004bbc70(uint32_t type, uint8_t useSpecial) throw(...);    // 0x004bbc70
struct UIntVecOut { void push_back(const unsigned int& v); };
struct Str8 { void resize(unsigned int n); };
namespace eastl { class cString8 { public: int comparei(const char* p) const; }; }
namespace ImportRead {
struct allocator8 {};
}
namespace ImportRead {
struct string8 {                       // eastl::basic_string<char>
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    allocator8 mAllocator;
    string8(unsigned n, char c, const allocator8& a);    // 0x005f8f30
    __forceinline ~string8() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
    __forceinline void resize(unsigned n) { ((Str8*)this)->resize(n); }                              // 0x00478930
    __forceinline int compare(const char* s) const { return ((const eastl::cString8*)this)->comparei(s); }  // 0x005f79e0
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
}
namespace ImportRead {
struct WString { wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAllocator; };
}
namespace ImportRead {
}
namespace ImportRead {
struct SimpleVectorU32 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    __forceinline void push_back(const uint32_t& v) { ((UIntVecOut*)this)->push_back(v); }  // 0x00454860
};
}
namespace ImportRead {
struct ImportInfoData {
    uint32_t mVersion;                  // +0x00
    uint32_t m04;                       // +0x04
    uint32_t m08;                       // +0x08
    uint32_t m0c;                       // +0x0c
    uint32_t m10lo, m10hi;              // +0x10
    uint32_t m18lo, m18hi;              // +0x18
    uint32_t m20lo, m20hi;              // +0x20
    WString  mName;                     // +0x28
    uint32_t m38lo, m38hi;              // +0x38
    WString  mDisplayName;              // +0x40
    WString  mDescription;              // +0x50
    WString  mPath;                     // +0x60
    SimpleVectorU32 mIDs;               // +0x70
    uint32_t m7c;                       // +0x7c
    uint32_t m80;                       // +0x80
    uint32_t m84, m88, m8c;             // +0x84 .. +0x8c
    ImportInfoData();                                     // 0x005f8e00
    ~ImportInfoData();                                    // 0x005f8e40
    __forceinline ImportInfoData& operator=(const ImportInfoData& o) { *(cImportInfo*)this = *(const cImportInfo*)&o; return *this; }  // 0x005fb350
};
}
namespace ImportRead {
struct AsyncRequest;
}
namespace ImportRead {
struct IStream_s005f_b430 {
    virtual void s0();
    virtual int AddRef();                                  // +0x04
    virtual int Release();                                 // +0x08
virtual void s3();
virtual void s4();
    virtual int GetState();                                // +0x14
    virtual void Close();                                  // +0x18
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
    virtual void Read(void* dst, unsigned n);              // +0x30
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
    virtual bool Open(AsyncRequest* req);                  // +0x44
    char pad[0x24 - 4];
};
}
namespace ImportRead {
struct AsyncRequest {                                      // Graphics::GraphicsFactoryAsyncRequest
    virtual void s0();
    virtual int AddRef();                                  // +0x04
    virtual int Release();                                 // +0x08
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
    virtual void SetSize(unsigned n);                      // +0x20
    virtual void s9();
    virtual void vf28(int a, int b);                       // +0x28
    char pad[0x24 - 4];
    AsyncRequest(int a, int b, const char* typeName);      // 0x0093c270
    void SetProperty(int id, float value);                 // 0x0093bb40
    void* GetBuffer();                                     // 0x0093ba70
};
}
namespace ImportRead {
struct StreamNode : IStream_s005f_b430 {
    StreamNode(int a);                                     // 0x0067d800
};
}
namespace ImportRead {
template <typename T>
struct Ref {                                               // EA::AutoRefCount
    T* mp;
    __forceinline Ref(T* p) : mp(p) { if (mp) mp->AddRef(); }
    __forceinline ~Ref() { if (mp) mp->Release(); }
};
}
namespace ImportRead {
static __forceinline bool ReadBytes(IStream_s005f_b430* s, void* dst, unsigned n)
{
    s->Read(dst, n);
    return s->GetState() == 0;
}
}
struct cImportExportEmbedded {
    char pad[0x88];
    Coder mCoder;                                          // +0x88
    bool ReadImportInfo(const void* data, ImportRead::ImportInfoData* pOutInfo, ImportRead::IStream_s005f_b430** ppOutStream);   // 0x005fbb00
};
namespace UpdateThumb {
struct RefObject {                       // objects returned by Manager::Find / RefObject::GetSub
    virtual int AddRef();                // +0x00
    virtual int Release();               // +0x04
    virtual void s2();                   // +0x08
    virtual void* GetSub(uint32_t type); // +0x0c
};
}
namespace UpdateThumb {
struct ImageObject {                     // the opened image resource
    virtual void s0();                   // +0x00
    virtual void s1();                   // +0x04
    virtual int Release();               // +0x08
virtual void s3();
virtual void s4();
virtual void s5();
    virtual void* GetBuffer();           // +0x18
virtual void s7();
virtual void s8();
    virtual void Finish();               // +0x24
};
}
namespace UpdateThumb {
struct ResourceObject {                  // image resource record
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
    virtual bool Open(void** ppOut1, void* pOut2, int a3, int a4, int a5, int a6);  // +0x34
};
}
namespace UpdateThumb {
class ResourceManager {
 public:
    PV(0) PV(1) PV(2)
    virtual bool Find(const Key_s005f_b430& key, void** ppOut, int a3, int a4, int a5, int a6);  // +0x0c
    PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
    virtual ResourceObject* GetResource(const Key_s005f_b430& key);                            // +0x58
};
}
namespace UpdateThumb {
__forceinline ResourceManager* GetManager_s005f_b430() { return (ResourceManager*)SP::ResourceManager(); }  // 0x0067dcd0
}
namespace UpdateThumb {
struct PathBuilder {                     // thiscall(0) at 0x00414e10
    int GetField78();                    // 0x00414e10, [this+0x78]
};
}
namespace UpdateThumb {
struct WideString : cWString {
    void AllocateSelf() {
        wchar_t* e = eastl::GetEmptyStringW();
        mpBegin = e; mpEnd = e; mpCapacity = e + 1;
    }
    void DeallocateSelf() {
        if ((((uintptr_t)mpCapacity - (uintptr_t)mpBegin) & ~(uintptr_t)1) > 2 && mpBegin)
            operator delete(mpBegin);
    }
    // RangeInitialize is inherited from cWString (0x00579a90)
};
}
namespace UpdateThumb {
struct SlotReset {                       // thiscall(0) at 0x00c463d0: release *this and return this
    void* mp;
    void* Reset();
};
}
namespace UpdateThumb {
struct Key3_s005f_b430 {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
}
class cImportExportView {
 public:
    virtual int AddRef();                  // +0x00
    virtual int Release();                 // +0x04
    virtual void s2();                     // +0x08
    virtual void s3();                     // +0x0c
    eastl::NameKeyMap_s005f_b430 mNameToKeyMap;       // +0x04
    eastl::KeyNameMap_s005f_b430 mKeyToNameMap;       // +0x24
    int pad44;                             // +0x44
    char pad48[0x40];                      // +0x48 .. +0x87
    char padCoder[0x55];                   // +0x88 range coder; +0xdd is its Open success byte
    bool mEmbed55;                         // +0xdd
    char padDe[0xe4 - 0xde];               // +0xde
    void* mE0;                             // +0xe0
    char padE4[0xf8 - 0xe4];               // +0xe4
    UpdateThumb::Key3_s005f_b430 mCurImage;                        // +0xf8
    eastl::string16_s005f_b430 mPaths[8];             // +0x104 .. +0x184

    bool GetFolderForType(uint32_t typeID, UpdateThumb::WideString* out);   // 0x005f9230
    bool ImportFromFolder(const Key_s005f_b430& key, void* pArg);         // 0x005fafb0
    bool WriteAssetDataToImage(void* pAssetMetadata, void* pImage, int flags);  // 0x005f9920

    unsigned char UpdateExportThumb(void* param_2);            // 0x005fb430
};
// ---- items of slice s005fb430 end

// ---- items of slice s005fc330 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace ResourceMan {
struct Key_s005f_c330 {
  uint32_t instanceID;
  uint32_t typeID;
  uint32_t groupID;
};
}
}
namespace EA {
namespace ResourceMan {
bool operator==(const Key_s005f_c330& a, const Key_s005f_c330& b);
}
}
namespace EA {
namespace ResourceMan {
struct KeyHash_s005f_c330 {
  uint32_t operator()(const Key_s005f_c330& k) const;
};
}
}
using EA::ResourceMan::Key_s005f_c330;
namespace eastl {
struct allocator_s005f_c330 {
  void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, "allocator.h", 0xd1); }
  void deallocate(void* p) { operator delete(p); }
};
}
namespace eastl {
template <typename T>
class basic_string_s005f_c330 {
 public:
  typedef T* iterator;
  typedef size_t size_type;
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  allocator_s005f_c330 mAllocator;

  basic_string_s005f_c330() { AllocateSelf(); }
  basic_string_s005f_c330(const basic_string_s005f_c330& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
  ~basic_string_s005f_c330() { DeallocateSelf(); }

  size_type length() const { return (size_type)(mpEnd - mpBegin); }
  const T* c_str() const { return mpBegin; }

  void AllocateSelf() {
    wchar_t* e = GetEmptyStringW();
    mpBegin = (T*)e;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  void AllocateSelf(size_type n);
  T* DoAllocate(size_type n) { return (T*)mAllocator.allocate(n * sizeof(T)); }
  void DoFree(T* p, size_type) { if (p) mAllocator.deallocate(p); }
  void DeallocateSelf() { if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin, (size_type)(mpCapacity - mpBegin)); }
  size_type GetNewCapacity(size_type currentCapacity) { return (currentCapacity > 8) ? (2 * currentCapacity) : 8; }
  void RangeInitialize(const T* pBegin, const T* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  static T* CharStringUninitializedCopy(const T* pSource, const T* pSourceEnd, T* pDestination) {
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(T));
    return pDestination + (pSourceEnd - pSource);
  }
  iterator erase(iterator pFirst, iterator pLast) {
    if (pFirst != pLast) {
      memmove(pFirst, pLast, (size_t)((mpEnd - pLast) + 1) * sizeof(T));
      mpEnd = mpEnd - (pLast - pFirst);
    }
    return pFirst;
  }
  basic_string_s005f_c330& assign(const T* pBegin, const T* pEnd);
  basic_string_s005f_c330& operator=(const basic_string_s005f_c330& x) {
    if (&x != this) assign(x.mpBegin, x.mpEnd);
    return *this;
  }
};
}
namespace eastl {
typedef basic_string_s005f_c330<wchar_t> string16_s005f_c330;
}
namespace eastl {
bool operator==(const basic_string_s005f_c330<wchar_t>& a, const basic_string_s005f_c330<wchar_t>& b); // 0x0087d9a0
}
namespace eastl {
struct hash_s005f_c330 {
  uint32_t operator()(const string16_s005f_c330& s) const {
    const wchar_t* p = s.mpBegin;
    uint32_t h = 0x811c9dc5;
    uint32_t c = (uint32_t)*p;
    while (c) { h = h * 0x1000193 ^ c; ++p; c = (uint32_t)*p; }
    return h;
  }
};
}
namespace eastl {
struct equal_to_s005f_c330 {
  bool operator()(const string16_s005f_c330& a, const string16_s005f_c330& b) const { return a == b; }
};
}
namespace eastl {
template <typename T1, typename T2>
struct pair_s005f_c330 {
  T1 first;
  T2 second;
  pair_s005f_c330(const T1& x, const T2& y) : first(x), second(y) {}
  pair_s005f_c330(const pair_s005f_c330& p) : first(p.first), second(p.second) {}
  ~pair_s005f_c330() {}
};
}
namespace eastl {
template <typename Value>
struct hash_node_s005f_c330 {
  Value mValue;
  hash_node_s005f_c330* mpNext;
};
}
namespace eastl {
struct true_type {};
}
namespace eastl {
struct prime_rehash_policy_s005f_c330 {
  float mfMaxLoadFactor;
  float mfGrowthFactor;
  uint32_t mnNextResize;
  prime_rehash_policy_s005f_c330(float fMaxLoadFactor = 1.0f) : mfMaxLoadFactor(fMaxLoadFactor), mfGrowthFactor(2.0f), mnNextResize(0) {}
  RehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd);
};
}
namespace eastl {
template <typename Value, typename KeyT, typename Hash, typename Equal = equal_to_s005f_c330>
class hashtable_s005f_c330 {
 public:
  typedef hash_node_s005f_c330<Value> node_type;
  typedef hashtable_iterator<Value, node_type> iterator;
  typedef hashtable_iterator<const Value, node_type> const_iterator;
  struct insert_return_type {
    iterator first;
    bool second;
    insert_return_type(const iterator& i, bool b) : first(i), second(b) {}
  };

  Hash mHash;
  node_type** mpBucketArray;
  uint32_t mnBucketCount;
  uint32_t mnElementCount;
  prime_rehash_policy_s005f_c330 mRehashPolicy;
  allocator_s005f_c330 mAllocator;

  hashtable_s005f_c330() : mRehashPolicy() {
    mnBucketCount = 1;
    mpBucketArray = (node_type**)gpEmptyBucketArray;
    mnElementCount = 0;
    mRehashPolicy.mnNextResize = 0;
  }

  iterator begin() {
    iterator i(mpBucketArray);
    if (!i.mpNode) i.increment_bucket();
    return i;
  }
  iterator end() { return iterator(mpBucketArray + mnBucketCount); }
  __forceinline node_type* DoFindNode(node_type* pNode, const KeyT& k) {
    for (; pNode; pNode = pNode->mpNext)
      if (k == pNode->mValue.first) return pNode;
    return 0;
  }
  void DoFreeNode(node_type* pNode) { pNode->~node_type(); mAllocator.deallocate(pNode); }

  iterator find(const KeyT& k);
  pair_s005f_c330<iterator, iterator> equal_range(const KeyT& k);
  uint32_t erase(const KeyT& k);
  iterator erase(const_iterator i);
  void DoFreeNodes(node_type** pBucketArray, uint32_t n);
  void clear() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
  }
  ~hashtable_s005f_c330() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1) mAllocator.deallocate(mpBucketArray);
  }
};
}
namespace eastl {
template <typename V, typename K, typename H, typename E>
typename hashtable_s005f_c330<V, K, H, E>::iterator hashtable_s005f_c330<V, K, H, E>::find(const K& k) {
  const uint32_t n = mHash(k) % mnBucketCount;
  node_type* const pNode = DoFindNode(mpBucketArray[n], k);
  return pNode ? iterator(pNode, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
}
}
namespace eastl {
template <typename V, typename K, typename H, typename E>
pair_s005f_c330<typename hashtable_s005f_c330<V, K, H, E>::iterator, typename hashtable_s005f_c330<V, K, H, E>::iterator>
hashtable_s005f_c330<V, K, H, E>::equal_range(const K& k) {
  const uint32_t n = mHash(k) % mnBucketCount;
  node_type** head = mpBucketArray + n;
  node_type* pNode = DoFindNode(*head, k);
  if (pNode) {
    node_type* p1 = pNode->mpNext;
    for (; p1; p1 = p1->mpNext)
      if (!(k == p1->mValue.first)) break;
    iterator first(pNode, head);
    iterator last(p1, head);
    if (!p1) last.increment_bucket();
    return pair_s005f_c330<iterator, iterator>(first, last);
  }
  return pair_s005f_c330<iterator, iterator>(iterator(mpBucketArray + mnBucketCount), iterator(mpBucketArray + mnBucketCount));
}
}
namespace eastl {
typedef pair_s005f_c330<string16_s005f_c330, Key_s005f_c330> NameKeyPair_s005f_c330;
}
namespace eastl {
typedef pair_s005f_c330<Key_s005f_c330, string16_s005f_c330> KeyNamePair_s005f_c330;
}
namespace eastl {
typedef hashtable_s005f_c330<NameKeyPair_s005f_c330, string16_s005f_c330, hash_s005f_c330, equal_to_s005f_c330> NameKeyMap_s005f_c330;
}
namespace eastl {
typedef hashtable_s005f_c330<KeyNamePair_s005f_c330, Key_s005f_c330, EA::ResourceMan::KeyHash_s005f_c330> KeyNameMap_s005f_c330;
}
namespace SP {
namespace Thumbnail {
struct AssetGUID_s005f_c330 {
  uint32_t mnMachineID;
  uint32_t mnAssetGroup;
  uint32_t mnAssetInstance;
};
}
}
namespace SP {
namespace Thumbnail {
bool operator==(const AssetGUID_s005f_c330& a, const AssetGUID_s005f_c330& b);
}
}
namespace SP {
namespace Thumbnail {
struct AssetGUIDHash_s005f_c330 {
  uint32_t operator()(const AssetGUID_s005f_c330& g) const;
};
}
}
namespace SP {
namespace Thumbnail {
typedef eastl::pair_s005f_c330<AssetGUID_s005f_c330, Key_s005f_c330> GuidKeyPair_s005f_c330;
}
}
namespace SP {
namespace Thumbnail {
typedef eastl::pair_s005f_c330<Key_s005f_c330, AssetGUID_s005f_c330> KeyGuidPair_s005f_c330;
}
}
namespace SP {
namespace Thumbnail {
typedef eastl::hashtable_s005f_c330<GuidKeyPair_s005f_c330, AssetGUID_s005f_c330, AssetGUIDHash_s005f_c330> GuidKeyMap_s005f_c330;
}
}
namespace SP {
namespace Thumbnail {
typedef eastl::hashtable_s005f_c330<KeyGuidPair_s005f_c330, Key_s005f_c330, EA::ResourceMan::KeyHash_s005f_c330> KeyGuidMap_s005f_c330;
}
}
struct IHandlerBase8 {
  virtual ~IHandlerBase8() {}
  virtual bool HandleMessage(uint32_t, void*);
};
namespace IN {
struct wstr {
  const wchar_t* b; const wchar_t* e; const wchar_t* c; uint32_t alloc;
  wstr() { b = gEmptyString16; e = b; c = b + 1; }
};
}
namespace IN {
struct IRefObj { virtual void _a0(); virtual void _a1(); virtual void Release(); };
}
namespace IN {
struct IRecordS {
  virtual void _r0(); virtual void AddRef(); virtual void Release();
  PV(3) PV(4) PV(5)
  virtual void* GetStream();            // +0x18
  PV(7) PV(8)
  virtual bool RecordClose();           // +0x24
};
}
namespace IN {
struct ResObjS {
  virtual void AddRef(); virtual void Release();
  int rc; Key_s005f_c330 key;
};
}
struct AssetMeta { void SetFlag(bool b); };
namespace IN {
struct AssetMeta : SP::Pollen::PollinatorAssetMetadata {
  AssetMeta();
  void SetMetadata(Key_s005f_c330* k, uint64_t id, uint64_t t, const wchar_t* name, uint64_t aid, const wchar_t* aname,
                   const wchar_t* desc, const wchar_t* tags, const char* authors, bool b);  // 0x551620
  // The stand-in spelling forwards to the real PollinatorAssetMetadata method (0x551b60).
  void SetParentAssetID(uint64_t id) { SP::Pollen::PollinatorAssetMetadata::SetParentAssetID(id); }
  __forceinline void SetFlag(bool b) { ((::AssetMeta*)this)->SetFlag(b); }  // 0x550990
};
}
namespace IN {
struct MemRecord : IRecordS {
  char pad[0x24 - 4];
  MemRecord(uint32_t a, IRefObj* o, Key_s005f_c330* k, uint32_t b, uint32_t c);   // 0x8e2380
  static void* operator new(size_t, const char*, int, int, int, int);   // 0x926020
  static void operator delete(void*, const char*, int, int, int, int) {}
};
}
namespace IN {
struct Database {
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12)
  virtual bool OpenRecord(Key_s005f_c330* k, IRecordS** pp, int access, int cd, int b, int c);   // +0x34
};
}
namespace IN {
struct IResourceFactory {
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6)
  virtual bool CreateResource(IRecordS* rec, ResObjS** pDst, void* extra, uint32_t type);   // +0x1c
};
}
namespace IN {
struct IResourceManager {
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7)
  virtual bool WriteResource(void* res, void* extra, Database* db, void* fac, const Key_s005f_c330* nameKey);   // +0x20
  PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17)
  virtual IResourceFactory* FindFactory(uint32_t type, uint32_t recType);   // +0x48
};
}
namespace IN {
struct IIDGen {
  PV(0) PV(1)
  virtual void Generate(Key_s005f_c330* out, uint32_t a, uint32_t b);   // +8
};
}
namespace IN {
struct IKeyLookup {
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
  PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
  virtual int Lookup(Key_s005f_c330* k);   // +0x58
};
}
namespace IN {
struct IMsgServer {
  PV(0) PV(1) PV(2) PV(3) PV(4)
  virtual void Post(uint32_t msg, Key_s005f_c330* data, int b);   // +0x14
};
}
namespace IN {
struct PollenModule { char pad[0x58]; SP::Pollen::PollinatorAssetDirectory* mpAssetDir; };
}
extern "C" void* Pollinator_0067cb30();  // 0x0067cb30
namespace IN {
__forceinline IKeyLookup* GetKeyLookup() { return (IKeyLookup*)EA::ResourceMan::GetManager(); }  // 0x008de1a0
}
extern "C" void* IDGenerator_0067de60();            // 0x0067de60
namespace IN {
__forceinline IResourceManager* GetManager_s005f_c330() { return (IResourceManager*)SP::ResourceManager(); }  // 0x0067dcd0
}
namespace IN {
__forceinline IMsgServer* GetMessageServer() { return (IMsgServer*)SP::MessageServer(); }  // 0x0067dcc0
}
namespace IN {
__forceinline Database* GetSaveArea(uint32_t id) { return (Database*)SP_GetSaveArea(id); }  // 0x006b1f90
}
extern "C" bool FUN_006ad010(char* a) throw(...);   // 0x006ad010
extern "C" bool FUN_006ac0a0(uint32_t type, void* obj) throw(...);  // 0x006ac0a0
namespace IN {
struct ImpInfo {
  uint32_t u0, idA, idB, u0c;
  uint64_t assetId;     // +0x10
  uint64_t parentId;    // +0x18
  uint64_t timeCreated; // +0x20
  wstr name;            // +0x28
  uint64_t authorId;    // +0x38
  wstr authorName;      // +0x40
  wstr desc;            // +0x50
  wstr tags;            // +0x60
  uint32_t* idsBegin; uint32_t* idsEnd; uint32_t* idsCap;   // +0x70
  uint32_t u7c, u80;
  SP::Thumbnail::AssetGUID_s005f_c330 guid;   // +0x84
  ImpInfo() {
    idsBegin = 0; idsEnd = 0; idsCap = 0;
  }
  __declspec(noalias) ~ImpInfo();                                       // 0x005f8e40
};
}
namespace IN {
struct GuidMapX : SP::Thumbnail::GuidKeyMap_s005f_c330 {
  iterator find(const SP::Thumbnail::AssetGUID_s005f_c330& g);   // 0x005f8050
};
}
void* operator new(size_t, const char*, int, int, int, int);   // 0x00f473a0
struct SetWStr_s005f_8fe0;
struct cImportExportCtor : IHandlerBase8 {
  eastl::NameKeyMap_s005f_c330 mNameToKeyMap;             // +0x04
  eastl::KeyNameMap_s005f_c330 mKeyToNameMap;             // +0x24
  uint32_t mnMachineID;                        // +0x44
  SP::Thumbnail::GuidKeyMap_s005f_c330 mGuidToKeyMap;     // +0x48
  SP::Thumbnail::KeyGuidMap_s005f_c330 mKeyToGuidMap;     // +0x68
  struct ZeroU32_s005f_c330 {
    uint32_t v;
    __forceinline ZeroU32_s005f_c330() : v(0) {}
    __forceinline void operator=(uint32_t x) { v = x; }
  };
  Coder mEmbed;                                // +0x88
  ZeroU32_s005f_c330 xf8, xfc, x100;           // +0xf8
  eastl::string16_s005f_c330 s104, s114, s124, s134, s144, s154, s164, s174;
  unsigned char mFlag184;                      // +0x184

  cImportExportCtor();                         // 0x005fcf40
  __forceinline bool CreateKey(EA::IO::FileStream* s, IN::ImpInfo* info, IN::IRefObj** pp) {  // 0x005fbb00
    return ((cImportExportEmbedded*)this)->ReadImportInfo(s, (ImportRead::ImportInfoData*)info, (ImportRead::IStream_s005f_b430**)pp);
  }
  bool ScanForImports();                       // 0x005fd0a0
  bool Init(unsigned char useFirst);           // 0x005fd880
  bool ImportNewAsset(const wchar_t* path, Key_s005f_c330* pOut);   // 0x005fc330
  bool ScanFolder(const eastl::string16_s005f_c330& folder, SetWStr_s005f_8fe0& importedNames, int& count);   // 0x005fc9f0
};
// ---- items of slice s005fc330 end

// ---- items of slice s005fd260 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace ResourceMan {
struct Key_s005f_d260 {
  uint32_t instanceID;
  uint32_t typeID;
  uint32_t groupID;
};
}
}
namespace EA {
namespace ResourceMan {
bool operator==(const Key_s005f_d260& a, const Key_s005f_d260& b);
}
}
namespace EA {
namespace ResourceMan {
struct KeyHash_s005f_d260 {
  uint32_t operator()(const Key_s005f_d260& k) const;
};
}
}
using EA::ResourceMan::Key_s005f_d260;
namespace eastl {
struct allocator_s005f_d260 {
  void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, "allocator.h", 0xd1); }
  void deallocate(void* p) { operator delete(p); }
};
}
namespace eastl {
template <typename T>
class basic_string_s005f_d260 {
 public:
  typedef T* iterator;
  typedef size_t size_type;
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  allocator_s005f_d260 mAllocator;

  basic_string_s005f_d260() { AllocateSelf(); }
  basic_string_s005f_d260(const basic_string_s005f_d260& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
  ~basic_string_s005f_d260() { DeallocateSelf(); }

  size_type length() const { return (size_type)(mpEnd - mpBegin); }
  const T* c_str() const { return mpBegin; }

  void AllocateSelf() {
    wchar_t* e = GetEmptyStringW();
    mpBegin = (T*)e;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  void AllocateSelf(size_type n);
  T* DoAllocate(size_type n) { return (T*)mAllocator.allocate(n * sizeof(T)); }
  void DoFree(T* p, size_type) { if (p) mAllocator.deallocate(p); }
  void DeallocateSelf() { if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin, (size_type)(mpCapacity - mpBegin)); }
  size_type GetNewCapacity(size_type currentCapacity) { return (currentCapacity > 8) ? (2 * currentCapacity) : 8; }
  void RangeInitialize(const T* pBegin, const T* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  static T* CharStringUninitializedCopy(const T* pSource, const T* pSourceEnd, T* pDestination) {
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(T));
    return pDestination + (pSourceEnd - pSource);
  }
  iterator erase(iterator pFirst, iterator pLast) {
    if (pFirst != pLast) {
      memmove(pFirst, pLast, (size_t)((mpEnd - pLast) + 1) * sizeof(T));
      mpEnd = mpEnd - (pLast - pFirst);
    }
    return pFirst;
  }
  basic_string_s005f_d260& assign(const T* pBegin, const T* pEnd);
  basic_string_s005f_d260& operator=(const basic_string_s005f_d260& x) {
    if (&x != this) assign(x.mpBegin, x.mpEnd);
    return *this;
  }
};
}
namespace eastl {
typedef basic_string_s005f_d260<wchar_t> string16_s005f_d260;
}
namespace eastl {
bool operator==(const basic_string_s005f_d260<wchar_t>& a, const basic_string_s005f_d260<wchar_t>& b); // 0x0087d9a0
}
namespace eastl {
struct hash_s005f_d260 {
  uint32_t operator()(const string16_s005f_d260& s) const {
    const wchar_t* p = s.mpBegin;
    uint32_t h = 0x811c9dc5;
    uint32_t c = (uint32_t)*p;
    while (c) { h = h * 0x1000193 ^ c; ++p; c = (uint32_t)*p; }
    return h;
  }
};
}
namespace eastl {
struct equal_to_s005f_d260 {
  bool operator()(const string16_s005f_d260& a, const string16_s005f_d260& b) const { return a == b; }
};
}
namespace eastl {
template <typename T1, typename T2>
struct pair_s005f_d260 {
  T1 first;
  T2 second;
  pair_s005f_d260(const T1& x, const T2& y) : first(x), second(y) {}
  pair_s005f_d260(const pair_s005f_d260& p) : first(p.first), second(p.second) {}
  ~pair_s005f_d260() {}
};
}
namespace eastl {
template <typename Value>
struct hash_node_s005f_d260 {
  Value mValue;
  hash_node_s005f_d260* mpNext;
};
}
namespace eastl {
struct prime_rehash_policy_s005f_d260 {
  float mfMaxLoadFactor;
  float mfGrowthFactor;
  uint32_t mnNextResize;
  RehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd);
};
}
namespace eastl {
template <typename Value, typename KeyT, typename Hash, typename Equal = equal_to_s005f_d260>
class hashtable_s005f_d260 {
 public:
  typedef hash_node_s005f_d260<Value> node_type;
  typedef hashtable_iterator<Value, node_type> iterator;
  typedef hashtable_iterator<const Value, node_type> const_iterator;
  struct insert_return_type {
    iterator first;
    bool second;
    insert_return_type(const iterator& i, bool b) : first(i), second(b) {}
  };

  Hash mHash;
  node_type** mpBucketArray;
  uint32_t mnBucketCount;
  uint32_t mnElementCount;
  prime_rehash_policy_s005f_d260 mRehashPolicy;
  allocator_s005f_d260 mAllocator;

  hashtable_s005f_d260() : mpBucketArray((node_type**)gpEmptyBucketArray), mnBucketCount(1), mnElementCount(0) {
    mRehashPolicy.mfMaxLoadFactor = 1.0f;
    mRehashPolicy.mfGrowthFactor = 2.0f;
    mRehashPolicy.mnNextResize = 0;
  }

  iterator end() { return iterator(mpBucketArray + mnBucketCount); }
  __forceinline node_type* DoFindNode(node_type* pNode, const KeyT& k) {
    for (; pNode; pNode = pNode->mpNext)
      if (k == pNode->mValue.first) return pNode;
    return 0;
  }
  void DoFreeNode(node_type* pNode) { pNode->~node_type(); mAllocator.deallocate(pNode); }

  iterator find(const KeyT& k);
  pair_s005f_d260<iterator, iterator> equal_range(const KeyT& k);
  uint32_t erase(const KeyT& k);
  iterator erase(const_iterator i);
  void DoFreeNodes(node_type** pBucketArray, uint32_t n);
  void clear() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
  }
  ~hashtable_s005f_d260() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1) mAllocator.deallocate(mpBucketArray);
  }
};
}
namespace eastl {
template <typename V, typename K, typename H, typename E>
typename hashtable_s005f_d260<V, K, H, E>::iterator hashtable_s005f_d260<V, K, H, E>::find(const K& k) {
  const uint32_t n = mHash(k) % mnBucketCount;
  node_type* const pNode = DoFindNode(mpBucketArray[n], k);
  return pNode ? iterator(pNode, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
}
}
namespace eastl {
template <typename V, typename K, typename H, typename E>
pair_s005f_d260<typename hashtable_s005f_d260<V, K, H, E>::iterator, typename hashtable_s005f_d260<V, K, H, E>::iterator>
hashtable_s005f_d260<V, K, H, E>::equal_range(const K& k) {
  const uint32_t n = mHash(k) % mnBucketCount;
  node_type** head = mpBucketArray + n;
  node_type* pNode = DoFindNode(*head, k);
  if (pNode) {
    node_type* p1 = pNode->mpNext;
    for (; p1; p1 = p1->mpNext)
      if (!(k == p1->mValue.first)) break;
    iterator first(pNode, head);
    iterator last(p1, head);
    if (!p1) last.increment_bucket();
    return pair_s005f_d260<iterator, iterator>(first, last);
  }
  return pair_s005f_d260<iterator, iterator>(iterator(mpBucketArray + mnBucketCount), iterator(mpBucketArray + mnBucketCount));
}
}
namespace eastl {
typedef pair_s005f_d260<string16_s005f_d260, Key_s005f_d260> NameKeyPair_s005f_d260;
}
namespace eastl {
typedef pair_s005f_d260<Key_s005f_d260, string16_s005f_d260> KeyNamePair_s005f_d260;
}
namespace eastl {
typedef hashtable_s005f_d260<NameKeyPair_s005f_d260, string16_s005f_d260, hash_s005f_d260, equal_to_s005f_d260> NameKeyMap_s005f_d260;
}
namespace eastl {
typedef hashtable_s005f_d260<KeyNamePair_s005f_d260, Key_s005f_d260, EA::ResourceMan::KeyHash_s005f_d260> KeyNameMap_s005f_d260;
}
namespace SP {
namespace Thumbnail {
struct AssetGUID_s005f_d260 {
  uint32_t mnMachineID;
  uint32_t mnAssetGroup;
  uint32_t mnAssetInstance;
};
}
}
namespace SP {
namespace Thumbnail {
bool operator==(const AssetGUID_s005f_d260& a, const AssetGUID_s005f_d260& b);
}
}
namespace SP {
namespace Thumbnail {
struct AssetGUIDHash_s005f_d260 {
  uint32_t operator()(const AssetGUID_s005f_d260& g) const;
};
}
}
namespace SP {
namespace Thumbnail {
typedef eastl::pair_s005f_d260<AssetGUID_s005f_d260, Key_s005f_d260> GuidKeyPair_s005f_d260;
}
}
namespace SP {
namespace Thumbnail {
typedef eastl::pair_s005f_d260<Key_s005f_d260, AssetGUID_s005f_d260> KeyGuidPair_s005f_d260;
}
}
namespace SP {
namespace Thumbnail {
typedef eastl::hashtable_s005f_d260<GuidKeyPair_s005f_d260, AssetGUID_s005f_d260, AssetGUIDHash_s005f_d260> GuidKeyMap_s005f_d260;
}
}
namespace SP {
namespace Thumbnail {
typedef eastl::hashtable_s005f_d260<KeyGuidPair_s005f_d260, Key_s005f_d260, EA::ResourceMan::KeyHash_s005f_d260> KeyGuidMap_s005f_d260;
}
}
struct VecHandle { void* mpBegin; uint32_t a; uint32_t b; uint32_t c; uint32_t d; };
struct HandlerStub {
  bool Handler(uint32_t id, void* p);
  void ImportAssets(void* a, VecHandle* out);   // 0x005fd260 (ret 8)
};
// ---- items of slice s005fd260 end

// ---- items of slice s005f7da0 begin (TODO(rewrite): local stubs, replace by canonical classes)

namespace EA {
namespace ResourceMan {
class Key_s005f_7da0 { public:
  uint32_t instanceID;
  uint32_t typeID;
  uint32_t groupID;
  bool operator==(const Key_s005f_7da0& b) const { return instanceID == b.instanceID && typeID == b.typeID && groupID == b.groupID; }
};  // namespace ResourceMan
}
}
using EA::ResourceMan::Key_s005f_7da0;
namespace eastl {
class allocator_s005f_7da0 { public:
  void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1); }
  void deallocate(void* p) { operator delete[](p); }
};
}
namespace eastl {
template <typename T>
inline const T& min_alt(const T& a, const T& b) {
  return b < a ? b : a;
}
}
namespace eastl {
extern char gEmptyString8[2];
}
namespace eastl {
inline const char* GetEmptyString(char) { return gEmptyString8; }
}
namespace eastl {
inline const wchar_t* GetEmptyString(wchar_t) { return gEmptyString16; }
}
namespace eastl {
template <typename T>
inline size_t CharStrlen(const T* p) {
  const T* pCurrent = p;
  while (*pCurrent) ++pCurrent;
  return (size_t)(pCurrent - p);
}
}
namespace eastl {
template <typename T>
class basic_string_s005f_7da0 {
 public:
  typedef T* iterator;
  typedef size_t size_type;
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  allocator_s005f_7da0 mAllocator;

  basic_string_s005f_7da0() { AllocateSelf(); }
  basic_string_s005f_7da0(const basic_string_s005f_7da0& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
  basic_string_s005f_7da0(size_type n, T c, const allocator_s005f_7da0& a);
  ~basic_string_s005f_7da0() { DeallocateSelf(); }

  size_type length() const { return (size_type)(mpEnd - mpBegin); }
  const T* c_str() const { return mpBegin; }

  void AllocateSelf() {
    mpBegin = const_cast<T*>(GetEmptyString(T()));
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  void AllocateSelf(size_type n);  // out of line
  T* DoAllocate(size_type n) { return (T*)mAllocator.allocate(n * sizeof(T)); }
  void DoFree(T* p, size_type) {
    if (p) mAllocator.deallocate(p);
  }
  void DeallocateSelf() {
    if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
  }
  size_type GetNewCapacity(size_type currentCapacity) { return (currentCapacity > 8) ? (2 * currentCapacity) : 8; }
  void RangeInitialize(const T* pBegin, const T* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  void RangeInitialize(size_type n, T c) {
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedFillN(mpBegin, n, c);
    *mpEnd = 0;
  }
  static T* CharStringUninitializedFillN(T* pDestination, size_t n, const T c) {
    memset(pDestination, (unsigned char)c, n);
    return pDestination + n;
  }
  static T* CharStringUninitializedCopy(const T* pSource, const T* pSourceEnd, T* pDestination) {
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(T));
    return pDestination + (pSourceEnd - pSource);
  }
  iterator erase(iterator pFirst, iterator pLast) {
    if (pFirst != pLast) {
      memmove(pFirst, pLast, (size_t)((mpEnd - pLast) + 1) * sizeof(T));
      const iterator pNewEnd = mpEnd - (pLast - pFirst);
      mpEnd = pNewEnd;
    }
    return pFirst;
  }

  void insert(iterator p, const T* pBegin, const T* pEnd);
  basic_string_s005f_7da0& replace(iterator pBegin, iterator pEnd, const T* pBegin2, const T* pEnd2);
  basic_string_s005f_7da0& replace(size_type position, size_type n, const T* p);
  static int compare(const T* pBegin1, const T* pEnd1, const T* pBegin2, const T* pEnd2);  // 0x00576970
  int compare(const T* p) const { return compare(mpBegin, mpEnd, p, p + CharStrlen(p)); }
};
}
namespace eastl {
typedef basic_string_s005f_7da0<wchar_t> string16_s005f_7da0;
}
namespace eastl {
template class basic_string_s005f_7da0<wchar_t>;
}
namespace eastl {
template basic_string_s005f_7da0<char>::basic_string_s005f_7da0(size_type, char, const allocator_s005f_7da0&);
}
namespace eastl {
template <typename T1, typename T2>
struct pair_s005f_7da0 {
  T1 first;
  T2 second;
  pair_s005f_7da0(const T1& x, const T2& y) : first(x), second(y) {}
  pair_s005f_7da0(const pair_s005f_7da0& p) : first(p.first), second(p.second) {}
  ~pair_s005f_7da0() {}
};
}
namespace eastl {
template struct pair_s005f_7da0<Key_s005f_7da0, string16_s005f_7da0>;
}
namespace eastl {
template <typename Value>
struct hash_node_s005f_7da0 {
  Value mValue;
  hash_node_s005f_7da0* mpNext;
};
}
namespace eastl {
template <typename T, typename Node>
struct hashtable_iterator_s005f_7da0 : public hashtable_iterator_base<Node> {
  typedef hashtable_iterator_base<Node> base_type;
  using base_type::mpNode;
  using base_type::mpBucket;
  hashtable_iterator_s005f_7da0(Node* pNode = 0, Node** pBucket = 0) : base_type(pNode, pBucket) {}
  explicit hashtable_iterator_s005f_7da0(Node** pBucket) : base_type(*pBucket, pBucket) {}
  hashtable_iterator_s005f_7da0(const hashtable_iterator_s005f_7da0& x) : base_type(x.mpNode, x.mpBucket) {}
  template <typename U>
  hashtable_iterator_s005f_7da0(const hashtable_iterator_s005f_7da0<U, Node>& x) : base_type(x.mpNode, x.mpBucket) {}
  void increment() {
    mpNode = mpNode->mpNext;
    while (mpNode == 0) mpNode = *++mpBucket;
  }
  void increment_bucket() {
    ++mpBucket;
    while (*mpBucket == 0) ++mpBucket;
    mpNode = *mpBucket;
  }
  hashtable_iterator_s005f_7da0& operator++() {
    increment();
    return *this;
  }
  bool operator!=(const hashtable_iterator_s005f_7da0& x) const { return mpNode != x.mpNode; }
  bool operator==(const hashtable_iterator_s005f_7da0& x) const { return mpNode == x.mpNode; }
  T* operator->() const { return &mpNode->mValue; }
};
}
namespace eastl {
struct prime_rehash_policy_s005f_7da0 {
  float mfMaxLoadFactor;
  float mfGrowthFactor;
  uint32_t mnNextResize;
  struct RehashResult {
    bool first;
    uint32_t second;
  };
  RehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd);  // 0x00921440
};
}
namespace eastl {
struct KeyGroupHash {
  uint32_t operator()(const Key_s005f_7da0& k) const { return k.groupID; }
};
}
namespace eastl {
struct KeyMixHash {
  uint32_t operator()(const Key_s005f_7da0& k) const { return k.instanceID ^ k.groupID; }
};
}
namespace eastl {
template <typename Value, typename Hash>
class hashtable_s005f_7da0 {
 public:
  typedef hash_node_s005f_7da0<Value> node_type;
  typedef hashtable_iterator_s005f_7da0<Value, node_type> iterator;
  typedef hashtable_iterator_s005f_7da0<const Value, node_type> const_iterator;
  struct insert_return_type {
    iterator first;
    bool second;
    insert_return_type(const iterator& i, bool b) : first(i), second(b) {}
  };

  Hash mHash;                        // +0x00
  node_type** mpBucketArray;         // +0x04
  uint32_t mnBucketCount;            // +0x08
  uint32_t mnElementCount;           // +0x0c
  prime_rehash_policy_s005f_7da0 mRehashPolicy;  // +0x10
  allocator_s005f_7da0 mAllocator;              // +0x1c

  iterator begin();  // out of line
  iterator begin_inline() {
    iterator i(mpBucketArray);
    if (!i.mpNode) i.increment_bucket();
    return i;
  }
  iterator end() { return iterator(mpBucketArray + mnBucketCount); }

  __forceinline node_type* DoFindNode(node_type* pNode, const Key_s005f_7da0& k) {
    for (; pNode; pNode = pNode->mpNext) {
      if (k == pNode->mValue.first) return pNode;
    }
    return 0;
  }
  void DoFreeNode(node_type* pNode) { mAllocator.deallocate(pNode); }
  void DoRehash(uint32_t nNewBucketCount);
  node_type* DoAllocateNode(const Value& value);

  iterator find(const Key_s005f_7da0& k);
  pair_s005f_7da0<iterator, iterator> equal_range(const Key_s005f_7da0& k);
  uint32_t erase(const Key_s005f_7da0& k);
  insert_return_type DoInsertValue(const Value& value, true_type);
};
}
namespace eastl {
template <typename T1, typename T2>
struct kv_pair {  // hash map value_type
  T1 first;
  T2 second;
};
}
namespace eastl {
template struct pair_s005f_7da0<string16_s005f_7da0, Key_s005f_7da0>;
}
namespace eastl {
typedef kv_pair<Key_s005f_7da0, Key_s005f_7da0> KeyKeyPair;
}
namespace eastl {
typedef hashtable_s005f_7da0<KeyKeyPair, KeyGroupHash> KeyKeyMap;
}
namespace eastl {
struct KeyRecord {  // 0x1c-byte multimap value
  Key_s005f_7da0 first;
  uint32_t value[4];
};
}
namespace eastl {
typedef hashtable_s005f_7da0<KeyRecord, KeyMixHash> KeyRecordMultiMap;
}
namespace eastl {
template KeyKeyMap::iterator KeyKeyMap::find(const Key_s005f_7da0&);
}
namespace eastl {
template uint32_t KeyKeyMap::erase(const Key_s005f_7da0&);
}
namespace eastl {
template KeyKeyMap::insert_return_type KeyKeyMap::DoInsertValue(const KeyKeyPair&, true_type);
}
namespace eastl {
template pair_s005f_7da0<KeyRecordMultiMap::iterator, KeyRecordMultiMap::iterator> KeyRecordMultiMap::equal_range(const Key_s005f_7da0&);
}
using eastl::string16_s005f_7da0;
// ---- items of slice s005f7da0 end

// @ 0x005f8f30
namespace eastl {
template <typename T> basic_string_s005f_7da0<T>::basic_string_s005f_7da0(size_type n, T c, const allocator_s005f_7da0&)
: mpBegin(0), mpEnd(0), mpCapacity(0) {
  RangeInitialize(n, c);
}
}  // namespace eastl

// @ 0x005f8f80
namespace eastl {
template <typename T> basic_string_s005f_7da0<T>& basic_string_s005f_7da0<T>::replace(size_type position, size_type n, const T* p)
{
  const size_type nLength = min_alt(n, (size_type)(mpEnd - mpBegin) - position);
  return replace(mpBegin + position, mpBegin + position + nLength, p, p + CharStrlen(p));
}
}  // namespace eastl

// ---- s005f8fe0 map/set stand-ins (moved from match/slices/s005f8fe0) ----
namespace eastl {
struct prime_rehash_policy_s005f_8fe0 {
  float mfMaxLoadFactor;
  float mfGrowthFactor;
  uint32 mnNextResize;
  struct RehashResult {
    bool first;
    uint32 second;
  };
  RehashResult GetRehashRequired(uint32 nBucketCount, uint32 nElementCount, uint32 nElementAdd);  // 0x00921440
};
}

typedef eastl::pair_s005f_8fe0<WStr_s005f_8fe0, Key> PairWK_s005f_8fe0;
struct NodeWK_s005f_8fe0 {
  PairWK_s005f_8fe0 mValue;
  NodeWK_s005f_8fe0* mpNext;
};
struct IterWK_s005f_8fe0 {
  NodeWK_s005f_8fe0* mpNode;
  NodeWK_s005f_8fe0** mpBucket;
  IterWK_s005f_8fe0(NodeWK_s005f_8fe0* n, NodeWK_s005f_8fe0** b) : mpNode(n), mpBucket(b) {}
  IterWK_s005f_8fe0(NodeWK_s005f_8fe0** b) : mpNode(*b), mpBucket(b) {}
  IterWK_s005f_8fe0(const IterWK_s005f_8fe0& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
};

struct MapWK_s005f_8fe0 {
  uint32 mHash;                                       // +0x00
  NodeWK_s005f_8fe0** mpBucketArray;                  // +0x04
  uint32 mnBucketCount;                               // +0x08
  uint32 mnElementCount;                              // +0x0c
  eastl::prime_rehash_policy_s005f_8fe0 mRehashPolicy;  // +0x10
  eastl::allocator_s005f_8fe0 mAllocator;             // +0x1c

  __forceinline NodeWK_s005f_8fe0* DoFindNode(NodeWK_s005f_8fe0* pNode, const WStr_s005f_8fe0& k) {
    for (; pNode; pNode = pNode->mpNext)
      if (Locale_MakeLocaleAvailable(&k, &pNode->mValue.first)) return pNode;
    return 0;
  }
  __forceinline NodeWK_s005f_8fe0* DoAllocateNode(const PairWK_s005f_8fe0& value) {
    NodeWK_s005f_8fe0* p = (NodeWK_s005f_8fe0*)mAllocator.allocate(sizeof(NodeWK_s005f_8fe0));
    if (p) new (p) PairWK_s005f_8fe0(value);
    p->mpNext = 0;
    return p;
  }
  void DoRehash(uint32 nBucketCount);  // 0x005f85c0
  IterWK_s005f_8fe0 find(const WStr_s005f_8fe0& k);
  eastl::pair_s005f_8fe0<IterWK_s005f_8fe0, bool> DoInsertValue(const PairWK_s005f_8fe0& value, eastl::true_type);
};

struct NodeW_s005f_8fe0 {
  WStr_s005f_8fe0 mValue;
  NodeW_s005f_8fe0* mpNext;
};
struct IterW_s005f_8fe0 {
  NodeW_s005f_8fe0* mpNode;
  NodeW_s005f_8fe0** mpBucket;
  IterW_s005f_8fe0(NodeW_s005f_8fe0* n, NodeW_s005f_8fe0** b) : mpNode(n), mpBucket(b) {}
  IterW_s005f_8fe0(NodeW_s005f_8fe0** b) : mpNode(*b), mpBucket(b) {}
  IterW_s005f_8fe0(const IterW_s005f_8fe0& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
};
struct SetWStr_s005f_8fe0 {
  uint32 mHash;                                       // +0x00
  NodeW_s005f_8fe0** mpBucketArray;                   // +0x04
  uint32 mnBucketCount;                               // +0x08
  uint32 mnElementCount;                              // +0x0c
  eastl::prime_rehash_policy_s005f_8fe0 mRehashPolicy;  // +0x10
  eastl::allocator_s005f_8fe0 mAllocator;             // +0x1c

  __forceinline NodeW_s005f_8fe0* DoFindNode(NodeW_s005f_8fe0* pNode, const WStr_s005f_8fe0& k) {
    for (; pNode; pNode = pNode->mpNext)
      if (Locale_MakeLocaleAvailable(&k, &pNode->mValue)) return pNode;
    return 0;
  }
  __forceinline NodeW_s005f_8fe0* DoAllocateNode(const WStr_s005f_8fe0& value) {
    NodeW_s005f_8fe0* p = (NodeW_s005f_8fe0*)mAllocator.allocate(sizeof(NodeW_s005f_8fe0));
    if (p) new (p) WStr_s005f_8fe0(value);
    p->mpNext = 0;
    return p;
  }
  void DoRehash(uint32 nBucketCount);  // 0x005f8770
  void DoFreeNodes(NodeW_s005f_8fe0** pBuckets, uint32 nBuckets);  // 0x005f9760
  SetWStr_s005f_8fe0() {
    mRehashPolicy.mfMaxLoadFactor = 1.0f;
    mRehashPolicy.mfGrowthFactor = 2.0f;
    mnBucketCount = 1;
    mpBucketArray = (NodeW_s005f_8fe0**)eastl::gpEmptyBucketArray;
    mnElementCount = 0;
    mRehashPolicy.mnNextResize = 0;
  }
  ~SetWStr_s005f_8fe0() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1) operator delete[](mpBucketArray);
  }
  eastl::pair_s005f_8fe0<IterW_s005f_8fe0, bool> insert(const WStr_s005f_8fe0& value) { return DoInsertValue(value, eastl::true_type()); }
  eastl::pair_s005f_8fe0<IterW_s005f_8fe0, bool> DoInsertValue(const WStr_s005f_8fe0& value, eastl::true_type);
};

namespace eastl {
// The body is here, as in EASTL's header (retail's copy is 0x0087d9a0): cl then knows that the comparison does not
// change or keep the strings.
template <class T> __declspec(noinline) bool operator==(const basic_string<T>& a, const basic_string<T>& b)
{
  return a.length() == b.length() && memcmp(a.mpBegin, b.mpBegin, a.length() * sizeof(T)) == 0;
}
}

// @ 0x005f8fe0
IterWK_s005f_8fe0 MapWK_s005f_8fe0::find(const WStr_s005f_8fe0& k) {
  const wchar_t* c = k.mpBegin;
  uint32 h = 0x811c9dc5u;
  uint32 ch;
  while ((ch = (uint32)*c++) != 0) h = (h * 16777619u) ^ ch;
  const uint32 cnt = mnBucketCount;
  const uint32 n = h % cnt;
  NodeWK_s005f_8fe0** const arr = mpBucketArray;
  NodeWK_s005f_8fe0** const pb = arr + n;
  NodeWK_s005f_8fe0* pNode = *pb;
  for (; pNode; pNode = pNode->mpNext)
    if (reinterpret_cast<const eastl::basic_string<wchar_t>&>(k) == reinterpret_cast<const eastl::basic_string<wchar_t>&>(pNode->mValue.first)) break;
  return pNode ? IterWK_s005f_8fe0(pNode, pb) : IterWK_s005f_8fe0(arr + cnt);
}

struct C_005f8690 { void FUN_005f8690(unsigned int, unsigned int); };

// @ 0x005f9080
extern "C" int __cdecl FUN_005f9080(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    t1001 = (int)((int)(a4));
    t1002 = (int)((int)&a24);
    t1003 = (int)((int)&a8);
    t1004 = (int)(t1001);
    ((C_005f8690*)(t1004))->FUN_005f8690((unsigned int)(t1003), (unsigned int)(t1002));
    t1008 = (int)((int)(a16));
    t1009 = (int)((int)(a8));
    t1010 = (int)(t1008 - t1009);
    t1011 = (int)(t1010 & (int)(-2));
    if (t1011 > (int)2) {
        if (t1009 != (int)0) {
            operator delete[]((void*)(t1009));
        }
    }
    t1015 = (int)(t1001);
    return (int)(t1015);
}

struct C_005f8700 { void FUN_005f8700(unsigned int, unsigned int); };

// @ 0x005f90c0
extern "C" int __cdecl FUN_005f90c0(int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    t1001 = (int)((int)(a4));
    t1002 = (int)((int)&a20);
    t1003 = (int)((int)&a8);
    t1004 = (int)(t1001);
    ((C_005f8700*)(t1004))->FUN_005f8700((unsigned int)(t1003), (unsigned int)(t1002));
    t1008 = (int)((int)(a28));
    t1009 = (int)((int)(a20));
    t1010 = (int)(t1008 - t1009);
    t1011 = (int)(t1010 & (int)(-2));
    if (t1011 > (int)2) {
        if (t1009 != (int)0) {
            operator delete[]((void*)(t1009));
        }
    }
    t1015 = (int)(t1001);
    return (int)(t1015);
}

// @ 0x005f9100
eastl::pair_s005f_8fe0<IterW_s005f_8fe0, bool> SetWStr_s005f_8fe0::DoInsertValue(const WStr_s005f_8fe0& value, eastl::true_type) {
  const wchar_t* cp = value.mpBegin;
  uint32 h = 0x811c9dc5u;
  uint32 ch;
  while ((ch = (uint32)*cp++) != 0) h = (h * 16777619u) ^ ch;
  const uint32 nBuckets = mnBucketCount;
  uint32 n = h % nBuckets;
  __assume(n < nBuckets);
  NodeW_s005f_8fe0** const pBucket = mpBucketArray + n;
  NodeW_s005f_8fe0* const pNode = DoFindNode(*pBucket, value);
  if (pNode == 0) {
    const uint32 nElems = mnElementCount;
    __assume(nElems != 0xffffffffu);
    const eastl::prime_rehash_policy_s005f_8fe0::RehashResult bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, nElems, 1);
    NodeW_s005f_8fe0* const pNodeNew = DoAllocateNode(value);
    if (bRehash.first) {
      n = h % bRehash.second;
      DoRehash(bRehash.second);
    }
    pNodeNew->mpNext = mpBucketArray[n];
    mpBucketArray[n] = pNodeNew;
    ++mnElementCount;
    return eastl::pair_s005f_8fe0<IterW_s005f_8fe0, bool>(IterW_s005f_8fe0(pNodeNew, mpBucketArray + n), true);
  }
  return eastl::pair_s005f_8fe0<IterW_s005f_8fe0, bool>(IterW_s005f_8fe0(pNode, pBucket), false);
}

static inline void CopyString(WStr_s005f_8fe0& target, const WStr_s005f_8fe0& source)
{
  if (&source != &target)
    target.assign(source.mpBegin, source.mpEnd);
}
// @ 0x005f9230
bool SP::Thumbnail::cImportExport::GetFolderForType(uint32 typeID, eastl::basic_string<wchar_t, eastl::allocator>& folder)
{
  WStr_s005f_8fe0& target = (WStr_s005f_8fe0&)folder;
  switch (typeID) {
    case 0x3d97a8e4:
      CopyString(target, (const WStr_s005f_8fe0&)mFolders[0]);
      break;
    case 0x2b978c46:
      target = (const WStr_s005f_8fe0&)mFolders[1];
      break;
    case 0x2399be55:
      target = (const WStr_s005f_8fe0&)mFolders[2];
      break;
    case 0x438f6347:
      CopyString(target, (const WStr_s005f_8fe0&)mFolders[3]);
      break;
    case 0x24682294:
      target = (const WStr_s005f_8fe0&)mFolders[4];
      break;
    case 0x476a98c7:
      target = (const WStr_s005f_8fe0&)mFolders[5];
      break;
    case 0x4f684a4:
      target = (const WStr_s005f_8fe0&)mFolders[6];
      break;
    case 0x366a930d:
      CopyString(target, (const WStr_s005f_8fe0&)mFolders[7]);
      break;
  }
  return true;
}
bool EnsureDirectoryExists(wchar_t const *);
namespace EA { namespace IO { int GetDriveSerialNumber(wchar_t const *, wchar_t *); } }
namespace EA { namespace Hash { unsigned int FNV1_String8(char const *, unsigned int, int); } }
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const *, unsigned int, int); } }
struct SystemInfoData { ~SystemInfoData(); SystemInfoData(); };

extern "C" void __cdecl FUN_00a0214b(...);
extern "C" unsigned char g_013fa030[];
extern "C" unsigned char g_013fa034[];
extern "C" unsigned char g_013fa04c[];
struct C_00429580_s005f9310 { void FUN_00429580(unsigned int, unsigned int); };
// @ 0x005f9310
bool SP::Thumbnail::cImportExport::SetupExportFolderPath(uint32 a, void* path, uint32 b)
{
    int v_l20[5];
    int t38 = (int)b;
    int t1004 = (int)this;
    if (t38 == (-1)) {
        t38 = 435645713;
    }
    ((SP::cString*)&v_l20)->SP::cString::cString((unsigned int)t38, (unsigned int)a, (const wchar_t*)g_013fa04c);
    ((bool (__cdecl*)(unsigned, void*, int))&GetDirString)((unsigned)&FUN_00a0214b, path, 0);
    if (mFlag184 == 0) {
        int t1014 = (int)g_013fa034;
        do {
            t1014 = t1014 + 2;
        } while (*(unsigned short*)t1014 != 0);
        ((C_00429580_s005f9310*)path)->FUN_00429580((unsigned int)g_013fa034, (unsigned int)((((t1014 - (int)g_013fa034) >> 1) * 2) + (int)g_013fa034));
    }
    int t1023 = (int)((SP::cString*)&v_l20)->c_str();
    int t1026 = t1023;
    if (*(unsigned short*)t1023 != 0) {
        do {
            t1026 = t1026 + 2;
        } while (*(unsigned short*)t1026 != 0);
    }
    ((C_00429580_s005f9310*)path)->FUN_00429580(t1023, (unsigned int)(t1023 + (((t1026 - t1023) >> 1) * 2)));
    int t1034 = *(int*)(char*)path;
    int t1037 = (*(int*)((char*)path + 4) - t1034) >> 1;
    int t1038 = *(unsigned short*)((char*)t1034 + t1037*2 - 2);
    if ((unsigned short)t1038 == 65295) {
        ((eastl::basic_string_s005f_7da0<wchar_t>*)path)->replace((size_t)(t1037 - 1), 1, (const wchar_t*)g_013fa030);
    } else if ((unsigned short)t1038 != 47) {
        int t1045 = (int)g_013fa030;
        if ((unsigned short)(*(unsigned short*)g_013fa030) != 0) {
            do {
                t1045 = t1045 + 2;
            } while (*(unsigned short*)t1045 != 0);
        }
        ((C_00429580_s005f9310*)path)->FUN_00429580((unsigned int)g_013fa030, (unsigned int)((((t1045 - (int)g_013fa030) >> 1) * 2) + (int)g_013fa030));
    }
    int t1053 = *(int*)(char*)path;
    int t1059 = (int)&v_l20;
    if ((unsigned char)(int)EnsureDirectoryExists((wchar_t const *)t1053) != 0) {
        ((SP::cString*)t1059)->SP::cString::~cString();
        return true;
    }
    ((SP::cString*)t1059)->SP::cString::~cString();
    return false;
}

// @ 0x005f9450
namespace eastl {
basic_string_s005f_8fe0<char>* basic_string_s005f_8fe0<char>::append_sprintf(const char* fmt, ...)
{
  append_sprintf_va_list(fmt, (va_list*)(&fmt + 1));
  return this;
}
}  // namespace eastl

// @ 0x005f9470
void MapWK::Insert(IterBool* out, const ValueWK& v, bool)
{
  unsigned hash = 0x811c9dc5;
  for (const wchar_t* p = v.s.mpBegin; *p; ++p)
    hash = (hash * 0x1000193) ^ *p;
  unsigned idx = hash % mBucketCount;
  NodeWK** slot = &mBuckets[idx];
  for (NodeWK* n = *slot; n; n = n->next) {
    if (Locale_MakeLocaleAvailable(&v, n)) {
      out->it[0] = (int)n;
      out->it[1] = (int)slot;
      ((char*)out)[8] = 0;
      return;
    }
  }
  RehashPolicyB::Result r = mPolicy.GetRehashRequired(mBucketCount, mCount, 1);
  NodeWK* node = (NodeWK*)operator new[](0x20, kEditorAllocName, 0, 0, kEastlAllocFile, 0xd1);
  if (node)
    new (node) ValueWK(*(const PairWK*)&v);
  node->next = 0;
  if (r.first) {
    idx = hash % r.second;
    Rehash(r.second);
  }
  node->next = mBuckets[idx];
  mBuckets[idx] = node;
  ++mCount;
  out->it[0] = (int)node;
  out->it[1] = (int)&mBuckets[idx];
  ((char*)out)[8] = 1;
}

static __forceinline NodeKW* FindNode_5f95a0(NodeKW* pNode, const ValueKW& v)
{
  for (; pNode; pNode = pNode->next) {
    if (v.k.a == pNode->k.a && v.k.b == pNode->k.b && v.k.c == pNode->k.c)
      return pNode;
  }
  return 0;
}
// @ 0x005f95a0
KeyIterator MapKW::Insert(const ValueKW& v, eastl::false_type)
{
  RehashPolicyB::Result r = mPolicy.GetRehashRequired(mBucketCount, mCount, 1);
  if (r.first)
    Rehash(r.second);
  unsigned idx = (v.k.a ^ v.k.c) % mBucketCount;
  NodeKW* node = (NodeKW*)operator new[](0x20, kEditorAllocName, 0, 0, kEastlAllocFile, 0xd1);
  if (node)
    new (node) ValueKW(*(const PairKW*)&v);
  node->next = 0;
  NodeKW* const pNodePrev = FindNode_5f95a0(mBuckets[idx], v);
  if (pNodePrev == 0) {
    node->next = mBuckets[idx];
    mBuckets[idx] = node;
  } else {
    node->next = pNodePrev->next;
    pNodePrev->next = node;
  }
  ++mCount;
  return KeyIterator(node, mBuckets + idx);
}

// @ 0x005f9680
namespace eastl {
template <typename T, typename Allocator, unsigned kDequeSubarraySize> DequeBase_s005f_7da0<T, Allocator, kDequeSubarraySize>::DequeBase_s005f_7da0(const Allocator& allocator_s005f_8fe0)
: mpPtrArray(0), mnPtrArraySize(0), mAllocator(allocator_s005f_8fe0) {
  DoInit(0);
}
}  // namespace eastl

// @ 0x005f96c0
void FUN_005f96c0()
{}

// The DequeBase destructor at 0x005f96c0 is reached from two stand-in deque
// classes; both Destroy() methods share this one empty body.
struct DirDeque { void Destroy(); };       // 0x005f96c0
struct LocaleDeque { void Destroy(); };    // 0x005f96c0
void DirDeque::Destroy() {}                 // 0x005f96c0
void LocaleDeque::Destroy() {}              // 0x005f96c0

// @ 0x005f9760
void SetWStr_s005f_8fe0::DoFreeNodes(NodeW_s005f_8fe0** pBuckets, uint32 nBuckets)
{
  for (uint32 i = 0; i < nBuckets; ++i) {
    NodeW_s005f_8fe0* pNode = pBuckets[i];
    while (pNode) {
      NodeW_s005f_8fe0* const pFree = pNode;
      pNode = pNode->mpNext;
      pFree->~NodeW_s005f_8fe0();
      operator delete[](pFree);
    }
    pBuckets[i] = 0;
  }
}

inline int WStr_s005f_8fe0::compare(const wchar_t* pBegin1, const wchar_t* pEnd1, const wchar_t* pBegin2, const wchar_t* pEnd2)
{
  const int n1 = (int)(pEnd1 - pBegin1);
  const int n2 = (int)(pEnd2 - pBegin2);
  const int nMin = eastl::min(n2, n1);
  const int cmp = CompareI16(pBegin1, pBegin2, (uint32)nMin);
  return cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0));
}
inline int WStr_s005f_8fe0::compare(const wchar_t* p) const
{
  return compare(mpBegin, mpEnd, p, p + (WEnd(p) - p));
}
static inline bool IsPathMissingOrEqual(const WStr_s005f_8fe0& path, const wchar_t* other)
{
  if (other && path.compare(other) == 0)
    return true;
  return !EA::IO::File::Exists(path.c_str());
}

// @ 0x005f97c0
bool eastl::StringProps::FUN_005f97c0(const wchar_t* name, uint32 code, WStr_s005f_8fe0* out, int flag, const wchar_t* suffix)
{
  bool result = true;
  WStr_s005f_8fe0 prop;
  ((SP::Thumbnail::cImportExport*)this)->GetFolderForType(code, AsString16(&prop));
  EnsureDirectoryExists(prop.c_str());
  AsString16(out).sprintf(L"%s%s.png", prop.c_str(), name);
  if (flag == 0 && !FUN_005f8da0(out, suffix)) {
    uint32 n = 1;
    do {
      AsString16(out).sprintf(L"%s%s (%d).png", prop.c_str(), name, n);
      if (IsPathMissingOrEqual(*out, suffix))
        break;
      ++n;
    } while (n < 1000);
    result = n != 1000;
  }
  return result;
}

// @ 0x005f9920
bool SP::Thumbnail::cImportExport_s005f_9920::WriteAssetDataToImage(cAssetMetadata_s005f_9920* meta, void* a, int b)
{
  struct LocalW {
    static __forceinline bool WriteStr(IWriter* w, const BasicString8& s) {
      int n = (int)(s.mpEnd - s.mpBegin);
      return w->Write(s.mpBegin, n);
    }
  };
  BasicString8 s;
  BasicString8 t;
  IRequest* req = new ("Thumbnail_cImportExport", 0, 0, 0, 0) IRequest(0, 0, "UTF/MemoryStream");
  if (req)
    req->AddRef();
  req->SetProperty(1, 1.0f);
  req->SetProperty(2, 2.0f);
  req->Start(0, 0);
  IWriter* w = new ("Thumbnail_cImportExport", 0, 0, 0, 0) IWriter(0, -1);
  if (w)
    w->AddRef();
  bool ok = w->Attach(req, -1);
  if (ok) {
    ok = w->Write("spore", 5);
    StrSprintf(&s, "%04d", 6);
    ok = ok && LocalW::WriteStr(w, s);
    StrSprintf(&s, "%08x", meta->GetKey()->b);
    ok = ok && LocalW::WriteStr(w, s);
    StrSprintf(&s, "%08x", meta->GetKey()->c);
    ok = ok && LocalW::WriteStr(w, s);
    StrSprintf(&s, "%08x", meta->GetKey()->a);
    ok = ok && LocalW::WriteStr(w, s);
    StrSprintf(&s, "%08x", mField44);
    ok = ok && LocalW::WriteStr(w, s);
    {
      unsigned long long* pa = meta->GetA();
      StrSprintf(&s, "%016llx", *pa);
      ok = ok && LocalW::WriteStr(w, s);
    }
    unsigned long long parent = (unsigned long long)-1;
    unsigned long long server = (unsigned long long)-1;
    SP::Pollen::GetParentServerID(((SP::Pollen::PollinatorAssetMetadata*)meta), &parent, &server);
    StrSprintf(&s, "%016llx", parent);
    ok = ok && LocalW::WriteStr(w, s);
    {
      unsigned long long* pb = meta->GetB();
      StrSprintf(&s, "%016llx", *pb);
      ok = ok && LocalW::WriteStr(w, s);
    }
    StrSprintf(&t, "%ls", meta->GetNameW());
    StrSprintf(&s, "%02x", t.mpEnd - t.mpBegin);
    ok = ok && LocalW::WriteStr(w, s) && LocalW::WriteStr(w, t);
    StrSprintf(&s, "%016llx", ((SP::Pollen::PollinatorAssetMetadata*)meta)->GetAuthorServerID());
    ok = ok && LocalW::WriteStr(w, s);
    StrSprintf(&t, "%ls", meta->GetNameW2());
    StrSprintf(&s, "%02x", t.mpEnd - t.mpBegin);
    ok = ok && LocalW::WriteStr(w, s) && LocalW::WriteStr(w, t);
    StrSprintf(&t, "%ls", meta->GetNameW3());
    StrSprintf(&s, "%03x", t.mpEnd - t.mpBegin);
    ok = ok && LocalW::WriteStr(w, s) && LocalW::WriteStr(w, t);
    {
      unsigned n = meta->GetYCount();
      if (n != 0) {
        StrSprintf(&t, "%ls", ((SP::Pollen::PollinatorAssetMetadata*)meta)->GetTag(0));
        for (unsigned i = 1; i < n; i++)
          ((eastl::basic_string_s005f_8fe0<char>*)&t)->append_sprintf(", %ls", ((SP::Pollen::PollinatorAssetMetadata*)meta)->GetTag(i));
      } else if (t.mpBegin != t.mpEnd) {
        *t.mpBegin = 0;
        t.mpEnd = t.mpBegin;
      }
    }
    StrSprintf(&s, "%02x", t.mpEnd - t.mpBegin);
    ok = ok && LocalW::WriteStr(w, s) && LocalW::WriteStr(w, t);
    {
      unsigned zc = meta->GetTraitCount();
      StrSprintf(&s, "%02x", zc);
      ok = ok && LocalW::WriteStr(w, s);
      unsigned i = 0;
      if (ok) {
        do {
          if (i >= zc)
            break;
          StrSprintf(&s, "%08x", ((SP::Pollen::PollinatorAssetMetadata*)meta)->GetConsequenceTrait(i));
          ok = ok && LocalW::WriteStr(w, s);
          i++;
        } while (ok);
      }
    }
    {
      IMgr* mgr = GetManager();
      IRes* res = mgr->Lookup(meta->GetKey()->b, -1);
      ok = ok && res;
      if (ok) {
        IObj* obj = new ("Thumbnail_cImportExport", 0, 0, 0, 0) IObj(0, w, meta->GetKey(), 0, 0);
        if (obj)
          obj->AddRef();
        void** resVt = *(void***)res;
        typedef bool (__thiscall *PlaceFn)(IRes*, void*, IObj*, int, unsigned);
        ok = ((PlaceFn)resVt[10])(res, a, obj, 0, obj->GetInfo()->b) != 0;
        obj->Release();
      }
    }
    if (w->IsOk() && ok) {
      ok = true;
      if (mLock.Begin(b)) {
        unsigned sz = req->GetSize();
        ok = mLock.WriteData((const unsigned char*)req->GetData_0093ba70(), sz) && mLock.Finalize(1);
      }
    } else {
      ok = false;
    }
  }
  w->Release();
  req->Release();
  return ok;
}

// @ 0x005fa100
unsigned StrTable::erase(const WStr* key)
{
  unsigned h = 0x811c9dc5;
  const unsigned short* p = (const unsigned short*)key->mpBegin;
  unsigned c = *p;
  while (c) {
    h = (h * 0x1000193) ^ c;
    p++;
    c = *p;
  }
  int before = mSize;
  StrNode** pp = &mBuckets[h % mBucketCount];
  if (*pp) {
    do {
      StrNode* n = *pp;
      if (Locale_MakeLocaleAvailable(key, n))
        break;
      pp = &n->next;
    } while (*pp);
    while (*pp) {
      StrNode* n = *pp;
      if (!Locale_MakeLocaleAvailable(key, n))
        break;
      *pp = n->next;
      if ((n->key.mpCapacity - n->key.mpBegin) > 1 && n->key.mpBegin)
        operator delete[](n->key.mpBegin);
      operator delete[](n);
      mSize--;
    }
  }
  return before - mSize;
}

// @ 0x005fa1d0
void __stdcall ClearBucketsA(int** buckets, unsigned count)
{
  for (unsigned i = 0; i < count; i++) {
    int* p = buckets[i];
    while (p) {
      int* cur = p;
      p = (int*)p[7];
      if ((int)((cur[2] - cur[0]) & 0xfffffffe) > 2 && cur[0] != 0)
        operator delete[]((void*)cur[0]);
      operator delete[](cur);
    }
    buckets[i] = 0;
  }
}

// @ 0x005fa230
void __stdcall ClearBucketsB(int** buckets, unsigned count)
{
  for (unsigned i = 0; i < count; i++) {
    int* p = buckets[i];
    while (p) {
      int* cur = p;
      p = (int*)p[7];
      if ((int)((cur[5] - cur[3]) & 0xfffffffe) > 2 && cur[3] != 0)
        operator delete[]((void*)cur[3]);
      operator delete[](cur);
    }
    buckets[i] = 0;
  }
}

extern "C" const Key3 g_0151c9e0;   // 0x0151c9e0 key of the import table record
// ---- types of RestoreImportTable
static inline bool ReadString(IReader* reader, WStr& text)
{
  unsigned length;
  if (reader->Read(&length, 4)) {
    text.resize(length);
    if (reader->Read(text.mpBegin, length * 2))
      return true;
  }
  return false;
}
static inline PairWK MakePair(WStr first, const Key3& second) { return PairWK(first, Key3(second)); }
static inline PairKW MakePair(const Key3& first, WStr second) { return PairKW(Key3(first), second); }
static inline PairKK MakePair(Key3 first, Key3 second) { return PairKK(first, second); }
typedef IterBool (MapWK::*InsertWK)(const ValueWK& value, eastl::true_type);
typedef IterBool (MapKK::*InsertKK)(const PairKK& value, eastl::true_type);
typedef IterBool (MapKK2::*InsertKK2)(const PairKK& value, eastl::true_type);
static inline IterBool Insert(MapWK& map, const ValueWK& value) { return (map.*(InsertWK)&MapWK::Insert)(value, eastl::true_type()); }
static inline KeyIterator Insert(MapKW& map, const ValueKW& value) { return map.Insert(value, eastl::false_type()); }
static inline IterBool Insert(MapKK& map, const PairKK& value) { return (map.*(InsertKK)&MapKK::Insert)(value, eastl::true_type()); }
static inline IterBool Insert(MapKK2& map, const PairKK& value) { return (map.*(InsertKK2)&MapKK2::Insert)(value, eastl::true_type()); }

// @ 0x005fa290
bool SP::Thumbnail::cImportExport_s005f_9920::RestoreImportTable()
{
  ISaveArea* save = GetSaveArea(0x11ac19d);
  if (save) {
    EA::AutoRefCount<IStream> stream;
    if (save->Open(g_0151c9e0, 0, 1, 6, 1, 0) && save->Open(g_0151c9e0, stream.AsPPTypeParam(), 1, 3, 1, 0)) {
      IReader* reader = (IReader*)stream->GetReader();
      unsigned version, count;
      bool ok;
      if (reader->Read(&version, 4) && version <= 3 && reader->Read(&count, 4))
        ok = true;
      else
        ok = false;
      WStr name;
      while (ok && count-- > 0) {
        ok = ok && ReadString(reader, name);
        Key3 key(0, 0, 0);
        ok = ok && reader->Read(&key.b, 4) && reader->Read(&key.c, 4) && reader->Read(&key.a, 4);
        if (ok) {
          if (version < 3) {  // the old table held the bare file name: put its folder in front
            WStr folder;
            ((SP::Thumbnail::cImportExport*)this)->GetFolderForType(key.b, (eastl::basic_string<wchar_t, eastl::allocator>&)folder);
            PathBuf path;
            path.AssignWImpl(folder.mpBegin);
            path.SetNameImpl(name.mpBegin, 0);
            const wchar_t* p = path.c_str();
            name.assign(p, p + (WEnd(p) - p));
            FixPath(&name);
          }
          Insert(mWK, MakePair(name, key));
          Insert(mKW, MakePair(key, name));
        }
      }
      if (version >= 2) {
        ok = ok && reader->Read(&count, 4);
        while (ok && count-- > 0) {
          Key3 key(0, 0, 0);
          Key3 server;
          ok = ok && reader->Read(&key.b, 4) && reader->Read(&key.c, 4) && reader->Read(&key.a, 4);
          ok = ok && reader->Read(&server.a, 4) && reader->Read(&server.b, 4) && reader->Read(&server.c, 4);
          if (ok) {
            Insert(mKK, MakePair(server, key));
            Insert(mKK2, MakePair(key, server));
          }
        }
      }
      stream->Close();
      return ok;
    }
    return true;
  }
  return false;
}

// ---- types of CreateExportThumb
struct WideStr { void DeallocateSelf(); };                    // 0x00933960
struct EditorObject { int GetField78(); };                    // 0x00414e10
namespace rw { namespace graphics {
class RasterReceiver {
 public:
  int      mFormat;                                           // +0x00
  char     pad04[0x0c - 0x04];
  uint16_t mWidth;                                            // +0x0c
  uint16_t mHeight;                                           // +0x0e
  uint8_t  mBitsPerPixel;                                     // +0x10
  bool FillSpriteTexture(void* dst, unsigned int size, unsigned char level);  // 0x011f0440
};
} }
namespace ExportThumb {
struct ExportString {                                         // eastl::string16, constructor and destructor out of line
  const wchar_t* mpBegin;
  const wchar_t* mpEnd;
  const wchar_t* mpCapacity;
  int mAllocator;
  ExportString() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
  ExportString(const ExportString& x) { ((WStr*)this)->WStr::WStr(*(const WStr*)&x); }
  ~ExportString() { ((WideStr*)this)->DeallocateSelf(); }
};
struct ImageRecord {                                          // a resource with its key
  void* mpVtbl;
  int   mRefCount;
  Key3  mKey;                                                 // +0x08
};
struct IResource {
  virtual int AddRef();
  virtual int Release();                                      // +0x04
  virtual void v2();
  virtual void* AsInterface(uint32_t type);                   // +0x0c
};
struct IRecordStream {
  virtual int v0();
  virtual int AddRef();
  virtual int Release();                                      // +0x08
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void* GetStream();                                  // +0x18
  virtual void v7(); virtual void v8();
  virtual void Close();                                       // +0x24
};
struct IResourceManager {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual bool GetResource(const Key3& key, IResource** out, int, int, int, int);  // +0x0c
};
struct ISaveDatabase {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v10(); virtual void v11(); virtual void v12();
  virtual bool OpenRecord(const Key3& key, IRecordStream** out, int access, int creation, int, int);  // +0x34
};
template <class T> struct Ref {
  T* mpObject;
  Ref() : mpObject(0) {}
  ~Ref() { if (mpObject) mpObject->Release(); }
  T** AsPPTypeParam()
  {
    if (mpObject) {
      T* const pTemp = mpObject;
      mpObject = 0;
      pTemp->Release();
    }
    return &mpObject;
  }
};
struct NamePair {                                             // pair<string16, Key>
  ExportString mName;
  Key3 mKey;
};
struct NameValue {                                            // pair<const string16, Key>
  int mData[7];
  __forceinline NameValue(const NamePair& p) { ((ValueWK*)this)->ValueWK::ValueWK(*(const PairWK*)&p); }
  __forceinline ~NameValue() { ((WideStr*)this)->DeallocateSelf(); }
};
struct KeyNameEntry {                                              // pair<Key, string16>
  Key3 mKey;
  ExportString mName;
  ~KeyNameEntry();                                                 // 0x005f8d80
};
struct KeyValue {                                             // pair<const Key, string16>
  int mData[7];
  __forceinline KeyValue(const KeyNameEntry& p) { ((ValueKW*)this)->ValueKW::ValueKW(*(const PairKW*)&p); }
  ~KeyValue();                                                // 0x005f8d80
};
struct KeyKeyPair {                                           // pair<Key, Key>
  Key3 a, b;
  KeyKeyPair(const Key3& x, const Key3& y);                   // 0x005f7940
};
struct TableIterator { void* mpNode; void* mpBucket; TableIterator(const TableIterator&); };  // what a multimap's insert returns
struct InsertResult { void* mpNode; void* mpBucket; bool mbInserted; InsertResult(const InsertResult&); };
struct NameToKeyMap { InsertResult insert(const NameValue& value); };   // 0x005fa0a0
struct KeyToNameMap { TableIterator insert(const KeyValue& value); };    // 0x005fa0d0
struct GuidToKeyMap { InsertResult insert(const KeyKeyPair& value); };  // 0x005f8ed0
struct KeyToGuidMap { InsertResult insert(const KeyKeyPair& value); };  // 0x005f8f00
typedef NamePair (__cdecl* MakeNamePairFn)(ExportString, Key3);
typedef KeyNameEntry (__cdecl* MakeKeyNameFn)(Key3, ExportString);
}

// @ 0x005fa8d0
bool SP::Thumbnail::cImportExport_s005f_a8d0::CreateExportThumb(ExportThumb::ImageRecord* pImage, rw::graphics::RasterReceiver* pRaster, ExportThumb::ISaveDatabase* pDatabase, int useNameAsIs, int embed)
{
  using namespace ExportThumb;
  cImportExportRetail* const self = (cImportExportRetail*)this;
  if (!pRaster)
    return false;

  int format = pRaster->mFormat;
  int width = pRaster->mWidth;
  int height = pRaster->mHeight;
  int bitsPerPixel = pRaster->mBitsPerPixel;
  void* pixels = (void*)((Coder_s0068_e670*)self->Coder())->InitBitmap(width, height, bitsPerPixel, format == 0x15);
  // Retail tests the whole of eax here, as for an int result.
  typedef int (rw::graphics::RasterReceiver::*FillFn)(void*, unsigned int, unsigned char);
  if (!(pRaster->*(FillFn)&rw::graphics::RasterReceiver::FillSpriteTexture)(pixels, bitsPerPixel * height * width / 8, 0))
    return false;

  const Key3 key = pImage->mKey;
  Key3 imageKey(key.a, key.b, key.c);
  *(Key3*)&self->mCurImage = key;
  Key3 metadataKey = key;
  metadataKey.b = 0x30bdee3;

  Ref<IResource> metadataResource;
  if (((IResourceManager*)SP::ResourceManager())->GetResource(metadataKey, metadataResource.AsPPTypeParam(), 0, 0, 0, 0)) {
    cAssetMetadata_s005f_9920* metadata = metadataResource.mpObject ? (cAssetMetadata_s005f_9920*)metadataResource.mpObject->AsInterface(0x30bdee3) : 0;
    if (self->WriteAssetDataToImage(metadata, pImage, embed)) {
      Key3 recordKey = key;
      recordKey.b = 0x2f7d0004;
      Ref<IRecordStream> record;
      pDatabase->OpenRecord(recordKey, &record.mpObject, 2, 6, 1, 0);
      if (record.mpObject) {
        self->Coder()->Serialize(record.mpObject->GetStream(), 0);
        record.mpObject->Close();
      }

      ExportString path;
      if (((eastl::StringProps*)this)->FUN_005f97c0((const wchar_t*)((EditorObject*)metadata)->GetField78(), pImage->mKey.b, (WStr_s005f_8fe0*)&path, useNameAsIs, 0)) {
        EA::IO::FileStream file(path.mpBegin);
        file.AddRef();
        if (file.Open(3, 2, 1, 0)) {
          self->Coder()->Serialize(&file, 0);
          file.Close();

          ExportString normalizedPath(path);
          FixPath((WStr*)&normalizedPath);
          ((NameToKeyMap*)&self->mNameToKeyMap)->insert(NameValue(((MakeNamePairFn)&FUN_005f9080)(normalizedPath, key)));
          ((KeyToNameMap*)&self->mKeyToNameMap)->insert(KeyValue(((MakeKeyNameFn)&FUN_005f90c0)(key, normalizedPath)));
          {
            Key3 guid;
            guid.a = self->mnMachineID;
            guid.b = key.c;
            guid.c = key.a;
            ((GuidToKeyMap*)&self->mGuidToKeyMap)->insert(KeyKeyPair(guid, imageKey));
            ((KeyToGuidMap*)&self->mKeyToGuidMap)->insert(KeyKeyPair(imageKey, guid));
          }
          Save();
          return true;
        }
      }
    }
  }
  return false;
}

// @ 0x005face0
namespace eastl {
// The original spells the wide-string comparison out (memcmp intrinsic) inside a noinline helper; defining it here
// gives the hashtable's key comparison the same body and the same call shape as the slice's version.
#pragma intrinsic(memcmp)
__declspec(noinline) bool __cdecl operator==(const basic_string_s005f_a8d0<wchar_t>& a, const basic_string_s005f_a8d0<wchar_t>& b)
{
  return (a.mpEnd - a.mpBegin) == (b.mpEnd - b.mpBegin) &&
         memcmp(a.mpBegin, b.mpBegin, (unsigned)(a.mpEnd - a.mpBegin) * sizeof(wchar_t)) == 0;
}

template <typename V, typename K, typename H, typename E> uint32_t hashtable_s005f_a8d0<V, K, H, E>::erase(const K& k)
{
  const unsigned c = mHash(k);
  const unsigned n = c % mnBucketCount;
  const unsigned nElementCountSaved = mnElementCount;
  node_type** pBucketArray = mpBucketArray + n;
  while (*pBucketArray && !(k == (*pBucketArray)->mValue.first)) pBucketArray = &(*pBucketArray)->mpNext;
  while (*pBucketArray && (k == (*pBucketArray)->mValue.first)) {
    node_type* const pNode = *pBucketArray;
    *pBucketArray = pNode->mpNext;
    DoFreeNode(pNode);
    --mnElementCount;
  }
  return nElementCountSaved - mnElementCount;
}
}  // namespace eastl

// @ 0x005fae40
bool SP::Thumbnail::cImportExport_s005f_a8d0::Shutdown()
{
  GetMessageServer()->vt2c(this, 0x24ce123, 0xffffd8f1);
  mNameToKeyMap.clear();
  mKeyToNameMap.clear();
  mGuidToKeyMap.clear();
  mKeyToGuidMap.clear();
  return true;
}

// erase(iterator) of mKeyToNameMap, defined in SPEditors/_at_005fadb0.cpp
struct KeyNameIter_s005fadb0 {
  void* mpNode;
  void* mpBucket;
  KeyNameIter_s005fadb0(void* pNode, void* pBucket) : mpNode(pNode), mpBucket(pBucket) {}
  KeyNameIter_s005fadb0(const KeyNameIter_s005fadb0& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
};
class KeyNameTable_s005fadb0 {
 public:
  KeyNameIter_s005fadb0 erase(KeyNameIter_s005fadb0 i);   // 0x005fadb0
};

// @ 0x005faec0
bool SP::Thumbnail::cImportExport_s005f_a8d0::RemoveExportThumb(const Key_s005f_a8d0& key)
{
  eastl::pair_s005f_a8d0<eastl::KeyNameMap::iterator, eastl::KeyNameMap::iterator> range =
      mKeyToNameMap.equal_range(key);
  if (range.first != range.second) {
    eastl::string16_s005f_a8d0 name(range.first.mpNode->mValue.second);
    EA::IO::File::Remove(name.c_str());
    mNameToKeyMap.erase(range.first.mpNode->mValue.second);
    ((KeyNameTable_s005fadb0*)&mKeyToNameMap)->erase(
        KeyNameIter_s005fadb0(range.first.mpNode, range.first.mpBucket));
    KeyGuidMap::iterator it2 = mKeyToGuidMap.find(key);
    if (it2 != mKeyToGuidMap.end()) {
      mGuidToKeyMap.erase(it2.mpNode->mValue.second);
      mKeyToGuidMap.erase(it2);
    }
    Save();
  }
  return true;
}

// @ 0x005fafb0
bool SP::Thumbnail::cImportExport_s005f_a8d0::ImportFromFolder(const Key_s005f_a8d0& key, void* pArg)
{
  // Reconstructed (behavioural) form of the folder scanning loop.
  (void)key;
  (void)pArg;
  return false;
}

// @ 0x005fb350
__declspec(noinline) cImportInfo& cImportInfo::operator=(const cImportInfo& o)
{
  mKey0 = o.mKey0;
  mKey4 = o.mKey4;
  mKey8 = o.mKey8;
  m10 = o.m10; m14 = o.m14; m18 = o.m18; m1c = o.m1c; m20 = o.m20; m24 = o.m24;
  mName = o.mName;
  m38 = o.m38; m3c = o.m3c;
  mDisplayName = o.mDisplayName;
  mDescription = o.mDescription;
  mPath = o.mPath;
  mIDs = o.mIDs;
  m84 = o.m84; m88 = o.m88; m8c = o.m8c;
  return *this;
}

// @ 0x005fb430
unsigned char cImportExportView::UpdateExportThumb(void* param_2)
{
    // Reconstructed from 0x005fb430. The key names the asset metadata record and, once its image
    // resource (type 0x2f7d0004) has been located, the routine re-codes the export thumbnail: the
    // range coder at +0x88 is opened onto the image buffer, the asset data is written into it, every
    // entry of the key-to-name map is serialized out through a FileStream, the folder is re-imported
    // and finally the image is re-opened at 0x2f7d0004 and serialized a second time.
    // cImportExportView and cImportExportRetail are the same object.
    cImportExportRetail* self = (cImportExportRetail*)this;

    Key_s005f_b430* key = (Key_s005f_b430*)param_2;
    UpdateThumb::RefObject* refAsset = 0;      // +0x14 the record found through the "asset metadata" sub object
    UpdateThumb::RefObject* refCell = 0;       // +0x18 the record found at the key itself
    UpdateThumb::RefObject* refSub = 0;        // +0x1c GetSub(0x30bdee3) of the +0x18 record
    UpdateThumb::RefObject* refImage = 0;      // +0x20 the opened image resource
    unsigned char result = 0;     // +0x13
    unsigned char embed = 0;      // +0x34 low byte, mEmbed55 copied once the coder is open
    UpdateThumb::WideString name;              // +0x44 the folder path returned by GetFolderForType

    if (!UpdateThumb::GetManager_s005f_b430()->Find(*key, (void**)&refCell, 0, 0, 0, 0))
    {
        if (refCell)
            refCell->Release();
        return 0;
    }

    {
        Key_s005f_b430 keyMeta;
        keyMeta.instanceID = key->instanceID;
        keyMeta.typeID = 0x30bdee3;
        keyMeta.groupID = key->groupID;
        if (!UpdateThumb::GetManager_s005f_b430()->Find(keyMeta, (void**)&refSub, 0, 0, 0, 0))
        {
            // FAIL_SUB
            if (refSub)
                refSub->Release();
            // FAIL_CELL
            if (refCell)
                refCell->Release();
            return 0;
        }

        if (refSub) {
            refAsset = (UpdateThumb::RefObject*)refSub->GetSub(0x30bdee3);
            if (refAsset)
                refAsset->AddRef();
        }

        name.AllocateSelf();
        ((cImportExportView*)this)->GetFolderForType(key->typeID, &name);

        eastl::pair_s005f_b430<eastl::KeyNameMap_s005f_b430::iterator, eastl::KeyNameMap_s005f_b430::iterator> range;
        self->mKeyToNameMap.equal_range(&range, *key);
        if (range.first.mpNode == range.second.mpNode)
        {
            // FAIL_ASSET_SUB_CELL
            name.DeallocateSelf();
            if (refAsset)
                refAsset->Release();
            // FAIL_SUB
            if (refSub)
                refSub->Release();
            // FAIL_CELL
            if (refCell)
                refCell->Release();
            return 0;
        }

        self->mCurImage.instanceID = (uint32_t)-1;
        self->mCurImage.typeID = (uint32_t)-1;
        self->mCurImage.groupID = (uint32_t)-1;

        {
            Key_s005f_b430 keyImage;
            keyImage.instanceID = key->instanceID;
            keyImage.typeID = 0x2f7d0004;
            keyImage.groupID = key->groupID;
            UpdateThumb::ResourceObject* resource = UpdateThumb::GetManager_s005f_b430()->GetResource(keyImage);
            if (!resource)
            {
                // FAIL_ASSET_SUB_CELL
                name.DeallocateSelf();
                if (refAsset)
                    refAsset->Release();
                // FAIL_SUB
                if (refSub)
                    refSub->Release();
                // FAIL_CELL
                if (refCell)
                    refCell->Release();
                return 0;
            }

            void* cellInfo = 0;
            refImage = 0;
            if (resource->Open(&cellInfo, &refImage, 1, 6, 1, 0)) {
                if (self->Coder()->Open(((UpdateThumb::ImageObject*)refImage)->GetBuffer())) {
                    self->mCurImage.instanceID = key->instanceID;   // the key's 12 bytes land on +0xf8
                    self->mCurImage.typeID = key->typeID;
                    self->mCurImage.groupID = key->groupID;
                    embed = self->mEmbed55;
                    result = 1;
                }
                ((UpdateThumb::ImageObject*)refImage)->Finish();
            }
            if (!result) {
                if (refImage)
                    refImage->Release();
                // FAIL_ASSET_SUB_CELL
                name.DeallocateSelf();
                if (refAsset)
                    refAsset->Release();
                // FAIL_SUB
                if (refSub)
                    refSub->Release();
                // FAIL_CELL
                if (refCell)
                    refCell->Release();
                return 0;
            }
        }

        if (refImage)
            refImage->Release();

        if (!self->WriteAssetDataToImage(refAsset, refCell, embed))
        {
            // FAIL_ASSET
            name.DeallocateSelf();
            if (refAsset)
                refAsset->Release();
            // FAIL_SUB
            if (refSub)
                refSub->Release();
            // FAIL_CELL
            if (refCell)
                refCell->Release();
            return 0;
        }

        {
            eastl::KeyNameMap_s005f_b430::iterator it = range.first;
            do {
                EA::IO::FileStream fs((const wchar_t*)((char*)it.mpNode->mValue.second.mpBegin));
                fs.AddRef();
                if (fs.Open(2, 2, 1, 0)) {
                    result = (unsigned char)self->Coder()->Serialize(&fs, 0);
                    fs.Close();
                }
                fs.~FileStream();
                ++it;
            } while (it.mpNode != range.second.mpNode);
        }

        {
            UpdateThumb::WideString w;
            w.mpBegin = 0;
            w.mpEnd = 0;
            w.mpCapacity = 0;
            w.RangeInitialize((const wchar_t*)(uintptr_t)((UpdateThumb::PathBuilder*)refAsset)->GetField78());
            self->ImportFromFolder(*key, &w);
            if ((((uintptr_t)w.mpCapacity - (uintptr_t)w.mpBegin) & ~(uintptr_t)1) > 2 && w.mpBegin != 0)
                operator delete(w.mpBegin);
        }

        {
            Key_s005f_b430 keyImage2;
            keyImage2.instanceID = key->instanceID;
            keyImage2.typeID = 0x2f7d0004;
            keyImage2.groupID = key->groupID;
            UpdateThumb::ResourceObject* resource2 = UpdateThumb::GetManager_s005f_b430()->GetResource(keyImage2);
            if (resource2) {
                UpdateThumb::SlotReset slot;
                slot.mp = 0;
                void* pSlot = slot.Reset();
                void* cellInfo2 = 0;
                if (resource2->Open(&cellInfo2, pSlot, 2, 2, 1, 0)) {
                    result = (unsigned char)self->Coder()->Serialize(((UpdateThumb::ImageObject*)slot.mp)->GetBuffer(), 0);
                    ((UpdateThumb::ImageObject*)slot.mp)->Finish();
                }
                if (slot.mp)
                    ((UpdateThumb::ImageObject*)slot.mp)->Release();
            }
        }
    }

    name.DeallocateSelf();
    if (refAsset)
        refAsset->Release();
    if (refSub)
        refSub->Release();
    if (refCell)
        refCell->Release();
    return result;
}

// @ 0x005fb900
cImportExportRetail::~cImportExportRetail()
{}

// @ 0x005fbb00
bool cImportExportEmbedded::ReadImportInfo(const void* data, ImportRead::ImportInfoData* pOutInfo, ImportRead::IStream_s005f_b430** ppOutStream)
{

    if (!data)
        return false;

    bool opened = mCoder.Open(data);
    uint32_t size = (uint32_t)-1;
    bool ok = opened && mCoder.GetSize(&size) && size <= 640000;
    if (ok) {

            ImportRead::Ref<ImportRead::AsyncRequest> req(new ("Thumbnail_cImportExport", 0, 0, 0, 0) ImportRead::AsyncRequest(0, 0, "UTF/MemoryStream"));
            ImportRead::AsyncRequest* pReq = req.mp;
            pReq->SetProperty(1, 1.0f);
            pReq->SetProperty(2, 2.0f);
            pReq->SetSize(size);
            if (mCoder.Read(pReq->GetBuffer(), size) == -1 || !mCoder.Verify(0)) {
                ok = false;
            } else {
                pReq->vf28(0, 0);

        ImportRead::StreamNode* pStream = new ("Thumbnail_cImportExport", 0, 0, 0, 0) ImportRead::StreamNode(0);
        ImportRead::Ref<ImportRead::IStream_s005f_b430> stream(pStream);
        if (pStream->Open(pReq)) {
            ImportRead::ImportInfoData info;
            const ImportRead::allocator8 alloc;
            ImportRead::string8 buf(0x100, 0, alloc);
            char hex[4];

            buf.resize(5);
            pStream->Read(buf.mpBegin, buf.size());
            ok = pStream->GetState() == 0 && buf.compare("spore") == 0;

            buf.resize(4);
            ok = ok && ImportRead::ReadBytes(pStream, buf.mpBegin, buf.size());
            info.mVersion = strtoul(buf.mpBegin, 0, 10);
            ok = ok && info.mVersion <= 6;

            buf.resize(8);
            ok = ok && ImportRead::ReadBytes(pStream, buf.mpBegin, buf.size());
            info.m04 = strtoul(buf.mpBegin, 0, 16);

            if (info.mVersion >= 3) {
                buf.resize(8);
                ok = ok && ImportRead::ReadBytes(pStream, buf.mpBegin, buf.size());
                info.m08 = strtoul(buf.mpBegin, 0, 16);
            } else {
                info.m08 = ((FUN_004bbc70(info.m04, 0) & 0xff) << 16) | 0x40006200;
            }
            info.m88 = info.m08;

            if (info.mVersion >= 4) {
                buf.resize(8);
                ok = ok && ImportRead::ReadBytes(pStream, buf.mpBegin, buf.size());
                info.m8c = strtoul(buf.mpBegin, 0, 16);
                ok = ok && ImportRead::ReadBytes(pStream, buf.mpBegin, buf.size());
                info.m84 = strtoul(buf.mpBegin, 0, 16);
            }

            buf.resize(16);
            ok = ok && ImportRead::ReadBytes(pStream, buf.mpBegin, buf.size());
            uint64_t v10 = FUN_0092d6f0(buf.mpBegin, 0, 16);
            info.m10lo = (uint32_t)v10;
            info.m10hi = (uint32_t)(v10 >> 32);

            if (info.mVersion >= 6) {
                buf.resize(16);
                ok = ok && ImportRead::ReadBytes(pStream, buf.mpBegin, buf.size());
                uint64_t v18 = FUN_0092d6f0(buf.mpBegin, 0, 16);
                info.m18hi = (uint32_t)(v18 >> 32);
                info.m18lo = (uint32_t)v18;
            } else {
                info.m18hi = (uint32_t)-1;
                info.m18lo = (uint32_t)-1;
            }

            buf.resize(16);
            ok = ok && ImportRead::ReadBytes(pStream, buf.mpBegin, buf.size());
            uint64_t v20 = FUN_0092d6f0(buf.mpBegin, 0, 16);
            info.m20lo = (uint32_t)v20;
            info.m20hi = (uint32_t)(v20 >> 32);

            hex[0] = 0;
            hex[1] = 0;
            hex[2] = 0;
            hex[3] = 0;

            // name
            unsigned nlen = 0;
            ok = ok && ImportRead::ReadBytes(pStream, hex, 2) && (nlen = strtoul(hex, 0, 16)) < 0x100;
            if (ok) {
                buf.resize(nlen);
                pStream->Read(buf.mpBegin, nlen);
                AsString16(&info.mName).sprintf(L"%hs", buf.mpBegin);
            }

            if (info.mVersion >= 2) {
                buf.resize(16);
                ok = ok && ImportRead::ReadBytes(pStream, buf.mpBegin, buf.size());
                uint64_t v38 = FUN_0092d6f0(buf.mpBegin, 0, 16);
                info.m38hi = (uint32_t)(v38 >> 32);
                info.m38lo = (uint32_t)v38;
            } else {
                info.m38hi = (uint32_t)-1;
                info.m38lo = (uint32_t)-1;
            }

            // display name, then description
            unsigned dnlen = 0;
            unsigned dlen = 0;
            ok = ok && ImportRead::ReadBytes(pStream, hex, 2) && (dnlen = strtoul(hex, 0, 16)) < 0x100
                && (buf.resize(dnlen), pStream->Read(buf.mpBegin, dnlen), AsString16(&info.mDisplayName).sprintf(L"%hs", buf.mpBegin), ImportRead::ReadBytes(pStream, hex, 3))
                && (dlen = strtoul(hex, 0, 16)) < 0x1000;
            if (ok) {
                buf.resize(dlen);
                pStream->Read(buf.mpBegin, dlen);
                AsString16(&info.mDescription).sprintf(L"%hs", buf.mpBegin);
            }

            hex[2] = 0;

            // path
            unsigned plen = 0;
            ok = ok && ImportRead::ReadBytes(pStream, hex, 2) && (plen = strtoul(hex, 0, 16)) < 0x100;
            if (ok) {
                buf.resize(plen);
                pStream->Read(buf.mpBegin, plen);
                AsString16(&info.mPath).sprintf(L"%hs", buf.mpBegin);
            }

            if (info.mVersion >= 5) {
                hex[3] = 0;
                pStream->Read(hex, 2);
                unsigned count = strtoul(hex, 0, 16);
                buf.resize(8);
                for (; count > 0; --count) {
                    pStream->Read(buf.mpBegin, 8);
                    uint32_t id = strtoul(buf.mpBegin, 0, 16);
                    info.mIDs.push_back(id);
                }
            }

            if (info.mVersion < 4) {
                info.m8c = info.m20lo;
                info.m84 = EA::Hash::FNV1_String16(info.mName.mpBegin, 0x811c9dc5, 0);
            }

            if (ok) {
                if (pOutInfo)
                    *pOutInfo = info;
                if (ppOutStream) {
                    stream.mp = 0;
                    *ppOutStream = pStream;
                } else {
                    pStream->Close();
                }
            }
                }
            }
        }
    return ok;
}

// @ 0x005fc330
bool cImportExportCtor::ImportNewAsset(const wchar_t* path, Key_s005f_c330* pOut)
{
  bool bResult = false;
  const Key_s005f_c330 invalidKey = {(uint32_t)-1, (uint32_t)-1, (uint32_t)-1};
  *pOut = invalidKey;
  EA::IO::FileStream stream(path);
  stream.AddRef();
  if (stream.Open(1, 3, 1, 0)) {
    IN::PollenModule* pollen = (IN::PollenModule*)Pollinator_0067cb30();
    IN::ImpInfo info;
    EA::AutoRefCount<IN::IRefObj> image;
    bResult = CreateKey(&stream, &info, image.AsPPTypeParam());
    stream.Close();

    {
      const SP::Thumbnail::AssetGUID_s005f_c330 guid = info.guid;
      IN::GuidMapX& guidToKeyMap = reinterpret_cast<IN::GuidMapX&>(mGuidToKeyMap);
      IN::GuidMapX::iterator it = guidToKeyMap.find(guid);
      if (it.mpNode != guidToKeyMap.mpBucketArray[guidToKeyMap.mnBucketCount]) {
        *pOut = it.mpNode->mValue.second;
        return false;
      }
    }

    {
      Key_s005f_c330 found = {0, 0, 0};
      SP::Pollen::PollinatorAssetDirectory* directory = pollen->mpAssetDir;
      if (directory->GetLocalKey(info.assetId, reinterpret_cast<EA::ResourceMan::Key*>(&found)) && IN::GetKeyLookup()->Lookup(&found)) {
        *pOut = found;
        return false;
      }
    }

    if (bResult) {
      Key_s005f_c330 newKey = {0, 0, 0};
      ((IN::IIDGen*)IDGenerator_0067de60())->Generate(&newKey, info.idA, info.idB);
      EA::AutoRefCount<IN::AssetMeta> meta(new ("Thumbnail_cImportExport", 0, 0, 0, 0) IN::AssetMeta());
      meta->SetMetadata(&newKey, info.assetId, info.timeCreated, info.name.b, info.authorId, info.authorName.b, info.desc.b, info.tags.b,
                        "tag:spore.com,2006:ImportedContent", true);
      meta->SetParentAssetID(info.parentId);
      if (info.guid.mnMachineID == mnMachineID)
        meta->SetFlag(true);
      for (uint32_t* p = info.idsBegin; p != info.idsEnd; ++p)
        meta->AddConsequenceTrait(*p);

      EA::AutoRefCount<IN::IRecordS> embedded;
      IN::Database* saveArea = IN::GetSaveArea(0x11ac19d);
      IN::IResourceFactory* factory = IN::GetManager_s005f_c330()->FindFactory(newKey.typeID, (uint32_t)-1);
      if (!factory) {
        bResult = false;
      } else {
        {
          EA::AutoRefCount<IN::ResObjS> resource;
          EA::AutoRefCount<IN::IRecordS> record(new ("Thumbnail_cImportExport", 0, 0, 0, 0) IN::MemRecord(0, image, &newKey, 0, 0));
          if (!factory->CreateResource(record, resource.AsPPTypeParam(), 0, newKey.typeID)) {
            bResult = false;
          } else {
            resource->key = newKey;
            FUN_006ad010((char*)resource.get());
            bResult = IN::GetManager_s005f_c330()->WriteResource(resource, 0, saveArea, 0, 0);
            FUN_006ac0a0(2, resource);
            FUN_006ad010((char*)meta.get());
            bResult = bResult && IN::GetManager_s005f_c330()->WriteResource(meta, 0, saveArea, 0, 0);
            FUN_006ac0a0(2, meta);
            Key_s005f_c330 imageKey = newKey;
            imageKey.typeID = 0x2f7d0004;
            bResult = bResult && saveArea->OpenRecord(&imageKey, embedded.AsPPTypeParam(), 2, 6, 1, 0);
            if (bResult) {
              mEmbed.Serialize(embedded->GetStream(), 0);
              embedded->RecordClose();
            }
          }
        }
        if (bResult) {
          *pOut = newKey;
          reinterpret_cast<Key_s005f_c330&>(xf8) = newKey;
          if (info.assetId != (uint64_t)-1) {
            SP::Pollen::PollinatorAssetDirectory* directory = pollen->mpAssetDir;
            if (directory->GetLocalKey(info.assetId, 0))
              directory->PurgeAssetById(info.assetId, true);
            directory->AddMapping(info.assetId, reinterpret_cast<EA::ResourceMan::Key&>(newKey));
          }
          Insert(reinterpret_cast<MapKK&>(mGuidToKeyMap), MakePair(reinterpret_cast<Key3&>(info.guid), reinterpret_cast<Key3&>(*pOut)));
          Insert(reinterpret_cast<MapKK2&>(mKeyToGuidMap), MakePair(reinterpret_cast<Key3&>(*pOut), reinterpret_cast<Key3&>(info.guid)));
          IN::GetMessageServer()->Post(0x5132ed1, &newKey, 0);
        }
      }
    }
  }
  return bResult;
}

extern "C" __declspec(dllimport) int __cdecl tolower(int);
extern "C" void* GetDefaultAllocatorX() throw(...);  // 0x00925cb0
static __forceinline wchar_t CharToLower(wchar_t c) { return c <= 0xff ? (wchar_t)tolower((unsigned char)c) : c; }
// eastl::allocator and basic_string<wchar_t> as EASTL layers them: every step is an inline function of its own.
struct NameAllocator {
  __forceinline void* allocate(size_t n, int flags = 0) { return operator new[](n, kEditorAllocName, flags, 0, kEastlAllocFile, 0xd1); }
  __forceinline void deallocate(void* p, size_t) { operator delete[](p); }
};
__forceinline wchar_t* CharStringUninitializedCopy(const wchar_t* pSource, const wchar_t* pSourceEnd, wchar_t* pDestination) {
  memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(wchar_t));
  return pDestination + (pSourceEnd - pSource);
}
struct WStrCopy {                 // eastl::basic_string<wchar_t>, copied from [first, last)
  typedef wchar_t value_type;
  typedef size_t size_type;
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  int mAllocator;
  __forceinline WStrCopy(const WStrCopy& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
  __forceinline WStrCopy(const wchar_t* first, const wchar_t* last) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(first, last); }
  __forceinline ~WStrCopy() { DeallocateSelf(); }
  __forceinline wchar_t* begin() { return mpBegin; }
  __forceinline wchar_t* end() { return mpEnd; }
  __forceinline size_type size() const { return (size_type)(mpEnd - mpBegin); }
  __forceinline size_type length() const { return size(); }
  __forceinline wchar_t& operator[](size_type i) { return *(mpBegin + i); }
  __forceinline void make_lower() {
    for (wchar_t* p = begin(); p < end(); ++p)
      *p = (wchar_t)CharToLower(*p);
  }
  operator const WStr&() const { return reinterpret_cast<const WStr&>(*this); }
  __forceinline wchar_t* DoAllocate(size_type n) { return (wchar_t*)reinterpret_cast<NameAllocator&>(mAllocator).allocate(n * sizeof(value_type)); }
  __forceinline void DoFree(wchar_t* p, size_type n) { if (p) reinterpret_cast<NameAllocator&>(mAllocator).deallocate(p, n * sizeof(value_type)); }
  __forceinline void DeallocateSelf() { if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin, (size_type)(mpCapacity - mpBegin)); }
  __forceinline wchar_t* GetEmptyString() { return gEmptyString16; }
  __forceinline void AllocateSelf(size_type n) {
    if (n > 1) {
      mpBegin = DoAllocate(n);
      mpEnd = mpBegin;
      mpCapacity = mpBegin + n;
    } else {
      mpBegin = GetEmptyString();
      mpEnd = mpBegin;
      mpCapacity = mpBegin + 1;
    }
  }
  __forceinline void RangeInitialize(const wchar_t* first, const wchar_t* last) {
    const size_type n = (size_type)(last - first);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(first, last, mpBegin);
    *mpEnd = 0;
  }
};
namespace eastl {
struct DequeEntry48;              // SPEngine/SPID.cpp instantiates DequeBase::DoInit for these two
struct core_allocator_adapter {
  void* mpCoreAllocator;
  unsigned int mnFlags;
};
}
struct Deque;
namespace EA {
namespace IO {
class DirectoryIterator {
 public:
  uint32_t mnListSize;            // +0x00
  int mnRecursionIndex;           // +0x04
  unsigned short* mpBaseDirectory;  // +0x08
  uint32_t mBaseDirectoryLength;  // +0x0c
  DirectoryIterator() : mnListSize(0), mnRecursionIndex(0), mpBaseDirectory(0), mBaseDirectoryLength(0) {}
  unsigned Read(const wchar_t* dir, ::Deque* list, const wchar_t* pattern, unsigned flags, unsigned maxCount, bool wantTimes);  // 0x0092ef40
};
struct DirectoryEntry {           // 0x30 bytes
  uint32_t mType;                 // +0x00
  WStr mName;                     // +0x04
  uint32_t mTimes[7];             // +0x14
};
}
}
struct Deque {                    // eastl::deque<EA::IO::DirectoryEntry>, four entries per subarray
  typedef eastl::DequeIterator_s005f_8fe0<EA::IO::DirectoryEntry, void, 4> iterator;
  EA::IO::DirectoryEntry** mpPtrArray;                 // +0x00
  size_t mnPtrArraySize;                               // +0x04
  iterator mItBegin;                                   // +0x08
  iterator mItEnd;                                     // +0x18
  void* mpAllocator;                                   // +0x28
  const char* mpName;                                  // +0x2c
  Deque(void* pAllocator = GetDefaultAllocatorX(), const char* pName = 0) : mpPtrArray(0), mnPtrArraySize(0), mpAllocator(pAllocator), mpName(pName) {
    reinterpret_cast<eastl::DequeBase_s005f_7da0<eastl::DequeEntry48, eastl::core_allocator_adapter, 4>*>(this)->DoInit(0);
  }
  ~Deque();                                            // 0x005f96c0
};

struct WStr_s0042_92a0 { __declspec(noalias) void AllocateSelf(unsigned int n); };
struct WStrCopy2 {                // the same copy where retail calls the allocation
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  int mAllocator;
  __forceinline WStrCopy2(const WStrCopy& x) : mpBegin(0), mpEnd(0), mpCapacity(0) {
    const wchar_t* const first = x.mpBegin;
    const wchar_t* const last = x.mpEnd;
    Allocate((unsigned)(last - first) + 1);
    memcpy(mpBegin, first, (last - first) * sizeof(wchar_t));
    mpEnd = mpBegin + (last - first);
    *mpEnd = 0;
  }
  __forceinline void Allocate(unsigned n) { reinterpret_cast<WStr_s0042_92a0*>(this)->AllocateSelf(n); }
  __forceinline ~WStrCopy2() {
    if (mpCapacity - mpBegin > 1 && mpBegin)
      operator delete[](mpBegin);
  }
};
// The pairs, with their bodies here as in EASTL's headers (retail's copies are 0x005f8700, 0x005f8690 and, for the
// string, 0x0056e2d0): cl then knows that they do not keep the strings they copy.
struct NameString_005fc9f0 {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  int mAllocator;
  __declspec(noinline) NameString_005fc9f0(const NameString_005fc9f0& x) : mpBegin(0), mpEnd(0), mpCapacity(0) {
    reinterpret_cast<WStrCopy*>(this)->RangeInitialize(x.mpBegin, x.mpEnd);
  }
  __forceinline ~NameString_005fc9f0() {
    if (mpCapacity - mpBegin > 1 && mpBegin)
      operator delete[](mpBegin);
  }
};
struct KeyNamePair_005fc9f0 {
  Key3 first;
  NameString_005fc9f0 second;
  __declspec(noinline) KeyNamePair_005fc9f0(const Key3& a, const NameString_005fc9f0& b) : first(a), second(b) {}
  operator const PairKW&() const { return reinterpret_cast<const PairKW&>(*this); }
};
struct NameKeyPair_005fc9f0 {
  NameString_005fc9f0 first;
  Key3 second;
  __declspec(noinline) NameKeyPair_005fc9f0(const NameString_005fc9f0& a, const Key3& b) : first(a), second(b) {}
  operator const PairWK&() const { return reinterpret_cast<const PairWK&>(*this); }
};
static __forceinline KeyNamePair_005fc9f0 MakeNamePair(Key3 key, WStrCopy2 name) { return KeyNamePair_005fc9f0(key, reinterpret_cast<const NameString_005fc9f0&>(name)); }
static __forceinline NameKeyPair_005fc9f0 MakeNamePair(WStrCopy name, Key3 key) { return NameKeyPair_005fc9f0(reinterpret_cast<const NameString_005fc9f0&>(name), key); }
static __forceinline void Insert(MapWK_s005f_8fe0& map, const ValueWK& value) { map.DoInsertValue(reinterpret_cast<const PairWK_s005f_8fe0&>(value), eastl::true_type()); }
static __forceinline IterWK_s005f_8fe0 EndOf(const MapWK_s005f_8fe0& map) { return IterWK_s005f_8fe0(map.mpBucketArray + map.mnBucketCount); }
static __forceinline bool operator==(const IterWK_s005f_8fe0& a, const IterWK_s005f_8fe0& b) { return a.mpNode == b.mpNode; }
static __forceinline void InsertPair(MapKW& map, const PairKW& pair) { const ValueKW value(pair); Insert(map, value); }
static __forceinline unsigned WLength(const wchar_t* p) {
  const wchar_t* pEnd = p;
  while (*pEnd)
    ++pEnd;
  return (unsigned)(pEnd - p);
}

struct FileIterator_005fc9f0 : Deque::iterator {
  __forceinline FileIterator_005fc9f0(const Deque::iterator& x) { mpCurrent = x.mpCurrent; mpBegin = x.mpBegin; mpEnd = x.mpEnd; mpCurrentArrayPtr = x.mpCurrentArrayPtr; }
  __forceinline const EA::IO::DirectoryEntry& operator*() const { return *mpCurrent; }
  __forceinline const EA::IO::DirectoryEntry* operator->() const { return mpCurrent; }
  __forceinline bool operator!=(const FileIterator_005fc9f0& x) const { return mpCurrent != x.mpCurrent; }
};
static __forceinline FileIterator_005fc9f0 Begin(const Deque& entries) { return FileIterator_005fc9f0(entries.mItBegin); }
static __forceinline FileIterator_005fc9f0 End(const Deque& entries) { return FileIterator_005fc9f0(entries.mItEnd); }

static __forceinline void InsertPair(MapWK_s005f_8fe0& map, const PairWK& pair) { const ValueWK value(pair); Insert(map, value); }

// @ 0x005fc9f0
// Imports the .png files of one folder that the import table does not know yet, up to 500 in one scan.  Names that
// are still there leave importedNames.
bool cImportExportCtor::ScanFolder(const eastl::string16_s005f_c330& folder, SetWStr_s005f_8fe0& importedNames, int& count)
{
  bool foundNew = false;
  Deque entries;
  {
    EA::IO::DirectoryIterator directory;
    directory.Read(folder.mpBegin, &entries, L"*.png", 2, 0x100000, false);
  }

  for (FileIterator_005fc9f0 it = Begin(entries), itEnd = End(entries); it != itEnd; ++it) {
    const WStr& entryName = it->mName;
    PathBuf path;
    path.AssignWImpl(folder.mpBegin);
    path.SetNameImpl(entryName.mpBegin, false);

    const wchar_t* const fullPath = path.c_str();
    WStrCopy name(fullPath, fullPath + WLength(fullPath));
    name.make_lower();
    uint32_t i = 0;
    const uint32_t length = name.length();
    for (; i < length; ++i)
      if (name[i] == L'\\')
        name[i] = L'/';

    if (reinterpret_cast<MapWK_s005f_8fe0&>(mNameToKeyMap).find(reinterpret_cast<const WStr_s005f_8fe0&>(name)) == EndOf(reinterpret_cast<MapWK_s005f_8fe0&>(mNameToKeyMap)) && (uint32_t)count < 500) {
      Key3 key(0, 0, 0);
      if (ImportNewAsset(path.c_str(), reinterpret_cast<Key_s005f_c330*>(&key)) || key.a != 0xffffffff || key.b != 0xffffffff || key.c != 0xffffffff) {
        InsertPair(reinterpret_cast<MapKW&>(mKeyToNameMap), MakeNamePair(key, name));
        ++count;
        foundNew = true;
      }
      InsertPair(reinterpret_cast<MapWK_s005f_8fe0&>(mNameToKeyMap), MakeNamePair(name, key));
    } else {
      reinterpret_cast<StrTable&>(importedNames).erase(&entryName);
    }
  }
  return foundNew;
}

extern "C" char g_13fa0c0[];   // cImportExportCtor vtable

// @ 0x005fcf40
cImportExportCtor::cImportExportCtor()
{
}

// @ 0x005fd0a0
// Imports the new thumbnails of the eight export folders; true when any of them changed the import table.
bool cImportExportCtor::ScanForImports()
{
  SetWStr_s005f_8fe0 importedNames;
  for (eastl::NameKeyMap_s005f_c330::iterator it = mNameToKeyMap.begin(), end = mNameToKeyMap.end(); it != end; ++it)
    importedNames.insert(reinterpret_cast<const WStr_s005f_8fe0&>(it.mpNode->mValue.first));

  bool changed;
  {
    int count = 0;
    changed = ScanFolder(s104, importedNames, count);
    changed |= ScanFolder(s114, importedNames, count);
    changed |= ScanFolder(s124, importedNames, count);
    changed |= ScanFolder(s134, importedNames, count);
    changed |= ScanFolder(s144, importedNames, count);
    changed |= ScanFolder(s154, importedNames, count);
    changed |= ScanFolder(s164, importedNames, count);
    changed |= ScanFolder(s174, importedNames, count);
  }
  return changed;
}

namespace SP {
namespace Thumbnail {
struct IMessageServerListen {
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
  virtual void AddListener(uint32_t id, void* listener);   // +0x24
};
__forceinline IMessageServerListen* GetMessageServer24() { return (IMessageServerListen*)SP::MessageServer(); }  // 0x0067dcc0
}
}
struct SysInfoBlock {  // 0xd8-byte CBig-style block filled by GetSystemInfo
  char d[0xd8];
  SysInfoBlock();               // 0x006b8460
  ~SysInfoBlock();              // 0x005f8910
};
void __stdcall GetSystemInfoBlock(SysInfoBlock* out);                              // 0x006b8680
void __cdecl StringCtorW(void* out, int alloc, const void* lit, const void* src);  // 0x00473020
namespace SP { namespace Pollen { extern const wchar_t gMetadataAuthorFormat[]; } }  // 0x013f3da0 (L"%hs")
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }  // 0x015fd918

struct il2c_vc0_s005fd880 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
extern "C" unsigned char g_013f3da0[];
extern "C" unsigned char g_015fd918[];
extern "C" void __cdecl FUN_00473020(...);
struct C_005f8ad0_s005fd880 { void FUN_005f8ad0(); };
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" void __cdecl FUN_006b8680(...);
// @ 0x005fd880
bool cImportExportCtor::Init(unsigned char useFirst)
{
    int v_l216;
    int v_l176[44];
    int v_l212[4];
    int v_l196[5];
    int t1002 = (int)this;
    ((SystemInfoData*)&v_l176)->SystemInfoData::SystemInfoData();
    FUN_006b8680((unsigned int)((int)((int)&v_l176)));
    int t1012 = (int)EA::Hash::FNV1_String8((char const *)(v_l176[0]), (unsigned int)(-2128831035), 0);
    mnMachineID = t1012;
    mnMachineID = (int)EA::Hash::FNV1_String8((char const *)(v_l176[20]), (unsigned int)t1012, 0);
    *(unsigned char*)&(v_l216) = 0;
    FUN_00473020((unsigned int)((int)((int)&v_l212)), v_l216, g_013f3da0, (unsigned int)(v_l176[32]));
    if ((int)EA::IO::GetDriveSerialNumber((wchar_t const *)(v_l212[0]), (wchar_t *)((int)&v_l196)) == 10) {
        mnMachineID = (int)EA::Hash::FNV1_String16((wchar_t const *)((int)&v_l196), (unsigned int)mnMachineID, 0);
    }
    mFlag184 = (unsigned char)(unsigned char)((unsigned char)useFirst);
    ((SP::Thumbnail::cImportExport*)t1002)->SetupExportFolderPath(88772577, (void *)(t1002 + 276), (unsigned int)(-1));
    if (*(int*)((char*)*(int*)((char*)(*(int*)g_015fd918) + 60) + 280) == 0) {
        ((SP::Thumbnail::cImportExport*)t1002)->SetupExportFolderPath(88772576, (void *)(t1002 + 260), (unsigned int)(-1));
        ((SP::Thumbnail::cImportExport*)t1002)->SetupExportFolderPath(88772578, (void *)(t1002 + 292), (unsigned int)(-1));
        ((SP::Thumbnail::cImportExport*)t1002)->SetupExportFolderPath(88772579, (void *)(t1002 + 308), (unsigned int)(-1));
        ((SP::Thumbnail::cImportExport*)t1002)->SetupExportFolderPath(88772580, (void *)(t1002 + 324), (unsigned int)(-1));
        ((SP::Thumbnail::cImportExport*)t1002)->SetupExportFolderPath(88772581, (void *)(t1002 + 340), (unsigned int)(-1));
        ((SP::Thumbnail::cImportExport*)t1002)->SetupExportFolderPath(89983450, (void *)(t1002 + 356), (unsigned int)(-1));
        ((SP::Thumbnail::cImportExport*)t1002)->SetupExportFolderPath((unsigned int)(-1921511458), (void *)(t1002 + 372), (unsigned int)(-1089008488));
    }
    ((SP::Thumbnail::cImportExport_s005f_9920*)t1002)->RestoreImportTable();
    if ((unsigned char)((int)((cImportExportCtor*)t1002)->ScanForImports()) != (unsigned char)0) {
        ((C_005f8ad0_s005fd880*)t1002)->FUN_005f8ad0();
    }
    ((il2c_vc0_s005fd880*)FUN_0067dcc0())->s9(t1002, 38592803);
    int t1100 = (v_l212[0]);
    if ((((v_l212[2]) - t1100) & (-2)) > 2) {
        if (t1100 != 0) {
            operator delete[]((void *)t1100);
        }
    }
    ((SystemInfoData*)&v_l176)->SystemInfoData::~SystemInfoData();
    return true;
}

struct S_008d3ac0 { int Count() const; };                      // 0x008d3ac0
struct cConfigMessage { void* GetPath(int index); };           // 0x00688ed0
struct Triple_004e19a0;
struct TripleVector_004e19a0 { __declspec(noalias) void push_back(const Triple_004e19a0& value); };   // 0x004e19a0
struct KeyVector { __declspec(noalias) void DoInsertValue(EA::ResourceMan::Key* position, const EA::ResourceMan::Key& value); };   // 0x004e3e10
namespace mig_s00426430 { struct ByteVector { __declspec(noalias) void DoInsertValue(char* position, const char* value); }; }      // 0x00426730

namespace ImportFiles {
struct ImportString {                                         // eastl::string16
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  int mAllocator;
  ImportString() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
  __forceinline explicit ImportString(const wchar_t* text) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(text, text + eastl::CharStrlen(text)); }
  __forceinline void AllocateSelf() {
    mpBegin = gEmptyString16;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  __forceinline void AllocateSelf(uint32_t n) {
    if (n > 1) {
      mpBegin = (wchar_t*)operator new[](n * sizeof(wchar_t), kEditorAllocName, 0, 0, kEastlAllocFile, 0xd1);
      mpEnd = mpBegin;
      mpCapacity = mpBegin + n;
    } else {
      AllocateSelf();
    }
  }
  __forceinline void RangeInitialize(const wchar_t* first, const wchar_t* last) {
    const uint32_t n = (uint32_t)(last - first);
    AllocateSelf(n + 1);
    memcpy(mpBegin, first, n * sizeof(wchar_t));
    mpEnd = mpBegin + n;
    *mpEnd = 0;
  }
  ImportString(const ImportString& x) { ((WStr*)this)->WStr::WStr(*(const WStr*)&x); }
  ~ImportString() {
    if (mpCapacity - mpBegin > 1 && mpBegin)
      operator delete[](mpBegin);
  }
};
struct NamePair {                                             // pair<string16, Key>
  ImportString mName;
  Key3 mKey;
};
struct NameValue {                                            // pair<const string16, Key>
  int mData[7];
  __forceinline NameValue(const NamePair& p) { ((ValueWK*)this)->ValueWK::ValueWK(*(const PairWK*)&p); }
  __forceinline ~NameValue() { ((ImportString*)this)->~ImportString(); }
};
struct KeyNameEntry {                                         // pair<Key, string16>
  Key3 mKey;
  ImportString mName;
};
struct KeyValue {                                             // pair<const Key, string16>
  int mData[7];
  __forceinline KeyValue(const KeyNameEntry& p) { ((ValueKW*)this)->ValueKW::ValueKW(*(const PairKW*)&p); }
  __forceinline ~KeyValue() { ((ImportString*)(mData + 3))->~ImportString(); }
};
struct NameInserted { void* mpNode; void* mpBucket; bool mbInserted; NameInserted(const NameInserted& x) : mpNode(x.mpNode), mpBucket(x.mpBucket), mbInserted(x.mbInserted) {} };   // what the map's insert returns
struct NameToKeyMap : MapWK {
  typedef NameInserted (MapWK::*InsertFn)(const NameValue&, eastl::true_type);
  __forceinline void insert(const NameValue& value) { (this->*(InsertFn)&MapWK::Insert)(value, eastl::true_type()); }
};
struct KeyToNameMap : MapKW {
  __forceinline void insert(const KeyValue& value) { MapKW::Insert((const ValueKW&)value, eastl::false_type()); }
};
typedef NamePair (__cdecl* MakeNamePairFn)(ImportString, Key3);
typedef KeyNameEntry (__cdecl* MakeKeyNameFn)(Key3, ImportString);
struct KeyList {                                              // eastl::vector<Key, sp_vector_allocator>
  Key3* mpBegin;
  Key3* mpEnd;
  Key3* mpCapacity;
  void push_back(const Key3& key) {
    if (mpEnd < mpCapacity) {
      Key3* const slot = mpEnd++;
      if (slot)
        *slot = key;
    } else {
      ((KeyVector*)this)->DoInsertValue((EA::ResourceMan::Key*)mpEnd, (const EA::ResourceMan::Key&)key);
    }
  }
};
struct FlagList {                                             // eastl::vector<bool, sp_vector_allocator>
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  int mAllocator[2];
  FlagList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~FlagList() {
    if (mpBegin && ((int*)mpBegin)[-1])
      operator delete[](mpBegin);
  }
  void push_back(const char& value) {
    if (mpEnd < mpCapacity) {
      char* const slot = mpEnd++;
      if (slot)
        *slot = value;
    } else {
      ((mig_s00426430::ByteVector*)this)->DoInsertValue(mpEnd, &value);
    }
  }
};
struct KnownName {                                            // the map's const_iterator
  const NodeWK_s005f_8fe0* mpNode;
  NodeWK_s005f_8fe0* const* mpBucket;
  KnownName(const IterWK_s005f_8fe0& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
};
struct ImportMessageField { const void* mpValue; int mPad; };
}

// Imports the files dropped on the game.  Collects the key of each creation and whether it is new, and tells the
// message server what was found.
// @ 0x005fd260
__declspec(noinline) void HandlerStub::ImportAssets(void* a, VecHandle* out)
{
  using namespace ImportFiles;
  cImportExportCtor* const self = (cImportExportCtor*)this;
  KeyList& keys = *(KeyList*)out;
  const uint32_t count = ((const S_008d3ac0*)a)->Count();
  FlagList isNew;
  for (uint32_t i = 0; i < count; ++i) {
    const wchar_t* const path = (const wchar_t*)((cConfigMessage*)a)->GetPath(i);
    Key3 key(0, 0, 0);
    WStrCopy name(path, path + eastl::CharStrlen(path));
    for (wchar_t* p = name.mpBegin; p < name.mpEnd; ++p) {
      const wchar_t c = *p;
      *p = c <= 0xff ? (wchar_t)tolower((unsigned char)c) : c;
    }
    for (uint32_t j = 0, length = (uint32_t)(name.mpEnd - name.mpBegin); j < length; ++j)
      if (name.mpBegin[j] == L'\\')
        name.mpBegin[j] = L'/';

    MapWK_s005f_8fe0& nameToKey = reinterpret_cast<MapWK_s005f_8fe0&>(self->mNameToKeyMap);
    const KnownName known(nameToKey.find(reinterpret_cast<const WStr_s005f_8fe0&>(name)));
    if (known.mpNode == nameToKey.mpBucketArray[nameToKey.mnBucketCount]) {
      if (self->ImportNewAsset(path, reinterpret_cast<Key_s005f_c330*>(&key))) {
        Key3 metadataKey = key;
        metadataKey.b = 0x30bdee3;
        ExportThumb::Ref<ExportThumb::IResource> metadataResource;
        if (((ExportThumb::IResourceManager*)SP::ResourceManager())->GetResource(metadataKey, metadataResource.AsPPTypeParam(), 0, 0, 0, 0)) {
          EditorObject* const metadata = metadataResource.mpObject ? (EditorObject*)metadataResource.mpObject->AsInterface(0x30bdee3) : 0;
          ImportString exportPath;
          if (((eastl::StringProps*)this)->FUN_005f97c0((const wchar_t*)metadata->GetField78(), key.b, (WStr_s005f_8fe0*)&exportPath, 0, 0)) {
            EA::IO::FileStream file(exportPath.mpBegin);
            file.AddRef();
            if (file.Open(3, 1, 1, 0)) {
              self->mEmbed.Serialize(&file, 0);
              file.Close();
              FixPath((WStr*)&exportPath);
              ((NameToKeyMap*)&self->mNameToKeyMap)->insert(((MakeNamePairFn)&FUN_005f9080)(exportPath, key));
              ((KeyToNameMap*)&self->mKeyToNameMap)->insert(((MakeKeyNameFn)&FUN_005f90c0)(key, exportPath));
              ((SP::Thumbnail::cImportExport_s005f_a8d0*)this)->Save();
              ((TripleVector_004e19a0*)out)->push_back((const Triple_004e19a0&)key);
              isNew.push_back(true);
            }
          }
        }
      } else if (key.a != 0xffffffff || key.b != 0xffffffff || key.c != 0xffffffff) {
        keys.push_back(key);
        isNew.push_back(false);
      }
    } else {
      keys.push_back(reinterpret_cast<const Key3&>(known.mpNode->mValue.second));
      isNew.push_back(false);
    }
  }

  if (keys.mpBegin != keys.mpEnd) {
    ImportMessageField message[3];
    message[2].mpValue = 0;
    message[0].mpValue = &keys;
    message[1].mpValue = &isNew;
    IN::GetMessageServer()->Post(0x5132389, (Key_s005f_c330*)message, 0);
  } else {
    IN::GetMessageServer()->Post(0x60b3d03, 0, 0);
  }
}
