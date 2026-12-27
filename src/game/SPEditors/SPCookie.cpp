// src/game/SPEditors/SPCookie.cpp -- migrated from slice(s) s00609790, s0060a720 by tools/migrate/rewrite.py
// Object file: SPEditors/SPCookie.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/Pollen/CookieHandler.h"
#include "EA/Thread/Futex.h"
#include "EA/Internet/HTTPHeaders.h"
#include "EA/Internet/HTTPResponse.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/Server.h"
#include "EA/Internet/IRequestResponseFilter.h"
#include "eastl/allocator.h"
#include "SP/Pollen/cCookie.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "EA/COM/AutoRefCount.h"
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern wchar_t gEmptyString16[];
void operator delete[](void*);  // 0x00f47380
struct HeaderVector {  // defined in UTFSpore_Win32/HTTPClient.cpp
    bool FindHeaderByField(int, void*, int);  // 0x009420e0
};

// unnamed retail callees and globals (address in the comment)
extern "C" unsigned int __cdecl strlen(const char*);
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
#pragma intrinsic(strlen)
#pragma intrinsic(_InterlockedExchange)

// ---- declarations and helpers used by the migrated cookie functions below
extern "C" __declspec(dllimport) int __cdecl isspace(int);
extern "C" __declspec(dllimport) char* __cdecl strchr(const char*, int);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned int);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
extern "C" void EASTL_allocator_deallocate(void* p);  // 0x00f47380
#pragma intrinsic(memcpy)
// @ 0x00609d90
namespace eastl {
template <typename I1, typename I2>
inline I1 find(I1 first, I1 last, const I2& value) {
  while ((first != last) && !(*first == value)) ++first;
  return first;
}
template <typename T>
inline const T& max_alt(const T& a, const T& b) { return a < b ? b : a; }
template <typename T>
inline const T* CharTypeStringRFind(const T* pRBegin, const T* pREnd, const T c) {
  while (pRBegin > pREnd) {
    if (*(pRBegin - 1) == c) return pRBegin;
    --pRBegin;
  }
  return pREnd;
}
template <typename T>
inline T* copy_backward(T* first, T* last, T* resultEnd) {
  return (T*)memmove(resultEnd - (last - first), first, (size_t)((char*)last - (char*)first));
}
template <typename T>
inline T* uninitialized_move_ptr(T* first, T* last, T* dest) {
  return (T*)memcpy(dest, first, (size_t)((char*)last - (char*)first)) + (last - first);
}
}

// ---- items of slice s0060a720 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void operator delete(void*);
inline void* operator new(unsigned int, void* p) { return p; }
namespace eastl {
int Compare(const char* p1, const char* p2, unsigned int n);  // 0x005f7870
}
namespace eastl {
template <typename T>
inline const T& min_alt(const T& a, const T& b) { return b < a ? b : a; }
}
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
  BasicString* assign(const char* first, const char* last);  // 0x00454cb0
};
struct String8Local {  // defined in SPEngine/SPPropertyManager.cpp
  String8Local& assign(const char* p);  // 0x006a4380
};
namespace eastl {
struct allocator_s0060_9790 {
  allocator_s0060_9790() {}
};
}
namespace eastl {
int CompareI(const char* p1, const char* p2, unsigned int n);   // 0x00606ea0 (tolower)
}
namespace eastl {
template <typename I1, typename I2>
I1 search(I1 first1, I1 last1, I2 first2, I2 last2) {
  if (first2 != last2) {
    I2 temp2(first2);
    ++temp2;
    if (temp2 == last2) return eastl::find(first1, last1, *first2);
    I1 cur1(first1);
    I2 p2;
    while (first1 != last1) {
      while ((first1 != last1) && !(*first1 == *first2)) ++first1;
      if (first1 != last1) {
        p2 = temp2;
        cur1 = first1;
        if (++cur1 != last1) {
          while (*cur1 == *p2) {
            if (++p2 == last2) return first1;
            if (++cur1 == last1) return last1;
          }
          ++first1;
          continue;
        }
      }
      return last1;
    }
  }
  return first1;
}
}
namespace eastl {
template <typename T, typename A = allocator_s0060_9790>
struct basic_string_s0060_9790 {
  typedef unsigned int size_type;
  enum { npos = -1 };
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  A mAllocator;

  basic_string_s0060_9790() : mpBegin(0), mpEnd(0), mpCapacity(0) {
    mpBegin = (T*)gEmptyString16;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  basic_string_s0060_9790(const basic_string_s0060_9790& x);  // 0x0057cb10
  __forceinline ~basic_string_s0060_9790() { DeallocateSelf(); }
  __forceinline void DeallocateSelf() {
    if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin, mpCapacity - mpBegin);
  }
  void DoFree(T* p, size_type) {
    if (p) operator delete[](p);
  }
  size_type length() const { return (size_type)(mpEnd - mpBegin); }
  const T* c_str() const { return mpBegin; }
  basic_string_s0060_9790& assign(const T* pBegin, const T* pEnd) {  // 0x00454cb0 (char)
    ((BasicString*)this)->assign(pBegin, pEnd);
    return *this;
  }
  __forceinline basic_string_s0060_9790& assign(const T* p) { return assign(p, p + strlen(p)); }
  basic_string_s0060_9790& operator=(const T* p) {  // 0x006a4380 (char)
    ((String8Local*)this)->assign(p);
    return *this;
  }
  __forceinline basic_string_s0060_9790& operator=(const basic_string_s0060_9790& x) {
    if (&x != this) assign(x.mpBegin, x.mpEnd);
    return *this;
  }

