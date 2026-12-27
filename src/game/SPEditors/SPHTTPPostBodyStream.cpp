// src/game/SPEditors/SPHTTPPostBodyStream.cpp -- migrated from slice(s) s0060c780, s0060b730 by tools/migrate/rewrite.py
// Object file: SPEditors/SPHTTPPostBodyStream.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Internet/HTTPMultipartRelatedPostBodyStream.h"
#include "EA/Internet/HTTPMultipartFormDataPostBodyStream.h"
#include "EA/Internet/IHTTPPostBodyStream.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/Server.h"
#include "EA/IO/IStream.h"
#include "EA/IO/MemoryStream.h"
#include "eastl/allocator.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "evp_cipher_ctx_st.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);  // E8 call (0x011e0744)
extern "C" unsigned int __cdecl strlen(const char*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
extern char gEmptyString[];  // 0x01667bac
#pragma intrinsic(strlen)
#pragma intrinsic(_InterlockedExchange)
#include "eastl/string.h"
#include "EA/Variant.h"
#include "EA/ArgScript/cCommandBase.h"
#include "SP/cJobResultMessage.h"
#include "SP/cPollinator.h"
#include "SP/cPollinatorCheat.h"
#include "eastl/list.h"
struct List {  // defined in SPEditors/SmallFunctions.cpp
    void clear_0060c4a0();  // 0x0060c4a0
};
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace IO {
struct MemoryStreamOps {  // defined in UTFSpore_Win32/_at_00930000.cpp
    void SetResize(int, float);  // 0x0093bb40
}; } }
using eastl::ListNodeBase;

