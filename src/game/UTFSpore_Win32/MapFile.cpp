// src/game/UTFSpore_Win32/MapFile.cpp -- migrated from slice(s) s0091b5d0, s0091c640 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/MapFile.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/IO/FileStream.h"
#include "EA/IO/StreamAdapter.h"
#include "eastl/string.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/Allocator/StackAllocator.h"
#include "game/types.h"
#include "eastl/map.h"
#include "EA/Dasm/DisassemblerX86.h"
#include <string.h>
inline void* operator new(unsigned, void* p) { return p; }
extern "C" char g_s_eastl[];
extern "C" unsigned __cdecl strlen(const char*);
#pragma intrinsic(strlen)
extern "C" int __cdecl memcmp(const void*, const void*, unsigned);
#pragma intrinsic(memcmp)
namespace eastl { inline __declspec(noinline) int Compare(const char* p1, const char* p2, unsigned n) { return memcmp(p1, p2, n); } }  // 0x005f7870
extern "C" char g_s_srcpath[];
void operator delete[](void*);  // 0x00f47380
namespace eastl {
struct String8 {  // defined in UTFSpore_Win32/HTTPClient.cpp
    eastl::String8& assignRange(char const*, char const*);  // 0x00942e50
};
template <int N> struct FixedString {  // defined in UTFSpore_Win32/HTTPClient.cpp
    FixedString* assign(char const*);  // 0x00943570
};
rbtree_node_base* RBTreeDecrement(const rbtree_node_base* node);  // 0x009215c0
template <> basic_string<wchar_t>& basic_string<wchar_t>::assign(const wchar_t* first, const wchar_t* last);  // 0x00423650
}
namespace EA {
namespace Text {
const char* GetTextLine(const char* begin, const char* end, const char** next);  // 0x0093d0b0
}
namespace IO {
class IStream_s0093_a9d0;
class StreamBuffer {  // defined in UTFSpore_Win32/EAStreamBuffer.cpp (0x34 bytes)
public:
    StreamBuffer(unsigned readSize, unsigned writeSize, IStream_s0093_a9d0* stream);  // 0x0093b530
    virtual ~StreamBuffer();                                                          // 0x0093b5a0
    void* mpStream;
    unsigned mState[11];
};
}
}
namespace SP {
namespace Pollen {
struct String8 {  // defined in SPGonzago/SPGonzagoDebug.cpp
    String8* erase(unsigned pos, unsigned n);  // 0x0061e200
};
inline __declspec(noinline) const char* FindFirstNotOf(const char* first1, const char* last1, const char* first2, const char* last2)  // 0x0061df60
{
  for (; first1 != last1; ++first1) {
    const char* it = first2;
    for (; it != last2; ++it) {
      if (*first1 == *it) break;
    }
    if (it == last2) return first1;
  }
  return last1;
}
}
}
struct EStr {  // defined in SPEditors/SPPlayModeUI.cpp
    unsigned find_last_of(const char* set, unsigned pos) const;  // 0x0091bec0
};
struct String8Local {  // defined in SPEngine/SPPropertyManager.cpp
    String8Local& assign(const char* s);  // 0x006a4380
};
int UndecorateName(const char* in, char* out, unsigned outSize, int flags);  // 0x0091b840
namespace eastl {
class cString8 {  // defined in UTFSpore_Win32/Parser.cpp
public:
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    static const unsigned& Min(const unsigned& a, const unsigned& b) { return b < a ? b : a; }
    static const int& Min(const int& a, const int& b) { return b < a ? b : a; }
    static int CompareRange(const char* pBegin1, const char* pEnd1, const char* pBegin2, const char* pEnd2)
    {
        const int n1 = (int)(pEnd1 - pBegin1);
        const int n2 = (int)(pEnd2 - pBegin2);
        const int nMin = Min(n1, n2);
        const int nResult = eastl::Compare(pBegin1, pBegin2, (unsigned)nMin);
        return nResult ? nResult : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0));
    }
    __declspec(noinline) int comparei(unsigned pos, unsigned n, const char* p) const  // 0x008417c0
    {
        return CompareRange(mpBegin + pos, mpBegin + pos + Min(n, (unsigned)(mpEnd - mpBegin) - pos), p, p + (unsigned)strlen(p));
    }
public:
    void RangeInitialize(int);
};
}
template <class T, int A> struct vector_s0047_3e40 {  // defined in SPGonzago/_at_00470000.cpp
    void resize(unsigned n, const T& value);  // 0x004746c0
};
struct TrackVec {  // defined in SPAudio/SPAudioObjectPixie.cpp
    void DoInsertValue(int*, int*);  // 0x00a3d6e0
};

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) int __cdecl sscanf(const char* buffer, const char* format, ...);
extern "C" __declspec(dllimport) void* __cdecl memmove(void* dst, const void* src, unsigned n);
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned n);
extern "C" int __cdecl strcmp(const char* a, const char* b);
extern char gEmptyString;  // 0x01667bac (eastl empty-string sentinel, 2 bytes)
extern "C" char g_143ce8c[];  // 0x0143ce8c (MapFileMSVC vtable)
extern "C" char g_143ce60[];  // 0x0143ce60 (MapFileGCC3 vtable)
extern "C" char g_13f68c4[];  // 0x013f68c4 (base-class vtable)
extern wchar_t gEmptyString16[];  // 0x01667bac (wide empty-string sentinel)
#pragma intrinsic(strcmp)

// ---- items of slice s0091b5d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_vtbl_mapfile[];      // 0x0143ce60
extern "C" char g_s_eastl[] = "EASTL";           // 0x013f2150  "EASTL"
extern "C" char g_s_srcpath[];         // 0x013ebb38
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
struct Vec12;
struct Vec16;


