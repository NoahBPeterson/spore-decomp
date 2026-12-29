// src/game/UTFSpore_Win32/TriggerConfig.cpp -- migrated from slice(s) s008d4520, s008d5340 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/TriggerConfig.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Hash/HashString.h"

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) int __cdecl isalnum(int);
extern "C" __declspec(dllimport) int __cdecl toupper(int);
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
#include <new>
#include <string.h>
#include <intrin.h>
struct cMsgQueue {  // defined in UTFSpore_Win32/_at_008d0000.cpp
    int FUN_008d3ae0(int);  // 0x008d3ae0
};
void operator delete[](void*);  // 0x00f47380
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
struct string_s0053_00d0 {  // defined in SPGonzago/InteractionAgent.cpp
    void push_back(char);  // 0x005306c0
};


// ---- items of slice s008d4520 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int  tolower(int c);
extern "C" __declspec(dllimport) int  isprint(int c);
extern "C" __declspec(dllimport) int  iswctype(int c, int type);
extern "C" __declspec(dllimport) unsigned long strtoul(const char* s, char** end, int base);
typedef unsigned int uint;
typedef unsigned char uint8;
typedef signed char int8;
typedef unsigned int uint32;
typedef int int32;
struct VAlloc {
    virtual void* slot0();                                   // vtable +0x00
    virtual void* slot4();                                   // vtable +0x04
    virtual void* allocate(unsigned n, int a, void* name);   // vtable +0x08
    virtual void  deallocate(void* p, unsigned n);           // vtable +0x0c
};
struct EaString {
    char* mpBegin;      // +0x00
    char* mpEnd;        // +0x04
    char* mpCapacity;   // +0x08
    char  mBuffer[8];   // +0x0c

    __forceinline void push_back(char c)   // 0x005306c0 (__thiscall)
    {
        reinterpret_cast<string_s0053_00d0*>(this)->push_back(c);
    }
    const char* c_str() const { return mpBegin; }
    __forceinline void clear()
    {
        if (mpBegin != mpEnd) {
            *mpBegin = '\0';
            mpEnd = mpBegin;
        }
    }
};
struct TokenReader {
    char*     scanPos;      // 0x00
    char*     scanEnd;      // 0x04
    char*     lineBegin;    // 0x08
    uint32    currentLine;  // 0x0c
    EaString  matchText;    // 0x10
    uint32    mToken;       // 0x24
    int32     mTokenValue;  // 0x28
    uint32    mTokenLine;   // 0x2c

    uint8 SkipSpace(void* pred);                 // 0x008d4c80
    void  MatchWhileIdent(void* pred);           // 0x008d4df0
    uint8 MatchCStr(const char* lit);            // 0x008d4e40
    void  MatchWhileHex(void* pred);             // 0x008d4ea0
    uint8 Advance();                             // 0x008d4ef0
    bool  Skip(const char* text);                // 0x00894e30
    void  SkipToEoL();                           // 0x008950b0
    bool  SkipUntil(const char* text);           // 0x008951c0

    __forceinline bool More() const { return scanPos < scanEnd; }
    __forceinline char Read() { return More() ? *scanPos++ : 0; }
    __forceinline bool SkipEoL()                 // "\r", "\r\n" and "\n" each count as one line end
    {
        if (More() && *scanPos == '\r') {
            ++scanPos;
            if (More() && *scanPos == '\n')
                ++scanPos;
            ++currentLine;
            lineBegin = scanPos;
            return true;
        }
        if (More() && *scanPos == '\n') {
            ++scanPos;
            ++currentLine;
            lineBegin = scanPos;
            return true;
        }
        return false;
    }
    template <class Predicate>
    __forceinline bool Match(const Predicate&)
    {
        if (More() && Predicate::match(*scanPos)) {
            matchText.push_back(*scanPos);
            ++scanPos;
            return true;
        }
        return false;
    }
};
struct Record_008d4520;
struct RecordVector_008d4520 {  // defined in UTFSpore_Win32/_at_008d0000.cpp
    __declspec(noalias) void DoInsertValue(Record_008d4520* pPosition, Record_008d4520 const& value);  // 0x008d4520
};
struct Rect20Vec {
    int*   begin;   // 0x00
    int*   end;     // 0x04
    int*   cap;     // 0x08
    VAlloc* alloc;  // 0x0c
    void*  name;    // 0x10

};
struct Elem16_8d4400;
// 0x008d48d0: vector of 0x10-byte entries; push through the grow helper when full.
struct Vector16_8d4400 {
    void*  base;   // 0x00 (this+4)
    void*  end;    // 0x04 (this+8)
    void*  cap;    // 0x08 (this+0xc)
    void   DoInsertValue(Elem16_8d4400* p, Elem16_8d4400 const& value);   // 0x008d4400
};
// 0x008d4aa0: lowercase a byte range in place.
struct ByteRange {
    char* begin;   // 0x00
    char* end;     // 0x04

