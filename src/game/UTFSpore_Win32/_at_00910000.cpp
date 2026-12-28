// src/game/UTFSpore_Win32/_at_00910000.cpp -- migrated from slice(s) s0091f520, s0091d6b0, s0091b5d0, s0091a680, s00916960 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/_at_00910000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13f68c4[];
extern "C" char g_143cf5c[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "encoding.h"
#include <stddef.h>
#include <string.h>
#include "EA/IO/FileStream.h"
#include "EA/IO/FileUtil.h"
#include <intrin.h>
#include "EA/Dasm/DisassemblerX86.h"
#include "EA/Debug/ReportWriter.h"
#include "EA/ResourceMan/FactoryBinary.h"
#include "SP/EditorBaseHelpers.h"
void operator delete[](void*);  // 0x00f47380
namespace eastl {
struct String8 {  // defined in UTFSpore_Win32/HTTPClient.cpp
    eastl::String8& assignRange(char const*, char const*);  // 0x00942e50
}; }
namespace EA { namespace Text { int StrncpyUTF8ToUTF16(char*, unsigned int, wchar_t const*, int); } }  // 0x0093cf10
typedef EA::ResourceMan::FactoryBinary::Context Context;
using EA::Debug::ReportWriter;

// ---- items of slice s00916960 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SpriteList {
  unsigned int *mCur;    // +0x00
  unsigned int mUsed;    // +0x04
  unsigned int mMax;     // +0x08
  float mf0c;            // +0x0c  horizontal low
  float mf10;            // +0x10  vertical low
  float mf14;            // +0x14  horizontal high
  float mf18;            // +0x18  vertical high
  float mCur1[5];        // +0x1c  horizontal current colour
  float mCur2[5];        // +0x30  vertical current colour

  void Push(const unsigned int *item);                 // 0x00917770
  void AddX(const float *c);                           // 0x009177b0
  void AddY(const float *c);                           // 0x00917ac0
  int  SetColors(const float *colors, int n);          // 0x00917d70
};
// ---- items of slice s00916960 end

// ---- items of slice s0091a680 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const float DAT_01485720;                    // 0x01485720 (_HK_REAL_ONE)
static const float gTwo = 2.0f;                    // 0x01470f1c (2.0f)
struct cLookupNode {
    cLookupNode* mpNext;                // +0x00
    cLookupNode* mpPrev;                // +0x04
    void* mpValue;                      // +0x08
};
struct cStrNode {
    cStrNode* mpNext;                   // +0x00
    cStrNode* mpPrev;                   // +0x04
    cWString mString;                   // +0x08
};
struct cStrList {
    cStrNode* mpListNext;               // +0x00 (sentinel head)
    cStrNode* mpListPrev;               // +0x04
    void DoClear();                     // 0x0091a750
};
struct cEntryFlags {
    union {
        struct {
            int      mKind   : 4;       // +0x40, bits 0..3
            int      mInfo   : 12;      // +0x40, bits 4..15
            uint32_t mUnused : 16;      // +0x42
        };
        struct {
            uint16_t mPadLow;           // +0x40
            uint16_t mExtra;            // +0x42
        };
    };
};
struct cAddressRepEntry {
    cWString mBlocks[4];                // +0x00..0x3f
    cEntryFlags mFlags;                 // +0x40
};
struct cHashNode {
    const void* mpKey;                  // +0x00
    cAddressRepEntry mValue;            // +0x04
    cHashNode* mpNext;                  // +0x48
    cHashNode(const void* const& pKey, const cAddressRepEntry& value);   // 0x0091a6d0
    void CopyFrom(const cHashNode* pSource);                            // 0x0091a620
};
struct cAddressRepLookupSet {
    bool mbEnableAutoDatabaseFind;      // +0x00
    bool mbLookedForDBFiles;            // +0x01
    uint8_t mPad02[2];                  // +0x02
    cLookupNode mListHead;              // +0x04 (sentinel)
    cStrList mSourceDirList;            // +0x10 (sentinel)
    uint32_t mPad18;                    // +0x18
    uint32_t mnSourceCodeFailureCount;  // +0x1c
    uint32_t mnSourceContextLineCount;  // +0x20
    void PushBack(void* pValue);                                        // 0x0091a680
    int  GetSymbolInfoTypeFromDatabase(const void* pDatabase);          // 0x0091a200
    bool AddDatabaseFile(const void* pDatabase, void* pA, void* pB, int bFlag); // 0x0091a7a0
    void AutoDatabaseAdd();                                             // 0x0091a8a0
    int  GetAddressRepSource(cAddressRepEntry* pEntry, int* pLine);      // 0x0091a970
    uint32_t GetAddressRepFromSet(uint32_t nFlags, const void* pAddress,
                                  cAddressRepEntry* pEntry, int* pLine); // 0x0091a490
    uint32_t GetAddressRep(uint32_t nFlags, const void* pAddress,
                           cAddressRepEntry* pEntry, int* pLine);        // 0x0091ae20
    void Shutdown();                                                    // 0x0091a430
};
struct cAddressRepCache {
    uint32_t mField00;                  // +0x00
    cHashNode** mpBucketArray;          // +0x04
    uint32_t mnBucketCount;             // +0x08
    uint32_t mnElementCount;            // +0x0c
    float mfMaxLoadFactor;              // +0x10
    float mfGrowthFactor;               // +0x14
    uint32_t mField18;                  // +0x18
    uint8_t mPad1C[4];                  // +0x1c
    cAddressRepLookupSet mLookupSet;    // +0x20
    cAddressRepCache();                                                 // 0x0091b2f0
    ~cAddressRepCache();                                                // 0x0091b090
    cAddressRepEntry* operator[](const void* const& pKey);              // 0x0091af40
    void DoFreeNodes(cHashNode** ppBuckets, uint32_t nBucketCount);     // 0x0091aeb0
    void DoInsert(void** ppIter, const cHashNode* pSource, uint32_t bFlag); // 0x0091ad30
    void DoRehash(uint32_t nBucketCount);                               // 0x0091a380
    void SetAddressRep(int nIndex, const void* const& pKey, const char* pText,
                       int nLen, int nValue);                           // 0x0091b000
    uint32_t GetAddressRep(uint32_t nMask, const void* const& pKey, int* pRep,
                           int* pLine, char bBuild);                    // 0x0091b0f0
};
// ---- items of slice s0091a680 end