  // The names of compare and comparei are swapped (also in the symbol rows of 0x00609fe0 and 0x00609ee0): compare ignores
  // case, comparei does not.
  static int compare(const T* pBegin1, const T* pEnd1, const T* pBegin2, const T* pEnd2) {
    const int n1 = (int)(pEnd1 - pBegin1);
    const int n2 = (int)(pEnd2 - pBegin2);
    const int nMin = min_alt(n1, n2);
    const int cmp = CompareI(pBegin1, pBegin2, (size_type)nMin);
    return (cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0)));
  }
  static int comparei(const T* pBegin1, const T* pEnd1, const T* pBegin2, const T* pEnd2) {
    const int n1 = (int)(pEnd1 - pBegin1);
    const int n2 = (int)(pEnd2 - pBegin2);
    const int nMin = min_alt(n1, n2);
    const int cmp = Compare(pBegin1, pBegin2, (size_type)nMin);
    return (cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0)));
  }
  int compare(const basic_string_s0060_9790& x) const;
  int comparei(const basic_string_s0060_9790& x) const;
  size_type rfind(T c, size_type position) const;
  size_type find(const basic_string_s0060_9790& x, size_type position) const;
  size_type find(T c, size_type position) const;                      // 0x00607580
  basic_string_s0060_9790 substr(size_type position, size_type n) const;  // 0x006082a0
  size_type find(const T* p, size_type position, size_type n) const {
    T* const pBegin = mpBegin;
    T* const pEnd = mpEnd;
    if ((position + n) <= (size_type)(pEnd - pBegin)) {
      const T* const pResult = search(pBegin + position, pEnd, p, p + n);
      if ((pResult != pEnd) || (n == 0)) return (size_type)(pResult - pBegin);
    }
    return (size_type)npos;
  }
};
}
typedef eastl::basic_string_s0060_9790<char> string8_s0060_9790;
typedef eastl::basic_string_s0060_9790<char> string8;
namespace EA {
namespace Thread {
template <typename T>
class AtomicInt_s0060_a720 { public:
  AtomicInt_s0060_a720() { _InterlockedExchange((volatile long*)&mValue, 0); }
  volatile T mValue;
};
}
}
namespace EA {
namespace Thread {
class Futex_s0060_a720 { public:
  uint32_t mCS[6];  // CRITICAL_SECTION
};
}
}
namespace EA {
namespace COM {
template <typename T>
class RefCountTemplate_s0060_a720 {
 public:
  RefCountTemplate_s0060_a720() : mRefCount(0) {}
  virtual ~RefCountTemplate_s0060_a720() {}
  int AddRef() { int n = mRefCount + 1; mRefCount = n; return n; }
  int Release() {
    const int nOldCount = mRefCount;
    mRefCount = nOldCount - 1;
    const int n = nOldCount - 1;
    if (n == 0) {
      mRefCount = 1;
      delete this;
      return 0;
    }
    return n;
  }
  T mRefCount;
};
}
}
namespace EA {
namespace COM {
template <typename T>
class AutoRefCount_s0060_a720 {
 public:
  T* mpObject;
  AutoRefCount_s0060_a720() : mpObject(0) {}
  AutoRefCount_s0060_a720(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  AutoRefCount_s0060_a720(const AutoRefCount_s0060_a720& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s0060_a720() {
    if (mpObject) mpObject->Release();
  }
  AutoRefCount_s0060_a720& operator=(const AutoRefCount_s0060_a720& x);  // 0x00609ea0
  __forceinline operator T*() const { return mpObject; }
  __forceinline T* operator->() const { return mpObject; }
};
}
}
namespace SP {
namespace Pollen {
class cCookie_s0060_a720 : public EA::COM::RefCountTemplate_s0060_a720<int> {
 public:
  cCookie_s0060_a720();
  string8 mName;           // +0x8
  string8 mValue;          // +0x18
  string8 mDomain;         // +0x28
  bool mDomainDefaulted;   // +0x38
  unsigned int mMaxAge;    // +0x3c
  string8 mPath;           // +0x40
  bool mPathDefaulted;     // +0x50
  unsigned short mVersion; // +0x52
};
}
}
struct URL {  // defined in UTFSpore_Win32/URL.cpp
  BasicString* GetPart(int i);  // 0x0094baf0
};
namespace SP {
namespace Pollen {
struct cURLParts {
  cURLParts(const char* pURL);  // 0x0094a560
  ~cURLParts();                 // 0x0060a100
  string8& GetPart(int i) { return *(string8*)((URL*)this)->GetPart(i); }  // 0x0094baf0
  uint32_t pad[4];
  string8 mFull;                // +0x10
  string8 mParts[9];            // +0x20
};
}
}
struct ListNodeBase_s0060_a720 {
  ListNodeBase_s0060_a720* mpNext;
  ListNodeBase_s0060_a720* mpPrev;
};
namespace EA {
namespace Thread {
class AutoFutex_s0060_a720 { public:
  void* mpFutex;
  AutoFutex_s0060_a720(void* p) : mpFutex(p) { EnterCriticalSection(p); }
  ~AutoFutex_s0060_a720() { LeaveCriticalSection(mpFutex); }
};  // namespace Thread
}
}
namespace EA {
namespace Internet {
class HeaderMap { public:
  bool RemoveHeaderEntry(int fieldID, int index);                        // 0x00944ac0
  bool AddHeaderEntryFieldV(int fieldID, const char* pValue);                  // 0x00944db0
};  // namespace Internet
}
}
struct FixedString512 {
  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  uint32_t mOverflowAllocator;
  void* mpPoolBegin;
  char mBuffer[512];
  typedef unsigned int size_type;
  char* DoAllocate(size_type n) { return (char*)operator new[](n, "Editor", 0, 0, "EASTL/allocator.h", 0xd1); }
  void DoFree(char* p, size_type) { if (p) { if (p != mpPoolBegin) EASTL_allocator_deallocate(p); } }
  void DeallocateSelf() { if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin, (size_type)(mpCapacity - mpBegin)); }
  static size_type GetNewCapacity(size_type c) { return (c > 8) ? (2 * c) : 8; }
  static char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination) {
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
  }
  char* erase(char* pFirst, char* pLast) {
    if (pFirst != pLast) {
      memmove(pFirst, pLast, (size_t)((mpEnd - pLast) + 1));
      mpEnd -= (pLast - pFirst);
    }
    return pFirst;
  }
  __declspec(noinline) FixedString512& append(const char* pBegin, const char* pEnd);  // 0x0060a150
  __declspec(noinline) FixedString512& assign(const char* pBegin, const char* pEnd);  // 0x0060a2c0
};
extern "C" void FUN_00619510(FixedString512* pString, const char* pFormat, ...) throw(...);  // 0x00619510 (sprintf_append)
struct FixedCookieVector {
  typedef SP::Pollen::cCookie_s0060_a720* T;
  typedef unsigned int size_type;
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  uint32_t mOverflowAllocator;
  void* mpPoolBegin;
  uint32_t pad;
  T mBuffer[32];
  T* DoAllocate(size_type n) { return n ? (T*)operator new[](n * sizeof(T), "Editor", 0, 0, "EASTL/allocator.h", 0xd1) : 0; }
  void DoFree(T* p, size_type) { if (p) { if (p != mpPoolBegin) EASTL_allocator_deallocate(p); } }
  static size_type GetNewCapacity(size_type c) { return (c > 0) ? (2 * c) : 1; }
  __declspec(noinline) void DoInsertValue(T* position, T const& value);  // 0x0060a600
};
__declspec(noinline) char* find_first_of_chars(char* first1, char* last1, const char* first2, const char* last2);  // 0x00609d50
namespace SP {
namespace Pollen {
typedef EA::COM::AutoRefCount_s0060_a720<cCookie_s0060_a720> CookiePtr;
}
}
namespace SP {
namespace Pollen {
struct CookieNode : public ListNodeBase_s0060_a720 {
  CookiePtr mValue;
};
}
}
namespace SP {
namespace Pollen {
struct CookieIterator {
  CookieNode* mpNode;
  CookieIterator(CookieNode* p) : mpNode(p) {}
  CookieIterator(const CookieIterator& x) : mpNode(x.mpNode) {}
  CookieIterator& operator++() {
    mpNode = (CookieNode*)mpNode->mpNext;
    return *this;
  }
  __forceinline CookiePtr& operator*() const { return mpNode->mValue; }
  bool operator!=(const CookieIterator& x) const { return mpNode != x.mpNode; }
};
}
}
namespace SP {
namespace Pollen {
struct CookieList {
  ListNodeBase_s0060_a720 mNode;
  uint32_t mAllocator;
  CookieIterator erase(CookieIterator position);  // 0x0060a5a0
  void DoClear();                                 // 0x0060a270
  __forceinline CookieIterator begin() { return CookieIterator((CookieNode*)mNode.mpNext); }
  __forceinline CookieIterator end() { return CookieIterator((CookieNode*)&mNode); }
  void DoInit() {
    mNode.mpNext = &mNode;
    mNode.mpPrev = &mNode;
  }
};
}
}
namespace SP {
namespace Pollen {
struct HTTPRequest {
  uint32_t pad0[12];
  cURLParts mURL;                        // +0x30
  char pad1[0x2f4 - 0x30 - sizeof(cURLParts)];
  EA::Internet::HeaderMap mHeaders;    // +0x2f4
};
}
}
namespace SP {
namespace Pollen {
struct HTTPResponse {
  uint32_t pad0[2];
  const char* mpURL;                     // +0x8
  char pad1[0x4a4 - 0xc];
  EA::Internet::HeaderMap mHeaders;    // +0x4a4
};
}
}
namespace SP {
namespace Pollen {
class IRequestResponseFilter {
 public:
  IRequestResponseFilter() {}
  virtual ~IRequestResponseFilter() {}
  virtual const char* GetName() = 0;
  virtual bool Filter(HTTPResponse* pResponse) = 0;
  virtual bool Filter(HTTPRequest* pRequest) = 0;
  EA::Thread::AtomicInt_s0060_a720<int> mRefCount;  // +0x4
};
}
}
namespace SP {
namespace Pollen {
class CookieHandler_s0060_a720 : public IRequestResponseFilter {
 public:
  CookieHandler_s0060_a720(unsigned short maxCookies, unsigned int bufferSize);
  virtual ~CookieHandler_s0060_a720();
  virtual const char* GetName();  // 0x0060a710 (SP::Pollen::CookieHandler::GetName)
  virtual bool Filter(HTTPRequest* pRequest);
  virtual bool Filter(HTTPResponse* pResponse);