struct cString8 {
    char* a; char* b; char* c;
    __declspec(noinline) void* Init(const char* p)  // 0x0057cb10: copies the string p points to
    {
        a = 0;
        b = 0;
        c = 0;
        RangeInitialize(((const cString8*)p)->a, ((const cString8*)p)->b);
        return this;
    }
    void RangeInitialize(const char* first, const char* last)
    {
        RangeInitialize((int)(last - first) + 1);
        memcpy(a, first, (unsigned)(last - first));
        b = a + (last - first);
        *b = 0;
    }
    void RangeInitialize(int n);                    // 0x00475ab0
};
extern "C" void  RBTreeInsert_009216a0(void* node, void* parent, void* header, int side) throw(...); // 0x009216a0
struct RbtreeVal { u32 mKey; void* mData; u32 mExtra; };
struct MapRBTreeIter {   // eastl::rbtree_iterator (non-POD: returned through a hidden pointer)
    u8* mpNode;
    MapRBTreeIter(u8* p) : mpNode(p) {}
};
struct MapRBTree {   // eastl::rbtree<u32 key, 12-byte value>: anchor at +4, size at +0x14
    MapRBTreeIter DoInsertValueImpl(u8* parent, const u32* value, bool side);   // 0x0091bf80
};
struct MapNode { void* vtable; char pad[4]; __declspec(noinline) void* DoCreateNode(const void* src); }; // 0x0091c140
struct Vec12 { u32* mpBegin; u32* mpEnd; u32* mpCap;
    __declspec(noinline) void Push(const u32* v);            // 0x0091c490
};
struct Elem16_s0091_c4d0 { u32 a, b, c, d; };   // 16-byte element
struct Vec16 { Elem16_s0091_c4d0* mpBegin; Elem16_s0091_c4d0* mpEnd; Elem16_s0091_c4d0* mpCap;
    __declspec(noinline) Elem16_s0091_c4d0* Insert(Elem16_s0091_c4d0* pos, const Elem16_s0091_c4d0* v);  // 0x0091c4d0
    void DoInsertValue(Elem16_s0091_c4d0* pos, const Elem16_s0091_c4d0* v);         // 0x0092a100
};
struct StrStub { char* mpBegin; char* mpEnd; char* mpCap; __declspec(noinline) void* AllocCopy(u32 n, const unsigned char& value, const char& alloc); };
struct MapFile {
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
    u16   mStride;          // 0x4a
    u16   mCount;           // 0x4c
    u16   mSel;             // 0x4e

    u8    Open(void* source);                       // 0x0091bd40
    u8    ReadSymbolBytes(int idx, u8* dst);        // 0x0091bd70
    u8    Parse(u8* buf);                           // 0x0091bb00
    u8    ReadRecord(u8* dst);                      // 0x0091bc30
    u8*   FindByAddress(u8* dst, u32 addr);         // 0x0091bdd0
    u8    CompareName(const char* other, u8* scratch); // 0x0091bce0
    u8    Reset();                                  // 0x0091beb0
    void* CtorEmpty();                              // 0x0091c0a0
    __declspec(noinline) void  FreeStringsA();                           // 0x0091c0c0
    __declspec(noinline) void  FreeStringsB();                           // 0x0091c100
    __declspec(noinline) void* StrStubInit(const char* b, unsigned n);// 0x0091c2d0
    __declspec(noinline) void* RbtreeValCtor(u32* key, const void* src);  // 0x0091c310
    __declspec(noinline) void* ListPushString(const char* s);             // 0x0091c330
    __declspec(noinline) void  ListClear();                               // 0x0091c380
};
// ---- items of slice s0091b5d0 end

// ---- items of slice s0091c640 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __cdecl sscanf(const char* buffer, const char* format, ...);
extern "C" __declspec(dllimport) void* __cdecl memmove(void* dst, const void* src, unsigned n);
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned n);
extern "C" int __cdecl strcmp(const char* a, const char* b);
void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                   // 0x00f473a0
void operator delete(void* p);                  // 0x00f47380
extern char gEmptyString;  // 0x01667bac (eastl empty-string sentinel, 2 bytes)
namespace {

const char kEastlAllocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

using EA::IO::FileStream;

// ---- eastl::vector<unsigned char> (fill constructor, inlined dtor test).
struct ByteVector {
    unsigned char* mpBegin;
    unsigned char* mpEnd;
    unsigned char* mpCapacity;
    unsigned mAlloc[2];
    ByteVector(unsigned n, const unsigned char& value, const char& alloc)  // 0x0091c540
    {
        reinterpret_cast<StrStub*>(this)->AllocCopy(n, value, alloc);
    }
};

// ---- eastl::basic_string<wchar_t, allocator> (3 pointers + allocator).
struct StringW {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    unsigned mAlloc;
    StringW()
    {
        mpCapacity = gEmptyString16 + 1;
        mpBegin = gEmptyString16;
        mpEnd = gEmptyString16;
    }
    void assign(const wchar_t* first, const wchar_t* last)  // 0x00423650
    {
        reinterpret_cast<eastl::basic_string<wchar_t>*>(this)->assign(first, last);
    }
};

// ---- eastl::basic_string<char, allocator> (3 pointers + allocator).
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    unsigned mAlloc;
    void assign(const char* s)  // 0x006a4380
    {
        reinterpret_cast<String8Local*>(this)->assign(s);
    }
};

// A string built from a C string, as the temporary that push_back copies.
struct StringFromText : String {
    __forceinline explicit StringFromText(const char* p)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(p, p + strlen(p));
    }
    ~StringFromText()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete(mpBegin);
    }
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new(n, "EASTL", 0, 0, kEastlAllocFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = &gEmptyString;
            mpCapacity = &gEmptyString + 1;
        }
    }
    __forceinline void RangeInitialize(const char* first, const char* last)
    {
        AllocateSelf((unsigned)(last - first) + 1);
        mpEnd = CharStringUninitializedCopy(first, last, mpBegin);
        *mpEnd = 0;
    }
    static __forceinline char* CharStringUninitializedCopy(const char* first, const char* last, char* dest)
    {
        memcpy(dest, first, (unsigned)(last - first));
        return dest + (last - first);
    }
};