// ---- items of slice s0091b5d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int   __stdcall UnDecorateSymbolName(const char*, char*, unsigned, unsigned);
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
struct cString8 { void RangeInitialize(int n); };   // 0x00475ab0
struct EAString {
    char* mpBegin;   // 0
    char* mpEnd;     // 4
    char* mpCap;     // 8
    void StrAppend(const char* b, const char* e);     // 0x00455d60
};
int UndecorateName(const char* in, char* out, unsigned outSize, int flags); // 0x0091b840
struct DbgSection {
    u8    mOpened;          // 0x00
    u32   mKind;            // 0x04
    void* mpStream;         // 0x08
    void* mpStr0;           // 0x0c
    void* mpStr0End;        // 0x10
    void* mpStr0Cap;        // 0x14
    u8    mPad18[4];        // 0x18
    void* mpStr1;           // 0x1c
    void* mpStr1End;        // 0x20
    void* mpStr1Cap;        // 0x24
    u8    mPad28[0x10];     // 0x28
    u32   mBase38;          // 0x38
    u32   mBase3c;          // 0x3c
    u8    mPad40[0x0a];     // 0x40
    u16   mStride;          // 0x4a
    u16   mCount;           // 0x4c
    u16   mSel;             // 0x4e

    u8    Open(void* source);                       // 0x0091bd40
    u8    ReadSymbolBytes(int idx, u8* dst);        // 0x0091bd70
    u8    Parse(u8* buf);                           // 0x0091bb00
    u8    ReadRecord(u8* dst);                      // 0x0091bc30
    u8    FindByAddress(u8* dst, u32 addr);         // 0x0091bdd0
    u8    CompareName(const char* other);           // 0x0091bce0
    u8    Reset();                                  // 0x0091beb0
    void* CtorEmpty();                              // 0x0091c0a0
    void  FreeStringsA();                           // 0x0091c0c0
    void  FreeStringsB();                           // 0x0091c100
    void* StrStubInit(const char* b, const char* e); // 0x0091c2d0
    void* RbtreeValCtor(u32* key, const void* src);  // 0x0091c310
    void* ListPushString(const char* s);             // 0x0091c330
    void  ListClear();                               // 0x0091c380
};
// ---- items of slice s0091b5d0 end

// ---- items of slice s0091d6b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(strlen)
typedef void* HANDLE;
typedef int BOOL;
typedef unsigned long DWORD;
typedef const char* LPCSTR;
typedef unsigned __int64 DWORD64;
struct ExceptionPointers {
    void* ExceptionRecord;      // +0
    Context* ContextRecord;     // +4
};
extern "C" __declspec(dllimport) DWORD __stdcall SymSetOptions(DWORD);
extern "C" __declspec(dllimport) BOOL  __stdcall SymInitialize(HANDLE, LPCSTR, BOOL);
extern "C" __declspec(dllimport) DWORD64 __stdcall SymLoadModule64(HANDLE, HANDLE, LPCSTR, LPCSTR, DWORD64, DWORD);
extern "C" __declspec(dllimport) BOOL  __stdcall SymCleanup(HANDLE);
extern "C" __declspec(dllimport) BOOL  __stdcall SymGetLineFromAddr64(HANDLE, DWORD64, DWORD*, void*);
extern "C" __declspec(dllimport) BOOL  __stdcall SymGetSymFromAddr64(HANDLE, DWORD64, DWORD64*, void*);
extern "C" __declspec(dllimport) BOOL  __stdcall CloseHandle(HANDLE);
extern "C" __declspec(dllimport) HANDLE __stdcall CreateEventA(void*, BOOL, BOOL, LPCSTR);
int64_t GetModuleSizeInfo();                        // 0x91a1d0
struct HandlerNode { HandlerNode* mpNext; HandlerNode* mpPrev; void* mClient; };
struct FixedVectorPtr {
    ReportWriter** mpBegin;      // +0
    ReportWriter** mpEnd;        // +4
    ReportWriter** mpCapacity;   // +8
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct ExceptionHandler {
    void* mpPlatformHandler;   // +0x00
    FixedVectorPtr mReportWriters; // +0x04
    char pad10[0x20];          // +0x10 .. +0x2f
    HandlerNode mNode;         // +0x30
    char* mpBuildDescEnd;      // +0x3c
    char pad40[0x0c];          // +0x40 .. +0x4b
    wchar_t mDir[255];         // +0x4c
    void NotifyClients(int action);          // @ 0091e3b0
    void SetReportDirectory(wchar_t* dir);   // @ 0091e040
};
namespace eastl {
template <int N>
struct FixedString {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mnAllocPad;
    char* mpSelf;
    char mBuffer[N];
    FixedString* assign(const char* s);                   // 0x00943570, defined in HTTPClient.cpp
};
}
struct AddressInfoStrings {
    eastl::FixedString<64> file;    // +0x000 (0x54 bytes)
    char mFileReserved[0xc0];       // +0x054 .. +0x113: keeps symbol at its retail offset
    eastl::FixedString<64> symbol;  // +0x114
};
struct ExceptionHandlerWin32 {
    ExceptionHandler* mpOwner;          // +0x00
    ReportWriter* mpReportWriter;       // +0x04
    bool mbEnabled;                     // +0x08
    char pad09[3];
    int mAction;                        // +0x0c
    int mnTerminateReturnValue;         // +0x10
    int mReportFieldMask;               // +0x14
    ExceptionPointers* mpExceptionPointers; // +0x18
    unsigned mpExceptionAddress;        // +0x1c
    void* mPreviousFilter;              // +0x20
    char mTime[0x24];                   // +0x24
    char mBaseReportName[0x40];         // +0x48

