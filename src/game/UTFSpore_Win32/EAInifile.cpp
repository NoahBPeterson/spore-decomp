// src/game/UTFSpore_Win32/EAInifile.cpp
// Object file: UTFSpore_Win32/EAInifile.obj.

extern "C" char g_143e7d8[];
extern "C" char g_13ebb38[];
extern "C" char g_13f2150[];

#include "game/types.h"
#include "EA/IO/FileStream.h"
#include "EA/IO/IStream.h"
#include "eastl/map.h"

#include <string.h>
#include <stdarg.h>

__forceinline void* operator new(unsigned, void* p) { return p; }

extern "C" __declspec(dllimport) __int64 __cdecl _time64(__int64*);
extern "C" __declspec(dllimport) wchar_t* __cdecl wcsncpy(wchar_t*, const wchar_t*, size_t);
extern void FreeMem(void*);
int __cdecl DetectEncoding(const void*, unsigned, int, int);
extern "C" void* FUN_011e0744(void*, const void*, unsigned);   // 0x011e0744 memcpy
struct LocView;
int Locale_MakeLocaleAvailable(const LocView*, const LocView*);       // 0x0087d9a0

namespace EA {
namespace IO {
bool FileExists(const wchar_t* path);
}
namespace Thread {
void ThreadSleep(uint32_t* ms);
}
}

extern "C" void* __cdecl operator_new_ea(unsigned, const char*, int, int, const char*, int);
int Vsnprintf16(short*, unsigned, const wchar_t*, char*);                      // 0x00939950
namespace EA { namespace Text {
void ConvertBinaryDataToASCIIArray(const void*, unsigned, wchar_t*);              // 0x0093d210
bool ConvertASCIIArrayToBinaryData(const wchar_t*, int, void*);                   // 0x0093d280
} }
extern "C" int EA_Text_GetCharacterSize(int);
extern "C" void EA_Text_ConvertEncoding(void*, int, int, void*, int*, int);
extern "C" void WString_copy(void*, const void*, unsigned);
extern "C" int Vsscanf16(void*, void*, void*);
extern "C" int EA_Text_ConvertEncoding8(void*, int, int, void*);
extern "C" void CharString_append(void*, const char*, const char*);
extern "C" int CompareWideStringRanges_005e9260(const wchar_t*, const wchar_t*, const wchar_t*, const wchar_t*);
extern "C" void LinkRBTreeNode_009216a0(eastl::rbtree_node_base*, eastl::rbtree_node_base*, eastl::rbtree_node_base*, int);
extern "C" void* EASTL_allocator_allocate(unsigned, const char*, int, unsigned, const char*, int);
extern "C" void* RbtreeFind(void* tree, const void* key);
extern "C" void __cdecl EASTL_allocator_deallocate(void* p);     // 0x00f47380
extern void* IniFile_vtable;                                     // 0x0143e7d8
extern wchar_t gEmptyWString[];                                  // 0x01667bac
extern char gEmptyString16;
extern char gEmptyString16B;

typedef unsigned short char16_t;

void* operator new[](unsigned, const char*, int, int, int, int);
void  operator delete[](void*);

template <typename T, int N>
struct StackArray {
    T mData[N];
    T* mpData;
    T* mpDataEnd;
    unsigned mCapacity;
    __declspec(noinline) void Resize(unsigned n);
};
template struct StackArray<wchar_t, 256>;
template struct StackArray<char, 256>;

class StackArrayChar256 {
public:
    char  mBuf[0x100];   // +0x000
    char* mpData;        // +0x100
    char* mpEnd;         // +0x104
    int   mnSize;        // +0x108
    char* Init(char* p, int n);
};

struct Alloc { };

struct WideStr {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mpAlloc;

    WideStr() { mpBegin = gEmptyWString; mpEnd = gEmptyWString; mpCapacity = gEmptyWString + 1; }
    WideStr(const wchar_t* p, const Alloc& a);                  // 0x0041df50
    WideStr(const WideStr& x)
        : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(x.mpBegin, x.mpEnd);
    }
    void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd)
    {
        const unsigned n = static_cast<unsigned>(pEnd - pBegin);
        AllocateSelf(static_cast<int>(n + 1));
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    ~WideStr() { DeallocateSelf(); }
    __declspec(noinline) void DeallocateSelf();                 // 0x00933960
    void assign(const wchar_t* begin, const wchar_t* end);      // 0x00423650
    void AllocateSelf(int n);                                   // 0x00429760
    void InitFromCStr(const wchar_t* p);                        // 0x00579a90
    void MakeLower();                                           // 0x005e8e80
    void ltrim();                                               // 0x00554170
    void rtrim();                                               // 0x005541e0
    void trim();                                                // 0x0057eda0
    unsigned find(wchar_t c, unsigned pos) const;               // 0x004f6ab0
    WideStr& append(const WideStr& x, unsigned pos, unsigned n); // 0x006ab800
    WideStr& erase(unsigned pos, unsigned n);                   // 0x004228e0
    WideStr& Assign(const WideStr& x);                          // 0x0057cb60

    static wchar_t* CharStringUninitializedCopy(const wchar_t* pSource, const wchar_t* pSourceEnd, wchar_t* pDestination)
    {
        const unsigned n = static_cast<unsigned>(pSourceEnd - pSource);
        WString_copy(pDestination, pSource, n * sizeof(wchar_t));
        return pDestination + n;
    }
};

inline bool operator<(const WideStr& left, const WideStr& right)
{
    return CompareWideStringRanges_005e9260(left.mpBegin, left.mpEnd, right.mpBegin, right.mpEnd) < 0;
}

extern "C" int WStr_AllocateSelf(WideStr*, int);
extern "C" void WString_RangeInitialize(WideStr*, const wchar_t*);
extern "C" int  WString_makeLower(WideStr*);
extern "C" void WString_AssignRange(WideStr*, const wchar_t*, const wchar_t*);
extern "C" void WStr_Append(WideStr*, const wchar_t*, const wchar_t*);