// ---- eastl::fixed_string<char, 256> (0x114 bytes: begin, end, cap, alloc, pool, buffer).
struct FixedString {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    unsigned mAlloc;
    char* mpPool;
    char mBuffer[256];
    FixedString()
    {
        mpPool = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 256;
        *mpBegin = 0;
    }
    FixedString(const char* p, unsigned n)                          // 0x0091c2d0
    {
        reinterpret_cast<MapFile*>(this)->StrStubInit(p, n);
    }
    ~FixedString() { DeallocateSelf(); }
    void DeallocateSelf()                                           // 0x00919a40
    {
        if (mpCapacity - mpBegin > 1 && mpBegin && mpBegin != mpPool)
            operator delete(mpBegin);
    }
    void assign(const char* first, const char* last)                // 0x00942e50
    {
        reinterpret_cast<eastl::String8*>(this)->assignRange(first, last);
    }
    int comparei(unsigned pos, unsigned n, const char* s) const     // 0x008417c0
    {
        return reinterpret_cast<const eastl::cString8*>(this)->comparei(pos, n, s);
    }
    __forceinline unsigned find_last_of(const char* set, unsigned pos) const     // 0x0091bec0
    {
        return reinterpret_cast<const EStr*>(this)->find_last_of(set, pos);
    }
    void assignCStr(const char* s)                                  // 0x00943570
    {
        reinterpret_cast<eastl::FixedString<64>*>(this)->assign(s);
    }
    void erase(unsigned pos, unsigned n)                            // 0x0061e200
    {
        reinterpret_cast<SP::Pollen::String8*>(this)->erase(pos, n);
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    const char* c_str() const { return mpBegin; }
    unsigned find_first_not_of(const char* set, unsigned n) const
    {
        const char* const p = SP::Pollen::FindFirstNotOf(mpBegin, mpEnd, set, set + n);
        if (p != mpEnd)
            return (unsigned)(p - mpBegin);
        return (unsigned)-1;
    }
    static const unsigned& MinAlt(const unsigned& a, const unsigned& b) { return b < a ? b : a; }
    char* eraseRange(char* first, char* last)
    {
        if (first != last) {
            memmove(first, last, (unsigned)(mpEnd - last) + 1);
            mpEnd -= last - first;
        }
        return first;
    }
    void eraseFront(unsigned n) { eraseRange(mpBegin, mpBegin + MinAlt(n, size())); }
};

unsigned __int64 GetModuleBase(int);                                // 0x0091a1d0

struct Symbol {  // MapFileMSVC::Symbol, 0x2c bytes
    unsigned mSegment;
    unsigned mOffset;
    String mSymbol;
    unsigned mRVA;
    String mSourceObj;
    Symbol()  // 0x0091c0a0: both strings start on the empty sentinel
    {
        mSymbol.mpBegin = &gEmptyString;
        mSymbol.mpEnd = &gEmptyString;
        mSymbol.mpCapacity = &gEmptyString + 1;
        mSourceObj.mpBegin = &gEmptyString;
        mSourceObj.mpEnd = &gEmptyString;
        mSourceObj.mpCapacity = &gEmptyString + 1;
    }
    ~Symbol()   // 0x0091c0c0
    {
        reinterpret_cast<MapFile*>(this)->FreeStringsA();
    }
};

struct SymbolPair {  // pair<const unsigned, Symbol>, 0x30 bytes
    unsigned first;
    unsigned char second[sizeof(Symbol)];  // a Symbol, built and destroyed by the calls below
    SymbolPair(const unsigned& key, const Symbol& sym)  // 0x0091c310
    {
        reinterpret_cast<MapFile*>(this)->RbtreeValCtor(const_cast<unsigned*>(&key), &sym);
    }
    SymbolPair() {}
    SymbolPair& Construct(const unsigned& key, const Symbol& sym)  // 0x0091c310, by the address it returns
    {
        return *static_cast<SymbolPair*>(
            reinterpret_cast<MapFile*>(this)->RbtreeValCtor(const_cast<unsigned*>(&key), &sym));
    }
    ~SymbolPair()                                       // 0x0091c100
    {
        reinterpret_cast<MapFile*>(this)->FreeStringsB();
    }
};

struct InsertResult {  // pair<iterator, bool>
    void* it;
    bool inserted;
};

struct SymbolNode;  // rbtree_node<pair<const unsigned, Symbol>> (0x40 bytes)

struct SymbolMap {  // eastl::map<unsigned, Symbol>
    uint32_t mCompare;                 // +0x00  (the comparator)
    eastl::rbtree_node_base mAnchor;   // +0x04  {right, left = begin, parent = root, color}
    uint32_t mnSize;                   // +0x14
    uint32_t mAllocator;               // +0x18
    SymbolMap() : mAnchor(), mnSize(0)
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    InsertResult* insert(InsertResult* out, const SymbolPair& v);  // 0x0091cc30
    __declspec(noinline) void DoNukeSubtree(SymbolNode* node);     // 0x0091ca40
};

}  // namespace

// eastl::map<unsigned, FileLineEntry> is outside the anonymous namespace: so ltcg/0091c9b0.cpp names its members.
struct FileLineEntry {
    String* mpFile;
    int mLine;
    FileLineEntry() : mpFile(0), mLine(0) {}
};
struct FileLineMap {  // eastl::map<unsigned, pair<String*, int>>
    uint32_t mCompare;                 // +0x00  (the comparator)
    eastl::rbtree_node_base mAnchor;   // +0x04  {right, left = begin, parent = root, color}
    uint32_t mnSize;                   // +0x14
    uint32_t mAllocator;               // +0x18
    FileLineMap() : mAnchor(), mnSize(0)
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    FileLineEntry& operator[](const unsigned& key);  // 0x0091c9b0
    struct iterator {
        eastl::rbtree_node_base* mpNode;
        iterator() {}
        explicit iterator(eastl::rbtree_node_base* p) : mpNode(p) {}
        iterator(const iterator& x) : mpNode(x.mpNode) {}
    };
    struct value_type {
        const unsigned first;
        FileLineEntry second;
        value_type(const unsigned& k, const FileLineEntry& v) : first(k), second(v) {}
        explicit value_type(const unsigned& k) : first(k), second() {}
    };
    struct true_type {};
    iterator DoInsertValue(iterator position, const value_type& value, true_type);   // 0x0091c3c0
    iterator insert(iterator position, const value_type& value) { return DoInsertValue(position, value, true_type()); }
};

namespace {

struct StringNode {
    StringNode* mpNext;
    StringNode* mpPrev;
    String mValue;
};
struct StringList {  // eastl::list<String>
    StringNode* mpNext;
    StringNode* mpPrev;
    unsigned mnSize;
    StringList()
    {
        mpNext = (StringNode*)this;
        mpPrev = (StringNode*)this;
    }
    void Destroy()                    // 0x0091c380 (eastl::list<String> destructor)
    {
        reinterpret_cast<MapFile*>(this)->ListClear();
    }
    void push_back(const String& s)   // 0x0091c330
    {
        reinterpret_cast<MapFile*>(this)->ListPushString(reinterpret_cast<const char*>(&s));
    }
};

struct Group {
    unsigned mSegment, mOffset, mLength;
};
struct GroupVector {
    Group* mpBegin;
    Group* mpEnd;
    Group* mpCapacity;
    unsigned mAlloc;
    GroupVector()
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
    }
    void push_back(const Group& g)   // 0x0091c490
    {
        reinterpret_cast<Vec12*>(this)->Push(&g.mSegment);
    }
};
struct UIntVector {
    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCapacity;
    unsigned mAlloc[2];
    UIntVector()
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    unsigned& operator[](unsigned i) { return *(mpBegin + i); }
    void resize(unsigned n, const unsigned& value)  // 0x004746c0
    {
        reinterpret_cast<vector_s0047_3e40<unsigned, 4>*>(this)->resize(n, value);
    }
};

