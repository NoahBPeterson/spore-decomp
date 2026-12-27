// src/game/Spui/SPUIXHTMLTools.cpp -- migrated from slice(s) s008356e0, s00837820, s00836910 by tools/migrate/rewrite.py
// Object file: Spui/SPUIXHTMLTools.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include "EA/ArgScript/cArguments.h"
#include "EA/UTFWin/CustomDrawable.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/UTFWin/IDrawable.h"
#include "EA/UTFWin/ISerializable.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/ArgScript/cError.h"
extern wchar_t gEmptyString16[];
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" const char kAllocNameUI[];
struct Str16 {  // defined in SPEditors/MoreSmallFunctions.cpp
    Str16& f(wchar_t const*, wchar_t const*);  // 0x00672750
};
struct RefObj;
struct ResourceRequest_s0083_6480 {  // defined in Spui/SmallFunctions.cpp
    void SetStream(RefObj*);  // 0x00836480
};
void operator delete[](void*);  // 0x00f47380
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    WStr_s0042_92a0* Append(unsigned short const*, unsigned short const*);  // 0x00429580
    void AllocateSelf(unsigned int);  // 0x00429760
};
struct MapStr {  // defined in SPGonzago/InteractionAgent.cpp
    void set_capacity(unsigned int);  // 0x0047d240
};
struct WideFixedBuf {  // defined in SPBake/SPEditorBaker.cpp
    WideFixedBuf(const unsigned short* s);                 // 0x007f48d0
    WideFixedBuf& append(wchar_t const*, wchar_t const*);  // 0x0042f9d0
};
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
struct Str8 {  // defined in SPGonzago/InteractionAgent.cpp
    void resize(unsigned int);  // 0x00478930
};
namespace EA { namespace IO {
struct MemoryStreamOps {  // defined in UTFSpore_Win32/_at_00930000.cpp
    void SetResize(int, float);  // 0x0093bb40
}; } }
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0

// unnamed retail callees and globals (address in the comment)

// ---- items of slice s00836910 begin (TODO(rewrite): local stubs, replace by canonical classes)
const wchar_t* gDataUriPrefix = L"data:";   // 0x01548788
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, size_t);
void  __cdecl memmove_1(void*, const void*, uint32_t);                     // 0x013cc480 msvcr90!memmove
namespace port_00941a10 {  // defined in UTFSpore_Win32/Base64.cpp
struct String;
bool __cdecl Base64EncodeString(const String& source, String& dest);
}
template <typename T> inline const T& RawFixedMax(const T& a, const T& b) { return (a < b) ? b : a; }
struct RawFixed {
    uint8_t* mBegin;      // +0x00
    uint8_t* mEnd;        // +0x04
    uint8_t* mCapacity;   // +0x08
    int      mAllocator;  // +0x0c
    uint8_t* mBuffer;     // +0x10

    void Init(const RawFixed& other);
    RawFixed& Assign(const void* first, const void* last); // 0x00836910
    void AppendRange(const void* first, const void* last); // 0x0045f430
    RawFixed* AssignCStr(const wchar_t* s);           // 0x008369e0
    RawFixed* SubstrInto(RawFixed* dst, uint32_t pos, uint32_t len); // 0x00836a30
    void Swap(RawFixed& other);                       // 0x00836a90
    void Reserve(uint32_t n);                         // 0x00837020
    void Reserve2(uint32_t n);                        // 0x00837230
    RawFixed* AppendN(uint32_t count, uint8_t c);     // 0x00837270
    static uint32_t GetNewCapacity(uint32_t nCurrentCapacity) { return (nCurrentCapacity > 8) ? (2 * nCurrentCapacity) : 8; }
    void ReserveAtLeast(uint32_t n) {
        n = RawFixedMax(n, (uint32_t)(mEnd - mBegin));
        if ((n + 1) > (uint32_t)(mCapacity - mBegin))
            Reserve(n + 1);
    }
    void Resize(uint32_t n);                          // 0x00837310

    // SSO-string helpers shared by every instantiation; declared only, each maps
    // onto the corresponding eastl::basic_string member in the original image.
    void Construct32(const wchar_t* s);    // 0x006743f0
    void Reset1024(int n);                 // 0x006726f0
    void Reset32(int n);                   // 0x008366e0
    unsigned FindCh(wchar_t ch, unsigned pos);
    int      RFindCh(wchar_t ch, int pos);
    unsigned FindStr(const wchar_t* s, unsigned pos);   // 0x00608340
    void     MakeLower();                               // 0x005e8e80
};
template <int N>
struct FixedString : RawFixed {
    wchar_t mData[N];