struct PairPos {
    WideStr first;
    long    second;
    PairPos(const WideStr& a, const long& b);                   // 0x008d6580
    PairPos(const PairPos& other);                              // 0x009337f0
    ~PairPos() { first.DeallocateSelf(); }
};

struct PairStr {
    WideStr first;
    WideStr second;
    PairStr(const WideStr& a, const WideStr& b);                // 0x0088c0d0
    PairStr(const PairStr& o);                                  // 0x00614990
    ~PairStr();                                                 // 0x00614c00
};

PairStr* __cdecl uninitialized_move(PairStr* first, PairStr* last, PairStr* dest); // 0x00933a50
PairStr* __cdecl move_commit(PairStr* first, PairStr* last, PairStr* dest);        // 0x00933a90
PairStr* __cdecl copy_backward(PairStr* first, PairStr* last, PairStr* dest);      // 0x00933b00

struct PairVec {
    PairStr* mpBegin;     // +0x00
    PairStr* mpEnd;       // +0x04
    PairStr* mpCapacity;  // +0x08
    void insert(PairStr* position, const PairStr& value);       // 0x00934ef0
    void reserve(unsigned n);                                   // 0x009343c0
};

struct MapNode {
    MapNode* mpLeft;      // +0x00
    MapNode* mpRight;     // +0x04
    MapNode* mpParent;    // +0x08
    uint32_t mColor;      // +0x0c
    WideStr  mKey;        // +0x10
    long     mValue;      // +0x20
};

struct NameNode {
    NameNode* mpLeft;     // +0x00
    NameNode* mpRight;    // +0x04
    NameNode* mpParent;   // +0x08
    uint32_t  mColor;     // +0x0c
    WideStr   mKey;       // +0x10
    WideStr   mValue;     // +0x20
};

struct MapIter {
    MapNode* p;
    MapIter() {}
    MapIter(const MapIter& o) { p = o.p; }
};

struct NameIter {
    NameNode* p;
};

struct MapInsRes {
    MapNode* p;
    bool inserted;
    MapInsRes() {}
    MapInsRes(const MapInsRes& o) { p = o.p; inserted = o.inserted; }
};

struct TrueType {};
struct NameInsRes {
    NameNode* p;
    bool inserted;
    NameInsRes() {}
};

struct PosMap {
    uint32_t mCompare;       // +0x00
    MapNode* mpAnchorSelf;   // +0x04
    MapNode* mpAnchorParent; // +0x08
    MapNode* mpRoot;         // +0x0c
    uint8_t  mColor;         // +0x10
    char     mPad11[3];      // +0x11
    uint32_t mSize;          // +0x14
    uint32_t mAlloc;         // +0x18

    void DoNukeSubtree(MapNode* node);                          // 0x00934460
    MapIter find(const WideStr& k);                             // 0x005e96f0
    MapInsRes DoInsertValue(const PairPos& value, TrueType);    // 0x00934260
};

struct NameMap {
    uint32_t  mCompare;       // +0x00
    NameNode* mpAnchorSelf;   // +0x04
    NameNode* mpAnchorParent; // +0x08
    NameNode* mpRoot;         // +0x0c
    uint8_t   mColor;         // +0x10
    char      mPad11[3];      // +0x11
    uint32_t  mSize;          // +0x14
    uint32_t  mAlloc;         // +0x18

    NameIter find(const WideStr& k);                            // 0x005e96f0
    NameInsRes DoInsertValue(const PairStr& value, TrueType);   // 0x00614f20
    void DoNukeSubtree(NameNode* node);                         // 0x00615110
    char* end() { return reinterpret_cast<char*>(&mpAnchorSelf); }
};

struct SectionListNode {
    SectionListNode* mpNext;  // +0x00
    SectionListNode* mpPrev;  // +0x04
    WideStr          mValue;  // +0x08
};

struct SectionListAnchor {
    SectionListNode* mpNext;  // +0x00
    SectionListNode* mpPrev;  // +0x04
    void Clear();                                               // 0x0091a750
};

MapNode* __cdecl RBTreeIncrement(MapNode* node);                // 0x00921580

struct FileStreamRaw {
    char mData[0x22c];
    void ctor(int a);
    void dtor();                                                // 0x00931e70
};

struct VTableHeader { void* mpVTable; };
struct ArrayCookie { uint32_t mSize; };
typedef bool (__cdecl *SectionCallback)(const wchar_t* name, uint32_t* reserved, void* param);
typedef bool (__cdecl *EntryCallback)(const wchar_t* key, const wchar_t* value, void* param);

// Unified EA::IO::IniFile layout (no header in src/game/include/).
class IniFileImpl {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool Close();                                       // +0x1c 0x00935080
    virtual int  ReadEntryBuf(const wchar_t* section, const wchar_t* key, wchar_t* dst, int maxn); // +0x20
    virtual int  GetStreamPos(int type);                        // +0x24
    virtual void SetStreamPos(int pos, int type);               // +0x28
    virtual bool WriteEntryStr(const wchar_t* section, const wchar_t* key, const wchar_t* value); // +0x2c
    virtual int  ReadStreamBytes(void* buf, int n);             // +0x30
    virtual void v13();
    virtual void WriteStreamBytes(void* buf, int n);            // +0x38
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool OpenForWrite(int mode);                        // +0x48
    virtual void v19();
    virtual bool CacheSections(int mode);                       // +0x50
    virtual void v21(); virtual void v22();
    virtual bool GetFileLine(WideStr* out);                     // +0x5c 0x00933980
    virtual void WriteString(const wchar_t* s, int n);          // +0x60

