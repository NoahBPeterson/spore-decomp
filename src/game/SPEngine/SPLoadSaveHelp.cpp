// src/game/SPEngine/SPLoadSaveHelp.cpp
// Object file: SPEngine/SPLoadSaveHelp.obj.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cDataSerializationInfo.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cVarListSerializer.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/LoadSaveHelp.h"
#include "EA/IO/IStream.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/EAString.h"
#include "EA/ResourceMan/Record.h"
#include "EA/Variant.h"
#include "EA/Thread/Mutex.h"
#include "eastl/allocator.h"
#include "eastl/string.h"
#include "cDataSerializationInfoLessCompare.h"
#include <new>
#include <intrin.h>
#include <wchar.h>
#include "SP/cLocalInputState.h"
#include <string.h>
struct D_0047bf30 {  // defined in SPGonzago/_at_0047bf30.cpp
    int FUN_0047bf30(int, int);  // 0x0047bf30
};
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace IO { bool ReadUint16(EA::IO::IStream*, unsigned short*, unsigned int, int); } }  // 0x0093a700
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
namespace EA { namespace IO { bool ReadBool8(EA::IO::IStream*, bool*); } }  // 0x0093ac80
namespace EA { namespace IO { bool ReadBytes(EA::IO::IStream*, void*, unsigned int); } }  // 0x0093a6c0
namespace EA { namespace IO { bool WriteUint16(EA::IO::IStream*, unsigned short const*, unsigned int, int); } }  // 0x0093a9d0
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool StreamWrite(EA::IO::IStream*, void const*, unsigned int); } }  // 0x0093a9a0

extern "C" __declspec(dllimport) long __cdecl atol(const char*);
extern "C" __declspec(dllimport) unsigned long __cdecl strtoul(const char*, char**, int);
extern "C" __declspec(dllimport) double __cdecl strtod(const char*, char**);
extern "C" __declspec(dllimport) int __cdecl sscanf(const char*, const char*, ...);

typedef unsigned int u32;

// unnamed retail callees and globals (address in the comment)
extern "C" void* g_1403934[];                                                     // 0x01403934
extern "C" char g_bTextFlag = 0;                                                  // 0x01600c5c
extern "C" void* g_vtbl_1403970[];                                            // 0x01403970

__declspec(noinline) long long ParseInt64Str(const char*, int, int);          // 0x0092d6f0
__declspec(noinline) void* GetRegManager();                                   // 0x00920090

namespace EA { namespace IO { class IStream; __declspec(noalias) bool WriteUint32(IStream*, unsigned int const*, unsigned int, int); } }  // 0x0093aa70
static __forceinline bool EA_IO_WriteUint32(void* io, const void* p, int n, int e) { return EA::IO::WriteUint32((EA::IO::IStream*)io, (unsigned int const*)p, n, e); }

struct BasicString8;
BasicString8* StrSprintf(BasicString8*, const char*, ...);                     // 0x00472fe0
static __forceinline BasicString8* Basic8(eastl::string8& s) { return (BasicString8*)&s; }
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);          // 0x00f473a0

extern "C" bool WriteBool8(void* io, unsigned char v);                        // 0x00571f10
extern "C" bool IO_WriteValue(EA::IO::IStream* a, unsigned char value) throw(...);       // 0x00692780
static __forceinline bool WriteUint8(EA::IO::IStream* io, unsigned char v) { return IO_WriteValue(io, v); }
bool IO_WriteUint16(EA::IO::IStream* a, unsigned short b, int c);                        // 0x006927a0
static __forceinline bool WriteUint16(EA::IO::IStream* io, unsigned short v, int p) { return IO_WriteUint16(io, v, p); }
extern "C" bool WriteUint16_7(void* io, unsigned short v, int p);             // 0x006927a0
extern "C" bool WriteUint16_8(void* io, unsigned short v, int p);             // 0x006927a0
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream*, unsigned int const*, unsigned int, int); } }  // 0x0093aa70
extern "C" bool WriteFloat32(void* io, float v, int p);                       // 0x006927c0
extern "C" bool IO_WriteUint32_006927c0(EA::IO::IStream* a, unsigned int b, int c) throw(...);  // 0x006927c0
static __forceinline bool WriteUint32Value(EA::IO::IStream* io, unsigned int v, int p) { return IO_WriteUint32_006927c0(io, v, p); }
extern "C" bool IO_Fwd_C(EA::IO::IStream* a, unsigned int b, unsigned int c, int d) throw(...);  // 0x006927e0
static __forceinline bool WriteUint64Parts(EA::IO::IStream* io, unsigned int a, unsigned int b, int p) { return IO_Fwd_C(io, a, b, p); }
extern "C" bool WriteFloat64(void* io, double v, int p);                      // 0x006927e0
bool WriteBlob32(EA::IO::IStream* pStream, const eastl::string8& value);       // 0x00692e00
bool WriteBlob16(EA::IO::IStream* pStream, const eastl::string16& value);      // 0x00692e50


#define READ_I32(dst) do { EA::IO::IStream* rs_ = stream.GetRecord()->GetStream(); EA::IO::ReadInt32(rs_, (int*)&(dst), 1, 0); } while (0)

static inline bool WriteU16(EA::IO::IStream* io, unsigned int v, int param) {
  return EA::IO::WriteUint16((EA::IO::IStream*)io, (unsigned short const*)&v, 1, param);
}
static inline bool WriteU32Val(EA::IO::IStream* io, unsigned int v, int param) {
  return EA_IO_WriteUint32(io, &v, 1, param);
}

SP::cDataSerializationInfo* __cdecl LowerBoundInfo(
    SP::cDataSerializationInfo* first, SP::cDataSerializationInfo* last,
    const SP::cDataSerializationInfo& value, cDataSerializationInfoLessCompare comp);  // 0x00e0e9f0

struct FieldVec;
struct FieldReport;

// Retail methods of cVarListSerializer that the generated header does not declare (the dev build has no such functions).
struct VarListSerializer : SP::cVarListSerializer {
  VarListSerializer(const void* object, SP::cDataSerializerGeneric* list, unsigned int signature)
      : SP::cVarListSerializer(object, list, signature) {}
  int Execute(FieldReport* report);                                           // 0x00695770
  int GetFields(FieldVec& out);                                               // 0x00695960
};

// Sort / Blob / RegList helpers
struct SortRec { unsigned int f[15]; };
cRegNode* g_pRegList = 0;                                                  // 0x01600c58

struct Elem {
  unsigned int m0;
  unsigned int mId;
  unsigned int m2[13];
};

extern "C" void SortHeapSift(Elem* first, int top, int heapSize, int pos, Elem value, int cmp); // 0x00693280
extern "C" void SortHeapPop(Elem* first, Elem* last, int cmp);                // 0x00693320
extern "C" void SortHeapMake(Elem* first, Elem* last, int cmp);               // 0x00693b90
extern "C" void SortHeapLoop(Elem* first, Elem* last, int cmp);               // 0x00693c10
extern "C" void SortPushHeap(Elem* first, int topPosition, int position, Elem value, int cmp); // 0x00692d90
extern "C" Elem* SortPartition(Elem* first, Elem* last, Elem value, int cmp);          // 0x00694210
extern "C" void SortPartial(Elem* first, Elem* mid, Elem* last, int cmp);     // 0x00694270
extern "C" void SortIntro(Elem* first, Elem* last, int depth, int cmp);       // 0x00694d00
extern "C" void SortInsertionSmall(Elem* first, Elem* mid, int cmp);          // 0x00692cb0
extern "C" void SortInsertionRest(Elem* mid, Elem* last, int cmp);            // 0x00692d20
void SortElemRange(Elem* first, Elem* last, int cmp);                         // 0x006950b0

// String helpers
struct NarrowStringBuf {
  char* begin;
  char* end;
  char* cap;
};

struct CString {
  char* begin;
  char* end;
  char* cap;
};

struct cWString {
  wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity;
  cWString(const wchar_t* s) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(s); }
  ~cWString() {
    if ((int)(((unsigned)((char*)mpCapacity - (char*)mpBegin)) & 0xfffffffeu) > 2 && mpBegin)
      delete[] (char*)mpBegin;
  }
  void RangeInitialize(const wchar_t* s);                                     // 0x00579a90
};

struct Str16 {
  char* begin;
  char* end;
  char* cap;
  void* mAlloc;
  Str16(const Str16& src);
};

Str16::Str16(const Str16& src) {
  begin = 0; end = 0; cap = 0;
  int n = (int)(src.end - src.begin);
  ((cWString*)this)->RangeInitialize(0);
  memcpy(begin, src.begin, n);
  end = begin + n;
  *end = 0;
}

struct Hdr { unsigned int v[15]; };
struct Obj {
  Hdr h;
  unsigned int x;
  Str16 s1;
  Str16 s2;
  Obj(const Obj& src);
  Obj* copyAssign(const Obj& src);
};

struct Hdr15 { u32 v[15]; };
struct Obj60 { Hdr15 h; u32 x; Str16 s1; Str16 s2; };

struct StrBuf {
  char* begin; char* end; char* cap; void* mAlloc;
  ~StrBuf() { if ((cap - begin) > 1 && begin) operator delete[](begin); }
};
extern "C" StrBuf EA_ConvertToString8(void* v);

// C3 binding helpers
typedef void (__thiscall* VFn)(void*);
typedef bool (__thiscall* VFnB)(void*);
#define VTABLE(o) (*(void***)(o))