    FixedString() {
        wchar_t* buf = mData;
        mBuffer = (uint8_t*)buf;
        mEnd = (uint8_t*)buf;
        mBegin = (uint8_t*)buf;
        mCapacity = (uint8_t*)(buf + N);
        *buf = 0;
    }
    enum DoNotInitialize { kDoNotInitialize };
    FixedString(DoNotInitialize) {}   // for a string that a call fills in
    explicit FixedString(const wchar_t* s) { ((WideFixedBuf*)this)->WideFixedBuf::WideFixedBuf((const unsigned short*)s); }
    ~FixedString() {
        if ((((int)((char*)mCapacity - (char*)mBegin) & -2) > 2) && mBegin &&
            mBegin != mBuffer) {
            operator delete[](mBegin);
        }
    }
    wchar_t* begin() const { return (wchar_t*)mBegin; }
    wchar_t* end() const { return (wchar_t*)mEnd; }
    uint32_t size() const { return (uint32_t)(end() - begin()); }
    // position of the first c, -1 when there is none
    __forceinline int Find(wchar_t c) const {
        if (size() > 0) {
            const wchar_t* p = begin();
            while (p != end() && *p != c) ++p;
            if (p != end()) return (int)(p - begin());
        }
        return -1;
    }
};
struct cDataURI {
    int mEncoding;              // +0x00
    FixedString<32> mScheme;    // +0x04
    FixedString<1024> mValue;   // +0x58
    bool mbBase64;              // +0x86c

    cDataURI(const wchar_t* p);
    ~cDataURI();
    void init(const wchar_t* p);
};
static unsigned int CharStrlen(const wchar_t* p) {
    const wchar_t* e = p;
    while (*e) ++e;
    return (unsigned int)(e - p);
}
template <typename T> static const T& max_alt(const T& a, const T& b) { return a < b ? b : a; }
struct UrlString_s0059_9bb0 {  // defined in SPEditors/SmallFunctions.cpp
    void AppendString(const wchar_t* s);  // 0x00599bb0
};
struct WString {
    wchar_t* mpBegin;     // +0x00
    wchar_t* mpEnd;       // +0x04
    wchar_t* mpCapacity;  // +0x08
    uint32_t mAllocator;  // +0x0c

    WString& operator+=(const wchar_t* s) { ((UrlString_s0059_9bb0*)this)->AppendString(s); return *this; }
    WString &append(unsigned int count, unsigned short c);                   // 0x0042d2e0
    WString& operator=(const WString& other);                        // 0x0056e2d0

    ~WString() {
        if ((((int)((char*)mpCapacity - (char*)mpBegin) & -2) > 2) && mpBegin)
            operator delete[](mpBegin);
    }
};
struct CharStr {
    char* mpBegin;        // +0x00
    char* mpEnd;          // +0x04
    char* mpCapacity;     // +0x08
    uint32_t mAllocator;  // +0x0c


    ~CharStr() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin);
    }
};
static inline bool Unreserved(uint8_t c) {
    if (c >= 'A' && c <= 'Z') return true;
    if (c >= 'a' && c <= 'z') return true;
    if (c >= '0' && c <= '9') return true;
    return c == '-' || c == '_' || c == '.' || c == '~';
}
static inline wchar_t HexDigit(unsigned v) {
    if (v < 10) return (wchar_t)(v + 0x30);
    if (v < 16) return (wchar_t)(v + 0x37);
    return (wchar_t)0x5e;
}
// ---- items of slice s00836910 end