// ---- items of slice s0060b730 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);  // E8 call (0x011e0744)
extern "C" unsigned int __cdecl strlen(const char*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
inline void* operator new(unsigned int, void* p) { return p; }
extern char gEmptyString[];  // 0x01667bac
namespace eastl {
struct allocator_s0060_b730 {
  allocator_s0060_b730() {}
};
}
namespace eastl {
int CompareI(const char* p1, const char* p2, unsigned int n);  // 0x005f7870
}
namespace eastl {
template <typename T>
inline const T& min_alt(const T& a, const T& b) { return b < a ? b : a; }
}
namespace eastl {
template <typename T, typename A = allocator_s0060_b730>
struct basic_string_s0060_b730 {
  typedef unsigned int size_type;
  enum { npos = -1 };
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  A mAllocator;

  basic_string_s0060_b730() : mpBegin(0), mpEnd(0), mpCapacity(0) {
    mpBegin = (T*)gEmptyString;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  basic_string_s0060_b730(const basic_string_s0060_b730& x);  // 0x0057cb10
  __forceinline ~basic_string_s0060_b730() { DeallocateSelf(); }
  __forceinline void DeallocateSelf() {
    if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin, mpCapacity - mpBegin);
  }
  void DoFree(T* p, size_type) {
    if (p) operator delete[](p);
  }
  __forceinline basic_string_s0060_b730(const T* p) : mpBegin(0), mpEnd(0), mpCapacity(0) {
    const size_type n = (size_type)strlen(p);
    AllocateSelf(n + 1);
    T* const pDest = mpBegin;
    memcpy(pDest, p, n);
    mpEnd = pDest + n;
    *mpEnd = 0;
  }
  size_type size() const { return (size_type)(mpEnd - mpBegin); }
  const T* c_str() const { return mpBegin; }
  basic_string_s0060_b730& assign(const T* pBegin, const T* pEnd);  // 0x00454cb0
  basic_string_s0060_b730& assign(const T* p, size_type n);          // 0x0060bcd0
  basic_string_s0060_b730& assign(const T* p);                       // 0x006a4380
  basic_string_s0060_b730& append(const T* pBegin, const T* pEnd);   // 0x00455d60
  basic_string_s0060_b730& append(const T* p);                       // 0x0060c4e0
  basic_string_s0060_b730& sprintf(const T* pFormat, ...);           // 0x00472fe0
  void AllocateSelf(size_type n);                         // 0x00475ab0
  __forceinline basic_string_s0060_b730& operator=(const basic_string_s0060_b730& x) {
    if (&x != this) assign(x.mpBegin, x.mpEnd);
    return *this;
  }
  int compare(const basic_string_s0060_b730& x) const;                          // 0x00609fe0
  int comparei(const basic_string_s0060_b730& x) const;                         // 0x00609ee0
  static int comparei(const T* pBegin1, const T* pEnd1, const T* pBegin2, const T* pEnd2) {
    const int n1 = (int)(pEnd1 - pBegin1);
    const int n2 = (int)(pEnd2 - pBegin2);
    const int nMin = min_alt(n1, n2);
    const int cmp = CompareI(pBegin1, pBegin2, (size_type)nMin);
    return (cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0)));
  }
  size_type rfind(T c, size_type position) const;                    // 0x00609f40
  size_type find(const basic_string_s0060_b730& x, size_type position) const;   // 0x00609f90
  size_type find(T c, size_type position) const;                     // 0x00607580
  basic_string_s0060_b730 substr(size_type position, size_type n) const;        // 0x006082a0
};
}
typedef eastl::basic_string_s0060_b730<char> string8;
static EA::Internet::HTTPMultipartRelatedPostBodyStream* AsRealPostBodyStream(const void* p);
unsigned int FUN_0060c630();  // 0x0060c630, SPEditors/SmallFunctions.cpp
namespace EA { namespace Internet {
struct HTTPMultipartRelatedPostBodyStream_s0094_5ed0 {  // defined in UTFSpore_Win32/httppostbodystream.cpp
    bool SetPosition(int position, int positionType);  // 0x00946b30
};
}}
static eastl::string8& AsRealString8(string8& s);
namespace EA {
namespace Thread {
template <typename T>
struct AtomicInt_s0060_b730 {
  AtomicInt_s0060_b730() { _InterlockedExchange((volatile long*)&mValue, 0); }
  volatile T mValue;
};
}
}
namespace EA {
namespace IO {
class IStream_s0060_b730 {
 public:
  IStream_s0060_b730() {}
  virtual ~IStream_s0060_b730() {}
  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual uint32_t GetType() const = 0;
  virtual int GetAccessFlags() const = 0;
  virtual int GetState() const = 0;
  virtual bool Close() = 0;
  virtual uint32_t GetSize() const = 0;
  virtual bool SetSize(uint32_t size) { return AsRealPostBodyStream(this)->EA::Internet::HTTPMultipartRelatedPostBodyStream::SetSize(size); }
  virtual int GetPosition(int positionType) const { return AsRealPostBodyStream(this)->EA::Internet::HTTPMultipartRelatedPostBodyStream::GetPosition(EA::IO::PositionType(positionType)); }
  virtual bool SetPosition(int position, int positionType) = 0;
  virtual uint32_t GetAvailable() const = 0;
  virtual uint32_t Read(void* pData, uint32_t nSize) = 0;
  virtual bool Flush() { return AsRealPostBodyStream(this)->EA::Internet::HTTPMultipartRelatedPostBodyStream::Flush(); }
  virtual bool Write(const void* pData, uint32_t nSize) { return AsRealPostBodyStream(this)->EA::Internet::HTTPMultipartRelatedPostBodyStream::Write(pData, nSize); }
};
}
}
namespace EA {
namespace IO {
class MemoryStream_s0060_b730 : public IStream_s0060_b730 {
 public:
  MemoryStream_s0060_b730(void* pData, uint32_t nSize, const char* pName);  // 0x0093c270
  virtual int AddRef();
  virtual int Release();
  virtual uint32_t GetType() const;
  virtual int GetAccessFlags() const;
  virtual int GetState() const;
  virtual bool Close();
  virtual uint32_t GetSize() const;
  virtual bool SetPosition(int position, int positionType);
  virtual uint32_t GetAvailable() const;
  virtual uint32_t Read(void* pData, uint32_t nSize);
  char pad[0x24 - 4];
};
}
}
namespace EA {
namespace COM {
template <typename T>
class RefCountTemplateA {
 public:
  virtual ~RefCountTemplateA() {}
  T mRefCount;
};  // namespace COM
}
}
namespace EA {
namespace Internet {
class IHTTPPostBodyStream_s0060_b730 : public IO::IStream_s0060_b730 {
 public:
  virtual void pv3c() = 0;
  virtual bool GetContentTypeString(string8& sContentType) { return AsRealPostBodyStream(this)->EA::Internet::HTTPMultipartRelatedPostBodyStream::GetContentTypeString(AsRealString8(sContentType)); }  // +0x40
  virtual bool Finalize() = 0;                                    // +0x44
  virtual bool SetBoundary(const char* pBoundary) { return AsRealPostBodyStream(this)->EA::Internet::HTTPMultipartRelatedPostBodyStream::SetBoundary(pBoundary); }            // +0x48
  virtual const char* GetBoundary() const = 0;                    // +0x4c
  virtual void pv50() = 0;
  virtual bool AddFormData(const char* pName, const char* pValue) = 0;  // +0x54
  virtual bool AddFormDataXML(const char* pXML) = 0;                    // +0x58
  virtual void pv5c() = 0;
  virtual void WriteToStream(const char* pText, IO::IStream_s0060_b730* pStream) = 0;  // +0x60
  virtual bool WriteEndBoundary() = 0;                                      // +0x64
  virtual bool pv68() = 0;
};
}
}
namespace EA {
namespace Internet {
struct IStreamNode : public ListNodeBase {
  IO::IStream_s0060_b730* mpStream;
};
}
}
namespace EA {
namespace Internet {
struct IStreamList {
  IStreamList() : mNode() {
    mNode.mpNext = &mNode;
    mNode.mpPrev = &mNode;
  }
  ~IStreamList() { ((List*)this)->clear_0060c4a0(); }
  ListNodeBase mNode;
  uint32_t mAllocator;
};
}
}
namespace EA {
namespace Internet {
struct MemStreamRef {
  IO::MemoryStream_s0060_b730* mpObject;
  MemStreamRef() : mpObject(0) {}
  ~MemStreamRef() {
    if (mpObject) mpObject->Release();
  }
  MemStreamRef& operator=(IO::MemoryStream_s0060_b730* p) {
    IO::MemoryStream_s0060_b730* const pTemp = mpObject;
    if (p != pTemp) {
      if (p) p->AddRef();
      mpObject = p;
      if (pTemp) pTemp->Release();
    }
    return *this;
  }
};
}
}
namespace EA {
namespace Internet {
static __forceinline unsigned int InlineStrlen(const char* p) {
  const char* c = p;
  const char* const p1 = c + 1;
  while (*c++) {
  }
  return (unsigned int)(c - p1);
}
}
}
namespace EA {
namespace Internet {
class HTTPMultipartRelatedPostBodyStream_s0060_b730 : public IHTTPPostBodyStream_s0060_b730,
                                           public COM::RefCountTemplateA<Thread::AtomicInt_s0060_b730<int> > {
 public:
  enum eFormDataType { kText = 0, kStream = 1 };
  HTTPMultipartRelatedPostBodyStream_s0060_b730();
  ~HTTPMultipartRelatedPostBodyStream_s0060_b730();

  virtual int AddRef() = 0;
  virtual int Release() = 0;
  virtual uint32_t GetType() const { return FUN_0060c630(); }  // 0x0060c630 (EA::Internet::HTTPMultipartRelatedPostBodyStream::GetType)
  virtual int GetAccessFlags() const = 0;
  virtual int GetState() const = 0;
  virtual bool Close() = 0;
  virtual uint32_t GetSize() const = 0;
  virtual bool SetSize(uint32_t size) { return AsRealPostBodyStream(this)->EA::Internet::HTTPMultipartRelatedPostBodyStream::SetSize(size); }  // 0x00946800 (EA::Internet::HTTPMultipartRelatedPostBodyStream::SetSize)
  virtual int GetPosition(int positionType) const { return AsRealPostBodyStream(this)->EA::Internet::HTTPMultipartRelatedPostBodyStream::GetPosition(EA::IO::PositionType(positionType)); }  // 0x0060c0b0 (EA::Internet::HTTPMultipartRelatedPostBodyStream::GetPosition)
  virtual bool SetPosition(int position, int positionType) { return ((HTTPMultipartRelatedPostBodyStream_s0094_5ed0*)this)->SetPosition(position, positionType); }  // 0x00946b30 (EA::Internet::HTTPMultipartRelatedPostBodyStream::SetPosition)
  virtual uint32_t GetAvailable() const = 0;
  virtual uint32_t Read(void* pData, uint32_t nSize);  // 0x0060c3f0 (EA::Internet::HTTPMultipartRelatedPostBodyStream::Read)
  virtual bool Flush() { return AsRealPostBodyStream(this)->EA::Internet::HTTPMultipartRelatedPostBodyStream::Flush(); }  // 0x0060c140 (EA::Internet::HTTPMultipartRelatedPostBodyStream::Flush)
  virtual bool Write(const void* pData, uint32_t nSize) { return AsRealPostBodyStream(this)->EA::Internet::HTTPMultipartRelatedPostBodyStream::Write(pData, nSize); }  // 0x0060c150 (EA::Internet::HTTPMultipartRelatedPostBodyStream::Write)
  virtual bool GetContentTypeString(string8& sContentType) { return AsRealPostBodyStream(this)->EA::Internet::HTTPMultipartRelatedPostBodyStream::GetContentTypeString(AsRealString8(sContentType)); }  // 0x0060c730 (EA::Internet::HTTPMultipartRelatedPostBodyStream::GetContentTypeString)
  virtual bool Finalize();  // 0x0060c160 (EA::Internet::HTTPMultipartRelatedPostBodyStream::Finalize)
  virtual bool SetBoundary(const char* pBoundary) { return AsRealPostBodyStream(this)->EA::Internet::HTTPMultipartRelatedPostBodyStream::SetBoundary(pBoundary); }  // 0x0060c6d0 (EA::Internet::HTTPMultipartRelatedPostBodyStream::SetBoundary)
  virtual const char* GetBoundary() const = 0;
  virtual bool AddFormData(const char* pName, const char* pValue);
  virtual bool AddFormDataXML(const char* pXML);  // 0x0060c290 (EA::Internet::HTTPMultipartRelatedPostBodyStream::AddFormDataXML)
  virtual void WriteToStream(const char* pText, IO::IStream_s0060_b730* pStream);
  virtual bool WriteEndBoundary();  // 0x0060c360 (EA::Internet::HTTPMultipartRelatedPostBodyStream::WriteEndBoundary)

  IStreamList mFormDataList;       // +0xc
  string8 msBoundary;              // +0x18
  IStreamNode* mReadItr;           // +0x28
  long mnPosition;                 // +0x2c
  unsigned int mnSize;             // +0x30
  int mnState;                     // +0x34
  bool mbFinal;                    // +0x38
  eFormDataType mLastDataType;     // +0x3c
  unsigned int mnTextStart;        // +0x40
  MemStreamRef mpMemStream;        // +0x44
};
}
}
// ---- items of slice s0060b730 end

