#include "game/types.h"
#include <string.h>
#include "EA/Variant.h"
#include <String.h>


// ---- items of slice s00542980 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
extern wchar_t gEmptyString16[];
extern "C" __declspec(dllimport) int swscanf(const wchar_t* s, const wchar_t* fmt, ...);
#pragma intrinsic(wcscmp)
typedef unsigned int size_type;
typedef int off_type;
struct XML_ParserStruct_s0054_2980;
typedef XML_ParserStruct_s0054_2980* XML_Parser;
void* operator new(unsigned int size);
inline void* operator new(unsigned int, void* p) { return p; }
inline size_type CharStrlen(const wchar_t* s) {
    const wchar_t* p = s;
    while (*p) ++p;
    return (size_type)(p - s);
}
namespace eastl {
class allocator_s0054_2980 { public:
    allocator_s0054_2980() {}
    void deallocate(void* p, size_type) { delete[] (char*)p; }
};
}
namespace eastl {
template <typename T, typename A = allocator_s0054_2980>
struct basic_string_s0054_2980 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;

    basic_string_s0054_2980(const A& allocator_s0054_2980 = A()) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator_s0054_2980) {
        mpBegin = (T*)gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    ~basic_string_s0054_2980() { DeallocateSelf(); }
    // 0x004237d0 (wchar_t): inline, but /Ob1 leaves it out of line; its inlined helpers'
    // locals still reserve frame slots in callers that try to inline it.
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    void DoFree(T* p, size_type n) {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }
    void clear() {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
    basic_string_s0054_2980& assign(const T* pBegin, const T* pEnd);   // 0x00423650
    basic_string_s0054_2980& operator=(const T* p) { return assign(p, p + CharStrlen(p)); }
    basic_string_s0054_2980& operator=(const basic_string_s0054_2980& x) {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    const T* c_str() const { return mpBegin; }
    enum { npos = (size_type)-1 };
    void resize(size_type n);                                                    // 0x00429520
    basic_string_s0054_2980& erase(size_type position = 0, size_type n = npos);            // 0x004228e0
    size_type find_first_not_of(const T* p, size_type position, size_type n) const;  // 0x00547900
    size_type find_first_not_of(const T* p, size_type position = 0) const {
        return find_first_not_of(p, position, CharStrlen(p));
    }
    size_type find_last_not_of(const T* p, size_type position, size_type n) const;   // 0x00547970
    size_type find_last_not_of(const T* p, size_type position = npos) const {
        return find_last_not_of(p, position, CharStrlen(p));
    }
    basic_string_s0054_2980& sprintf(const T* pFormat, ...);           // 0x00472fe0 (char)
};
}
typedef eastl::basic_string_s0054_2980<wchar_t> string16;
typedef eastl::basic_string_s0054_2980<char> string8;
namespace EA {
template <typename T> class RefCountTemplate_s0054_2980 { public:
    RefCountTemplate_s0054_2980() : mRefCount(0) {}
    virtual ~RefCountTemplate_s0054_2980() {}
    T mRefCount;
    int AddRef() { return mRefCount++ + 1; }
    // 0x00453540: declared inline but too big for /Ob1, so it stays out of line (its
    // locals still reserve frame slots in every caller that tries to inline it).
    int Release() {
        int count = mRefCount - 1;
        mRefCount = mRefCount - 1;
        if (count)
            return count;
        mRefCount = 1;
        delete this;
        return 0;
    }
};
}
namespace EA {
template <typename T> class AutoRefCount_s0054_2980 { public:
    T* mpObject;
    AutoRefCount_s0054_2980(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s0054_2980() { if (mpObject) mpObject->Release(); }
    AutoRefCount_s0054_2980& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    // 0x004e4350: stays out of line (the nested inline operator= is expanded inside it), but
    // callers still reserve frame slots for it.
    AutoRefCount_s0054_2980& operator=(const AutoRefCount_s0054_2980& x) { return operator=(x.mpObject); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
}
namespace EA {
template <typename T> class RefCountVTemplate_s0054_2980 {
public:
    RefCountVTemplate_s0054_2980() : mRefCount(0) {}
    virtual ~RefCountVTemplate_s0054_2980() {}
    virtual int AddRef();
    virtual int Release();
    T mRefCount;
};
}
namespace EA {
namespace IO {
enum PositionType_s0054_2980 { kPositionTypeBegin_s0054_2980, kPositionTypeCurrent_s0054_2980, kPositionTypeEnd_s0054_2980 };
}
}
namespace EA {
namespace IO {
class IStream_s0054_2980 {
public:
    virtual ~IStream_s0054_2980() {}
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual unsigned int GetType() const = 0;
    virtual int GetAccessFlags() const = 0;
    virtual int GetState() const = 0;
    virtual bool Close() = 0;
    virtual size_type GetSize() const = 0;
    virtual bool SetSize(size_type size) = 0;
    virtual off_type GetPosition(PositionType_s0054_2980 positionType = kPositionTypeBegin_s0054_2980) const = 0;
    virtual bool SetPosition(off_type position, PositionType_s0054_2980 positionType = kPositionTypeBegin_s0054_2980) = 0;
    virtual size_type GetAvailable() const = 0;
    virtual size_type Read(void* pData, size_type nSize) = 0;
    virtual bool Flush() = 0;
    virtual bool Write(const void* pData, size_type nSize) = 0;
};
}
}
namespace EA {
struct VariantE {
    struct Generic { unsigned int mData[4]; };
    struct Pointer { const void* mpData; unsigned int mnSize; unsigned int mnCount; };
    enum { kFlagUnsized = 2, kFlagAllocated = 4, kFlagNoCopy = 8, kFlagPointer = 0x30 };
    union {
        Generic mGeneric;
        Pointer mPointer;
        int mInt32;
        float mFloat;
    };
    unsigned short mFlags;          // +0x10
    unsigned short mTypeId;         // +0x12

    VariantE() : mFlags(0), mTypeId(0) {}
    ~VariantE() {
        if (mFlags & kFlagAllocated)
            ((EA::Variant*)this)->Destruct(false);  // 0x0093db80 (EA::Variant::Destruct)
    }
    VariantE& operator=(const VariantE& x);                          // 0x00542b80
    template <typename T> VariantE& operator=(const T& x);        // 0x00422eb0 <int>, 0x00428060 <float>
    void Construct(const VariantE& x, unsigned short flags);  // 0x0093dd80 (EA::Variant::Construct)
    void Construct(unsigned short typeId, unsigned short flags, const void* pData, unsigned int nSize,
                   unsigned int nCount);                           // 0x0093dd80
};
}
namespace SP {
namespace Feed {
struct Person_s0054_2980 : EA::RefCountTemplate_s0054_2980<int> {
    string16 mName;                 // +0x08
    unsigned __int64 mnID;          // +0x18
};
}
}
namespace SP {
namespace Feed {
struct Link {
    string16 mName;                 // +0x00
    string16 mType;                 // +0x10
    EA::VariantE mValue;             // +0x20
};
}
}
namespace SP {
namespace Feed {
template <typename T> struct EntryVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    unsigned int mAllocator;
    // push_back() is inline but too big for /Ob1, so it stays out of line
    // (0x00546b70 / 0x00546800); its value_type temporary still reserves caller frame space.
    T& push_back() {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T();
        else
            DoInsertValue(mpEnd, T());
        return *(mpEnd - 1);
    }
    void DoInsertValue(T* position, const T& value);
    T* erase(T* position);          // 0x00546880 (Link)
    T& back() { return *(mpEnd - 1); }
};
}
}
namespace SP {
namespace Feed {
struct AtomEntry_s0054_2980 {                  // retail: 0x118 bytes
    AtomEntry_s0054_2980();
    ~AtomEntry_s0054_2980();
    string8 mID;                    // +0x00
    unsigned __int64 mnAssetID;     // +0x10
    string16 mTitle;                // +0x18
    __int64 mUpdated;               // +0x28
    __int64 mPublished;             // +0x30
    __int64 mTime38;                // +0x38
    __int64 mParentAuthorID;        // +0x40
    string16 mParentScreenName;     // +0x48
    __int64 mTime58;                // +0x58
    __int64 mOriginalAuthorID;      // +0x60
    string16 mOriginalScreenName;   // +0x68
    EntryVector<Link> mLinkList;    // +0x78
    unsigned int pad88[7];
    EA::AutoRefCount_s0054_2980<Person_s0054_2980> mpAuthor;  // +0xa4
    unsigned int padA8[9];
    unsigned int mnFlagsCC;         // +0xcc
    string16 mSummary;              // +0xd0
    unsigned int padE0[12];
    bool mbFlag110;                 // +0x110
};
}
}
namespace SP {
namespace Feed {
struct AtomDocument_s0054_2980 : EA::RefCountTemplate_s0054_2980<int> {
    string8 mID;                            // +0x08
    unsigned int mIDHash;                   // +0x18
    string16 mTitle;                        // +0x1c
    string16 mSubtitle;                     // +0x2c
    unsigned int pad3C;
    __int64 mUpdated;                       // +0x40
    unsigned int mnSubcount;                // +0x48
    EA::AutoRefCount_s0054_2980<Person_s0054_2980> mpAuthor;      // +0x4c
    unsigned int pad50[4];
    EntryVector<AtomEntry_s0054_2980> mEntryList;      // +0x60
    unsigned int pad70;
    bool mbFlag74;                          // +0x74
    string16 mText78;                       // +0x78
};
}
}
namespace SP {
namespace Feed {
class AtomParser_s0054_2980 : public EA::RefCountVTemplate_s0054_2980<int>, public EA::IO::IStream_s0054_2980 {
public:
    AtomParser_s0054_2980();
    virtual ~AtomParser_s0054_2980();
    virtual int AddRef();
    virtual int Release();
    virtual unsigned int GetType() const;
    virtual int GetAccessFlags() const;
    virtual int GetState() const;
    virtual bool Close();
    virtual size_type GetSize() const;
    virtual bool SetSize(size_type size);
    virtual off_type GetPosition(EA::IO::PositionType_s0054_2980 positionType) const;
    virtual bool SetPosition(off_type position, EA::IO::PositionType_s0054_2980 positionType);
    virtual size_type GetAvailable() const;
    virtual size_type Read(void* pData, size_type nSize);
    virtual bool Flush();
    virtual bool Write(const void* pData, size_type nSize);

    void EndLink();
    void StartParentAuthor(const wchar_t** attrs);
    void EndTime38();
    void StartOriginalAuthor(const wchar_t** attrs);
    void EndTime58();
    void EndTitle();
    void EndSubtitle();
    void EndSubcount();
    void EndFlagsCC();
    void EndName();
    void EndUserID();
    void EndId();
    void EndSummary();
    void EndUpdated();
    void EndPublished();
    void EndFlag110();
    void EndText78();
    static void SetupDict();                                                  // 0x00543f00
    static void StartElementHandler(void* ud, const wchar_t* name, const wchar_t** attrs);  // 0x00545220
    static void EndElementHandler(void* ud, const wchar_t* name);             // 0x005452b0
    static void CharacterDataHandler(void* ud, const wchar_t* s, int len);    // 0x00546600
    static bool sbDictSetup;

    XML_Parser mpXMLParser;                     // +0x0c
    string16 mCharacterData;                    // +0x10
    EA::AutoRefCount_s0054_2980<AtomDocument_s0054_2980> mpDocument;  // +0x20
    bool mbInDoc;                               // +0x24
    AtomEntry_s0054_2980* mpCurEntry;                      // +0x28
    EA::AutoRefCount_s0054_2980<Person_s0054_2980> mpCurAuthor;       // +0x2c
    Link* mpCurLink;                            // +0x30
    bool mbOpen;                                // +0x34
    int mParseStatus;                           // +0x38
    long mBitesRead;                            // +0x3c
};
}
}
// ---- items of slice s00542980 end

// ---- items of slice s00b1c8d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#pragma intrinsic(memcpy, strlen)
void* operator new[](unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
#define EASTL_ALLOC_FILE \
  "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
namespace eastl {
}
namespace eastl {
struct true_type {};
}
namespace eastl {
class allocator_s00b1_c8d0 {
public:
  allocator_s00b1_c8d0(const char* = 0) {}
  allocator_s00b1_c8d0(const allocator_s00b1_c8d0&) {}
  void* allocate(unsigned int n, int flags = 0) {
    return ::new ("Simulator", flags, 0, EASTL_ALLOC_FILE, 0xd1) char[n];
  }
  void deallocate(void* p, unsigned int) { delete[] (char*)p; }
};
}
namespace eastl {
struct String {
public:
  typedef unsigned int size_type;

  char* mpBegin;
  char* mpEnd;
  char* mpCapacity;
  allocator_s00b1_c8d0 mAllocator;

  String() : mpBegin((char*)gEmptyString16), mpEnd((char*)gEmptyString16), mpCapacity((char*)gEmptyString16 + 1) {}
  String(const char* p, const allocator_s00b1_c8d0& a = allocator_s00b1_c8d0("EASTL basic_string")) : mAllocator(a) { RangeInitialize(p); }
  ~String() { DeallocateSelf(); }

  const char* c_str() const { return mpBegin; }

  String& assign(const char* pBegin, const char* pEnd);  // 0x00454cb0
  String& assign(const char* p) { return assign(p, p + strlen(p)); }

  String& operator=(const String& x) {
    if (this != &x) assign(x.mpBegin, x.mpEnd);
    return *this;
  }
  size_type length() const { return (size_type)(mpEnd - mpBegin); }
  void clear() {
    if (mpBegin != mpEnd) {
      *mpBegin = 0;
      mpEnd = mpBegin;
    }
  }

  void RangeInitialize(const char* pBegin, const char* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  void RangeInitialize(const char* p) { RangeInitialize(p, p + strlen(p)); }

  void AllocateSelf() {
    mpBegin = (char*)gEmptyString16;
    mpEnd = (char*)gEmptyString16;
    mpCapacity = (char*)gEmptyString16 + 1;
  }
  void AllocateSelf(size_type n) {
    if (n > 1) {
      mpBegin = DoAllocate(n);
      mpEnd = mpBegin;
      mpCapacity = mpBegin + n;
    } else
      AllocateSelf();
  }
  char* DoAllocate(size_type n) { return (char*)mAllocator.allocate(n); }
  void DoFree(char* p, size_type n) {
    if (p) mAllocator.deallocate(p, n);
  }
  void DeallocateSelf() {
    if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
  }

  static char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination) {
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
  }
};
}
namespace eastl {
bool operator==(const String& a, const char* p);  // 0x00555020
}
struct RBNodeBase {
  RBNodeBase* mpNodeRight;
  RBNodeBase* mpNodeLeft;
  RBNodeBase* mpNodeParent;
  char mColor;
};
struct StringIntPair {  // eastl::pair<const eastl::String, int>
  const eastl::String first;
  int second;
  StringIntPair(const eastl::String& a, const int& b);  // 0x006a3f40
};
struct StringIntNode : RBNodeBase {
  StringIntPair mValue;  // +0x10
};
struct MapStrFind { void Find(void** ppOut, void* pKey); };  // 0x00b20930
struct StringIntMap {
  struct iterator {
    StringIntNode* mpNode;
    iterator() {}  // non-aggregate: returned through a hidden pointer, as retail's find (0x00b20930) does
    StringIntPair* operator->() const { return &mpNode->mValue; }
    bool operator==(const iterator& x) const { return mpNode == x.mpNode; }
  };
  struct insert_return_type {
    iterator first;
    bool second;
  };

  int mDummy;
  RBNodeBase mAnchor;  // +4
  unsigned int mnSize;

  iterator end() {
    iterator it;
    it.mpNode = (StringIntNode*)&mAnchor;
    return it;
  }
  iterator find(const eastl::String& key) {                                              // 0x00b20930
    iterator it;
    ((MapStrFind*)this)->Find((void**)&it, (void*)&key);
    return it;
  }
  insert_return_type DoInsertValue(const StringIntPair& value, eastl::true_type);           // 0x00b1aba0
  insert_return_type insert(const StringIntPair& value) { return DoInsertValue(value, eastl::true_type()); }
  int& operator[](const eastl::String& key);                                              // 0x00b1c220
};
extern StringIntMap gMessageNames;  // 0x015682ec
extern StringIntMap gMenuNames;     // 0x015680cc
// ---- items of slice s00b1c8d0 end

// @ 0x00427fd0
template <>
EA::Variant& EA::Variant::operator=<unsigned int>(const unsigned int& v)
{
    if (mFlags & kfDestruct)
        Destruct(1);
    if (true && (!(mFlags & kfInvariant) || mTypeId == kTypeUint32)) {
        mUint32 = v;
        mTypeId = kTypeUint32;
        mFlags = mFlags & kfInvariant;
    } else {
        Construct(kTypeUint32, 0, &v, 4, 1);
    }
    return *this;
}

#pragma optimize("y", off)
#pragma intrinsic(wcscmp)
extern "C" unsigned char g_013cc4e0[];
extern "C" unsigned char g_013f01bc[];
extern "C" unsigned char g_013f3aa8[];
extern "C" unsigned char g_013f3ab0[];
extern "C" unsigned char g_013f3abc[];
#include "SPGonzago/StandInCallees.h"
#pragma pack(push, 1)
struct Fr0_00542980 {
    int dead0[13];
    int v_l48;
    int v_l44;
    int v_l40;
    int v_l36;
    int v_l32[4];
    unsigned short v_l16;
    unsigned short v_l14;
    int v_l12;
    int v_l8;
};
struct Fr1_00542980 {
    int dead0[1];
};
#pragma pack(pop)
namespace s00546160 { namespace s00546880 { struct D_00546880 { int FUN_00546880(int); }; } }
// @ 0x00542980
namespace SP { namespace Feed {
void AtomParser_s0054_2980::EndLink()
{
    Fr0_00542980 fb;
    Fr1_00542980 fa;
    if ((int)mpCurLink != 0) {
        fb.v_l16 = 0;
        fb.v_l14 = 0;
        ((EA::Variant*)(int)((int)mpCurLink + 32))->operator=(*(EA::Variant const*)((unsigned int)&fb.v_l32));
        if ((int)((int)fb.v_l16 & 4) != 0) {
            ((EA::Variant*)(int)&fb.v_l32)->Destruct(false);
        }
        fb.v_l36 = *(int*)((char*)mpCurLink + 16);
        if (((int)((int)wcscmp((const wchar_t*)(fb.v_l36), (const wchar_t*)(int)g_013f3abc))) == 0) {
            fb.v_l40 = *(int*)((char*)this + 16);
            if ((((int (__cdecl*)(...))(*(int*)g_013cc4e0))((fb.v_l40), (int)g_013f01bc, ((int)&fb.v_l8))) == 1) {
                ((EA::Variant*)(int)((int)mpCurLink + 32))->operator=<int>(*(const int*)&fb.v_l8);
            }
        } else {
            fb.v_l44 = *(int*)((char*)mpCurLink + 16);
            if (((int)((int)wcscmp((const wchar_t*)(fb.v_l44), (const wchar_t*)(int)g_013f3ab0))) == 0) {
                fb.v_l48 = *(int*)((char*)this + 16);
                if ((((int (__cdecl*)(...))(*(int*)g_013cc4e0))((fb.v_l48), (int)g_013f3aa8, ((int)&fb.v_l12))) == 1) {
                    ((::Variant_s00430e70*)(int)((int)mpCurLink + 32))->SetFloat((const float*)&fb.v_l12);
                }
            }
        }
        if ((int)*(unsigned short*)((char*)mpCurLink + 50) == 0) {
            ((s00546160::s00546880::D_00546880*)(int)((int)mpCurEntry + 120))->FUN_00546880((int)mpCurLink);
        }
        mpCurLink = 0;
    }
}
#pragma optimize("", on)
}}  // namespace SP::Feed

// @ 0x00542b80
__declspec(noinline) EA::Variant & EA::Variant::operator=(EA::Variant const & x)
{
    if (mFlags & kfDestruct)
        Destruct(true);
    if (!(x.mFlags & kfConstruct) && (!(mFlags & kfInvariant) || mTypeId == x.mTypeId)) {
        mGeneric = x.mGeneric;
        mTypeId = x.mTypeId;
        mFlags = (x.mFlags & ~kfInvariant) | (mFlags & kfInvariant);
    } else
        ((EA::VariantE*)this)->Construct(*(const EA::VariantE*)&x, 0);
    return *this;
}

// @ 0x00542c30
namespace EA {
__declspec(noinline) void VariantE::Construct(const VariantE& x, unsigned short flags)
{
    if (x.mFlags & kFlagPointer)
        Construct(x.mTypeId, x.mFlags | flags, x.mPointer.mpData, x.mPointer.mnSize, x.mPointer.mnCount);
    else
        Construct(x.mTypeId, x.mFlags | flags, &x, 0x10, 1);
}
}  // namespace EA

// Globals this file owns
StringIntMap gMenuNames;   // 0x015680cc
StringIntMap gMessageNames;   // 0x015682ec