// ---- items of slice s008356e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <typename T> static const T& min_alt(const T& a, const T& b) { return b < a ? b : a; }
struct string16 {
    const uint16_t* mpBegin;
    const uint16_t* mpEnd;
    int FindFrom(uint16_t c, uint32_t position);
    int ReverseFind(uint16_t c, uint32_t position);
};
static const uint16_t* CharTypeStringRFind(const uint16_t* pRBegin, const uint16_t* pREnd,
                                           uint16_t c) {
    while (pRBegin > pREnd) {
        if (*(pRBegin - 1) == c) return pRBegin;
        --pRBegin;
    }
    return pREnd;
}
struct BoolVec {
    uint8_t* mpBegin;
    uint8_t* mpEnd;
    uint8_t* mpCapacity;
    uint32_t mPad;          // +0xc
    uint32_t mAllocator;    // +0x10
    void ReserveBuffer(uint32_t n);
    BoolVec* Init(const BoolVec& other);
};
struct String8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    uint32_t mAllocator;
};
void __cdecl ConvertToString8(String8* out, const wchar_t* s, int len); // 0x93c440
struct MapNode { uint32_t mValue; char* mKey; MapNode* mpNext; };
struct MapIterator {
    MapNode* mpNode; MapNode** mpBucket;
    MapIterator(MapNode* node, MapNode** bucket) : mpNode(node), mpBucket(bucket) {}
    explicit MapIterator(MapNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    void IncrementBucket() {
        ++mpBucket;
        while (*mpBucket == 0) ++mpBucket;
        mpNode = *mpBucket;
    }
    void Increment() {
        mpNode = mpNode->mpNext;
        while (mpNode == 0) mpNode = *++mpBucket;
    }
};
inline bool operator!=(const MapIterator& a, const MapIterator& b) { return a.mpNode != b.mpNode; }
struct ExtMap {
    uint32_t   mUnk0;         // +0x0
    MapNode**  mpBuckets;     // +0x4
    uint32_t   mBucketCount;  // +0x8
    MapIterator begin();
    MapIterator end() { return MapIterator(mpBuckets[mBucketCount], mpBuckets + mBucketCount); }
};
struct ResFinder {
    uint32_t mPad[3];         // +0x0
    ExtMap   mMap;            // +0xc
    uint32_t FindByExt(wchar_t* name);
};
// ---- items of slice s008356e0 end

// ---- items of slice s00837820 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(strlen)
struct MemoryStream {
    virtual void v00();
    virtual void AddRef();                              // +0x04
    virtual void Release();                             // +0x08
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28(int, int);                         // +0x28
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void Write(const void* data, unsigned size); // +0x38
    MemoryStream* Construct(void* a, void* b, const char* name);  // 0x0093c270
};
namespace eastl {  // defined in SPGonzago/SPCastingManager.cpp
struct WideFixedStr {
    void SetCapacity(uint32_t);  // 0x004c29c0
};
}
struct WideString256 {
    wchar_t* mpBegin;      // +0x00
    wchar_t* mpEnd;        // +0x04
    wchar_t* mpCapacity;   // +0x08
    uint32_t mAllocator;   // +0x0c
    wchar_t* mpBuffer;     // +0x10
    wchar_t  mData[256];   // +0x14

    WideString256() {
        wchar_t* b = mData;
        mpBegin = b;
        mpEnd = b;
        mpCapacity = b + 256;
        mAllocator = 0;
        mpBuffer = b;
        *b = 0;
    }
    ~WideString256() {
        if ((((int)((char*)mpCapacity - (char*)mpBegin) & -2) > 2) && mpBegin && mpBegin != mpBuffer)
            operator delete[](mpBegin);
    }
    void set_capacity(unsigned n) { ((eastl::WideFixedStr*)this)->SetCapacity(n); }
    void append(unsigned n, wchar_t c);                  // 0x004c1ff0
};
struct CharString {
    char*    mpBegin;      // +0x00
    char*    mpEnd;        // +0x04
    char*    mpCapacity;   // +0x08
    uint32_t mAllocator;   // +0x0c

    CharString() {
        mpBegin = ((char*)gEmptyString16);
        mpEnd = ((char*)gEmptyString16);
        mpCapacity = ((char*)gEmptyString16) + 1;
        mAllocator = 0;
    }
    ~CharString() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin);
    }
    void append(const char* first, const char* last);    // 0x00455d60
};
namespace port_00941af0 {  // defined in UTFSpore_Win32/Base64.cpp
struct String;
bool __cdecl Base64DecodeString(const String& source, String& dest);
}
template <int N>
struct WideFixed {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    wchar_t* mpBuffer;
    wchar_t  mData[N];
};
struct cDataURI_s0083_7820 {
    int             mEncoding;   // +0x00
    WideFixed<32>   mScheme;     // +0x04
    WideFixed<1024> mValue;      // +0x58
    bool            mbBase64;    // +0x86c

    cDataURI_s0083_7820(const wchar_t* p) { ((cDataURI*)this)->cDataURI::cDataURI(p); }
    ~cDataURI_s0083_7820() {
        if ((((int)((char*)mValue.mpCapacity - (char*)mValue.mpBegin) & -2) > 2) &&
            mValue.mpBegin && mValue.mpBegin != mValue.mpBuffer)
            operator delete[](mValue.mpBegin);
        if ((((int)((char*)mScheme.mpCapacity - (char*)mScheme.mpBegin) & -2) > 2) &&
            mScheme.mpBegin && mScheme.mpBegin != mScheme.mpBuffer)
            operator delete[](mScheme.mpBegin);
    }
    bool GetStream(void** out);  // 0x00837820 (cDataURI::GetStream)
};
static inline unsigned HexVal(wchar_t c) {
    if (c >= L'0' && c <= L'9') return (unsigned)(c - L'0');
    if (c >= L'A' && c <= L'F') return (unsigned)(c - 0x37);
    if (c >= L'a' && c <= L'f') return (unsigned)(c - 0x57);
    return 0;
}
struct CharFixed32 : RawFixed {
    uint8_t mData[32];

    CharFixed32() {
        mBuffer = mData;
        mEnd = mData;
        mBegin = mData;
        mCapacity = mData + 32;
        *mData = 0;
    }
    ~CharFixed32() {
        if (mCapacity - mBegin > 1 && mBegin && mBegin != mBuffer)
            operator delete[](mBegin);
    }
    const char* begin() const { return (const char*)mBegin; }
};

