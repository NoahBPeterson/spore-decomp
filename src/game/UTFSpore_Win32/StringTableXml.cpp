extern "C" wchar_t* __cdecl wcscpy(wchar_t*, const wchar_t*);
#pragma intrinsic(wcscpy)
// src/game/UTFSpore_Win32/StringTableXml.cpp -- migrated from slice(s) s0099a050, s00999110 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/StringTableXml.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/StackAllocator.h"
#include "EA/XML/XmlTextReader.h"

// unnamed retail callees and globals (address in the comment)
#include <intrin.h>
#include <string.h>
#include <new>
#include <wchar.h>
#include "EA/COM/IUnknown32.h"
using EA::COM::IUnknown32;
#include "EA/ResourceMan/Key.h"
struct V_00999fb0 {  // defined in UTFSpore_Win32/MoreSmallFunctions.cpp
    void FUN_00999fb0(unsigned int);  // 0x00999fb0
};
void operator delete[](void*);  // 0x00f47380
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
using EA::ResourceMan::Key;
#pragma intrinsic(_InterlockedExchange)
extern "C" char kEastlAllocFile[];   // 0x013ebb38 EASTL allocator.h path

// ---- items of slice s00999110 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
typedef unsigned int uint;
#define VF(o, off, sig) ((sig)(*(void***)(o))[(off) / 4])
namespace EA { namespace Allocator {
struct Block_s0092_8b00;
typedef void* (*CoreAllocFn)(unsigned int size, unsigned int* pActualSize, void* ctx);
typedef void (*CoreFreeFn)(void* p, void* ctx);
class LinearAllocator {  // defined in UTFSpore_Win32/EAStackAllocator.cpp
public:
  LinearAllocator(void* pBlock, unsigned int blockSize, CoreAllocFn alloc, CoreFreeFn free, void* ctx) throw();  // 0x00928cd0
  void Init(Block_s0092_8b00* pBlock, unsigned int blockSize, CoreAllocFn alloc, CoreFreeFn free, void* ctx) throw();  // 0x00928b00
  bool __thiscall AllocateNewBlock(unsigned int) throw();
  void Reset(void* pObject);  // 0x00928c40
  unsigned int mnDefaultBlockSize;   // +0x00
  void*  mpCurrentBlock;             // +0x04
  char*  mpCurrentBlockEnd;          // +0x08
  char*  mpCurrentObjectBegin;       // +0x0c
  char*  mpCurrentObjectEnd;         // +0x10
  void*  mpCoreAllocationFunction;   // +0x14
  void*  mpCoreFreeFunction;         // +0x18
  void*  mpCoreFunctionContext;      // +0x1c
  void*  mpTopBookmark;              // +0x20
};
void __fastcall Reset(LinearAllocator* pAllocator) throw();  // 0x00928dc0
}}