// ---- caller-owned destination for a resolved address representation.
//      mFileName/mSymbol are eastl::fixed_string<char, 256> buffers (0x114 each).
struct AddressRepText {
    FixedString mFileName;   // +0x000
    FixedString mSymbol;     // +0x114
};
struct AddressRep {
    unsigned mFileLine;      // +0x00
    unsigned mRVA;           // +0x04
};
// MapFileGCC3's destination record: offset at +0x04, symbol text at +0x114.
struct GccAddressRep {
    unsigned mFlags;         // +0x000
    int mOffset;             // +0x004
    char mReserved[0x10c];   // +0x008 (caller-owned, untouched here)
    FixedString mSymbol;     // +0x114
};

// ---- EA::Callstack::MapFileGCC3::EntryPair
struct EntryPair {
    unsigned __int64 mAddress;   // +0x00
    char* mpSymbol;              // +0x08
    unsigned mPad;               // +0x0c
};
// ---- eastl::vector<EntryPair, sp_vector_allocator> (0x14 bytes)
inline void FillN(EntryPair* first, unsigned n, const EntryPair& value)
{
    for (; n > 0; --n, ++first)
        ::new (first) EntryPair(value);
}
struct EntryPairVectorBase {
    EntryPair* mpBegin;      // +0x00
    EntryPair* mpEnd;        // +0x04
    EntryPair* mpCapacity;   // +0x08
    unsigned mAlloc;         // +0x0c
    unsigned mPad;           // +0x10
    __forceinline explicit EntryPairVectorBase(unsigned n)
    {
        EntryPair* p = (EntryPair*)operator new[](n * sizeof(EntryPair), g_s_eastl, 0, 0, g_s_srcpath, 0xd1);
        mpCapacity = p + n;
        mpBegin = p;
        mpEnd = p;
    }
};
struct EntryPairVector : EntryPairVectorBase {
    __forceinline explicit EntryPairVector(unsigned n)
        : EntryPairVectorBase(n)
    {
        FillN(mpBegin, n, EntryPair());
        mpEnd = mpBegin + n;
    }
    __forceinline ~EntryPairVector();
    void clear();
};

struct AddressLess {};

using EA::Allocator::StackAllocator;
// StackAllocator::Malloc, which retail expands in place.
__forceinline void* StackMalloc(StackAllocator& a, unsigned n)
{
    n = (n + 7) & ~7u;
    if ((int)(a.mpCurrentBlockEnd - a.mpCurrentObjectBegin) - (int)n < 0 && !a.AllocateNewBlock(n))
        return 0;
    char* p = a.mpCurrentObjectBegin;
    a.mpCurrentObjectEnd = a.mpCurrentObjectBegin = p + n;
    return p;
}

struct PathString : StringW {
    PathString()
    {
        mpBegin = (wchar_t*)gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    __forceinline ~PathString()
    {
        if ((((int)mpCapacity - (int)mpBegin) & ~1) > 2 && mpBegin)
            operator delete(mpBegin);
    }
};
struct IMapFile {
    void* vtable;                     // +0x00
    __forceinline IMapFile(void* pVtable) : vtable(pVtable) {}
    __forceinline ~IMapFile() { vtable = g_13f68c4; }
};
struct MapFileGCC3 : IMapFile {
    bool mbLoadAttempted;             // +0x04
    PathString msMapFilePath;         // +0x08
    EntryPairVector mEntryPairArray;  // +0x18
    StackAllocator mStackAllocator;   // +0x2c
    unsigned __int64 mBaseAddress;    // +0x50

    MapFileGCC3();                    // 0x0091c210
    bool Load();                      // 0x0091c640
    int Init(const wchar_t* path, bool deferLoad);  // 0x0091cbd0
    bool Shutdown();                  // 0x0091c8b0
    int GetAddressRep(unsigned flags, unsigned address, FixedString* pRepArray,
                      int* pIntValueArray);  // 0x0091c900
    ~MapFileGCC3();                   // 0x0091cb40
};

struct MapFileMSVC {
    void* vtable;                 // +0x00
    bool mbLoadAttempted;         // +0x04
    StringW msMapFilePath;        // +0x08
    unsigned __int64 mBaseAddress;  // +0x18
    SymbolMap mAddressToSymbolMap;  // +0x20
    StringList mLineFilenameList;   // +0x3c
    FileLineMap mAddressToFileLineMap;  // +0x48
    UIntVector mSectionArray;       // +0x64
    GroupVector mGroupArray;        // +0x78

    MapFileMSVC();                  // 0x0091d480
    bool Load();                    // 0x0091ccf0
    int Init(const wchar_t* path, bool deferLoad);  // 0x0091d520
    int GetAddressRep(unsigned flags, unsigned address, AddressRepText* text,
                      AddressRep* out);  // 0x0091d580
};

inline unsigned strlen_(const char* s)
{
    const char* p = s;
    while (*p++)
        ;
    return p - s - 1;
}
}  // namespace
// ---- items of slice s0091c640 end


// @ 0x0091beb0
u8 MapFile::Reset()
{
    u8* p = (u8*)this;
    *(u8*)(p + 4) = 0;
    *(u32*)(p + 0x18) = 0;
    *(u32*)(p + 0x1c) = 0;
    return 1;
}

// @ 0x0091bf30
__declspec(noinline) EntryPair* LowerBoundAddress(EntryPair* first, EntryPair* last, const EntryPair* key, AddressLess)
{
    unsigned char* base = (unsigned char*)first;
    int n = (int)((unsigned char*)last - base) >> 4;
    while (n > 0) {
        int half = n >> 1;
        unsigned char* mid = base + (half << 4);
        if (!(key->mAddress < ((EntryPair*)mid)->mAddress)) {
            base = mid + 0x10;
            n += -half - 1;
        } else
            n = half;
    }
    return (EntryPair*)base;
}

// @ 0x0091bf80
MapRBTreeIter MapRBTree::DoInsertValueImpl(u8* parent, const u32* value, bool side)
{
    u8* self = (u8*)this;
    int dir;
    if (side || parent == self + 4 || *value < *(u32*)(parent + 0x10))
        dir = 0;   // left
    else
        dir = 1;   // right
    u8* node = (u8*)operator new[](0x1c, g_s_eastl, 0, 0, g_s_srcpath, 0xd1);
    u8* slot = node + 0x10;
    if (slot != 0) {
        *(u32*)slot = value[0];
        *(u32*)(slot + 4) = value[1];
        *(u32*)(slot + 8) = value[2];
    }
    RBTreeInsert_009216a0(node, parent, self + 4, dir);
    ++*(u32*)(self + 0x14);
    return MapRBTreeIter(node);
}
// @ 0x0091c0a0
void* MapFile::CtorEmpty()
{
    wchar_t* e0 = gEmptyString16;
    wchar_t* e1 = gEmptyString16 + 1;
    mpStream = e0;
    mpStr0 = e0;
    mpStr0End = e1;
    mpStr1 = e0;
    mpStr1End = e0;
    mpStr1Cap = e1;
    return this;
}