    void make_lower();  // 0x008d4aa0
};
struct MatchExpression_s00895770 { MatchExpression_s00895770() {} };
template <int Low, int High> struct Range_008d4ef0 : MatchExpression_s00895770 {
    static bool match(int ch) { return ch >= Low && ch <= High; }
};
template <int Value> struct Character_008d4ef0 : MatchExpression_s00895770 {
    static bool match(int ch) { return ch == Value; }
};
template <typename First, typename Second> struct Alternative_008d4ef0 : MatchExpression_s00895770 {
    static bool match(int ch) { return First::match(ch) || Second::match(ch); }
};
typedef Range_008d4ef0<'0', '9'> Digit_008d4ef0;
typedef Alternative_008d4ef0<Alternative_008d4ef0<Range_008d4ef0<'a', 'z'>, Range_008d4ef0<'A', 'Z'> >, Character_008d4ef0<'_'> > IdentStart_008d4ef0;
struct TokenReader_s00895770 {  // defined in UTFSpore_Win32/eatextstylereader.cpp
    void MatchWhile(MatchExpression_s00895770 const& expression);  // 0x00895770
};

// @ 0x008d49b0: clear both growable runs back to their base pointers.
struct Quad16;
struct Rec20;
extern "C" Quad16* copy_Quad16(Quad16* dst, Quad16* end, Quad16* src);   // 0x00705250
extern "C" Rec20*  copy_Rec20(Rec20* dst, Rec20* end, Rec20* src);        // 0x00951bf0

struct ClearTwo {
    char   pad00[0x04];
    void*  abase;  // 0x04
    void*  aend;   // 0x08
    char   pad0c[0x0c];
    void*  bbase;  // 0x18
    void*  bend;   // 0x1c

    void clear();  // 0x008d49b0
};

// @ 0x008d4c60: free the heap buffer behind an owned string field.

struct StrField {
    char  pad00[0x10];
    char* begin;   // 0x10
    char  pad14[0x04];
    char* end;     // 0x18

    void release();  // 0x008d4c60
};
// ---- items of slice s008d4520 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
extern "C" char* FUN_008d4ad0(char* a, char* b, char** key);  // 0x008d4ad0 (stays in the slice: not this object's)
extern "C" char* FUN_008d4b30(char* a, char* b, char** key);  // 0x008d4b30 (stays in the slice: not this object's)

// @ 0x008d49b0
void ClearTwo::clear()
{
    int a0 = (int)abase;
    int a1 = (int)aend;
    copy_Quad16((Quad16*)a1, (Quad16*)a1, (Quad16*)a0);
    aend = (void*)((int)aend + ((a1 - a0) >> 4) * -0x10);
    _ReadWriteBarrier();

    int b0 = (int)bbase;
    int b1 = (int)bend;
    copy_Rec20((Rec20*)b1, (Rec20*)b1, (Rec20*)b0);
    bend = (void*)((int)bend + ((b1 - b0) / 0x14) * -0x14);
}

// @ 0x008d4a10
static __declspec(noinline) char* FUN_008d4a10(const char* name)
{
    if (_stricmp(name, "XBox") == 0)     return "xb";
    if (_stricmp(name, "Xenon") == 0)    return "xe";
    if (_stricmp(name, "PS2") == 0)      return "ps2";
    if (_stricmp(name, "PS3") == 0)      return "ps3";
    if (_stricmp(name, "GameCube") == 0) return "gc";
    if (_stricmp(name, "Windows") == 0)  return "win32";
    return "";
}

// same-TU stand-in caller: gives cl a call site, so it picks the static-helper register convention
char* FUN_008d4a10_caller(const char* name)
{
    return FUN_008d4a10(name);
}


// @ 0x008d4aa0
void ByteRange::make_lower()
{
    for (char* p = begin; p < end; p++)
        *p = (char)tolower((uint8)*p);
}

// @ 0x008d4ad0
extern "C" char* FUN_008d4ad0(char* a, char* b, char** key)
{
    int n = (int)(b - a) >> 3;
    if (n > 0) {
        char* k = *key;
        do {
            int half = n >> 1;
            char* s = *(char**)(a + half * 8);
            char* t = k;
            while (*s != 0 && *s == *t) {
                ++s; ++t;
            }
            if (*s < *t) {
                a += 8 + half * 8;
                n = n + (-1 - half);
            } else {
                n = half;
            }
        } while (n > 0);
    }
    return a;
}

#if defined(_CPPUNWIND)  // this object (FUN_008d4b30) is built with /EHsc; the /GS- object of FUN_008d4b90 keeps the extern decl
// @ 0x008d4b30
extern "C" char* FUN_008d4b30(char* a, char* b, char** key)
{
    int n = ((int)(b - a)) >> 3;
    if (n > 0) {
        do {
            char* queryCursor = *key;
            int half = n >> 1;
            char* entryCursor = *(char**)(a + half * 8);
            while (*queryCursor != 0 && *queryCursor == *entryCursor) {
                ++queryCursor;
                ++entryCursor;
            }
            if (*queryCursor >= *entryCursor) {
                a += 8 + half * 8;
                n = n + (-1 - half);
            } else {
                n = half;
            }
        } while (n > 0);
    }
    return a;
}
#endif