// The s0060b730 stand-ins have the same retail layout as the real classes declared in
// EA/Internet/HTTPMultipartRelatedPostBodyStream.h.  Bridge their virtual overrides to the real functions so a vtable
// slot names the real function instead of an undefined stand-in.  Pointer bits are copied, not cast, so no cast is
// added at a call site and byte-exact bodies are untouched.
static EA::Internet::HTTPMultipartRelatedPostBodyStream* AsRealPostBodyStream(const void* p) {
  EA::Internet::HTTPMultipartRelatedPostBodyStream* pReal;
  memcpy(&pReal, &p, sizeof(pReal));
  return pReal;
}
static eastl::string8& AsRealString8(string8& s) {
  eastl::string8* pReal;
  string8* const pStandIn = &s;
  memcpy(&pReal, &pStandIn, sizeof(pReal));
  return *pReal;
}

// ---- items of slice s0060c780 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
namespace eastl {
struct allocator_s0060_c780 {
  allocator_s0060_c780() {}
};
}
namespace eastl {
template <typename T, typename A = allocator_s0060_c780>
struct basic_string_s0060_c780 {
  typedef unsigned int size_type;
  enum { npos = -1 };
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  A mAllocator;

  basic_string_s0060_c780() : mpBegin(0), mpEnd(0), mpCapacity(0) {
    mpBegin = (T*)gEmptyString;
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  basic_string_s0060_c780(const basic_string_s0060_c780& x);  // 0x0057cb10
  __forceinline ~basic_string_s0060_c780() { DeallocateSelf(); }
  __forceinline void DeallocateSelf() {
    if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin, mpCapacity - mpBegin);
  }
  void DoFree(T* p, size_type) {
    if (p) operator delete[](p);
  }
  __forceinline basic_string_s0060_c780(const T* p) : mpBegin(0), mpEnd(0), mpCapacity(0) {
    const size_type n = (size_type)strlen(p);
    AllocateSelf(n + 1);
    T* const pDest = mpBegin;
    memcpy(pDest, p, n);
    mpEnd = pDest + n;
    *mpEnd = 0;
  }
  size_type size() const { return (size_type)(mpEnd - mpBegin); }
  const T* c_str() const { return mpBegin; }
  basic_string_s0060_c780& assign(const T* pBegin, const T* pEnd);  // 0x00454cb0
  basic_string_s0060_c780& assign(const T* p, size_type n);          // 0x0060bcd0
  basic_string_s0060_c780& assign(const T* p);                       // 0x006a4380
  basic_string_s0060_c780& append(const T* pBegin, const T* pEnd);   // 0x00455d60
  basic_string_s0060_c780& append(const T* p);                       // 0x0060c4e0
  basic_string_s0060_c780& sprintf(const T* pFormat, ...);           // 0x00472fe0
  void AllocateSelf(size_type n);                         // 0x00475ab0
  __forceinline basic_string_s0060_c780& operator=(const basic_string_s0060_c780& x) {
    if (&x != this) assign(x.mpBegin, x.mpEnd);
    return *this;
  }
  int compare(const basic_string_s0060_c780& x) const;                          // 0x00609fe0
  int comparei(const basic_string_s0060_c780& x) const;                         // 0x00609ee0
  static int comparei(const T* pBegin1, const T* pEnd1, const T* pBegin2, const T* pEnd2) {
    const int n1 = (int)(pEnd1 - pBegin1);
    const int n2 = (int)(pEnd2 - pBegin2);
    const int nMin = min_alt(n1, n2);
    const int cmp = CompareI(pBegin1, pBegin2, (size_type)nMin);
    return (cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0)));
  }
  size_type rfind(T c, size_type position) const;                    // 0x00609f40
  size_type find(const basic_string_s0060_c780& x, size_type position) const;   // 0x00609f90
  size_type find(T c, size_type position) const;                     // 0x00607580
  basic_string_s0060_c780 substr(size_type position, size_type n) const;        // 0x006082a0
};
}
typedef eastl::basic_string_s0060_c780<char> string8_s0060_c780;
namespace EA {
namespace Thread {
template <typename T>
struct AtomicInt_s0060_c780 {
  AtomicInt_s0060_c780() { _InterlockedExchange((volatile long*)&mValue, 0); }
  volatile T mValue;
};
}
}
namespace EA {
namespace IO {
class IStream_s0060_c780 {
 public:
  IStream_s0060_c780() {}
  virtual ~IStream_s0060_c780() {}
  virtual int AddRef();
  virtual int Release();
  virtual uint32_t GetType() const;
  virtual int GetAccessFlags() const;
  virtual int GetState() const;
  virtual bool Close();
  virtual uint32_t GetSize() const;       // +0x1c
  virtual bool SetSize(uint32_t size);
  virtual int GetPosition(int positionType) const;  // +0x24
  virtual bool SetPosition(int position, int positionType);  // +0x28
  virtual uint32_t GetAvailable() const;  // +0x2c
  virtual uint32_t Read(void* pData, uint32_t nSize);
  virtual bool Flush();
  virtual bool Write(const void* pData, uint32_t nSize);  // +0x38
};
}
}
namespace EA {
namespace IO {
class MemoryStream_s0060_c780 : public IStream_s0060_c780 {
 public:
  MemoryStream_s0060_c780(void* pData, uint32_t nSize, const char* pName);  // 0x0093c270
  char pad[0x24 - 4];
};
}
}
namespace EA {
namespace IO {
class SubStream : public IStream_s0060_c780 {
 public:
  SubStream(IStream_s0060_c780* pSource, uint32_t nStart, uint32_t nSize);  // 0x0093b7d0
  char pad[0x1c - 4];
};
}
}
namespace EA {
namespace Internet {
class IHTTPPostBodyStream_s0060_c780 : public IO::IStream_s0060_c780 {
 public:
  virtual void pv3c();
  virtual bool GetContentTypeString(string8_s0060_c780& sContentType);  // +0x40
  virtual bool Finalize();                                    // +0x44
  virtual bool SetBoundary(const char* pBoundary);            // +0x48
  virtual const char* GetBoundary() const;                    // +0x4c
  virtual bool AddFormData(const char* pName, const char* pValue);  // +0x54
  virtual bool AddFormData(const char* pName, IO::IStream_s0060_c780* pStream, const char* pContentType,
                           const char* pFileName, const char* pTransferEncoding);  // +0x50
  virtual bool AddFormDataXML(const char* pXML);  // +0x58
  virtual bool AddFormDataVideo(const char* pContentType, const char* pTransferEncoding, IO::IStream_s0060_c780* pStream);  // +0x5c
  virtual void WriteToStream(const char* pText, IO::IStream_s0060_c780* pStream);  // +0x60
  virtual bool WriteEndBoundary();                                      // +0x64
  virtual bool CommitTextSegment();                                     // +0x68
};
}
}
namespace EA {
namespace Internet {
struct IStreamNode_s0060_c780 : public ListNodeBase {
  IO::IStream_s0060_c780* mpStream;
};
}
}
namespace EA {
namespace Internet {
template <typename T>
struct StreamRef {
  T* mpObject;
  StreamRef() : mpObject(0) {}
  StreamRef(const StreamRef& x) : mpObject(x.mpObject) {
    if (mpObject) mpObject->AddRef();
  }
  StreamRef(T* p) : mpObject(p) {
    if (mpObject) mpObject->AddRef();
  }
  ~StreamRef() {
    if (mpObject) mpObject->Release();
  }
  StreamRef& operator=(T* p);  // 0x00572620
};
}
}
namespace EA {
namespace Internet {
class HTTPMultipartRelatedPostBodyStream_s0060_c780 : public IHTTPPostBodyStream_s0060_c780,
                                           public COM::RefCountTemplateA<Thread::AtomicInt_s0060_c780<int> > {
 public:
  enum eFormDataType { kText = 0, kStream = 1 };
  virtual bool AddFormData(const char* pName, const char* pValue);
  virtual bool AddFormData(const char* pName, IO::IStream_s0060_c780* pStream, const char* pContentType,
                           const char* pFileName, const char* pTransferEncoding);
  virtual bool AddFormDataVideo(const char* pContentType, const char* pTransferEncoding, IO::IStream_s0060_c780* pStream);  // 0x0060c9c0 (EA::Internet::HTTPMultipartRelatedPostBodyStream::AddFormDataVideo)
  virtual bool CommitTextSegment();

  IStreamList mFormDataList;       // +0xc
  string8_s0060_c780 msBoundary;              // +0x18
  IStreamNode_s0060_c780* mReadItr;           // +0x28
  long mnPosition;                 // +0x2c
  unsigned int mnSize;             // +0x30
  int mnState;                     // +0x34
  bool mbFinal;                    // +0x38
  eFormDataType mLastDataType;     // +0x3c
  unsigned int mnTextStart;        // +0x40
  IO::MemoryStream_s0060_c780* mpMemStream;   // +0x44
};
}
}
namespace StreamDeque {
using EA::IO::IStream_s0060_c780;
}
namespace StreamDeque {
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
}
// ---- items of slice s0060c780 end

