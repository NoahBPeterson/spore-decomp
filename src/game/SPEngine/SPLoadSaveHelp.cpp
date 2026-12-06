// src/game/SPEngine/SPLoadSaveHelp.cpp
// Object file: SPEngine/SPLoadSaveHelp.obj.

#include "game/types.h"
#include "SP/cDataSerializationInfo.h"
#include "SP/cVarListSerializer.h"
#include "EA/Variant.h"
#include "EA/Thread/Mutex.h"
#include "eastl/allocator.h"
#include "eastl/string.h"
#include "cDataSerializationInfoLessCompare.h"
#include <new>
#include <intrin.h>
#include <wchar.h>

extern "C" __declspec(dllimport) long __cdecl atol(const char*);
extern "C" __declspec(dllimport) unsigned long __cdecl strtoul(const char*, char**, int);
extern "C" __declspec(dllimport) double __cdecl strtod(const char*, char**);
extern "C" __declspec(dllimport) int __cdecl sscanf(const char*, const char*, ...);

typedef unsigned int u32;

// unnamed retail callees and globals (address in the comment)
extern void* g_RegVtbl;
extern char gEmptyString[];                                                   // 0x01667bac
extern "C" char gA[];                                                         // 0x01667bac
extern "C" char gB[];                                                         // 0x01667bae
extern "C" char g_bTextFlag;                                                  // 0x01600c5c
extern "C" void* g_vtbl_1403970[];                                            // 0x01403970

__declspec(noinline) long long ParseInt64Str(const char*, int, int);          // 0x0092d6f0
__declspec(noinline) void* GetRegManager();                                   // 0x00920090

__declspec(noalias) bool EA_IO_WriteUint32(void*, const void*, int, int); // 0x0093aa70
bool EA_IO_WriteBytes(void*, const void*, int);
bool EA_IO_WriteUint16(void*, const void*, int, int);
void EA_IO_ReadUint64(void*, void*, void*, void*);                            // 0x0093a800
void EA_IO_WriteUint64(void*, const void*, void*, void*);                     // 0x0093ab10

extern "C" bool EA_IO_ReadInt32(void* io, void* p, int n, int f);             // 0x0093a780
extern "C" bool EA_IO_ReadUint8(void* io, void* p, int n);                    // 0x0093a6c0
extern "C" void Str_DoInsertValue(char* dest, const char* src, int n);        // 0x011e0744
extern "C" void* __fastcall AutoRef_assign(void* dst, void* src);             // 0x00b5f950
extern "C" void AutoRef_assignRef(void* a, void* b);                          // 0x00ac9480
extern "C" void operator_delete_arr(void* p);                                 // 0x00f47380
extern "C" void EA_sprintf(void* dst, const char* fmt, ...);                  // 0x00472fe0
extern "C" void* EASTL_alloc6(unsigned sz, const char* name, int a, int b,
                              const char* file, int line);                    // 0x00f473a0
void* EASTL_alloc(size_t sz, const char* name, int a, int b,
                  const char* file, int line);                                // 0x00f473a0
void* operator new(unsigned int size, const char* name, int flags,
                   unsigned int dflags, const char* file, int line);          // 0x00f473a0

extern "C" bool WriteBool8(void* io, unsigned char v);                        // 0x00571f10
extern "C" bool WriteUint8(void* io, unsigned char v);                        // 0x00692780
extern "C" bool WriteUint16(void* io, unsigned short v, int p);               // 0x006927a0
extern "C" bool WriteUint32(void* io, unsigned int v, int p);                 // 0x006927c0
extern "C" bool WriteFloat32(void* io, float v, int p);                       // 0x006927c0
extern "C" bool WriteUint64Parts(void* io, unsigned int a, unsigned int b, int p); // 0x006927e0
extern "C" bool WriteFloat64(void* io, double v, int p);                      // 0x006927e0
extern "C" bool WriteBlob32IO(void* io, void* v);                             // 0x00692e00
extern "C" bool WriteBlob16IO(void* io, void* v);                             // 0x00692e50

// Stream interfaces
class cStreamPos {
 public:
  virtual void Reserved0();
  virtual void Reserved1();
  virtual void Reserved2();
  virtual void Reserved3();
  virtual void Reserved4();
  virtual void Reserved5();
  virtual void Reserved6();
  virtual void Reserved7();
  virtual void Reserved8();
  virtual int Tell(int);
  virtual void Seek(int, int);
};

class cStreamWriter {
 public:
  virtual void Reserved0();
  virtual void Reserved1();
  virtual void Reserved2();
  virtual void Reserved3();
  virtual void Reserved4();
  virtual void Reserved5();
  virtual cStreamPos* GetStream();
};

class cOutStream {
 public:
  virtual void Reserved0();
  virtual void Reserved1();
  virtual void Reserved2();
  virtual void Reserved3();
  virtual void Reserved4();
  virtual void Reserved5();
  virtual void Reserved6();
  virtual bool IsOk();
  virtual cStreamWriter* GetWriter();
};

static inline void WriteU32(cOutStream* s, unsigned int v) {
  unsigned int t = v;
  cStreamPos* st = s->GetWriter()->GetStream();
  EA_IO_WriteUint32(st, &t, 1, 0);
}

struct IStreamPos {
  virtual void Reserved0();
  virtual void Reserved1();
  virtual void Reserved2();
  virtual void Reserved3();
  virtual void Reserved4();
  virtual void Reserved5();
  virtual void Reserved6();
  virtual void Reserved7();
  virtual void Reserved8();
  virtual int GetPosition(int whence);                                        // +0x24
  virtual void SetPosition(int pos, int whence);                              // +0x28
};

struct IStreamMid {
  virtual void Reserved0();
  virtual void Reserved1();
  virtual void Reserved2();
  virtual void Reserved3();
  virtual void Reserved4();
  virtual void Reserved5();
  virtual IStreamPos* GetStream();                                            // +0x18
};

struct ISerialStream {
  virtual void Reserved0();
  virtual void Reserved1();
  virtual void Reserved2();
  virtual void Reserved3();
  virtual void Reserved4();
  virtual void Reserved5();
  virtual void Reserved6();
  virtual bool IsOk();                                                        // +0x1c
  virtual IStreamMid* GetMid();                                               // +0x20
};