// @ 0x0091c0c0
void MapFile::FreeStringsA()
{
    u8* a = (u8*)mpStr1;
    if ((int)((u32)mpStr1Cap - (u32)a) > 1 && a != 0)
        operator delete[](a);
    u8* b = (u8*)mpStream;
    if ((int)((u32)mpStr0End - (u32)b) > 1 && b != 0)
        operator delete[](b);
}

// @ 0x0091c100
void MapFile::FreeStringsB()
{
    u8* a = (u8*)mpStr1End;
    if ((int)(*(u32*)((u8*)this + 0x28) - (u32)a) > 1 && a != 0)
        operator delete[](a);
    u8* b = (u8*)mpStr0;
    if ((int)((u32)mpStr0Cap - (u32)b) > 1 && b != 0)
        operator delete[](b);
}
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }

// @ 0x0091c140
void* MapNode::DoCreateNode(const void* source)
{
    int t1004 = (int)this;
    *(int*)t1004 = *(int*)(char*)source;
    *(int*)((char*)t1004 + 4) = *(int*)((char*)source + 4);
    int t1010 = t1004 + 8;
    *(int*)t1010 = 0;
    *(int*)((char*)t1010 + 4) = (int)((int)(*(int*)t1010));
    *(int*)((char*)t1010 + 8) = 0;
    int t1026 = *(int*)((char*)source + 12);
    int t1020 = *(int*)((char*)source + 8);
    ((cString8*)t1010)->RangeInitialize((int)(((int)(t1026 - t1020)) + 1));
    int t1021 = *(int*)t1010;
    memcpy((void*)t1021, (const void*)t1020, (unsigned int)((unsigned int)(((int)(t1026 - t1020)))));
    *(int*)((char*)t1010 + 4) = ((t1021 - t1020) + t1026);
    *(unsigned char*)((char*)((int)(*(int*)((char*)t1010 + 4)))) = 0;
    *(int*)((char*)t1004 + 24) = *(int*)((char*)source + 24);
    int t1030 = t1004 + 28;
    *(int*)t1030 = 0;
    *(int*)((char*)t1030 + 4) = (int)((int)(*(int*)t1030));
    *(int*)((char*)t1030 + 8) = 0;
    int t1044 = *(int*)((char*)source + 32);
    int t1032 = *(int*)((char*)source + 28);
    ((cString8*)t1030)->RangeInitialize((int)(((int)(t1044 - t1032)) + 1));
    int t1040 = *(int*)t1030;
    memcpy((void*)t1040, (const void*)t1032, (unsigned int)((unsigned int)(((int)(t1044 - t1032)))));
    *(int*)((char*)t1030 + 4) = ((t1040 - t1032) + t1044);
    *(unsigned char*)((char*)((int)(*(int*)((char*)t1030 + 4)))) = 0;
    return (void*)t1004;
}

// @ 0x0091c2d0
void* MapFile::StrStubInit(const char* b, unsigned n)
{
    u8* p = (u8*)this;
    u8*& buf = p;
    u8* base = buf + 0x14;
    *(u8**)(buf + 0x10) = base;
    *(u8**)(buf + 8) = base + 0x100;
    *(u8**)(buf + 4) = base;
    *(u8**)buf = base;
    *base = 0;
    ((eastl::String8*)buf)->assignRange(b, b + n);   // retail passes (b, b + e): the second argument is a length
    return buf;
}

// @ 0x0091c310
void* MapFile::RbtreeValCtor(u32* key, const void* src)
{
    u8* p = (u8*)this;
    u32 k = *key;
    *(u32*)p = k;
    ((MapNode*)(p + 4))->DoCreateNode(src);
    return p;
}

// @ 0x0091c330
void* MapFile::ListPushString(const char* s)
{
    u8* p = (u8*)this;
    u8* n = (u8*)operator new[](0x18, g_s_eastl, 0, 0, g_s_srcpath, 0xd1);
    u8* str = (u8*)n + 8;
    void* r = (void*)n;
    if (str != 0)
        r = ((cString8*)str)->Init(s);
    *(void**)n = p;
    *(u32*)(n + 4) = *(u32*)(p + 4);
    **(u32**)(p + 4) = (u32)n;
    *(u32*)(p + 4) = (u32)n;
    return r;
}

// @ 0x0091c380
void MapFile::ListClear()
{
    u8* p = (u8*)this;
    u8* n = *(u8**)p;
    if (n == p)
        return;
    do {
        u8* cur = n;
        n = *(u8**)cur;
        u8* a = *(u8**)(cur + 8);
        u8* c = *(u8**)(cur + 0x10);
        if ((int)(c - a) > 1 && a != 0)
            operator delete[](a);
        operator delete[](cur);
    } while (n != p);
}

// @ 0x0091c490
void Vec12::Push(const u32* v)
{
    u8* p = (u8*)this;
    u8* cur = *(u8**)(p + 4);
    if (cur < *(u8**)(p + 8)) {
        *(u8**)(p + 4) = cur + 0xc;
        if (cur != 0) {
            *(u32*)cur = v[0];
            *(u32*)(cur + 4) = v[1];
            *(u32*)(cur + 8) = v[2];
        }
        return;
    }
    ((TrackVec*)p)->DoInsertValue((int*)cur, (int*)v);
}

// @ 0x0091c4d0
Elem16_s0091_c4d0* Vec16::Insert(Elem16_s0091_c4d0* pPos, const Elem16_s0091_c4d0* pValue)
{
    // same shape as Elem16Vec::insert (0x00676370)
    int nIndex = (int)(pPos - mpBegin);
    if (pPos == mpEnd && mpEnd != mpCap) {
        Elem16_s0091_c4d0* pNew = mpEnd;
        mpEnd = pNew + 1;
        if (pNew != 0)
            *pNew = *pValue;
    } else {
        DoInsertValue(pPos, pValue);
    }
    return mpBegin + nIndex;
}

// @ 0x0091c540
void* StrStub::AllocCopy(u32 n, const unsigned char& value, const char&)
{
    char* buf;
    if (n != 0)
        buf = (char*)operator new[](n, g_s_eastl, 0, 0, g_s_srcpath, 0xd1);
    else
        buf = 0;
    mpBegin = buf;
    mpEnd = buf;
    mpCap = buf + n;
    char ch = value;
    if (n > 0)
        memset(buf, *(int*)&ch, n);
    mpEnd = mpBegin + n;
    return this;
}

