// src/game/UTFSpore_Win32/EAInifile.cpp
// Object file: UTFSpore_Win32/EAInifile.obj.

extern "C" char g_143e7d8[];
extern "C" char g_13ebb38[];
extern "C" char g_13f2150[];

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/IO/FileStream.h"
#include "EA/IO/IStream.h"
#include "eastl/string_trim_callees.h"
#include "eastl/map.h"
#include "eastl/string.h"

#include <string.h>
#include "SP/EditorBaseHelpers.h"
namespace EA { namespace Text { unsigned int GetCharacterSize(int); }}
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
namespace EA { namespace Thread { void ThreadSleep(unsigned int const &); }}

// The wide basic_string::assign(first, last) (retail 0x00423650) is an inline COMDAT specialization in
// SPCinematicManager.cpp, so the link report's strong-definition list omits it. Define it here as well so this
// object owns the symbol it calls.
template <>
__declspec(noinline) inline eastl::basic_string<wchar_t, eastl::allocator>&
eastl::basic_string<wchar_t, eastl::allocator>::assign(const wchar_t* first, const wchar_t* last)
{
    const unsigned n = (unsigned)(last - first);
    for (unsigned i = 0; i < n; ++i)
        mpBegin[i] = first[i];
    mpEnd = mpBegin + n;
    return *this;
}

int Vsnprintf16(short*, unsigned int, wchar_t const*, char*);  // 0x00939950
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    WStr_s0042_92a0* Append(unsigned short const*, unsigned short const*);  // 0x00429580
    void AllocateSelf(unsigned int);  // 0x00429760
};
struct cStrList {  // defined in SPGonzago/SPDisplayStrategy.cpp
    void DoClear();  // 0x0091a750
};
struct PairStr;
void* eastl_do_copy_backward(PairStr*, PairStr*, PairStr*);  // 0x00933b00
struct PairStr;
void* eastl_do_move_commit(PairStr*, PairStr*, PairStr*);  // 0x00933a90
namespace EA { namespace IO { namespace File { bool Exists(wchar_t const*); } } }  // 0x00931fa0

__forceinline void* operator new(unsigned, void* p) { return p; }

extern "C" __declspec(dllimport) __int64 __cdecl _time64(__int64*);
extern "C" __declspec(dllimport) wchar_t* __cdecl wcsncpy(wchar_t*, const wchar_t*, size_t);
namespace EA { namespace Text { int DetectEncoding(const unsigned char* p, unsigned count, int, int); } }   // 0x0093c730

namespace EA {
namespace IO {
}
namespace Thread {
}
}

extern "C" void* __cdecl operator_new_ea(unsigned, const char*, int, int, const char*, int);
extern "C" int EA_Text_ConvertBinaryDataToASCIIArray(void*, unsigned, void*);
extern "C" void EA_Text_ConvertEncoding(void*, int, int, void*, int*, int);
extern "C" int Vsscanf16(void*, void*, void*);
extern "C" int EA_Text_ConvertEncoding8(void*, int, int, void*);
extern "C" void CharString_append(void*, const char*, const char*);
extern "C" int CompareWideStringRanges_005e9260(const wchar_t*, const wchar_t*, const wchar_t*, const wchar_t*);
extern "C" void RBTreeInsert_009216a0(eastl::rbtree_node_base*, eastl::rbtree_node_base*, eastl::rbtree_node_base*, int) throw(...);
extern "C" void* RbtreeFind(void* tree, const void* key);
extern void* IniFile_vtable;                                     // 0x0143e7d8
extern wchar_t gEmptyString16[];                                 // 0x01667bac

// Declarations for the lifted ReadEntry (0x009338e0).
struct il2c_vc0_s009338e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8();
    virtual int s9(int, int, int);
};
extern "C" int __cdecl FUN_00939d30(...);                        // 0x00939d30

typedef unsigned short char16_t;

void  operator delete[](void*);

template <typename T, int N>
struct StackArray {
    T mData[N];
    T* mpData;
    T* mpDataEnd;
    unsigned mCapacity;
    void Resize(unsigned n);
};
template struct StackArray<wchar_t, 256>;

// @ 0x00933390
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

struct WString16 { size_t find(wchar_t c, size_t position) const; };          // 0x004f6ab0
struct WStr6 { WStr6& Erase(unsigned int pos, unsigned int count); };          // 0x004228e0