    void WriteHeader();                                       // @ 0091e250
    void WriteCallStack();                                    // @ 0091df70
    void WriteMiniDump();                                     // @ 0091e190
    void WriteExtraData();                                    // @ 0091e3e0
    void WriteExceptionReportInternal(ReportWriter* w);       // @ 0091e4b0
    int  GetReportFilePath(char* buf, unsigned n, int type);  // @ 0091e080
    void WriteExceptionReport();                              // @ 0091e5c0
    unsigned GetAddressInfo(unsigned char flags, unsigned addr, AddressInfoStrings* strs, unsigned* out); // 0x0091d830
    int GetExceptionString(char* buf, unsigned n);            // 0x0091d950
};
struct SymbolEngine {
    virtual void s0() = 0;
    void* mHandle;       // +0x04
    unsigned mLo;        // +0x08
    unsigned mHi;        // +0x0c
    int Load(const char* path, unsigned extra);   // @ 0091d6b0
    bool Cleanup();                               // @ 0091d760
    SymbolEngine();                               // @ 0091d7a0
    void* ScalarDeletingDtor(u8 flags);           // @ 0091d7d0
};
extern "C" __declspec(dllimport) size_t __cdecl strlen(const char*);
// ---- items of slice s0091d6b0 end

// ---- items of slice s0091f520 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) void  __stdcall GetSystemTime(void*);
extern "C" __declspec(dllimport) int   __stdcall SystemTimeToFileTime(const void*, void*);
extern "C" __declspec(dllimport) __int64 __cdecl _mktime64(void*);
extern "C" __declspec(dllimport) __int64 __cdecl _time64(__int64*);
#pragma intrinsic(__readfsdword)
typedef unsigned short WORD;
struct tm_s0091_f520 {
    int tm_sec, tm_min, tm_hour, tm_mday, tm_mon, tm_year, tm_wday, tm_yday, tm_isdst;
};
struct SYSTEMTIME {
    WORD wYear, wMonth, wDayOfWeek, wDay, wHour, wMinute, wSecond, wMilliseconds;
};
struct FILETIME { DWORD dwLowDateTime, dwHighDateTime; };
// ---- items of slice s0091f520 end

// ---- items of moved functions (s00919620 / s0091b580) begin
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleA(const char*);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" int __stdcall GetModuleInformation(void*, void*, void*, unsigned);  // PSAPI thunk
struct MEMORY_BASIC_INFORMATION_s0091b580 {
    void* BaseAddress;
    void* AllocationBase;
    unsigned long AllocationProtect;
    unsigned long RegionSize;
    unsigned long State;
    unsigned long Protect;
    unsigned long Type;
};
extern "C" __declspec(dllimport) unsigned long __stdcall VirtualQuery(const void* addr, MEMORY_BASIC_INFORMATION_s0091b580* mbi, unsigned long len);
extern "C" __declspec(dllimport) unsigned long __stdcall GetModuleFileNameA(void* module, char* name, unsigned long size);
// ---- items of moved functions end

unsigned int LerpColor(unsigned int a, unsigned int b, float t);  // 0x00917600, in _at_00917600.cpp

struct SpriteCorner {
  float x, y;
  unsigned int color;
  float u, v;
};
inline float Lerp(float a, float b, float t) { return (b - a) * t + a; }

// @ 0x009176c0
float *LerpSpriteRect(float * __restrict out, float *a, float *b, float t)
{
  SpriteCorner* result = (SpriteCorner*)out;
  const SpriteCorner* from = (const SpriteCorner*)a;
  const SpriteCorner* to = (const SpriteCorner*)b;
  result->x = Lerp(from->x, to->x, t);
  result->y = Lerp(from->y, to->y, t);
  result->color = LerpColor(from->color, to->color, t);
  result->u = Lerp(from->u, to->u, t);
  result->v = Lerp(from->v, to->v, t);
  return out;
}

// @ 0x00917770
void SpriteList::Push(const unsigned int *item)
{
  if (mUsed < mMax) {
    unsigned int *dst = mCur;
    dst[0] = item[0];
    dst[1] = item[1];
    dst[2] = item[2];
    dst[3] = item[3];
    dst[4] = item[4];
    mCur += 5;
  }
  mUsed += 1;
}

// @ 0x009177b0
void SpriteList::AddX(const float *c)
{
  float x = c[0];
  float lo = mf0c;
  float hi = mf14;
  float *cur = mCur1;
  float *src = (float *)c;
  if (lo <= x) {
    float cx = cur[0];
    if (hi < x) {
      if (cx < lo) {
        float tmp[5];
        LerpSpriteRect(tmp, cur, src, (cx - lo) / (cx - x));
        Push((const unsigned int *)tmp);
      }
      cx = cur[0];
      if (cx <= hi) {
        float tmp[5];
        LerpSpriteRect(tmp, cur, src, (cx - hi) / (cx - x));
        Push((const unsigned int *)tmp);
      }
    } else {
      if (lo <= cx) {
        if (hi < cx) {
          float tmp[5];
          LerpSpriteRect(tmp, cur, src, (cx - hi) / (cx - x));
          Push((const unsigned int *)tmp);
        }
      } else {
        float tmp[5];
        LerpSpriteRect(tmp, cur, src, (cx - lo) / (cx - x));
        Push((const unsigned int *)tmp);
      }
      if (mUsed < mMax) {
        float *dst = (float *)mCur;
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
        dst[4] = src[4];
        mCur += 5;
      }
    }
  } else {
    float cx = cur[0];
    if (hi < cx) {
      float t = (cx - hi) / (cx - x);
      float tmp[5];
      tmp[0] = (x - cur[0]) * t + cur[0];
      tmp[1] = (src[1] - cur[1]) * t + cur[1];
      tmp[2] = (float)LerpColor((unsigned int)cur[2], (unsigned int)src[2], t);
      tmp[3] = (src[3] - cur[3]) * t + cur[3];
      tmp[4] = (src[4] - cur[4]) * t + cur[4];
      if (mUsed < mMax) {
        float *dst = (float *)mCur;
        dst[0] = tmp[0];
        dst[1] = tmp[1];
        dst[2] = tmp[2];
        dst[3] = tmp[3];
        dst[4] = tmp[4];
        mCur += 5;
      }
      mUsed += 1;
    }
    cx = cur[0];
    if (!(cx < lo)) {
      float t = (cx - lo) / (cx - x);
      float tmp[5];
      tmp[0] = (x - cur[0]) * t + cur[0];
      tmp[1] = (src[1] - cur[1]) * t + cur[1];
      tmp[2] = (float)LerpColor((unsigned int)cur[2], (unsigned int)src[2], t);
      tmp[3] = (src[3] - cur[3]) * t + cur[3];
      tmp[4] = (src[4] - cur[4]) * t + cur[4];
      if (mUsed < mMax) {
        float *dst = (float *)mCur;
        dst[0] = tmp[0];
        dst[1] = tmp[1];
        dst[2] = tmp[2];
        dst[3] = tmp[3];
        dst[4] = tmp[4];
        mCur += 5;
      }
      mUsed += 1;
    }
  }
  cur[0] = src[0];
  cur[1] = src[1];
  cur[2] = src[2];
  cur[3] = src[3];
  cur[4] = src[4];
}

// @ 0x00917ac0
void SpriteList::AddY(const float *c)
{
  float y = c[1];
  float lo = mf10;
  float hi = mf18;
  float *src = (float *)c;
  if (lo <= y) {
    float cy = mCur2[1];
    if (y <= hi) {
      if (lo <= cy) {
        if (!(cy <= hi)) {
          float t = (cy - hi) / (cy - y);
          LerpSpriteRect(mCur2, mCur2, src, t);
          AddX(mCur2);
        }
      } else {
        float t = (cy - lo) / (cy - y);
        LerpSpriteRect(mCur2, mCur2, src, t);
        AddX(mCur2);
      }
      cy = mCur2[1];
      if (!(hi < cy)) {
        float t = (cy - hi) / (cy - y);
        LerpSpriteRect(mCur2, mCur2, src, t);
        AddX(mCur2);
      }
    } else {
      if (cy < lo) {
        float t = (cy - lo) / (cy - y);
        LerpSpriteRect(mCur2, mCur2, src, t);
        AddX(mCur2);
      }
      cy = mCur2[1];
      if (!(hi < cy)) {
        float t = (cy - hi) / (cy - y);
        LerpSpriteRect(mCur2, mCur2, src, t);
        AddX(mCur2);
      }
    }
  } else {
    float cy = mCur2[1];
    if (hi < cy) {
      float t = (cy - hi) / (cy - y);
      float tmp[5];
      tmp[0] = (y - mCur2[1]) * t + mCur2[1];
      tmp[1] = (src[1] - mCur2[1]) * t + mCur2[1];
      tmp[2] = (float)LerpColor((unsigned int)mCur2[2], (unsigned int)src[2], t);
      tmp[3] = (src[3] - mCur2[3]) * t + mCur2[3];
      tmp[4] = (src[4] - mCur2[4]) * t + mCur2[4];
      AddX(tmp);
    }
    cy = mCur2[1];
    if (!(cy < lo)) {
      float t = (cy - lo) / (cy - y);
      float tmp[5];
      tmp[0] = (y - mCur2[1]) * t + mCur2[1];
      tmp[1] = (src[1] - mCur2[1]) * t + mCur2[1];
      tmp[2] = (float)LerpColor((unsigned int)mCur2[2], (unsigned int)src[2], t);
      tmp[3] = (src[3] - mCur2[3]) * t + mCur2[3];
      tmp[4] = (src[4] - mCur2[4]) * t + mCur2[4];
      AddX(tmp);
    }
  }
  mCur2[0] = src[0];
  mCur2[1] = src[1];
  mCur2[2] = src[2];
  mCur2[3] = src[3];
  mCur2[4] = src[4];
}

// @ 0x00917d70
int SpriteList::SetColors(const float *colors, int n)
{
    float t1029;
    int t1004 = (int)this;
    int t1008 = ((int)colors + ((int)n * 20)) + (-20);
    *(int*)&mCur2 = (int)(((int)(*(int*)((char*)colors + (((int)n * 5))*4 - 20))));
    *(int*)((char*)t1004 + 52) = (int)(((int)(*(int*)((char*)t1008 + 4))));
    *(int*)((char*)t1004 + 56) = (int)(((int)(*(int*)((char*)t1008 + 8))));
    *(int*)((char*)t1004 + 60) = (int)(((int)(*(int*)((char*)t1008 + 12))));
    *(int*)((char*)t1004 + 64) = (int)(((int)(*(int*)((char*)t1008 + 16))));
    *(int*)&mCur1 = (int)(((int)(*(int*)t1008)));
    *(int*)((char*)t1004 + 32) = (int)(((int)(*(int*)((char*)t1008 + 4))));
    *(int*)((char*)t1004 + 36) = (int)(((int)(*(int*)((char*)t1008 + 8))));
    *(int*)((char*)t1004 + 40) = (int)(((int)(*(int*)((char*)t1008 + 12))));
    *(int*)((char*)t1004 + 44) = (int)(((int)(*(int*)((char*)t1008 + 16))));
    if ((unsigned int)n > 0) {
        int t1020 = (int)colors;
        int t1021 = (int)n;
        do {
            ((SpriteList*)t1004)->AddY((float const *)t1020);
            t1020 = t1020 + 20;
            t1021 = t1021 - 1;
        } while (t1021 != 0);
    }
    float t1028 = *(float*)((char*)t1004 + 52);
    if (((float)mf10) > t1028 || t1028 > (float)mf18) {
        ((SpriteList*)t1004)->AddY((float const *)colors);
    }
    return mUsed;
}

// @ 0x00917e10
int SetupGrad(const float *rect, const float *in, int nIn, float *out, int nOutMax)
{
    int v_l68[17];
    float t1004;
    float t1005;
    float t1006;
    float t1007;
    int t1009;
    (*(int*)&v_l68[0]) = (int)((int)out);
    t1004 = (float)(*(float*)((char*)((int)rect)));
    (*(float*)&v_l68[3]) = (float)(t1004);
    t1005 = (float)(*(float*)((char*)((int)rect) + 4));
    (*(float*)&v_l68[4]) = (float)(t1005);
    t1006 = (float)(*(float*)((char*)((int)rect) + 8));
    (*(float*)&v_l68[5]) = (float)(t1006);
    t1007 = (float)(*(float*)((char*)((int)rect) + 12));
    (*(int*)&v_l68[2]) = (int)((int)nOutMax);
    t1009 = (int)((int)&v_l68);
    (*(int*)&v_l68[1]) = (int)((int)0);
    (*(float*)&v_l68[6]) = (float)(t1007);
    return ((SpriteList*)(t1009))->SetColors((const float*)in, (int)nIn);
}

// @ 0x00917e70  hue -> channel byte (t in [0,6))
unsigned char HueToByte(double a, double b, double t)
{
    if (t > 6.0)
        t = t - 6.0;
    else if (t < 0.0)
        t = t + 6.0;
    if (t < 1.0)
        return (unsigned char)((a + (b - a) * t) * 255.0);
    if (t < 3.0)
        return (unsigned char)(b * 255.0);
    if (t < 4.0)
        return (unsigned char)((a + (b - a) * (4.0 - t)) * 255.0);
    return (unsigned char)(a * 255.0);
}

// @ 0x00917f80  HLS -> RGB byte triple
void HslToRgb(float h, float l, float s, unsigned char *r, unsigned char *g, unsigned char *b)
{
    if (s == 0.0f) {
        *r = *g = *b = (unsigned char)(l * 255.0);
        return;
    }
    double q;
    if (l < 0.5f)
        q = l * (s + 1.0f);
    else
        q = l + s - l * s;
    double p = 2.0f * l - q;
    *r = HueToByte(p, q, h + 2.0f);
    *g = HueToByte(p, q, h);
    *b = HueToByte(p, q, h - 2.0f);
}

// The larger / smaller of two color components, by reference like eastl::max and eastl::min.
template <typename T> inline const T& LargerOf(const T& a, const T& b) { return a < b ? b : a; }
template <typename T> inline const T& SmallerOf(const T& a, const T& b) { return b < a ? b : a; }

// @ 0x00918090
// RGB (0..255) to hue (0..6), lightness and saturation (0..1).
void RgbToHsl(unsigned char r, unsigned char g, unsigned char b, float* h, float* l, float* s)
{
    const unsigned char highest = LargerOf(LargerOf(r, g), b);
    const unsigned char lowest = SmallerOf(SmallerOf(r, g), b);
    const float range = (float)(highest - lowest);
    const float sum = (float)(lowest + highest);
    const float lightness = (float)(sum / 510.0);
    *l = lightness;
    if (range == 0.0f) {
        *h = *s = 0.0f;
        return;
    }

    float saturation;
    if (lightness < 0.5f)
        saturation = range / sum;
    else
        saturation = (float)(range / (510.0 - sum));
    *s = saturation;

    if (r == highest)
        *h = (g - b) / range;
    else if (g == highest)
        *h = (b - r) / range + 2.0f;
    else if (b == highest)
        *h = (r - g) / range + 4.0f;
    if (*h < 0.0f)
        *h += 6.0f;
}

// @ 0x0091a1d0
__declspec(noinline) int64_t GetModuleSizeInfo()
{
    struct { void* base; unsigned size; void* entry; } mi;
    GetModuleInformation(GetCurrentProcess(), GetModuleHandleA(0), &mi, 12);
    return (int)mi.base;
}

extern "C" unsigned char g_0154df28[];
#pragma pack(push, 1)
struct il2c_bc0_s0091b2f0 { virtual void f(); int m0; int m1; char p2[8]; int m2; __forceinline il2c_bc0_s0091b2f0(int q1, int q2, int q0) { m1 = q1; m2 = q2; m0 = q0; } };
#pragma pack(pop)
// @ 0x0091b2f0
cAddressRepCache::cAddressRepCache()
{
    mfMaxLoadFactor = (float)(float)(1.0f);
    mfGrowthFactor = (float)(float)(2.0f);
    ((il2c_bc0_s0091b2f0*)((char*)this + 4))->il2c_bc0_s0091b2f0::il2c_bc0_s0091b2f0(0, 0, 1);
    *(unsigned char*)((char*)this + 32) = (unsigned char)(1);
    *(unsigned char*)((char*)this + 33) = (unsigned char)(0);
    int t1006 = (int)this + 36;
    *(int*)t1006 = t1006;
    *(int*)((char*)t1006 + 4) = t1006;
    int t1007 = (int)this + 48;
    *(int*)t1007 = t1007;
    *(int*)((char*)t1007 + 4) = t1007;
    *(int*)((char*)this + 60) = 0;
    *(int*)((char*)this + 64) = 8;
}

// @ 0x0091b580
extern "C" unsigned int __cdecl FUN_0091b580(const void* address, char* pModuleName, unsigned int moduleNameCapacity)
{
    MEMORY_BASIC_INFORMATION_s0091b580 mbi;
    if (VirtualQuery(address, &mbi, sizeof(mbi)) && mbi.AllocationBase) {
        return GetModuleFileNameA(mbi.AllocationBase, pModuleName, moduleNameCapacity);
    }
    pModuleName[0] = 0;
    return 0;
}

// @ 0x0091b840
int UndecorateName(const char* in, char* out, unsigned outSize, int flags)
{
    *out = 0;
    if (flags == 1) {
        if (UnDecorateSymbolName(in, out, outSize, 0x2e0) == 0)
            *out = 0;
    }
    return (int)strlen(out);
}

// @ 0x0091ba90
EAString* StrConcat3(EAString* out, EAString* pre, const char* mid, const char* suffix)
{
    (void)suffix;
    u32 nMid = (u32)strlen(mid);
    u32 total = nMid + (u32)(pre->mpEnd - pre->mpBegin);
    out->mpBegin = 0;
    out->mpEnd = 0;
    out->mpCap = 0;
    ((cString8*)out)->RangeInitialize((int)(total + 1));
    *out->mpEnd = 0;
    out->StrAppend(pre->mpBegin, pre->mpEnd);
    out->StrAppend(mid, (char*)mid + nMid);
    return out;
}

struct ElfStream_0091bb00 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual bool SetPosition(int position, int origin);   // +0x28
    virtual void Slot11();
    virtual u32 Read(void* buffer, u32 size);             // +0x30
};
struct ElfHeader32_0091bb00 {
    u8 mIdent[16];
    u16 mType;
    u16 mMachine;
    u32 mVersion;
    u32 mEntry;
    u32 mProgramOffset;
    u32 mSectionOffset;
    u32 mFlags;
    u16 mHeaderSize;
    u16 mProgramSize;
    u16 mProgramCount;
    u16 mSectionSize;
    u16 mSectionCount;
    u16 mNameIndex;
};
struct ElfHeader64_0091bb00 {
    u8 mIdent[16];
    u16 mType;
    u16 mMachine;
    u32 mVersion;
    unsigned __int64 mEntry;
    unsigned __int64 mProgramOffset;
    unsigned __int64 mSectionOffset;
    u32 mFlags;
    u16 mHeaderSize;
    u16 mProgramSize;
    u16 mProgramCount;
    u16 mSectionSize;
    u16 mSectionCount;
    u16 mNameIndex;
};
// @ 0x0091bb00
u8 DbgSection::Parse(u8* buf)
{
    ElfHeader64_0091bb00* const header = (ElfHeader64_0091bb00*)buf;
    if (!((ElfStream_0091bb00*)mpStream)->SetPosition(0, 0))
        return false;
    if (((ElfStream_0091bb00*)mpStream)->Read(header, sizeof(header->mIdent)) == sizeof(header->mIdent) && header->mIdent[0] == 0x7f && header->mIdent[1] == 'E' && header->mIdent[2] == 'L' && header->mIdent[3] == 'F') {
        mKind = header->mIdent[4];
        switch (mKind) {
        case 1: {
            ElfHeader32_0091bb00 small;
            if (((ElfStream_0091bb00*)mpStream)->Read(&small.mType, 0x24) != 0x24)
                return false;
            header->mType = small.mType;
            header->mMachine = small.mMachine;
            header->mVersion = small.mVersion;
            header->mEntry = small.mEntry;
            header->mProgramOffset = small.mProgramOffset;
            header->mSectionOffset = small.mSectionOffset;
            header->mFlags = small.mFlags;
            header->mHeaderSize = small.mHeaderSize;
            header->mProgramSize = small.mProgramSize;
            header->mProgramCount = small.mProgramCount;
            header->mSectionSize = small.mSectionSize;
            header->mSectionCount = small.mSectionCount;
            header->mNameIndex = small.mNameIndex;
            break;
        }
        case 2:
            if (((ElfStream_0091bb00*)mpStream)->Read(&header->mType, 0x30) != 0x30)
                return false;
            break;
        default:
            return false;
        }
        return true;
    }
    return false;
}