static inline bool KeyLess_008d4b90(const char* a, const char* b)
{
    while (*a && *a == *b) {
        ++a;
        ++b;
    }
    return *a < *b;
}
struct TriggerEntry_008d4b90 {
    const char* mKey;    // +0x00
    void* mValue;        // +0x04
};
// @ 0x008d4c60
void StrField::release()
{
    char* b = begin;
    if (end - b > 1 && b != 0)
        operator delete[](b);
}

extern "C" unsigned char g_013cc52c[];
// @ 0x008d4c80
uint8 TokenReader::SkipSpace(void* pred)
{
    bool t1021;
    int t1003 = (int)this;
    bool t1005 = false;
    if ((unsigned int)(((int)(*(int*)t1003))) < (unsigned int)*(int*)((char*)t1003 + 4)) {
        int t1007 = (int)(*(int*)g_013cc52c);
        for (;;) {
            int t1010 = *(signed char*)((char*)(((int)(*(volatile int*)t1003))));
            if ((int)((int (__cdecl*)(int, int))(t1007))(t1010, 8) != 0) {
                if (t1010 != 10) {
                    if (t1010 != 13) {
                        *(int*)t1003 += 1;
                        t1005 = true;
                        if ((unsigned int)(((int)(*(volatile int*)t1003))) < (unsigned int)*(int*)((char*)t1003 + 4)) {
                            continue;
                        }
                    }
                }
            }
            break;
        }
    }
    return (uint8)(t1005);
}

// @ 0x008d4ef0
uint8 TokenReader::Advance()
{
    static const IdentStart_008d4ef0 sIdentStart;
    static const Digit_008d4ef0 sDigit;
    static const Digit_008d4ef0 sDigits;

    mTokenLine = currentLine;
    while (More()) {
        MatchExpression_s00895770 space;
        if (SkipSpace(&space))
            continue;

        if (Skip("//")) {
            SkipToEoL();
            mToken = 1;
            return true;
        }
        if (Skip("/*")) {
            SkipUntil("*/");
            mToken = 1;
            return true;
        }
        if (SkipEoL()) {
            mToken = 1;
            return true;
        }

        matchText.clear();
        if (Match(sIdentStart)) {
            MatchExpression_s00895770 identifier;
            MatchWhileIdent(&identifier);
            reinterpret_cast<ByteRange&>(matchText).make_lower();
            mToken = 2;
            return true;
        }
        if (MatchCStr("0x") || MatchCStr("0X")) {
            matchText.clear();
            MatchExpression_s00895770 hexDigits;
            MatchWhileHex(&hexDigits);
            mTokenValue = (int)strtoul(matchText.c_str(), 0, 16);
            mToken = 3;
            return true;
        }
        if (Match(sDigit)) {
            reinterpret_cast<TokenReader_s00895770*>(this)->MatchWhile(sDigits);
            mTokenValue = (int)strtoul(matchText.c_str(), 0, 10);
            mToken = 3;
            return true;
        }

        const char c = Read();
        if (isprint((uint8)c)) {
            matchText.push_back(c);
            mToken = 4;
            mTokenValue = c;
            return true;
        }
        mToken = 0xfffffc19;
        return false;
    }
    return false;
}

// @ 0x008d4df0
void TokenReader::MatchWhileIdent(void* pred)
{
    (void)pred;
    while (scanPos < scanEnd) {
        int  c = (int8)*scanPos;
        uint u = (uint)c;
        if (u - 0x61 > 0x19 && u - 0x41 > 0x19 && u - 0x30 > 9 && c != 0x5f)
            return;
        matchText.push_back(*scanPos);
        scanPos++;
    }
}

// @ 0x008d4e40
uint8 TokenReader::MatchCStr(const char* lit)
{
    int  n = 0;
    char c = *lit;
    if (c != 0) {
        char* e = scanEnd;
        char* p = scanPos;
        do {
            int got = (p < e) ? *p : 0;
            if (c != (char)got)
                return 0;
            c = lit[n + 1];
            n++;
            p++;
        } while (c != 0);
        while (n != 0) {
            --n;
            matchText.push_back(*scanPos);
            scanPos++;
        }
    }
    return 1;
}

// @ 0x008d4ea0
void TokenReader::MatchWhileHex(void* pred)
{
    (void)pred;
    while (scanPos < scanEnd) {
        int  c = (int8)*scanPos;
        uint u = (uint)c;
        if (u - 0x30 > 9 && u - 0x61 > 5 && u - 0x41 > 5)
            return;
        matchText.push_back(*scanPos);
        scanPos++;
    }
}

// The reader's one-character steps.
static __forceinline bool SkipChar(TokenReader* t, char c)
{
    if (t->scanPos < t->scanEnd && c == *t->scanPos) {
        ++t->scanPos;
        return true;
    }
    return false;
}
static __forceinline char ReadChar(TokenReader* t) { return t->scanPos < t->scanEnd ? *t->scanPos++ : 0; }
static __forceinline bool MatchAnyChar(TokenReader* t)
{
    if (t->scanPos < t->scanEnd) {
        t->matchText.push_back(*t->scanPos);
        ++t->scanPos;
        return true;
    }
    return false;
}