struct WideStr : eastl::basic_string<wchar_t> {
    WideStr() { mpBegin = gEmptyString16; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    WideStr(const wchar_t* p, const Alloc& a);                  // 0x0041df50
    WideStr(const WideStr& x)
    {
        mpBegin = 0; mpEnd = 0; mpCapacity = 0;
        RangeInitialize(x.mpBegin, x.mpEnd);
    }
    void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd)
    {
        const unsigned n = static_cast<unsigned>(pEnd - pBegin);
        ((WStr_s0042_92a0*)this)->AllocateSelf(static_cast<int>(n + 1));
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    ~WideStr() { DeallocateSelf(); }
    __declspec(noinline) void DeallocateSelf();                 // 0x00933960
    void MakeLower();                                           // 0x005e8e80

    static wchar_t* CharStringUninitializedCopy(const wchar_t* pSource, const wchar_t* pSourceEnd, wchar_t* pDestination)
    {
        const unsigned n = static_cast<unsigned>(pSourceEnd - pSource);
        memcpy(pDestination, pSource, n * sizeof(wchar_t));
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

struct PairPos {
    WideStr first;
    long    second;
    __declspec(noalias) PairPos(const WideStr& a, const long& b);                   // 0x008d6580
    PairPos(const PairPos& other);                              // 0x009337f0
};

struct PairStr {
    WideStr first;
    WideStr second;
    PairStr(const WideStr& a, const WideStr& b);                // 0x0088c0d0
    PairStr(const PairStr& o);                                  // 0x00614990
    ~PairStr();                                                 // 0x00614c00
};

PairStr* __cdecl uninitialized_move(PairStr* first, PairStr* last, PairStr* dest); // 0x00933a50

struct PairVec {
    PairStr* mpBegin;     // +0x00
    PairStr* mpEnd;       // +0x04
    PairStr* mpCapacity;  // +0x08
    void insert(PairStr* position, const PairStr& value);       // 0x00934ef0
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
    NameIter() {}
    NameIter(const NameIter& o) { p = o.p; }
};

struct MapInsRes {
    MapNode* p;
    bool inserted;
    MapInsRes() {}
    MapInsRes(const MapInsRes& o) { p = o.p; inserted = o.inserted; }
};

struct InsertResult_009344b0 { void* mpNode; bool mbInserted; InsertResult_009344b0(const InsertResult_009344b0& o); };
struct PosMap {
    uint32_t mCompare;       // +0x00
    MapNode* mpAnchorSelf;   // +0x04
    MapNode* mpAnchorLeft;   // +0x08 (first node)
    MapNode* mpRoot;         // +0x0c
    uint8_t  mColor;         // +0x10
    char     mPad11[3];      // +0x11
    uint32_t mSize;          // +0x14
    uint32_t mAlloc;         // +0x18

    void DoNukeSubtree(MapNode* node);                          // 0x00934460
    __forceinline void clear()
    {
        DoNukeSubtree(mpRoot);
        mpAnchorSelf = (MapNode*)&mpAnchorSelf;
        mpAnchorLeft = (MapNode*)&mpAnchorSelf;
        mpRoot = 0;
        mColor = 0;
        mSize = 0;
    }
    MapIter find(const WideStr& k);                             // 0x005e96f0
    __declspec(noalias) InsertResult_009344b0 insert(const PairPos& v);             // 0x00934390
};

struct NameMap {
    uint32_t  mCompare;       // +0x00
    NameNode* mpAnchorSelf;   // +0x04
    NameNode* mpAnchorLeft;   // +0x08 (first node)
    NameNode* mpRoot;         // +0x0c
    uint8_t   mColor;         // +0x10
    char      mPad11[3];      // +0x11
    uint32_t  mSize;          // +0x14
    uint32_t  mAlloc;         // +0x18

    NameIter find(const WideStr& k);                            // 0x005e96f0
    void DoNukeSubtree(NameNode* node);                         // 0x00615110
    char* end() { return reinterpret_cast<char*>(&mpAnchorSelf); }
    InsertResult_009344b0 insert(const PairStr& v);             // 0x00615050
};

struct SectionListNode {
    SectionListNode* mpNext;  // +0x00
    SectionListNode* mpPrev;  // +0x04
    WideStr          mValue;  // +0x08
};

struct SectionListNodeBase {
    SectionListNode* mpNext;  // +0x00
    SectionListNode* mpPrev;  // +0x04
    void insert(SectionListNode* pNext) {
        mpNext = pNext;
        mpPrev = pNext->mpPrev;
        pNext->mpPrev->mpNext = (SectionListNode*)this;
        pNext->mpPrev = (SectionListNode*)this;
    }
};
struct SectionNameList {
    SectionListNodeBase mNode;   // +0x00
    uint32_t mAllocator;         // +0x08
    SectionNameList() : mNode() { DoInit(); }
    ~SectionNameList() { ((cStrList*)this)->DoClear(); }
    void DoInit() { mNode.mpNext = (SectionListNode*)&mNode; mNode.mpPrev = (SectionListNode*)&mNode; }
    SectionListNode* DoAllocateNode() {
        return (SectionListNode*)operator new[](sizeof(SectionListNode), "EASTL", 0, 0, g_13ebb38, 0xd1);
    }
    SectionListNode* DoCreateNode(const WideStr& value) {
        SectionListNode* const pNode = DoAllocateNode();
        ::new (&pNode->mValue) WideStr(value);
        return pNode;
    }
    void DoInsertValue(SectionListNode* pNode, const WideStr& value) {
        SectionListNode* const pNew = DoCreateNode(value);
        ((SectionListNodeBase*)pNew)->insert(pNode);
    }
    void push_back(const WideStr& value) { DoInsertValue((SectionListNode*)&mNode, value); }
    SectionListNode* begin() { return mNode.mpNext; }
    SectionListNode* end() { return (SectionListNode*)&mNode; }
};


struct FileStreamRaw {
    char mData[0x22c];
    void ctor(int a);
    __forceinline void dtor() {                                 // 0x00931e70
        reinterpret_cast<EA::IO::FileStream*>(this)->EA::IO::FileStream::~FileStream();
    }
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
    virtual int  ReadEntryBuf(void* a, void* b, wchar_t* buf, int maxn); // +0x20
    virtual int  GetStreamPos(int type);                        // +0x24
    virtual void SetStreamPos(int pos, int type);               // +0x28
    virtual bool WriteEntryStr(void* a, void* b);               // +0x2c
    virtual int  ReadStreamBytes(void* buf, int n);             // +0x30
    virtual void v13();
    virtual void WriteStreamBytes(void* buf, int n);            // +0x38
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual bool OpenForWrite(int mode);                        // +0x48
    virtual int  v19();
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
    bool __cdecl WriteEntryFormatted(int section, int key, const wchar_t* format, ...);  // 0x009333f0
    int  ReadBinary(void* a, void* b, void* outBuf, unsigned outSize); // 0x009334d0
    bool WriteBinary(void* a, unsigned n, void* b);             // 0x00933640
    bool ConvertAndWriteStream(void* a, int n);                 // 0x00933700
    int  ReadEntryRaw(void* a, void* b, wchar_t* dst, int maxn); // 0x00933850
    int  ReadEntry(void* a, void* b, WideStr* c);               // 0x009338e0
    int  ReadEntryString(const wchar_t* pSection, const wchar_t* pKey, WideStr* pValue); // 0x00933ef0
    bool GetFileLine8To8(WideStr* out);                         // 0x00933b70
    bool GetFileLine16To16(WideStr* out);                       // 0x00933c80
    bool SectionExists(wchar_t* name);                          // 0x009341b0
    bool LoadSectionNames(int accessFlags);                     // 0x009350f0
    bool WriteEntry(const wchar_t* pSection, const wchar_t* pKey, const wchar_t* pValue); // 0x009344b0
    int  EnumerateSections(SectionCallback callback, void* param); // 0x00934d00
    int  EnumEntries(const wchar_t* pSection, EntryCallback callback, void* param); // 0x00935560
    IniFileImpl* ctor(int path, uint8_t flag);                  // 0x00935450
    IniFileImpl* scalar_deleting_destructor(uint8_t flag);      // 0x00935510
};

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
    bool result = false;
    if (mpStream) {
        if (flags & 2)      // writing an entry needs to read the file too
            flags |= 1;
        if ((uint32_t)mpStream->GetAccessFlags() == flags) {
            mbFileIsOpenForWriting = (flags & 2) != 0;
            result = true;
        } else if (mpStream == FileStreamPtr()) {
            const int creation = (flags & 2) ? 4 : 3;
            const int sharing = (flags & 2) ? 0 : 1;
            const __int64 timeout = _time64(0) + 3;
            do {
                if (_time64(0) >= timeout)
                    break;
                EA::Thread::ThreadSleep(250);
                if (FileStreamPtr()->Open(flags, creation, sharing, 0)) {
                    mbFileIsOpenForWriting = (flags & 2) != 0;
                    result = true;
                    break;
                }
            } while (EA::IO::File::Exists(mPath));
        }
        if (result)
            mEncoding = v19();
    }
    return result;
}

// @ 0x00933250
int IniFileImpl::GetEncoding()
{
    uint8_t buf[0x80];
    int enc = 8;
    int saved = mpStream->GetPosition(static_cast<EA::IO::PositionType>(0));
    uint32_t n = mpStream->Read(buf, 0x80);
    if (n != 0xffffffff && n >= 2)
        enc = EA::Text::DetectEncoding((const unsigned char*)buf, n, 0, 0);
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
        operator delete[](old);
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

struct il2c_fr0_s009333f0 {
    int v_l524[128];
    int v_l12;
    int v_l8;
    int v_l4;
};
struct il2c_vc0_s009333f0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual bool s11(int, int, int);
};


// @ 0x009333f0
bool __cdecl IniFileImpl::WriteEntryFormatted(int section, int key, const wchar_t* format, ...)
{
    int a4 = (int)this;
    int t1001;
    int t1002;
    int t1003;
    int t1006;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    bool t1027;
    int t1028;
    int t1029;
    bool t1033;
    il2c_fr0_s009333f0 fr0;
    t1001 = (int)((int)&format + 4);
    t1002 = (int)((int)&fr0.v_l524);
    fr0.v_l12 = (int)(t1002);
    fr0.v_l8 = (int)((int)0);
    fr0.v_l4 = (int)((int)256);
    t1003 = Vsnprintf16((short*)t1002, 256, format, (char*)t1001);
    if ((unsigned int)(t1003) > (unsigned int)(fr0.v_l4)) {
        t1006 = (int)((int)&fr0.v_l524);
        ((StackArray<wchar_t, 256>*)t1006)->Resize(t1003);
        t1011 = (int)(fr0.v_l4);
        t1012 = (int)((int)&format + 4);
        t1013 = (int)(fr0.v_l12);
        Vsnprintf16((short*)t1013, t1011, format, (char*)t1012);
    }
    t1017 = (int)(fr0.v_l12);
    t1027 = ((il2c_vc0_s009333f0*)((int)(a4)))->s11(section, key, (int)(t1017));
    t1028 = (int)(fr0.v_l12);
    t1029 = (int)((int)&fr0.v_l524);
    if (t1028 != t1029) {
        if (fr0.v_l8 != t1028) {
            operator delete[]((void*)t1028);
        }
    }
    t1033 = t1027;
    return t1033;
}

namespace EA { namespace Text {
bool ConvertASCIIArrayToBinaryData(const wchar_t* pASCIIArray, int nASCIIArrayLength, void* pBinaryData);
}}

// @ 0x009334d0
int IniFileImpl::ReadBinary(void* a, void* b, void* outBuf, unsigned outSize)
{
    StackArray<wchar_t, 256> wb;
    wb.mpData = wb.mData;
    wb.mpDataEnd = 0;
    wb.mCapacity = 0x100;
    int n = ReadEntryBuf(a, b, wb.mpData, 0x100);
    if (n > static_cast<int>(wb.mCapacity)) {
        wb.Resize(n + 1);
        ReadEntryBuf(a, b, wb.mpData, n);
    }

    StackArrayChar256 cb;
    cb.mpData = cb.mBuf;
    cb.mpEnd = static_cast<char*>(outBuf);
    cb.mnSize = 0x100;
    if (outBuf && outSize)
        cb.Init(static_cast<char*>(outBuf), outSize);

    int nBytes = n / 2;
    if (static_cast<unsigned>(nBytes) > outSize)
        reinterpret_cast<StackArray<char, 256>*>(&cb)->Resize(nBytes);

    EA::Text::ConvertASCIIArrayToBinaryData(wb.mpData, n, cb.mpData);
    if (cb.mpData != outBuf) {
        unsigned copyLen = static_cast<unsigned>(cb.mnSize) <= outSize
            ? static_cast<unsigned>(cb.mnSize) : outSize;
        memcpy(outBuf, cb.mpData, copyLen);
    }

    if (cb.mpData != cb.mBuf && cb.mpEnd != cb.mpData) {
        operator delete[](cb.mpData);
        cb.mpData = cb.mBuf;
    }
    if (wb.mpData != wb.mData && wb.mpDataEnd != wb.mpData) {
        operator delete[](wb.mpData);
        wb.mpData = wb.mData;
    }
    return n;
}

// @ 0x00933640
bool IniFileImpl::WriteBinary(void* a, unsigned n, void* b)
{
    StackArray<wchar_t, 256> buf;
    buf.mpData = buf.mData; buf.mpDataEnd = 0; buf.mCapacity = 0x100;
    unsigned need = n * 2 + 1;
    if (need > buf.mCapacity) buf.Resize(need);
    EA_Text_ConvertBinaryDataToASCIIArray(a, n, buf.mpData);
    bool r = WriteEntryStr(buf.mpData, b);
    if (buf.mpData != buf.mData && buf.mpDataEnd != buf.mpData) operator delete[](buf.mpData);
    return r;
}

// @ 0x00933700
bool IniFileImpl::ConvertAndWriteStream(void* a, int n)
{
    StackArray<char, 256> buf;
    buf.mpData = buf.mData; buf.mpDataEnd = 0; buf.mCapacity = 0x100;
    char* data = buf.mpData;
    int bytes = n * 2;
    if (mEncoding != 0x10) {
        const int charSize = EA::Text::GetCharacterSize(mEncoding);
        if (buf.mCapacity < static_cast<unsigned>(charSize * n)) {
            buf.Resize(charSize * n);
            data = buf.mpData;
        }
        int outLen = n;
        EA_Text_ConvertEncoding(a, n, 0x10, data, &outLen, mEncoding);
        bytes = outLen * charSize;
    }
    if (mpStream != 0 && data != 0 && bytes != 0) {
        mpStream->Write(data, bytes);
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
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
        mpCapacity = gEmptyString16 + 1;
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

// @ 0x009338e0
extern "C" int __cdecl FUN_009338e0(int a4, int a8, int a12, int a16, int a20)
{
    int t1000;
    int t1002;
    int v_l16[4];
    int t1004;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1025;
    t1000 = (int)((int)(a4));
    t1002 = (int)((int)&v_l16);
    t1004 = (int)((int)gEmptyString16);
    (*(int*)&v_l16[0]) = (int)(t1004);
    (*(int*)&v_l16[1]) = (int)(t1004);
    t1008 = (int)((int)0);
    (*(int*)&v_l16[2]) = (int)((int)(gEmptyString16 + 1));
    t1009 = (int)((il2c_vc0_s009338e0*)(t1000))->s9((int)(a8), (int)(a12), (int)(t1002));
    if (t1009 != (int)0) {
        t1012 = (int)((int)(a16));
        t1013 = (int)((*(int*)&v_l16[0]));
        t1014 = (int)((int)&a20);
        t1015 = (int)FUN_00939d30((unsigned int)(t1013), (unsigned int)(t1012), (unsigned int)(t1014));
        t1008 = (int)(t1015);
    }
    t1018 = (int)((*(int*)&v_l16[2]));
    t1019 = (int)((*(int*)&v_l16[0]));
    t1020 = (int)(t1018 - t1019);
    t1021 = (int)(t1020 & (int)(-2));
    if (t1021 > (int)2) {
        if (t1019 != (int)0) {
            operator delete[]((void*)(t1019));
        }
    }
    t1025 = (int)(t1008);
    return (int)(t1025);
}

// @ 0x00933960
void WideStr::DeallocateSelf()
{
    wchar_t* p = mpBegin;
    if (static_cast<int>((reinterpret_cast<int>(mpCapacity) - reinterpret_cast<int>(p)) & 0xfffffffeU) > 2 && p != 0) {
        operator delete[](p);
    }
}
namespace EA { namespace Text { struct WStr; } }
namespace EA { namespace Text { unsigned int ConvertEncoding(wchar_t const *, unsigned int, unsigned int, EA::Text::WStr *); } }
struct StrPair;
struct PairStr;
void * eastl_do_move_commit(PairStr *, PairStr *, PairStr *);
void * eastl_do_copy_backward(PairStr *, PairStr *, PairStr *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct StrPair { StrPair(StrPair const &); };

struct il2c_vc0_s00933980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual bool s22(int);
};
struct il2c_vc1_s00933980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20();
    virtual int s21(int);
};
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00933980
bool IniFileImpl::GetFileLine(WideStr* out)
{
    int t1013;
    int v_l16[4];
    int t1026;
    int t1002 = *(int*)(char*)out;
    if (t1002 != *(int*)((char*)out + 4)) {
        *(unsigned short*)t1002 = (unsigned short)(0);
        *(int*)((char*)out + 4) = *(int*)(char*)out;
    }
    if (((int)EA::Text::GetCharacterSize(mEncoding)) == 2) {
        t1013 = (int)this;
        return (bool)((unsigned char)(((bool)((il2c_vc0_s00933980*)t1013)->s22((int)out))));
    }
    t1013 = (int)this;
    (v_l16[0]) = (int)g_01667bac;
    (v_l16[1]) = (int)g_01667bac;
    (v_l16[2]) = (int)g_01667bad;
    if ((unsigned char)(((int)((il2c_vc1_s00933980*)t1013)->s21(((int)&v_l16)))) != 0) {
        t1026 = (v_l16[0]);
        EA::Text::ConvertEncoding((wchar_t const *)t1026, (unsigned int)((v_l16[1]) - t1026), 8, (EA::Text::WStr *)out);
        int t1033 = (v_l16[0]);
        if (((v_l16[2]) - t1033) > 1) {
            if (t1033 != 0) {
                operator delete[]((void *)t1033);
            }
        }
        return true;
    }
    t1026 = (v_l16[0]);
    if (((v_l16[2]) - t1026) > 1) {
        if (t1026 != 0) {
            operator delete[]((void *)t1026);
        }
    }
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
    if ((*(int*)&last) != (int)first) {
        int t1006 = (*(int*)&out) + 16;
        int t1007 = (*(int*)&last) + 16;
        do {
            (*(int*)&last) = (int)((*(int*)&last) - 32);
            (*(int*)&out) = (int)((*(int*)&out) - 32);
            t1007 = t1007 - 32;
            t1006 = t1006 - 32;
            if ((*(int*)&last) != (*(int*)&out)) {
                ((eastl::basic_string<wchar_t, eastl::allocator>*)(*(int*)&out))->assign((const wchar_t*)*(int*)((char*)((*(int*)&last))), (const wchar_t*)*(int*)((char*)t1007 - 12));
            }
            if (t1007 != t1006) {
                ((eastl::basic_string<wchar_t, eastl::allocator>*)t1006)->assign((const wchar_t*)*(int*)t1007, (const wchar_t*)*(int*)((char*)t1007 + 4));
            }
        } while ((*(int*)&last) != (int)first);
        return (void*)(*(int*)&out);
    }
    return (void*)((int)((*(int*)&out)));
}

struct BasicString { BasicString* append(const char* first, const char* last); };   // 0x00455d60
struct il2c_vc0_s00933b70 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int);
};
struct il2c_vc1_s00933b70 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual int s12(int, int);
};
struct il2c_vc2_s00933b70 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10(int, int);
};
struct il2c_vc3_s00933b70 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual int s12(int, int);
};
struct il2c_vc4_s00933b70 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10(int, int);
};
struct il2c_vc5_s00933b70 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int);
};