// @ 0x0091bc30
struct MapStream_0091bce0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual u32 Read(void* dst, u32 n);     // +0x30
};
struct MapRecord32_0091bc30 { u32 a, b, c, d, e, f, g, h, i, j; };
struct MapRecord64_0091bc30 {
    u32 a, b;
    unsigned __int64 c, d, e, f;
    u32 g, h;
    unsigned __int64 i, j;
};
u8 DbgSection::ReadRecord(u8* dst)
{
    if (mOpened == 0)
        return 0;
    switch (mKind) {
    case 1: {
        MapRecord32_0091bc30 t;
        if (((MapStream_0091bce0*)mpStream)->Read(&t, 0x28) != 0x28)
            return 0;
        MapRecord64_0091bc30* r = (MapRecord64_0091bc30*)dst;
        r->a = t.a;
        r->b = t.b;
        r->c = t.c;
        r->d = t.d;
        r->e = t.e;
        r->f = t.f;
        r->g = t.g;
        r->h = t.h;
        r->i = t.i;
        r->j = t.j;
        break;
    }
    case 2:
        if (((MapStream_0091bce0*)mpStream)->Read(dst, 0x40) != 0x40)
            return 0;
        break;
    default:
        return 0;
    }
    return 1;
}

// @ 0x0091bce0
u8 DbgSection::CompareName(const char* other)
{
    char c;
    ((MapStream_0091bce0*)mpStream)->Read(&c, 1);
    const char* p = other;
    while (c != 0 && *p != 0) {
        if (c != *p)
            return 0;
        ((MapStream_0091bce0*)mpStream)->Read(&c, 1);
        ++p;
    }
    return (u8)(c == *p ? 1 : 0);
}