namespace eastl {
struct allocator_s0060_7800;
template <class T, class Allocator> struct basic_string_s0060_7800 {  // SPEditors/SPAuthentication.cpp
    unsigned int find(const T* s, unsigned int pos) const; // 0x00608340
};
}

struct EStr {
    wchar_t* mpBegin;      // +0x00
    wchar_t* mpEnd;        // +0x04
    wchar_t* mpCapacity;   // +0x08
    void*    mpAlloc;      // +0x0c
    wchar_t* mpInline;     // +0x10
    wchar_t  mBuf[0x20];   // +0x14

    EStr* Construct(const unsigned short* src);           // 0x006743f0
    unsigned find(const wchar_t* needle, unsigned pos) const {
        typedef eastl::basic_string_s0060_7800<wchar_t, eastl::allocator_s0060_7800> String;
        return reinterpret_cast<const String*>(this)->find(needle, pos);
    }
    ~EStr() {
        if ((((int)((char*)mpCapacity - (char*)mpBegin) & -2) > 2) && mpBegin && mpBegin != mpInline)
            operator delete[](mpBegin);
    }
};
struct CharAssignString {
    char*    mpBegin;
    char*    mpEnd;
    char*    mpCapacity;
    uint32_t mAllocator;
};
struct ResourceRequest {
    char mPad00[0x0c];
    const wchar_t* mPath;    // +0x0c
    CharAssignString mMime;  // +0x10
};
struct ResourceProvider {
    void FinishRequest(ResourceRequest* req, int status); // 0x008ffb40
};
struct cSPUInHandler {
    char mPad00[8];
    ResourceProvider* mProvider;   // +0x08
    bool ProcessRequest(ResourceRequest* req, int unused);
};
// ---- items of slice s00837820 end

__forceinline void RawFixed::Init(const RawFixed& other) { ((BoolVec*)this)->Init(*(const BoolVec*)&other); }
__forceinline unsigned RawFixed::FindCh(wchar_t ch, unsigned pos) { return ((string16*)this)->FindFrom((uint16_t)ch, pos); }
__forceinline int RawFixed::RFindCh(wchar_t ch, int pos) { return ((string16*)this)->ReverseFind((uint16_t)ch, pos); }

// @ 0x008364c0
__declspec(noinline) int string16::FindFrom(uint16_t c, uint32_t position)
{
    if (position < (uint32_t)(mpEnd - mpBegin)) {
        const uint16_t* pResult = mpBegin + position;
        while (pResult != mpEnd && *pResult != c) ++pResult;
        if (pResult != mpEnd) return (int)(pResult - mpBegin);
    }
    return -1;
}

// @ 0x00836500
__declspec(noinline) int string16::ReverseFind(uint16_t c, uint32_t position)
{
    const uint32_t nLength = (uint32_t)(mpEnd - mpBegin);
    if (nLength) {
        const uint16_t* const pEnd = mpBegin + min_alt(nLength - 1, position) + 1;
        const uint16_t* const pResult = CharTypeStringRFind(pEnd, mpBegin, c);
        if (pResult != mpBegin) return (int)((pResult - 1) - mpBegin);
    }
    return -1;
}

// @ 0x00836620
void BoolVec::ReserveBuffer(uint32_t n)
{
    if (n > 1) {
        uint8_t* m = (uint8_t*)operator new[](n, (char const*)((char*)kAllocNameUI), 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1);
        mpBegin = m;
        mpEnd = m;
        mpCapacity = m + n;
    } else {
        mpBegin = (uint8_t*)&reinterpret_cast<wchar_t&>(gEmptyString16);
        mpEnd = (uint8_t*)&reinterpret_cast<wchar_t&>(gEmptyString16);
        mpCapacity = (uint8_t*)((char*)gEmptyString16 + 1);
    }
}

// @ 0x00594410
__declspec(noinline) MapIterator ExtMap::begin()
{
    MapIterator i(mpBuckets);
    if (!i.mpNode)
        i.IncrementBucket();
    return i;
}

// @ 0x00836740
uint32_t ResFinder::FindByExt(wchar_t* name)
{
    wchar_t* dot = (wchar_t*)wcsrchr(static_cast<const wchar_t*>(name), L'.');
    if (dot && wcslen(dot) > 1) {
        String8 ext;
        ConvertToString8(&ext, dot + 1, -1);
        for (MapIterator it = mMap.begin(); it != mMap.end(); it.Increment()) {
            if (strstr(static_cast<const char*>(it.mpNode->mKey), ext.mpBegin)) {
                uint32_t v = it.mpNode->mValue;
                if ((int)(ext.mpCapacity - ext.mpBegin) > 1 && ext.mpBegin)
                    operator delete[](ext.mpBegin);
                return v;
            }
        }
        if ((int)(ext.mpCapacity - ext.mpBegin) > 1 && ext.mpBegin)
            operator delete[](ext.mpBegin);
    }
    return 0;
}