// @ 0x00933b70
bool IniFileImpl::GetFileLine8To8(WideStr* out)
{
    int a4 = (int)out;
    int t1005;
    int t1006;
    unsigned char v_l66;
    int t1009;
    int t1013;
    int t1014;
    unsigned char t1015;
    int t1016;
    int t1017;
    int v_l64[16];
    int t1021;
    int t1024;
    int t1025;
    int t1028;
    int t13;
    unsigned char t1029;
    int t1030;
    int t1033;
    int t1037;
    int t1040;
    char v_l65;
    int t1041;
    unsigned char t1044;
    int t1045;
    int t29;
    int t1051;
    int t1052;
    int t1057;
    int t1060;
    unsigned char t1063;
    int il2c_f1;
    t1005 = (int)this;
    t1006 = (int)(*(int*)((char*)(t1005) + 1080));
    v_l66 = (unsigned char)((int)0);
    t1009 = (int)((il2c_vc0_s00933b70*)(t1006))->s9((int)((int)0));
    t1013 = (int)(t1009);
    t1014 = (int)(*(int*)((char*)((int)(a4))));
    t1015 = (unsigned char)((int)0);
    if (t1014 != (int)*(int*)((char*)((int)(a4)) + 4)) {
        *(unsigned char*)((char*)(t1014)) = (unsigned char)(t1015);
        t1016 = (int)(*(int*)((char*)((int)(a4))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1016);
    }
    t1017 = (int)((int)&v_l64);
    memset((void*)((unsigned int)(t1017)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)64)));
    for (;;) {
        t1021 = (int)(*(int*)((char*)(t1005) + 1080));
        t1024 = (int)((int)&v_l64);
        t1025 = (int)((il2c_vc1_s00933b70*)(t1021))->s12((int)(t1024), (int)((int)64));
        if (t1025 != (int)0) {
            if (t1025 != (int)(-1)) {
                t1028 = (int)((int)0);
                v_l66 = (unsigned char)((int)1);
                if (t1025 > (int)0) {
                    il2c_f1 = 0;
                    for (;;) {
                        t13 = (int)((int)&v_l64);
                        t1029 = (unsigned char)(*(unsigned char*)((char*)(t13) + t1028));
                        if (t1029 != (unsigned char)13) {
                            if (t1029 != (unsigned char)10) {
                                t1028 = (int)(t1028 + (int)1);
                                if (t1028 < t1025) {
                                    continue;
                                }
                                il2c_f1 = 1;
                                break;
                            }
                        }
                        break;
                    }
                    if (il2c_f1 == 0) {
                        t1030 = (int)(*(int*)((char*)(t1005) + 1080));
                        t1033 = (int)(t1028 + t1013);
                        t1015 = (unsigned char)((int)1);
                        ((il2c_vc2_s00933b70*)(t1030))->s10((int)(t1033), (int)((int)0));
                        for (;;) {
                            t1037 = (int)(*(int*)((char*)(t1005) + 1080));
                            t1040 = (int)((int)&v_l65);
                            t1041 = (int)((il2c_vc3_s00933b70*)(t1037))->s12((int)(t1040), (int)((int)1));
                            if (t1041 == (int)1) {
                                t1044 = (unsigned char)((unsigned char)(v_l65));
                                if (t1044 == (unsigned char)13) {
                                    continue;
                                }
                                if (t1044 == (unsigned char)10) {
                                    continue;
                                }
                                t1045 = (int)(*(int*)((char*)(t1005) + 1080));
                                ((il2c_vc4_s00933b70*)(t1045))->s10((int)((int)(-1)), (int)((int)1));
                            }
                            break;
                        }
                    }
                }
                t29 = (int)((int)&v_l64);
                t1051 = (int)(t29 + t1028);
                t1052 = (int)((int)&v_l64);
                ((BasicString*)a4)->append((const char*)t1052, (const char*)t1051);
                t1057 = (int)(*(int*)((char*)(t1005) + 1080));
                t1060 = (int)((il2c_vc5_s00933b70*)(t1057))->s9((int)((int)0));
                t1013 = (int)(t1060);
                if (t1015 == (unsigned char)0) {
                    continue;
                }
            }
        }
        break;
    }
    t1063 = (unsigned char)(v_l66);
    return *(bool*)&t1063;
}