// @ 0x0091bd40
u8 DbgSection::Open(void* source)
{
    if (mOpened == 0) {
        mpStream = source;
        mOpened = Parse((u8*)this + 0x10);
    }
    return mOpened;
}

// @ 0x0091bd70
u8 DbgSection::ReadSymbolBytes(int idx, u8* dst)
{    int count = (mOpened != 0 && *(unsigned __int64*)&mBase38 != 0 && mStride != 0) ? (int)mCount : 0;
    if (idx < count) {
        if (((EA::IO::IStream*)mpStream)->SetPosition((long)(mBase38 + mStride * idx), EA::IO::kPositionTypeBegin)) {
            return ReadRecord(dst);
        }
    }
    return 0;
}

struct il2c_vc0_s0091bdd0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int, int);
};
// @ 0x0091bdd0
u8 DbgSection::FindByAddress(u8* dst, u32 addr)
{
    int t1009;
    int v_l64[16];
    int t1020;
    int t1021;
    int t1022;
    int t1037;
    int t1038;
    bool t1044;
    int t1004 = (int)this;
    if (*(unsigned char*)&mOpened != 0) {
        int t1006 = *(unsigned short*)&mSel;
        if ((unsigned short)t1006 < 65280) {
            t1009 = (unsigned short)t1006;
        } else {
            if ((unsigned short)t1006 != 65535) {
                t1044 = false;
                return (u8)((bool)t1044);
            }
            if ((unsigned char)(((int)((DbgSection*)t1004)->ReadSymbolBytes(0, (unsigned char *)addr))) == 0) {
                t1044 = false;
                return (u8)((bool)t1044);
            }
            t1009 = *(int*)((char*)addr + 40);
        }
        if ((unsigned char)(((int)((DbgSection*)t1004)->ReadSymbolBytes((int)t1009, (unsigned char *)(((int)((int)&v_l64)))))) != 0) {
            if ((v_l64[1]) != 8) {
                do {
                    if (*(unsigned char*)&mOpened != 0) {
                        if (*(__int64*)&mBase38 != 0) {
                            if (*(unsigned short*)&mStride != 0) {
                                t1022 = *(unsigned short*)&mCount;
                                break;
                            }
                        }
                    }
                    t1022 = 0;
                } while (0);
                int t1023 = 0;
                if (t1022 > 0) {
                    do {
                        if ((unsigned char)(((int)((DbgSection*)t1004)->ReadSymbolBytes((int)t1023, (unsigned char *)addr))) != 0) {
                            int t1033 = (int)((il2c_vc0_s0091bdd0*)mpStream)->s10((int)(((int)(((int)(*(int*)(char*)addr)) + (v_l64[6])))), 0);
                            if ((unsigned char)t1033 != (unsigned char)0 && (t1037 = t1004, t1038 = (int)((DbgSection*)t1037)->CompareName((char const *)dst), (unsigned char)t1038 != (unsigned char)0)) {
                                return (u8)(true);
                            }
                        }
                        t1023 = t1023 + 1;
                    } while (t1023 < t1022);
                }
            }
        }
    }
    t1044 = false;
    return (u8)((bool)t1044);
}