struct StackAllocator : EA::Allocator::LinearAllocator {
  StackAllocator(int pBlock, int blockSize, int alloc, int free, int ctx) throw()
      : LinearAllocator((void*)pBlock, blockSize, (EA::Allocator::CoreAllocFn)alloc, (EA::Allocator::CoreFreeFn)free, (void*)ctx) {}
  ~StackAllocator() { Reset(); }
  void Reset() throw() { EA::Allocator::Reset(this); }
  void Init(int pBlock, int blockSize, int alloc, int free, int ctx) throw() {
    LinearAllocator::Init((EA::Allocator::Block_s0092_8b00*)pBlock, blockSize, (EA::Allocator::CoreAllocFn)alloc,
                          (EA::Allocator::CoreFreeFn)free, (void*)ctx);
  }
  bool AllocateNewBlock(uint) throw();   // 0x0082b0d0
  void* AllocInline(uint size) {
    if ((int)(mpCurrentBlockEnd - mpCurrentObjectBegin) - (int)size < 0) {
      if (!AllocateNewBlock(size)) return 0;
    }
    char* p = mpCurrentObjectBegin;
    mpCurrentObjectBegin = p + size;
    mpCurrentObjectEnd = p + size;
    return p;
  }
};
struct ResourceBase {
  virtual ~ResourceBase();
  volatile long mRefCount;   // +0x04
  Key mKey;                  // +0x08
  ResourceBase() {
    _InterlockedExchange(&mRefCount, 0);
  }
};
struct IntrusiveNode {
  void* mpNext;   // maps to StringTable+0x14
  void* mpPrev;   // maps to StringTable+0x18
  IntrusiveNode() { mpPrev = 0; mpNext = 0; }
};
struct StringTable : ResourceBase, IntrusiveNode {
  wchar_t* mpTableName;   // +0x1c
  Key mFirstKey;          // +0x20
  Key mLastKey;           // +0x2c
  __declspec(noinline) StringTable();
  ~StringTable();                                   // out of line at 0xa16a20
};
struct PtrVector {
  IUnknown32** mpBegin;   // +0x00
  IUnknown32** mpEnd;     // +0x04
  IUnknown32** mpCap;     // +0x08
  char alloc[4];          // +0x0c
};
struct StrVec {
  IUnknown32** mpStringBegin;  // +0x38
  IUnknown32** mpStringEnd;    // +0x3c
  IUnknown32** mpStringCap;    // +0x40
  char padString[8];           // +0x44
  StrVec() : mpStringBegin(0), mpStringEnd(0), mpStringCap(0) {}
  ~StrVec() { if (mpStringBegin != 0 && *(int*)((char*)mpStringBegin - 4) != 0) operator delete[](mpStringBegin); }
};
struct StringTableXml : StringTable {
  StrVec mStrings;
  StackAllocator mAllocator;   // +0x4c
  StringTableXml(const Key& k, const wchar_t* name);
  ~StringTableXml();
  wchar_t* StrDup(const wchar_t* src);
  void SetString(uint index, const wchar_t* str);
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
    ((void* (*)(void* dst, const void* src, unsigned n))&memcpy)(first, last, (uint)((char*)e - (char*)last));
    e = e - (last - first);
  }
};
struct FactoryBase {
  virtual ~FactoryBase();
  FactoryBase() { _InterlockedExchange(&mRefCount, 0); }
  volatile long mRefCount;  // +0x04
};
struct ILoadSrc {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual uint GetOffset();       // +0x10
  virtual uint GetBase();         // +0x14
};
struct LoadCallbackHolder {
  char pad[8];
  void* mpCallback;   // +0x08
  uint  mArg;         // +0x0c
  void Invoke(ILoadSrc* src, uint extra);
};
struct FactoryStringTableXml : FactoryBase {
  void* mErrorCallback;    // +0x08
  void* mpCallbackContext; // +0x0c
  FactoryStringTableXml();
};
struct FactoryStringTableXml2 : FactoryBase {
  void* mErrorCallback;    // +0x08
  void* mpCallbackContext; // +0x0c
  bool CreateResource(void* src, void** out, const wchar_t* name, uint a4);
};
// ---- items of slice s00999110 end

// ---- items of slice s0099a050 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace StringMan {
struct FactoryStringTableXml_s0099_a050 {
    bool ReadResource(int param_2, int* param_3, unsigned param_4, int param_5);  // 0x99a050
};  // namespace StringMan
}
}
// ---- items of slice s0099a050 end

// @ 0x00999b20
wchar_t* StringTableXml::StrDup(const wchar_t* src)
{
  if (src == 0) return 0;
  uint bytes = ((uint)wcslen(src) * 2 + 9) & 0xfffffff8;
  StackAllocator* a = &mAllocator;
  wchar_t* d;
  if ((int)(a->mpCurrentBlockEnd - a->mpCurrentObjectBegin) - (int)bytes < 0
      && !a->LinearAllocator::AllocateNewBlock(bytes)) {
    d = 0;
  } else {
    d = (wchar_t*)a->mpCurrentObjectBegin;
    a->mpCurrentObjectBegin = (char*)d + bytes;
    a->mpCurrentObjectEnd = (char*)d + bytes;
  }
  wchar_t* result = d;
  wcscpy(d, src);
  return result;
}

// @ 0x00999ba0
int __stdcall FUN_00999ba0(uint* types, uint count)
{
  if (count > 0) *types = 0xcf6c21b8;
  return 1;
}

// @ 0x00999bc0
void LoadCallbackHolder::Invoke(ILoadSrc* src, uint extra)
{
  if (mpCallback != 0) {
    // four cdecl arguments, evaluated right to left: mArg is pushed before GetBase is called
    ((void (__cdecl*)(uint, uint, uint, uint))mpCallback)(extra, src->GetOffset(), src->GetBase(), mArg);
  }
}

// @ 0x00999c20
FactoryStringTableXml::FactoryStringTableXml()
{ mErrorCallback = 0; mpCallbackContext = 0; }

// @ 0x00999c50
StringTableXml::StringTableXml(const Key& k, const wchar_t* name)
: mAllocator(0, -1, 0, 0, 0) {
  mFirstKey = k;
  mFirstKey.mType = 0x4f72d78a;
  mAllocator.Init(0, 0, 0, 0, 0);
  mpTableName = StrDup(name);
  mAllocator.AllocateNewBlock(0);
}

// @ 0x00999ce0
StringTableXml::~StringTableXml()
{
  mAllocator.Reset();
}