// @ 0x0060c0b0
long EA::Internet::HTTPMultipartRelatedPostBodyStream::GetPosition(EA::IO::PositionType positionType) const
{
  int nResult = -1;
  if (mbFinal && mnState == 0) {
    if (positionType == 0) return mnPosition;
    if (positionType == 1) return 0;
    if (positionType == 2) nResult = mnPosition - mnSize;
  }
  return nResult;
}

// @ 0x0060c140
bool EA::Internet::HTTPMultipartRelatedPostBodyStream::Flush()
{
  mnState = -1;
  return false;
}

// @ 0x0060c150
bool EA::Internet::HTTPMultipartRelatedPostBodyStream::Write(void const * a0, unsigned int a1)
{
  mnState = -1;
  return false;
}

// @ 0x0060c160
namespace EA { namespace Internet {
bool HTTPMultipartRelatedPostBodyStream_s0060_b730::Finalize()
{
  if (!mbFinal && mnState != -1) {
    if (mpMemStream.mpObject->GetPosition(0) > 0) {
      mbFinal = WriteEndBoundary();
      mnPosition = 0;
      return mbFinal;
    }
    mbFinal = true;
    mnPosition = 0;
  }
  return mbFinal;
}
}}  // namespace EA::Internet

// @ 0x0060c1b0
namespace EA { namespace Internet {
bool HTTPMultipartRelatedPostBodyStream_s0060_b730::AddFormData(const char* pName, const char* pValue)
{
  if (mbFinal) mnState = -1;
  if (!pName) mnState = -1;
  if (mnState == 0) {
    const uint32_t nPosition = mpMemStream.mpObject->GetPosition(0);
    if (mLastDataType == kStream) {
      mnTextStart = nPosition;
      mLastDataType = kText;
    }
    WriteToStream("\r\n--", mpMemStream.mpObject);
    mpMemStream.mpObject->Write(msBoundary.c_str(), msBoundary.size());
    WriteToStream("\r\nContent-Disposition: form-data; name=\"", mpMemStream.mpObject);
    WriteToStream(pName, mpMemStream.mpObject);
    WriteToStream("\"\r\n\r\n", mpMemStream.mpObject);
    WriteToStream(pValue, mpMemStream.mpObject);
    if (mpMemStream.mpObject->GetState() != 0)
      mnState = -1;
    else
      return true;
  }
  return false;
}
}}  // namespace EA::Internet