  void Clear();  // 0x0060a960 (SP::Pollen::CookieHandler::Clear)
  __declspec(noinline) cCookie_s0060_a720* ParseCookieHeader(const char* pHeader);  // 0x0060a340
  __declspec(noinline) bool ApplyURLDefaults(cCookie_s0060_a720* pCookie, const char* pURL);  // 0x0060a720
  void AddCookie(const char* pHeader, const char* pURL);

  char* mCookieParseBuffer;       // +0x8
  unsigned int mBufferSize;       // +0xc
  unsigned short mMaxCookies;     // +0x10
  CookieList mCookies;            // +0x14
  unsigned short mNumCookies;     // +0x20
  char pad24[4];
  EA::Thread::Futex_s0060_a720 mFutex;       // +0x28
};
}
}
namespace SP {
namespace Pollen {
static __forceinline bool DomainMatchesInline(const string8& domain, const string8& host) {
  const int offset = (int)host.length() - (int)domain.length();
  return _stricmp(host.c_str() + offset, domain.c_str()) == 0 &&
         (offset == 0 || domain.mpBegin[0] == '.' || host.mpBegin[offset - 1] == '.');
}

// Position of the first character of text, from position on, that is one of the count characters at pChars.
static __forceinline unsigned int FindFirstOf(const string8& text, const char* pChars, unsigned int position,
                                              unsigned int count) {
  if (position < (unsigned int)(text.mpEnd - text.mpBegin)) {
    const char* const pFound = find_first_of_chars(text.mpBegin + position, text.mpEnd, pChars, pChars + count);
    if (pFound != text.mpEnd) return (unsigned int)(pFound - text.mpBegin);
  }
  return (unsigned int)string8::npos;
}
static __forceinline unsigned int FindFirstOf(const string8& text, const string8& chars) {
  return FindFirstOf(text, chars.mpBegin, 0, (unsigned int)(chars.mpEnd - chars.mpBegin));
}

// Allocator of the matched-cookie vector: the inline buffer first, then the heap.
class HeapFallback {
 public:
  HeapFallback() {}
  HeapFallback(const HeapFallback&) {}
  void deallocate(void* p, size_t) { operator delete[](p); }
};
class InlineBufferAllocator {
 public:
  InlineBufferAllocator(void* pPool) : mpPoolBegin(pPool) {}
  void deallocate(void* p, size_t n) {
    if (p != mpPoolBegin) mOverflow.deallocate(p, n);
  }
  HeapFallback mOverflow;
  void* mpPoolBegin;
};

// Matched cookies, up to 32 without a heap allocation. Same layout as FixedCookieVector, whose DoInsertValue it uses.
class MatchedCookiesBase {
 public:
  typedef cCookie_s0060_a720* T;
  MatchedCookiesBase(const InlineBufferAllocator& allocator)
      : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator) {}
  __forceinline ~MatchedCookiesBase() { DoFree(mpBegin, (size_t)(mpCapacity - mpBegin)); }
  __forceinline void DoFree(T* p, size_t n) {
    if (p) mAllocator.deallocate(p, n * sizeof(T));
  }
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  InlineBufferAllocator mAllocator;
  uint32_t pad;
};
class MatchedCookies : public MatchedCookiesBase {
 public:
  MatchedCookies() : MatchedCookiesBase(InlineBufferAllocator(mBuffer)) {
    mpBegin = mpEnd = (T*)&mBuffer[0];
    mpCapacity = mpBegin + 32;
  }
  __forceinline ~MatchedCookies() {
    for (T* p = mpBegin; p < mpEnd; ++p) p->~T();
  }
  __forceinline void push_back(const T& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) T(value);
    else
      ((FixedCookieVector*)this)->DoInsertValue(mpEnd, value);
  }
  char mBuffer[32 * sizeof(T)];
};