// @ 0x00999d30
bool FactoryStringTableXml2::CreateResource(void* src, void** out, const wchar_t* name, uint a4)
{
  StringTableXml* t = new("UTFWin/StringTableXml", 0, 0, 0, 0)
    StringTableXml(*VF(src, 0x10, Key*(__thiscall*)(void*))(src), name);
  VF(t, 0, void(__thiscall*)(void*))(t);
  char ok = VF(this, 0x24, char(__thiscall*)(void*, void*, void*, const wchar_t*, uint))(this, src, t, name, a4);
  if (ok) {
    Key k = t->mFirstKey;
    t->mLastKey.mInstance = k.mInstance;
    t->mLastKey.mType = k.mType;
    *(volatile uint*)&t->mLastKey.mGroup = k.mGroup;
    t->mLastKey.mInstance += (uint)(*(IUnknown32** volatile*)&t->mStrings.mpStringEnd - t->mStrings.mpStringBegin);
    *out = t;
    return true;
  }
  VF(t, 4, void(__thiscall*)(void*))(t);
  return false;
}

namespace insert_n_00999dd0 {
static __forceinline void** CopyWords(void** first, void** last, void** dest) {
  return (void**)((void* (*)(void* dst, const void* src, unsigned n))&memcpy)(dest, first, (uint)((char*)last - (char*)first)) + (last - first);
}
static __forceinline void** UninitCopyWords(void** first, void** last, void** dest) {
  void** const result = CopyWords(first, last, dest);
  return result;
}
static __forceinline void** CopyWordsBackward(void** first, void** last, void** destEnd) {
  return (void**)memmove(destEnd - (last - first), first, (uint)((char*)last - (char*)first));
}
static __forceinline void FillWords(void** first, void** last, void* const& value) {
  for (; first != last; ++first)
    *first = value;
}
static __forceinline void FillWordsN(void** first, uint n, void* const& value) {
  void* const temp = value;
  for (; n > 0; --n, ++first)
    *first = temp;
}
}  // namespace insert_n_00999dd0

// @ 0x00999dd0
void SpVec::insert_n(void** position, uint n, void** value)
{
  void* const& val = *value;
  if (n <= (uint)(c - e)) {
    if (n > 0) {
      void* const temp = val;
      const uint nExtra = (uint)(e - position);
      void** const pEnd = e;
      if (n < nExtra) {
        insert_n_00999dd0::CopyWords(pEnd - n, pEnd, pEnd);
        e += n;
        insert_n_00999dd0::CopyWordsBackward(position, pEnd - n, pEnd);
        insert_n_00999dd0::FillWords(position, position + n, temp);
      } else {
        insert_n_00999dd0::FillWordsN(pEnd, n - nExtra, temp);
        e += n - nExtra;
        insert_n_00999dd0::CopyWords(position, pEnd, e);
        e += nExtra;
        insert_n_00999dd0::FillWords(position, pEnd, temp);
      }
    }
  } else {
    const uint nPrevSize = (uint)(e - b);
    const uint nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
    const uint nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
    void** const pNewData = nNewSize ? (void**)operator new[](nNewSize * sizeof(void*), "EASTL", 0, 0, kEastlAllocFile, 0xd1) : 0;
    void** pNewEnd = insert_n_00999dd0::UninitCopyWords(b, position, pNewData);
    insert_n_00999dd0::FillWordsN(pNewEnd, n, val);
    pNewEnd += n;
    pNewEnd = insert_n_00999dd0::UninitCopyWords(position, e, pNewEnd);
    if (b && ((int*)b)[-1] != 0)
      operator delete[](b);
    b = pNewData;
    e = pNewEnd;
    c = pNewData + nNewSize;
  }
}

// @ 0x0099a010
void StringTableXml::SetString(uint index, const wchar_t* str)
{
  PtrVector* v = (PtrVector*)&mStrings.mpStringBegin;
  if ((uint)(v->mpEnd - v->mpBegin) < index + 1)
    ((::V_00999fb0*)v)->FUN_00999fb0(index + 1);
  wchar_t** dst = (wchar_t**)(v->mpBegin + index);
  *dst = StrDup(str);
}