    wchar_t           mPath[260];               // +0x004
    FileStreamRaw     mFileStream;              // +0x20c
    EA::IO::IStream*  mpStream;                 // +0x438
    int               mEncoding;                // +0x43c
    bool              mbFileIsOpenForWriting;   // +0x440
    bool              mbLeaveFileOpen;          // +0x441
    bool              mbReadEntryCacheReady;    // +0x442
    uint8_t           mFlags443;                // +0x443
    PosMap            mSectionPositionMap;      // +0x444
    NameMap           mSectionNameMap;          // +0x460

    ~IniFileImpl();                                             // 0x00935040

    void* V(int off) const { return (*reinterpret_cast<void* const* const*>(this))[off / 4]; }

    EA::IO::FileStream* FileStreamPtr() {
        return reinterpret_cast<EA::IO::FileStream*>(&mFileStream);
    }

    int  GetOption(int option);                                 // 0x00932ff0
    void SetOption(int option, int value);                      // 0x00933010
    bool SetPath(const wchar_t* path);                          // 0x00933040
    bool SetStream(void* stream);                               // 0x009330c0
    bool Open(uint32_t flags);                                  // 0x00933120
    int  GetEncoding();                                         // 0x00933250
    int  ReadEntryString(const wchar_t* section, const wchar_t* key, WideStr* out); // 0x00933ef0
    int  ReadBinary(const wchar_t* section, const wchar_t* key, void* pBuf, unsigned nBuf); // 0x009334d0
    bool WriteBinary(const wchar_t* section, const wchar_t* key, const void* pData, unsigned size); // 0x00933640
    bool ConvertAndWriteStream(void* a, int n);                 // 0x00933700
    int  ReadEntryRaw(void* a, void* b, wchar_t* dst, int maxn); // 0x00933850
    int  ReadEntry(void* a, void* b, WideStr* c);               // 0x009338e0
    bool GetFileLine8To8(WideStr* out);                         // 0x00933b70
    bool GetFileLine16To16(WideStr* out);                       // 0x00933c80
    bool SectionExists(wchar_t* name);                          // 0x009341b0
    int  EnumerateSections(SectionCallback callback, void* param); // 0x00934d00
    int  EnumerateEntries(const wchar_t* section, EntryCallback callback, void* param); // 0x00935560
    IniFileImpl* ctor(int path, uint8_t flag);                  // 0x00935450
    IniFileImpl* scalar_deleting_destructor(uint8_t flag);      // 0x00935510
};

// 0x009333f0: a cdecl function taking the IniFile as its first stack argument, not a member
bool WriteEntryFormatted(IniFileImpl* self, const wchar_t* section, const wchar_t* key, const wchar_t* format, ...);

// @ 0x00932ff0
int IniFileImpl::GetOption(int option)
{
    int b = 0;
    if (option == 1)
        b = mbLeaveFileOpen != 0;
    return b;
}

// @ 0x00933010
void IniFileImpl::SetOption(int option, int value)
{
    if (option == 1) {
        bool b = value != 0;
        if (mbLeaveFileOpen != b) {
            mbLeaveFileOpen = b;
            if (!b)
                Close();
        }
    }
}

// @ 0x00933040
bool IniFileImpl::SetPath(const wchar_t* path)
{
    if (path != 0 && *path != 0) {
        if (!mbReadEntryCacheReady)
            mpStream = 0;
        if (mpStream == 0) {
            const wchar_t* s = path;
            wchar_t* d = mPath;
            while ((*d++ = *s++) != 0)
                ;
            FileStreamPtr()->SetPath(path);
            mpStream = FileStreamPtr();
            return true;
        }
    }
    return false;
}

// @ 0x009330c0
bool IniFileImpl::SetStream(void* stream)
{
    if (stream != 0 && !mbReadEntryCacheReady && mpStream != 0) {
        mpStream->Close();
        mpStream = 0;
    }
    if (mpStream == 0) {
        mpStream = static_cast<EA::IO::IStream*>(stream);
        mPath[0] = 0;
        return true;
    }
    return false;
}

// @ 0x00933120
bool IniFileImpl::Open(uint32_t flags)
{
    if (mpStream == 0)
        return false;
    uint32_t access = flags;
    if (flags & 2)
        access |= 1;
    if (static_cast<uint32_t>(mpStream->GetAccessFlags()) == access) {
        mbFileIsOpenForWriting = ((access >> 1) & 1) != 0;
    } else {
        if (FileStreamPtr() != mpStream)
            return false;
        __int64 start = _time64(0) + 3;
        for (;;) {
            __int64 now = _time64(0);
            if (now >= start)
                return false;
            uint32_t ms = 250;
            EA::Thread::ThreadSleep(&ms);
            if (static_cast<EA::IO::FileStream*>(mpStream)->Open(
                    access, (flags & 2) ? 3 : 2, ~(access >> 1) & 1, 0)) {
                mbFileIsOpenForWriting = ((access >> 1) & 1) != 0;
                break;
            }
            if (!EA::IO::FileExists(mPath))
                return false;
        }
    }
    mEncoding = GetEncoding();
    return true;
}

// @ 0x00933250
int IniFileImpl::GetEncoding()
{
    uint8_t buf[0x80];
    int enc = 8;
    int saved = mpStream->GetPosition(static_cast<EA::IO::PositionType>(0));
    uint32_t n = mpStream->Read(buf, 0x80);
    if (n != 0xffffffff && n >= 2)
        enc = DetectEncoding(buf, n, 0, 0);
    mpStream->SetPosition(saved, static_cast<EA::IO::PositionType>(0));
    return enc;
}

// @ 0x009332d0
char* StackArrayChar256::Init(char* p, int n)
{
    char* old = mpData;
    if (old == p)
        return old;
    if (p == 0)
        return old;
    if (n == 0)
        return old;
    if (old != reinterpret_cast<char*>(this) && mpEnd != old) {
        FreeMem(old);
        mpData = reinterpret_cast<char*>(this);
    }
    mpData = p;
    mnSize = n;
    return p;
}