// The Cookie header under construction.
class CookieHeaderString : public FixedString512 {
 public:
  __forceinline CookieHeaderString() {
    mpPoolBegin = mBuffer;
    mpBegin = mpEnd = mBuffer;
    mpCapacity = mpBegin + 512;
    *mpBegin = 0;
  }
  __forceinline ~CookieHeaderString() { DeallocateSelf(); }
};
static __forceinline FixedString512& AppendText(FixedString512& text, const char* p) {
  return text.append(p, p + strlen(p));
}
}
}
void operator delete(void* p, const char*);
// ---- items of slice s0060a720 end

// ---- items of slice s00609790 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memset(void*, int, unsigned int);
extern "C" char* __cdecl strcpy(char*, const char*);
#pragma intrinsic(memset)
#pragma intrinsic(strlen, strcpy)
namespace SP {
namespace Pollen {
class cCookie_s0060_9790;  // namespace SP
}
}
namespace EA {
namespace COM {
template <typename T>
class RefCountTemplate_s0060_9790 {
 public:
  RefCountTemplate_s0060_9790() : mRefCount(0) {}
  virtual ~RefCountTemplate_s0060_9790() {}
  int AddRef() { return mRefCount += 1; }
  int Release() {
    int n = (*(volatile int*)&mRefCount += -1);
    if (n == 0) {
      mRefCount = 1;
      delete this;
      return 0;
    }
    return n;
  }
  T mRefCount;
};
}
}
namespace SP {
namespace Pollen {
class cCookie_s0060_9790 : public EA::COM::RefCountTemplate_s0060_9790<int> {
 public:
  cCookie_s0060_9790();
  string8_s0060_9790 mName;           // +0x8
  string8_s0060_9790 mValue;          // +0x18
  string8_s0060_9790 mDomain;         // +0x28
  bool mDomainDefaulted;   // +0x38
  unsigned int mMaxAge;    // +0x3c
  string8_s0060_9790 mPath;           // +0x40
  bool mPathDefaulted;     // +0x50
  unsigned short mVersion; // +0x52
};
}
}
// ---- items of slice s00609790 end