// @ 0x0060c290
namespace EA { namespace Internet {
bool HTTPMultipartRelatedPostBodyStream_s0060_b730::AddFormDataXML(const char* pXML)
{
  if (mbFinal) mnState = -1;
  if (!pXML) mnState = -1;
  if (mnState == 0) {
    const uint32_t nPosition = mpMemStream.mpObject->GetPosition(0);
    if (mLastDataType == kStream) {
      mnTextStart = nPosition;
      mLastDataType = kText;
    }
    WriteToStream("\r\n--", mpMemStream.mpObject);
    mpMemStream.mpObject->Write(msBoundary.c_str(), msBoundary.size());
    WriteToStream("\r\nContent-Type: application/atom+xml; charset=UTF-8", mpMemStream.mpObject);
    WriteToStream("\r\n\r\n", mpMemStream.mpObject);
    WriteToStream(pXML, mpMemStream.mpObject);
    if (mpMemStream.mpObject->GetState() != 0)
      mnState = -1;
    else
      return true;
  }
  return false;
}
}}  // namespace EA::Internet

// @ 0x0060c360
namespace EA { namespace Internet {
bool HTTPMultipartRelatedPostBodyStream_s0060_b730::WriteEndBoundary()
{
  if (mpMemStream.mpObject) {
    const uint32_t nPosition = mpMemStream.mpObject->GetPosition(0);
    if (mLastDataType == kStream) {
      mnTextStart = nPosition;
      mLastDataType = kText;
    }
    WriteToStream("\r\n--", mpMemStream.mpObject);
    mpMemStream.mpObject->Write(msBoundary.c_str(), msBoundary.size());
    WriteToStream("--\r\n", mpMemStream.mpObject);
    if (mpMemStream.mpObject->GetState() != 0) {
      mnState = -1;
    } else {
      mLastDataType = kText;
      return pv68();
    }
  }
  return false;
}
}}  // namespace EA::Internet