// @ 0x00933320
template <typename T, int N>
void StackArray<T, N>::Resize(unsigned n)
{
    T* old = mpData;
    if (n > mCapacity) {
        if (old != mData && mpDataEnd != old) {
            operator delete[](old);
            mpData = mData;
        }
        mpData = new ("EAIniFile", 0, 0, 0, 0) T[n];
        mCapacity = n;
    }
}

// @ 0x009333f0
bool WriteEntryFormatted(IniFileImpl* self, const wchar_t* section, const wchar_t* key, const wchar_t* format, ...)
{
    va_list args;
    va_start(args, format);
    StackArray<wchar_t, 256> buf;
    buf.mpData = buf.mData;
    buf.mpDataEnd = 0;
    buf.mCapacity = 0x100;
    unsigned len = Vsnprintf16(reinterpret_cast<short*>(buf.mpData), 0x100, format, args);
    if (len > buf.mCapacity) {
        buf.Resize(len);
        Vsnprintf16(reinterpret_cast<short*>(buf.mpData), buf.mCapacity, format, args);
    }
    bool r = self->WriteEntryStr(section, key, buf.mpData);
    if (buf.mpData != buf.mData && buf.mpDataEnd != buf.mpData)
        operator delete[](buf.mpData);
    return r;
}

// @ 0x009334d0
int IniFileImpl::ReadBinary(const wchar_t* section, const wchar_t* key, void* pBuf, unsigned nBuf)
{
    StackArray<wchar_t, 256> wb;
    wb.mpData = wb.mData;
    wb.mpDataEnd = 0;
    wb.mCapacity = 0x100;
    int n = ReadEntryBuf(section, key, wb.mpData, 0x100);
    if (n > static_cast<int>(wb.mCapacity)) {
        wb.Resize(n + 1);
        ReadEntryBuf(section, key, wb.mpData, n);
    }
    StackArray<char, 256> cb;
    cb.mpData = cb.mData;
    cb.mpDataEnd = static_cast<char*>(pBuf);
    cb.mCapacity = 0x100;
    if (pBuf != 0 && nBuf != 0)
        reinterpret_cast<StackArrayChar256*>(&cb)->Init(static_cast<char*>(pBuf), nBuf);
    if (static_cast<unsigned>(n / 2) > nBuf)
        cb.Resize(n / 2);
    EA::Text::ConvertASCIIArrayToBinaryData(wb.mpData, n, cb.mpData);
    char* converted = cb.mpData;
    if (converted != pBuf) {
        if (cb.mCapacity <= nBuf)
            nBuf = cb.mCapacity;
        FUN_011e0744(pBuf, converted, nBuf);
    }
    if (converted != cb.mData && cb.mpDataEnd != converted) {
        operator delete[](converted);
        cb.mpData = cb.mData;
    }
    if (wb.mpData != wb.mData && wb.mpDataEnd != wb.mpData)
        operator delete[](wb.mpData);
    return n;
}

// @ 0x00933640
bool IniFileImpl::WriteBinary(const wchar_t* section, const wchar_t* key, const void* pData, unsigned size)
{
    StackArray<wchar_t, 256> buf;
    buf.mpData = buf.mData;
    buf.mpDataEnd = 0;
    buf.mCapacity = 0x100;
    unsigned need = size * 2 + 1;
    if (need > buf.mCapacity)
        buf.Resize(need);
    EA::Text::ConvertBinaryDataToASCIIArray(pData, size, buf.mpData);
    bool ok = WriteEntryStr(section, key, buf.mpData);
    bool r = false;
    if (ok)
        r = true;
    if (buf.mpData != buf.mData && buf.mpDataEnd != buf.mpData)
        operator delete[](buf.mpData);
    return r;
}

// @ 0x00933700
bool IniFileImpl::ConvertAndWriteStream(void* a, int n)
{
    StackArray<char, 256> buf;
    buf.mpData = buf.mData; buf.mpDataEnd = 0; buf.mCapacity = 0x100;
    int charSize = mEncoding;
    int bytes = n * 2;
    if (charSize != 0x10) {
        charSize = EA_Text_GetCharacterSize(charSize);
        if (buf.mCapacity < static_cast<unsigned>(charSize * n)) {
            buf.Resize(charSize * n);
        }
        int outLen = n;
        EA_Text_ConvertEncoding(a, n, 0x10, buf.mpData, &outLen, mEncoding);
        bytes = outLen * charSize;
    }
    if (mpStream != 0 && buf.mpData != 0 && bytes != 0) {
        WriteStreamBytes(buf.mpData, bytes);
    }
    if (buf.mpData != buf.mData && buf.mpDataEnd != buf.mpData) operator delete[](buf.mpData);
    return true;
}

// @ 0x009337f0
__declspec(noinline) PairPos::PairPos(const PairPos& other)
    : first(other.first), second(other.second)
{
}

// @ 0x00933850
struct WideStrPOD {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mpAlloc;
    WideStrPOD() {
        mpBegin = reinterpret_cast<wchar_t*>(&gEmptyString16);
        mpEnd = reinterpret_cast<wchar_t*>(&gEmptyString16);
        mpCapacity = reinterpret_cast<wchar_t*>(&gEmptyString16B);
    }
};

struct IniFileReadEntryVt {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual int  ReadEntry(void* a, void* b, WideStrPOD* out);  // +0x24
};

int IniFileImpl::ReadEntryRaw(void* a, void* b, wchar_t* dst, int maxn)
{
    WideStrPOD loc;
    int r = reinterpret_cast<IniFileReadEntryVt*>(this)->ReadEntry(a, b, &loc);
    if (r >= 0) {
        int n = maxn;
        if (n > r) n = r;
        wcsncpy(dst, loc.mpBegin, n);
        dst[n - 1] = 0;
    }
    if (static_cast<int>((reinterpret_cast<int>(loc.mpCapacity) - reinterpret_cast<int>(loc.mpBegin)) & 0xfffffffeU) > 2 && loc.mpBegin)
        operator delete[](loc.mpBegin);
    return r;
}