// @ 0x0060a040
namespace SP { namespace Pollen {
cCookie_s0060_9790::cCookie_s0060_9790()
{}
}}  // namespace SP::Pollen

// @ 0x0060a960
namespace SP { namespace Pollen {
void CookieHandler_s0060_a720::Clear()
{
  EnterCriticalSection(&mFutex);
  mCookies.DoClear();
  mCookies.DoInit();
  mNumCookies = 0;
  LeaveCriticalSection(&mFutex);
}
}}  // namespace SP::Pollen

// @ 0x0060a990
namespace SP { namespace Pollen {
CookieHandler_s0060_a720::CookieHandler_s0060_a720(unsigned short maxCookies, unsigned int bufferSize)
{
  mBufferSize = bufferSize;
  mMaxCookies = maxCookies;
  mCookies.DoInit();
  mNumCookies = 0;
  InitializeCriticalSection(&mFutex);
  mCookieParseBuffer = (char*)operator new(mBufferSize, "UTFInternet/char8_t", 0, 0, 0, 0);
}
}}  // namespace SP::Pollen

// @ 0x0060aa40
namespace SP { namespace Pollen {
bool CookieHandler_s0060_a720::Filter(HTTPRequest* pRequest)
{
  pRequest->mHeaders.RemoveHeaderEntry(0x36, 0);
  const string8& host = pRequest->mURL.GetPart(3);
  const string8& path = pRequest->mURL.GetPart(5);
  if (host.mpBegin != host.mpEnd && path.mpBegin != path.mpEnd) {
    EA::Thread::AutoFutex_s0060_a720 lock(&mFutex);
    int version = 1;
    MatchedCookies matches;
    for (CookieIterator it = mCookies.begin(); it != mCookies.end(); ++it) {
      const cCookie_s0060_a720* const pCookie = *it;
      if (FindFirstOf(path, pCookie->mPath) == 0 && DomainMatchesInline(pCookie->mDomain, host)) {
        if (version > (*it)->mVersion) version = (*it)->mVersion;
        matches.push_back(*it);
      }
    }
    if (matches.mpBegin != matches.mpEnd) {
      CookieHeaderString header;
      if (version > 0) FUN_00619510(&header, "$Version=%d; ", version);
      for (cCookie_s0060_a720** pp = matches.mpBegin; matches.mpEnd != pp; ++pp) {
        const char* const pName = (*pp)->mName.mpBegin;
        const char* const pValue = (*pp)->mValue.mpBegin;
        AppendText(AppendText(AppendText(AppendText(header, pName), "="), pValue), "; ");
        if (version > 0) {
          if (!(*pp)->mDomainDefaulted) {
            const char* const pDomain = (*pp)->mDomain.mpBegin;
            AppendText(AppendText(AppendText(header, "$Domain="), pDomain), "; ");
          }
          if (!(*pp)->mPathDefaulted) {
            const char* const pPath = (*pp)->mPath.mpBegin;
            AppendText(AppendText(AppendText(header, "$Path="), pPath), "; ");
          }
        }
      }
      pRequest->mHeaders.AddHeaderEntryFieldV(0x36, header.mpBegin);
    }
  }
  return true;
}
}}  // namespace SP::Pollen

// @ 0x0060afa0
namespace SP { namespace Pollen {
bool CookieHandler_s0060_a720::Filter(HTTPResponse* pResponse)
{
  EA::Thread::AutoFutex_s0060_a720 lock(&mFutex);
  const char* pHeader;
  for (int i = 0; ((HeaderVector*)&pResponse->mHeaders)->FindHeaderByField(0x34, &pHeader, i); ++i) AddCookie(pHeader, pResponse->mpURL);
  for (int i = 0; ((HeaderVector*)&pResponse->mHeaders)->FindHeaderByField(0x35, &pHeader, i); ++i) AddCookie(pHeader, pResponse->mpURL);
  return true;
}
}}  // namespace SP::Pollen