struct VStream {
  virtual void Reserved00(); virtual void Reserved04(); virtual void Reserved08(); virtual void Reserved0c();
  virtual void Reserved10(); virtual void Reserved14(); virtual void Reserved18(); virtual void Reserved1c();
  virtual void Reserved20(); virtual void Reserved24(); virtual void Reserved28(); virtual void Reserved2c();
  virtual int Read(void* buf, int size);                                      // +0x30
};

#define READ_I32(dst) do { IStreamPos* rs_ = stream->GetMid()->GetStream(); EA_IO_ReadInt32(rs_, &(dst), 1, 0); } while (0)

static inline bool WriteU16(void* io, unsigned int v, int param) {
  return EA_IO_WriteUint16(io, &v, 1, param);
}
static inline bool WriteU32Val(void* io, unsigned int v, int param) {
  return EA_IO_WriteUint32(io, &v, 1, param);
}

// Retail cDataSerializerGeneric is 0x3c bytes (header SP/cDataSerializerGeneric.h is 0x34 bytes)
struct DataSerializerEntry {
  const char* mpStaticFieldName;                                              // +0x00
  unsigned int mId;                                                           // +0x04
  unsigned int mData[4];                                                      // +0x08
  void* mpBinderContext;                                                      // +0x18
  void (*mpUnloadFunc)(void*);                                                // +0x1c
  void* (*mpDataBinderFunc)(DataSerializerEntry*);                            // +0x20
  bool (*mpReadFunc)(void*, void*);                                           // +0x24
  void* mpWriteFunc;                                                          // +0x28
  void* mpReadStringFunc;                                                     // +0x2c
  void (*mpWriteStringFunc)(void*, void*);                                    // +0x30
  void (*mpWriteWideFunc)(void*, void*);                                      // +0x34
  void* mpReserved38;                                                         // +0x38
};

struct SerializationInfo {
  unsigned int mId;                                                           // +0x00
  unsigned int mDataSize;                                                     // +0x04
  bool mbSerialized;                                                          // +0x08
  void* mpBinderContext;                                                      // +0x0c
  DataSerializerEntry* mpSerializer;                                          // +0x10
};

SerializationInfo* __cdecl LowerBoundInfo(
    SerializationInfo* first, SerializationInfo* last,
    const SerializationInfo& value, cDataSerializationInfoLessCompare comp);  // 0x00e0e9f0

struct FieldVec;
struct FieldReport;

class VarListSerializer {
 public:
  SerializationInfo mDataSerializationInfos[128];                             // +0x000
  int mSerializableVarCount;                                                  // +0xa00
  int mSerializedVarCount;                                                    // +0xa04
  unsigned int mSignature;                                                    // +0xa08
  void* mpObject;                                                             // +0xa0c
  DataSerializerEntry* mpSerializerList;                                      // +0xa10

  VarListSerializer(void* object, DataSerializerEntry* list, unsigned int sig); // 0x00692880/0x00692f90
  void Init(void* obj, DataSerializerEntry* list, unsigned int sig);          // 0x00692880
  bool Serialize(cOutStream* stream);                                         // 0x00692900
  bool Serialize(ISerialStream* stream);                                      // 0x00693e10
  void Unload();                                                              // 0x00692c50
  int Execute(FieldReport* report);                                           // 0x00695770
  int GetFields(FieldVec& out);                                               // 0x00695960
};

struct VarListCtorHost : VarListSerializer {
  VarListSerializer* Construct(void* obj, DataSerializerEntry* list, unsigned int sig); // 0x00692f90
};

// Sort / Blob / RegList helpers
struct SortRec { unsigned int f[15]; };
struct BlobRange { void* mpBegin; void* mpEnd; };
struct cRegNode {
  void* mpVtbl;
  cRegNode* mpNext;
  void* mpData;
  char mState;
  cRegNode* Construct(void* data);                                            // 0x00692f60
};
extern cRegNode* g_pRegList;                                                  // 0x01600c58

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
extern "C" Elem* SortPartition(Elem* first, Elem* last, Elem value);          // 0x00694210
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
  void assign(const char* b, const char* e);
};

struct CString {
  char* begin;
  char* end;
  char* cap;
  void resize(int n, char c);
};

struct Str16 {
  char* begin;
  char* end;
  char* cap;
  void* mAlloc;
  void RangeInitialize(int n);
  void assign(const char* b, const char* e);
  Str16(const Str16& src);
};

Str16::Str16(const Str16& src) {
  begin = 0; end = 0; cap = 0;
  int n = (int)(src.end - src.begin);
  RangeInitialize(n + 1);
  Str_DoInsertValue(begin, src.begin, n);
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
  ~StrBuf() { if ((cap - begin) > 1 && begin) operator_delete_arr(begin); }
  void assign(const char* b, const char* e);
};
extern "C" StrBuf EA_ConvertToString8(void* v);

// C3 binding helpers
typedef void (__thiscall* VFn)(void*);
typedef bool (__thiscall* VFnB)(void*);
#define VTABLE(o) (*(void***)(o))

struct IC3Out {
  virtual void Slot0();
  virtual void Release();
  virtual void Slot2();
  virtual void Slot3();
  virtual void Slot4();
  virtual void Slot5();
  virtual void Slot6();
  virtual bool IsBound();
};

struct IC3Target {
  virtual void Slot0();
  virtual void Slot1();
  virtual void Slot2();
  virtual void Slot3();
  virtual void Slot4();
  virtual void Slot5();
  virtual bool QueryOutA(void* args, IC3Out** out);
  virtual void ReleaseOutA(IC3Out* out);
  virtual void Slot8();
  virtual bool QueryOutB(void* args, IC3Out** out, int flag);
  virtual void ReleaseOutB(IC3Out* out);
};

struct C3 {
  void* vtbl;
  void* p4;
  void* p8;
  int bindA(IC3Target* obj, void* a, void* b, void* c);                      // 0x006939b0
  int bindB(IC3Target* obj, void* a, void* b, void* c);                      // 0x00693aa0
};

struct IC3Ref { virtual void Slot0(); virtual void Release(); };
struct C3Ref {
  IC3Ref* mp;
  C3Ref() : mp(0) {}
  ~C3Ref() { if (mp) mp->Release(); }
};
struct C3ObjA {
  virtual void Slot0();
  C3Ref p4;
  C3Ref p8;
  C3ObjA(IC3Target* a, void* b, void* c, void* d);                            // 0x00693cd0
};
struct C3ObjB {
  virtual void Slot0();
  C3Ref p4;
  C3Ref p8;
  C3ObjB(IC3Target* a, void* b, void* c, void* d);                            // 0x00693d60
};