// 0x009338e0: not byte-exact; the byte-exact version is the lifted one in match/slices/s009338e0/s009338e0.cpp
int IniFileImpl::ReadEntry(void* a, void* b, WideStr* c)
{
    (void)c;
    void* loc[3];
    loc[0] = &gEmptyString16; loc[1] = &gEmptyString16; loc[2] = &gEmptyString16B;
    int r = 0;
    int rv = reinterpret_cast<int(__fastcall*)(void*, void*, void*)>(V(0x24))(this, a, loc);
    if (rv != 0) {
        r = Vsscanf16(loc[0], this, b);
    }
    if (static_cast<int>((reinterpret_cast<int>(loc[1]) - reinterpret_cast<int>(loc[0])) & 0xfffffffeU) > 2 && loc[0])
        operator delete[](loc[0]);
    return r;
}

// @ 0x00933960
void WideStr::DeallocateSelf()
{
    wchar_t* p = mpBegin;
    if (static_cast<int>((reinterpret_cast<int>(mpCapacity) - reinterpret_cast<int>(p)) & 0xfffffffeU) > 2 && p != 0) {
        operator delete[](p);
    }
}

// @ 0x00933980
bool IniFileImpl::GetFileLine(WideStr* out)
{
    if (out->mpBegin != out->mpEnd) { *out->mpBegin = 0; out->mpEnd = out->mpBegin; }
    int cs = EA_Text_GetCharacterSize(mEncoding);
    if (cs == 2) {
        return reinterpret_cast<bool(__fastcall*)(void*, WideStr*)>(V(0x58))(this, out) != 0;
    }
    void* loc[3];
    loc[0] = &gEmptyString16; loc[1] = &gEmptyString16; loc[2] = &gEmptyString16B;
    char ok = static_cast<char>(reinterpret_cast<int(__fastcall*)(void*, void*)>(V(0x54))(this, loc));
    if (ok) {
        EA_Text_ConvertEncoding8(loc[0], static_cast<int>(static_cast<char*>(loc[1]) - static_cast<char*>(loc[0])), 8, out);
        if (static_cast<int>(reinterpret_cast<int>(loc[1]) - reinterpret_cast<int>(loc[0])) > 1 && loc[0])
            operator delete[](loc[0]);
        return true;
    }
    if (static_cast<int>(reinterpret_cast<int>(loc[1]) - reinterpret_cast<int>(loc[0])) > 1 && loc[0])
        operator delete[](loc[0]);
    return false;
}

// @ 0x00933a90
void* eastl_do_move_commit(PairStr* first, PairStr* last, PairStr* out)
{
    if (first != last) {
        do {
            wchar_t* p2 = first->second.mpBegin;
            if (static_cast<int>((reinterpret_cast<int>(first->second.mpCapacity) - reinterpret_cast<int>(p2)) & 0xfffffffeU) > 2 && p2 != 0)
                operator delete[](p2);
            wchar_t* p1 = first->first.mpBegin;
            if (static_cast<int>((reinterpret_cast<int>(first->first.mpCapacity) - reinterpret_cast<int>(p1)) & 0xfffffffeU) > 2 && p1 != 0)
                operator delete[](p1);
            ++first;
            ++out;
        } while (first != last);
        return out;
    }
    return out;
}

// @ 0x00933b00
void* eastl_do_copy_backward(PairStr* first, PairStr* last, PairStr* out)
{
    if (first == last) return out;
    PairStr* o = out;
    PairStr* l = last;
    do {
        --l;
        --o;
        if (&l->first != &o->first) WString_AssignRange(&o->first, l->first.mpBegin, l->first.mpEnd);
        if (&l->second != &o->second) WString_AssignRange(&o->second, l->second.mpBegin, l->second.mpEnd);
    } while (l != first);
    return o;
}

// @ 0x00933b70
bool IniFileImpl::GetFileLine8To8(WideStr* out)
{
    char buf[0x44];
    int pos = GetStreamPos(0);
    bool done = false;
    if (out->mpBegin != out->mpEnd) { *out->mpBegin = 0; out->mpEnd = out->mpBegin; }
    for (;;) {
        int n = ReadStreamBytes(buf, 0x40);
        if (n == 0 || n == -1) break;
        int i = 0;
        for (; i < n; ++i) {
            if (buf[i] == '\r' || buf[i] == '\n') {
                done = true;
                SetStreamPos(pos + i, 0);
                char c;
                while (ReadStreamBytes(&c, 1) == 1) {
                    if (c != '\r' && c != '\n') {
                        SetStreamPos(-1, 1);
                        break;
                    }
                }
                break;
            }
        }
        CharString_append(buf, buf, buf + i);
        pos = GetStreamPos(0);
        if (done) break;
    }
    return done;
}

// @ 0x00933c80
bool IniFileImpl::GetFileLine16To16(WideStr* out)
{
    wchar_t buf[0x80];
    int pos = GetStreamPos(0);
    bool done = false;
    if (out->mpBegin != out->mpEnd) { *out->mpBegin = 0; out->mpEnd = out->mpBegin; }
    for (;;) {
        int n = ReadStreamBytes(buf, 0x100);
        if (n == 0 || n == -1) break;
        int i = 0;
        for (; i < n; ++i) {
            if (buf[i] == '\r' || buf[i] == '\n') {
                done = true;
                SetStreamPos(pos + i, 0);
                wchar_t c;
                while (ReadStreamBytes(&c, 2) == 2) {
                    if (c != '\r' && c != '\n') {
                        SetStreamPos(-2, 1);
                        break;
                    }
                }
                break;
            }
        }
        WStr_Append(out, buf, buf + i);
        pos = GetStreamPos(0);
        if (done) break;
        if (mEncoding == 0x4b0) continue;
        int cnt = static_cast<int>(out->mpEnd - out->mpBegin) >> 1;
        unsigned short* q = reinterpret_cast<unsigned short*>(out->mpBegin);
        for (int k = 0; k < cnt; ++k) {
            q[k] = static_cast<unsigned short>((q[k] >> 8) | (q[k] << 8));
        }
    }
    return done;
}