// ---- migrated cookie functions (from slices s00609790 and s0060a720) ----

namespace SP { namespace Pollen {
const char* kCookieDomain = "domain";    // 0x0151eb8c
const char* kCookieMaxAge = "max-age";   // 0x0151eb90
const char* kCookiePath = "path";        // 0x0151eb94
const char* kCookieVersion = "version";  // 0x0151eb98
}} char* Strtok(char* str, const char* delims, char** context); namespace SP { namespace Pollen { using ::Strtok;  // 0x0092cd20
}}

// @ 0x00609cc0
namespace SP { namespace Pollen {
static char* TrimWhitespace(char* s) {
  if (!s) return s;
  int len = (int)strlen(s);
  while (len > 0) {
    if (!isspace((unsigned char)s[--len])) break;
    s[len] = 0;
  }
  while (*s) {
    if (!isspace((unsigned char)*s)) break;
    *s = 0;
    ++s;
  }
  return *s ? s : 0;
}
}}  // namespace SP::Pollen

// @ 0x00609d50
char* find_first_of_chars(char* first1, char* last1, const char* first2, const char* last2) {
  for (; first1 != last1; ++first1) {
    for (const char* p = first2; p != last2; ++p) {
      if (*first1 == *p) return first1;
    }
  }
  return last1;
}

// @ 0x00609e40
namespace EA {
namespace Thread {
class AutoFutex { public:
  void* mpFutex;
  ~AutoFutex();
};
}
}
EA::Thread::AutoFutex::~AutoFutex()
{ LeaveCriticalSection(mpFutex); }

// @ 0x00609e50
namespace SP { namespace Pollen {
struct HostRef_00609e50 { const string8_s0060_9790* p; };
static __declspec(noinline) bool DomainMatches(const string8_s0060_9790& domain, HostRef_00609e50 hostRef) {
  const string8_s0060_9790& host = *hostRef.p;
  const unsigned int offset = host.length() - domain.length();
  if (_stricmp(host.mpBegin + offset, domain.mpBegin) == 0) {
    if (offset == 0 || *domain.mpBegin == '.' || host.mpBegin[offset - 1] == '.') return true;
  }
  return false;
}
}}  // namespace SP::Pollen

// @ 0x00609ea0
template <typename T>
EA::COM::AutoRefCount_s0060_a720<T>& EA::COM::AutoRefCount_s0060_a720<T>::operator=(const AutoRefCount_s0060_a720& x) {
  T* const pObject = x.mpObject;
  if (pObject != mpObject) {
    T* const pTemp = mpObject;
    if (pObject) pObject->AddRef();
    mpObject = pObject;
    if (pTemp) pTemp->Release();
  }
  return *this;
}
template EA::COM::AutoRefCount_s0060_a720<SP::Pollen::cCookie_s0060_a720>&
EA::COM::AutoRefCount_s0060_a720<SP::Pollen::cCookie_s0060_a720>::operator=(const AutoRefCount_s0060_a720&);

// @ 0x00609ee0
template <>
int eastl::basic_string_s0060_9790<char>::comparei(const basic_string_s0060_9790<char>& x) const {
  return comparei(mpBegin, mpEnd, x.mpBegin, x.mpEnd);
}

// @ 0x00609f40
template <>
eastl::basic_string_s0060_9790<char>::size_type
eastl::basic_string_s0060_9790<char>::rfind(char c, size_type position) const {
  const size_type nLength = (size_type)(mpEnd - mpBegin);
  if (nLength) {
    const char* const pEnd = mpBegin + min_alt(nLength - 1, position) + 1;
    const char* const pResult = CharTypeStringRFind(pEnd, mpBegin, c);
    if (pResult != mpBegin) return (size_type)((pResult - 1) - mpBegin);
  }
  return (size_type)npos;
}

// @ 0x00609f90
template <>
eastl::basic_string_s0060_9790<char>::size_type
eastl::basic_string_s0060_9790<char>::find(const basic_string_s0060_9790<char>& x, size_type position) const {
  return find(x.mpBegin, position, (size_type)(x.mpEnd - x.mpBegin));
}

// @ 0x00609fe0
template <>
int eastl::basic_string_s0060_9790<char>::compare(const basic_string_s0060_9790<char>& x) const {
  return compare(mpBegin, mpEnd, x.mpBegin, x.mpEnd);
}

// @ 0x0060a080
namespace SP { namespace Pollen {
void DestroyCookie(cCookie_s0060_9790* p) { p->~cCookie_s0060_9790(); }
}}  // namespace SP::Pollen

// @ 0x0060a100
namespace SP { namespace Pollen {
cURLParts::~cURLParts() {}
}}  // namespace SP::Pollen