// Variant I/O helpers
extern "C" bool ReadUInt16IO(VStream* io, void* p, int n, int endian);        // 0x0093a700
extern "C" bool ReadInt32IO(VStream* io, void* p, int n, int endian);         // 0x0093a780
extern "C" bool ReadBoolIO(VStream* io, void* v);                             // 0x0093ac80
extern "C" bool ReadUint8IO(VStream* io, void* v);                            // 0x00593840
extern "C" bool ReadUint16Val(VStream* io, void* v, int endian);              // 0x00692720
extern "C" bool ReadUint32Val(VStream* io, void* v, int endian);              // 0x00692740
extern "C" bool ReadUint64Val(VStream* io, void* v, int endian);              // 0x00692760
extern "C" bool ReadString8IO(VStream* io, void* v);                          // 0x00693c70
extern "C" bool ReadString16IO(VStream* io, void* v);                         // 0x00693890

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

namespace eastl {
inline size_t CharStrlen(const char* p) {
  const char* pCurrent = p;
  while (*pCurrent++) {}
  return (size_t)(pCurrent - p - 1);
}
}  // namespace eastl

struct CharStringBuf {
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  eastl::allocator mAllocator;
  CharStringBuf() : mpBegin(0), mpEnd(0), mpCapacity(0) { AllocateSelf(); }
  ~CharStringBuf() { DeallocateSelf(); }
  void AllocateSelf() { mpBegin = gEmptyString; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
  void DeallocateSelf() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin) delete[] mpBegin;
  }
  CharStringBuf& assign(const char* pBegin, const char* pEnd);                // 0x00454cb0
  CharStringBuf& assign(const char* p) {
    return assign(p, p + eastl::CharStrlen(p));
  }
};

void* DefaultDataBinder(DataSerializerEntry*);                                // 0x011874d0