// Variant I/O helpers
extern "C" bool FUN_00694bd0(EA::IO::IStream* io, void* v) throw(...);                            // 0x00593840
extern "C" bool ReadUint8IO(EA::IO::IStream* io, void* v);                            // 0x00593840
extern "C" bool IO_Fwd_A(EA::IO::IStream* a, void* b, int c) throw(...);                          // 0x00692720
static __forceinline bool ReadUint16Val(EA::IO::IStream* io, void* v, int endian) { return IO_Fwd_A(io, v, endian); }
extern "C" bool IO_ReadInt32(EA::IO::IStream* a, void* b, int c) throw(...);                      // 0x00692740
static __forceinline bool ReadUint32Val(EA::IO::IStream* io, void* v, int endian) { return IO_ReadInt32(io, v, endian); }
extern "C" bool IO_Fwd_B(EA::IO::IStream* a, unsigned __int64* b, int c) throw(...);   // 0x00692760
static __forceinline bool ReadUint64Val(EA::IO::IStream* io, void* v, int endian) { return IO_Fwd_B(io, (unsigned __int64*)v, endian); }
struct CString;
extern "C" bool ReadCStringIO(void* io, CString* str);                                 // 0x00693c70
static __forceinline bool ReadString8IO(EA::IO::IStream* io, void* v) { return ReadCStringIO(io, (CString*)v); }
struct WString {  // defined in SPEngine/SPGraphicsModelUtilities.cpp
  wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity;
  WString& append(unsigned int n, unsigned short c);  // 0x0042d2e0
};
extern "C" bool ReadString16IO(EA::IO::IStream* io, void* v);                         // 0x00693890
// @ 0x00693890
extern "C" bool ReadString16IO(EA::IO::IStream* io, void* v)
{
  WString* str = (WString*)v;
  if (str->mpBegin != str->mpEnd) {
    *str->mpBegin = 0;
    str->mpEnd = str->mpBegin;
  }
  int n;
  if (!EA::IO::ReadInt32(io, &n, 1, 0))
    return false;
  if (n != 0) {
    str->append(n, 0);
    wchar_t* begin = str->mpBegin;
    return EA::IO::ReadUint16(io, (unsigned short*)begin, n, 1);
  }
  return true;
}

struct Big2 {
  u32 f0;
  u32 f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28;
  void* f2c; void* f30; void* f34; u32 f38;
  void* f3c; void* f40; void* f44; u32 f48;
  void* f4c; void* f50; void* f54; u32 f58;
  u32 f5c, f60, f64, f68, f6c, f70;
  Big2* init(void* a);                                                        // 0x00694e60
};

// Reflection / Field serialization support
struct Sorter {
  void* run(char* first);                                                     // 0x00695450
};
struct SerializerFieldRecord;
struct Vec60 {
  SerializerFieldRecord* begin;
  SerializerFieldRecord* end;
  SerializerFieldRecord* cap;
  void reserve(unsigned int n);                                               // 0x00695490
};

extern wchar_t gEmptyString16[];

struct CharStringBuf : eastl::string8 {
  CharStringBuf() { AllocateSelf(); }
  ~CharStringBuf() { DeallocateSelf(); }
  void AllocateSelf() { mpBegin = ((char*)gEmptyString16); mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
  void DeallocateSelf() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin) delete[] mpBegin;
  }
  CharStringBuf& assign(const char* pBegin, const char* pEnd) {               // 0x00454cb0
    return *(CharStringBuf*)((BasicString*)this)->assign(pBegin, pEnd);
  }
  CharStringBuf& assign(const char* p) {
    return assign(p, p + strlen(p));
  }
};

void* DefaultDataBinder(SP::cDataSerializerGeneric*);                                // 0x011874d0

struct FieldEntryBase : SP::cDataSerializerGeneric {
  FieldEntryBase() {
    mpStaticFieldName = "field_name";
    mId = 0xffffffff;
    mpBinderContext = 0;
    mpSetDefaultValueFunc = 0;
    mpDataBinderFunc = DefaultDataBinder;
    mpReadFunc = 0; mpWriteFunc = 0; mpReadStringFunc = 0; mpWriteStringFunc = 0;
    mpWriteWideFunc = 0; mpReserved38 = 0;
    mData[0] = 0;
  }
};

struct FieldEntry : FieldEntryBase {
  void* mpObject;                                                             // +0x3c
  CharStringBuf mName;                                                        // +0x40
  CharStringBuf mValue;                                                       // +0x50
};

struct FieldVec {
  FieldEntry* mpBegin;
  FieldEntry* mpEnd;
  FieldEntry* mpCapacity;
  void push_back(const FieldEntry& e);                                        // 0x006956f0
};

struct WStrTmp : eastl::string16 {
  WStrTmp() {}
  ~WStrTmp() {
    if ((int)(((unsigned)((char*)mpCapacity - (char*)mpBegin)) & 0xfffffffeu) > 2 && mpBegin)
      delete[] (char*)mpBegin;
  }
};

struct CharString : CharStringBuf {
};
static __forceinline WStrTmp ConvertToString16(const eastl::string8& s)      // EA::ConvertToString16 0x0093c6d0
{
    WStrTmp out;
    EA::ConvertToString16(&out, s);
    return out;
}
struct WStrTmpVec { void push_back(const WStrTmp& s); };                      // 0x00553f10
struct SubA { void Reserve(int n); };                                         // 0x006b58c0
struct SubB { void Reserve(int n); };                                         // 0x006953b0

struct FieldReport {
  uint32_t mReserved0;
  SubA mFields;                                                               // +0x04
  uint8_t mReserved05[0x5c - 0x04 - 1];
  SubB mTexts;                                                                // +0x5c
};

struct SerializerFieldRecord {
  char d[0x60];
  SerializerFieldRecord(const SerializerFieldRecord& o);                      // 0x006940d0
  SerializerFieldRecord& operator=(const SerializerFieldRecord& o);           // 0x006941c0
};

SerializerFieldRecord* UninitCopy60(SerializerFieldRecord* first, SerializerFieldRecord* last, SerializerFieldRecord* dst); // 0x00694320
extern "C" char* DestroyObj60Range(char* first, char* last, char* out); // 0x00694e00
extern "C" Obj60* CopyBackwardObj60(Obj60* first, Obj60* last, Obj60* out); // 0x006943b0

struct Vec60b {
  SerializerFieldRecord* mpBegin;
  SerializerFieldRecord* mpEnd;
  SerializerFieldRecord* mpCapacity;
  SerializerFieldRecord* DoAllocate(unsigned n) {
    return n ? (SerializerFieldRecord*)operator new[](
        n * 0x60, "App", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
  }
  void DoInsertValue(SerializerFieldRecord* position, const SerializerFieldRecord& value); // 0x00695550
};

struct WStr {
  wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; eastl::allocator mAllocator;
  WStr(const wchar_t* text) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; ((cWString*)this)->RangeInitialize(text); }
  WStr() { mpBegin = (wchar_t*)((char*)gEmptyString16); mpEnd = mpBegin; mpCapacity = (wchar_t*)(((char*)gEmptyString16) + 2); }
  ~WStr() {
    if ((int)(((unsigned)((char*)mpCapacity - (char*)mpBegin)) & 0xfffffffeu) > 2 && mpBegin)
      delete[] (char*)mpBegin;
  }
  WStr& sprintf(const wchar_t* fmt, ...);                                     // 0x0041e050
  WStr& operator=(const WStr& x) {
    if (&x != this) ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(x.mpBegin, x.mpEnd);
    return *this;
  }
};

WStr WStrConcat(const WStr& a, const WStr& b);                            // 0x00688f00

struct ProfileNode;

struct ProfileParent;
struct ProfileParentPtrVec {
  ProfileParent** mpBegin; ProfileParent** mpEnd; ProfileParent** mpCapacity;
  __declspec(noalias) void DoInsertValue(ProfileParent** pos, ProfileParent*& value);             // 0x00690b80
  void push_back(ProfileParent* const& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) ProfileParent*(value);
    else
      DoInsertValue(mpEnd, (ProfileParent*&)value);
  }
};

struct ProfileNode {
  uint32_t mReserved0[6];
  ProfileParentPtrVec mParents;                                               // +0x18
  uint32_t mReserved24[2];
  WStr mName;                                                                 // +0x2c
  WStr mOpenTag;                                                              // +0x3c
  WStr mCloseTag;                                                             // +0x4c
  uint32_t mReserved5C[6];
  ProfileNode(unsigned key);                                                  // 0x00694e60
};


struct HashIter {
  void* mpNode;
  void** mpBucket;
  HashIter(void* node, void** bucket) : mpNode(node), mpBucket(bucket) {}
  HashIter() {}                  // non-POD like eastl::hashtable_iterator: returned through a hidden pointer
  bool operator==(const HashIter& x) const { return mpNode == x.mpNode; }
};
struct HashPair {
  unsigned first; ProfileNode* second;
  HashPair(unsigned key, ProfileNode* node) : first(key), second(node) {}
};
struct HashUniqueKeys {};                                                     // eastl::true_type: the table has unique keys
struct HashResult { HashIter mIter; bool mbInserted; };

struct ProfileNodeTable {
  void* mpReserved0;
  void** mpBucketArray;                                                       // +0x04
  unsigned mnBucketCount;                                                     // +0x08
  HashIter end() const {
    void** const bucket = mpBucketArray + mnBucketCount;
    return HashIter(*bucket, bucket);
  }
  __declspec(noalias) HashIter find(const unsigned& key) const;                                   // 0x00645ed0
  HashResult DoInsertValue(const HashPair& value, HashUniqueKeys);            // 0x007c3990
  HashResult insert(const HashPair& value) { return DoInsertValue(value, HashUniqueKeys()); }
};
extern ProfileNodeTable gNodeTable;                                           // 0x0152d69c

// @ 0x00692720
extern "C" __declspec(noinline) bool IO_Fwd_A(EA::IO::IStream* a, void* b, int c) throw(...)
{ return EA::IO::ReadUint16(a, (unsigned short*)b, 1, c); }

