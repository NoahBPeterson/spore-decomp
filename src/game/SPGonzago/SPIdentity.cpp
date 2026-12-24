// src/game/SPGonzago/SPIdentity.cpp -- migrated from slice(s) s01320f20, s00687c20 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPIdentity.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/EditorBaseHelpers.h"
#include "eastl/string.h"
#include "SP/LoadSaveHelp.h"
extern wchar_t gEmptyString16[];
// 0x00423650: SPCinematicManager.cpp carries the byte-exact body of this wchar_t
// specialization.  Emit it here as a COMDAT copy too so this file's call links.
template <> __declspec(noinline) inline eastl::basic_string<wchar_t>&
eastl::basic_string<wchar_t>::assign(const wchar_t* first, const wchar_t* last)
{
    const unsigned n = (unsigned)(last - first);
    for (unsigned i = 0; i < n; ++i)
        mpBegin[i] = first[i];
    mpEnd = mpBegin + n;
    return *this;
}

// unnamed retail callees and globals (address in the comment)

void operator delete[](void* p) throw();                // 0xf47380 (EASTL_allocator_deallocate)
extern "C" void* memcpy(void*, const void*, unsigned);  // E8 call (non-dllimport thunk)
extern const char g_allocFile[];                      // 0x13ebb38 EASTL/allocator.h path
#include <stdlib.h>   // atol, strtoul, wcstol (msvcr90 imports)
#include <ctype.h>    // tolower
#include <intrin.h>   // _ReadWriteBarrier
#include "types.h"
#include "Simulator/Serialization.h"
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    void AllocateSelf(unsigned int);  // 0x00429760
};
struct wstring {  // defined in SPBake/SPEditorValidity.cpp
    void push_back(wchar_t);  // 0x004f6510
};
namespace EA { namespace IO { extern "C" wchar_t* FUN_009309b0(wchar_t*, wchar_t const*, wchar_t const*, int) throw(...); } }  // 0x009309b0

// ---- items of slice s00687c20 begin (TODO(rewrite): local stubs, replace by canonical classes)

void operator delete[](void* p) throw();                // 0xf47380 (EASTL_allocator_deallocate)
extern "C" void* memcpy(void*, const void*, unsigned);  // E8 call (non-dllimport thunk)
extern const char g_allocFile[];                      // 0x13ebb38 EASTL/allocator.h path
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);      // 0xf473a0 EA 6-arg operator new
struct WStr {
  wchar_t* mpBegin;
  wchar_t* mpEnd;
  wchar_t* mpCapacity;
  void* mAllocUnused;   // stateless allocator member (never stored)