struct FieldEntryBase : DataSerializerEntry {
  FieldEntryBase() {
    mpStaticFieldName = "field_name";
    mId = 0xffffffff;
    mData[0] = 0;
    mpBinderContext = 0;
    mpUnloadFunc = 0;
    mpDataBinderFunc = (void* (*)(DataSerializerEntry*))DefaultDataBinder;
    mpReadFunc = 0; mpWriteFunc = 0; mpReadStringFunc = 0; mpWriteStringFunc = 0;
    mpWriteWideFunc = 0; mpReserved38 = 0;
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
  void reserve(unsigned n);                                                   // 0x00695490
  void push_back(const FieldEntry& e);                                        // 0x006956f0
};

struct WStrTmp {
  wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; eastl::allocator mAllocator;
  WStrTmp() {}
  ~WStrTmp() {
    if ((int)(((unsigned)((char*)mpCapacity - (char*)mpBegin)) & 0xfffffffeu) > 2 && mpBegin)
      delete[] (char*)mpBegin;
  }
};

struct CharString : CharStringBuf {
  CharString& sprintf(const char* fmt, ...);                                  // 0x00472fe0
};
WStrTmp ConvertToString16(const CharStringBuf& s);                            // 0x0093c6d0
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
SerializerFieldRecord* UninitFill60(SerializerFieldRecord* first, SerializerFieldRecord* last, SerializerFieldRecord* dst); // 0x00694e00
void CopyBackward60(SerializerFieldRecord* first, SerializerFieldRecord* last, SerializerFieldRecord* dstEnd); // 0x006943b0

struct Vec60b {
  SerializerFieldRecord* mpBegin;
  SerializerFieldRecord* mpEnd;
  SerializerFieldRecord* mpCapacity;
  SerializerFieldRecord* DoAllocate(unsigned n) {
    return n ? (SerializerFieldRecord*)EASTL_alloc6(
        n * 0x60, "App", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
  }
  void DoInsertValue(SerializerFieldRecord* position, const SerializerFieldRecord& value); // 0x00695550
};

struct WStr {
  wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; eastl::allocator mAllocator;
  WStr() { mpBegin = (wchar_t*)gEmptyString; mpEnd = mpBegin; mpCapacity = (wchar_t*)(gEmptyString + 2); }
  ~WStr() {
    if ((int)(((unsigned)((char*)mpCapacity - (char*)mpBegin)) & 0xfffffffeu) > 2 && mpBegin)
      delete[] (char*)mpBegin;
  }
  WStr& sprintf(const wchar_t* fmt, ...);                                     // 0x0041e050
  WStr& assign(const wchar_t* b, const wchar_t* e);                           // 0x00423650
  WStr& operator=(const WStr& x) {
    if (&x != this) assign(x.mpBegin, x.mpEnd);
    return *this;
  }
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
WStr WStrConcat(const cWString& a, const WStr& b);                            // 0x00688f00

struct ProfileNode;
struct ProfileNodePtrVec {
  ProfileNode** mpBegin; ProfileNode** mpEnd; ProfileNode** mpCapacity;
  void DoInsertValue(ProfileNode** pos, ProfileNode*& value);                 // 0x00690b80
  void push_back(ProfileNode* const& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) ProfileNode*(value);
    else
      DoInsertValue(mpEnd, (ProfileNode*&)value);
  }
};

struct ProfileParent;
struct ProfileParentPtrVec {
  ProfileParent** mpBegin; ProfileParent** mpEnd; ProfileParent** mpCapacity;
  void DoInsertValue(ProfileParent** pos, ProfileParent*& value);             // 0x00690b80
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
  ProfileNode* init(unsigned key);                                            // 0x00694e60
};

struct ProfileParent {
  uint32_t mReserved0;
  ProfileNodePtrVec mChildren;                                                // +0x04
  ProfileNode* GetOrCreate(unsigned key, const wchar_t* name);                // 0x00695140
  bool AddChild(unsigned obj, const void* desc, const wchar_t* name);         // 0x00695b40
};

struct HashIter {
  void* mpNode;
  void** mpBucket;
  bool operator==(const HashIter& x) const { return mpNode == x.mpNode; }
};
struct HashPair { unsigned first; ProfileNode* second; };
struct HashResult { HashIter mIter; bool mbInserted; };

struct ProfileNodeTable {
  void* mpReserved0;
  void** mpBucketArray;                                                       // +0x04
  unsigned mnBucketCount;                                                     // +0x08
  HashIter end() const {
    HashIter i;
    i.mpNode = mpBucketArray[mnBucketCount];
    i.mpBucket = mpBucketArray + mnBucketCount;
    return i;
  }
  HashIter find(const unsigned& key) const;                                   // 0x00645ed0
  HashResult insert(const HashPair& value, bool b);                           // 0x007c3990
};
extern ProfileNodeTable gNodeTable;                                           // 0x0152d69c

// @ 0x00692720
void IO_Fwd_A(void* a, void* b, void* c)
{ ReadUInt16IO((VStream*)a, b, 1, (int)c); }

// @ 0x00692740
void IO_ReadInt32(void* a, void* b, void* c)
{ EA_IO_ReadInt32(a, b, 1, (int)c); }

// @ 0x00692760
void IO_Fwd_B(void* a, void* b, void* c)
{ EA_IO_ReadUint64(a, b, (void*)1, c); }

// @ 0x00692780
void IO_WriteValue(void* a, int value)
{ EA_IO_WriteBytes(a, &value, 1); }

// @ 0x006927a0
void IO_WriteUint16(void* a, unsigned short b, void* c)
{ EA_IO_WriteUint16(a, &b, 1, (int)c); }

// @ 0x006927c0
void IO_WriteUint32(void* a, unsigned int b, void* c)
{ EA_IO_WriteUint32(a, &b, 1, (int)c); }

// @ 0x006927e0
void IO_Fwd_C(void* a, void* b, void* c, void* d)
{ EA_IO_WriteUint64(a, &b, (void*)1, d); }

// @ 0x00692880
void VarListSerializer::Init(void* obj, DataSerializerEntry* list, unsigned int sig)
{
  mpObject = obj;
  mpSerializerList = list;
  mSerializableVarCount = 0;
  mSerializedVarCount = 0;
  mSignature = sig;
  DataSerializerEntry* p = list;
  while (p->mpWriteFunc != 0 && p->mpReadFunc != 0) {
    if (mSerializableVarCount >= 0x80) break;
    SerializationInfo* info = &mDataSerializationInfos[mSerializableVarCount];
    info->mpSerializer = p;
    info->mbSerialized = false;
    info->mDataSize = 0;
    info->mId = p->mId;
    info->mpBinderContext = p->mpBinderContext;
    mSerializableVarCount = mSerializableVarCount + 1;
    p = (DataSerializerEntry*)((char*)p + sizeof(DataSerializerEntry));
  }
}

#define WRITE_U32(s, v) do { \
  cStreamWriter* __restrict w_ = (s)->GetWriter(); \
  unsigned int t_ = (v); \
  cStreamPos* st_ = w_->GetStream(); \
  EA_IO_WriteUint32(st_, &t_, 1, 0); \
} while (0)

// @ 0x00692900
bool VarListSerializer::Serialize(cOutStream* stream)
{
  cStreamPos* pos = stream->GetWriter()->GetStream();
  bool ok = true;
  WRITE_U32(stream, mSignature);
  WRITE_U32(stream, 0);
  int startPos = pos->Tell(0);
  WRITE_U32(stream, 0);
  for (int i = 0; i < mSerializableVarCount; ++i) {
    WRITE_U32(stream, 0);
    WRITE_U32(stream, 0);
  }
  for (mSerializedVarCount = 0; mSerializedVarCount < mSerializableVarCount; ++mSerializedVarCount) {
    int idx = mSerializedVarCount;
    SerializationInfo* info = &mDataSerializationInfos[idx];
    DataSerializerEntry* ser = info->mpSerializer;
    int before = pos->Tell(0);
    if (ser->mpBinderContext == 0) ser->mpBinderContext = mpObject;
    void* value = ser->mpDataBinderFunc(ser);
    bool r = ((bool (*)(cOutStream*, void*))ser->mpWriteFunc)(stream, value);
    info->mbSerialized = (r && stream->IsOk()) ? 1 : 0;
    ser->mpBinderContext = info->mpBinderContext;
    if (!info->mbSerialized) {
      __debugbreak();
      info->mDataSize = 0;
      ok = false;
      pos->Seek(before, 0);
      break;
    }
    info->mDataSize = pos->Tell(0) - before;
  }
  int endPos = pos->Tell(0);
  pos->Seek(startPos - 4, 0);
  WRITE_U32(stream, endPos - startPos);
  WRITE_U32(stream, mSerializedVarCount);
  for (int i = 0; i < mSerializedVarCount; ++i) {
    WRITE_U32(stream, mDataSerializationInfos[i].mId);
    WRITE_U32(stream, mDataSerializationInfos[i].mDataSize);
  }
  pos->Seek(endPos, 0);
  return ok && stream->IsOk();
}

// @ 0x00692c50
void VarListSerializer::Unload()
{
  for (int i = 0; i < mSerializableVarCount; ++i) {
    SerializationInfo& info = mDataSerializationInfos[i];
    if (info.mbSerialized) continue;
    DataSerializerEntry* p = info.mpSerializer;
    if (p->mpUnloadFunc == 0) continue;
    if (p->mpBinderContext == 0) p->mpBinderContext = mpObject;
    p->mpUnloadFunc(p);
    p->mpBinderContext = info.mpBinderContext;
  }
}

// @ 0x00692ca0
int Info_AddOffset(void* p)
{
  return *(int*)((char*)p + 0x18) + *(int*)((char*)p + 8);
}

// @ 0x00692cb0
void SortRecords_A(void* first, void* last)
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
void SortRecords_B(SortRec* first, SortRec* last)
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
void SortRecords_C(SortRec* base, int top, int hole, SortRec value)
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
unsigned char WriteBlob32(void* writer, BlobRange* range)
{
  int size = (int)((char*)range->mpEnd - (char*)range->mpBegin);
  int tmp = size;
  if (!EA_IO_WriteUint32(writer, &tmp, 1, 0)) return 0;
  if (size != 0) {
    char* begin = (char*)range->mpBegin;
    return (unsigned char)EA_IO_WriteBytes(writer, begin, size);
  }
  return 1;
}

// @ 0x00692e50
unsigned char WriteBlob16(void* writer, BlobRange* range)
{
  int size = (int)((char*)range->mpEnd - (char*)range->mpBegin) >> 1;
  int tmp = size;
  if (!EA_IO_WriteUint32(writer, &tmp, 1, 0)) return 0;
  if (size != 0) {
    char* begin = (char*)range->mpBegin;
    return (unsigned char)EA_IO_WriteUint16(writer, begin, size, 1);
  }
  return 1;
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
  mpVtbl = (void*)&g_RegVtbl;
  mpNext = 0;
  mpData = data;
  mState = 0;
  if (g_pRegList != 0) mpNext = g_pRegList;
  g_pRegList = this;
  return this;
}

// @ 0x00692f90
VarListSerializer* VarListCtorHost::Construct(void* obj, DataSerializerEntry* list, unsigned int sig)
{
  Init(obj, list, sig);
  return this;
}

// @ 0x00692fb0
void ClearBuffer(signed char** p)
{
  if (*p != (signed char*)p[1]) {
    **p = 0;
    p[1] = *p;
  }
}

// @ 0x00692fd0
void ParseInt64(const char** src, long long* out)
{
  const char* s = src[0];
  out[0] = ParseInt64Str(s, 0, 10);
}

// @ 0x00692ff0
void ParseLong(const char** src, long* out)
{ const char* s = src[0]; out[0] = atol(s); }

// @ 0x00693010
void ParseShort(const char** src, short* out)
{ const char* s = src[0]; out[0] = (short)atol(s); }

// @ 0x00693030
void ParseUShort(const char** src, unsigned short* out)
{ const char* s = src[0]; out[0] = (unsigned short)strtoul(s, 0, 10); }

// @ 0x00693050
void ParseChar(const char** src, signed char* out)
{ const char* s = src[0]; out[0] = (signed char)atol(s); }

// @ 0x00693070
void ParseUChar(const char** src, unsigned char* out)
{ const char* s = src[0]; out[0] = (unsigned char)strtoul(s, 0, 10); }

// @ 0x00693090
void ParseULong(const char** src, unsigned long* out)
{ const char* s = src[0]; out[0] = strtoul(s, 0, 10); }

// @ 0x006930b0
void ParseFloat(const eastl::string8& source, void* out)
{
  char* end;
  const char* text = source.c_str();
  double value = strtod(text, &end);
  *static_cast<float*>(out) = (float)value;
}

// @ 0x006930d0
void ParseVector2(const char** src, float* out)
{ sscanf(*src, "%f,%f", out, out + 1); }

// @ 0x006930f0
void ParseVector3(const char** src, float* out)
{ sscanf(*src, "%f,%f,%f", out, out + 1, out + 2); }

// @ 0x00693120
void ParseVector4(const char** src, float* out)
{ sscanf(*src, "%f,%f,%f", out, out + 1, out + 2, out + 3); }

// @ 0x00693150
void ParseColorRGB(const char** src, unsigned int* out)
{
  sscanf(*src, "0x%08x,0x%08x,0x%08x", out, out + 2, out + 1);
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

// @ 0x00693390
extern "C" bool WriteVariant(void* io, EA::Variant* info, int param)
{
  bool ok = WriteU16(io, info->mTypeId, param) && WriteU16(io, info->mFlags, param);

  if ((info->mFlags & 0x30) == 0) {
    unsigned char* p = (unsigned char*)info;
    switch (info->mTypeId) {
    case 1: if (ok && WriteBool8(io, *p)) return true; break;
    case 2: case 6: if (ok && WriteUint8(io, *p)) return true; break;
    case 3: if (ok && WriteUint16(io, *(unsigned short*)p, param)) return true; break;
    case 5: if (ok && WriteUint8(io, *p)) return true; break;
    case 7: if (ok && WriteUint16(io, *(unsigned short*)p, param)) return true; break;
    case 8: if (ok && WriteUint16(io, *(unsigned short*)p, param)) return true; break;
    case 9: if (ok && WriteUint32(io, *(unsigned int*)p, param)) return true; break;
    case 10: if (ok && WriteUint32(io, *(unsigned int*)p, param)) return true; break;
    case 11: if (ok && WriteUint64Parts(io, *(unsigned int*)p, *(unsigned int*)(p + 4), param)) return true; break;
    case 12: if (ok && WriteUint64Parts(io, *(unsigned int*)p, *(unsigned int*)(p + 4), param)) return true; break;
    case 13: if (ok && WriteFloat32(io, *(float*)p, param)) return true; break;
    case 14: if (ok && WriteFloat64(io, *(double*)p, param)) return true; break;
    case 18: if (ok && WriteBlob32IO(io, p)) return true; break;
    case 19: if (ok && WriteBlob16IO(io, p)) return true; break;
    case 17: break;
    default: if (ok && ((bool (__thiscall*)(void*, unsigned char*, int))VTABLE(io)[0x38 / 4])(io, p, 0x10)) return true; break;
    }
    return false;
  }

  if ((info->mFlags & 0x40) != 0)
    return false;
  unsigned char* data = (unsigned char*)info->mPointer.mpData;
  int stride = (int)info->mPointer.mElementCount;
  int count = (int)info->mPointer.mElementSize;
  ok = ok && WriteU32Val(io, stride, param) && WriteU32Val(io, count, param);
  unsigned char* end = data + count * stride;
  for (unsigned char* p = data; p < end; p += stride) {
    switch (info->mTypeId) {
    case 1: ok = ok && WriteBool8(io, *p); break;
    case 2: case 6: ok = ok && WriteUint8(io, *p); break;
    case 3: ok = ok && WriteUint16(io, *(unsigned short*)p, param); break;
    case 5: ok = ok && WriteUint8(io, *p); break;
    case 7: ok = ok && WriteUint16(io, *(unsigned short*)p, param); break;
    case 8: ok = ok && WriteUint16(io, *(unsigned short*)p, param); break;
    case 9: ok = ok && WriteUint32(io, *(unsigned int*)p, param); break;
    case 10: ok = ok && WriteUint32(io, *(unsigned int*)p, param); break;
    case 11: ok = ok && WriteUint64Parts(io, *(unsigned int*)p, *(unsigned int*)(p + 4), param); break;
    case 12: ok = ok && WriteUint64Parts(io, *(unsigned int*)p, *(unsigned int*)(p + 4), param); break;
    case 13: ok = ok && WriteFloat32(io, *(float*)p, param); break;
    case 14: ok = ok && WriteFloat64(io, *(double*)p, param); break;
    case 18: ok = ok && WriteBlob32IO(io, p); break;
    case 19: ok = ok && WriteBlob16IO(io, p); break;
    case 16: ok = ok && ((bool (__thiscall*)(void*, unsigned char*, int))VTABLE(io)[0x38 / 4])(io, p, stride); break;
    case 17: ok = false; break;
    default: ok = ok && ((bool (__thiscall*)(void*, unsigned char*, int))VTABLE(io)[0x38 / 4])(io, p, stride); break;
    }
  }
  return ok;
}

// @ 0x00693900
extern "C" void __fastcall C3_Destroy(C3* self)
{
  self->vtbl = g_vtbl_1403970;
  if (self->p8) {
    void* p = self->p8;
    if (((VFnB)((*(void***)p)[6]))(p))
      ((VFn)((*(void***)p)[5]))(p);
  }
  if (self->p8) {
    void* t = self->p8;
    self->p8 = 0;
    ((VFn)((*(void***)t)[1]))(t);
  }
  if (self->p4) {
    void* t = self->p4;
    self->p4 = 0;
    ((VFn)((*(void***)t)[1]))(t);
    *(volatile void**)&self->p4 = 0;
  }
}

// @ 0x006939b0
int C3::bindA(IC3Target* obj, void* a, void* b, void* c)
{
  if (obj != 0) {
    int args[3];
    args[0] = (int)b;
    args[1] = (int)a;
    args[2] = (int)c;
    IC3Out* out = 0;
    if (obj->QueryOutA(args, &out)) {
      if (!out->IsBound()) {
        obj->ReleaseOutA(out);
      } else {
        AutoRef_assign(&p4, obj);
        AutoRef_assignRef(&p8, &out);
      }
    }
    if (out)
      out->Release();
  }
  return (p4 != 0 && p8 != 0) ? 1 : 0;
}

// @ 0x00693aa0
int C3::bindB(IC3Target* obj, void* a, void* b, void* c)
{
  if (obj != 0) {
    int args[3];
    args[0] = (int)b;
    args[1] = (int)a;
    args[2] = (int)c;
    IC3Out* out = 0;
    if (obj->QueryOutB(args, &out, 1)) {
      if (!out->IsBound()) {
        obj->ReleaseOutB(out);
      } else {
        AutoRef_assign(&p4, obj);
        AutoRef_assignRef(&p8, &out);
      }
    }
    if (out)
      out->Release();
  }
  return (p4 != 0 && p8 != 0) ? 1 : 0;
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
  if (!EA_IO_ReadInt32(io, &n, 1, 0))
    return false;
  if (n != 0) {
    str->resize(n, 0);
    char* begin = str->begin;
    return EA_IO_ReadUint8(io, begin, n);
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
    operator_delete_arr(p);
  p = *(char**)(self + 0x40);
  if ((*(char**)(self + 0x48) - p) > 1 && p != 0)
    operator_delete_arr(p);
}

// @ 0x00693e10
bool VarListSerializer::Serialize(ISerialStream* stream)
{
  IStreamPos* io = stream->GetMid()->GetStream();
  int signature;
  int blockSize;
  READ_I32(signature);
  READ_I32(blockSize);
  int endPos = io->GetPosition(0) + blockSize;
  if ((unsigned int)signature != mSignature) {
    io->SetPosition(endPos, 0);
    Unload();
    return false;
  }
  unsigned int count = 0;
  READ_I32(count);
  SerializationInfo infos[128];
  for (unsigned int i = 0; i < count; ++i) {
    READ_I32(infos[i].mId);
    READ_I32(infos[i].mDataSize);
  }
  SerializationInfo* last = mDataSerializationInfos + mSerializableVarCount;
  mSerializedVarCount = 0;
  for (unsigned int i = 0; i < count; ++i) {
    if (infos[i].mDataSize != 0) {
      int pos = io->GetPosition(0);
      SerializationInfo key;
      key.mId = infos[i].mId;
      SerializationInfo* it = LowerBoundInfo(mDataSerializationInfos, last, key,
                                             cDataSerializationInfoLessCompare());
      if (it->mId == infos[i].mId) {
        DataSerializerEntry* ser = it->mpSerializer;
        if (ser->mpBinderContext == 0)
          ser->mpBinderContext = mpObject;
        it->mbSerialized = ser->mpReadFunc(stream, ser->mpDataBinderFunc(ser)) && stream->IsOk();
        ser->mpBinderContext = it->mpBinderContext;
        if (!it->mbSerialized) {
          io->SetPosition(endPos, 0);
          Unload();
          return false;
        }
        ++mSerializedVarCount;
      } else {
        io->SetPosition(infos[i].mDataSize + pos, 0);
      }
    }
  }
  Unload();
  if (endPos != io->GetPosition(0)) {
    io->SetPosition(endPos, 0);
    return false;
  }
  return stream->IsOk();
}

// @ 0x006940d0
Obj::Obj(const Obj& src)
    : h(src.h), x(src.x), s1(src.s1), s2(src.s2)
{
}

// @ 0x006941c0
Obj* Obj::copyAssign(const Obj& src)
{
  h = src.h;
  x = src.x;
  if (&src.s1 != &s1) {
    const Str16* p = &src.s1;
    s1.assign(p->begin, p->end);
  }
  if (&src.s2 != &s2) {
    const Str16* p = &src.s2;
    s2.assign(p->begin, p->end);
  }
  return this;
}

// @ 0x00694210
Elem* SortPartition(Elem* first, Elem* last, Elem value)
{
  for (;;) {
    while (first->mId < value.mId)
      ++first;
    do { --last; } while (value.mId < last->mId);
    if (first >= last)
      break;
    Elem tmp = *first;
    *first = *last;
    *last = tmp;
    ++first;
  }
  return first;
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
      out->s1.assign(p->begin, p->end);
    }
    if (&last->s2 != &out->s2) {
      const Str16* p = &last->s2;
      out->s2.assign(p->begin, p->end);
    }
  }
  return out;
}

// @ 0x00694440
bool ReadVariant(VStream* io, EA::Variant* v, int endian)
{
  if (v->mTypeId != 0) {
    EA::Variant tmp;
    *v = tmp;
  }
  bool ok = ReadUInt16IO(io, &v->mTypeId, 1, endian) && ReadUInt16IO(io, &v->mFlags, 1, endian);
  bool bResult;

  if ((v->mFlags & 0x30) == 0) {
    switch (v->mTypeId) {
    case 1: bResult = ok && ReadBoolIO(io, v); break;
    case 2: case 6: bResult = ok && ReadUint8IO(io, v); break;
    case 3: case 8: bResult = ok && ReadUint16Val(io, v, endian); break;
    case 5: bResult = ok && ReadUint8IO(io, v); break;
    case 7: bResult = ok && ReadUint16Val(io, v, endian); break;
    case 9: bResult = ok && ReadUint32Val(io, v, endian); break;
    case 10: bResult = ok && ReadUint32Val(io, v, endian); break;
    case 11: bResult = ok && ReadUint64Val(io, v, endian); break;
    case 12: bResult = ok && ReadUint64Val(io, v, endian); break;
    case 13: bResult = ok && ReadUint32Val(io, v, endian); break;
    case 14: bResult = ok && ReadUint64Val(io, v, endian); break;
    case 18:
      ((void**)v)[0] = gA;
      ((void**)v)[1] = gA;
      ((void**)v)[2] = gA + 1;
      bResult = ok && ReadString8IO(io, v);
      break;
    case 19:
      ((void**)v)[0] = gA;
      ((void**)v)[1] = gA;
      ((void**)v)[2] = gB;
      bResult = ok && ReadString16IO(io, v);
      break;
    case 17:
      v->mFlags = 0;
      v->mTypeId = 0;
      bResult = false;
      break;
    default:
      bResult = ok && io->Read(v, 0x10) != 0;
      v->mFlags &= 0xfff2;
      break;
    }
    return bResult;
  }

  if ((v->mFlags & 0x40) == 0) {
    bResult = ok && ReadInt32IO(io, &v->mPointer.mElementCount, 1, endian) &&
              ReadInt32IO(io, &v->mPointer.mElementSize, 1, endian);
    char* p = (char*)operator new(v->mPointer.mElementSize * v->mPointer.mElementCount,
                                  "App/PropertyList/Variant/PointerPtr", 0, 0, 0, 0);
    char* end = p + v->mPointer.mElementCount * v->mPointer.mElementSize;
    v->mPointer.mpData = p;
    if (p < end) {
      do {
        switch (v->mTypeId) {
        case 1: bResult = bResult && ReadBoolIO(io, p); break;
        case 2: case 6: bResult = bResult && ReadUint8IO(io, p); break;
        case 3: bResult = bResult && ReadUint16Val(io, p, endian); break;
        case 5: bResult = bResult && ReadUint8IO(io, p); break;
        case 7: bResult = bResult && ReadUint16Val(io, p, endian); break;
        case 8: bResult = bResult && ReadUint16Val(io, p, endian); break;
        case 9: bResult = bResult && ReadUint32Val(io, p, endian); break;
        case 10: bResult = bResult && ReadUint32Val(io, p, endian); break;
        case 11: bResult = bResult && ReadUint64Val(io, p, endian); break;
        case 12: bResult = bResult && ReadUint64Val(io, p, endian); break;
        case 13: bResult = bResult && ReadUint32Val(io, p, endian); break;
        case 14: bResult = bResult && ReadUint64Val(io, p, endian); break;
        case 18:
          if (p) {
            ((void**)p)[0] = gA;
            ((void**)p)[1] = gA;
            ((void**)p)[2] = gA + 1;
          }
          bResult = bResult && ReadString8IO(io, p);
          break;
        case 19:
          if (p) {
            ((void**)p)[0] = gA;
            ((void**)p)[1] = gA;
            ((void**)p)[2] = gB;
          }
          bResult = bResult && ReadString16IO(io, p);
          break;
        case 17:
          v->mFlags = 0;
          v->mTypeId = 0;
          operator_delete_arr(v->mPointer.mpData);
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
    return bResult;
  }

  v->mFlags = 0;
  v->mTypeId = 0;
  return false;
}

// @ 0x00694bf0
extern "C" void CopyNarrowStringBuf(NarrowStringBuf* dst, NarrowStringBuf* src)
{
  if (src != dst) dst->assign(src->begin, src->end);
}

// @ 0x00694c10
void AssignVariantString8(StrBuf* dst, void* v)
{
  StrBuf tmp = EA_ConvertToString8(v);
  if (&tmp != dst) dst->assign(tmp.begin, tmp.end);
}

// @ 0x00694d00
void SortIntro(Elem* first, Elem* last, int depth, int cmp)
{
  for (;;) {
    int len = (int)(last - first);
    if (len < 0x1d || depth < 1) break;
    Elem* midp = &first[len / 2];
    Elem* piv;
    if (first->mId < midp->mId)
      piv = (midp->mId < last[-1].mId) ? midp : (first->mId < last[-1].mId ? last - 1 : first);
    else
      piv = (first->mId < last[-1].mId) ? first : (midp->mId < last[-1].mId ? last - 1 : midp);
    Elem* cut = SortPartition(first, last, *piv);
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
      operator_delete_arr(p);
    p = *(char**)(first + 0x40);
    if ((*(char**)(first + 0x48) - p) > 1 && p != 0)
      operator_delete_arr(p);
    first += 0x60;
    out += 0x60;
  }
  return out;
}

// @ 0x00694e60
Big2* Big2::init(void* a)
{
  f0 = (u32)a;
  f4 = 0; f8 = 0; fc = 0;
  f18 = 0; f1c = 0; f20 = 0;
  f2c = gA; f30 = gA; f34 = gB;
  f3c = gA; f40 = gA; f44 = gB;
  f4c = gA; f50 = gA; f54 = gB;
  f5c = 0; f60 = 0; f64 = 0;
  f70 = 0;
  return this;
}

// @ 0x00694ec0
extern "C" void FormatUInt64(void* dst, unsigned __int64* p)
{ EA_sprintf(dst, "%I64u", *p); }

// @ 0x00694ee0
extern "C" void FormatUInt32(void* dst, unsigned int* p)
{ EA_sprintf(dst, "%u", *p); }

// @ 0x00694f00
extern "C" void FormatInt32(void* dst, int* p)
{ EA_sprintf(dst, "%d", *p); }

// @ 0x00694f20
extern "C" void FormatInt16(void* dst, short* p)
{ EA_sprintf(dst, "%d", (int)*p); }

// @ 0x00694f40
extern "C" void FormatUInt16(void* dst, unsigned short* p)
{ EA_sprintf(dst, "%d", (int)*p); }

// @ 0x00694f60
extern "C" void FormatInt8(void* dst, signed char* p)
{ EA_sprintf(dst, "%d", (int)*p); }

// @ 0x00694f80
extern "C" void FormatUInt8(void* dst, unsigned char* p)
{ EA_sprintf(dst, "%d", (int)*p); }

// @ 0x00694fa0
extern "C" void FormatBool8(void* dst, unsigned char* p)
{ EA_sprintf(dst, "%d", (int)*p); }

// @ 0x00694fc0
extern "C" void FormatFloat(void* dst, float* p)
{ EA_sprintf(dst, "%f", (double)*p); }

// @ 0x00694fe0
extern "C" void FormatVector2(void* dst, float* p)
{ EA_sprintf(dst, "%f,%f", (double)p[0], (double)p[1]); }

// @ 0x00695010
extern "C" void FormatVector3(void* dst, float* p)
{ EA_sprintf(dst, "%f,%f,%f", (double)p[0], (double)p[1], (double)p[2]); }

// @ 0x00695040
extern "C" void FormatVector4(void* dst, float* p)
{ EA_sprintf(dst, "%f,%f,%f,%f", (double)p[0], (double)p[1], (double)p[2], (double)p[3]); }

// @ 0x00695080
extern "C" void FormatColorRGB(void* dst, unsigned int* p)
{ EA_sprintf(dst, "0x%08x,0x%08x,0x%08x", p[0], p[2], p[1]); }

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
    ProfileNode* mem = (ProfileNode*)EASTL_alloc(0x74, "Simulator", 0, 0, 0, 0);
    node = mem ? mem->init(key) : 0;
    WStr suffix;
    suffix.sprintf(L" @ 0x%08x", key);
    {
      cWString full(name);
      node->mName = WStrConcat(full, suffix);
    }
    mChildren.push_back(node);
    node->mParents.push_back(this);
    HashPair pair;
    pair.first = key;
    pair.second = node;
    gNodeTable.insert(pair, false);
    if (g_bTextFlag) {
      node->mOpenTag.sprintf(L"<%s>", name);
      node->mCloseTag.sprintf(L"</%s>", name);
    }
  } else {
    node = ((HashPair*)it.mpNode)->second;
    mChildren.push_back(node);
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

// @ 0x00695490
void Vec60::reserve(unsigned int n)
{
  if ((unsigned)(cap - begin) < n) {
    SerializerFieldRecord* p = n ? (SerializerFieldRecord*)EASTL_alloc6(
        n * sizeof(SerializerFieldRecord), "App", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    SerializerFieldRecord* oldbegin = begin;
    SerializerFieldRecord* oldend = end;
    UninitCopy60(oldbegin, oldend, p);
    DestroyObj60Range((char*)oldbegin, (char*)oldend, (char*)p);
    if (oldbegin != 0 && *((int*)oldbegin - 1) != 0)
      operator_delete_arr(oldbegin);
    begin = p;
    end = p + (oldend - oldbegin);
    cap = p + n;
  }
}

// @ 0x00695550
void Vec60b::DoInsertValue(SerializerFieldRecord* position, const SerializerFieldRecord& value)
{
  if (mpEnd != mpCapacity) {
    const SerializerFieldRecord* pValue = &value;
    if ((&value >= position) && (&value < mpEnd))
      ++pValue;
    ::new (mpEnd) SerializerFieldRecord(*(mpEnd - 1));
    CopyBackward60(position, mpEnd - 1, mpEnd);
    *position = *pValue;
    ++mpEnd;
  } else {
    unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
    unsigned nNewSize = nPrevSize ? 2 * nPrevSize : 1;
    SerializerFieldRecord* const pNewData = DoAllocate(nNewSize);
    SerializerFieldRecord* pNewPosition = UninitCopy60(mpBegin, position, pNewData);
    UninitFill60(mpBegin, position, pNewData);
    ::new (pNewPosition) SerializerFieldRecord(value);
    SerializerFieldRecord* pNewEnd = UninitCopy60(position, mpEnd, pNewPosition + 1);
    UninitFill60(position, mpEnd, pNewPosition + 1);
    if (mpBegin && ((int*)mpBegin)[-1])
      operator_delete_arr(mpBegin);
    mpEnd = pNewEnd;
    mpBegin = pNewData;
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
    SerializationInfo& info = mDataSerializationInfos[i];
    DataSerializerEntry* ser = info.mpSerializer;
    if (ser->mpBinderContext == 0)
      ser->mpBinderContext = mpObject;
    if (ser->mpWriteWideFunc && ser->mpDataBinderFunc)
      ser->mpWriteWideFunc(report, ser->mpDataBinderFunc(ser));
    if (g_bTextFlag) {
      const char* name = ser->mpStaticFieldName;
      CharString value;
      if (ser->mpWriteStringFunc && ser->mpDataBinderFunc) {
        ser->mpWriteStringFunc(&value, ser->mpDataBinderFunc(ser));
        if (value.mpBegin != value.mpEnd) {
          CharString tagged;
          tagged.sprintf("<%s>%s</%s>", name, value.mpBegin, name);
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
  out.reserve(mSerializableVarCount);
  for (int i = 0; i < mSerializableVarCount; ++i) {
    SerializationInfo& info = mDataSerializationInfos[i];
    DataSerializerEntry* ser = info.mpSerializer;
    if (ser->mpBinderContext == 0)
      ser->mpBinderContext = mpObject;
    FieldEntry entry;
    entry.mName.assign(ser->mpStaticFieldName);
    entry.mpObject = mpObject;
    *static_cast<DataSerializerEntry*>(&entry) = *ser;
    if (ser->mpWriteStringFunc && ser->mpDataBinderFunc)
      ser->mpWriteStringFunc(&entry.mValue, ser->mpDataBinderFunc(ser));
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
    VarListSerializer local((void*)obj, (DataSerializerEntry*)desc, 0x1a80d26);
    return local.Execute((FieldReport*)node) != 0;
  }
  HashPair* entry = (HashPair*)it.mpNode;
  mChildren.push_back(entry->second);
  ProfileNode* node = entry->second;
  node->mParents.push_back(this);
  return true;
}
