// src/game/Spui/SPUIXHTMLTools.cpp -- migrated from slice(s) s008356e0, s00837820, s00836910 by tools/migrate/rewrite.py
// Object file: Spui/SPUIXHTMLTools.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <new>
#include <string.h>
#include "EA/ArgScript/cArguments.h"
#include "EA/AutoRefCount.h"
#include "EA/IO/MemoryStream.h"
#include "EA/UTFWin/CustomDrawable.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/UTFWin/IDrawable.h"
#include "EA/UTFWin/ISerializable.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/ArgScript/cError.h"
#include "SP/EastlStringStandIns.h"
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
    BasicString* append(char const*, char const*);  // 0x00455d60
};
struct Str8 {  // defined in SPGonzago/InteractionAgent.cpp
    void resize(unsigned int);  // 0x00478930
};
namespace EA { namespace IO {
struct MemoryStreamOps {  // defined in UTFSpore_Win32/_at_00930000.cpp
    MemoryStreamOps(void*, void*, int);  // 0x0093c270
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
    bool GetStream(EA::IO::IStream** out);  // 0x00837820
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

    WString()
    {
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpCapacity = gEmptyString16 + 1;
    }
    WString(const WString& other)
    {
        typedef eastl::basic_string_s0056_df80<wchar_t, eastl::allocator_s0056_df80> String;
        ((String*)this)->String::basic_string_s0056_df80((const String&)other);
    }
    WString(const wchar_t* first, const wchar_t* last)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        ((WStr_s0042_92a0*)this)->AllocateSelf((uint32_t)(last - first) + 1);
        mpEnd = CopyRange(first, last, mpBegin);
        *mpEnd = 0;
    }
    static __forceinline wchar_t* CopyRange(const wchar_t* first, const wchar_t* last, wchar_t* dest)
    {
        memcpy(dest, first, (size_t)((char*)last - (char*)first));
        return dest + (last - first);
    }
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

    CharStr()
    {
        mpBegin = (char*)gEmptyString16;
        mpEnd = (char*)gEmptyString16;
        mpCapacity = (char*)gEmptyString16 + 1;
    }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    ~CharStr() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin);
    }
};
template <typename T> static __forceinline bool InRange(T c, T low, T high)
{
    if (c < low)
        return false;
    if (c > high)
        return false;
    return true;
}
// characters that a URI holds unescaped
static __forceinline bool Unreserved(char c)
{
    if (InRange<char>(c, 'A', 'Z')) return true;
    if (InRange<char>(c, 'a', 'z')) return true;
    if (InRange<char>(c, '0', '9')) return true;
    if (c == '-') return true;
    if (c == '_') return true;
    if (c == '.') return true;
    if (c == '~') return true;
    return false;
}
// a macro, because retail works the digit out again in each arm
#define HEX_DIGIT(v) \
    (wchar_t)(((v) >= 0 && (v) < 10) ? ((v) + L'0') : ((v) >= 10 && (v) < 16) ? ((v) - 10 + L'A') : L'^')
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
namespace eastl {  // defined in SPGonzago/SPCastingManager.cpp
struct WideFixedStr {
    void SetCapacity(uint32_t);  // 0x004c29c0
};
struct WideFixedStr_s004c_10e0 {
    WideFixedStr_s004c_10e0* AppendN(unsigned int, unsigned short);  // 0x004c1ff0
};
}
struct CharString {
    char*    mpBegin;      // +0x00
    char*    mpEnd;        // +0x04
    char*    mpCapacity;   // +0x08
    uint32_t mAllocator;   // +0x0c

    CharString() {
        mpBegin = ((char*)gEmptyString16);
        mpEnd = ((char*)gEmptyString16);
        mpCapacity = ((char*)gEmptyString16) + 1;
    }
    ~CharString() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin);
    }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