struct cEapdMessage_s00fc_c210 { int GetType(); };                             // 0x00fcc210, the int at +4
struct XmlReader_s0090_0690 { int Name(); };                                   // 0x00900690
struct LinearAllocator { void Next(); void Set(unsigned int); };               // 0x0082aa70, 0x0082aa50
namespace EA { namespace XML { class XmlTextReader { public: char SetSource(EA::IO::IStream* stream, int encoding); }; } }   // 0x00901440
enum XmlToken_0099a050 { kXmlStartElement = 1, kXmlEndElement = 2 };
static __forceinline const wchar_t* Name_0099a050(XmlReader& reader) { return (const wchar_t*)((XmlReader_s0090_0690&)reader).Name(); }
static __forceinline int Error_0099a050(XmlReader& reader) { return ((cEapdMessage_s00fc_c210&)reader).GetType(); }
struct Bookmark_0099a050 { Bookmark_0099a050* mpPrevious; char* mpAddress; char* mpObjectEnd; };
static __forceinline void FreeObjects_0099a050(StackAllocator* allocator, char* object)
{
  if (object > (char*)allocator->mpCurrentBlock && object < allocator->mpCurrentBlockEnd) {
    allocator->mpCurrentObjectBegin = object;
    allocator->mpCurrentObjectEnd = object;
  } else {
    ((EA::Allocator::LinearAllocator*)allocator)->Reset(object);
  }
}
static __forceinline void PopBookmark_0099a050(StackAllocator* allocator)
{
  Bookmark_0099a050* const bookmark = (Bookmark_0099a050*)allocator->mpTopBookmark;
  if (bookmark) {
    char* const address = bookmark->mpAddress;
    char* const objectEnd = bookmark->mpObjectEnd;
    allocator->mpTopBookmark = bookmark->mpPrevious;
    FreeObjects_0099a050(allocator, address);
    allocator->mpCurrentObjectEnd = objectEnd;
  }
}
struct LoadRecord_0099a050 {
  virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0;
  virtual const Key& GetKey() = 0;                                             // +0x10
  virtual void v14() = 0;
  virtual EA::IO::IStream* GetStream() = 0;                                    // +0x18
};

// @ 0x0099a050
// Reads <StringTable name=""> with its <String index=""> elements into the table.
bool EA::StringMan::FactoryStringTableXml_s0099_a050::ReadResource(int record, int* resource, unsigned, int type)
{
  if (type != -1 && type != (int)0xcf6c21b8)
    return false;
  LoadRecord_0099a050* const source = (LoadRecord_0099a050*)record;
  ::StringTableXml* const table = resource ? (::StringTableXml*)VF(resource, 0xc, void*(__thiscall*)(void*, unsigned))(resource, 0xcf6c2b18) : 0;
  if (!table)
    return false;
  table->mKey = source->GetKey();
  EA::IO::IStream* const stream = source->GetStream();
  ::XmlTextReader reader(0);
  ((EA::XML::XmlTextReader*)&reader)->SetSource(stream, 0);

  ::StackAllocator* const allocator = &table->mAllocator;
  PopBookmark_0099a050(allocator);
  allocator->AllocateNewBlock(0);
  SpVec& strings = *(SpVec*)&table->mStrings;
  strings.clear_all();

  if (!reader.NextToken()) {
    ((LoadCallbackHolder*)this)->Invoke((ILoadSrc*)&reader, Error_0099a050(reader));
    return false;
  }
  while (reader.GetTokenType() != kXmlStartElement) {
  }
  if (wcscmp(Name_0099a050(reader), L"StringTable") != 0)
    return false;
  const wchar_t* const name = reader.GetAttribute(L"name");
  if (name) {
    ((::LinearAllocator*)allocator)->Next();
    ((::LinearAllocator*)allocator)->Set(0);
    table->mpTableName = table->StrDup(name);
    allocator->AllocateNewBlock(0);
  }

  unsigned index = 0;
  if (!reader.NextToken()) {
    ((LoadCallbackHolder*)this)->Invoke((ILoadSrc*)&reader, Error_0099a050(reader));
    return false;
  }
  for (;;) {
    if (reader.GetTokenType() == kXmlStartElement) {
      if (wcscmp(Name_0099a050(reader), L"String") != 0) {
        ((LoadCallbackHolder*)this)->Invoke((ILoadSrc*)&reader, 0x4002);
        return false;
      }
      const wchar_t* const number = reader.GetAttribute(L"index");
      if (number)
        index = wcstoul(number, 0, 0);
      if (index + 1 > (unsigned)(strings.e - strings.b))
        ((::V_00999fb0&)strings).FUN_00999fb0(index + 1);
      uint32_t length;
      void* const text = reader.ReadString((EA::Allocator::StackAllocator_s0090_0410*)allocator, &length);
      if (strings.b[index]) {
        ((LoadCallbackHolder*)this)->Invoke((ILoadSrc*)&reader, 0x4003);
        return false;
      }
      strings.b[index] = text;
      while (reader.GetTokenType() != kXmlEndElement)
        reader.EndElement();
      if (!reader.NextToken()) {
        ((LoadCallbackHolder*)this)->Invoke((ILoadSrc*)&reader, Error_0099a050(reader));
        return false;
      }
    } else {
      if (reader.GetTokenType() == kXmlEndElement)
        return true;
      if (!reader.NextToken()) {
        ((LoadCallbackHolder*)this)->Invoke((ILoadSrc*)&reader, Error_0099a050(reader));
        return false;
      }
    }
  }
}