// @ 0x0060a150
FixedString512& FixedString512::append(const char* pBegin, const char* pEnd) {
  if (pBegin != pEnd) {
    const size_type nOldSize = (size_type)(mpEnd - mpBegin);
    const size_type n = (size_type)(pEnd - pBegin);
    const size_type nCapacity = (size_type)((mpCapacity - mpBegin) - 1);
    if ((nOldSize + n) > nCapacity) {
      const size_type nLength = eastl::max_alt((size_type)GetNewCapacity(nCapacity), (size_type)(nOldSize + n)) + 1;
      char* const pNewBegin = DoAllocate(nLength);
      char* pNewEnd = CharStringUninitializedCopy(mpBegin, mpEnd, pNewBegin);
      pNewEnd = CharStringUninitializedCopy(pBegin, pEnd, pNewEnd);
      *pNewEnd = 0;
      DeallocateSelf();
      mpBegin = pNewBegin;
      mpEnd = pNewEnd;
      mpCapacity = pNewBegin + nLength;
    } else {
      const char* const pTemp = pBegin + 1;
      CharStringUninitializedCopy(pTemp, pEnd, mpEnd + 1);
      mpEnd[n] = 0;
      *mpEnd = *pBegin;
      mpEnd += n;
    }
  }
  return *this;
}

// @ 0x0060a270
void SP::Pollen::CookieList::DoClear() {
  SP::Pollen::CookieNode* p = (SP::Pollen::CookieNode*)mNode.mpNext;
  while (p != (SP::Pollen::CookieNode*)&mNode) {
    SP::Pollen::CookieNode* const pTemp = p;
    p = (SP::Pollen::CookieNode*)p->mpNext;
    pTemp->~CookieNode();
    operator delete[](pTemp);
  }
}

// @ 0x0060a2c0
FixedString512& FixedString512::assign(const char* pBegin, const char* pEnd) {
  const size_type n = (size_type)(pEnd - pBegin);
  if (n <= (size_type)(mpEnd - mpBegin)) {
    memcpy(mpBegin, pBegin, n);
    erase(mpBegin + n, mpEnd);
  } else {
    memcpy(mpBegin, pBegin, (size_t)(mpEnd - mpBegin));
    append(pBegin + (size_type)(mpEnd - mpBegin), pEnd);
  }
  return *this;
}

// @ 0x0060a340
namespace SP { namespace Pollen {
static inline void SplitNameValue(char*& pName, char*& pValue) {
  pValue = 0;
  if (pName) {
    char* const pEquals = strchr(pName, '=');
    if (pEquals) {
      *pEquals = 0;
      pValue = TrimWhitespace(pEquals + 1);
    }
  }
  pName = TrimWhitespace(pName);
}

cCookie_s0060_a720* CookieHandler_s0060_a720::ParseCookieHeader(const char* pHeader) {
  if (strlen(pHeader) >= mBufferSize) return 0;
  strcpy(mCookieParseBuffer, pHeader);
  char* pContext;
  char* pName = Strtok(mCookieParseBuffer, ";", &pContext);
  char* pValue;
  SplitNameValue(pName, pValue);
  if (!pName || *pName == '$') return 0;
  cCookie_s0060_9790* pCookie = new ("UTFInternet/SessionCookie", 0, 0, 0, 0) cCookie_s0060_9790();
  pCookie->mVersion = 0;
  pCookie->mMaxAge = 1;
  pCookie->mDomainDefaulted = true;
  pCookie->mPathDefaulted = true;
  pCookie->mName.assign(pName);
  if (pValue) pCookie->mValue = pValue;
  while ((pName = Strtok(0, ";", &pContext)) != 0) {
    SplitNameValue(pName, pValue);
    if (pName) {
      if (_stricmp(pName, kCookieDomain) == 0) {
        if (pValue && strlen(pValue) > 2) {
          pCookie->mDomain = pValue;
          pCookie->mDomainDefaulted = false;
        }
      } else if (_stricmp(pName, kCookieMaxAge) == 0) {
        if (pValue && *pValue == '0') pCookie->mMaxAge = 0;
      } else if (_stricmp(pName, kCookiePath) == 0) {
        if (pValue && strlen(pValue)) {
          pCookie->mPathDefaulted = false;
          pCookie->mPath = pValue;
        }
      } else if (_stricmp(pName, kCookieVersion) == 0) {
        if (pValue && strlen(pValue) == 1 && *pValue == '1') pCookie->mVersion = 1;
      }
    }
  }
  return (cCookie_s0060_a720*)pCookie;
}
}}  // namespace SP::Pollen

// @ 0x0060a5a0
SP::Pollen::CookieIterator SP::Pollen::CookieList::erase(SP::Pollen::CookieIterator position) {
  ++position;
  ListNodeBase_s0060_a720* const pNode = position.mpNode->mpPrev;
  pNode->mpPrev->mpNext = pNode->mpNext;
  pNode->mpNext->mpPrev = pNode->mpPrev;
  ((SP::Pollen::CookieNode*)pNode)->~CookieNode();
  operator delete[](pNode);
  return position;
}