// @ 0x00692740
extern "C" __declspec(noinline) bool IO_ReadInt32(EA::IO::IStream* a, void* b, int c) throw(...)
{ return EA::IO::ReadInt32(a, (int*)b, 1, c); }

// @ 0x00692760
extern "C" __declspec(noinline) bool IO_Fwd_B(EA::IO::IStream* a, unsigned __int64* b, int c) throw(...)
{ return EA::IO::ReadUint64(a, b, 1, c); }

// One reader for each EA::Variant type. The linker folded those of one width into 0x00593840, 0x00692720, 0x00692740 and
// 0x00692760.
namespace SP {
__declspec(noinline) bool ReadUint8(EA::IO::IStream* stream, uint8_t* value) { return EA::IO::ReadBytes(stream, value, 1); }
__declspec(noinline) bool ReadInt8(EA::IO::IStream* stream, int8_t* value) { return EA::IO::ReadBytes(stream, value, 1); }
__declspec(noinline) bool ReadUint16(EA::IO::IStream* stream, uint16_t* value, int endian) { return EA::IO::ReadUint16(stream, value, 1, endian); }
__declspec(noinline) bool ReadInt16(EA::IO::IStream* stream, int16_t* value, int endian) { return EA::IO::ReadUint16(stream, (uint16_t*)value, 1, endian); }
__declspec(noinline) bool ReadInt32(EA::IO::IStream* stream, int32_t* value, int endian) { return EA::IO::ReadInt32(stream, value, 1, endian); }
__declspec(noinline) bool ReadUint32(EA::IO::IStream* stream, uint32_t* value, int endian) { return EA::IO::ReadInt32(stream, (int32_t*)value, 1, endian); }
__declspec(noinline) bool ReadFloat(EA::IO::IStream* stream, float* value, int endian) { return EA::IO::ReadInt32(stream, (int32_t*)value, 1, endian); }
__declspec(noinline) bool ReadInt64(EA::IO::IStream* stream, int64_t* value, int endian) { return EA::IO::ReadUint64(stream, (uint64_t*)value, 1, endian); }
__declspec(noinline) bool ReadUint64(EA::IO::IStream* stream, uint64_t* value, int endian) { return EA::IO::ReadUint64(stream, value, 1, endian); }
__declspec(noinline) bool ReadDouble(EA::IO::IStream* stream, double* value, int endian) { return EA::IO::ReadUint64(stream, (uint64_t*)value, 1, endian); }
}

// @ 0x00692780
extern "C" __declspec(noinline) bool IO_WriteValue(EA::IO::IStream* a, unsigned char value) throw(...)
{ return EA::IO::StreamWrite(a, &value, 1); }

// @ 0x006927a0
__declspec(noinline) bool IO_WriteUint16(EA::IO::IStream* a, unsigned short b, int c)
{ return EA::IO::WriteUint16(a, &b, 1, c); }

// @ 0x006927c0
extern "C" __declspec(noinline) bool IO_WriteUint32_006927c0(EA::IO::IStream* a, unsigned int b, int c) throw(...)
{ return EA_IO_WriteUint32(a, &b, 1, c); }

// @ 0x006927e0
extern "C" __declspec(noinline) bool IO_Fwd_C(EA::IO::IStream* a, unsigned int b, unsigned int c, int d) throw(...)
{ return EA::IO::WriteUint64(a, (const unsigned __int64*)&b, 1, d); }

static inline bool SerializerValid_00692880(const SP::cDataSerializerGeneric* p) { return p->mpReadFunc != 0 && p->mpWriteFunc != 0; }
static inline void FillInfo_00692880(SP::cDataSerializerGeneric* p, SP::cDataSerializationInfo* info)
{
  info->mpSerializer = p;
  info->mbSerialized = false;
  info->mDataSize = 0;
  info->mId = p->mId;
  info->mpBinderContext = p->mpBinderContext;
}

// Declarations the functions below use (from _at_00690000.cpp).
__declspec(noinline) void* FUN_00920090();

// Vtable slot lookup: VFN(obj, byteOffset) yields the function pointer at that slot.
#define VFN(o, off) (*(void***)(o))[(off) / 4]

// Local stand-ins for classes whose canonical headers do not exist yet (TODO: replace with the real classes).
struct cSerializerStatus {
    char mPad00[0x24];
    int mCount;             // +0x24
    int mReady;             // +0x28
    bool IsReady() const;
};

struct cSerializerDispatcher {
    typedef void* (*GetContextFn)(void* self);
    typedef unsigned int (*CallbackFn)(void* a, void* b, void* ctx);

    char mPad00[0x20];
    GetContextFn mpGetContext;  // +0x20
    char mPad24[0x14];
    CallbackFn mpCallback;      // +0x38
    unsigned char Dispatch(void* a, void* b);
};

struct cSerializerLazy {
    char mPad00[8];
    void* mpContext;        // +0x08
    bool mbDone;            // +0x0c
    bool Initialize();
};

// @ 0x00692800
bool cSerializerStatus::IsReady() const
{ return mCount != 0 && mReady != 0; }

// @ 0x00692820
unsigned char cSerializerDispatcher::Dispatch(void* a, void* b)
{
    if (mpCallback != 0 && mpGetContext != 0) {
        void* ctx = mpGetContext(this);
        return (unsigned char)mpCallback(a, b, ctx);
    }
    return 0;
}

// @ 0x00692850
bool cSerializerLazy::Initialize()
{
    if (!mbDone) {
        void* p = (void*)FUN_00920090();
        if (p) {
            void* q = (void*)FUN_00920090();
            bool r = ((bool(__thiscall*)(void*, cSerializerLazy*, void*))VFN(q, 4))(q, this, mpContext);
            mbDone = r;
        }
    }
    return mbDone;
}

// @ 0x00692880
void SP::cVarListSerializer::Init(const void* obj, SP::cDataSerializerGeneric* list, unsigned int sig)
{
  mpObject = const_cast<void*>(obj);
  mpSerializerList = list;
  mSerializableVarCount = 0;
  mSerializedVarCount = 0;
  mSignature = sig;
  SP::cDataSerializerGeneric* p = list;
  while (SerializerValid_00692880(p)) {
    if (mSerializableVarCount >= 0x80) break;
    SP::cDataSerializationInfo* info = &mDataSerializationInfos[mSerializableVarCount++];
    SP::cDataSerializerGeneric* cur = p++;
    FillInfo_00692880(cur, info);
  }
}

#define WRITE_U32(s, v) do { \
  EA::ResourceMan::Record* __restrict w_ = (s).GetRecord(); \
  unsigned int t_ = (v); \
  EA::IO::IStream* st_ = w_->GetStream(); \
  EA_IO_WriteUint32(st_, &t_, 1, 0); \
} while (0)

// @ 0x00692900
bool SP::cVarListSerializer::Serialize(SP::cIObjectDatabaseOStream& stream)
{
  EA::IO::IStream* pos = stream.GetRecord()->GetStream();
  bool ok = true;
  WRITE_U32(stream, mSignature);
  WRITE_U32(stream, 0);
  int startPos = pos->GetPosition(EA::IO::kPositionTypeBegin);
  WRITE_U32(stream, 0);
  for (int i = 0; i < mSerializableVarCount; ++i) {
    WRITE_U32(stream, 0);
    WRITE_U32(stream, 0);
  }
  for (mSerializedVarCount = 0; mSerializedVarCount < mSerializableVarCount; ++mSerializedVarCount) {
    int idx = mSerializedVarCount;
    SP::cDataSerializationInfo* info = &mDataSerializationInfos[idx];
    SP::cDataSerializerGeneric* ser = info->mpSerializer;
    int before = pos->GetPosition(EA::IO::kPositionTypeBegin);
    if (ser->mpBinderContext == 0) ser->mpBinderContext = mpObject;
    void* value = ser->mpDataBinderFunc(ser);
    bool r = ser->mpWriteFunc(stream, value);
    info->mbSerialized = (r && stream.IsGood()) ? 1 : 0;
    ser->mpBinderContext = info->mpBinderContext;
    if (!info->mbSerialized) {
      __debugbreak();
      info->mDataSize = 0;
      ok = false;
      pos->SetPosition(before, EA::IO::kPositionTypeBegin);
      break;
    }
    info->mDataSize = pos->GetPosition(EA::IO::kPositionTypeBegin) - before;
  }
  int endPos = pos->GetPosition(EA::IO::kPositionTypeBegin);
  pos->SetPosition(startPos - 4, EA::IO::kPositionTypeBegin);
  WRITE_U32(stream, endPos - startPos);
  WRITE_U32(stream, mSerializedVarCount);
  for (int i = 0; i < mSerializedVarCount; ++i) {
    WRITE_U32(stream, mDataSerializationInfos[i].mId);
    WRITE_U32(stream, mDataSerializationInfos[i].mDataSize);
  }
  pos->SetPosition(endPos, EA::IO::kPositionTypeBegin);
  return ok && stream.IsGood();
}

// @ 0x00692c50
void SP::cVarListSerializer::apply_default_values()
{
  for (int i = 0; i < mSerializableVarCount; ++i) {
    SP::cDataSerializationInfo& info = mDataSerializationInfos[i];
    if (info.mbSerialized) continue;
    SP::cDataSerializerGeneric* p = info.mpSerializer;
    if (p->mpSetDefaultValueFunc == 0) continue;
    if (p->mpBinderContext == 0) p->mpBinderContext = mpObject;
    p->mpSetDefaultValueFunc(p);
    p->mpBinderContext = info.mpBinderContext;
  }
}

// @ 0x00692ca0
void* Info_AddOffset(SP::cDataSerializerGeneric* pSerializer)
{
  return (char*)pSerializer->mpBinderContext + pSerializer->mData[0];
}