// @ 0x00933df0
void __stdcall DestroyPairRange(PairStr* first, PairStr* last)
{
    for (; first < last; ++first) {
        wchar_t* p2 = first->second.mpBegin;
        if (static_cast<int>((reinterpret_cast<int>(first->second.mpCapacity) - reinterpret_cast<int>(p2)) & 0xfffffffeU) > 2 && p2 != 0)
            operator delete[](p2);
        wchar_t* p1 = first->first.mpBegin;
        if (static_cast<int>((reinterpret_cast<int>(first->first.mpCapacity) - reinterpret_cast<int>(p1)) & 0xfffffffeU) > 2 && p1 != 0)
            operator delete[](p1);
    }
}

struct RBTreeHelper : eastl::rbtree<WideStr, PairPos, eastl::less<WideStr>,
                                    eastl::allocator, eastl::use_first<PairPos>, true, true> {
    struct InsertIterator {
        node_type* mpNode;
        explicit InsertIterator(node_type* node) : mpNode(node) {}
        InsertIterator(const InsertIterator& other) : mpNode(other.mpNode) {}
    };
    InsertIterator Insert(node_type* parent, const PairPos& value, bool forceLeft);
};

// @ 0x00933e50
RBTreeHelper::InsertIterator RBTreeHelper::Insert(node_type* parent, const PairPos& value, bool forceLeft)
{
    enum Side { kLeft, kRight };
    Side side;
    if (forceLeft || parent == &mAnchor || mCompare(value.first, parent->mValue.first))
        side = kLeft;
    else
        side = kRight;

    node_type* const node = static_cast<node_type*>(
        EASTL_allocator_allocate(sizeof(node_type), g_13f2150, 0, 0, g_13ebb38, 0xd1));
    ::new (&node->mValue) PairPos(value);
    LinkRBTreeNode_009216a0(node, parent, &mAnchor, side);
    ++mnSize;
    return InsertIterator(node);
}

// @ 0x00933ef0
int IniFileImpl::ReadEntryString(const wchar_t* section, const wchar_t* key, WideStr* out)
{
    if (mpStream == 0 || section == 0 || *section == 0 || key == 0 || *key == 0)
        return -1;
    if (!mbReadEntryCacheReady) {
        if (!CacheSections(1)) {
            if (!mbLeaveFileOpen)
                Close();
            return -1;
        }
    }

    Alloc alloc;
    WideStr lowSection(section, alloc);
    lowSection.MakeLower();
    WideStr lowKey(key, alloc);
    lowKey.MakeLower();

    MapIter it = mSectionPositionMap.find(lowSection);
    if (it.p == reinterpret_cast<MapNode*>(&mSectionPositionMap.mpAnchorSelf)) {
        if (!mbLeaveFileOpen)
            Close();
        return -1;
    }
    if (!mpStream->SetPosition(it.p->mValue, static_cast<EA::IO::PositionType>(0))) {
        if (!mbLeaveFileOpen)
            Close();
        return -1;
    }

    WideStr line;
    WideStr name;
    int result = -1;
    // the first line is the [section] header itself
    if (GetFileLine(&line) && GetFileLine(&line)) {
        do {
            line.ltrim();
            if (((reinterpret_cast<char*>(line.mpEnd) - reinterpret_cast<char*>(line.mpBegin)) & ~1) != 0) {
                wchar_t c = *line.mpBegin;
                if (c == L'[') {
                    if (line.mpBegin != line.mpEnd) {
                        *line.mpBegin = 0;
                        line.mpEnd = line.mpBegin;
                    }
                    break;
                }
                if (c != L';') {
                    unsigned eq = line.find(L'=', 0);
                    if (eq != 0xffffffffu) {
                        name.append(line, 0, eq);
                        name.rtrim();
                        name.MakeLower();
                        if (Locale_MakeLocaleAvailable(reinterpret_cast<const LocView*>(&name),
                                                       reinterpret_cast<const LocView*>(&lowKey))) {
                            line.erase(0, eq + 1);
                            line.trim();
                            out->Assign(line);
                            if (!mbLeaveFileOpen)
                                Close();
                            return static_cast<int>(line.mpEnd - line.mpBegin);
                        }
                    }
                }
            }
        } while (GetFileLine(&line));
    }
    if (!mbLeaveFileOpen)
        Close();
    return result;
}

// @ 0x009341b0
bool IniFileImpl::SectionExists(wchar_t* name)
{
    char localBuf[sizeof(WideStr)];
    if (!mbReadEntryCacheReady) {
        if (!CacheSections(1)) return false;
    }
    WideStr& local = *reinterpret_cast<WideStr*>(&localBuf);
    local.mpBegin = 0; local.mpEnd = 0; local.mpCapacity = 0;
    local.InitFromCStr(name);
    local.MakeLower();
    if (!mbLeaveFileOpen) Close();
    bool r = mSectionPositionMap.find(local).p != reinterpret_cast<MapNode*>(&mSectionPositionMap.mpAnchorSelf);
    if ((static_cast<int>(reinterpret_cast<char*>(local.mpCapacity) - reinterpret_cast<char*>(local.mpBegin)) & ~1) > 2 && local.mpBegin)
        operator delete[](local.mpBegin);
    return r;
}

// @ 0x00934460
void PosMap::DoNukeSubtree(MapNode* node)
{
    while (node) {
        DoNukeSubtree(node->mpLeft);
        MapNode* next = node->mpRight;
        WideStr& key = node->mKey;
        if ((static_cast<int>(reinterpret_cast<char*>(key.mpCapacity) - reinterpret_cast<char*>(key.mpBegin)) & ~1) > 2 && key.mpBegin)
            operator delete[](key.mpBegin);
        operator delete[](node);
        node = next;
    }
}