// @ 0x0060a600
void FixedCookieVector::DoInsertValue(T* position, T const& value) {
  if (mpEnd != mpCapacity) {
    const T* pValue = &value;
    if ((pValue >= position) && (pValue < mpEnd)) ++pValue;
    ::new ((void*)mpEnd) T(*(mpEnd - 1));
    eastl::copy_backward(position, mpEnd - 1, mpEnd);
    *position = *pValue;
    ++mpEnd;
  } else {
    const size_type nPrevSize = (size_type)(mpEnd - mpBegin);
    const size_type nNewSize = GetNewCapacity(nPrevSize);
    T* const pNewData = DoAllocate(nNewSize);
    T* pNewEnd = eastl::uninitialized_move_ptr(mpBegin, position, pNewData);
    ::new ((void*)pNewEnd) T(value);
    pNewEnd = eastl::uninitialized_move_ptr(position, mpEnd, ++pNewEnd);
    DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
  }
}

namespace SP { namespace Pollen {
static inline unsigned int FindFirst(const string8& s, char c) {
  const unsigned int nLength = (unsigned int)(s.mpEnd - s.mpBegin);
  if (0 < nLength) {
    const char* p = s.mpBegin;
    while (p != s.mpEnd && *p != c) ++p;
    if (p != s.mpEnd) return (unsigned int)(p - s.mpBegin);
  }
  return (unsigned int)-1;
}

// @ 0x0060a720
bool CookieHandler_s0060_a720::ApplyURLDefaults(cCookie_s0060_a720* pCookie, const char* pURL) {
  cURLParts url(pURL);
  if (pCookie->mDomainDefaulted) {
    pCookie->mDomain = url.GetPart(3);
    const unsigned int nDot = FindFirst(pCookie->mDomain, '.');
    const unsigned int nLength = pCookie->mDomain.length();
    if (nDot < (unsigned int)-1 && nLength > nDot + 1) {
      const unsigned int nDot2 = pCookie->mDomain.find('.', nDot + 1);
      if (nDot2 != (unsigned int)-1 && nDot2 < nLength - 1) pCookie->mDomain = pCookie->mDomain.substr(nDot, (unsigned int)-1);
    }
  } else {
    string8 host(url.GetPart(3));
    const HostRef_00609e50 hostRef = { &host };
    const unsigned int nLength = pCookie->mDomain.length();
    unsigned int nDot;
    if (nLength > 1 && (nDot = pCookie->mDomain.find('.', 1)) != (unsigned int)-1 && nDot < nLength - 1) {
      if (!DomainMatches(pCookie->mDomain, hostRef)) return false;
    }
    else if (pCookie->mDomain.compare(host) != 0) return false;
  }
  if (pCookie->mPathDefaulted) {
    pCookie->mPath = url.GetPart(5);
    pCookie->mPath = pCookie->mPath.substr(0, pCookie->mPath.rfind('/', (unsigned int)-1));
  } else {
    string8 path(url.GetPart(5));
    if (path.find(pCookie->mPath, 0) != 0) return false;
  }
  return true;
}
}}  // namespace SP::Pollen

// @ 0x0060a9f0
SP::Pollen::CookieHandler_s0060_a720::~CookieHandler_s0060_a720() {
  operator delete(mCookieParseBuffer);
  DeleteCriticalSection(&mFutex);
  mCookies.DoClear();
}

// @ 0x0060ada0
namespace SP { namespace Pollen {
void CookieHandler_s0060_a720::AddCookie(const char* pHeader, const char* pURL)
{
  CookiePtr ref(ParseCookieHeader(pHeader));
  if (!ref.mpObject)
    return;
  if (ApplyURLDefaults(ref.mpObject, pURL)) {
    for (CookieIterator it((CookieNode*)mCookies.mNode.mpNext); it.mpNode != (CookieNode*)&mCookies.mNode; ++it) {
      cCookie_s0060_a720* pOld = it.mpNode->mValue.mpObject;
      if (string8::comparei(pOld->mName.mpBegin, pOld->mName.mpEnd,
                            ref.mpObject->mName.mpBegin, ref.mpObject->mName.mpEnd) == 0 &&
          pOld->mDomain.compare(ref.mpObject->mDomain) == 0 && pOld->mPath.comparei(ref.mpObject->mPath) == 0) {
        if (ref.mpObject->mMaxAge == 0) {
          mCookies.erase(it);
          --mNumCookies;
        } else {
          it.mpNode->mValue = ref;
        }
        return;
      }
    }
    ListNodeBase_s0060_a720* const pFirst = mCookies.mNode.mpNext;
    CookieNode* const pNode = (CookieNode*)operator new[](sizeof(CookieNode), "Editor", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    ::new (&pNode->mValue) CookiePtr(ref);
    pNode->mpNext = pFirst;
    pNode->mpPrev = pFirst->mpPrev;
    pFirst->mpPrev->mpNext = pNode;
    pFirst->mpPrev = pNode;
    ++mNumCookies;
    if (mNumCookies > mMaxCookies) {
      CookieNode* const pLast = (CookieNode*)mCookies.mNode.mpPrev;
      pLast->mpPrev->mpNext = pLast->mpNext;
      pLast->mpNext->mpPrev = pLast->mpPrev;
      pLast->mValue.~CookiePtr();
      operator delete[](pLast);
      --mNumCookies;
    }
  }
}
}}  // namespace SP::Pollen