// @ 0x00692cb0
extern "C" void SortRecords_A(void* first, void* last) throw(...)
{
  SortRec* f = (SortRec*)first;
  SortRec* l = (SortRec*)last;
  if (f == l) return;
  SortRec* i = f + 1;
  if (i == l) return;
  do {
    SortRec val = *i;
    SortRec* next = i;
    while (next != f && val.f[1] < next[-1].f[1]) {
      *next = next[-1];
      --next;
    }
    *next = val;
    ++i;
  } while (i != l);
}

// @ 0x00692d20
extern "C" void SortRecords_B(SortRec* first, SortRec* last) throw(...)
{
  struct Cmp {
    static inline bool Less(const SortRec& a, const SortRec& b) {
      return a.f[1] < b.f[1];
    }
  };
  for (SortRec* current = first; current != last; ++current) {
    const SortRec value(*current);
    SortRec* end = current;
    SortRec* prev = current;
    for (--prev; Cmp::Less(value, *prev); --end, --prev) {
      *end = *prev;
    }
    *end = value;
  }
}

// @ 0x00692d90
extern "C" void SortRecords_C(SortRec* base, int top, int hole, SortRec value) throw(...)
{
  int parent = (hole - 1) >> 1;
  while (hole > top && base[parent].f[1] < value.f[1]) {
    base[hole] = base[parent];
    hole = parent;
    parent = (hole - 1) >> 1;
  }
  base[hole] = value;
}

// @ 0x00692e00
bool WriteBlob32(EA::IO::IStream* pStream, const eastl::string8& value)
{
  int size = (int)(value.mpEnd - value.mpBegin);
  int tmp = size;
  if (!EA_IO_WriteUint32(pStream, &tmp, 1, 0)) return false;
  if (size != 0) {
    const char* begin = value.mpBegin;
    return EA::IO::StreamWrite((EA::IO::IStream*)pStream, begin, size);
  }
  return true;
}

// @ 0x00692e50
bool WriteBlob16(EA::IO::IStream* pStream, const eastl::string16& value)
{
  int size = (int)(value.mpEnd - value.mpBegin);
  int tmp = size;
  if (!EA_IO_WriteUint32(pStream, &tmp, 1, 0)) return false;
  if (size != 0) {
    const wchar_t* begin = value.mpBegin;
    return EA::IO::WriteUint16((EA::IO::IStream*)pStream, (unsigned short const*)begin, size, 1);
  }
  return true;
}

// @ 0x00692ee0
void RegList_Resolve()
{
  for (cRegNode* p = g_pRegList; p != 0; p = p->mpNext) {
    if (!p->mState) {
      void* q = GetRegManager();
      if (q) {
        void* r = GetRegManager();
        bool v = ((bool (__thiscall*)(void*, cRegNode*, void*))VTABLE(r)[1])(r, p, p->mpData);
        p->mState = v;
      }
    }
  }
}

// @ 0x00692f20
void RegList_Release()
{
  for (cRegNode* p = g_pRegList; p != 0; p = p->mpNext) {
    if (p->mState) {
      void* q = GetRegManager();
      if (q) {
        void* r = GetRegManager();
        bool v = ((bool (__thiscall*)(void*, cRegNode*))VTABLE(r)[2])(r, p);
        p->mState = (v == 0);
      }
    }
  }
}

// @ 0x00692f60
cRegNode* cRegNode::Construct(void* data)
{
  mpVtbl = (void*)g_1403934;
  mpNext = 0;
  mpData = data;
  mState = 0;
  if (g_pRegList != 0) mpNext = g_pRegList;
  g_pRegList = this;
  return this;
}

// @ 0x00692f90
SP::cVarListSerializer::cVarListSerializer(const void* obj, SP::cDataSerializerGeneric* list, unsigned int sig)
{
  Init(obj, list, sig);
}

// @ 0x00692fb0
void ClearBuffer(eastl::string8& dest, void*)
{
  if (dest.mpBegin != dest.mpEnd) {
    *dest.mpBegin = 0;
    dest.mpEnd = dest.mpBegin;
  }
}

// @ 0x00692fd0
extern "C" void ParseInt64_00692fd0(eastl::string8& source, void* pData) throw(...)
{
  const char* s = source.c_str();
  *static_cast<long long*>(pData) = ParseInt64Str(s, 0, 10);
}

// @ 0x00692ff0
void ParseLong(eastl::string8& source, void* pData)
{ const char* s = source.c_str(); *static_cast<long*>(pData) = atol(s); }

// @ 0x00693010
void ParseShort(eastl::string8& source, void* pData)
{ const char* s = source.c_str(); *static_cast<short*>(pData) = (short)atol(s); }

// @ 0x00693030
void ParseUShort(eastl::string8& source, void* pData)
{ const char* s = source.c_str(); *static_cast<unsigned short*>(pData) = (unsigned short)strtoul(s, 0, 10); }

// @ 0x00693050
void ParseChar(eastl::string8& source, void* pData)
{ const char* s = source.c_str(); *static_cast<signed char*>(pData) = (signed char)atol(s); }

// @ 0x00693070
void ParseUChar(eastl::string8& source, void* pData)
{ const char* s = source.c_str(); *static_cast<unsigned char*>(pData) = (unsigned char)strtoul(s, 0, 10); }

// @ 0x00693090
void ParseULong(eastl::string8& source, void* pData)
{ const char* s = source.c_str(); *static_cast<unsigned long*>(pData) = strtoul(s, 0, 10); }

// @ 0x006930b0
void ParseFloat(eastl::string8& source, void* pData)
{
  char* end;
  const char* text = source.c_str();
  double value = strtod(text, &end);
  *static_cast<float*>(pData) = (float)value;
}

// @ 0x006930d0
extern "C" void ParseVector2_006930d0(eastl::string8& source, void* pData) throw(...)
{ float* out = static_cast<float*>(pData); sscanf(source.c_str(), "%f,%f", out, out + 1); }

// @ 0x006930f0
void ParseVector3(eastl::string8& source, void* pData)
{ float* out = static_cast<float*>(pData); sscanf(source.c_str(), "%f,%f,%f", out, out + 1, out + 2); }

// @ 0x00693120
void ParseVector4(eastl::string8& source, void* pData)
{ float* out = static_cast<float*>(pData); sscanf(source.c_str(), "%f,%f,%f", out, out + 1, out + 2, out + 3); }

// @ 0x00693150
void ParseColorRGB(eastl::string8& source, void* pData)
{
  unsigned int* out = static_cast<unsigned int*>(pData);
  sscanf(source.c_str(), "0x%08x,0x%08x,0x%08x", out, out + 2, out + 1);
}

// @ 0x00693230
struct node_00693230 { unsigned pad[2]; node_00693230* mpNext; };
struct WideHashtable { void __thiscall DoFreeNodes(void** ppBuckets, unsigned nBuckets); };
void __thiscall WideHashtable::DoFreeNodes(void** ppBuckets, unsigned nBuckets)
{
    for (unsigned i = 0; i < nBuckets; ++i) {
        node_00693230* pNode = (node_00693230*)ppBuckets[i];
        while (pNode) {
            node_00693230* pCur = pNode;
            pNode = pNode->mpNext;
            operator delete[](pCur);
        }
        ppBuckets[i] = 0;
    }
}

// @ 0x00693280
extern "C" __declspec(noinline) void SortHeapSift(Elem* first, int topPosition, int heapSize, int position, Elem value, int cmp)
{
  int childPosition = (2 * position) + 2;
  while (childPosition < heapSize) {
    if (first[childPosition].mId < first[childPosition - 1].mId)
      --childPosition;
    first[position] = first[childPosition];
    position = childPosition;
    childPosition = (2 * position) + 2;
  }
  if (childPosition == heapSize) {
    first[position] = first[childPosition - 1];
    position = childPosition - 1;
  }
  SortPushHeap(first, topPosition, position, value, cmp);
}

// @ 0x00693320
extern "C" __declspec(noinline) void SortHeapPop(Elem* first, Elem* last, int cmp)
{
  Elem value = *(last - 1);
  *(last - 1) = *first;
  int n = (int)((char*)last - (char*)first) / 60 - 1;
  SortHeapSift(first, 0, n, 0, value, cmp);
}

// The writers of the single values. Most of them are the same code for several types, and the linker kept one copy.
bool WriteValue_693390(EA::IO::IStream* pStream, bool value);                                 // 0x00571f10
bool WriteValue_693390(EA::IO::IStream* pStream, char value);                                 // 0x00692780
bool WriteValue_693390(EA::IO::IStream* pStream, unsigned char value);                        // 0x00692780
bool WriteValue_693390(EA::IO::IStream* pStream, short value, int nEndian);                   // 0x006927a0
bool WriteValue_693390(EA::IO::IStream* pStream, unsigned short value, int nEndian);          // 0x006927a0
bool WriteValue_693390(EA::IO::IStream* pStream, int value, int nEndian);                     // 0x006927c0
bool WriteValue_693390(EA::IO::IStream* pStream, unsigned int value, int nEndian);            // 0x006927c0
bool WriteValue_693390(EA::IO::IStream* pStream, float value, int nEndian);                   // 0x006927c0
bool WriteValue_693390(EA::IO::IStream* pStream, __int64 value, int nEndian);                 // 0x006927e0
bool WriteValue_693390(EA::IO::IStream* pStream, unsigned __int64 value, int nEndian);        // 0x006927e0
bool WriteValue_693390(EA::IO::IStream* pStream, double value, int nEndian);                  // 0x006927e0