// @ 0x00933c80
bool IniFileImpl::GetFileLine16To16(WideStr* out)
{
    wchar_t buf[0x80];
    bool result = false;
    int pos = mpStream->GetPosition(static_cast<EA::IO::PositionType>(0));
    bool done = false;
    if (out->mpBegin != out->mpEnd) { *out->mpBegin = 0; out->mpEnd = out->mpBegin; }
    memset(buf, 0, sizeof(buf));
    do {
        int n = mpStream->Read(buf, sizeof(buf));
        if (n == 0 || n == -1) break;
        result = true;
        int i = 0;
        for (; i < n; ++i) {
            if (buf[i] == '\r' || buf[i] == '\n') {
                done = true;
                mpStream->SetPosition(pos + i, static_cast<EA::IO::PositionType>(0));
                wchar_t c;
                for (;;) {
                    if (mpStream->Read(&c, 2) == 2) {
                        if (c == '\r') continue;
                        if (c == '\n') continue;
                        mpStream->SetPosition(-2, static_cast<EA::IO::PositionType>(1));
                    }
                    break;
                }
                break;
            }
        }
        ((WStr_s0042_92a0*)out)->Append((unsigned short const*)buf, (unsigned short const*)(buf + i));
        pos = mpStream->GetPosition(static_cast<EA::IO::PositionType>(0));
    } while (!done);
    if (mEncoding != 0x4b0) {
        for (size_t i = 0, count = static_cast<size_t>(out->mpEnd - out->mpBegin); i < count; ++i) {
            wchar_t& ch = out->mpBegin[i];
            ch = static_cast<wchar_t>((ch >> 8) | (ch << 8));
        }
    }
    return result;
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
    char* self = (char*)this;
    int a8 = (int)parent;
    int a12 = (int)&value;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1026;
    char* __restrict rp_self = (char*)(self);
    char* __restrict rp_a8 = (char*)(a8);
    char* __restrict rp_a12 = (char*)(a12);
    t1006 = (int)((int)(self));
    do {
        if (!forceLeft) {
            t1007 = (int)(t1006 + (int)4);
            if ((int)(a8) != t1007) {
                t1008 = (int)(*(int*)(rp_a8 + 20));
                t1010 = (int)(*(int*)(rp_a8 + 16));
                t1011 = (int)(*(int*)(rp_a12 + 4));
                t1012 = (int)(*(int*)(rp_a12));
                t1013 = CompareWideStringRanges_005e9260((const wchar_t*)t1012, (const wchar_t*)t1011, (const wchar_t*)t1010, (const wchar_t*)t1008);
                if (t1013 >= (int)0) {
                    t1016 = (int)((int)1);
                    break;
                }
            }
        }
        t1016 = (int)((int)0);
    } while (0);
    t1017 = (int)operator new[](36, g_13f2150, 0, 0, (char const*)g_13ebb38, 0xd1);
    t1020 = (int)(t1017);
    t1021 = (int)(t1020 + (int)16);
    if (t1021 != (int)0) {
        ::new ((void*)t1021) PairPos(*(const PairPos*)a12);
    }
    t1026 = (int)(t1006 + (int)4);
    RBTreeInsert_009216a0((eastl::rbtree_node_base*)t1020, (eastl::rbtree_node_base*)a8, (eastl::rbtree_node_base*)t1026, t1016);
    *(int*)(rp_self + 20) += (int)1;
    return InsertIterator((node_type*)t1020);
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
    ((cWString*)&local)->RangeInitialize(name);
    local.MakeLower();
    if (!mbLeaveFileOpen) Close();
    bool r = mSectionPositionMap.find(local).p != reinterpret_cast<MapNode*>(&mSectionPositionMap.mpAnchorSelf);
    if ((static_cast<int>(reinterpret_cast<char*>(local.mpCapacity) - reinterpret_cast<char*>(local.mpBegin)) & ~1) > 2 && local.mpBegin)
        operator delete[](local.mpBegin);
    return r;
}

// Stand-ins for the EASTL 2008 templates emitted by this object file's set<wstring> insertion.
// The generated headers declare rbtree/basic_string with a different parameter list and without
// the inline comparison and insertion helpers retail compiled here, so this instantiation needs
// the complete 2008 source.  All local names carry a _s00934260 suffix so they are not copies of
// the header classes.
extern "C" void EASTL_allocator_deallocate(void* p);                        // 0x00f47380
eastl::rbtree_node_base* RBTreeIncrement_s00934260(const eastl::rbtree_node_base* pNode);  // 0x00921580

namespace eastl_00934260 {

struct true_type {};

struct allocator_s00934260 {
    allocator_s00934260() {}
    allocator_s00934260(const allocator_s00934260&) {}
    void* allocate(size_t n) {
        return operator new[](n, "Editor", 0, 0, "c:\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
    void deallocate(void* p) { EASTL_allocator_deallocate(p); }
};

template <typename T> inline const T& min_alt(const T& a, const T& b) { return (b < a) ? b : a; }

inline int Compare(const wchar_t* p1, const wchar_t* p2, size_t n)
{
    for (; n > 0; ++p1, ++p2, --n) {
        if (*p1 != *p2) return (*p1 < *p2) ? -1 : 1;
    }
    return 0;
}

template <typename T, typename A = allocator_s00934260>
class basic_string_s00934260 {
public:
    typedef T value_type;
    typedef size_t size_type;
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;
    basic_string_s00934260(const basic_string_s00934260& x) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(x.mAllocator) {
        RangeInitialize(x.mpBegin, x.mpEnd);
    }
    basic_string_s00934260(const T* p, size_type n, const A& a = A()) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(a) {
        RangeInitialize(p, p + n);
    }
    ~basic_string_s00934260() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin) EASTL_allocator_deallocate(mpBegin);
    }
    basic_string_s00934260& operator=(const basic_string_s00934260& x) {
        if (&x != this) assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    void assign(const T* pBegin, const T* pEnd);
    void AllocateSelf(size_type n);
    void RangeInitialize(const T* pBegin, const T* pEnd) {
        const size_type n = (size_type)(pEnd - pBegin);
        AllocateSelf(n + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    static T* CharStringUninitializedCopy(const T* pSource, const T* pSourceEnd, T* pDestination) {
        memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(T));
        return pDestination + (pSourceEnd - pSource);
    }
    static int compare(const T* pBegin1, const T* pEnd1, const T* pBegin2, const T* pEnd2) {
        const ptrdiff_t n1 = pEnd1 - pBegin1;
        const ptrdiff_t n2 = pEnd2 - pBegin2;
        const ptrdiff_t nMin = min_alt(n1, n2);
        const int cmp = Compare(pBegin1, pBegin2, (size_t)nMin);
        return (cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0)));
    }
};
typedef basic_string_s00934260<wchar_t> wstring_s00934260;

template <typename T, typename A>
inline bool operator<(const basic_string_s00934260<T, A>& a, const basic_string_s00934260<T, A>& b)
{
    return basic_string_s00934260<T, A>::compare(a.mpBegin, a.mpEnd, b.mpBegin, b.mpEnd) < 0;
}

template <typename T> struct less_s00934260 {
    bool operator()(const T& a, const T& b) const { return a < b; }
};
template <typename T> struct use_self_s00934260 {
    const T& operator()(const T& x) const { return x; }
};
template <typename T1, typename T2> struct pair_s00934260 {
    typedef T1 first_type;
    T1 first;
    T2 second;
    pair_s00934260(const T1& a, const T2& b) : first(a), second(b) {}
};

}  // namespace eastl_00934260

enum RBTreeSide_s00934260 { kRBTreeSideLeft_s00934260, kRBTreeSideRight_s00934260 };
void RBTreeInsert_s00934260(eastl::rbtree_node_base* pNode, eastl::rbtree_node_base* pNodeParent,
                            eastl::rbtree_node_base* pNodeAnchor, RBTreeSide_s00934260 insertionSide);  // 0x009216a0
struct C_00933e50_s00934260 {
    void FUN_00933e50(void* pOut, void* pNodeParent, const void* pValue, bool bForceToLeft);  // 0x00933e50
};