// @ 0x0060c3f0
namespace EA { namespace Internet {
uint32_t HTTPMultipartRelatedPostBodyStream_s0060_b730::Read(void* pData, uint32_t nSize)
{
  if (!mbFinal) return (uint32_t)-1;
  if (mnState != 0) return (uint32_t)-1;
  if (!pData) {
    mnState = -1;
    return (uint32_t)-1;
  }
  if (mnPosition == 0 && (IStreamNode*)&mFormDataList == mReadItr) mReadItr = (IStreamNode*)mFormDataList.mNode.mpNext;
  uint32_t nRead = 0;
  while (nRead < nSize) {
    if (mReadItr == (IStreamNode*)&mFormDataList) break;
    const uint32_t n = mReadItr->mpStream->Read((char*)pData + nRead, nSize - nRead);
    if (n == (uint32_t)-1) {
      nRead = (uint32_t)-1;
      break;
    }
    mnPosition += n;
    nRead += n;
    if (mReadItr->mpStream->GetAvailable() == 0) {
      mReadItr = (IStreamNode*)mReadItr->mpNext;
      if (mReadItr == (IStreamNode*)&mFormDataList) break;
    }
  }
  return nRead;
}
}}  // namespace EA::Internet

// @ 0x0060c4e0
template <> string8& string8::append(const char* p)
{  return append(p, p + strlen(p));}

// @ 0x0060c510
namespace EA { namespace Internet {
HTTPMultipartRelatedPostBodyStream_s0060_b730::HTTPMultipartRelatedPostBodyStream_s0060_b730()
: msBoundary("EA_HTTP_REQUEST_SIMPLE_BOUNDARY"),
      mnPosition(-1),
      mnSize(0),
      mnState(0),
      mbFinal(false),
      mLastDataType(kStream),
      mnTextStart(0) {
  mReadItr = (IStreamNode*)&mFormDataList;
  mpMemStream = new ("Pollinator", 0, 0, 0, 0) IO::MemoryStream_s0060_b730(0, 0, "UTF/MemoryStream");
  ((EA::IO::MemoryStreamOps*)mpMemStream.mpObject)->SetResize(1, 1.0f);
  ((EA::IO::MemoryStreamOps*)mpMemStream.mpObject)->SetResize(2, 0.0f);
  ((EA::IO::MemoryStreamOps*)mpMemStream.mpObject)->SetResize(3, 1024.0f);
}
}}  // namespace EA::Internet

// @ 0x0060c660
namespace EA { namespace Internet {
HTTPMultipartRelatedPostBodyStream_s0060_b730::~HTTPMultipartRelatedPostBodyStream_s0060_b730()
{}
}}  // namespace EA::Internet

// @ 0x0060c6d0
bool EA::Internet::HTTPMultipartRelatedPostBodyStream::SetBoundary(char const * pBoundary)
{
  bool bResult;
  if (pBoundary && strlen(pBoundary) <= 0x46 && strlen(pBoundary) >= 1 &&
      mFormDataList.mNode.mpNext == &mFormDataList.mNode) {
    msBoundary.assign(pBoundary);
    bResult = true;
  } else {
    bResult = false;
  }
  if (!bResult)
    mnState = -1;
  return bResult;
}

// @ 0x0060c730
bool EA::Internet::HTTPMultipartRelatedPostBodyStream::GetContentTypeString(eastl::basic_string<char, eastl::allocator>& sContentType)
{
  sContentType.assign("multipart/related; boundary=", "multipart/related; boundary=" + 28);
  const char* const pBoundary = GetBoundary();
  sContentType.append(pBoundary, pBoundary + strlen(pBoundary));
  return true;
}
namespace EA { namespace IO { class IStream_s0093_a9d0; } }
namespace EA { namespace IO { struct StreamChild { StreamChild(EA::IO::IStream_s0093_a9d0 *, unsigned int, unsigned int); }; } }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct LayoutStreamRefOps;
struct CSpuiLayout;
struct LayoutStreamRefOps { LayoutStreamRefOps & assign(CSpuiLayout *); };