// @ 0x00693390
// Writes a variant: its type and flags, then its value, or the elements of the array it points to.
bool WriteVariant(EA::IO::IStream* io, EA::Variant* info, int param)
{
  bool ok = WriteU16(io, info->mTypeId, param) && WriteU16(io, info->mFlags, param);

  if (!(info->mFlags & 0x30)) {
    const void* const p = info;
    switch (info->mTypeId) {
    case 1:  if (ok && WriteValue_693390(io, *(const bool*)p)) return true; break;
    case 2:  if (ok && WriteValue_693390(io, *(const char*)p)) return true; break;
    case 3:  if (ok && WriteValue_693390(io, *(const unsigned short*)p, param)) return true; break;
    case 5:  if (ok && WriteValue_693390(io, *(const unsigned char*)p)) return true; break;
    case 6:  if (ok && WriteValue_693390(io, *(const char*)p)) return true; break;
    case 7:  if (ok && WriteValue_693390(io, *(const short*)p, param)) return true; break;
    case 8:  if (ok && WriteValue_693390(io, *(const unsigned short*)p, param)) return true; break;
    case 9:  if (ok && WriteValue_693390(io, *(const int*)p, param)) return true; break;
    case 10: if (ok && WriteValue_693390(io, *(const unsigned int*)p, param)) return true; break;
    case 11: if (ok && WriteValue_693390(io, *(const __int64*)p, param)) return true; break;
    case 12: if (ok && WriteValue_693390(io, *(const unsigned __int64*)p, param)) return true; break;
    case 13: if (ok && WriteValue_693390(io, *(const float*)p, param)) return true; break;
    case 14: if (ok && WriteValue_693390(io, *(const double*)p, param)) return true; break;
    case 18: if (ok && WriteBlob32(io, *(const eastl::string8*)p)) return true; break;
    case 19: if (ok && WriteBlob16(io, *(const eastl::string16*)p)) return true; break;
    case 17: break;
    default: if (ok && io->Write(p, 0x10)) return true; break;
    }
  }
  else if (!(info->mFlags & 0x40)) {
  const char* p = (const char*)info->mPointer.mpData;
  const unsigned int count = info->mPointer.mElementCount;
  const unsigned int size = info->mPointer.mElementSize;
  ok = ok && WriteU32Val(io, count, param) && WriteU32Val(io, size, param);
  for (const char* const end = p + count * size; p < end; p += size) {
    switch (info->mTypeId) {
    case 1:  ok = ok && WriteValue_693390(io, *(const bool*)p); break;
    case 2:  ok = ok && WriteValue_693390(io, *(const char*)p); break;
    case 3:  ok = ok && WriteValue_693390(io, *(const unsigned short*)p, param); break;
    case 5:  ok = ok && WriteValue_693390(io, *(const unsigned char*)p); break;
    case 6:  ok = ok && WriteValue_693390(io, *(const char*)p); break;
    case 7:  ok = ok && WriteValue_693390(io, *(const short*)p, param); break;
    case 8:  ok = ok && WriteValue_693390(io, *(const unsigned short*)p, param); break;
    case 9:  ok = ok && WriteValue_693390(io, *(const int*)p, param); break;
    case 10: ok = ok && WriteValue_693390(io, *(const unsigned int*)p, param); break;
    case 11: ok = ok && WriteValue_693390(io, *(const __int64*)p, param); break;
    case 12: ok = ok && WriteValue_693390(io, *(const unsigned __int64*)p, param); break;
    case 13: ok = ok && WriteValue_693390(io, *(const float*)p, param); break;
    case 14: ok = ok && WriteValue_693390(io, *(const double*)p, param); break;
    case 18: ok = ok && WriteBlob32(io, *(const eastl::string8*)p); break;
    case 19: ok = ok && WriteBlob16(io, *(const eastl::string16*)p); break;
    case 16: ok = ok && io->Write(p, size); break;
    case 17: ok = false; break;
    default: ok = ok && io->Write(p, size); break;
    }
  }
  return ok;
  }
  return false;
}

// One per type; retail's linker merged those with the same code.
bool WriteValue_693390(EA::IO::IStream* pStream, bool value) { return EA::IO::StreamWrite(pStream, &value, 1); }
bool WriteValue_693390(EA::IO::IStream* pStream, char value) { return EA::IO::StreamWrite(pStream, &value, 1); }
bool WriteValue_693390(EA::IO::IStream* pStream, unsigned char value) { return EA::IO::StreamWrite(pStream, &value, 1); }
bool WriteValue_693390(EA::IO::IStream* pStream, short value, int nEndian) { return EA::IO::WriteUint16(pStream, (const unsigned short*)&value, 1, nEndian); }
bool WriteValue_693390(EA::IO::IStream* pStream, unsigned short value, int nEndian) { return EA::IO::WriteUint16(pStream, &value, 1, nEndian); }
bool WriteValue_693390(EA::IO::IStream* pStream, int value, int nEndian) { return EA_IO_WriteUint32(pStream, &value, 1, nEndian); }
bool WriteValue_693390(EA::IO::IStream* pStream, unsigned int value, int nEndian) { return EA_IO_WriteUint32(pStream, &value, 1, nEndian); }
bool WriteValue_693390(EA::IO::IStream* pStream, float value, int nEndian) { return EA_IO_WriteUint32(pStream, &value, 1, nEndian); }
bool WriteValue_693390(EA::IO::IStream* pStream, __int64 value, int nEndian) { return EA::IO::WriteUint64(pStream, (const unsigned __int64*)&value, 1, nEndian); }
bool WriteValue_693390(EA::IO::IStream* pStream, unsigned __int64 value, int nEndian) { return EA::IO::WriteUint64(pStream, &value, 1, nEndian); }
bool WriteValue_693390(EA::IO::IStream* pStream, double value, int nEndian) { return EA::IO::WriteUint64(pStream, (const unsigned __int64*)&value, 1, nEndian); }

struct Stream_00693900 {
    virtual int AddRef();
    virtual int Release();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Close();
    virtual bool IsOpen();
};
struct StreamRef_00693900 {
    Stream_00693900* mpObject;
    ~StreamRef_00693900()
    {
        if (mpObject)
            mpObject->Release();
    }
    void reset()
    {
        Stream_00693900* const old = mpObject;
        if (old) {
            mpObject = 0;
            old->Release();
        }
    }
};
struct Binder_00693900 {
    StreamRef_00693900 mFile;     // +0x04
    StreamRef_00693900 mStream;   // +0x08
    virtual ~Binder_00693900();
};
// @ 0x00693900
Binder_00693900::~Binder_00693900()
{
    if (mStream.mpObject && mStream.mpObject->IsOpen())
        mStream.mpObject->Close();
    mStream.reset();
    mFile.reset();
}

// The out pointer the binders hold while they probe it: released when it goes out of scope.
struct C3OutPtr_006939b0 {
  IC3Out* mp;
  C3OutPtr_006939b0() : mp(0) {}
  ~C3OutPtr_006939b0()
  {
    if (mp)
      mp->Release();
  }
};

// @ 0x006939b0
int C3::bindA(IC3Target* obj, void* a, void* b, void* c)
{
  if (obj != 0) {
    C3OutPtr_006939b0 out;
    int args[3];
    args[0] = (int)b;
    args[1] = (int)a;
    args[2] = (int)c;
    if (obj->QueryOutA(args, &out.mp)) {
      if (out.mp->IsBound()) {
        p4.assign(obj);
        p8.assignRef(&out);
      } else {
        obj->ReleaseOutA(out.mp);
      }
    }
  }
  return (p4.mp != 0 && p8.mp != 0) ? 1 : 0;
}

// @ 0x00693aa0
int C3::bindB(IC3Target* obj, void* a, void* b, void* c)
{
  if (obj != 0) {
    C3OutPtr_006939b0 out;
    int args[3];
    args[0] = (int)b;
    args[1] = (int)a;
    args[2] = (int)c;
    if (obj->QueryOutB(args, &out.mp, 1)) {
      if (out.mp->IsBound()) {
        p4.assign(obj);
        p8.assignRef(&out);
      } else {
        obj->ReleaseOutB(out.mp);
      }
    }
  }
  return (p4.mp != 0 && p8.mp != 0) ? 1 : 0;
}

// @ 0x00693b90
extern "C" void SortHeapMake(Elem* first, Elem* last, int cmp)
{
  int count = (int)((char*)last - (char*)first) / 60;
  if (count < 2) return;
  int parent = ((count - 2) >> 1) + 1;
  do {
    --parent;
    Elem value = first[parent];
    SortHeapSift(first, parent, count, parent, value, cmp);
  } while (parent != 0);
}

// @ 0x00693c10
extern "C" void SortHeapLoop(Elem* first, Elem* last, int cmp)
{
  int count = (int)((char*)last - (char*)first) / 60;
  while (count > 1) {
    SortHeapPop(first, last, cmp);
    last = (Elem*)((char*)last - 60);
    count = (int)((char*)last - (char*)first) / 60;
  }
}

// @ 0x00693c70
extern "C" bool ReadCStringIO(void* io, CString* str)
{
  if (str->begin != str->end) {
    *str->begin = 0;
    str->end = str->begin;
  }
  int n;
  if (!EA::IO::ReadInt32((EA::IO::IStream*)io, &n, 1, 0))
    return false;
  if (n != 0) {
    ((D_0047bf30*)str)->FUN_0047bf30(n, 0);
    char* begin = str->begin;
    return EA::IO::ReadBytes((EA::IO::IStream*)io, begin, n);
  }
  return true;
}

// @ 0x00693cd0
C3ObjA::C3ObjA(IC3Target* a, void* b, void* c, void* d)
{
  ((C3*)this)->bindA(a, b, d, c);
}

// @ 0x00693d60
C3ObjB::C3ObjB(IC3Target* a, void* b, void* c, void* d)
{
  ((C3*)this)->bindB(a, b, d, c);
}