// @ 0x00836850
__declspec(noinline) BoolVec* BoolVec::Init(const BoolVec& other)
{
    mpBegin = 0;
    mpEnd = mpBegin;
    mpCapacity = 0;
    mAllocator = other.mAllocator;
    uint8_t* pEnd = other.mpEnd;
    uint8_t* pSrc = other.mpBegin;
    ReserveBuffer((uint32_t)(pEnd - pSrc) + 1);
    uint8_t* dst = mpBegin;
    memcpy(dst, pSrc, (uint32_t)(pEnd - pSrc));
    mpEnd = (dst - pSrc) + pEnd;
    *mpEnd = 0;
    return this;
}

// @ 0x00836910
RawFixed& RawFixed::Assign(const void* first, const void* last)
{
    const uint8_t* const lastByte = (const uint8_t*)last;
    uint32_t size = (uint32_t)(lastByte - (const uint8_t*)first);
    if (size <= (uint32_t)(mEnd - mBegin)) {
        memcpy(mBegin, first, size);
        uint8_t* begin = mBegin;
        uint8_t* end = mEnd;
        uint8_t* newEnd = begin + size;
        if (newEnd != end) {
            memmove(newEnd, end, (mEnd - end) + 1);
            mEnd += (int)(newEnd - end);
        }
    } else {
        memcpy(mBegin, first, (uint32_t)(mEnd - mBegin));
        AppendRange((const uint8_t*)first + (mEnd - mBegin), last);
    }
    return *this;
}

// @ 0x00836990
cDataURI::~cDataURI()
{}

// @ 0x008369e0
RawFixed* RawFixed::AssignCStr(const wchar_t* s)
{
    wchar_t* begin = (wchar_t*)mBegin;
    if (begin == s) return this;
    if (begin != (wchar_t*)mEnd) {
        *begin = 0;
        mEnd = mBegin;
    }
    ((::Str16*)this)->f(s, s + CharStrlen(s));
    return this;
}

// @ 0x00836a30
RawFixed* RawFixed::SubstrInto(RawFixed* dst, uint32_t pos, uint32_t len)
{
    wchar_t* begin = (wchar_t*)mBegin;
    uint32_t size = (uint32_t)((wchar_t*)mEnd - begin);
    uint32_t n = min_alt(len, size - pos);
    const wchar_t* last = begin + pos + n;
    const wchar_t* first = begin + pos;
    __assume(last >= first);
    wchar_t* buf = (wchar_t*)dst + 10;
    dst->mBuffer = (uint8_t*)buf;
    *(uint8_t* volatile*)&dst->mCapacity = (uint8_t*)(buf + 0x100);
    *(uint8_t* volatile*)&dst->mEnd = (uint8_t*)buf;
    dst->mBegin = (uint8_t*)buf;
    *buf = 0;
    ((WideFixedBuf*)dst)->append(first, last);
    return dst;
}

struct il2c_A_s00836a90 { int x; };
inline bool operator==(const il2c_A_s00836a90& a, const il2c_A_s00836a90& b) { return &a == &b; }
struct il2c_V_s00836a90 { int p[3]; il2c_A_s00836a90 a; };
template<class T> __forceinline void il2c_swap_s00836a90(T& a, T& b) { T x = a; a = b; b = x; }
// @ 0x00836a90
void RawFixed::Swap(RawFixed& other)
{
    int t1008, t1009, t1012;
    int v_l20[5];
    if (((il2c_V_s00836a90*)this)->a == ((il2c_V_s00836a90*)&other)->a) {
        il2c_swap_s00836a90(*(int*)&mBegin, *(int*)((char*)((int)((int)&other))));
        il2c_swap_s00836a90(*(int*)&mEnd, *(int*)((char*)((int)((int)&other)) + 4));
        il2c_swap_s00836a90(*(int*)&mCapacity, *(int*)((char*)((int)((int)&other)) + 8));
        return;
    }
    ((BoolVec*)&v_l20)->Init(*(BoolVec const*)this);
    if ((int)((int)&other) != (int)this) {
        int t1019 = *(int*)((char*)((int)((int)&other)) + 4);
        ((RawFixed*)this)->Assign((void const *)(((int)(*(int*)((char*)((int)((int)&other)))))), (void const *)t1019);
    }
    int t1025 = (v_l20[0]);
    if (((int)((int)&v_l20)) != (int)((int)&other)) {
        ((RawFixed*)(int)((int)&other))->Assign((void const *)t1025, (void const *)(((int)((v_l20[1])))));
    }
    if ((((int)((v_l20[2]))) - t1025) > 1) {
        if (t1025 != 0) {
            if (t1025 != (v_l20[4])) {
                operator delete[]((void *)t1025);
            }
        }
    }
}

