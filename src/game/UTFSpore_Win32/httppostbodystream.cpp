// src/game/UTFSpore_Win32/httppostbodystream.cpp -- migrated from slice(s) s00946dc0, s00945ed0, s0060b730 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/httppostbodystream.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too

extern "C" char g_13f3a68[];
extern "C" char g_143f3d8[];
extern "C" char g_143f3e0[];

#include <new>
#include "game/types.h"
#include "EA/Internet/HTTPMultipartFormDataPostBodyStream.h"
#include "EA/Internet/HTTPMultipartRelatedPostBodyStream.h"
#include "EA/Internet/IHTTPPostBodyStream.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/Server.h"
#include "EA/IO/IStream.h"
#include "EA/IO/MemoryStream.h"
#include "eastl/allocator.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "evp_cipher_ctx_st.h"
#include "EA/Internet/HTTPFormURLEncodedPostBodyStream.h"
#include "EA/Internet/HTTPClient.h"
#include "EA/Internet/HTTPResponse.h"
#include "EA/Thread/Mutex.h"
#include "EA/Thread/Thread.h"
#include <intrin.h>
#include "EA/IO/FileStream.h"
#include "eastl/list.h"
extern "C" void* const kRefCountBaseVtbl[];
struct List {  // defined in SPEditors/SmallFunctions.cpp
    void clear_0060c4a0();  // 0x0060c4a0
};
namespace EA {
namespace IO {
struct GraphicsFactoryAsyncRequest {  // defined in UTFSpore_Win32/_at_00930000.cpp
    void SetProperty(int, float);  // 0x0093bb40
}; } }
void operator delete[](void*);  // 0x00f47380
void EncodeFormURL(char const*, void*);  // 0x00941e80
using eastl::ListNodeBase;

// unnamed retail callees and globals (address in the comment)
extern "C" void EASTL_allocator_deallocate(void* p); // 0x00f47380
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);  // E8 call (0x011e0744)
extern "C" unsigned int __cdecl strlen(const char*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
extern char gEmptyString[];  // 0x01667bac
#pragma intrinsic(strlen)
#pragma intrinsic(_InterlockedExchange)

// ---- items of slice s0060b730 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void EASTL_allocator_deallocate(void* p); // 0x00f47380
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);  // E8 call (0x011e0744)
extern "C" unsigned int __cdecl strlen(const char*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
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
    if (p) EASTL_allocator_deallocate(p);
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
  virtual int AddRef();
  virtual int Release();
  virtual uint32_t GetType() const;
  virtual int GetAccessFlags() const;
  virtual int GetState() const;
  virtual bool Close();
  virtual uint32_t GetSize() const;
  virtual bool SetSize(uint32_t size);
  virtual int GetPosition(int positionType) const;  // +0x24
  virtual bool SetPosition(int position, int positionType);
  virtual uint32_t GetAvailable() const;
  virtual uint32_t Read(void* pData, uint32_t nSize);
  virtual bool Flush();
  virtual bool Write(const void* pData, uint32_t nSize);  // +0x38
};
}
}
namespace EA {
namespace IO {
class MemoryStream_s0060_b730 : public IStream_s0060_b730 {
 public:
  MemoryStream_s0060_b730(void* pData, uint32_t nSize, const char* pName);  // 0x0093c270
  void SetResize(int option, float value);                       // 0x0093bb40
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
  virtual void pv3c();
  virtual bool GetContentTypeString(string8& sContentType);  // +0x40
  virtual bool Finalize();                                    // +0x44
  virtual bool SetBoundary(const char* pBoundary);            // +0x48
  virtual const char* GetBoundary() const;                    // +0x4c
  virtual void pv50();
  virtual bool AddFormData(const char* pName, const char* pValue);  // +0x54
  virtual bool AddFormDataXML(const char* pXML);                    // +0x58
  virtual void pv5c();
  virtual void WriteToStream(const char* pText, IO::IStream_s0060_b730* pStream);  // +0x60
  virtual bool WriteEndBoundary();                                      // +0x64
  virtual bool pv68();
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
  IStreamList() {
    mNode.mpNext = &mNode;
    mNode.mpPrev = &mNode;
  }
  ~IStreamList() { DoClear(); }
  ListNodeBase mNode;
  uint32_t mAllocator;
  void DoClear();  // 0x0060c4a0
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