// @ 0x00934d00
int IniFileImpl::EnumerateSections(SectionCallback callback, void* param)
{
    int result = 0;
    if (!mbReadEntryCacheReady && !CacheSections(1)) {
        result = -1;
    } else {
        SectionListAnchor anchor;
        anchor.mpNext = reinterpret_cast<SectionListNode*>(&anchor);
        anchor.mpPrev = reinterpret_cast<SectionListNode*>(&anchor);
        MapNode* node = mSectionPositionMap.mpRoot;
        MapNode* posAnchor = reinterpret_cast<MapNode*>(&mSectionPositionMap.mpAnchorSelf);
        NameNode* nameAnchor = reinterpret_cast<NameNode*>(mSectionNameMap.end());
        while (node != posAnchor) {
            NameIter it = mSectionNameMap.find(node->mKey);
            NameNode* nameNode = it.p;
            SectionListNode* pList = static_cast<SectionListNode*>(operator new[](0x18, "EASTL", 0, 0,
                reinterpret_cast<int>("c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"), 0xd1));
            pList->mValue.mpBegin = 0;
            pList->mValue.mpEnd = 0;
            pList->mValue.mpCapacity = 0;
            const WideStr& src = (nameNode == nameAnchor) ? node->mKey : nameNode->mValue;
            int len = static_cast<int>(src.mpEnd - src.mpBegin);
            pList->mValue.AllocateSelf(len + 1);
            memcpy(pList->mValue.mpBegin, src.mpBegin, len * 2);
            pList->mValue.mpEnd = pList->mValue.mpBegin + len;
            *pList->mValue.mpEnd = 0;
            ++result;
            pList->mpNext = reinterpret_cast<SectionListNode*>(&anchor);
            pList->mpPrev = anchor.mpPrev;
            anchor.mpPrev->mpNext = pList;
            anchor.mpPrev = pList;
            node = RBTreeIncrement(node);
        }

        uint32_t local = 0;
        for (SectionListNode* p = anchor.mpNext; p != reinterpret_cast<SectionListNode*>(&anchor); p = p->mpNext) {
            if (!callback(p->mValue.mpBegin, &local, param))
                break;
        }
        anchor.Clear();
    }

    if (!mbLeaveFileOpen)
        Close();
    return result;
}

// @ 0x00934ef0
void PairVec::insert(PairStr* position, const PairStr& value)
{
    if (mpEnd != mpCapacity) {
        PairStr* pValue = const_cast<PairStr*>(&value);
        if (position <= pValue && pValue < mpEnd)
            ++pValue;
        if (mpEnd)
            new (mpEnd) PairStr(*(mpEnd - 1));
        copy_backward(position, mpEnd - 1, mpEnd);
        if (pValue != position)
            position->first.assign(pValue->first.mpBegin, pValue->first.mpEnd);
        if (&pValue->second != &position->second)
            position->second.assign(pValue->second.mpBegin, pValue->second.mpEnd);
        mpEnd = mpEnd + 1;
        return;
    }

    unsigned oldSize = static_cast<unsigned>(mpEnd - mpBegin);
    volatile int newCap;
    PairStr* volatile newBuf = 0;
    if (oldSize <= 0) {
        newCap = 1;
    } else {
        newCap = oldSize * 2;
    }
    if (newCap != 0) {
        newBuf = static_cast<PairStr*>(operator new[](newCap << 5, "EASTL", 0, 0,
            reinterpret_cast<int>("c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"), 0xd1));
    }
    PairStr* newPos = uninitialized_move(mpBegin, position, newBuf);
    move_commit(mpBegin, position, newBuf);
    if (newPos)
        new (newPos) PairStr(value);
    PairStr* newEnd = uninitialized_move(position, mpEnd, newPos + 1);
    move_commit(position, mpEnd, newPos + 1);
    if (mpBegin && reinterpret_cast<ArrayCookie*>(mpBegin)[-1].mSize != 0)
        operator delete[](mpBegin);
    mpBegin = newBuf;
    mpEnd = newEnd;
    mpCapacity = newBuf + newCap;
}

// @ 0x00935040
IniFileImpl::~IniFileImpl()
{
    VTableHeader* pHeader = reinterpret_cast<VTableHeader*>(this);
    NameMap* pNameMap = &mSectionNameMap;
    pHeader->mpVTable = g_143e7d8;
    pNameMap->DoNukeSubtree(pNameMap->mpRoot);
    PosMap* pMap = &mSectionPositionMap;
    pMap->DoNukeSubtree(pMap->mpRoot);
    mFileStream.dtor();
}

// @ 0x00935080
bool IniFileImpl::Close()
{
    if (mpStream) {
        if (mpStream == FileStreamPtr()) {
            if (mpStream->GetAccessFlags())
                mpStream->Close();
        }
        PosMap* pMap = &mSectionPositionMap;
        pMap->DoNukeSubtree(pMap->mpRoot);
        pMap->mpAnchorParent = reinterpret_cast<MapNode*>(&pMap->mpAnchorSelf);
        pMap->mpRoot = 0;
        pMap->mColor = 0;
        pMap->mSize = 0;
        pMap->mpAnchorSelf = reinterpret_cast<MapNode*>(&pMap->mpAnchorSelf);
        mbReadEntryCacheReady = false;
    }
    return true;
}