// @ 0x00836d50
void cDataURI::init(const wchar_t* p)
{
    mbBase64 = false;
    mValue.Reset1024(0);
    mScheme.Reset32(0);
    mEncoding = 0;
    if (p) {
        FixedString<256> uri(p);
        const int colon = uri.Find(L':');
        if (colon != -1) {
            uint32_t pos = colon + 1;
            if (wcsncmp(uri.begin(), gDataUriPrefix, pos) == 0) {
                int comma = uri.RFindCh(L',', -1);
                if (comma != -1 && (uint32_t)(comma + 2) < uri.size()) {
                    uri.begin()[comma] = L';';   // ends the last parameter like the others
                    ++comma;   // the data starts here
                    {
                        FixedString<256> data(FixedString<256>::kDoNotInitialize);
                        mValue.AssignCStr((const wchar_t*)uri.SubstrInto(&data, comma, uri.size() - comma)->mBegin);
                    }

                    while (pos != comma) {
                        const uint32_t semicolon = uri.FindCh(L';', pos);
                        const uint32_t length = semicolon - pos;
                        if (wcsncmp(L"base64", uri.begin() + pos, length) == 0) {
                            mbBase64 = true;
                        } else {
                            const uint32_t equals = uri.FindCh(L'=', pos);
                            if (equals != 0xffffffffu && equals < semicolon) {
                                const uint32_t valueBegin = equals + 1;
                                const uint32_t valueLength = semicolon - valueBegin;
                                const wchar_t* value = uri.begin() + valueBegin;
                                if (wcsncmp(value, L"utf-16", valueLength) == 0) mEncoding = 0x10;
                                else if (wcsncmp(value, L"utf-8", valueLength) == 0) mEncoding = 8;
                                else if (wcsncmp(value, L"ascii", valueLength) == 0) mEncoding = 4;
                                else if (wcsncmp(value, L"iso-8859-1", valueLength) == 0) mEncoding = 0x6faf;
                                else if (wcsncmp(value, L"unknown", valueLength) == 0) mEncoding = 0;
                                else { init(0); return; }
                            } else {
                                const uint32_t slash = uri.FindCh(L'/', pos);
                                if (slash != 0xffffffffu && slash < semicolon) {
                                    FixedString<256> type(FixedString<256>::kDoNotInitialize);
                                    mScheme.AssignCStr((const wchar_t*)uri.SubstrInto(&type, pos, length)->mBegin);
                                }
                            }
                        }
                        pos = semicolon + 1;
                    }
                }
            }
        }
    }
}