  virtual int AddRef();
  virtual int Release();
  virtual uint32_t GetType() const;  // 0x0060c630 (EA::Internet::HTTPMultipartRelatedPostBodyStream::GetType)
  virtual int GetAccessFlags() const;
  virtual int GetState() const;
  virtual bool Close();
  virtual uint32_t GetSize() const;
  virtual bool SetSize(uint32_t size);  // 0x00946800 (EA::Internet::HTTPMultipartRelatedPostBodyStream::SetSize)
  virtual int GetPosition(int positionType) const;  // 0x0060c0b0 (EA::Internet::HTTPMultipartRelatedPostBodyStream::GetPosition)
  virtual bool SetPosition(int position, int positionType);  // 0x00946b30 (EA::Internet::HTTPMultipartRelatedPostBodyStream::SetPosition)
  virtual uint32_t GetAvailable() const;
  virtual uint32_t Read(void* pData, uint32_t nSize);  // 0x0060c3f0 (EA::Internet::HTTPMultipartRelatedPostBodyStream::Read)
  virtual bool Flush();  // 0x0060c140 (EA::Internet::HTTPMultipartRelatedPostBodyStream::Flush)
  virtual bool Write(const void* pData, uint32_t nSize);  // 0x0060c150 (EA::Internet::HTTPMultipartRelatedPostBodyStream::Write)
  virtual bool GetContentTypeString(string8& sContentType);  // 0x0060c730 (EA::Internet::HTTPMultipartRelatedPostBodyStream::GetContentTypeString)
  virtual bool Finalize();  // 0x0060c160 (EA::Internet::HTTPMultipartRelatedPostBodyStream::Finalize)
  virtual bool SetBoundary(const char* pBoundary);  // 0x0060c6d0 (EA::Internet::HTTPMultipartRelatedPostBodyStream::SetBoundary)
  virtual const char* GetBoundary() const;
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

// ---- items of slice s00945ed0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct BasicString { BasicString* append(const char* first, const char* last); };  // 0x00455d60
namespace eastl {
} struct StrStub {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAlloc;
    void assign(const char* first, const char* last);
    __forceinline void append(const char* first, const char* last) { ((BasicString*)this)->append(first, last); }
    void appendFixed(const char* first, const char* last);   // 0x0060a150 (fixed_string<char>::append)
    ~StrStub() {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    const char* data() const { return mpBegin; }
}; namespace eastl { using ::StrStub;
}
namespace EA {
namespace Internet {
}
}
namespace EA {
namespace Internet {
struct IStr {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
    virtual int  GetState();                        // 5  (+0x14)
    virtual void v6();
    virtual unsigned GetSize();                     // 7  (+0x1c)
    virtual void v8();
    virtual int  GetPos(int);                       // 9  (+0x24)
    virtual bool SetPos(int, int);                  // 10 (+0x28)
virtual void v11();
virtual void v12();
virtual void v13();
    virtual int  Write(const void*, unsigned);      // 14 (+0x38)
};
}
}
namespace EA {
namespace Internet {
struct IStreamBase {
    virtual ~IStreamBase() {}
virtual void v1() = 0;
virtual void v2() = 0;
virtual void v3() = 0;
virtual void v4() = 0;
virtual void v5() = 0;
virtual void v6() = 0;
virtual void v7() = 0;
virtual void v8() = 0;
virtual void v9() = 0;
    virtual void v10() = 0;
    virtual int  VGetAvailable() = 0;                   // 11 (+0x2c)
virtual void v12() = 0;
virtual void v13() = 0;
virtual void v14() = 0;
virtual void v15() = 0;
virtual void v16() = 0;
virtual void v17() = 0;
virtual void v18() = 0;
virtual void v19() = 0;
virtual void v20() = 0;
virtual void v21() = 0;
    virtual void WriteStr(const char*, IStr*) = 0;      // 22 (+0x58)
    virtual bool Finish() = 0;                          // 23 (+0x5c)
    virtual bool Finish2() = 0;                         // 24 (+0x60)
};
}
}
namespace EA {
namespace Internet {
struct RefCountBase {
    RefCountBase() { _InterlockedExchange((volatile long*)&mnRefCount, 0); }
    virtual ~RefCountBase() {}
    int mnRefCount;
};
}
}
namespace EA {
namespace Internet {
class HTTPFormURLEncodedPostBodyStream_s0094_5ed0 : public IStreamBase, public RefCountBase {
public:
    long mnPosition;            // +0xc
    int  mnState;               // +0x10
    eastl::StrStub msData;      // +0x14
    bool mbFinal;               // +0x24

    bool Fn9467b0(int);
    bool Fn9467c0();
    bool Fn9467d0(int, int);
    bool Close();  // 0x00946810 (EA::Internet::HTTPFormURLEncodedPostBodyStream::Close)
    int  GetSize();  // 0x00946830 (EA::Internet::HTTPFormURLEncodedPostBodyStream::GetSize)
    int  GetPosition(int origin);  // 0x00946850 (EA::Internet::HTTPFormURLEncodedPostBodyStream::GetPosition)
    bool SetPosition(int pos, int origin);  // 0x00946890 (EA::Internet::HTTPFormURLEncodedPostBodyStream::SetPosition)
    int  GetAvailable();  // 0x00946900 (EA::Internet::HTTPFormURLEncodedPostBodyStream::GetAvailable)
    int  Read(void* buf, unsigned n);
    bool GetContentTypeString(eastl::StrStub* out);  // 0x00946d20 (EA::Internet::HTTPFormURLEncodedPostBodyStream::GetContentTypeString)
    bool Write(const char* name, const char* value);  // 0x009467d0 (EA::Internet::HTTPFormURLEncodedPostBodyStream::Write)
    bool Fn946cc0();
    HTTPFormURLEncodedPostBodyStream_s0094_5ed0();
};
}
}
namespace EA {
namespace Internet {
HTTPFormURLEncodedPostBodyStream_s0094_5ed0::HTTPFormURLEncodedPostBodyStream_s0094_5ed0() {
    mnPosition = 0;
    mnState = 0;
    _ReadWriteBarrier();
    msData.mpBegin = (char*)0x1667bac;
    msData.mpEnd = (char*)0x1667bac;
    msData.mpCapacity = (char*)0x1667bad;
    mbFinal = false;
}
}
}
namespace EA {
namespace Internet {
struct ListNode {
    ListNode* next;
    ListNode* prev;
};
}
}
namespace EA {
namespace Internet {
struct StreamNode : ListNode {
    IStr*     stream;
};
}
}
namespace EA {
namespace Internet {
class HTTPMultipartFormDataPostBodyStream_s0094_5ed0 : public IStreamBase, public RefCountBase {
public:
    ListNode mListAnchor;       // +0xc
    int      mListSize;         // +0x14
    eastl::StrStub msBoundary;  // +0x18
    ListNode* mReadItr;         // +0x28
    long     mnPosition;        // +0x2c
    unsigned mnSize;            // +0x30
    int      mnState;           // +0x34
    bool     mbFinal;           // +0x38
    int      mLastDataType;     // +0x3c
    unsigned mnTextStart;       // +0x40
    IStr*    mpMemStream;       // +0x44

    int  GetSize();  // 0x009467e0 (EA::Internet::HTTPMultipartFormDataPostBodyStream::GetSize)
    bool Finalize();  // 0x00946970 (EA::Internet::HTTPMultipartFormDataPostBodyStream::Finalize)
    bool WriteField(const char* name, const char* value);
    bool WriteEndBoundary();  // 0x00946aa0 (EA::Internet::HTTPMultipartFormDataPostBodyStream::WriteEndBoundary)
};
}
}
namespace EA {
namespace Internet {
class HTTPMultipartRelatedPostBodyStream_s0094_5ed0 : public IStreamBase, public RefCountBase {
public:
    ListNode mListAnchor;       // +0xc
    int      mListSize;         // +0x14
    eastl::StrStub msBoundary;  // +0x18
    ListNode* mReadItr;         // +0x28
    long     mnPosition;        // +0x2c
    unsigned mnSize;            // +0x30
    int      mnState;           // +0x34
    bool     mbFinal;           // +0x38
    int      mLastDataType;     // +0x3c
    unsigned mnTextStart;       // +0x40
    IStr*    mpMemStream;       // +0x44

    bool SetSize(int);  // 0x00946800 (EA::Internet::HTTPMultipartRelatedPostBodyStream::SetSize)
    bool SetPosition(int pos, int origin);  // 0x00946b30 (EA::Internet::HTTPMultipartRelatedPostBodyStream::SetPosition)
};
}
}
// ---- items of slice s00945ed0 end

// ---- items of slice s00946dc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifndef S00946DC0_H
#endif
void  __cdecl operator delete(void*) throw();
void* __cdecl operator new(unsigned int, const char*, int, int, int, int);
namespace eastl {
extern const char kEastlPathAddr[];              // 0x013ebb38
}
namespace eastl {
struct StrStub_s0094_6dc0 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAlloc;

    StrStub_s0094_6dc0() {}
    StrStub_s0094_6dc0(const StrStub_s0094_6dc0& other);               // 0x0057cb10
    StrStub_s0094_6dc0(const char* first, const char* last) {
        unsigned n = (unsigned)(last - first);
        char* p;
        if (n + 1 < 2) {
            p = (char*)0x1667bac;
            mpCapacity = p + 1;
        } else {
            p = (char*)operator new(n + 1, "EASTL", 0, 0, (int)kEastlPathAddr, 0xd1);
            mpCapacity = p + n + 1;
        }
        memcpy(p, first, n);
        mpBegin = p;
        mpEnd = p + n;
        *mpEnd = 0;
    }

    void assign(const char* first, const char* last);     // 0x00454cb0
    __forceinline void append(const char* first, const char* last) { ((BasicString*)this)->append(first, last); }
    void RangeInitialize(unsigned n);                      // 0x00475ab0
    unsigned find(char c, unsigned pos) const;             // 0x00607580
};
}
struct ListNode_s0094_6dc0 {
    ListNode_s0094_6dc0* mpNext;
    ListNode_s0094_6dc0* mpPrev;
};
struct StreamNode_s0094_6dc0 : ListNode_s0094_6dc0 {
    void* mpStream;      // +8
};
struct ListBase {
};
struct MemoryStream {
    void Construct(const char* name);            // 0x0093bd50
};
struct StreamChild {
    void Construct(void* stream, unsigned start, unsigned len);   // 0x0093b7d0
};
struct AutoRefCountIStream {
    void* mpObject;
    AutoRefCountIStream(void* p);                // 0x00572620
};
class HTTPMultipartFormDataPostBodyStream {
public:
    void*      mpVtbl;        // +0x00
    void*      mpVtbl2;       // +0x04
    long       mnRefCount;    // +0x08
    ListNode_s0094_6dc0   mListAnchor;   // +0x0c
    unsigned   mListSize;     // +0x14
    eastl::StrStub_s0094_6dc0 msBoundary;// +0x18
    ListNode_s0094_6dc0*  mReadItr;      // +0x28
    long       mnPosition;    // +0x2c
    unsigned   mnSize;        // +0x30
    int        mnState;       // +0x34
    bool       mbFinal;       // +0x38
    int        mLastDataType; // +0x3c
    unsigned   mnTextStart;   // +0x40
    void*      mpMemStream;   // +0x44