// @ 0x0091ccf0
bool MapFileMSVC::Load()
{
    if (!mbLoadAttempted) {
        mbLoadAttempted = true;
        FileStream file(msMapFilePath.mpBegin);
        if (file.Open(1, 6, 1, 0)) {
            int mode = 0;               // 0 none, 1 segment table, 2 address table, 3 line numbers
            String* currentFile = 0;
            unsigned size = file.GetSize();
            char zero = 0;
            ByteVector buffer(size, (const unsigned char&)zero, zero);
            file.Read(buffer.mpBegin, size);
            file.Close();
            const char* cursor = (const char*)buffer.mpBegin;
            const char* end = cursor + size;
            do {
                const char* lineStart = cursor;
                const char* lineEnd = EA::Text::GetTextLine(cursor, end, &cursor);
                if (lineEnd == lineStart)
                    continue;
                FixedString line;
                line.assign(lineStart, lineEnd);
                // ltrim: drop leading spaces
                line.eraseFront(line.find_first_not_of(" ", 1));
                if (line.comparei(0, 5, "Start") == 0)
                    mode = 1;
                if (line.comparei(0, 9, "Preferred") == 0) {
                    unsigned base;
                    const char* const text = line.c_str() + 9;
                    if (sscanf(text, " load address is %x", &base) == 1) {
                        mBaseAddress = base;
                        continue;
                    }
                }
                if (line.comparei(0, 7, "Address") == 0) {
                    mode = 2;
                    continue;
                }
                if (line.comparei(0, 12, "Line numbers") == 0) {
                    mode = 0;
                    int nameStart, nameEnd;
                    char close;
                    const char* const text = line.c_str() + 12;
                    if (sscanf(text, " for %*[^(](%n%*[^)]%n%c\n", &nameStart, &nameEnd,
                               &close) == 1 &&
                        close == ')') {
                        FixedString name(line.c_str() + 12 + nameStart, nameEnd - nameStart);
                        unsigned p = name.find_last_of("/\\:", (unsigned)-1);
                        if (p != (unsigned)-1)
                            name.erase(0, p + 1);
                        mode = 3;
                        mLineFilenameList.push_back(StringFromText(name.c_str()));
                        currentFile = &mLineFilenameList.mpPrev->mValue;
                    }
                    continue;
                }
                if (line.comparei(0, 7, "Exports") == 0) {
                    mode = 0;
                    continue;
                }
                if (line.empty())
                    continue;
                switch (mode) {
                case 3: {
                    unsigned offs[4], lines[4], secs[4];
                    int n = sscanf(line.c_str(), "%u %x:%x %u %x:%x %u %x:%x %u %x:%x", &lines[0],
                                   &secs[0], &offs[0], &lines[1], &secs[1], &offs[1], &lines[2],
                                   &secs[2], &offs[2], &lines[3], &secs[3], &offs[3]);
                    int count = n / 3;
                    for (int i = 0; i < count; ++i) {
                        if (secs[i] < mSectionArray.size()) {
                            unsigned addr = mSectionArray[secs[i]] + offs[i];
                            int ln = lines[i];
                            FileLineEntry& e = mAddressToFileLineMap[addr];
                            e.mpFile = currentFile;
                            e.mLine = ln;
                        }
                    }
                    continue;
                }
                case 2: {
                    unsigned section, offset, rva;
                    char mangled[2048];
                    char obj[512];
                    if (sscanf(line.c_str(), "%x:%x %s %x %*c %s", &section, &offset, mangled, &rva,
                               obj) == 5) {
                        char undecorated[2048];
                        UndecorateName(mangled, undecorated, 0x1000, 1);
                        Symbol sym;
                        sym.mSegment = section;
                        sym.mOffset = offset;
                        sym.mSymbol.assign(undecorated);
                        sym.mRVA = rva;
                        sym.mSourceObj.assign(obj);
                        InsertResult result;
                        {
                            SymbolPair pair;
                            mAddressToSymbolMap.insert(&result, pair.Construct(rva, sym));
                        }
                        if (section < mSectionArray.size())
                            mSectionArray[section] = rva - offset;
                    }
                    break;
                }
                case 1: {
                    Group g;
                    char kind[32];
                    if (sscanf(line.c_str(), "%x:%x %xH %*s %31s", &g.mSegment, &g.mOffset,
                               &g.mLength, kind) == 4 &&
                        strcmp(kind, "CODE") == 0) {
                        mGroupArray.push_back(g);
                        if (g.mSegment >= mSectionArray.size()) {
                            unsigned z = 0;
                            mSectionArray.resize(g.mSegment + 1, z);
                        }
                    }
                    break;
                }
                }
            } while (cursor != end);
            if (buffer.mpBegin && ((int*)buffer.mpBegin)[-1])
                operator delete(buffer.mpBegin);
        }
    }
    if (mAddressToSymbolMap.mnSize != 0 && mBaseAddress == 0)
        mBaseAddress = GetModuleBase(0);
    return mAddressToSymbolMap.mnSize != 0;
}

// Global-scope declarations: the retail symbols are namespace-scope functions, so these must be
// declared at global scope as well (the anonymous namespace would change their mangled names).
unsigned __int64 __cdecl ParseAddress(const char* text, char** rest, unsigned base);  // 0x0092d6f0
unsigned __cdecl AppendNarrow(void* dst, const char* src, unsigned maxLen);          // 0x0092cb30

namespace {

// ---- rbtree node instantiations: the 0x10-byte node base is followed by the
//      key and then the mapped value.
struct SymbolNode : eastl::rbtree_node_base {
    unsigned mKey;      // +0x10
    Symbol mValue;      // +0x14
};
}  // namespace
struct FileLineNode : eastl::rbtree_node_base {
    unsigned mKey;          // +0x10
    FileLineEntry mValue;   // +0x14
};
namespace {

// ---- key record used by the EntryPair binary searches
struct EntryPairKey {
    unsigned __int64 mAddress;  // +0x00
    unsigned mPad;              // +0x08
};

extern "C" EntryPair* __cdecl LowerBoundPair_007c8160(EntryPair* first, EntryPair* last,
                                  const EntryPair* value, AddressLess compare);  // 0x007c8160
EntryPair* __cdecl LowerBoundKey(EntryPair* first, EntryPair* last,
                                 const void* key, unsigned pad);               // 0x0091bf30
void* __cdecl MovePairs(const EntryPair* first, const EntryPair* last,
                        EntryPair* dst);                                       // 0x00705250

extern "C" __declspec(dllimport) char* __cdecl strstr(const char* s, const char* find);

// eastl vector/sp-vector buffer release: the allocation flag precedes the block.
inline void FreeVectorBuffer(void* p)
{
    if (p && ((unsigned*)p)[-1] != 0)
        operator delete(p);
}

inline EntryPairVector::~EntryPairVector() { FreeVectorBuffer(mpBegin); }

// eastl::CharStrlen: length of a null-terminated character string.
inline unsigned CharStrlen(const wchar_t* p)
{
    const wchar_t* current = p;
    while (*current)
        ++current;
    return (unsigned)(current - p);
}

void EntryPairVector::clear()
{
    EntryPair* first = mpBegin;
    EntryPair* last = mpEnd;
    MovePairs(last, mpEnd, first);
    mpEnd -= last - first;
}

}  // namespace