// @ 0x00837020
void RawFixed::Reserve(uint32_t n)
{
    if (n != 0xffffffffu && n > (uint32_t)(mEnd - mBegin)) {
        uint8_t* m = (uint8_t*)operator new[](n, (char const*)((char*)kAllocNameUI), 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1);
        uint32_t size = (uint32_t)(mEnd - mBegin);
        memcpy(m, (void*)mBegin, size);
        m[size] = 0;
        uint8_t* old = mBegin;
        if ((((mCapacity - old) > 1) && old) && old != mBuffer) operator delete[]((void*)old);
        mBegin = m;
        mEnd = m + size;
        mCapacity = m + n;
        return;
    }
    if (n < (uint32_t)(mEnd - mBegin)) {
        Resize(n);
    }
    RawFixed tmp;
    tmp.Init(*this);
    Swap(tmp);
    if ((((tmp.mCapacity - tmp.mBegin) > 1) && tmp.mBegin) && tmp.mBegin != tmp.mBuffer)
        operator delete[]((void*)tmp.mBegin);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x008371e0
__declspec(noinline) cDataURI::cDataURI(const wchar_t* p)
    : mScheme(FixedString<32>::kDoNotInitialize), mValue(FixedString<1024>::kDoNotInitialize)
{
    int self = (int)this;
    int schemeBuffer = self + 24;
    *(int*)((char*)self + 20) = schemeBuffer;
    *(int*)((char*)self + 8) = schemeBuffer;
    *(int*)((char*)self + 4) = schemeBuffer;
    _ReadWriteBarrier();
    int schemeEnd = schemeBuffer + 64;
    *(int*)((char*)self + 12) = schemeEnd;
    int zero = 0;
    _ReadWriteBarrier();
    *(unsigned short*)schemeBuffer = (unsigned short)zero;
    _ReadWriteBarrier();
    int valueBuffer = self + 108;
    *(int*)((char*)self + 104) = valueBuffer;
    _ReadWriteBarrier();
    int valueEnd = valueBuffer + 2048;
    *(int*)((char*)self + 92) = valueBuffer;
    *(int*)((char*)self + 88) = valueBuffer;
    *(int*)((char*)self + 96) = valueEnd;
    *(unsigned short*)valueBuffer = (unsigned short)zero;
    init(p);
}

// @ 0x00837230
__declspec(noinline) void RawFixed::Reserve2(uint32_t n)
{
    uint32_t size = (uint32_t)(mEnd - mBegin);
    uint32_t need = max_alt(n, size) + 1;
    if (need > (uint32_t)(mCapacity - mBegin)) {
        Reserve(need);
    }
}

// @ 0x00837270
__declspec(noinline) RawFixed* RawFixed::AppendN(uint32_t count, uint8_t ch)
{
    // eastl::basic_string::append(size_type n, value_type c)
    const uint32_t nLength = (uint32_t)(mEnd - mBegin);
    const uint32_t nCapacity = (uint32_t)((mCapacity - mBegin) - 1);
    if ((nLength + count) > nCapacity)
        ReserveAtLeast(RawFixedMax(GetNewCapacity(nCapacity), (uint32_t)(nLength + count)));
    if (count > 0) {
        memset(mEnd + 1, ch, count - 1);
        *mEnd = ch;
        mEnd += count;
        *mEnd = 0;
    }
    return this;
}

// @ 0x00837310
void RawFixed::Resize(uint32_t n)
{
    // eastl::basic_string<char>::resize(n, 0) (same shape as string8::Resize0 0x006174e0).
    const uint32_t nLength = (uint32_t)(mEnd - mBegin);
    if (n < nLength) {
        uint8_t* first = mBegin + n;
        uint8_t* last = mEnd;
        if (first != last) {
            memmove(first, last, (size_t)((mEnd - last) + 1));
            mEnd -= (last - first);
        }
    } else if (n > nLength) {
        AppendN(n - nLength, 0);
    }
}

// @ 0x00837360
WString* __cdecl PackDataIntoURIString(WString* out, const uint8_t* data, uint32_t len, const wchar_t* mime, int encoding, char base64)
{
    WString uri;
    uri.mpBegin = (wchar_t*)((char*)gEmptyString16);
    uri.mpEnd = (wchar_t*)((char*)gEmptyString16);
    uri.mpCapacity = (wchar_t*)((char*)gEmptyString16) + 1;

    if (!mime || !data || (int)len < 0) {
        out->mpBegin = 0;
        out->mpEnd = 0;
        out->mpCapacity = 0;
        ((WStr_s0042_92a0*)out)->AllocateSelf(1);
        memcpy(out->mpBegin, ((char*)gEmptyString16), 0);
        out->mpEnd = out->mpBegin;
        *out->mpBegin = 0;
        return out;
    }

    bool hasText = wcsstr(mime, L"text/") != 0;

    uri += L"data:";
    uri += mime;

    const wchar_t* charset = L"unknown";
    if (encoding < 9) {
        if (encoding == 8) charset = L"utf-8";
        else if (encoding == 0) charset = L"unknown";
        else if (encoding == 4) charset = L"ascii";
    } else if (encoding == 0x10) {
        charset = L"utf-16";
    } else if (encoding == 0x6faf) {
        charset = L"iso-8859-1";
    }

    if (hasText) {
        uri += L";charset=";
        uri += charset;
    }
    if (base64) uri += L";base64";
    uri.append(1, L',');

    const uint8_t* p = data;
    uint32_t n = len;

    CharStr b64;
    b64.mpBegin = ((char*)gEmptyString16);
    b64.mpEnd = ((char*)gEmptyString16);
    b64.mpCapacity = ((char*)gEmptyString16) + 1;

    if (base64) {
        CharStr bin;
        bin.mpCapacity = ((char*)gEmptyString16) + 1;
        bin.mpBegin = ((char*)gEmptyString16);
        bin.mpEnd = ((char*)gEmptyString16);
        ((Str8*)&bin)->resize(len);
        memcpy(bin.mpBegin, data, len);
        port_00941a10::Base64EncodeString((const port_00941a10::String&)bin, (port_00941a10::String&)b64);
        p = (const uint8_t*)b64.mpBegin;
        n = (uint32_t)(b64.mpEnd - b64.mpBegin);
    }

    const uint8_t* end = p + n;
    wchar_t temp[6];

    if (encoding == 0x10 && p == data && n == len) {
        const uint8_t* limit = p + (n & ~1u);
        for (; p < limit; p += 2) {
            uint16_t u = *(const uint16_t*)p;
            if (Unreserved((uint8_t)u)) {
                uri.append(1, (wchar_t)u);
            } else {
                temp[0] = L'%';
                temp[1] = HexDigit(u >> 12);
                temp[2] = HexDigit((u >> 8) & 0xf);
                temp[3] = L'%';
                temp[4] = HexDigit((u >> 4) & 0xf);
                temp[5] = HexDigit(u & 0xf);
                ((WStr_s0042_92a0*)&uri)->Append((unsigned short const*)temp, (unsigned short const*)(temp + 6));
            }
        }
    } else {
        for (; p < end; ++p) {
            uint8_t b = *p;
            if (Unreserved(b)) {
                uri.append(1, (wchar_t)(int8_t)b);
            } else {
                temp[0] = L'%';
                temp[1] = HexDigit(b >> 4);
                temp[2] = HexDigit(b & 0xf);
                ((WStr_s0042_92a0*)&uri)->Append((unsigned short const*)temp, (unsigned short const*)(temp + 3));
            }
        }
    }

    *out = uri;
    return out;
}

// @ 0x00837820
bool cDataURI_s0083_7820::GetStream(void** out)
{
    if (mValue.mpBegin == mValue.mpEnd) return false;

    WideString256 decoded;
    unsigned need = (unsigned)(mValue.mpEnd - mValue.mpBegin) + 1;
    if (need > 256) decoded.set_capacity(need);

    bool utf16 = (mEncoding == 0x10 && !mbBase64);
    const wchar_t* p = mValue.mpBegin;
    const wchar_t* end = mValue.mpEnd;
    while (p < end) {
        wchar_t ch = *p++;
        if (ch == L'%') {
            unsigned v;
            if (utf16) {
                v  = HexVal(p[0]) << 12; ++p;
                v |= HexVal(p[0]) << 8;  ++p;
                v |= HexVal(p[0]) << 4;  ++p;
                v |= HexVal(p[0]);       ++p;
            } else {
                v  = HexVal(p[0]) << 4;  ++p;
                v |= HexVal(p[0]);       ++p;
            }
            decoded.append(1, (wchar_t)v);
        } else {
            decoded.append(1, ch);
        }
    }

    MemoryStream* stream = 0;
    void* mem = operator new[](0x24, (char const*)0x141b14c, 0, 0, 0, 0);
    if (mem) {
        stream = ((MemoryStream*)mem)->Construct(0, 0, (const char*)0x13ebacc);
        if (stream) stream->AddRef();
    }
    ((EA::IO::MemoryStreamOps*)stream)->SetResize(1, 1.0f);

    if (mbBase64) {
        CharString encoded;
        unsigned n = (unsigned)(decoded.mpEnd - decoded.mpBegin) + 1;
        if (n > 1) ((MapStr*)&encoded)->set_capacity(n);
        const wchar_t* q = decoded.mpBegin;
        const wchar_t* qe = decoded.mpEnd;
        while (q < qe) {
            char buf[0x40];
            int i = 0;
            while (q < qe && i < 0x40) {
                buf[i++] = (char)*q;
                ++q;
            }
            encoded.append(buf, buf + i);
        }
        CharString plain;
        if (!port_00941af0::Base64DecodeString((const port_00941af0::String&)encoded, (port_00941af0::String&)plain)) {
            if (stream) stream->Release();
            return false;
        }
        stream->Write(plain.mpBegin, (unsigned)(plain.mpEnd - plain.mpBegin));
    } else if (mEncoding == 0x10) {
        stream->Write(decoded.mpBegin, (unsigned)(decoded.mpEnd - decoded.mpBegin) * 2);
    } else {
        const wchar_t* q = decoded.mpBegin;
        const wchar_t* qe = decoded.mpEnd;
        while (q < qe) {
            char buf[0x40];
            int i = 0;
            while (q < qe && i < 0x40) {
                buf[i++] = (char)*q;
                ++q;
            }
            buf[i] = 0;
            stream->Write(buf, (unsigned)i);
        }
    }

    stream->v28(0, 0);
    *out = stream;
    stream->AddRef();
    stream->Release();
    return true;
}

// @ 0x00837c90
bool cSPUInHandler::ProcessRequest(ResourceRequest* req, int unused)
{
    (void)unused;
    if (!mProvider) return false;

    EStr uri;
    uri.Construct((const unsigned short*)req->mPath);
    if (uri.find(gDataUriPrefix, 0) != 0xffffffffu) {
        cDataURI data(uri.mpBegin);
        void* stream = 0;
        if (((cDataURI_s0083_7820*)&data)->GetStream(&stream)) {
            ((ResourceRequest_s0083_6480*)req)->SetStream((RefObj*)stream);

            {
                CharFixed32 mime;
                mime.Reserve2(data.mScheme.size());
                for (unsigned i = 0; i < data.mScheme.size(); ++i)
                    mime.AppendN(1, (unsigned char)data.mScheme.begin()[i]);
                ((BasicString*)&req->mMime)->assign(mime.begin(), mime.begin() + strlen(mime.begin()));
                mProvider->FinishRequest(req, 2);
            }
            if (stream) ((MemoryStream*)stream)->Release();
            return true;
        }
        if (stream) ((MemoryStream*)stream)->Release();
    }
    mProvider->FinishRequest(req, 3);
    return false;
}