    HTTPMultipartFormDataPostBodyStream();       // 0x00946dc0
    ~HTTPMultipartFormDataPostBodyStream();      // 0x00946f70
    bool Close();                                // 0x00946f10
    bool GetContentTypeString(eastl::StrStub_s0094_6dc0* out);   // 0x00946fe0
    bool AddFormData(const char* name, void* stream, const char* contentType,
                     const char* fileName, const char* transferEncoding);  // 0x00947030
    bool CreateChildStream();                    // 0x00947270
};
typedef int  (__thiscall *VF0)(void*);
typedef bool (__thiscall *VFB0)(void*);
typedef int  (__thiscall *VF1)(void*, int);
typedef int  (__thiscall *VF2)(void*, int, int);
#define VSLOT(p, byteoff) ((*(void***)(p))[(byteoff) / 4])
#define VCALL0(p, off)          ((VF0)VSLOT(p, off))(p)
#define VCALLB0(p, off)         ((VFB0)VSLOT(p, off))(p)
#define VCALL1(p, off, a)       ((VF1)VSLOT(p, off))(p, (int)(a))
#define VCALL2(p, off, a, b)    ((VF2)VSLOT(p, off))(p, (int)(a), (int)(b))
#define S_(a) ((const char*)(a))
// ---- items of slice s00946dc0 end

// @ 0x0060c0f0
unsigned int EA::Internet::HTTPMultipartFormDataPostBodyStream::GetAvailable() const
{
  if (!mbFinal) return (uint32_t)-1;
  if (mnState != 0) return (uint32_t)-1;
  return mnSize - mnPosition;
}

// @ 0x0060c110
namespace EA { namespace Internet {
void HTTPMultipartRelatedPostBodyStream_s0060_b730::WriteToStream(const char* pText, IO::IStream_s0060_b730* pStream)
{
  const uint32_t nLength = strlen(pText);
  pStream->Write(pText, nLength);
}
}}  // namespace EA::Internet

// @ 0x009467b0
bool EA::Internet::HTTPFormURLEncodedPostBodyStream::SetSize(unsigned int a0)
{ mnState = -1; return false; }

// @ 0x009467c0
bool EA::Internet::HTTPFormURLEncodedPostBodyStream::Flush()
{ mnState = -1; return false; }

// @ 0x009467d0
bool EA::Internet::HTTPFormURLEncodedPostBodyStream::Write(void const * a0, unsigned int a1)
{ mnState = -1; return false; }

// @ 0x009467e0
unsigned int EA::Internet::HTTPMultipartFormDataPostBodyStream::GetSize() const
{
    if (!mbFinal)
        return -1;
    if (mnState != 0)
        return -1;
    return mnSize;
}

// @ 0x00946800
bool EA::Internet::HTTPMultipartRelatedPostBodyStream::SetSize(unsigned int a0)
{
    mnState = -1;
    return false;
}

// @ 0x00946810
bool EA::Internet::HTTPFormURLEncodedPostBodyStream::Close()
{
    mnState = -2;
    _ReadWriteBarrier();
    if (msData.mpBegin != msData.mpEnd) {
        *msData.mpBegin = 0;
        msData.mpEnd = msData.mpBegin;
    }
    return true;
}

// @ 0x00946830
unsigned int EA::Internet::HTTPFormURLEncodedPostBodyStream::GetSize() const
{
    if (!mbFinal)
        return -1;
    if (mnState != 0)
        return -1;
    return (int)(msData.mpEnd - msData.mpBegin);
}

// @ 0x00946850
long EA::Internet::HTTPFormURLEncodedPostBodyStream::GetPosition(EA::IO::PositionType origin) const
{
    int r = -1;
    if (mbFinal && mnState == 0) {
        if (origin == 0)
            return mnPosition;
        if (origin == 1)
            return 0;
        if (origin == 2) {
            r = mnPosition - (int)msData.mpEnd;
            _ReadWriteBarrier();
            r += (int)msData.mpBegin;
        }
    }
    return r;
}

// @ 0x00946890
bool EA::Internet::HTTPFormURLEncodedPostBodyStream::SetPosition(long pos, EA::IO::PositionType origin)
{
    unsigned p = 0;
    if (!mbFinal)
        mbFinal = true;
    if (origin == 0)
        p = pos;
    else if (origin == 1)
        p = mnPosition + pos;
    else if (origin == 2)
        p = (msData.mpEnd - msData.mpBegin) + pos;
    else
        mnState = -1;
    if (p > (unsigned)(msData.mpEnd - msData.mpBegin) || (int)p < 0)
        mnState = -1;
    if (mnState != 0)
        return false;
    mnPosition = p;
    return true;
}

// @ 0x00946900
unsigned int EA::Internet::HTTPFormURLEncodedPostBodyStream::GetAvailable() const
{
    if (!mbFinal)
        return -1;
    if (mnState != 0)
        return -1;
    unsigned int n = (unsigned int)((int)msData.mpEnd - mnPosition);
    _ReadWriteBarrier();
    return n - (unsigned int)msData.mpBegin;
}

// @ 0x00946920
namespace EA { namespace Internet {
int HTTPFormURLEncodedPostBodyStream_s0094_5ed0::Read(void* buf, unsigned n)
{
    int r = -1;
    if (buf == 0)
        mnState = r;
    if (!mbFinal)
        mbFinal = true;
    if (mnState == 0) {
        unsigned avail = (unsigned)VGetAvailable();
        n = n > avail ? avail : n;
        memcpy(buf, msData.mpBegin + mnPosition, n);
        mnPosition += n;
        return n;
    }
    return r;
}
}}  // namespace EA::Internet

// @ 0x00946970
namespace EA { namespace Internet {
bool HTTPMultipartFormDataPostBodyStream_s0094_5ed0::Finalize()
{
    if (!mbFinal && mnState != -1) {
        if (mpMemStream->GetPos(0) > 0) {
            mbFinal = Finish();
            mnPosition = 0;
            return mbFinal;
        }
        mbFinal = true;
        mnPosition = 0;
    }
    return mbFinal;
}
}}  // namespace EA::Internet

// @ 0x009469c0
namespace EA { namespace Internet {
bool HTTPMultipartFormDataPostBodyStream_s0094_5ed0::WriteField(const char* name, const char* value)
{
    if (mbFinal)
        mnState = -1;
    if (name == 0)
        mnState = -1;
    if (mnState == 0) {
        unsigned pos = mpMemStream->GetPos(0);
        if (mLastDataType == 1) {
            mnTextStart = pos;
            mLastDataType = 0;
        }
        WriteStr("\r\n--", mpMemStream);
        mpMemStream->Write(msBoundary.data(), msBoundary.size());
        WriteStr("\r\nContent-Disposition: form-data; name=\"", mpMemStream);
        WriteStr(name, mpMemStream);
        WriteStr("\"\r\n\r\n", mpMemStream);
        WriteStr(value, mpMemStream);
        if (mpMemStream->GetState() != 0)
            mnState = -1;
        else
            return true;
    }
    return false;
}
}}  // namespace EA::Internet

// @ 0x00946aa0
namespace EA { namespace Internet {
bool HTTPMultipartFormDataPostBodyStream_s0094_5ed0::WriteEndBoundary()
{
    if (mpMemStream) {
        unsigned pos = mpMemStream->GetPos(0);
        if (mLastDataType == 1) {
            mnTextStart = pos;
            mLastDataType = 0;
        }
        WriteStr("\r\n--", mpMemStream);
        mpMemStream->Write(msBoundary.data(), msBoundary.size());
        WriteStr("--\r\n", mpMemStream);
        if (mpMemStream->GetState() != 0)
            mnState = -1;
        else {
            mLastDataType = 0;
            return Finish2();
        }
    }
    return false;
}
}}  // namespace EA::Internet

// @ 0x00946b30
namespace EA { namespace Internet {
bool HTTPMultipartRelatedPostBodyStream_s0094_5ed0::SetPosition(int pos, int origin)
{
    if (mnState != 0)
        return false;
    if (!mbFinal)
        mbFinal = true;
    unsigned target;
    if (origin == 0)
        target = pos;
    else if (origin == 1)
        target = mnPosition + pos;
    else if (origin == 2)
        target = mnSize + pos;
    else {
        mnState = -1;
        return false;
    }
    if (target > mnSize || (int)target < 0) {
        mnState = -1;
        return false;
    }
    ListNode* end = &mListAnchor;
    ListNode* node = mListAnchor.next;
    unsigned total = 0;
    if (((StreamNode*)node)->stream->GetSize() < target) {
        do {
            total += ((StreamNode*)node)->stream->GetSize();
            node = node->next;
            if (node == end) {
                mnState = -1;
                return false;
            }
        } while (((StreamNode*)node)->stream->GetSize() + total < target);
    }
    if (!((StreamNode*)node)->stream->SetPos(target - total, 0)) {
        mnState = -1;
        return false;
    }
    ListNode* cur = node;
    node = node->next;
    while (node != end) {
        if (!((StreamNode*)node)->stream->SetPos(0, 0)) {
            mnState = -1;
            return false;
        }
        node = node->next;
    }
    mReadItr = cur;
    mnPosition = target;
    return true;
}
}}  // namespace EA::Internet

// The url-encoded body as its constructor needs it: retail's interface vtable is all pure and its constructor is
// inlined, which the generated IHTTPPostBodyStream header does not express.
struct PostBodyInterface_s00946c50 { virtual int AddRef() = 0; };
struct FormBody_s00946c50 : PostBodyInterface_s00946c50, EA::RefCountTemplate<EA::Thread::AtomicInt<int> > {
    long mnPosition;                                        // +0xc
    int mnState;                                            // +0x10
    eastl::basic_string<char, eastl::allocator> msData;     // +0x14
    bool mbFinal;                                           // +0x24
    FormBody_s00946c50();
};

// @ 0x00946c50
FormBody_s00946c50::FormBody_s00946c50()
{
    mnPosition = 0;
    mnState = 0;
    _ReadWriteBarrier();
    msData.mpBegin = gEmptyString;
    msData.mpEnd = gEmptyString;
    msData.mpCapacity = gEmptyString + 1;
    mbFinal = false;
}

// @ 0x00946cc0
bool EA::Internet::HTTPFormURLEncodedPostBodyStream::Finalize()
{ mbFinal = true; return true; }

// @ 0x00946d20
bool EA::Internet::HTTPFormURLEncodedPostBodyStream::GetContentTypeString(eastl::basic_string<char, eastl::allocator> & out)
{
    static const char s[] = "application/x-www-form-urlencoded";
    out.assign(s, s + 33);
    return true;
}

// @ 0x00946d40
namespace EA { namespace Internet {
bool HTTPFormURLEncodedPostBodyStream_s0094_5ed0::Write(const char* name, const char* value)
{
    int neg = -1;
    if (mbFinal)
        mnState = neg;
    if (name == 0)
        mnState = neg;
    if (mnState != 0)
        return false;
    eastl::StrStub& d = msData;
    if (d.mpBegin != d.mpEnd)
        d.append("&", "&" + 1);
    EncodeFormURL(name, &d);
    d.append("=", "=" + 1);
    if (value)
        EncodeFormURL(value, &d);
    return true;
}
}}  // namespace EA::Internet

struct AtomicInt_00946dc0 {
    volatile long mnValue;
    AtomicInt_00946dc0(long value) { _InterlockedExchange(&mnValue, value); }
};
struct BodyStreamBase_00946dc0 {
    virtual void Slot0() = 0;
};
struct RefCounted_00946dc0 {
    virtual void Slot0() = 0;
    AtomicInt_00946dc0 mnRefCount;   // +0x04
    RefCounted_00946dc0() : mnRefCount(0) {}
};
struct PartLink_00946dc0 {
    PartLink_00946dc0* mpNext;
    PartLink_00946dc0* mpPrev;
};
struct PartList_00946dc0 {
    PartLink_00946dc0 mNode;   // +0x00
    unsigned int mAllocator;   // +0x08
    PartList_00946dc0() : mNode()
    {
        mNode.mpNext = &mNode;
        mNode.mpPrev = &mNode;
    }
    PartLink_00946dc0* begin() { return mNode.mpNext; }
    PartLink_00946dc0* end() { return &mNode; }
};
struct cString8 {
    char* mpBegin;   // +0x00
    char* mpEnd;   // +0x04
    char* mpCapacity;   // +0x08
    unsigned int mAllocator;   // +0x0c
    void AllocateSelf(unsigned int size);   // 0x00475ab0
    cString8(const char* text, unsigned int length) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        AllocateSelf(length + 1);
        char* const begin = mpBegin;
        memcpy(begin, text, length);
        mpEnd = begin + length;
        *mpEnd = 0;
    }
};
namespace EA { namespace IO { struct MemoryStreamOps {
    virtual void Slot0();
    virtual int AddRef();
    virtual int Release();
    char mData[0x20];
    MemoryStreamOps(const char* name);   // 0x0093bd50
    void SetResize(int option, float value);   // 0x0093bb40
}; }} using ::EA::IO::MemoryStreamOps;
struct MemoryStreamRef_00946dc0 {
    MemoryStreamOps* mpObject;
    MemoryStreamRef_00946dc0() : mpObject(0) {}
    MemoryStreamRef_00946dc0& operator=(MemoryStreamOps* object)
    {
        MemoryStreamOps* const old = mpObject;
        if (object != old) {
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
    MemoryStreamOps* operator->() const { return mpObject; }
};
struct MultipartBody : BodyStreamBase_00946dc0, RefCounted_00946dc0 {
    PartList_00946dc0 mParts;   // +0x0c
    cString8 mBoundary;   // +0x18
    PartLink_00946dc0* mpReadPart;   // +0x28
    int mnPosition;   // +0x2c
    unsigned int mnSize;   // +0x30
    int mnState;   // +0x34
    bool mbFinal;   // +0x38
    int mLastDataType;   // +0x3c
    unsigned int mnTextStart;   // +0x40
    MemoryStreamRef_00946dc0 mStream;   // +0x44
    virtual void Slot0() = 0;
    MultipartBody();
};
inline void* operator new(size_t, MemoryStreamOps* where) { return where; }
// @ 0x00946dc0
MultipartBody::MultipartBody()
    : mBoundary("EA_HTTP_REQUEST_SIMPLE_BOUNDARY", 0x1f), mnPosition(-1), mnSize(0), mnState(0), mbFinal(false), mLastDataType(1), mnTextStart(0)
{
    mpReadPart = &mParts.mNode;
    void* const memory = operator new(sizeof(MemoryStreamOps), "UTFInternet/MemoryStream", 0, 0, 0, 0);
    mStream = memory ? new ((MemoryStreamOps*)memory) MemoryStreamOps("UTFInternet/MemoryStream") : 0;
    mStream->SetResize(1, 1.0f);
    mStream->SetResize(2, 0.0f);
    mStream->SetResize(3, 1024.0f);
}

// @ 0x00946f10
bool HTTPMultipartFormDataPostBodyStream::Close()
{
    bool ok = true;
    mnState = -2;
    ListNode_s0094_6dc0* node = mListAnchor.mpNext;
    while (node != &mListAnchor) {
        if (!VCALLB0(((StreamNode_s0094_6dc0*)node)->mpStream, 0x18))
            ok = false;
        node = node->mpNext;
    }
    ((List*)&mListAnchor)->clear_0060c4a0();
    ListNode_s0094_6dc0* anchor = &mListAnchor;
    anchor->mpNext = anchor;
    anchor->mpPrev = anchor;
    if (mpMemStream) {
        void* old = mpMemStream;
        mpMemStream = 0;
        VCALL0(old, 8);
    }
    return ok;
}

// @ 0x00946f70
HTTPMultipartFormDataPostBodyStream::~HTTPMultipartFormDataPostBodyStream()
{
    mpVtbl = (void*)g_143f3e0;
    mpVtbl2 = (void*)g_143f3d8;
    _ReadWriteBarrier();
    if (mpMemStream)
        VCALL0(mpMemStream, 8);
    if (msBoundary.mpCapacity - msBoundary.mpBegin > 1 && msBoundary.mpBegin)
        operator delete(msBoundary.mpBegin);
    ((List*)&mListAnchor)->clear_0060c4a0();
    mpVtbl2 = (void*)kRefCountBaseVtbl;
    mpVtbl = (void*)g_13f3a68;
}

// @ 0x00946fe0
bool EA::Internet::HTTPMultipartFormDataPostBodyStream::GetContentTypeString(eastl::basic_string<char, eastl::allocator> & out)
{
    out.assign("multipart/form-data; boundary=", "multipart/form-data; boundary=" + 0x1e);
    const char* boundary = (const char*)VCALL0(this, 0x4c);
    unsigned n = strlen(boundary);
    out.append(boundary, boundary + n);
    return true;
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct LayoutStreamRefOps;
struct CSpuiLayout;
struct LayoutStreamRefOps { LayoutStreamRefOps & assign(CSpuiLayout *); };

struct il2c_vc0_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc1_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int);
};
struct il2c_vc2_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc3_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int, int);
};
struct il2c_vc4_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc5_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc6_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc7_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc8_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc9_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc10_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc11_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc12_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc13_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc14_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc15_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc16_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc17_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc18_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5();
};
struct il2c_vc19_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int s24();
};
struct il2c_vc20_s00947030 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc21_s00947030 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc22_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc23_s00947030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
extern "C" unsigned char g_013fb618[];
extern "C" unsigned char g_013fb644[];
extern "C" unsigned char g_013fb724[];
extern "C" unsigned char g_013fb740[];
extern "C" unsigned char g_013fb750[];
extern "C" unsigned char g_013fb754[];
extern "C" unsigned char g_013fb764[];
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00947030
bool HTTPMultipartFormDataPostBodyStream::AddFormData(const char* name, void* stream, const char* contentType, const char* fileName, const char* transferEncoding)
{
    char* il2c_v0;
    int t1011, t1012, t1028;
    bool t1146;
    int t1004 = (int)this;
    if (mbFinal != 0) {
        mnState = (int)((-1));
    }
    if ((int)name == 0 || !((int)stream != 0 && ((int)contentType != 0 && (t1011 = (int)stream, t1012 = (int)((il2c_vc0_s00947030*)t1011)->s7(), (t1012 != (-1) && t1012 != (-2)))))) {
        mnState = (int)((-1));
    }
    if ((int)mnState != 0) {
        t1146 = false;
        return t1146;
    }
    int t1018 = (int)((il2c_vc1_s00947030*)(*(int*)&mpMemStream))->s9(0);
    if ((int)mLastDataType == 1) {
        mnTextStart = t1018;
        mLastDataType = 0;
    }
    ((il2c_vc2_s00947030*)t1004)->s22((int)g_013fb644, (*(int*)&mpMemStream));
    il2c_v0 = (char*)t1004 + 24;
    ((il2c_vc3_s00947030*)(*(int*)&mpMemStream))->s14(*(int*)((char*)t1004 + 24), (*(int*)(il2c_v0 + 4) - *(int*)il2c_v0));
    ((il2c_vc4_s00947030*)t1004)->s22((int)g_013fb618, (*(int*)&mpMemStream));
    ((il2c_vc5_s00947030*)t1004)->s22((int)name, (*(int*)&mpMemStream));
    ((il2c_vc6_s00947030*)t1004)->s22((int)g_013fb764, (*(int*)&mpMemStream));
    if ((int)fileName != 0) {
        ((il2c_vc7_s00947030*)t1004)->s22((int)g_013fb754, (*(int*)&mpMemStream));
        ((il2c_vc8_s00947030*)t1004)->s22((int)fileName, (*(int*)&mpMemStream));
        ((il2c_vc9_s00947030*)t1004)->s22((int)g_013fb764, (*(int*)&mpMemStream));
    }
    ((il2c_vc10_s00947030*)t1004)->s22((int)g_013fb750, (*(int*)&mpMemStream));
    ((il2c_vc11_s00947030*)t1004)->s22((int)g_013fb740, (*(int*)&mpMemStream));
    ((il2c_vc12_s00947030*)t1004)->s22((int)contentType, (*(int*)&mpMemStream));
    ((il2c_vc13_s00947030*)t1004)->s22((int)g_013fb750, (*(int*)&mpMemStream));
    if ((int)transferEncoding != 0) {
        ((il2c_vc14_s00947030*)t1004)->s22((int)g_013fb724, (*(int*)&mpMemStream));
        ((il2c_vc15_s00947030*)t1004)->s22((int)transferEncoding, (*(int*)&mpMemStream));
        ((il2c_vc16_s00947030*)t1004)->s22((int)g_013fb750, (*(int*)&mpMemStream));
    }
    ((il2c_vc17_s00947030*)t1004)->s22((int)g_013fb750, (*(int*)&mpMemStream));
    if (((int)((il2c_vc18_s00947030*)(*(int*)&mpMemStream))->s5()) != 0) {
        mnState = (int)((-1));
        t1146 = false;
        return t1146;
    }
    if ((unsigned char)((int)((il2c_vc19_s00947030*)t1004)->s24()) == (unsigned char)0) {
        mnState = (int)((-1));
        t1146 = false;
        return t1146;
    }
    if ((int)stream != 0) {
        ((il2c_vc20_s00947030*)stream)->s1();
    }
    int t1160 = t1004 + 12;
    int t1164 = (int)operator new[](12, (char const *)g_013f2150, 0, 0, (char const *)g_013ebb38, 209);
    int t1165 = t1164 + 8;
    if (t1165 != 0) {
        *(int*)t1165 = (int)stream;
        if ((int)stream != 0) {
            ((il2c_vc21_s00947030*)stream)->s1();
        }
    }
    *(int*)t1164 = t1160;
    *(int*)((char*)t1164 + 4) = *(int*)((char*)t1160 + 4);
    int t1173 = *(int*)((char*)t1160 + 4);
    *(int*)t1173 = t1164;
    *(int*)((char*)t1160 + 4) = t1164;
    if ((int)stream != 0) {
        ((il2c_vc22_s00947030*)stream)->s2();
    }
    mnSize += ((int)((il2c_vc23_s00947030*)stream)->s11());
    mLastDataType = 1;
    return true;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00947270 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int);
};
struct il2c_vc1_s00947270 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int);
};
struct il2c_vc2_s00947270 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00947270 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00947270 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc5_s00947270 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int);
};
struct il2c_vc6_s00947270 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int);
};
struct il2c_vc7_s00947270 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
extern "C" unsigned char g_0143f464[];
namespace EA { namespace IO { class IStream_s0093_a9d0; class StreamChild { public: StreamChild(IStream_s0093_a9d0* pParent, unsigned int nPosition, unsigned int nSize); }; } }
struct Placed_s00947270 {};
inline void* operator new(size_t, void* p, Placed_s00947270) throw() { return p; }
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00947270
bool HTTPMultipartFormDataPostBodyStream::CreateChildStream()
{
    int t1020;
    if (mbFinal == 0) {
        if ((int)mpMemStream != 0) {
            if ((int)mLastDataType == 0) {
                int v_l4 = 0;
                int t1006 = (int)operator new[](28, (char const *)g_0143f464, 0, 0, (char const *)0, 0);
                if (t1006 != 0) {
                    int t1010 = *(int*)&mpMemStream;
                    int t1013 = mnTextStart;
                    int t1018 = ((int)((il2c_vc0_s00947270*)t1010)->s9(0)) - t1013;
                    t1020 = (int)new ((void*)t1006, Placed_s00947270()) EA::IO::StreamChild((EA::IO::IStream_s0093_a9d0*)t1010, t1013, t1018);
                } else {
                    t1020 = 0;
                }
                ((LayoutStreamRefOps*)&v_l4)->assign((CSpuiLayout *)t1020);
                int t1027 = v_l4;
                _ReadWriteBarrier();
                if (t1027 != 0) {
                    ((il2c_vc1_s00947270*)t1027)->s10(0, 0);
                    ((il2c_vc2_s00947270*)t1027)->s1();
                    int t1040 = (int)this + 12;
                    int t1041 = (int)operator new[](12, (char const *)g_013f2150, 0, 0, (char const *)g_013ebb38, 209);
                    int t1044 = t1041;
                    int t1045 = t1044 + 8;
                    if (t1045 != 0) {
                        *(int*)t1045 = t1027;
                        ((il2c_vc3_s00947270*)t1027)->s1();
                    }
                    *(int*)t1044 = t1040;
                    *(int*)((char*)t1044 + 4) = *(int*)((char*)t1040 + 4);
                    int t1053 = *(int*)((char*)t1040 + 4);
                    *(int*)t1053 = t1044;
                    *(int*)((char*)t1040 + 4) = t1044;
                    ((il2c_vc4_s00947270*)t1027)->s2();
                    mnSize += (((int)((il2c_vc5_s00947270*)(*(int*)&mpMemStream))->s9(0)) - (int)mnTextStart);
                    mnTextStart = ((int)((il2c_vc6_s00947270*)(*(int*)&mpMemStream))->s9(0));
                    ((il2c_vc7_s00947270*)t1027)->s2();
                    return true;
                }
            }
        }
    }
    mnState = (int)((-1));
    return false;
}

// @ 0x00946ce0 is the compiler-written scalar deleting destructor (??_G) of the form-URL-encoded body stream.