namespace port_00941af0 {  // defined in UTFSpore_Win32/Base64.cpp
struct String;
bool __cdecl Base64DecodeString(const String& source, String& dest);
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

// Appends the bytes with everything but the unreserved characters escaped. Plain 16-bit text goes in as whole
// characters, high byte first; base64 output and 8-bit text go in byte by byte.
static __forceinline void AppendEscaped(WString& uri, const uint8_t* source, int sourceLength, const char* p,
                                        int length, int encoding)
{
    const char* const end = p + length;
    if (encoding == 0x10 && p == (const char*)source && length == sourceLength) {
        const uint16_t* q = (const uint16_t*)p;
        const uint16_t* const last = q + ((uint32_t)length >> 1);
        while (q < last) {
            const uint16_t c = *q++;
            if (!Unreserved((char)c)) {
                wchar_t escape[6];
                escape[0] = L'%';
                escape[1] = HEX_DIGIT((uint16_t)(c >> 12));
                escape[2] = HEX_DIGIT((uint16_t)((c >> 8) & 0xf));
                escape[3] = L'%';
                escape[4] = HEX_DIGIT((uint16_t)((c >> 4) & 0xf));
                escape[5] = HEX_DIGIT((uint16_t)(c & 0xf));
                ((WStr_s0042_92a0*)&uri)->Append((const unsigned short*)escape, (const unsigned short*)(escape + 6));
            } else {
                uri.append(1, c);
            }
        }
    } else {
        while (p < end) {
            const char c = *p++;
            if (!Unreserved(c)) {
                wchar_t escape[3];
                escape[0] = L'%';
                escape[1] = HEX_DIGIT((uint8_t)((uint8_t)c >> 4));
                escape[2] = HEX_DIGIT((char)(c & 0xf));
                ((WStr_s0042_92a0*)&uri)->Append((const unsigned short*)escape, (const unsigned short*)(escape + 3));
            } else {
                uri.append(1, (unsigned short)(short)c);
            }
        }
    }
}

// @ 0x00837360
WString __cdecl PackDataIntoURIString(const uint8_t* data, uint32_t len, const wchar_t* mime, int encoding, char base64)
{
    const char* p = (const char*)data;
    int length = (int)len;
    WString uri;
    if (!mime || !data || (int)len < 0)
        return WString(gEmptyString16, gEmptyString16);

    const bool isText = wcsstr(mime, L"text/") != 0;
    uri += L"data:";
    uri += mime;

    const wchar_t* charset = L"unknown";
    switch (encoding) {
    case 4: charset = L"ascii"; break;
    case 0: charset = L"unknown"; break;
    case 8: charset = L"utf-8"; break;
    case 0x6faf: charset = L"iso-8859-1"; break;
    case 0x10: charset = L"utf-16"; break;
    }
    if (isText) {
        uri += L";charset=";
        uri += charset;
    }
    if (base64)
        uri += L";base64";
    uri.append(1, L',');

    CharStr encoded;
    if (base64) {
        CharStr plain;
        ((Str8*)&plain)->resize(len);
        memcpy(plain.mpBegin, data, len);
        port_00941a10::Base64EncodeString((const port_00941a10::String&)plain, (port_00941a10::String&)encoded);
        p = encoded.mpBegin;
        length = (int)encoded.size();
    }
    AppendEscaped(uri, data, (int)len, p, length, encoding);

    return uri;
}

static __forceinline unsigned HexValue(wchar_t c)
{
    if (InRange<wchar_t>(c, L'0', L'9')) return c - L'0';
    if (InRange<wchar_t>(c, L'A', L'F')) return c - L'A' + 10;
    if (InRange<wchar_t>(c, L'a', L'f')) return c - L'a' + 10;
    return 0;
}

// @ 0x00837820
bool cDataURI::GetStream(EA::IO::IStream** out)
{
    if (mValue.mBegin == mValue.mEnd)
        return false;

    FixedString<256> decoded;
    const uint32_t capacity = mValue.size() + 1;
    if (capacity > 256)
        ((eastl::WideFixedStr*)&decoded)->SetCapacity(capacity);

    // 16-bit data is written as two escapes per character, high byte first ("%12%34").
    const bool isWide = mEncoding == 0x10 && !mbBase64;
    const wchar_t* p = mValue.begin();
    const wchar_t* const end = p + mValue.size();
    while (p < end) {
        wchar_t c = *p++;
        if (c == L'%') {
            c = 0;
            if (isWide) {
                c = HexValue(*p++) << 12;
                c += HexValue(*p++) << 8;
                ++p;
            }
            c += HexValue(*p++) << 4;
            c += HexValue(*p++);
        }
        ((eastl::WideFixedStr_s004c_10e0*)&decoded)->AppendN(1, c);
    }

    void* const memory = operator new[](sizeof(EA::IO::MemoryStream), "UI/cDataURI-MemoryStream", 0, 0, 0, 0);
    EA::AutoRefCount<EA::IO::MemoryStream> stream(
        (EA::IO::MemoryStream*)new (memory) EA::IO::MemoryStreamOps(0, 0, (int)"UTF/MemoryStream"));
    ((EA::IO::MemoryStreamOps*)stream.get())->SetResize(EA::IO::MemoryStream::kOptionResizeEnabled, 1.0f);

    char chunk[0x41];
    if (!mbBase64) {
        if (mEncoding == 0x10) {
            stream->Write(decoded.begin(), decoded.size() * sizeof(wchar_t));
        } else {
            const wchar_t* q = decoded.begin();
            const wchar_t* const last = q + decoded.size();
            while (q < last) {
                unsigned n = 0;
                while (n < 0x40 && q < last)
                    chunk[n++] = (char)*q++;
                chunk[n] = 0;
                stream->Write(chunk, n);
            }
        }
    } else {
        CharString encoded;
        const uint32_t length = decoded.size() + 1;
        if (length > 1)
            ((MapStr*)&encoded)->set_capacity(length);
        const wchar_t* q = decoded.begin();
        const wchar_t* const last = q + decoded.size();
        while (q < last) {
            unsigned n = 0;
            while (n < 0x40 && q < last)
                chunk[n++] = (char)*q++;
            ((BasicString*)&encoded)->append(chunk, chunk + n);
        }
        CharString plain;
        if (!port_00941af0::Base64DecodeString((const port_00941af0::String&)encoded, (port_00941af0::String&)plain))
            return false;
        stream->Write(plain.mpBegin, plain.size());
    }

    stream->SetPosition(0, EA::IO::kPositionTypeBegin);
    *out = stream;
    stream->AddRef();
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
        EA::IO::IStream* stream = 0;
        if (data.GetStream(&stream)) {
            ((ResourceRequest_s0083_6480*)req)->SetStream((RefObj*)stream);

            {
                CharFixed32 mime;
                mime.Reserve2(data.mScheme.size());
                for (unsigned i = 0; i < data.mScheme.size(); ++i)
                    mime.AppendN(1, (unsigned char)data.mScheme.begin()[i]);
                ((BasicString*)&req->mMime)->assign(mime.begin(), mime.begin() + strlen(mime.begin()));
                mProvider->FinishRequest(req, 2);
            }
            if (stream) stream->Release();
            return true;
        }
        if (stream) stream->Release();
    }
    mProvider->FinishRequest(req, 3);
    return false;
}