struct il2c_gm0_s0060c780 { int m(); };
typedef int (il2c_gm0_s0060c780::*il2c_gp0_s0060c780)();
struct il2c_vc1_s0060c780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int);
};
struct il2c_vc2_s0060c780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int, int);
};
struct il2c_vc3_s0060c780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int, int);
};
struct il2c_vc4_s0060c780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int, int);
};
struct il2c_vc5_s0060c780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int, int);
};
struct il2c_vc6_s0060c780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int, int);
};
struct il2c_vc7_s0060c780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int, int);
};
struct il2c_vc8_s0060c780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int, int);
};
struct il2c_vc9_s0060c780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int, int);
};
struct il2c_vc10_s0060c780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int, int);
};
struct il2c_vc11_s0060c780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int, int);
};
struct il2c_vc12_s0060c780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int, int);
};
struct il2c_vc13_s0060c780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int, int);
};
struct il2c_vc14_s0060c780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int, int);
};
struct il2c_vc15_s0060c780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int, int);
};
struct il2c_vc16_s0060c780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int, int);
};
struct il2c_vc17_s0060c780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int, int);
};
struct il2c_vc18_s0060c780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5();
};
struct il2c_vc19_s0060c780 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
    virtual int s26();
};
struct il2c_gm20_s0060c780 { void m(); };
typedef void (il2c_gm20_s0060c780::*il2c_gp20_s0060c780)();
struct il2c_gm21_s0060c780 { void m(); };
typedef void (il2c_gm21_s0060c780::*il2c_gp21_s0060c780)();
struct il2c_gm22_s0060c780 { void m(); };
typedef void (il2c_gm22_s0060c780::*il2c_gp22_s0060c780)();
struct il2c_gm23_s0060c780 { int m(); };
typedef int (il2c_gm23_s0060c780::*il2c_gp23_s0060c780)();
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013fb618[];
extern "C" unsigned char g_013fb644[];
extern "C" unsigned char g_013fb724[];
extern "C" unsigned char g_013fb740[];
extern "C" unsigned char g_013fb750[];
extern "C" unsigned char g_013fb754[];
extern "C" unsigned char g_013fb764[];
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x0060c780
namespace EA { namespace Internet {
bool HTTPMultipartRelatedPostBodyStream_s0060_c780::AddFormData(const char* pName, IO::IStream_s0060_c780* pStream, const char* pContentType, const char* pFileName, const char* pTransferEncoding)
{
    char* il2c_v0;
    int t1009, t1011, t1012, t1028;
    bool t1146;
    char* __restrict rp_a8 = (char*)pStream;
    int t1004 = (int)this;
    if (mbFinal != 0) {
        mnState = (int)((-1));
    }
    if ((int)pName == 0 || !((int)pStream != 0 && ((int)pContentType != 0 && (t1009 = (int)(*(int*)rp_a8), t1011 = (int)pStream, t1012 = (int)(((il2c_gm0_s0060c780*)t1011)->*(*(il2c_gp0_s0060c780*)&(*(int*)((char*)t1009 + 28))))(), (t1012 != (-1) && t1012 != (-2)))))) {
        mnState = (int)((-1));
    }
    if ((int)mnState != 0) {
        t1146 = false;
        return t1146;
    }
    int t1018 = (int)((il2c_vc1_s0060c780*)mpMemStream)->s9(0);
    if (*(int*)((char*)t1004 + 60) == 1) {
        mnTextStart = t1018;
        *(int*)((char*)t1004 + 60) = 0;
    }
    ((il2c_vc2_s0060c780*)t1004)->s24((int)g_013fb644, (int)mpMemStream);
    il2c_v0 = (char*)t1004 + 24;
    ((il2c_vc3_s0060c780*)mpMemStream)->s14((int)(((int)(*(int*)((char*)t1004 + 24)))), (int)(((int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0))));
    ((il2c_vc4_s0060c780*)t1004)->s24((int)g_013fb618, (int)mpMemStream);
    ((il2c_vc5_s0060c780*)t1004)->s24((int)pName, (int)mpMemStream);
    ((il2c_vc6_s0060c780*)t1004)->s24((int)g_013fb764, (int)mpMemStream);
    if ((int)pFileName != 0) {
        ((il2c_vc7_s0060c780*)t1004)->s24((int)g_013fb754, (int)mpMemStream);
        ((il2c_vc8_s0060c780*)t1004)->s24((int)pFileName, (int)mpMemStream);
        ((il2c_vc9_s0060c780*)t1004)->s24((int)g_013fb764, (int)mpMemStream);
    }
    ((il2c_vc10_s0060c780*)t1004)->s24((int)g_013fb750, (int)mpMemStream);
    ((il2c_vc11_s0060c780*)t1004)->s24((int)g_013fb740, (int)mpMemStream);
    ((il2c_vc12_s0060c780*)t1004)->s24((int)pContentType, (int)mpMemStream);
    ((il2c_vc13_s0060c780*)t1004)->s24((int)g_013fb750, (int)mpMemStream);
    if ((int)pTransferEncoding != 0) {
        ((il2c_vc14_s0060c780*)t1004)->s24((int)g_013fb724, (int)mpMemStream);
        ((il2c_vc15_s0060c780*)t1004)->s24((int)pTransferEncoding, (int)mpMemStream);
        ((il2c_vc16_s0060c780*)t1004)->s24((int)g_013fb750, (int)mpMemStream);
    }
    ((il2c_vc17_s0060c780*)t1004)->s24((int)g_013fb750, (int)mpMemStream);
    if (((int)((il2c_vc18_s0060c780*)mpMemStream)->s5()) != 0) {
        mnState = (int)((-1));
        t1146 = false;
        return t1146;
    }
    if ((unsigned char)(((int)((il2c_vc19_s0060c780*)t1004)->s26())) == 0) {
        mnState = (int)((-1));
        t1146 = false;
        return t1146;
    }
    if ((int)pStream != 0) {
        (((il2c_gm20_s0060c780*)pStream)->*(*(il2c_gp20_s0060c780*)&(*(int*)((char*)(((int)(*(int*)rp_a8))) + 4))))();
    }
    int t1160 = t1004 + 12;
    int t1164 = ((int)operator new[](12, (char const *)g_013eb430, 0, 0, (char const *)g_013ebb38, 209));
    int t1165 = t1164 + 8;
    if (t1165 != 0) {
        *(int*)t1165 = (int)pStream;
        if ((int)pStream != 0) {
            (((il2c_gm21_s0060c780*)pStream)->*(*(il2c_gp21_s0060c780*)&(*(int*)((char*)(((int)(*(int*)rp_a8))) + 4))))();
        }
    }
    *(int*)t1164 = t1160;
    *(int*)((char*)t1164 + 4) = (int)(((int)(*(int*)((char*)t1160 + 4))));
    *(int*)((char*)(((int)(*(int*)((char*)t1160 + 4))))) = t1164;
    *(int*)((char*)t1160 + 4) = t1164;
    if ((int)pStream != 0) {
        (((il2c_gm22_s0060c780*)pStream)->*(*(il2c_gp22_s0060c780*)&(*(int*)((char*)(((int)(*(int*)rp_a8))) + 8))))();
    }
    mnSize += (int)(((il2c_gm23_s0060c780*)pStream)->*(*(il2c_gp23_s0060c780*)&(*(int*)((char*)(((int)(*(int*)rp_a8))) + 44))))();
    *(int*)((char*)t1004 + 60) = 1;
    return true;
}
}}  // namespace EA::Internet