// @ 0x0091c640
bool MapFileGCC3::Load()
{
    if (!mbLoadAttempted) {
        mbLoadAttempted = true;
        FileStream file(msMapFilePath.mpBegin);
        if (file.Open(1, 6, 1, 0)) {
            file.AddRef();
            EA::IO::StreamBuffer stream(0x2000, 0, reinterpret_cast<EA::IO::IStream_s0093_a9d0*>(&file));
            char line[0x200];
            char name[0x100];
            bool inText = false;
            unsigned n = EA::IO::ReadLine(reinterpret_cast<EA::IO::IStream*>(&stream), line, sizeof line);
            while (n < 0xfffffffeu) {
                if (line[0] == ' ' && line[1] == '.') {
                    if (strstr(line, " .text") == line || strstr(line, " .gnu.linkonce") == line) {
                        if (line[2] == 'g')
                            EA::IO::ReadLine(reinterpret_cast<EA::IO::IStream*>(&stream), line, sizeof line);
                        inText = true;
                    } else {
                        inText = false;
                    }
                } else if (inText) {
                    char* rest;
                    unsigned __int64 address = ParseAddress(line, &rest, 0x10);
                    while (*rest == ' ')
                        ++rest;
                    unsigned len = AppendNarrow(name, rest, 0x100);
                    if (len >= 0x100)
                        len = 0xff;
                    if (address != 0 && len != 0) {
                        char* p = (char*)StackMalloc(mStackAllocator, len + 1);
                        strcpy(p, name);
                        EntryPair value;
                        value.mAddress = address;
                        value.mpSymbol = p;
                        reinterpret_cast<Vec16*>(&mEntryPairArray)->Insert(
                            (Elem16_s0091_c4d0*)LowerBoundPair_007c8160(mEntryPairArray.mpBegin, mEntryPairArray.mpEnd,
                                                                        &value, AddressLess()),
                            (const Elem16_s0091_c4d0*)&value);
                    }
                }
                n = EA::IO::ReadLine(reinterpret_cast<EA::IO::IStream*>(&stream), line, sizeof line);
            }
        }
    }
    if (mEntryPairArray.mpBegin != mEntryPairArray.mpEnd && mBaseAddress == 0)
        mBaseAddress = GetModuleBase(0);
    return mEntryPairArray.mpBegin != mEntryPairArray.mpEnd;
}

// @ 0x0091c210
MapFileGCC3::MapFileGCC3()
    : IMapFile((void*)g_143ce60)
    , mbLoadAttempted(false)
    , mEntryPairArray(0x4000)
    , mStackAllocator(0, 0x10000, 0, 0, 0)
    , mBaseAddress(0)
{
}

// @ 0x0091c8b0
bool MapFileGCC3::Shutdown()
{
    mbLoadAttempted = false;
    mEntryPairArray.clear();
    mStackAllocator.FreeObjectsEx(0);
    mBaseAddress = 0;
    return true;
}

// @ 0x0091c900
int MapFileGCC3::GetAddressRep(unsigned flags, unsigned address, FixedString* pRepArray, int* pIntValueArray)
{
    int result = 0;
    if (!mbLoadAttempted)
        Load();
    if (flags & 2) {
        EntryPair* it;
        {
            EntryPair key;
            key.mAddress = address;
            key.mpSymbol = 0;
            it = LowerBoundAddress(mEntryPairArray.mpBegin, mEntryPairArray.mpEnd, &key, AddressLess());
        }
        if (it != mEntryPairArray.mpBegin) {
            EntryPair found = *--it;
            pRepArray[1].assignCStr(found.mpSymbol);
            pIntValueArray[1] = (int)(address - (unsigned)found.mAddress);
            result = 2;
        }
    }
    return result;
}

// @ 0x0091c9b0
FileLineEntry& FileLineMap::operator[](const unsigned& key)
{
    // lower_bound(key), inlined
    eastl::rbtree_node_base* pLower = &mAnchor;
    eastl::rbtree_node_base* pNode = mAnchor.mpNodeParent;
    while (pNode) {
        if (!(((FileLineNode*)pNode)->mKey < key)) {
            pLower = pNode;
            pNode = pNode->mpNodeLeft;
        } else
            pNode = pNode->mpNodeRight;
    }
    iterator it(pLower);
    if (it.mpNode == &mAnchor || key < ((FileLineNode*)it.mpNode)->mKey)
        it = insert(it, value_type(key, FileLineEntry()));
    return ((FileLineNode*)it.mpNode)->mValue;
}

// @ 0x0091ca40
void SymbolMap::DoNukeSubtree(SymbolNode* node)
{
    while (node) {
        DoNukeSubtree((SymbolNode*)node->mpNodeRight);
        SymbolNode* next = (SymbolNode*)node->mpNodeLeft;
        if (node->mValue.mSourceObj.mpCapacity - node->mValue.mSourceObj.mpBegin > 1 &&
            node->mValue.mSourceObj.mpBegin)
            operator delete(node->mValue.mSourceObj.mpBegin);
        if (node->mValue.mSymbol.mpCapacity - node->mValue.mSymbol.mpBegin > 1 &&
            node->mValue.mSymbol.mpBegin)
            operator delete(node->mValue.mSymbol.mpBegin);
        operator delete(node);
        node = next;
    }
}

// @ 0x0091cb40
MapFileGCC3::~MapFileGCC3()
{
    vtable = g_143ce60;
    mbLoadAttempted = false;
    mEntryPairArray.clear();
    mStackAllocator.FreeObjectsEx(0);
    mBaseAddress = 0;
}

// @ 0x0091cbd0
int MapFileGCC3::Init(const wchar_t* path, bool deferLoad)
{
    if (path)
        msMapFilePath.assign(path, path + CharStrlen(path));
    if (!deferLoad) {
        Load();
        if (mEntryPairArray.mpBegin == mEntryPairArray.mpEnd)
            return 0;
    }
    return 1;
}