// @ 0x0091d6b0
int SymbolEngine::Load(const char* path, unsigned)
{
    char buf[0x104];
    EA::Text::StrncpyUTF8ToUTF16((char*)buf, 0x104, (wchar_t const*)path, -1);
    buf[0x103] = 0;
    if (*(unsigned __int64*)&mLo == 0) {
        *(unsigned __int64*)&mLo = ((unsigned __int64 (*)(int))&GetModuleSizeInfo)(0);
    }
    unsigned int mod = EA::IO::File::GetSize((const wchar_t*)path);
    SymSetOptions(0x52);
    SymInitialize(mHandle, 0, 0);
    *(unsigned __int64*)&mLo = SymLoadModule64(mHandle, 0, buf, 0, *(unsigned __int64*)&mLo, (DWORD)mod);
    return (*(unsigned __int64*)&mLo != 0);
}

// @ 0x0091d760
bool SymbolEngine::Cleanup()
{
    if (mHandle != 0) {
        SymCleanup(mHandle);
        CloseHandle(mHandle);
        mHandle = 0;
        mLo = 0;
        mHi = 0;
    }
    return true;
}

// @ 0x0091d7a0
SymbolEngine::SymbolEngine()
{
    mHandle = 0;
    mLo = 0;
    mHi = 0;
    mHandle = CreateEventA(0, 0, 0, 0);
}