// The form-data list as eastl::list<AutoRefCount<IStream>>: push_back makes a node that holds its own reference.
namespace EA { namespace Internet {
struct StreamRefList : public eastl::list<StreamRef<IO::IStream_s0060_c780> > {
  typedef StreamRef<IO::IStream_s0060_c780> value_type;
  typedef eastl::ListNode<value_type> Node;
  Node* DoCreateNode(const value_type& value) {
    Node* const pNode = (Node*)operator new[](sizeof(Node), "Editor", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    ::new (&pNode->mValue) value_type(value);
    return pNode;
  }
  void DoInsertValue(ListNodeBase* pNext, const value_type& value) {
    Node* const pNode = DoCreateNode(value);
    pNode->mpNext = pNext;
    pNode->mpPrev = pNext->mpPrev;
    pNext->mpPrev->mpNext = pNode;
    pNext->mpPrev = pNode;
  }
  void push_back(const value_type& value) { DoInsertValue(&mNode, value); }
};
}}  // namespace EA::Internet

// @ 0x0060c9c0
namespace EA { namespace Internet {
bool HTTPMultipartRelatedPostBodyStream_s0060_c780::AddFormDataVideo(const char* pContentType, const char* pTransferEncoding, IO::IStream_s0060_c780* pStream)
{
  if (mbFinal) mnState = -1;
  bool bValid = false;
  if (pContentType && pTransferEncoding && pStream) {
    const int nSize = (int)pStream->GetSize();
    bValid = nSize != -1 && nSize != -2;
  }
  if (!bValid) mnState = -1;
  if (mnState != 0) return false;

  const uint32_t nPosition = mpMemStream->GetPosition(0);
  if (mLastDataType == kStream) {
    mnTextStart = nPosition;
    mLastDataType = kText;
  }
  WriteToStream("\r\n--", mpMemStream);
  mpMemStream->Write(msBoundary.c_str(), msBoundary.size());
  WriteToStream("\r\n", mpMemStream);
  WriteToStream("Content-Type: ", mpMemStream);
  WriteToStream(pContentType, mpMemStream);
  WriteToStream("\r\n", mpMemStream);
  WriteToStream("Content-Transfer-Encoding: ", mpMemStream);
  WriteToStream(pTransferEncoding, mpMemStream);
  WriteToStream("\r\n", mpMemStream);
  WriteToStream("\r\n", mpMemStream);
  if (mpMemStream->GetState() != 0) {
    mnState = -1;
    return false;
  }
  if (!CommitTextSegment()) {
    mnState = -1;
    return false;
  }
  ((StreamRefList&)mFormDataList).push_back(StreamRef<IO::IStream_s0060_c780>(pStream));
  mnSize += pStream->GetAvailable();
  mLastDataType = kStream;
  return true;
}
}}  // namespace EA::Internet

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s0060cb90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int);
};
struct il2c_vc1_s0060cb90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int);
};
struct il2c_vc2_s0060cb90 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s0060cb90 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s0060cb90 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc5_s0060cb90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int);
};
struct il2c_vc6_s0060cb90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int);
};
struct il2c_vc7_s0060cb90 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f3d78[];
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x0060cb90
namespace EA { namespace Internet {
bool HTTPMultipartRelatedPostBodyStream_s0060_c780::CommitTextSegment()
{
    int t1020;
    if (mbFinal == 0) {
        if ((int)mpMemStream != 0) {
            if (*(int*)((char*)this + 60) == 0) {
                int v_l4 = 0;
                int t1006 = (int)operator new[](28, (char const *)g_013f3d78, 0, 0, (char const *)0, 0);
                if (t1006 != 0) {
                    int t1010 = *(int*)&mpMemStream;
                    int t1013 = mnTextStart;
                    int t1018 = ((int)((il2c_vc0_s0060cb90*)t1010)->s9(0)) - t1013;
                    t1020 = (int)(int)&((EA::IO::StreamChild*)t1006)->EA::IO::StreamChild::StreamChild((EA::IO::IStream_s0093_a9d0 *)t1010, (unsigned int)t1013, (unsigned int)t1018);
                } else {
                    t1020 = 0;
                }
                ((LayoutStreamRefOps*)&v_l4)->assign((CSpuiLayout *)t1020);
                int t1027 = v_l4;
                _ReadWriteBarrier();
                if (t1027 != 0) {
                    ((il2c_vc1_s0060cb90*)t1027)->s10(0, 0);
                    ((il2c_vc2_s0060cb90*)t1027)->s1();
                    int t1040 = (int)this + 12;
                    int t1041 = (int)operator new[](12, (char const *)g_013eb430, 0, 0, (char const *)g_013ebb38, 209);
                    int t1044 = t1041;
                    int t1045 = t1044 + 8;
                    if (t1045 != 0) {
                        *(int*)t1045 = t1027;
                        ((il2c_vc3_s0060cb90*)t1027)->s1();
                    }
                    *(int*)t1044 = t1040;
                    *(int*)((char*)t1044 + 4) = *(int*)((char*)t1040 + 4);
                    int t1053 = *(int*)((char*)t1040 + 4);
                    *(int*)t1053 = t1044;
                    *(int*)((char*)t1040 + 4) = t1044;
                    ((il2c_vc4_s0060cb90*)t1027)->s2();
                    mnSize += (((int)((il2c_vc5_s0060cb90*)(*(int*)&mpMemStream))->s9(0)) - (int)mnTextStart);
                    mnTextStart = ((int)((il2c_vc6_s0060cb90*)(*(int*)&mpMemStream))->s9(0));
                    ((il2c_vc7_s0060cb90*)t1027)->s2();
                    return true;
                }
            }
        }
    }
    mnState = (int)((-1));
    return false;
}
}}  // namespace EA::Internet