// @ 0x00693dd0
extern "C" void __fastcall DestroyObjPairStrings(char* self)
{
  char* p = *(char**)(self + 0x50);
  if ((*(char**)(self + 0x58) - p) > 1 && p != 0)
    operator delete[](p);
  p = *(char**)(self + 0x40);
  if ((*(char**)(self + 0x48) - p) > 1 && p != 0)
    operator delete[](p);
}

// @ 0x00693e10
bool SP::cVarListSerializer::Serialize(SP::cIObjectDatabaseIStream& stream)
{
  EA::IO::IStream* io = stream.GetRecord()->GetStream();
  int signature;
  int blockSize;
  READ_I32(signature);
  READ_I32(blockSize);
  int startPos = io->GetPosition(EA::IO::kPositionTypeBegin);
  int endPos = startPos + blockSize;
  if ((unsigned int)signature != mSignature) {
    io->SetPosition(endPos, EA::IO::kPositionTypeBegin);
    apply_default_values();
    return false;
  }
  unsigned int count = 0;
  READ_I32(count);
  SP::cDataSerializationInfo infos[128];
  for (unsigned int i = 0; i < count; ++i) {
    READ_I32(infos[i].mId);
    READ_I32(infos[i].mDataSize);
  }
  mSerializedVarCount = 0;
  SP::cDataSerializationInfo* last = mDataSerializationInfos + mSerializableVarCount;
  for (unsigned int i = 0; i < count; ++i) {
    if (infos[i].mDataSize != 0) {
      int pos = io->GetPosition(EA::IO::kPositionTypeBegin);
      unsigned int id = infos[i].mId;
      SP::cDataSerializationInfo key;
      key.mId = id;
      SP::cDataSerializationInfo* it = LowerBoundInfo(mDataSerializationInfos, last, key,
                                             cDataSerializationInfoLessCompare());
      if (it->mId != id) {
        io->SetPosition(infos[i].mDataSize + pos, EA::IO::kPositionTypeBegin);
      } else {
        SP::cDataSerializerGeneric* ser = it->mpSerializer;
        if (ser->mpBinderContext == 0)
          ser->mpBinderContext = mpObject;
        it->mbSerialized = ser->mpReadFunc(stream, ser->mpDataBinderFunc(ser)) && stream.IsGood();
        ser->mpBinderContext = it->mpBinderContext;
        if (!it->mbSerialized) {
          io->SetPosition(endPos, EA::IO::kPositionTypeBegin);
          apply_default_values();
          return false;
        }
        ++mSerializedVarCount;
      }
    }
  }
  apply_default_values();
  bool ok = true;
  if (endPos != io->GetPosition(EA::IO::kPositionTypeBegin)) {
    io->SetPosition(endPos, EA::IO::kPositionTypeBegin);
    ok = false;
  }
  return ok && stream.IsGood();
}

extern "C" void* __cdecl memcpy(void*, const void*, size_t);
static __forceinline char* CopyText_006940d0(const char* first, const char* last, char* destination)
{
    memcpy(destination, first, (size_t)(last - first));
    return destination + (last - first);
}
struct cString8 {
    char* mpBegin;   // +0x00
    char* mpEnd;   // +0x04
    char* mpCapacity;   // +0x08
    int mAllocator;   // +0x0c
    void AllocateSelf(unsigned int count);   // 0x00475ab0
    __forceinline void RangeInitialize(const char* first, const char* last)
    {
        const unsigned int count = (unsigned int)(last - first);
        AllocateSelf(count + 1);
        mpEnd = CopyText_006940d0(first, last, mpBegin);
        *mpEnd = 0;
    }
    __forceinline cString8(const cString8& other) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(other.mpBegin, other.mpEnd); }
    ~cString8();
};
struct SaveHeader_006940d0 {
    int mData[15];
};
struct SaveRecord_006940d0 {
    SaveHeader_006940d0 mHeader;   // +0x00
    int mnVersion;   // +0x3c
    cString8 mName;   // +0x40
    cString8 mPath;   // +0x50
    SaveRecord_006940d0(const SaveRecord_006940d0& other);
};
// @ 0x006940d0
SaveRecord_006940d0::SaveRecord_006940d0(const SaveRecord_006940d0& other)
    : mHeader(other.mHeader), mnVersion(other.mnVersion), mName(other.mName), mPath(other.mPath)
{
}

// @ 0x006941c0
Obj* Obj::copyAssign(const Obj& src)
{
  h = src.h;
  x = src.x;
  if (&src.s1 != &s1) {
    const Str16* p = &src.s1;
    ((BasicString*)&s1)->assign(p->begin, p->end);
  }
  if (&src.s2 != &s2) {
    const Str16* p = &src.s2;
    ((BasicString*)&s2)->assign(p->begin, p->end);
  }
  return this;
}

// @ 0x00694210
Elem* SortPartition(Elem* first, Elem* last, Elem value, int cmp)
{
    int t1000;
    int t1001;
    int t1003;
    int t1006;
    int t1008;
    int t1012;
    int t1014;
    int t1019;
    int t1020;
    t1000 = (int)((int)last);
    t1001 = (int)((int)first);
    t1003 = (int)((int)value.mId);
    for (;;) {
        if ((unsigned int)*(int*)((char*)(t1001) + 4) < (unsigned int)(t1003)) {
            t1001 = (int)(t1001 + (int)60);
        } else {
            t1000 = (int)(t1000 - (int)60);
            if ((unsigned int)(t1003) < (unsigned int)*(int*)((char*)(t1000) + 4)) {
                do {
                    t1000 = (int)(t1000 - (int)60);
                } while ((unsigned int)(t1003) < (unsigned int)*(int*)((char*)(t1000) + 4));
            }
            if ((unsigned int)(t1001) >= (unsigned int)(t1000)) {
                break;
            }
            t1006 = (int)(t1001);
            t1008 = (int)((int)&value);
            memcpy((void*)(t1008), (const void*)(t1006), (unsigned int)((int)60));
            t1012 = (int)(t1001);
            t1014 = (int)(t1000);
            memcpy((void*)(t1012), (const void*)(t1014), (unsigned int)((int)60));
            t1019 = (int)((int)&value);
            t1020 = (int)(t1000);
            memcpy((void*)(t1020), (const void*)(t1019), (unsigned int)((int)60));
            t1001 = (int)(t1001 + (int)60);
        }
    }
    return (Elem*)t1001;
}

// @ 0x00694270
void SortPartial(Elem* first, Elem* mid, Elem* last, int cmp)
{
  SortHeapMake(first, mid, cmp);
  for (Elem* i = mid; i < last; ++i) {
    if (i->mId < first->mId) {
      Elem value = *i;
      *i = *first;
      int n = (int)((char*)mid - (char*)first) / 60;
      SortHeapSift(first, 0, n, 0, value, cmp);
    }
  }
  SortHeapLoop(first, mid, cmp);
}

// @ 0x006943b0
extern "C" Obj60* CopyBackwardObj60(Obj60* first, Obj60* last, Obj60* out)
{
  while (last != first) {
    --last;
    --out;
    out->h = last->h;
    out->x = last->x;
    if (&last->s1 != &out->s1) {
      const Str16* p = &last->s1;
      ((BasicString*)&out->s1)->assign(p->begin, p->end);
    }
    if (&last->s2 != &out->s2) {
      const Str16* p = &last->s2;
      ((BasicString*)&out->s2)->assign(p->begin, p->end);
    }
  }
  return out;
}