// @ 0x008d5180
// Reads a quoted string up to its closing quote, and decodes the escapes.
extern "C" bool FUN_008d5180(TokenReader* t, char quote)
{
    for (;;) {
        if (SkipChar(t, quote))
            return true;
        if (SkipChar(t, '\\')) {
            const char c = ReadChar(t);
            switch (c) {
            case 'b':  t->matchText.push_back('\b'); break;
            case 'r':
            case 't':  t->matchText.push_back('\r'); break;      // retail reads \t as a carriage return, too
            case 'f':  t->matchText.push_back('\f'); break;
            case 'n':  t->matchText.push_back('\n'); break;
            case 'v':  t->matchText.push_back('\v'); break;
            case '0':  t->matchText.push_back(0); break;
            case '\\': t->matchText.push_back('\\'); break;
            default:
                t->matchText.push_back('\\');
                t->matchText.push_back(c);
                break;
            }
        } else if (!MatchAnyChar(t)) {
            return false;
        }
    }
}


// ---- items of slice s008d5340 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_1436624[];
extern wchar_t gEmptyString16[];



namespace eastl {

class allocator { public:};
int CompareI(const char* a, const char* b, unsigned n);               // 0x00606ea0 (cdecl)

template <class T> inline const T& min_alt(const T& a, const T& b) { return (b < a) ? b : a; }


inline int CharStrlen(const char* p) { return (int)strlen(p); }

struct string {                                                       // eastl::basic_string<char>, 16 bytes
    typedef char T;
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocator mAllocator;

    string()
    {
        mpBegin = ((char*)gEmptyString16);
        mpEnd = ((char*)gEmptyString16);
        mpCapacity = ((char*)gEmptyString16) + 1;
    }
    ~string()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    __forceinline int comparei(const T* p) const
    {
        const T* pBegin2 = p;
        const T* pEnd2 = p + CharStrlen(p);
        const int n1 = (int)(mpEnd - mpBegin);
        const int n2 = (int)(pEnd2 - pBegin2);
        const int nMin = min_alt(n1, n2);
        const int cmp = CompareI(mpBegin, pBegin2, (unsigned)nMin);
        return (cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0)));
    }
    string& insert(int position, const T* p);                       // 0x0068cd40 (thiscall)
};

bool operator==(const string& a, const char* b);                      // 0x00555020 (cdecl)

}  // namespace eastl


// eastl::sp_vector_allocator vector of unsigned (SP::SimpleVector style); the dtor frees only
// blocks whose header word is nonzero.
struct UIntVector {
    uint* mpBegin;
    uint* mpEnd;
    uint* mpCapacity;
    eastl::allocator mAllocator;

    UIntVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~UIntVector()
    {
        if (mpBegin) {
            if (((int*)mpBegin)[-1] != 0)
                operator delete[](mpBegin);
        }
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void push_back(const uint& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) uint(value);
        else
            ((SpUIntVector*)this)->DoInsertValue(mpEnd, value);
    }
    __forceinline uint* erase(uint* first, uint* last)
    {
        memcpy(first, last, (unsigned)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    __forceinline void clear() { erase(mpBegin, mpEnd); }
};

// ---- moved from UTFSpore_Win32/_at_008d4d70.cpp ----
// 0x007e2ea0 is defined in SPEngine/SPAppStateManager.cpp as HT_007e2ea0::find.
struct HT_007e2ea0 {
    struct node { const char* key; unsigned pad[4]; node* mpNext; };
    struct iterator {
        node* mpNode;
        node** mpBucket;
        iterator(node* n, node** b) : mpNode(n), mpBucket(b) {}
        iterator(node** b) : mpNode(*b), mpBucket(b) {}
        iterator(const iterator& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
    };
    unsigned pad0;
    node** mpBucketArray;
    unsigned mnBucketCount;
    iterator find(const char* const& k);   // 0x007e2ea0
};

// HT_007e2ea0::find writes its 8-byte result to the caller's buffer (EAX on return),
// so call it through a matching int-returning pointer to keep the original codegen.
static __forceinline int call_7e2ea0(void* self, unsigned int a, unsigned int b)
{
    typedef int (__thiscall* PF)(void*, unsigned int, unsigned int);
    HT_007e2ea0::iterator (__thiscall HT_007e2ea0::* mf)(const char* const&) = &HT_007e2ea0::find;
    PF pf = *(PF*)&mf;
    return pf(self, a, b);
}

namespace eastl { extern void* gpEmptyBucketArray[]; }  // 0x0154df28 (static empty bucket array)

namespace EA { namespace Input {

enum Token { TokenNone = 0, TokenLineBreak = 1, TokenIdent = 2, TokenInteger = 3, TokenPunc = 4 };

struct CharStream {                                                   // 0x20 bytes
    const char* mScanPos;
    const char* mScanEnd;
    const char* mLineBegin;
    int mCurrentLine;
    eastl::string mMatchText;                                         // +0x10

    CharStream(const char* pBegin, const char* pEnd)
    {
        if (pEnd == 0)
            pEnd = pBegin + eastl::CharStrlen(pBegin);
        mScanEnd = pEnd;
        mScanPos = pBegin;
        mLineBegin = pBegin;
        mCurrentLine = 1;
    }
    void SkipLine();                                                  // 0x008950b0
};

class TriggerTokenReader : public CharStream { public:                              // 0x30 bytes
    int mResult;                                                      // +0x20
    int mToken;                                                       // +0x24
    uint mTokenValue;                                                 // +0x28
    int mTokenLine;                                                   // +0x2c

    TriggerTokenReader(const char* pBegin, const char* pEnd) : CharStream(pBegin, pEnd) { mResult = 0; }
    __declspec(noinline) bool MatchPunc(char c);                      // 0x008d5160
    __declspec(noinline) bool MatchString();                          // 0x008d52f0
    __forceinline void Advance() { reinterpret_cast<TokenReader*>(this)->Advance(); }
};

struct KeyDef {
    const char* name;
    uint value;
};
struct KeyRange {
    const KeyDef* first;
    const KeyDef* second;
    KeyRange() {}
};

extern KeyDef gNumpadNames[18];                                       // 0x0154c360
extern KeyDef gModifierNames[10];                                     // 0x0154c3f0
extern KeyDef gKeyNames[235];                                         // 0x0154bc08

KeyRange FindKeyDefs(const KeyDef* first, const KeyDef* last, const char* const& name);  // 0x008d4b90
bool LookupNumpadName(const KeyDef* table, const char* name, uint* pOut);                // 0x008d4cd0
bool LookupKeyName(const KeyDef* table, const char* name, uint* pOut);                   // 0x008d4d20

struct Binding {                                                      // 16 bytes
    uint key;
    uint value;
    uint16_t modLo;
    uint16_t modHi;
    uint link;
};

class TriggerMap { public:
    uint mReserved00;                                                 // +0x00
    void* mpBindingsBegin;                                            // +0x04
    void* mpBindingsEnd;                                              // +0x08
    void* mpBindingsCapacity;                                         // +0x0c
    uint8 mReserved10[0x18 - 0x10];
    Rect20Vec mCombos;                                                // +0x18
    uint8 mDirty;                                                     // +0x2c

    __declspec(noinline) void AddCombo(uint value, const uint* keys, uint count);  // 0x008d4920
    __declspec(noinline) void AddBinding(const Binding& b);                        // 0x008d48d0
};

}} struct HashStrNode; namespace EA { namespace Input { using ::HashStrNode;                                                      // eastl::hash_node<pair<const string,uint>, 0>

// eastl::hash_map<eastl::string, uint> = hashtable<...>, 0x20 bytes (dev PDB layout).
struct SymbolMap {
    uint mBase00;                                                     // +0x00 (empty-base padding, never written)
    HashStrNode** mpBucketArray;                                         // +0x04
    uint mnBucketCount;                                               // +0x08
    uint mnElementCount;                                              // +0x0c
    float mfMaxLoadFactor;                                            // +0x10
    float mfGrowthFactor;                                             // +0x14
    uint mnNextResize;                                                // +0x18
    uint mAllocator;                                                  // +0x1c (empty eastl::allocator)

    uint& operator[](const eastl::string& key);                       // 0x006a8340
    void DoFreeNodes(HashStrNode** pBuckets, uint nBucketCount);         // 0x006a85b0 (HTable::DoFreeNodes)
    void clear() { DoFreeNodes(mpBucketArray, mnBucketCount); mnElementCount = 0; }
    ~SymbolMap() { clear(); if (mnBucketCount > 1) operator delete[](mpBucketArray); }
};

// esi = platform name in the original (register convention)
static const char* GetAbbreviatedPlatformName(const char* platform)  // 0x008d4a10
{
    if (_stricmp(platform, "XBox") == 0) return "xb";
    if (_stricmp(platform, "Xenon") == 0) return "xe";
    if (_stricmp(platform, "PS2") == 0) return "ps2";
    if (_stricmp(platform, "PS3") == 0) return "ps3";
    if (_stricmp(platform, "GameCube") == 0) return "gc";
    return _stricmp(platform, "Windows") == 0 ? "win32" : "";
}

class TriggerConfigParser { public:                                          // 0x40 bytes
    TriggerMap* mpTriggerMap;     // +0x0
    TriggerConfigParser* mpParent;// +0x4
    char* mpPlatformName;         // +0x8
    int mLineCount;               // +0xc
    int mEntryCount;              // +0x10
    uint mToken;                  // +0x14
    uint mTokenValue;             // +0x18
    SymbolMap mSymbols;           // +0x1c (hash_map, 0x20 bytes)
    bool mSkip;                   // +0x3c

    __declspec(noinline) bool LookupSymbol(const eastl::string& name, uint* pOut);         // 0x008d4d70
    bool Parse(const char* pBegin, const char* pEnd);                 // 0x008d5340
};
// ---- items of slice s008d5340 end

// @ 0x008d48d0
void EA::Input::TriggerMap::AddBinding(const Binding& b)
{
    Vector16_8d4400* core = reinterpret_cast<Vector16_8d4400*>(&mpBindingsBegin);
    const void* value = &b;
    void* p = core->end;
    if (p < core->cap) {
        core->end = (char*)p + 0x10;
        if (p != 0) {
            ((int*)p)[0] = ((const int*)value)[0];
            ((int*)p)[1] = ((const int*)value)[1];
            ((int*)p)[2] = ((const int*)value)[2];
            ((int*)p)[3] = ((const int*)value)[3];
            mDirty = 1;
            return;
        }
    } else {
        core->DoInsertValue(static_cast<Elem16_8d4400*>(p), *static_cast<const Elem16_8d4400*>(value));
    }
    mDirty = 1;
}

// One key with up to four modifier keys, and the vector of them in mCombos.
struct TriggerCombo {
    uint key;
    uint keys[4];
};
struct TriggerComboVector {
    TriggerCombo* mpBegin;
    TriggerCombo* mpEnd;
    TriggerCombo* mpCapacity;
    void push_back(const TriggerCombo& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) TriggerCombo(value);
        else
            reinterpret_cast<RecordVector_008d4520*>(this)->DoInsertValue(reinterpret_cast<Record_008d4520*>(mpEnd),
                                                                          reinterpret_cast<const Record_008d4520&>(value));
    }
};

// @ 0x008d4920
void EA::Input::TriggerMap::AddCombo(uint key, const uint* src, uint cnt)
{
    if (cnt >= 4)
        cnt = 4;
    TriggerCombo combo;
    memset(combo.keys, 0, sizeof(combo.keys));
    combo.key = key;
    for (uint i = 0; i < cnt; i++)
        combo.keys[i] = src[i];
    reinterpret_cast<TriggerComboVector*>(&mCombos)->push_back(combo);
}

struct TriggerRange_008d4b90 {
    char* mFirst;
    char* mLast;
    TriggerRange_008d4b90(char* first, char* last) : mFirst(first), mLast(last) {}
};
// @ 0x008d4b90
extern "C" char** FUN_008d4b90(char** out, char* a, char* b, char** key)
{
    int count = (int)((TriggerEntry_008d4b90*)b - (TriggerEntry_008d4b90*)a);
    while (count > 0) {
        const int half = count >> 1;
        TriggerEntry_008d4b90* const middle = (TriggerEntry_008d4b90*)a + half;
        if (KeyLess_008d4b90(middle->mKey, *key)) {
            a = (char*)(middle + 1);
            count = count - (half + 1);
        } else if (KeyLess_008d4b90(*key, middle->mKey)) {
            count = half;
            b = (char*)middle;
        } else {
            *(TriggerRange_008d4b90*)out = TriggerRange_008d4b90(FUN_008d4ad0(a, (char*)middle, key), FUN_008d4b30((char*)(middle + 1), b, key));
            return out;
        }
    }
    out[0] = a;
    out[1] = a;
    return out;
}

static __forceinline void FindKeyDefsRaw(EA::Input::KeyRange& range, const EA::Input::KeyDef* first,
                                        const EA::Input::KeyDef* last, const char* const& name)
{
    FUN_008d4b90(reinterpret_cast<char**>(&range), reinterpret_cast<char*>(const_cast<EA::Input::KeyDef*>(first)),
                 reinterpret_cast<char*>(const_cast<EA::Input::KeyDef*>(last)), const_cast<char**>(&name));
}

// @ 0x008d4cd0
bool EA::Input::LookupNumpadName(const KeyDef* table, const char* name, uint* pOut)
{
    KeyRange range;
    FindKeyDefsRaw(range, table, table + 18, name);
    if (range.first + 1 == range.second) {
        *pOut = range.first->value;
        return true;
    }
    return false;
}

// @ 0x008d4d20
bool EA::Input::LookupKeyName(const KeyDef* table, const char* name, uint* pOut)
{
    KeyRange range;
    FindKeyDefsRaw(range, table, table + 235, name);
    if (range.first + 1 == range.second) {
        *pOut = range.first->value;
        return true;
    }
    return false;
}

// @ 0x008d4d70
bool EA::Input::TriggerConfigParser::LookupSymbol(const eastl::string& name, uint* pOut)
{
    int t1005;
    int t1006;
    int v_l8[2];
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    bool t1027;
    bool t1031;
    t1005 = (int)this;
    t1006 = (int)((int)&v_l8);
    t1007 = (int)(t1005 + (int)28);
    t1008 = (int)(t1007);
    t1009 = (int)(call_7e2ea0((void*)(t1008), (unsigned int)(t1006), (unsigned int)&name));
    t1012 = (int)(*(int*)((char*)(t1009)));
    t1013 = (int)(*(int*)((char*)(t1007) + 8));
    t1014 = (int)(*(int*)((char*)(t1007) + 4));
    if (t1012 == (int)*(int*)((char*)(t1014) + (t1013)*4)) {
        do {
            t1005 = (int)(*(int*)((char*)(t1005) + 4));
            if (t1005 == (int)0) {
                t1031 = false;
                return (bool)(t1031);
            }
            t1015 = (int)((int)&v_l8);
            t1016 = (int)(t1005 + (int)28);
            t1017 = (int)(t1016);
            t1018 = (int)(call_7e2ea0((void*)(t1017), (unsigned int)(t1015), (unsigned int)&name));
            t1012 = (int)(*(int*)((char*)(t1018)));
            t1021 = (int)(*(int*)((char*)(t1016) + 8));
            t1022 = (int)(*(int*)((char*)(t1016) + 4));
        } while (t1012 == (int)*(int*)((char*)(t1022) + (t1021)*4));
    }
    t1023 = (int)(*(int*)((char*)(t1012) + 16));
    t1024 = (int)pOut;
    *(int*)((char*)(t1024)) = (int)(t1023);
    t1027 = true;
    return (bool)(t1027);
}

// @ 0x008d5160
bool EA::Input::TriggerTokenReader::MatchPunc(char c)
{
    if (mToken == 4 && (int)mTokenValue == (int)c) {
        Advance();
        return true;
    }
    return false;
}

// @ 0x008d52f0
bool EA::Input::TriggerTokenReader::MatchString()
{
    if (mMatchText.mpBegin != mMatchText.mpEnd) {
        *mMatchText.mpBegin = '\0';
        mMatchText.mpEnd = mMatchText.mpBegin;
    }
    if (FUN_008d5180(reinterpret_cast<TokenReader*>(this), '"')) {
        int n = (int)(mMatchText.mpEnd - mMatchText.mpBegin);
        mTokenValue = (int)EA::Hash::FNV1(*(const uint8_t* volatile*)&mMatchText.mpBegin, n, 0x811c9dc5);
        Advance();
        return true;
    }
    return false;
}

// @ 0x008d5340
bool TriggerConfigParser::Parse(const char* pBegin, const char* pEnd)
{
    TriggerTokenReader reader(pBegin, pEnd);
    bool bEnabled = true;
    bool bGroup = false;
    UIntVector group;

    reader.Advance();
    if (reader.mScanPos < reader.mScanEnd) {
      do {
        uint key = 0;
        uint value = 0;
        uint modLo = 0;
        uint modHi = 0;
        mLineCount = reader.mTokenLine;

        if (reader.mToken == TokenLineBreak) {
            reader.Advance();
            continue;
        }
        if (reader.mToken == TokenPunc) {
            if (reader.mTokenValue == '[') {
                reader.Advance();
                if (reader.mToken == TokenIdent) {
                    bool bMatch = false;
                    for (;;) {
                        if (reader.mMatchText.comparei(mpPlatformName) == 0 ||
                            reader.mMatchText == GetAbbreviatedPlatformName(mpPlatformName) ||
                            reader.mMatchText == "all")
                            bMatch = true;
                        reader.Advance();
                        if (reader.mToken != TokenPunc)
                            return false;
                        if (reader.mTokenValue == ',') {
                            reader.Advance();
                            if (reader.mToken == TokenIdent)
                                continue;
                            if (reader.mToken != TokenPunc)
                                return false;
                        }
                        break;
                    }
                    if (reader.mTokenValue != ']')
                        return false;
                    reader.Advance();
                    if (reader.mToken != TokenLineBreak)
                        return false;
                    reader.Advance();
                    bEnabled = bMatch;
                    continue;
                }
                key = 0xdb;
            } else if (reader.mTokenValue == '#') {
                reader.Advance();
                key = reader.mTokenValue;
                if (reader.mToken == TokenIdent && reader.mMatchText == "define") {
                    reader.Advance();
                    if (reader.mToken != TokenIdent)
                        return false;
                    uint& slot = mSymbols[reader.mMatchText];
                    reader.Advance();
                    if (reader.mToken == TokenInteger) {
                        slot = reader.mTokenValue;
                    } else if (reader.mToken == TokenIdent) {
                        if (!LookupSymbol(reader.mMatchText, &slot))
                            return false;
                    } else {
                        if (!reader.MatchPunc('"') || !reader.MatchString())
                            return false;
                        slot = reader.mTokenValue;
                    }
                    reader.Advance();
                    if (reader.mToken != TokenLineBreak)
                        return false;
                    reader.Advance();
                    continue;
                }
            }
        }

        if (!bEnabled) {
            reader.SkipLine();
            reader.Advance();
            continue;
        }

        if (reader.mToken == TokenPunc && reader.mTokenValue == '(') {
            reader.Advance();
            key = reader.mTokenValue;
            for (;;) {
                if (reader.mToken == TokenInteger || reader.mToken == TokenIdent) {
                    bGroup = true;
                    uint v = 0;
                    if (reader.mToken == TokenInteger)
                        v = reader.mTokenValue;
                    else if (reader.mToken == TokenIdent) {
                        if (!LookupSymbol(reader.mMatchText, &v))
                            return false;
                    }
                    group.push_back(v);
                    if (group.size() > 4)
                        return false;
                    reader.Advance();
                    if (reader.mToken != TokenPunc)
                        return false;
                    if (reader.mTokenValue == ',') {
                        reader.Advance();
                        continue;
                    }
                } else if (!bGroup) {
                    break;
                } else if (reader.mToken != TokenPunc) {
                    return false;
                }
                if (reader.mTokenValue != ')')
                    return false;
                reader.Advance();
                break;
            }
        }

        if (key == 0 && !bGroup) {
            bool bHaveKey = false;
            while (reader.mToken == TokenIdent) {
                const char* name = reader.mMatchText.mpBegin;
                EA::Input::KeyRange r;
                FindKeyDefsRaw(r, gModifierNames, gModifierNames + 10, name);
                if (r.first + 1 == r.second) {
                    uint v = r.first->value;
                    reader.Advance();
                    if (v != 0) {
                        modLo |= v;
                        modHi |= v >> 16;
                        continue;
                    }
                    if (reader.mToken != TokenIdent)
                        break;
                }
                if (reader.mMatchText == "numpad") {
                    reader.Advance();
                    if (!LookupNumpadName(gNumpadNames, reader.mMatchText.mpBegin, &key))
                        return false;
                    bHaveKey = true;
                }
                break;
            }
            if (!bHaveKey) {
                if (reader.mMatchText.mpEnd - reader.mMatchText.mpBegin == 1 &&
                    isalnum((unsigned char)*reader.mMatchText.mpBegin)) {
                    key = toupper((unsigned char)*reader.mMatchText.mpBegin);
                    bHaveKey = true;
                } else if (reader.mToken == TokenInteger) {
                    key = reader.mTokenValue;
                    bHaveKey = true;
                } else if (reader.mToken == TokenIdent || reader.mToken == TokenPunc) {
                    if (!LookupSymbol(reader.mMatchText, &key) &&
                        !LookupKeyName(gKeyNames, reader.mMatchText.mpBegin, &key)) {
                        reader.mMatchText.insert(0, "_");
                        reader.mMatchText.insert(0, GetAbbreviatedPlatformName(mpPlatformName));
                        if (!LookupKeyName(gKeyNames, reader.mMatchText.mpBegin, &key))
                            return false;
                    }
                    bHaveKey = true;
                }
            }
            if (bHaveKey)
                reader.Advance();
            if (key == 0)
                return false;
        }

        if (!(reader.mToken == TokenPunc && reader.mTokenValue == '='))
            return false;
        reader.Advance();
        if (reader.mToken == TokenPunc && reader.mTokenValue == '-') {
            reader.Advance();
            modLo |= 0x800;
        }
        if (reader.mToken == TokenInteger) {
            value = reader.mTokenValue;
            reader.Advance();
        } else if (reader.mToken == TokenIdent) {
            if (!LookupSymbol(reader.mMatchText, &value))
                return false;
            reader.Advance();
        } else if (reader.mToken == TokenPunc && reader.mTokenValue == '"') {
            reader.Advance();
            if (!reader.MatchString())
                return false;
            value = reader.mTokenValue;
        } else {
            return false;
        }

        if (bGroup) {
            uint count = group.size();
            mpTriggerMap->AddCombo(value, group.mpBegin, count);
            for (uint* p = group.mpBegin; p != group.mpEnd; ++p) {
                Binding* b = ((Binding*)((::cMsgQueue*)mpTriggerMap)->FUN_008d3ae0(*p));
                if (!b)
                    return false;
                b->link = value;
            }
            bGroup = false;
            group.clear();
        } else {
            Binding b;
            b.key = key;
            b.value = value;
            b.modLo = (uint16_t)modLo;
            b.modHi = (uint16_t)modHi;
            b.link = 0;
            mpTriggerMap->AddBinding(b);
            ++mEntryCount;
        }
        if (reader.mToken != TokenLineBreak)
            return false;
        reader.Advance();
      } while (reader.mScanPos < reader.mScanEnd);
    }
    return true;
}

// @ 0x008d5c50
int ParseTriggerConfigText(TriggerMap* pTriggerMap, const char* pBegin, const char* pEnd, char* pPlatformName)
{
    TriggerConfigParser parser;
    parser.mpTriggerMap = pTriggerMap;
    parser.mpParent = 0;
    parser.mpPlatformName = pPlatformName;
    parser.mLineCount = 0;
    parser.mEntryCount = 0;
    parser.mToken = 0;
    parser.mTokenValue = 0;
    parser.mSymbols.mfMaxLoadFactor = 1.0f;
    parser.mSymbols.mfGrowthFactor = 2.0f;
    parser.mSymbols.mnBucketCount = 1;
    parser.mSymbols.mpBucketArray = reinterpret_cast<HashStrNode**>(eastl::gpEmptyBucketArray);
    parser.mSymbols.mnElementCount = 0;
    parser.mSymbols.mnNextResize = 0;
    parser.mSkip = false;

    parser.Parse(pBegin, pEnd);
    return parser.mEntryCount;
}
}}  // namespace EA::Input

// globals this file uses, with the values the game starts with