// Non-anonymous mirrors for 0x0091cc60 so neither its symbol nor its callee relocations carry ?A0x...
struct FileLineMap_s0091_cc60 {
    unsigned mCompareAlloc;   // +0x00
    eastl::rbtree_node_base mAnchor;       // +0x04
    unsigned mnSize;          // +0x14
    unsigned mAlloc;          // +0x18
    void DoNukeSubtree(void* node);  // 0x009a9600
};
struct MapFileMSVC_s0091_cc60 {
    void* vtable;                          // +0x00
    bool mbLoadAttempted;                  // +0x04
    StringW msMapFilePath;                 // +0x08
    unsigned __int64 mBaseAddress;         // +0x18
    SymbolMap mAddressToSymbolMap;                 // +0x20
    StringList mLineFilenameList;                  // +0x3c
    FileLineMap_s0091_cc60 mAddressToFileLineMap;  // +0x48
    UIntVector mSectionArray;              // +0x64
    GroupVector mGroupArray;               // +0x78
    ~MapFileMSVC_s0091_cc60();
};

// @ 0x0091cc60
MapFileMSVC_s0091_cc60::~MapFileMSVC_s0091_cc60()
{    struct Helper {
        static __forceinline void nukeFL(FileLineMap_s0091_cc60* m) {
            m->DoNukeSubtree(m->mAnchor.mpNodeParent);
        }
        static __forceinline void nukeSym(SymbolMap* m) {
            m->DoNukeSubtree(reinterpret_cast<SymbolNode*>(m->mAnchor.mpNodeParent));
        }
    };
    *(void* volatile*)&vtable = g_143ce8c;
    *(volatile bool*)&mbLoadAttempted = false;
    *(volatile unsigned __int64*)&mBaseAddress = 0;
    Group* g = *(Group* volatile*)&mGroupArray.mpBegin;
    if (g != 0 && ((unsigned*)g)[-1] != 0)
        operator delete(g);
    FreeVectorBuffer(mSectionArray.mpBegin);
    Helper::nukeFL(&mAddressToFileLineMap);
    mLineFilenameList.Destroy();
    Helper::nukeSym(&mAddressToSymbolMap);
    if ((((int)msMapFilePath.mpCapacity - (int)msMapFilePath.mpBegin) & ~1) > 2 &&
        msMapFilePath.mpBegin)
        operator delete(msMapFilePath.mpBegin);
    vtable = g_13f68c4;}

// @ 0x0091d480
MapFileMSVC::MapFileMSVC()
    : vtable(g_143ce8c)
    , mbLoadAttempted(false)
    , mBaseAddress(0)
{
}

// @ 0x0091d520
int MapFileMSVC::Init(const wchar_t* path, bool deferLoad)
{
    ((void(__thiscall*)(MapFileMSVC*))((void**)vtable)[2])(this);
    if (path)
        msMapFilePath.assign(path, path + CharStrlen(path));
    if (!deferLoad) {
        Load();
        if (mAddressToSymbolMap.mnSize == 0)
            return 0;
    }
    return 1;
}

// @ 0x0091d580
int MapFileMSVC::GetAddressRep(unsigned flags, unsigned address, AddressRepText* text,
                               AddressRep* out)
{
    int t1005, t1054;
    unsigned char t1010, t3;
    int t1012, t1013, t1017, t1018, t1019, t1025;
    unsigned char t12;
    unsigned __int64 t15;
    int t1028, t1029, t1033, t1034, t1037, t1038, t1039, t1046, t1048, t1052, t1058, t1062;
    t1005 = (int)(this);
    t1054 = 0;
    if ((unsigned char)mbLoadAttempted == (unsigned char)0) {
        Load();
    }
    t1010 = (unsigned char)((unsigned char)((*(int*)&flags)));
    t3 = (unsigned char)(t1010 & (unsigned char)1);
    if (t3 != (unsigned char)0) {
        t1012 = *(int*)((char*)t1005 + 84);
        t1013 = t1005 + 76;
        while (t1012 != 0) {
            if ((unsigned int)((int)((*(int*)&address))) < (unsigned int)*(int*)((char*)t1012 + 16)) {
                t1013 = t1012;
                t1012 = *(int*)((char*)t1012 + 4);
            } else {
                t1012 = *(int*)t1012;
            }
        }
        if (t1013 != (int)*(int*)((char*)t1005 + 80)) {
            t1017 = (int)eastl::RBTreeDecrement((eastl::rbtree_node_base const *)t1013);
            t1017 = t1017 + 20;
            t1018 = *(int*)t1017;
            t1019 = *(int*)t1018;
            ((eastl::FixedString<0x40>*)text)->assign((const char*)t1019);
            t1025 = *(int*)((char*)t1017 + 4);
            t1054 = 1;
            *(int*)((char*)((int)(((int)out)))) = t1025;
        }
    }
    t12 = (unsigned char)(t1010 & (unsigned char)2);
    if (t12 != (unsigned char)0) {
        t15 = (unsigned __int64)((unsigned int)((*(int*)&address)));
        if ((unsigned __int64)((__int64)(t15)) >= (unsigned __int64)mBaseAddress) {
            t1028 = *(int*)((char*)t1005 + 44);
            t1029 = t1005 + 36;
            while (t1028 != 0) {
                if ((unsigned int)((int)((*(int*)&address))) < (unsigned int)*(int*)((char*)t1028 + 16)) {
                    t1029 = t1028;
                    t1028 = *(int*)((char*)t1028 + 4);
                } else {
                    t1028 = *(int*)t1028;
                }
            }
            if (t1029 != (int)*(int*)((char*)t1005 + 40)) {
                t1033 = (int)eastl::RBTreeDecrement((eastl::rbtree_node_base const *)t1029);
                t1034 = *(int*)((char*)t1005 + 120);
                t1033 = t1033 + 20;
                if (t1034 != ((int)(*(int*)((char*)t1005 + 124)))) {
                    t1037 = *(int*)t1033;
                    do {
                        if (!((int)*(int*)t1034 == t1037 && (t1038 = (int)(*(int*)((char*)t1033 + 4)), t1039 = (int)(t1038 - (int)*(int*)((char*)t1034 + 4)), (unsigned int)(t1039) < (unsigned int)*(int*)((char*)t1034 + 8)))) {
                            t1034 = t1034 + 12;
                        } else {
                            t1046 = *(int*)((char*)t1033 + 8);
                            t1048 = (int)(((int)text)) + 276;
                            ((eastl::FixedString<0x40>*)t1048)->assign((const char*)t1046);
                            t1052 = *(int*)((char*)t1033 + 24);
                            *(int*)((char*)((int)(((int)out))) + 4) = t1052;
                            t1058 = t1054 | 2;
                            return t1058;
                        }
                    } while (t1034 != ((int)(*(int*)((char*)t1005 + 124))));
                }
                return t1054;
            }
            t1062 = t1054;
            return t1062;
        }
        t1062 = t1054;
        return t1062;
    }
    t1062 = t1054;
    return t1062;
}

// globals this file uses, with the values the game starts with
extern "C" char g_s_srcpath[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";  // 0x013ebb38