namespace eastl_00934260 {

template <typename V> struct rbtree_node_s00934260 : public eastl::rbtree_node_base { V mValue; };
template <typename V> struct rbtree_iterator_s00934260 {
    rbtree_node_s00934260<V>* mpNode;
    rbtree_iterator_s00934260() : mpNode(0) {}
    explicit rbtree_iterator_s00934260(const rbtree_node_s00934260<V>* p) : mpNode((rbtree_node_s00934260<V>*)p) {}
    rbtree_iterator_s00934260(const rbtree_iterator_s00934260& x) : mpNode(x.mpNode) {}
    rbtree_iterator_s00934260& operator++() {
        mpNode = (rbtree_node_s00934260<V>*)::RBTreeIncrement_s00934260(mpNode);
        return *this;
    }
};

template <typename K, typename V, typename C, typename E>
class rbtree_s00934260 {
public:
    typedef rbtree_node_s00934260<V> node_type;
    typedef rbtree_iterator_s00934260<V> iterator;
    typedef V value_type;
    typedef K key_type;
    typedef E extract_key;
    C mCompare;
    eastl::rbtree_node_base mAnchor;
    size_t mnSize;
    allocator_s00934260 mAllocator;

    iterator end() { return iterator((node_type*)&mAnchor); }
    node_type* DoAllocateNode() { return (node_type*)mAllocator.allocate(sizeof(node_type)); }
    void DoFreeNode(node_type* pNode) {
        pNode->~node_type();
        mAllocator.deallocate(pNode);
    }
    node_type* DoCreateNode(const value_type& value) {
        node_type* const pNode = DoAllocateNode();
        ::new (&pNode->mValue) value_type(value);
        return pNode;
    }
    void reset() {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    void clear() { DoNuke((node_type*)mAnchor.mpNodeParent); reset(); }
    void DoNuke(node_type* pNode);
    iterator find(const key_type& key);
    iterator lower_bound(const key_type& key);
    node_type* DoInsertValueImpl(node_type* pNodeParent, const value_type& value, bool bForceToLeft);
    pair_s00934260<iterator, bool> DoInsertValue(const value_type& value, true_type);
    void DoInsertValueImplExt(iterator* pOut, node_type* pNodeParent, const value_type& value, bool bForceToLeft);
    iterator DoInsertValue(iterator position, const value_type& value, true_type);
};

template <typename K, typename V, typename C, typename E>
void rbtree_s00934260<K, V, C, E>::DoNuke(node_type* pNode)
{
    while (pNode) {
        DoNuke((node_type*)pNode->mpNodeRight);
        node_type* const pNodeLeft = (node_type*)pNode->mpNodeLeft;
        DoFreeNode(pNode);
        pNode = pNodeLeft;
    }
}

template <typename K, typename V, typename C, typename E>
typename rbtree_s00934260<K, V, C, E>::iterator rbtree_s00934260<K, V, C, E>::find(const key_type& key)
{
    extract_key extractKey;
    node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
    eastl::rbtree_node_base* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!mCompare(extractKey(pCurrent->mValue), key)) {
            pRangeEnd = pCurrent;
            pCurrent = (node_type*)pCurrent->mpNodeLeft;
        } else
            pCurrent = (node_type*)pCurrent->mpNodeRight;
    }
    if ((pRangeEnd != &mAnchor) && !mCompare(key, extractKey(((node_type*)pRangeEnd)->mValue)))
        return iterator((node_type*)pRangeEnd);
    return iterator((node_type*)&mAnchor);
}

template <typename K, typename V, typename C, typename E>
typename rbtree_s00934260<K, V, C, E>::iterator rbtree_s00934260<K, V, C, E>::lower_bound(const key_type& key)
{
    extract_key extractKey;
    node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
    eastl::rbtree_node_base* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!mCompare(extractKey(pCurrent->mValue), key)) {
            pRangeEnd = pCurrent;
            pCurrent = (node_type*)pCurrent->mpNodeLeft;
        } else
            pCurrent = (node_type*)pCurrent->mpNodeRight;
    }
    return iterator((node_type*)pRangeEnd);
}

template <typename K, typename V, typename C, typename E>
typename rbtree_s00934260<K, V, C, E>::node_type*
rbtree_s00934260<K, V, C, E>::DoInsertValueImpl(node_type* pNodeParent, const value_type& value, bool bForceToLeft)
{
    RBTreeSide_s00934260 side;
    extract_key extractKey;
    if (bForceToLeft || (pNodeParent == &mAnchor) || mCompare(extractKey(value), extractKey(pNodeParent->mValue)))
        side = kRBTreeSideLeft_s00934260;
    else
        side = kRBTreeSideRight_s00934260;
    node_type* const pNodeNew = DoCreateNode(value);
    ::RBTreeInsert_s00934260(pNodeNew, pNodeParent, &mAnchor, side);
    ++mnSize;
    return iterator(pNodeNew);
}

template <typename K, typename V, typename C, typename E>
pair_s00934260<typename rbtree_s00934260<K, V, C, E>::iterator, bool>
rbtree_s00934260<K, V, C, E>::DoInsertValue(const value_type& value, true_type)
{
    extract_key extractKey;
    node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
    node_type* pLowerBound = (node_type*)&mAnchor;
    node_type* pParent;
    bool bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = mCompare(extractKey(value), extractKey(pCurrent->mValue));
        pLowerBound = pCurrent;
        if (bValueLessThanNode)
            pCurrent = (node_type*)pCurrent->mpNodeLeft;
        else
            pCurrent = (node_type*)pCurrent->mpNodeRight;
    }
    pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound != (node_type*)mAnchor.mpNodeLeft)
            pLowerBound = (node_type*)eastl::RBTreeDecrement(pLowerBound);
        else {
            node_type* pResult;
            DoInsertValueImplExt((iterator*)&pResult, pLowerBound, value, false);
            return pair_s00934260<iterator, bool>(iterator(pResult), true);
        }
    }
    if (mCompare(extractKey(pLowerBound->mValue), extractKey(value))) {
        node_type* pResult;
        DoInsertValueImplExt((iterator*)&pResult, pParent, value, false);
        return pair_s00934260<iterator, bool>(iterator(pResult), true);
    }
    return pair_s00934260<iterator, bool>(iterator(pLowerBound), false);
}

template <typename K, typename V, typename C, typename E>
typename rbtree_s00934260<K, V, C, E>::iterator
rbtree_s00934260<K, V, C, E>::DoInsertValue(iterator position, const value_type& value, true_type)
{
    extract_key extractKey;
    if ((position.mpNode != mAnchor.mpNodeRight) && (position.mpNode != &mAnchor)) {
        iterator itNext(position);
        ++itNext;
        const bool bPositionLessThanValue = mCompare(extractKey(position.mpNode->mValue), extractKey(value));
        if (bPositionLessThanValue) {
            const bool bValueLessThanNext = mCompare(extractKey(value), extractKey(itNext.mpNode->mValue));
            if (bValueLessThanNext) {
                if (position.mpNode->mpNodeRight) return DoInsertValueImpl(itNext.mpNode, value, true);
                return DoInsertValueImpl(position.mpNode, value, false);
            }
        }
        const pair_s00934260<iterator, bool> itResult(DoInsertValue(value, true_type()));
        return itResult.first;
    }
    if (mnSize && mCompare(extractKey(((node_type*)mAnchor.mpNodeRight)->mValue), extractKey(value)))
        return DoInsertValueImpl((node_type*)mAnchor.mpNodeRight, value, false);
    const pair_s00934260<iterator, bool> itResult(DoInsertValue(value, true_type()));
    return itResult.first;
}

template <typename K, typename V, typename C, typename E>
void rbtree_s00934260<K, V, C, E>::DoInsertValueImplExt(iterator* pOut, node_type* pNodeParent,
                                                       const value_type& value, bool bForceToLeft)
{
    ((C_00933e50_s00934260*)this)->FUN_00933e50(pOut, pNodeParent, &value, bForceToLeft);
}

}  // namespace eastl_00934260

typedef eastl_00934260::basic_string_s00934260<wchar_t> WString_s00934260;
typedef eastl_00934260::rbtree_s00934260<WString_s00934260, WString_s00934260,
    eastl_00934260::less_s00934260<WString_s00934260>,
    eastl_00934260::use_self_s00934260<WString_s00934260> > WStringTree_s00934260;

// @ 0x00934260
template eastl_00934260::pair_s00934260<WStringTree_s00934260::iterator, bool>
WStringTree_s00934260::DoInsertValue(const value_type&, eastl_00934260::true_type);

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

// Helpers for IniFileImpl::WriteEntry (EA::IO wide-string helpers, 0x0041e050 etc.).
extern "C" bool WStr_Equal(const WideStr& a, const WideStr& b);              // 0x0087d9a0
struct WideStrRange { void FUN_006ab800(const WideStr& src, unsigned pos, unsigned n); };   // 0x006ab800

inline void WString_append(WideStr* s, const WideStr& src, unsigned pos, unsigned n) { reinterpret_cast<WideStrRange*>(s)->FUN_006ab800(src, pos, n); }
inline void WString_ltrim(WideStr* s) { reinterpret_cast<eastl::basic_string_s554170<wchar_t>*>(s)->ltrim(); }
inline void WString_trim(WideStr* s) { reinterpret_cast<eastl::basic_string_s0057_e480<wchar_t, eastl::allocator_s0057_e480>*>(s)->trim(); }
inline void WString_rtrim(WideStr* s) { reinterpret_cast<eastl::basic_string_s554170<wchar_t>*>(s)->rtrim(); }
// The string's constructor is a template instance this file has as well (0x0041df50): with its body in view the
// compiler knows that the allocator's address is not kept.
namespace port_0041df50 {
struct KeyStr : WideStr {
    KeyStr(const wchar_t* p, const Alloc& a);
};
__declspec(noinline) KeyStr::KeyStr(const wchar_t* p, const Alloc&)
{
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    const wchar_t* pEnd = p;
    while (*pEnd)
        ++pEnd;
    RangeInitialize(p, pEnd);
}
}