// @ 0x009350f0
bool IniFileImpl::CacheSections(int mode)
{
    mSectionPositionMap.DoNukeSubtree(mSectionPositionMap.mpRoot);
    mSectionPositionMap.mpAnchorSelf = reinterpret_cast<MapNode*>(&mSectionPositionMap.mpAnchorSelf);
    mSectionPositionMap.mpAnchorParent = reinterpret_cast<MapNode*>(&mSectionPositionMap.mpAnchorSelf);
    mSectionPositionMap.mpRoot = 0;
    mSectionPositionMap.mColor = 0;
    mSectionPositionMap.mSize = 0;
    mbReadEntryCacheReady = false;

    if (mpStream == 0)
        return false;
    if (mpStream->GetAccessFlags() != mode && !OpenForWrite(mode))
        return false;

    WideStr line;
    WideStr name;
    WideStr lower;
    mpStream->SetPosition(0, static_cast<EA::IO::PositionType>(0));
    long pos = mpStream->GetPosition(static_cast<EA::IO::PositionType>(0));
    while (GetFileLine(&line)) {
        line.ltrim();
        if (line.mpBegin != line.mpEnd && *line.mpBegin == L'[') {
            unsigned size = static_cast<unsigned>(line.mpEnd - line.mpBegin);
            unsigned close = 1;
            while (close < size && line.mpBegin[close] != L']')
                ++close;
            if (close < size && close >= 2) {
                name.assign(line.mpBegin + 1, line.mpBegin + close);
                lower.assign(name.mpBegin, name.mpEnd);
                lower.MakeLower();
                PairPos positionEntry(lower, pos);
                mSectionPositionMap.DoInsertValue(positionEntry, TrueType());
                PairStr nameEntry(lower, name);
                mSectionNameMap.DoInsertValue(nameEntry, TrueType());
            }
        }
        pos = mpStream->GetPosition(static_cast<EA::IO::PositionType>(0));
    }
    mbReadEntryCacheReady = true;
    return true;
}

// @ 0x00935450
IniFileImpl* IniFileImpl::ctor(int path, uint8_t flag)
{
    reinterpret_cast<VTableHeader*>(this)->mpVTable = &IniFile_vtable;
    mFileStream.ctor(0);
    mpStream = 0;
    mEncoding = 8;
    mbFileIsOpenForWriting = false;
    mbReadEntryCacheReady = false;
    mbLeaveFileOpen = (flag & 1) != 0;

    mSectionPositionMap.mpAnchorParent = 0;
    mSectionPositionMap.mpRoot = 0;
    mSectionPositionMap.mColor = 0;
    MapNode* posAnchor = reinterpret_cast<MapNode*>(&mSectionPositionMap.mpAnchorSelf);
    mSectionPositionMap.mpAnchorSelf = posAnchor;
    mSectionPositionMap.mpAnchorParent = posAnchor;
    mSectionPositionMap.mpRoot = 0;
    mSectionPositionMap.mColor = 0;
    mSectionPositionMap.mSize = 0;

    mSectionNameMap.mpAnchorParent = 0;
    NameNode* nameAnchor = reinterpret_cast<NameNode*>(&mSectionNameMap.mpAnchorSelf);
    mSectionNameMap.mpRoot = 0;
    mSectionNameMap.mColor = 0;
    mSectionNameMap.mpAnchorSelf = nameAnchor;
    mSectionNameMap.mpAnchorParent = nameAnchor;
    mSectionNameMap.mpRoot = 0;
    mSectionNameMap.mColor = 0;
    mSectionNameMap.mSize = 0;

    mPath[0] = 0;
    SetPath(reinterpret_cast<const wchar_t*>(path));
    return this;
}

// @ 0x00935510
IniFileImpl* IniFileImpl::scalar_deleting_destructor(uint8_t flag)
{
    reinterpret_cast<VTableHeader*>(this)->mpVTable = &IniFile_vtable;
    NameMap* pNameMap = &mSectionNameMap;
    pNameMap->DoNukeSubtree(pNameMap->mpRoot);
    PosMap* pPosMap = &mSectionPositionMap;
    pPosMap->DoNukeSubtree(pPosMap->mpRoot);
    mFileStream.dtor();
    if (flag & 1)
        EASTL_allocator_deallocate(this);
    return this;
}

// @ 0x00935560
int IniFileImpl::EnumerateEntries(const wchar_t* section, EntryCallback callback, void* param)
{
    int count = 0;
    WideStr line;
    WideStr key;
    WideStr lowSection;
    lowSection.InitFromCStr(section);

    if (!mbReadEntryCacheReady && !CacheSections(1)) {
        count = -1;
    } else {
        lowSection.MakeLower();
        MapIter it = mSectionPositionMap.find(lowSection);
        if (it.p != reinterpret_cast<MapNode*>(&mSectionPositionMap.mpAnchorSelf) &&
            mpStream->SetPosition(it.p->mValue, static_cast<EA::IO::PositionType>(0)) &&
            GetFileLine(&line)) {
            PairVec entries;
            entries.mpBegin = 0;
            entries.mpEnd = 0;
            entries.mpCapacity = 0;
            entries.reserve(0x40);
            while (GetFileLine(&line)) {
                line.ltrim();
                if (line.mpBegin == line.mpEnd || *line.mpBegin == L';')
                    continue;
                if (*line.mpBegin == L'[')
                    break;
                unsigned eq = line.find(L'=', 0);
                if (eq == 0xffffffffu)
                    continue;
                key.assign(line.mpBegin, line.mpBegin + eq);
                key.rtrim();
                if (key.mpBegin == key.mpEnd)
                    continue;
                line.erase(0, eq + 1);
                line.ltrim();
                line.rtrim();
                PairStr entry(key, line);
                if (entries.mpEnd < entries.mpCapacity) {
                    PairStr* slot = entries.mpEnd;
                    entries.mpEnd = slot + 1;
                    if (slot != 0)
                        ::new (slot) PairStr(entry);
                } else {
                    entries.insert(entries.mpEnd, entry);
                }
                ++count;
            }
            for (PairStr* p = entries.mpBegin; p != entries.mpEnd; ++p) {
                PairStr entry(*p);
                if (!callback(entry.first.mpBegin, entry.second.mpBegin, param))
                    break;
            }
            DestroyPairRange(entries.mpBegin, entries.mpEnd);
            if (entries.mpBegin != 0 && reinterpret_cast<int*>(entries.mpBegin)[-1] != 0)
                operator delete[](entries.mpBegin);
        }
    }
    if (!mbLeaveFileOpen)
        Close();
    return count;
}