// Reads one EA::Variant: type id and flags, then either the value itself or, for the pointer flags, an element count,
// an element size and that many elements into a new block. Every value type has its own reader (SP::Read* above); the
// linker folded the readers of one width, so the cases call the same address without sharing a block.
// c2force-equivalent: stock cl multiplies count by size for the block, retail size by count.
// Reads one EA::Variant: type id and flags, then either the value itself or, for the pointer flags, an element count,
// an element size and that many elements into a new block. Every value type has its own reader (SP::Read* above); the
// linker folded the readers of one width, so the cases call the same address without sharing a block.
// c2force-equivalent: stock cl multiplies count by size for the block, retail size by count.
// @ 0x00694440
bool ReadVariant(EA::IO::IStream* io, EA::Variant* v, int endian)
{
  if (v->mTypeId != 0) {
    EA::Variant tmp;
    *v = tmp;
  }
  bool bResult = EA::IO::ReadUint16(io, &v->mTypeId, 1, endian) && EA::IO::ReadUint16(io, &v->mFlags, 1, endian);

  if ((v->mFlags & 0x30) == 0) {
    switch (v->mTypeId) {
    case 1: bResult = bResult && EA::IO::ReadBool8(io, (bool*)v); break;
    case 2: case 6: bResult = bResult && SP::ReadUint8(io, (uint8_t*)v); break;
    case 3: case 8: bResult = bResult && SP::ReadUint16(io, (uint16_t*)v, endian); break;
    case 5: bResult = bResult && SP::ReadInt8(io, (int8_t*)v); break;
    case 7: bResult = bResult && SP::ReadInt16(io, (int16_t*)v, endian); break;
    case 9: bResult = bResult && SP::ReadInt32(io, (int32_t*)v, endian); break;
    case 10: bResult = bResult && SP::ReadUint32(io, (uint32_t*)v, endian); break;
    case 11: bResult = bResult && SP::ReadInt64(io, (int64_t*)v, endian); break;
    case 12: bResult = bResult && SP::ReadUint64(io, (uint64_t*)v, endian); break;
    case 13: bResult = bResult && SP::ReadFloat(io, (float*)v, endian); break;
    case 14: bResult = bResult && SP::ReadDouble(io, (double*)v, endian); break;
    case 18:
      new (v) CharStringBuf;
      bResult = bResult && ReadString8IO(io, v);
      break;
    case 19:
      new (v) WStr;
      bResult = bResult && ReadString16IO(io, v);
      break;
    case 17:
      v->mFlags = 0;
      v->mTypeId = 0;
      bResult = false;
      break;
    default:
      bResult = bResult && io->Read(v, 0x10) != 0;
      v->mFlags &= 0xfff2;
      break;
    }
  } else if ((v->mFlags & 0x40) == 0) {
    EA::Variant::Pointer& ptr = v->mPointer;
    bResult = bResult && EA::IO::ReadInt32(io, (int*)&ptr.mElementCount, 1, endian) &&
              EA::IO::ReadInt32(io, (int*)&ptr.mElementSize, 1, endian);
    ptr.mpData = operator new(ptr.mElementCount * ptr.mElementSize,
                                  "App/PropertyList/Variant/PointerPtr", 0, 0, 0, 0);
    char* end = (char*)v->mPointer.mpData + v->mPointer.mElementSize * v->mPointer.mElementCount;
    char* p = (char*)v->mPointer.mpData;
    if (p < end) {
      do {
        switch (v->mTypeId) {
        case 1: bResult = bResult && EA::IO::ReadBool8(io, (bool*)p); break;
        case 2: case 6: bResult = bResult && SP::ReadUint8(io, (uint8_t*)p); break;
        case 3: bResult = bResult && SP::ReadUint16(io, (uint16_t*)p, endian); break;
        case 5: bResult = bResult && SP::ReadInt8(io, (int8_t*)p); break;
        case 7: bResult = bResult && SP::ReadInt16(io, (int16_t*)p, endian); break;
        case 8: bResult = bResult && SP::ReadUint16(io, (uint16_t*)p, endian); break;
        case 9: bResult = bResult && SP::ReadInt32(io, (int32_t*)p, endian); break;
        case 10: bResult = bResult && SP::ReadUint32(io, (uint32_t*)p, endian); break;
        case 11: bResult = bResult && SP::ReadInt64(io, (int64_t*)p, endian); break;
        case 12: bResult = bResult && SP::ReadUint64(io, (uint64_t*)p, endian); break;
        case 13: bResult = bResult && SP::ReadFloat(io, (float*)p, endian); break;
        case 14: bResult = bResult && SP::ReadDouble(io, (double*)p, endian); break;
        case 18:
          new (p) CharStringBuf;
          bResult = bResult && ReadString8IO(io, p);
          break;
        case 19:
          new (p) WStr;
          bResult = bResult && ReadString16IO(io, p);
          break;
        case 17:
          v->mFlags = 0;
          v->mTypeId = 0;
          operator delete[](v->mPointer.mpData);
          bResult = false;
          break;
        case 16:
          bResult = bResult && io->Read(p, v->mPointer.mElementSize) != 0;
          break;
        default:
          bResult = bResult && io->Read(p, v->mPointer.mElementSize) != 0;
          v->mFlags &= 0xfffe;
          break;
        }
        p += v->mPointer.mElementSize;
      } while (p < end);
    }
  } else {
    v->mFlags = 0;
    v->mTypeId = 0;
    bResult = false;
  }
  return bResult;
}

// @ 0x00694bf0
extern "C" void CopyNarrowStringBuf(NarrowStringBuf* dst, NarrowStringBuf* src)
{
  if (src != dst) ((BasicString*)dst)->assign(src->begin, src->end);
}
namespace EA { eastl::basic_string<char, eastl::allocator> * ConvertToString8(eastl::basic_string<char, eastl::allocator> *, eastl::basic_string<wchar_t, eastl::allocator> const &); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

int __cdecl FUN_0093c570(...);
void __cdecl FUN_00f47380(...) throw();
struct G0_00694c10 {
    int v_l28[4];
    __forceinline G0_00694c10(int a8, int& t1003) {
        t1003 = (int)EA::ConvertToString8((eastl::basic_string<char, eastl::allocator> *)((int)&v_l28), *(eastl::basic_string<wchar_t, eastl::allocator> const*)a8);
    }
    __forceinline ~G0_00694c10() {
        int t1012;
        int t1013;
        int t1014;
        t1012 = (int)((*(int*)&v_l28[2]));
        t1013 = (int)((*(int*)&v_l28[0]));
        t1014 = (int)(t1012 - t1013);
        if (t1014 > (int)1) {
            if (t1013 != (int)0) {
                operator delete[]((void *)t1013);
            }
        }
    }
};
// @ 0x00694c10
extern "C" void AssignVariantString8(StrBuf* dst, void* v) throw(...)
{
    int t1003;
    G0_00694c10 o0((int)v, t1003);
    if (t1003 != (int)dst) {
        ((BasicString*)dst)->assign((char const *)((unsigned int)*(int*)t1003), (char const *)((unsigned int)*(int*)((char*)t1003 + 4)));
    }
}

// @ 0x00694c80
struct WString_00694c80 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    unsigned mAllocator;
    WString_00694c80& operator=(const WString_00694c80& o)
    {
        if (&o != this)
            ((eastl::string16*)this)->assign(o.mpBegin, o.mpEnd);
        return *this;
    }
    ~WString_00694c80()
    {
        if ((((int)((char*)mpCapacity - (char*)mpBegin) & -2) > 2) && mpBegin)
            operator delete[](mpBegin);
    }
};
static __forceinline WString_00694c80 Convert16(const eastl::string8& s)
{
    WString_00694c80 out;
    EA::ConvertToString16((eastl::string16*)&out, s);
    return out;
}
void __cdecl F_01397890_12_2(const char* src, void* dst)
{
    *((WString_00694c80*)dst) = Convert16(*(const eastl::string8*)src);
}

// @ 0x00694d00
void SortIntro(Elem* first, Elem* last, int depth, int cmp)
{
  while (last - first > 28 && depth > 0) {
    Elem* midp = first + (last - first) / 2;
    Elem* piv = last - 1;
    if (first->mId < midp->mId) {
      if (midp->mId < piv->mId)
        piv = midp;
      else if (first->mId >= piv->mId)
        piv = first;
    } else if (first->mId < piv->mId) {
      piv = first;
    } else if (midp->mId >= piv->mId) {
      piv = midp;
    }
    Elem* cut = SortPartition(first, last, *piv, cmp);
    --depth;
    SortIntro(cut, last, depth, cmp);
    last = cut;
  }
  if (depth == 0)
    SortPartial(first, last, last, cmp);
}