// Reads the value of a key in a section, both compared in lower case. Returns its length, or -1 when it is not there.
// @ 0x00933ef0
int IniFileImpl::ReadEntryString(const wchar_t* pSection, const wchar_t* pKey, WideStr* pValue)
{
    if (mpStream && pSection && pSection[0] && pKey && pKey[0]) {
        if (!mbReadEntryCacheReady && !CacheSections(1)) {
            if (!mbLeaveFileOpen)
                Close();
            return -1;
        }

        Alloc alloc;
        port_0041df50::KeyStr sSection(pSection, alloc);
        sSection.MakeLower();
        port_0041df50::KeyStr sKey(pKey, alloc);
        sKey.MakeLower();

        MapIter it = mSectionPositionMap.find(sSection);
        if (reinterpret_cast<char*>(it.p) == reinterpret_cast<char*>(&mSectionPositionMap.mpAnchorSelf)) {
            if (!mbLeaveFileOpen)
                Close();
            return -1;
        }
        if (!mpStream->SetPosition(it.p->mValue, static_cast<EA::IO::PositionType>(0))) {
            if (!mbLeaveFileOpen)
                Close();
            return -1;
        }

        WideStr sLhs;
        WideStr sLine;
        if (GetFileLine(&sLine)) {                              // the section's own line
            while (GetFileLine(&sLine)) {
                WString_ltrim(&sLine);
                if (static_cast<unsigned>(sLine.mpEnd - sLine.mpBegin) != 0 && sLine.mpBegin[0] != L';') {
                    if (sLine.mpBegin[0] == L'[') {             // the next section
                        if (sLine.mpBegin != sLine.mpEnd) {
                            *sLine.mpBegin = 0;
                            sLine.mpEnd = sLine.mpBegin;
                        }
                        break;
                    }
                    const unsigned pos = reinterpret_cast<WString16*>(&sLine)->find(L'=', 0);
                    if (pos != static_cast<unsigned>(-1)) {
                        WString_append(&sLhs, sLine, 0, pos);
                        WString_rtrim(&sLhs);
                        sLhs.MakeLower();
                        if (WStr_Equal(sLhs, sKey)) {
                            reinterpret_cast<WStr6*>(&sLine)->Erase(0, pos + 1);
                            WString_trim(&sLine);
                            pValue->assign(sLine);
                            if (!mbLeaveFileOpen)
                                Close();
                            return static_cast<int>(sLine.mpEnd - sLine.mpBegin);
                        }
                    }
                }
            }
        }
        if (!mbLeaveFileOpen)
            Close();
    }
    return -1;
}

extern const wchar_t kEndLine[];  // 0x0143e78c, defined in EAFileUtil.cpp

// @ 0x009344b0
bool IniFileImpl::WriteEntry(const wchar_t* pSection, const wchar_t* pKey, const wchar_t* pValue)
{
    if (mpStream && pSection && pSection[0] && pKey && pKey[0]) {
        WideStr sSection;
        WideStr sEntry;

        if (!(mpStream->GetAccessFlags() & 2)) {
            if (static_cast<void*>(mpStream) != static_cast<void*>(&mFileStream))
                return false;
            if (!EA::IO::File::Exists(mPath)) {
                mbReadEntryCacheReady = false;
                if (!OpenForWrite(3))
                    return false;
                sSection.sprintf(L"[%s]%s", pSection, kEndLine);
                sEntry.sprintf(L"%ls = %ls%ls", pKey, pValue, kEndLine);
                WriteString(sSection.mpBegin, static_cast<int>(sSection.mpEnd - sSection.mpBegin));
                WriteString(sEntry.mpBegin, static_cast<int>(sEntry.mpEnd - sEntry.mpBegin));
                if (!mbLeaveFileOpen)
                    Close();
                return true;
            }
        }

        if (!mbReadEntryCacheReady) {
            if (!CacheSections(3))
                return false;
        }
        if (!mbFileIsOpenForWriting) {
            if (!mpStream->GetState())
                mpStream->Close();
        }
        if (mpStream->GetState()) {
            if (!OpenForWrite(3))
                return false;
        }

        Alloc alloc;
        WideStr sLowerSection(pSection, alloc);
        sLowerSection.MakeLower();
        WideStr sLowerKey(pKey, alloc);
        sLowerKey.MakeLower();

        MapNode* node;
        {
            MapIter it = mSectionPositionMap.find(sLowerSection);
            node = (MapNode*)it.p;
        }
        if (reinterpret_cast<char*>(node) == reinterpret_cast<char*>(&mSectionPositionMap.mpAnchorSelf)) {
            // Section does not exist yet: append "[section]" and the entry at the end of the file.
            mpStream->SetPosition(0, static_cast<EA::IO::PositionType>(2));
            bool bEndsWithNewline = false;
            if (mpStream->GetPosition(static_cast<EA::IO::PositionType>(0)) > 0) {
                uint32_t ch = 0;
                mpStream->SetPosition(-2, static_cast<EA::IO::PositionType>(1));
                if (mpStream->Read(&ch, 2) == 2)
                    bEndsWithNewline = static_cast<uint16_t>(ch) == 0xd || static_cast<uint16_t>(ch) == 0xa;
            }
            if (mpStream->GetSize() > 0 && !bEndsWithNewline)
                sSection.sprintf(L"%s", kEndLine);
            WriteString(sSection.mpBegin, static_cast<int>(sSection.mpEnd - sSection.mpBegin));
            long position = mpStream->GetPosition(static_cast<EA::IO::PositionType>(0));
            sSection.sprintf(L"[%s]%s", pSection, kEndLine);
            WriteString(sSection.mpBegin, static_cast<int>(sSection.mpEnd - sSection.mpBegin));
            sEntry.sprintf(L"%ls = %ls%ls", pKey, pValue, kEndLine);
            WriteString(sEntry.mpBegin, static_cast<int>(sEntry.mpEnd - sEntry.mpBegin));
            mSectionPositionMap.insert(PairPos(sLowerSection, position));
            {
                WideStr sOrig(pSection, alloc);
                mSectionNameMap.insert(PairStr(sLowerSection, sOrig));
            }
            if (!mbLeaveFileOpen)
                Close();
            return true;
        }

        const unsigned sectionPos = static_cast<unsigned>(node->mValue);
        if (sectionPos < mpStream->GetSize() && mpStream->SetPosition(sectionPos, static_cast<EA::IO::PositionType>(0))) {
            WideStr sLhs;
            WideStr sKeyLower(pKey, alloc);
            WideStr sLine;
            sKeyLower.MakeLower();

            if (GetFileLine(&sLine)) {
                int startPos = static_cast<int>(mpStream->GetPosition(static_cast<EA::IO::PositionType>(0)));
                while (GetFileLine(&sLine)) {
                    WString_ltrim(&sLine);
                    if (static_cast<unsigned>(sLine.mpEnd - sLine.mpBegin) != 0 && sLine.mpBegin[0] != L';') {
                        if (sLine.mpBegin[0] == L'[') {
                            // Next section reached: insert the new entry before it.
                            const unsigned n = mpStream->GetSize() - startPos;
                            wchar_t* const buf = new ("EAIniFile", 0, 0, 0, 0) wchar_t[n];
                            mpStream->SetPosition(startPos, static_cast<EA::IO::PositionType>(0));
                            const int nRead = static_cast<int>(mpStream->Read(buf, n));
                            if (nRead != -1) {
                                mpStream->SetPosition(startPos, static_cast<EA::IO::PositionType>(0));
                                sEntry.sprintf(L"%ls = %ls%ls", pKey, pValue, kEndLine);
                                WriteString(sEntry.mpBegin, static_cast<int>(sEntry.mpEnd - sEntry.mpBegin));
                                mpStream->Write(buf, nRead);
                                mpStream->SetSize(mpStream->GetPosition(static_cast<EA::IO::PositionType>(0)));
                            }
                            delete[] buf;
                            mbReadEntryCacheReady = false;
                            if (!mbLeaveFileOpen)
                                Close();
                            return true;
                        }
                        const unsigned pos = reinterpret_cast<WString16*>(&sLine)->find(L'=', 0);
                        if (pos != static_cast<unsigned>(-1)) {
                            WString_append(&sLhs, sLine, 0, pos);
                            WString_rtrim(&sLhs);
                            sLhs.MakeLower();
                            if (sLhs.mpBegin != sLhs.mpEnd) {
                                reinterpret_cast<WStr6*>(&sLine)->Erase(0, pos + 1);
                                WString_trim(&sLine);
                            }
                        }
                        if (WStr_Equal(sLhs, sKeyLower)) {
                            // Replace the existing entry line.
                            const int nextPos = static_cast<int>(mpStream->GetPosition(static_cast<EA::IO::PositionType>(0)));
                            const unsigned n = mpStream->GetSize() - nextPos;
                            wchar_t* const buf = new ("EAIniFile", 0, 0, 0, 0) wchar_t[n];
                            const int nRead = static_cast<int>(mpStream->Read(buf, n));
                            if (nRead != -1) {
                                mpStream->SetPosition(startPos, static_cast<EA::IO::PositionType>(0));
                                sEntry.sprintf(L"%ls = %ls%ls", pKey, pValue, kEndLine);
                                WriteString(sEntry.mpBegin, static_cast<int>(sEntry.mpEnd - sEntry.mpBegin));
                                WriteString(kEndLine, static_cast<int>(wcslen(kEndLine)));
                                mpStream->Write(buf, nRead);
                                mpStream->SetSize(mpStream->GetPosition(static_cast<EA::IO::PositionType>(0)));
                            }
                            delete[] buf;
                            mbReadEntryCacheReady = false;
                            if (!mbLeaveFileOpen)
                                Close();
                            return true;
                        }
                    }
                    startPos = static_cast<int>(mpStream->GetPosition(static_cast<EA::IO::PositionType>(0)));
                }

                // Entry not found in the section: append it at the end of the file.
                mpStream->SetPosition(0, static_cast<EA::IO::PositionType>(2));
                sEntry.sprintf(L"%ls = %ls%ls", pKey, pValue, kEndLine);
                WriteString(sEntry.mpBegin, static_cast<int>(sEntry.mpEnd - sEntry.mpBegin));
                if (!mbLeaveFileOpen)
                    Close();
                return true;
            }
        }
        if (!mbLeaveFileOpen)
            Close();
    }
    return false;
}