// @ 0x0091d7d0
void* SymbolEngine::ScalarDeletingDtor(u8 flags)
{
    *(void**)this = (void*)g_143cf5c;
    if (mHandle != 0) {
        SymCleanup(mHandle);
        CloseHandle(mHandle);
        mHandle = 0;
        mLo = 0;
        mHi = 0;
    }
    *(void**)this = (void*)g_13f68c4;
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x0091d830
unsigned ExceptionHandlerWin32::GetAddressInfo(unsigned char flags, unsigned addr, AddressInfoStrings* strs, unsigned* out)
{
    unsigned result = 0;
    if (flags & 1) {
        struct { unsigned size; void* key; unsigned lineNumber; const char* fileName; unsigned long long address; } line = {sizeof(line)};
        DWORD disp;
        if (SymGetLineFromAddr64((HANDLE)mpReportWriter, addr, &disp, &line)) {
            strs->file.assign(line.fileName);
            *out = line.lineNumber;
            result = 1;
        }
    }
    if (flags & 2) {
        struct { unsigned size; unsigned long long address; unsigned symSize; unsigned symFlags; unsigned maxName; char name[0x800]; } sym;
        DWORD64 disp;
        sym.size = 0x20;
        sym.maxName = 0x800;
        if (SymGetSymFromAddr64((HANDLE)mpReportWriter, addr, &disp, &sym)) {
            const char* name = sym.name;
            eastl::FixedString<64>& symbol = strs->symbol;
            if (symbol.mpBegin != name) {
                if (symbol.mpBegin != symbol.mpEnd) {
                    *symbol.mpBegin = 0;
                    symbol.mpEnd = symbol.mpBegin;
                }
                reinterpret_cast<eastl::String8*>(&symbol)->assignRange(name, name + strlen(name));
            }
            out[1] = (unsigned)sym.address;
            result |= 2;
        }
    }
    return result;
}

// @ 0x0091ff50
extern "C" void GetUptime(unsigned* out) throw(...)
{
    tm_s0091_f520 t = {};
    t.tm_mon = 0;
    t.tm_year = 0x69;
    t.tm_mday = 1;
    t.tm_wday = 6;
    __int64 a = _mktime64(&t);
    __int64 b = _time64(0);
    *out = (unsigned)((b - a) & 0x7fffffff);
}

// @ 0x0091ffd0  100 ns ticks since 2005-01-01 (a Saturday)
void GetTickCount100ns(uint32_t* out)
{
    SYSTEMTIME now;
    FILETIME nowFt, epochFt;
    GetSystemTime(&now);
    SYSTEMTIME epoch;
    memset(&epoch, 0, sizeof(epoch));
    epoch.wYear = 0x7d5;
    epoch.wMonth = 1;
    epoch.wDayOfWeek = 6;
    epoch.wDay = 1;
    SystemTimeToFileTime(&now, &nowFt);
    SystemTimeToFileTime(&epoch, &epochFt);
    unsigned __int64 diff = ((__int64)nowFt.dwHighDateTime - epochFt.dwHighDateTime) * 0x100000000i64
        - epochFt.dwLowDateTime + nowFt.dwLowDateTime;
    diff /= 10;
    // out is one 64-bit stamp; only its low 60 bits are kept
    unsigned __int64& stamp = *(unsigned __int64*)out;
    stamp = diff;
    stamp &= 0x0fffffffffffffffui64;
}