  WStr() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
  WStr(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
  WStr(const WStr& x) : mpBegin(0), mpEnd(0), mpCapacity(0) {
    RangeInitialize(x.mpBegin, x.mpEnd);
  }
  WStr(const wchar_t* pBegin, const wchar_t* pEnd)
      : mpBegin(0), mpEnd(0), mpCapacity(0) {
    _ReadWriteBarrier();
    RangeInitialize(pBegin, pEnd);
  }
  struct InlineTag { InlineTag() {} };
  // Same as the range ctor but with the allocation (EA operator new "App") expanded inline.
  __forceinline WStr(const wchar_t* pBegin, const wchar_t* pEnd, const InlineTag&)
      : mpBegin(0), mpEnd(0), mpCapacity(0) {
    const int n = (int)(pEnd - pBegin);
    const int cap = n + 1;
    if (cap > 1) {
      mpBegin = (wchar_t*)operator new(cap * 2, "App", 0, 0, g_allocFile, 0xd1);
      mpCapacity = mpBegin + cap;
    } else {
      mpBegin = gEmptyString16;
      mpCapacity = gEmptyString16 + 1;
    }
    memcpy(mpBegin, pBegin, n * 2);
    mpEnd = mpBegin + n;
    *mpEnd = 0;
  }
  ~WStr() {
    if ((((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
      operator delete[](mpBegin);
  }
  WStr& operator=(const WStr& x);                  // 0x5c3d90
  // Retail folded this string's assign/RangeInitialize into the library's wide string: forward to the real functions.
  void Assign(const wchar_t* b, const wchar_t* e) { ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(b, e); }  // 0x423650
  void RangeInitialize(const wchar_t* p) { ((cWString*)this)->RangeInitialize(p); }                                          // 0x579a90
  static wchar_t* CharStringUninitializedCopy(const wchar_t* pSource, const wchar_t* pSourceEnd, wchar_t* pDestination) {
    memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource) * sizeof(wchar_t));
    return pDestination + (pSourceEnd - pSource);
  }
  void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd) {
    const unsigned n = (unsigned)(pEnd - pBegin);
    ((WStr_s0042_92a0*)this)->AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
};
struct PairUW {
  unsigned key;
  WStr str;
  PairUW(const unsigned* k, const WStr& src);
  PairUW(const PairUW& o);
};
struct IterPair { void* first; void* second; };
struct InsHint { void* node; InsHint() throw() {} InsHint(const InsHint& o) throw() : node(o.node) {} };   // iterator passed by value (copy-constructed into the argument slot)
struct InsTag { char c; };        // one-byte by-value tag, pushed as a dword
struct DirMap {
  char pad0[4];
  void Find(void** out, const unsigned* key);   // 0xe5c780 (hidden out-ptr)
  WStr* OpBr(const unsigned* key);              // @ 0x688ad0
  void* Insert(void** out, InsHint pos, PairUW* p, InsTag tag);  // 0x6889e0 (writes the iterator through out, returns out)
};
extern DirMap g_dirMap;                          // 0x152ba34
// ---- items of slice s00687c20 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern DirMap g_dirMap;                          // 0x152ba34

// ---- items of slice s01320f20 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct string8_s0132_0f20; 
}
typedef eastl::string8_s0132_0f20 string8_s0132_0f20;
namespace Simulator {
class ISerializerReadStream;
}
namespace Simulator {
}
namespace Simulator {
struct Attribute;
}
namespace Simulator {
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
}
namespace Simulator {
typedef bool  (*WriteFunction_t)(ISerializer*, void*);
}
namespace Simulator {
typedef void  (*ReadTextFunction_t)(const string8_s0132_0f20&, void*);
}
namespace Simulator {
typedef void  (*WriteTextFunction_t)(char*, void*);
}
namespace Simulator {
typedef bool  (*ValidateFunction_t)();
}
namespace Simulator {
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
}
namespace Simulator {
typedef void* (*OffsetFunction_t)(Attribute*);
}
namespace Simulator {
typedef void  (*SetDefaultFunction_t)(Attribute*);
}
namespace Simulator {
}
namespace Simulator {
void* StaticOffset(Attribute* pAttr);    // 0x011874d0: (void*)pAttr->offset (class statics)
}
namespace Simulator {
struct Attribute
{
    Attribute() {}

    // Member attribute: offset is relative to the current object.
    Attribute(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
              SetDefaultFunction_t pSetDefault = 0)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = (OffsetFunction_t)&Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    // Static attribute: the offset field holds the static's address; no ToXml callback.
    Attribute(const char* pName, uint32_t nID, void* pStatic,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = 0;
        offsetFunction = StaticOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = 0;
        offset = (uint32_t)pStatic;
    }

    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;   // not initialized
    /* 10h */ int field_10;   // not initialized
    /* 14h */ int field_14;   // not initialized
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ SetDefaultFunction_t setDefaultFunction;
    /* 20h */ OffsetFunction_t offsetFunction;
    /* 24h */ ReadFunction_t readFunction;
    /* 28h */ WriteFunction_t writeFunction;
    /* 2Ch */ ReadTextFunction_t readTextFunction;
    /* 30h */ WriteTextFunction_t writeTextFunction;
    /* 34h */ ValidateFunction_t validateFunction;
    /* 38h */ ToXmlFunction_t toXmlFunction;
};
}
namespace Simulator {
template<typename T> bool Read4(ISerializerReadStream* pStream, void* pData);    // 0x00572810
}
namespace Simulator {
template<typename T> bool Write4(ISerializer* pStream, void* pData);  // 0x00572840
}
void ParseULong(eastl::basic_string<char, eastl::allocator>& source, void* pData);    // 0x00693090
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
}
void NoOp();    // 0x00c2e4e0
namespace Simulator {
}
namespace Simulator {
}
namespace Simulator {
bool Read_00ac8750(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00ac8780(ISerializer* pStream, void* pData);
}
namespace Simulator {
}
namespace Simulator {
}
namespace SP { bool AlwaysTrue(); }    // 0x00b1fbf0
bool __cdecl WriteUint32Value(::ISerializer* pStream, const uint32_t* pValue);    // 0x00572840
namespace Simulator {
bool ReadInt32(ISerializerReadStream* pStream, void* pData);          // 0x00572810
bool WriteInt32x3(ISerializerWriteStream* pStream, void* pData);      // 0x00ac88c0
}
namespace Simulator {
bool Write_00ac88f0(ISerializer* pStream, void* pData);
}
namespace Simulator {
void ReadText_006930b0(const string8_s0132_0f20& text, void* pData);
}
namespace Simulator {
}
namespace Simulator {
bool Read_00bb9cd0(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00bb9d00(ISerializer* pStream, void* pData);
}
namespace Simulator {
void ReadText_00693050(const string8_s0132_0f20& text, void* pData);
}
namespace Simulator {
void WriteText_00694f60(char* pBuffer, void* pData);
}
namespace Simulator {
bool Read_00ae3430(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00ae3450(ISerializer* pStream, void* pData);
}
namespace Simulator {
void ReadText_00693150(const string8_s0132_0f20& text, void* pData);
}
namespace Simulator {
}
namespace Simulator {
bool Read_00c95780(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00c6adc0(ISerializer* pStream, void* pData);
}
namespace Simulator {
struct TShort{}; struct TU64{}; struct TFloat{}; struct TDouble{}; struct TU8{}; struct TKey{}; struct TSpecies{}; struct TName{}; struct TRotAxis{}; struct TStamps{};
}
namespace Simulator {
template<typename T> bool Valid();      // 0x00b1fbf0
}
namespace Simulator {
template<typename T> bool ToXmlT(void* pData, const char* pName, int depth);
}
namespace Simulator {
#define U32_ATTR   Simulator::ReadInt32, (Simulator::WriteFunction_t)&WriteUint32Value, (Simulator::ReadTextFunction_t)&ParseLong, (Simulator::WriteTextFunction_t)&FormatUInt32, (Simulator::ValidateFunction_t)&SP::AlwaysTrue, ToXmlT<TU64>
}
namespace Simulator {
#define S16_ATTR   Read4<int16_t>, Write4<int16_t>, ReadText_00693090, (Simulator::WriteTextFunction_t)&FormatInt32, Valid<TShort>, ToXmlT<TShort>
}
namespace Simulator {
#define FLOAT_ATTR Read_00ac8750, Write_00ac8780, ReadText_00693090, (Simulator::WriteTextFunction_t)&FormatBool8, Valid<TFloat>, ToXmlT<TFloat>
}
namespace Simulator {
#define DOUBLE_ATTR Read4<double>, Write_00ac88f0, ReadText_006930b0, (Simulator::WriteTextFunction_t)&FormatFloat, Valid<TDouble>, ToXmlT<TDouble>
}
namespace Simulator {
#define U8_ATTR    Read_00bb9cd0, Write_00bb9d00, ReadText_00693050, WriteText_00694f60, Valid<TU8>, ToXmlT<TU8>
}
namespace Simulator {
#define KEY_ATTR   Read_00ae3430, Write_00ae3450, ReadText_00693150, (Simulator::WriteTextFunction_t)&FormatColorRGB, Valid<TKey>, ToXmlT<TKey>
}
namespace Simulator {
#define SPECIES_ATTR Read_00c95780, Write_00c6adc0, ReadText_00c2e4e0, (Simulator::WriteTextFunction_t)&ClearBuffer, Valid<TSpecies>, ToXmlT<TSpecies>
}
namespace Simulator {
extern "C" void FUN_00b6e230(Attribute* pAttr);      // 0x00b6e230  setDefault of mIDColorID
}
namespace Simulator {
Attribute sColorAttributes[2];             // 0x0156b0d8  cIDColor records
}
namespace Simulator {
int gColorAttributeId;                     // cached colour attribute id
}
// ---- items of slice s01320f20 end

// @ 0x00688760
PairUW::PairUW(const unsigned* k, const WStr& src)
: key(*k), str(src) {}

// @ 0x00688830
extern "C" bool GetDirString(unsigned key, WStr* out) throw(...) {
  void* it;
  g_dirMap.Find(&it, &key);
  if (it != (char*)&g_dirMap + 4) {
    WStr* v = (WStr*)((char*)it + 0x14);
    if (v != out)
      out->Assign((const wchar_t*)v->mpBegin, (const wchar_t*)v->mpEnd);
    return true;
  }
  return false;
}

// @ 0x00688ad0
WStr* DirMap::OpBr(const unsigned* key)
{
  void* anchor = (char*)this + 4;
  void* pos = anchor;
  void* n = *(void**)((char*)this + 0xc);
  if (n) {
    const unsigned k = *key;
    do {
      if (!(*(unsigned*)((char*)n + 0x10) < k)) {
        pos = n;
        n = *(void**)((char*)n + 4);
      } else
        n = *(void**)n;
    } while (n);
  }
  if (pos == anchor || *key < *(unsigned*)((char*)pos + 0x10)) {
    WStr tmp;
    PairUW p(key, tmp);
    InsTag tag;
    tag.c = 0;
    InsHint hint;
    hint.node = pos;
    void* res;
    Insert(&res, hint, &p, tag);
    pos = res;
  }
  return (WStr*)((char*)pos + 0x14);
}

// @ 0x00688bb0
extern "C" void RegisterDirectory(unsigned key, const wchar_t* path) throw(...)
{
  wchar_t buf[260];
  const wchar_t* src = path;
  if (EA::IO::FUN_009309b0(buf, path, 0, 4))
    src = buf;
  WStr s(src);
  int n = (int)((char*)s.mpEnd - (char*)s.mpBegin) >> 1;
  for (int i = 0; i < n; i++) {
    if (s.mpBegin[i] == 0x5c)
      s.mpBegin[i] = 0x2f;
  }
  if (*(wchar_t*)((char*)s.mpBegin + n * 2 - 2) != 0x2f)
    ((wstring*)&s)->push_back(0x2f);
  WStr* v = g_dirMap.OpBr(&key);
  if (&s != v)
    v->Assign(s.mpBegin, s.mpEnd);
}

// @ 0x01320f20
namespace Simulator {
void InitIDColorAttributes()
{
    {
        Attribute a("mIDColorID", 0x5594700, 4, Simulator::ReadInt32, (Simulator::WriteFunction_t)&WriteUint32Value,
                    (Simulator::ReadTextFunction_t)&ParseULong, (Simulator::WriteTextFunction_t)&FormatInt32, Valid<TU64>, Simulator::ToXmlUint32,
                    FUN_00b6e230);
        sColorAttributes[0] = a;
    }
    {
        Attribute a("mCachedColor", 0x6cf7f50, 0x24, Simulator::ReadInt32x3, (Simulator::WriteFunction_t)&Simulator::WriteInt32x3,
                    (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer, Valid<TRotAxis>, Simulator::ToXmlObjectPtr);
        sColorAttributes[1] = a;
    }
    gColorAttributeId = 0x53dbcf2;
}
}  // namespace Simulator

// Globals this file owns
DirMap g_dirMap;   // 0x0152ba34