// @ 0x00934d00
int IniFileImpl::EnumerateSections(SectionCallback callback, void* param)
{
    int result = 0;
    if (mbReadEntryCacheReady || CacheSections(1)) {
        uint32_t reserved = 0;
        SectionNameList names;
        MapNode* node = mSectionPositionMap.mpAnchorLeft;
        while (node != (MapNode*)&mSectionPositionMap.mpAnchorSelf) {
            NameNode* pName = mSectionNameMap.find(node->mKey).p;
            if (pName == (NameNode*)mSectionNameMap.end())
                names.push_back(node->mKey);
            else
                names.push_back(pName->mValue);
            ++result;
            node = (MapNode*)RBTreeIncrement((RBNode*)node);
        }
        for (SectionListNode* p = names.begin(); p != names.end(); p = p->mpNext) {
            const wchar_t* pName = p->mValue.mpBegin;
            if (!callback(pName, &reserved, param))
                break;
        }
    } else
        result = -1;
    if (!mbLeaveFileOpen)
        Close();
    return result;
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
extern "C" int __cdecl FUN_00933a50(...);
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_00934ef0 {
    __forceinline void f_s00934ef0(int a8) {
        if (a8 != (int)this) {
            ((eastl::basic_string<wchar_t, eastl::allocator>*)((int)this))->assign((const wchar_t*)(((int)(*(int*)((char*)(a8))))), (const wchar_t*)(((int)(*(int*)((char*)(a8) + 4)))));
        }
    }
};
struct il2c_m2_00934ef0 {
    __forceinline void f_s00934ef0() {
        int t1065;
        t1065 = (int)(*(int*)((char*)this));
        if (t1065 != (int)0) {
            if ((int)*(int*)((char*)(t1065) - 4) != (int)0) {
                operator delete[]((void *)t1065);
            }
        }
    }
};
// @ 0x00934ef0
void PairVec::insert(PairStr* position, const PairStr& value)
{
    int t1070, t1071;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)&value;
        if ((unsigned int)pa8 >= (unsigned int)position) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 32);
            }
        }
        if (t1004 != 0) {
            ((StrPair*)t1004)->StrPair::StrPair(*(StrPair const*)(((int)(t1004 + (-32)))));
        }
        int t1012 = *(int*)((char*)t1003 + 4);
        eastl_do_copy_backward((PairStr *)position, (PairStr *)(t1012 + (-32)), (PairStr *)t1012);
        if (pa8 != (int)position) {
            ((eastl::basic_string<wchar_t, eastl::allocator>*)position)->assign((const wchar_t*)(((int)(*(int*)pa8))), (const wchar_t*)(((int)(*(int*)((char*)pa8 + 4)))));
        }
        ((il2c_m1_00934ef0*)((int)((int)position + 16)))->f_s00934ef0((pa8 + 16));
        *(int*)((char*)t1003 + 4) += 32;
        return;
    }
    int t1034 = (t1004 - *(int*)t1003) >> 5;
    if ((unsigned int)t1034 > 0) {
        t1070 = t1034 + t1034;
    } else {
        t1070 = 1;
    }
    if (t1070 != 0) {
        int t1036 = t1070 * 32;
        t1071 = (int)operator new[]((unsigned int)t1036, (char const *)g_013f2150, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1071 = 0;
    }
    int t1043 = *(int*)t1003;
    int t1044 = (int)FUN_00933a50(t1043, position, t1071);
    eastl_do_move_commit((PairStr *)t1043, (PairStr *)position, (PairStr *)t1071);
    if (t1044 != 0) {
        ((StrPair*)t1044)->StrPair::StrPair(*(StrPair const*)((unsigned int)&value));
    }
    int t1058 = t1044 + 32;
    int t1057 = *(int*)((char*)t1003 + 4);
    int t1072 = (int)FUN_00933a50(position, t1057, t1058);
    eastl_do_move_commit((PairStr *)position, (PairStr *)t1057, (PairStr *)t1058);
    ((il2c_m2_00934ef0*)t1003)->f_s00934ef0();
    *(int*)t1003 = t1071;
    *(int*)((char*)t1003 + 4) = t1072;
    *(int*)((char*)t1003 + 8) = ((t1070 * 32) + t1071);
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
        pMap->mpAnchorLeft = reinterpret_cast<MapNode*>(&pMap->mpAnchorSelf);
        pMap->mpRoot = 0;
        pMap->mColor = 0;
        pMap->mSize = 0;
        pMap->mpAnchorSelf = reinterpret_cast<MapNode*>(&pMap->mpAnchorSelf);
        mbReadEntryCacheReady = false;
    }
    return true;
}

// ---- 0x009350f0: the section index
extern "C" __declspec(dllimport) int __cdecl tolower(int);
struct StrPair;
struct StrInsertResult { void* first; bool second; StrInsertResult(void*, bool); };
struct TrueTag {};
struct StrMap { StrInsertResult DoInsertValue(const StrPair& value, TrueTag); };   // 0x00614f20

// eastl::wstring as this function uses it, with everything retail inlines here.
static __forceinline wchar_t CharToLower(wchar_t c) { return c <= 0xff ? (wchar_t)tolower((unsigned char)c) : c; }
struct BlankFinder { int find(const wchar_t* p, unsigned position); };           // 0x00579af0
struct SectionString {
    enum { npos = -1 };
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;