// @ 0x00694e00
extern "C" char* DestroyObj60Range(char* first, char* last, char* out)
{
  while (first != last) {
    char* p = *(char**)(first + 0x50);
    if ((*(char**)(first + 0x58) - p) > 1 && p != 0)
      operator delete[](p);
    p = *(char**)(first + 0x40);
    if ((*(char**)(first + 0x48) - p) > 1 && p != 0)
      operator delete[](p);
    first += 0x60;
    out += 0x60;
  }
  return out;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
// @ 0x00694e60
Big2* Big2::init(void* a)
{
    int t1001 = (int)this;
    *(int*)t1001 = (int)a;
    int t1003 = 0;
    *(int*)((char*)t1001 + 4) = t1003;
    *(int*)((char*)t1001 + 8) = t1003;
    *(int*)((char*)t1001 + 12) = t1003;
    *(int*)((char*)t1001 + 24) = t1003;
    *(int*)((char*)t1001 + 28) = t1003;
    *(int*)((char*)t1001 + 32) = t1003;
    *(int*)((char*)t1001 + 52) = (int)g_01667bae;
    _ReadWriteBarrier();
    *(int*)((char*)t1001 + 44) = (int)g_01667bac;
    *(int*)((char*)t1001 + 48) = (int)g_01667bac;
    *(int*)((char*)t1001 + 60) = (int)g_01667bac;
    *(int*)((char*)t1001 + 64) = (int)g_01667bac;
    *(int*)((char*)t1001 + 68) = (int)g_01667bae;
    _ReadWriteBarrier();
    *(int*)((char*)t1001 + 76) = (int)g_01667bac;
    *(int*)((char*)t1001 + 80) = (int)g_01667bac;
    *(int*)((char*)t1001 + 84) = (int)g_01667bae;
    _ReadWriteBarrier();
    *(int*)((char*)t1001 + 92) = t1003;
    *(int*)((char*)t1001 + 96) = t1003;
    *(int*)((char*)t1001 + 100) = t1003;
    *(int*)((char*)t1001 + 112) = t1003;
    return (Big2*)t1001;
}

// @ 0x00694ec0
void FormatUInt64(eastl::string8& dest, void* pData)
{ unsigned __int64* p = static_cast<unsigned __int64*>(pData); StrSprintf(Basic8(dest), "%I64u", *p); }

// @ 0x00694ee0
void FormatUInt32(eastl::string8& dest, void* pData)
{ unsigned int* p = static_cast<unsigned int*>(pData); StrSprintf(Basic8(dest), "%d", *p); }

// @ 0x00694f00
void FormatInt32(eastl::string8& dest, void* pData)
{ int* p = static_cast<int*>(pData); StrSprintf(Basic8(dest), "%u", *p); }

// @ 0x00694f20
void FormatInt16(eastl::string8& dest, void* pData)
{ short* p = static_cast<short*>(pData); StrSprintf(Basic8(dest), "%d", (int)*p); }

// @ 0x00694f40
void FormatUInt16(eastl::string8& dest, void* pData)
{ unsigned short* p = static_cast<unsigned short*>(pData); StrSprintf(Basic8(dest), "%u", (int)*p); }

// @ 0x00694f60
void FormatInt8(eastl::string8& dest, void* pData)
{ signed char* p = static_cast<signed char*>(pData); StrSprintf(Basic8(dest), "%d", (int)*p); }

// @ 0x00694f80
void FormatUInt8(eastl::string8& dest, void* pData)
{ unsigned char* p = static_cast<unsigned char*>(pData); StrSprintf(Basic8(dest), "%u", (int)*p); }

// @ 0x00694fa0
void FormatBool8(eastl::string8& dest, void* pData)
{ unsigned char* p = static_cast<unsigned char*>(pData); StrSprintf(Basic8(dest), "%d", (int)*p); }

// @ 0x00694fc0
void FormatFloat(eastl::string8& dest, void* pData)
{ float* p = static_cast<float*>(pData); StrSprintf(Basic8(dest), "%f", (double)*p); }

// @ 0x00694fe0
void FormatVector2(eastl::string8& dest, void* pData)
{ float* p = static_cast<float*>(pData); StrSprintf(Basic8(dest), "%f,%f", (double)p[0], (double)p[1]); }

// @ 0x00695010
void FormatVector3(eastl::string8& dest, void* pData)
{ float* p = static_cast<float*>(pData); StrSprintf(Basic8(dest), "%f,%f,%f", (double)p[0], (double)p[1], (double)p[2]); }

// @ 0x00695040
void FormatVector4(eastl::string8& dest, void* pData)
{ float* p = static_cast<float*>(pData); StrSprintf(Basic8(dest), "%f,%f,%f,%f", (double)p[0], (double)p[1], (double)p[2], (double)p[3]); }

// @ 0x00695080
void FormatColorRGB(eastl::string8& dest, void* pData)
{ unsigned int* p = static_cast<unsigned int*>(pData); StrSprintf(Basic8(dest), "0x%08x,0x%08x,0x%08x", p[0], p[2], p[1]); }

static inline int Log2_006950b0(int n)
{
  int i;
  for (i = 0; n; ++i)
    n >>= 1;
  return i - 1;
}


// @ 0x006950b0
void SortElemRange(Elem* first, Elem* last, volatile int cmp)
{
  if (first != last) {
    SortIntro(first, last, 2 * Log2_006950b0(last - first), cmp);
    if ((last - first) > 0x1c) {
      SortInsertionSmall(first, first + 0x1c, cmp);
      SortInsertionRest(first + 0x1c, last, cmp);
    } else {
      SortInsertionSmall(first, last, cmp);
    }
  }
}

// @ 0x00695140
ProfileNode* ProfileParent::GetOrCreate(unsigned key, const wchar_t* name)
{
  HashIter it = gNodeTable.find(key);
  ProfileNode* node;
  if (it == gNodeTable.end()) {
    node = new ("Simulator", 0, 0, 0, 0) ProfileNode(key);
    WStr suffix;
    suffix.sprintf(L" @ 0x%08x", key);
    node->mName = WStrConcat(WStr(name), suffix);
    ((ProfileParentPtrVec&)mChildren).push_back((ProfileParent* const&)node);
    node->mParents.push_back(this);
    gNodeTable.insert(HashPair(key, node));
    if (g_bTextFlag) {
      node->mOpenTag.sprintf(L"<%s>", name);
      node->mCloseTag.sprintf(L"</%s>", name);
    }
  } else {
    node = ((HashPair*)it.mpNode)->second;
    ((ProfileParentPtrVec&)mChildren).push_back((ProfileParent* const&)node);
  node->mParents.push_back(this);
  }
  return node;
}

// @ 0x00695450
void* Sorter::run(char* first)
{
  char* p = first;
  char* old;
  do {
    old = p;
    p += 0x3c;
    if (*(int*)(old + 0x24) == 0) break;
  } while (*(int*)(old + 0x28) != 0);
  bool cmp = false;
  SortElemRange((Elem*)first, (Elem*)p, *(int*)&cmp);
  return this;
}

struct R_s00695490 {
    static void __cdecl FUN_00f47380(...);
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013ebc58[];
extern "C" void __cdecl FUN_00694320(...);
// @ 0x00695490
void Vec60::reserve(unsigned int n)
{
    int t1020;
    int t1004 = (int)this;
    if ((unsigned int)n > (unsigned int)((*(int*)((char*)t1004 + 8) - *(int*)t1004) / 96)) {
        if ((int)n != 0) {
            int t1016 = ((int)n + ((int)n * 2)) * 32;
            t1020 = (int)operator new[]((unsigned int)t1016, (char const *)g_013ebc58, 0, 0, (char const *)g_013ebb38, 209);
        } else {
            t1020 = 0;
        }
        int t1023 = *(int*)((char*)t1004 + 4);
        int t1027 = *(int*)t1004;
        FUN_00694320(t1027, t1023, t1020);
        DestroyObj60Range((char*)t1027, (char*)t1023, (char*)t1020);
        int t1031 = *(int*)t1004;
        if (t1031 != 0) {
            if (*(int*)((char*)t1031 - 4) != 0) {
                operator delete[]((void *)t1031);
            }
        }
        int t1044 = (*(int*)((char*)t1004 + 4) - *(int*)t1004) / 96;
        *(int*)t1004 = t1020;
        *(int*)((char*)t1004 + 4) = (((t1044 + (t1044 * 2)) * 32) + t1020);
        *(int*)((char*)t1004 + 8) = ((((int)n + ((int)n * 2)) * 32) + t1020);
    }
}

static __forceinline SerializerFieldRecord* UninitializedMove60(
    SerializerFieldRecord* first, SerializerFieldRecord* last, SerializerFieldRecord* dest)
{
  SerializerFieldRecord* const result = UninitCopy60(first, last, dest);
  DestroyObj60Range((char*)first, (char*)last, (char*)dest);
  return result;
}

// @ 0x00695550
void Vec60b::DoInsertValue(SerializerFieldRecord* position, const SerializerFieldRecord& value)
{
  if (mpEnd != mpCapacity) {
    const SerializerFieldRecord* pValue = &value;
    if (pValue >= position && pValue < mpEnd)
      ++pValue;
    ::new ((void*)mpEnd) SerializerFieldRecord(*(mpEnd - 1));
    CopyBackwardObj60((Obj60*)position, (Obj60*)(mpEnd - 1), (Obj60*)mpEnd);
    *position = *pValue;
    ++mpEnd;
  } else {
    const unsigned nPreviousSize = (unsigned)(mpEnd - mpBegin);
    const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
    SerializerFieldRecord* pNewData;
    if (nNewSize) {
      const unsigned nBytes = nNewSize * sizeof(SerializerFieldRecord);
      pNewData = (SerializerFieldRecord*)operator new[](
          nBytes, "App", 0, 0,
          "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    } else {
      pNewData = 0;
    }
    SerializerFieldRecord* pNewEnd = UninitializedMove60(mpBegin, position, pNewData);
    ::new ((void*)pNewEnd) SerializerFieldRecord(value);
    pNewEnd = UninitializedMove60(position, mpEnd, pNewEnd + 1);
    if (mpBegin && ((int*)mpBegin)[-1])
      operator delete[](mpBegin);
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
  }
}

// @ 0x00695770
int VarListSerializer::Execute(FieldReport* report)
{
  if (g_bTextFlag)
    report->mTexts.Reserve(mSerializableVarCount);
  report->mFields.Reserve(mSerializableVarCount);
  for (int i = 0; i < mSerializableVarCount; ++i) {
    SP::cDataSerializationInfo& info = mDataSerializationInfos[i];
    SP::cDataSerializerGeneric* ser = info.mpSerializer;
    if (ser->mpBinderContext == 0)
      ser->mpBinderContext = mpObject;
    if (ser->mpWriteWideFunc && ser->mpDataBinderFunc)
      ser->mpWriteWideFunc(report, ser->mpDataBinderFunc(ser));
    if (g_bTextFlag) {
      const char* name = ser->mpStaticFieldName;
      CharString value;
      if (ser->mpWriteStringFunc && ser->mpDataBinderFunc) {
        ser->mpWriteStringFunc(value, ser->mpDataBinderFunc(ser));
        if (value.mpBegin != value.mpEnd) {
          CharString tagged;
          StrSprintf(Basic8(tagged), "<%s>%s</%s>", name, value.mpBegin, name);
          ((WStrTmpVec*)&report->mTexts)->push_back(ConvertToString16(tagged));
        }
      }
    }
    ser->mpBinderContext = info.mpBinderContext;
  }
  return mSerializableVarCount;
}

// @ 0x00695960
int VarListSerializer::GetFields(FieldVec& out)
{
  ((Vec60*)&out)->reserve(mSerializableVarCount);
  for (int i = 0; i < mSerializableVarCount; ++i) {
    SP::cDataSerializationInfo& info = mDataSerializationInfos[i];
    SP::cDataSerializerGeneric* ser = info.mpSerializer;
    if (ser->mpBinderContext == 0)
      ser->mpBinderContext = mpObject;
    FieldEntry entry;
    entry.mName.assign(ser->mpStaticFieldName);
    entry.mpObject = mpObject;
    *static_cast<SP::cDataSerializerGeneric*>(&entry) = *ser;
    if (ser->mpWriteStringFunc && ser->mpDataBinderFunc)
      ser->mpWriteStringFunc(entry.mValue, ser->mpDataBinderFunc(ser));
    ser->mpBinderContext = info.mpBinderContext;
    out.push_back(entry);
  }
  return mSerializableVarCount;
}

// @ 0x00695b40
bool ProfileParent::AddChild(unsigned obj, const void* desc, const wchar_t* name)
{
  HashIter it = gNodeTable.find(obj);
  if (it == gNodeTable.end()) {
    ProfileNode* node = GetOrCreate(obj, name);
    VarListSerializer local((void*)obj, (SP::cDataSerializerGeneric*)desc, 0x1a80d26);
    return local.Execute((FieldReport*)node) != 0;
  }
  HashPair* entry = (HashPair*)it.mpNode;
  mChildren.push_back(entry->second);
  ProfileNode* node = entry->second;
  node->mParents.push_back(this);
  return true;
}

// globals this file uses, with the values the game starts with
ProfileNodeTable gNodeTable;  // 0x0152d69c