    SectionString() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
    __forceinline SectionString(const SectionString& x)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        AllocateSelf(x.size() + 1);
        memcpy(mpBegin, x.mpBegin, x.size() * sizeof(wchar_t));
        mpEnd = mpBegin + x.size();
        *mpEnd = 0;
    }
    __forceinline explicit SectionString(const wchar_t* p) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; RangeInitialize(p); }
    ~SectionString() { Free(); }
    __forceinline void Free()
    {
        if (((int)((char*)mpCapacity - (char*)mpBegin) & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    void assign(const wchar_t* first, const wchar_t* last)
    {
        ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(first, last);
    }
    __declspec(noinline) void make_lower()                                       // 0x005e8e80
    {
        for (wchar_t* p = mpBegin; p < mpEnd; ++p) {
            const unsigned c = *p;
            *p = (wchar_t)(c <= 0xff ? (wchar_t)tolower(c & 0xff) : c);
        }
    }
    // the first character of [p1Begin, p1End) that is not in [p2Begin, p2End)
    __declspec(noinline) static const wchar_t* FindFirstNotOf(const wchar_t* p1Begin, const wchar_t* p1End,   // 0x005497e0
                                                              const wchar_t* p2Begin, const wchar_t* p2End)
    {
        for (; p1Begin != p1End; ++p1Begin) {
            const wchar_t* p2;
            for (p2 = p2Begin; p2 != p2End; ++p2)
                if (*p1Begin == *p2)
                    break;
            if (p2 == p2End)
                return p1Begin;
        }
        return p1End;
    }
    __declspec(noinline) void AllocateSelf(unsigned n)                           // 0x00429760
    {
        if (n > 1) {
            mpBegin = (wchar_t*)operator new[](n * sizeof(wchar_t), "EASTL", 0, 0, g_13ebb38, 0xd1);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString16;
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
    }
    __declspec(noinline) void RangeInitialize(const wchar_t* p)                   // 0x00579a90
    {
        const unsigned n = Length(p);
        AllocateSelf(n + 1);
        memcpy(mpBegin, p, n * sizeof(wchar_t));
        mpEnd = mpBegin + n;
        *mpEnd = 0;
    }
    __declspec(noinline) void rtrim()                                            // 0x005541e0
    {
        while (mpEnd != mpBegin && (mpEnd[-1] == L' ' || mpEnd[-1] == L'\t'))
            *--mpEnd = 0;
    }
    __forceinline void MakeLower()
    {
        for (wchar_t* p = mpBegin; p < mpEnd; ++p)
            *p = (wchar_t)CharToLower(*p);
    }
    __forceinline unsigned find(wchar_t c, unsigned position) const
    {
        if (position < size()) {
            const wchar_t* p = mpBegin + position;
            while (p != mpEnd && *p != c)
                ++p;
            if (p != mpEnd)
                return (unsigned)(p - mpBegin);
        }
        return (unsigned)npos;
    }
    __forceinline void assign(const SectionString& x, unsigned position, unsigned n)
    {
        assign(x.mpBegin + position, x.mpBegin + position + Min(n, x.size() - position));
    }
    static unsigned Length(const wchar_t* p)
    {
        const wchar_t* end = p;
        while (*end) ++end;
        return (unsigned)(end - p);
    }
    unsigned find_first_not_of(const wchar_t* p, unsigned position, unsigned n) const
    {
        if (position <= size()) {
            const wchar_t* const result = FindFirstNotOf(mpBegin + position, mpEnd, p, p + n);
            if (result != mpEnd)
                return (unsigned)(result - mpBegin);
        }
        return (unsigned)npos;
    }
    static const unsigned& Min(const unsigned& a, const unsigned& b) { return b < a ? b : a; }
    wchar_t* erase(wchar_t* first, wchar_t* last)
    {
        if (first != last) {
            memmove(first, last, ((unsigned)(mpEnd - last) + 1) * sizeof(wchar_t));
            mpEnd -= (last - first);
        }
        return first;
    }
    __forceinline void erase(unsigned position, unsigned n)
    {
        erase(mpBegin + position, mpBegin + position + Min(n, size() - position));
    }
};
struct SectionPosition {                                        // eastl::pair<wstring, long>
    SectionString first;
    long          second;
    __declspec(noinline) SectionPosition(const SectionString& name, const long& position) : first(name), second(position) {}   // 0x008d6580
    __forceinline ~SectionPosition() {}
};
struct SectionName {                                            // eastl::pair<wstring, wstring>
    SectionString first;
    SectionString second;
    __declspec(noinline) SectionName(const SectionString& key, const SectionString& name) : first(key), second(name) {}        // 0x0088c0d0
    __declspec(noinline) SectionName(const SectionName& x) : first(x.first), second(x.second) {}                               // 0x00614990
    __forceinline ~SectionName() {}
};
// The strings and pairs above are EASTL inlines.  This object had its own copies of them, so the compiler saw that they
// keep no pointer to their arguments.

// @ 0x009350f0
// Reads the whole file once and remembers where each [section] starts and how its name is spelled.
bool IniFileImpl::LoadSectionNames(int accessFlags)
{
    mSectionPositionMap.clear();
    mbReadEntryCacheReady = false;
    if (mpStream && (mpStream->GetAccessFlags() == accessFlags || OpenForWrite(accessFlags))) {
        SectionString line;
        SectionString name;
        SectionString lowerName;

        mpStream->SetPosition(0, (EA::IO::PositionType)0);
        long position = mpStream->GetPosition((EA::IO::PositionType)0);
        while (GetFileLine((WideStr*)&line)) {
            const wchar_t blanks[3] = { L' ', L'\t', 0 };
            line.erase(0, line.find_first_not_of(blanks, 0, SectionString::Length(blanks)));

            if (!line.empty() && line.mpBegin[0] == L'[') {
                for (unsigned close = 1, length = line.size(); close < length; ++close) {
                    if (line.mpBegin[close] == L']') {
                        if (close >= 2) {
                            const wchar_t* const first = line.mpBegin + 1;
                            name.assign(first, first + (close - 1));
                            lowerName.assign(name.mpBegin, name.mpEnd);
                            lowerName.make_lower();
                            const SectionPosition entry(lowerName, position);
                            ((WStringTree_s00934260*)&mSectionPositionMap)->DoInsertValue(*(const WStringTree_s00934260::value_type*)&entry, eastl_00934260::true_type());
                            const SectionName spelling(lowerName, name);
                            ((StrMap*)&mSectionNameMap)->DoInsertValue(*(const StrPair*)&spelling, TrueTag());
                        }
                        break;
                    }
                }
            }
            position = mpStream->GetPosition((EA::IO::PositionType)0);
        }

        mbReadEntryCacheReady = true;
        return true;
    }
    return false;
}

struct Anchor_00935450 {
    Anchor_00935450* mpRight;
    Anchor_00935450* mpLeft;
    Anchor_00935450* mpParent;
    char mColor;
};
struct Tree_00935450 {
    int mCompare;
    Anchor_00935450 mAnchor;   // +0x04
    int mnSize;                  // +0x14
    int mAllocator;              // +0x18
    Tree_00935450() : mAnchor(), mnSize(0) { Reset(); }
    void Reset()
    {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct IniStream_00935450 : FileStreamRaw {
    IniStream_00935450() { ctor(0); }
};
struct IniFile_00935450 {
    wchar_t mPath[260];              // +0x004
    IniStream_00935450 mFileStream;   // +0x20c
    EA::IO::IStream* mpStream;       // +0x438
    int mEncoding;                   // +0x43c
    bool mbFileIsOpenForWriting;     // +0x440
    bool mbLeaveFileOpen;            // +0x441
    bool mbReadEntryCacheReady;      // +0x442
    Tree_00935450 mSectionPositionMap;   // +0x444
    Tree_00935450 mSectionNameMap;       // +0x460
    IniFile_00935450(const wchar_t* path, uint8_t flags);
    virtual void Slot0();
};
// @ 0x00935450
IniFile_00935450::IniFile_00935450(const wchar_t* path, uint8_t flags)
    : mpStream(0),
      mEncoding(8),
      mbFileIsOpenForWriting(false),
      mbLeaveFileOpen((flags & 1) != 0),
      mbReadEntryCacheReady(false)
{
    mPath[0] = 0;
    ((IniFileImpl*)this)->SetPath(path);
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
        operator delete[](this);
    return this;
}

// eastl::vector<eastl::pair<wstring, wstring>> as EnumEntries uses it.
struct EntryList {
    SectionName* mpBegin;
    SectionName* mpEnd;
    SectionName* mpCapacity;
    uint32_t     mAllocator[2];

    EntryList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~EntryList()
    {
        DoDestroyValues(mpBegin, mpEnd);
        DoFree(mpBegin);
    }
    __declspec(noinline) void reserve(unsigned n)                                   // 0x009343c0
    {
        if (n > (unsigned)(mpCapacity - mpBegin)) {
            SectionName* const pNew = (SectionName*)operator new[](n * sizeof(SectionName), g_13f2150, 0, 0, g_13ebb38, 0xd1);
            SectionName* pNewEnd = pNew;
            for (SectionName* p = mpBegin; p != mpEnd; ++p, ++pNewEnd)
                ::new (pNewEnd) SectionName(*p);
            DoDestroyValues(mpBegin, mpEnd);
            DoFree(mpBegin);
            mpBegin = pNew;
            mpEnd = pNewEnd;
            mpCapacity = pNew + n;
        }
    }
    __declspec(noinline) void DoDestroyValues(SectionName* first, SectionName* last)   // 0x00933df0
    {
        for (; first < last; ++first)
            first->~SectionName();
    }
    void DoFree(SectionName* p)
    {
        if (p && reinterpret_cast<int*>(p)[-1])
            operator delete[](p);
    }
    __forceinline void push_back(const SectionName& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) SectionName(value);
        else
            reinterpret_cast<PairVec*>(this)->insert(reinterpret_cast<PairStr*>(mpEnd), reinterpret_cast<const PairStr&>(value));
    }
};

// Calls `callback` with every key and value of a section, until it returns false.  Returns the number of entries, or
// -1 when the file cannot be read.
// @ 0x00935560
int IniFileImpl::EnumEntries(const wchar_t* pSection, EntryCallback callback, void* param)
{
    int result = 0;
    SectionString key;
    SectionString line;
    SectionString section(pSection);

    if (mbReadEntryCacheReady || CacheSections(1)) {
        section.MakeLower();
        MapNode* const node = (MapNode*)((WStringTree_s00934260*)&mSectionPositionMap)->find((const WString_s00934260&)section).mpNode;
        if (node != (MapNode*)&mSectionPositionMap.mpAnchorSelf) {
            if (mpStream->SetPosition(node->mValue, (EA::IO::PositionType)0) && GetFileLine((WideStr*)&line)) {
                EntryList entries;
                entries.reserve(64);
                while (GetFileLine((WideStr*)&line)) {
                    const wchar_t blanks[3] = { L' ', L'\t', 0 };
                    line.erase(0, line.find_first_not_of(blanks, 0, SectionString::Length(blanks)));
                    if (!line.empty() && line.mpBegin[0] != L';') {
                        if (line.mpBegin[0] == L'[')
                            break;
                        const unsigned equals = line.find(L'=', 0);
                        if (equals != (unsigned)SectionString::npos) {
                            key.assign(line, 0, equals);
                            key.rtrim();
                            if (!key.empty()) {
                                ((WStr6*)&line)->Erase(0, equals + 1);
                                const wchar_t spaces[3] = { L' ', L'\t', 0 };
                                ((WStr6*)&line)->Erase(0, ((BlankFinder*)&line)->find(spaces, 0));
                                line.rtrim();
                                entries.push_back(SectionName(key, line));
                                ++result;
                            }
                        }
                    }
                }
                for (SectionName* p = entries.mpBegin; p != entries.mpEnd; ++p) {
                    const SectionName entry(*p);
                    if (!callback(entry.first.mpBegin, entry.second.mpBegin, param))
                        break;
                }
            }
        }
    } else
        result = -1;
    if (!mbLeaveFileOpen)
        Close();
    return result;
}
