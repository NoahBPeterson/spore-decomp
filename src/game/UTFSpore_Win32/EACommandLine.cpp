// src/game/UTFSpore_Win32/EACommandLine.cpp -- migrated from slice(s) s0092b840, s0092abb0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EACommandLine.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/CommandLine.h"
#include "SP/EditorBaseHelpers.h"
#include <intrin.h>
#include <ctype.h>
#include <new>
extern "C" void* __cdecl memcpy(void*, const void*, size_t);  // 0x011e0744
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, size_t);
extern "C" __declspec(dllimport) size_t __cdecl strlen(const char*);  // 0x0092c130 uses this
namespace eastl { class allocator; }
// Reads the range and writes the string only (0x00423650, defined in SPGonzago/SPCinematicManager.cpp).
template <> __declspec(noalias) eastl::basic_string<wchar_t, eastl::allocator>& eastl::basic_string<wchar_t, eastl::allocator>::assign(const wchar_t* pBegin, const wchar_t* pEnd);
eastl::basic_string<wchar_t, eastl::allocator>* CopyWStrings(eastl::basic_string<wchar_t, eastl::allocator> const*, eastl::basic_string<wchar_t, eastl::allocator> const*, eastl::basic_string<wchar_t, eastl::allocator>*);  // 0x0084ab40
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    __declspec(noalias) void AllocateSelf(unsigned int);  // 0x00429760
    WStr_s0042_92a0* Append(unsigned short const*, unsigned short const*);  // 0x00429580
};
struct wstring {  // defined in SPBake/SPEditorValidity.cpp
    void push_back(wchar_t);  // 0x004f6510
};

// ---- items of slice s0092abb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void* HMODULE;
typedef void* FARPROC;
typedef unsigned long DWORD;
typedef const wchar_t* LPCWSTR;
typedef const char* LPCSTR;
extern "C" __declspec(dllimport) HMODULE __stdcall GetModuleHandleW(LPCWSTR);
extern "C" __declspec(dllimport) FARPROC __stdcall GetProcAddress(HMODULE, LPCSTR);
void  FUN_004228e0(int a, int b);            // 0x4228e0
void  WStr_Append(void* s, const wchar_t* first, const wchar_t* last); // 0x429580
void  WStr_PushBack(void* s, wchar_t c);     // 0x4f6510
void* WStr_Find(const void* s, const wchar_t* sub, int start); // 0x608340
extern wchar_t gEmptyString16[];        // 0x01667BAC empty string buffer
struct WStr6 {
    wchar_t* mpBegin;    // +0
    wchar_t* mpEnd;      // +4
    wchar_t* mpCapacity; // +8
    void* mAlloc;        // +0xc
    void Reset() { mpBegin = mpEnd = (wchar_t*)0x1667bac; mpCapacity = (wchar_t*)0x1667bae; }
    WStr6() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    void append(const wchar_t* first, const wchar_t* last) { WStr_Append(this, first, last); }
    void push_back(wchar_t c) { WStr_PushBack(this, c); }
    long find(const wchar_t* s, int start) { return (long)WStr_Find(this, s, start); }
    __declspec(noalias) WStr6& Erase(unsigned pos, unsigned n);                        // 0x004228e0
    unsigned length() const { return (unsigned)(mpEnd - mpBegin); }
    const wchar_t& operator[](unsigned i) const { return mpBegin[i]; }
};
extern "C" char g_143e404[] = " \t\n\rGetModuleFileNameW";
struct WString_s00849f70;
struct WStringVector {
    int pad0;
    WStr6* mpEnd;
    WStr6* mpCap;
    WStr6* Erase(WStr6* pos);
    void DestroyValues(WString_s00849f70* first, WString_s00849f70* last);  // 0x0084aad0, defined in SPGonzago/SPCinematicManager.cpp
};

struct CommandLine {
    virtual ~CommandLine(); // +0 vtable slot 0
    WStr6* mpBegin;    // +4
    WStr6* mpEnd;      // +8
    WStr6* mpCapacity; // +0xc
    void* pad10;
    void* pad14;
    WStr6 msCommandLine; // +0x18
    WStr6 msOther;       // +0x28
    CommandLine() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    WStr6* at(unsigned i);                 // @ 0092b1b0
    unsigned FindArgument(const wchar_t* arg, bool exact, bool sub, WStr6* out, int start); // @ 0092b200
    void InsertArgument(const wchar_t* arg, unsigned index); // @ 0092b7b0
};

struct CommandLineB : CommandLine {
    virtual ~CommandLineB();
    CommandLineB();        // @ 0092b690
};

// ---- items of slice s0092b840 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct WString_s0092_b840 {
    wchar_t* mpBegin;       // +0x00
    wchar_t* mpEnd;         // +0x04
    wchar_t* mpCapacity;    // +0x08
    char mAllocator;        // +0x0c (empty allocator, padding)
    WString_s0092_b840() : mpBegin(gEmptyString16), mpEnd(gEmptyString16),
                mpCapacity(gEmptyString16 + 1) {}
    __forceinline void assign(const wchar_t* first, const wchar_t* last) {          // 0x00423650
        reinterpret_cast<eastl::basic_string<wchar_t, eastl::allocator>*>(this)->assign(first, last);
    }
    __forceinline void resize(unsigned count) {                                     // 0x00429520
        reinterpret_cast<eastl::basic_string<wchar_t, eastl::allocator>*>(this)->resize(count);
    }
    __forceinline void erase(unsigned pos, unsigned count) {                        // 0x004228E0
        reinterpret_cast<WStr6*>(this)->Erase(pos, count);
    }
    void make_lower();                                        // 0x005E8E80 make_lower
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void clear() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
    wchar_t& operator[](unsigned i) { return mpBegin[i]; }
};
struct WStringVec {
    WString_s0092_b840* mpBegin;       // +0x00
    WString_s0092_b840* mpEnd;         // +0x04
    WString_s0092_b840* mpCapacity;    // +0x08
    int mAllocator;         // +0x0c
    WStringVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    __forceinline WString_s0092_b840* erase(WString_s0092_b840* pos) {            // 0x0092B700
        return reinterpret_cast<WString_s0092_b840*>(
            reinterpret_cast<WStringVector*>(this)->Erase(reinterpret_cast<WStr6*>(pos)));
    }
};
struct SplitBase {
    WStringVec mArgs;       // +0x04
    int mUnknown14;         // +0x14
    WString_s0092_b840 mText;          // +0x18
    WString_s0092_b840 mEmpty;         // +0x28
    virtual ~SplitBase();
    void Set(const short* s);
    void Set(const char* s);
    __forceinline void InsertArgument(const wchar_t* arg, int index) {    // 0x0092B7B0
        reinterpret_cast<EA::CommandLine*>(this)->InsertArgument(arg, index);
    }
    __forceinline const WString_s0092_b840& GetArgument(unsigned index) const
    {
        if (index < mArgs.size())
            return mArgs.mpBegin[index];
        return mEmpty;
    }
    __forceinline void EraseArgument(unsigned index)
    {
        if (index < mArgs.size()) {
            mArgs.erase(mArgs.mpBegin + index);
            mText.clear();
        }
    }
    __forceinline SplitBase(const char* s) { Set(s); }
    __forceinline SplitBase(const short* s) { Set(s); }
};
__declspec(noinline, nothrow) void FixCommandLine(SplitBase* cmdline, const wchar_t* arg);
struct Splitable3 : SplitBase {
    Splitable3(const char* s);
};
struct Splitable4 : SplitBase {
    Splitable4(const short* s);
};
// ---- items of slice s0092b840 end

extern "C" __declspec(dllimport) wchar_t* __cdecl wcsstr(const wchar_t*, const wchar_t*);
short* __cdecl StrIStrW(short* s, short* sub);   // 0x0092CC90
typedef const wchar_t* (__cdecl *StringSearchFunction)(const wchar_t*, const wchar_t*);

static const char   kSwitchIDs[] = "-/";
static const int    kSwitchIDCount = 2;

static inline size_t Strlen16(const wchar_t* pString)
{
    const wchar_t* pEnd = pString;
    while (*pEnd)
        ++pEnd;
    return (size_t)(pEnd - pString);
}

// @ 0x0092b300
int EA::CommandLine::FindSwitch(const wchar_t* pSwitch, bool bCaseSensitive,
                                eastl::basic_string<wchar_t, eastl::allocator>* pResult, int nStartingIndex) const
{
    if (pResult && pResult->mpBegin != pResult->mpEnd) {
        *pResult->mpBegin = 0;
        pResult->mpEnd = pResult->mpBegin;
    }
    if (nStartingIndex < 0)
        nStartingIndex = 0;

    // Skip one leading switch indicator.
    for (int i = 0; i < kSwitchIDCount; ++i) {
        if (*pSwitch == kSwitchIDs[i]) {
            ++pSwitch;
            break;
        }
    }

    const size_t nSwitchLength = wcslen(pSwitch);
    const size_t nCount = mStringArray.size();

    if (nSwitchLength && (size_t)nStartingIndex < mStringArray.size()) {
        const StringSearchFunction pSearch = bCaseSensitive ? (StringSearchFunction)wcsstr : (StringSearchFunction)StrIStrW;

        for (size_t i = nStartingIndex; i < nCount; ++i) {
            const eastl::basic_string<wchar_t, eastl::allocator>& sCurrent = mStringArray[i];

            if (sCurrent.length() >= 2) {
                int j;
                for (j = 0; j < kSwitchIDCount; ++j) {
                    if (sCurrent.mpBegin[0] == kSwitchIDs[j])
                        break;
                }
                if (j < kSwitchIDCount) {
                    const wchar_t* pCurrent = pSearch(sCurrent.mpBegin + 1, pSwitch);
                    const wchar_t* pBegin = sCurrent.mpBegin;
                    const wchar_t* pSwitchBegin = pBegin + 1;
                    if (pCurrent == pSwitchBegin) {
                        pCurrent += nSwitchLength;
                        if (*pCurrent == 0 || *pCurrent == ':') {
                            if (*pCurrent == ':' && ++pCurrent && pResult) {
                                const size_t nLength = sCurrent.length();
                                if (*pCurrent == '"' && sCurrent.mpBegin[nLength - 1] == '"') {
                                    const wchar_t* pValue = pCurrent + 1;
                                    pResult->assign(pValue, pValue + (nLength - (pCurrent - pBegin) - 2));
                                } else {
                                    pResult->assign(pCurrent, pCurrent + Strlen16(pCurrent));
                                }
                            }
                            return (int)i;
                        }
                    }
                }
            }
        }
    }
    return kIndexUnknown;
}

// The elements of an eastl::vector<string16>.
struct WStr6Array {
    WStr6* mpBegin;
    WStr6* mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    const WStr6& operator[](unsigned i) const { return mpBegin[i]; }
};
static inline bool IsArgumentSeparator(wchar_t c)
{
    for (int k = 0; k < 4; ++k)
        if (c == g_143e404[k])
            return true;
    return false;
}

// @ 0x0092b4d0
// Joins the arguments into one command line.
void FUN_0092b4d0(WStr6* args, WStr6* cmdline)
{
    const WStr6Array& array = *(const WStr6Array*)args;
    cmdline->Erase(0, 0xffffffff);
    for (unsigned i = 0, n = array.size(); i < n; ++i) {
        bool bSpace = false;
        bool bText = false;
        for (unsigned j = 0, len = array[i].length(); j < len && !bSpace && !bText; ++j) {
            if (IsArgumentSeparator(array[i][j]))
                bSpace = true;
            else
                bText = true;
        }
        if (bText) {
            if (bSpace)
                ((wstring*)cmdline)->push_back(L'"');
            const WStr6& arg = array[i];
            ((WStr_s0042_92a0*)cmdline)->Append((unsigned short const*)arg.mpBegin, (unsigned short const*)arg.mpEnd);
            if (bSpace)
                ((wstring*)cmdline)->push_back(L'"');
            if (i + 1 < n)
                ((wstring*)cmdline)->push_back(L' ');
        }
    }
}

struct il2c_gm0_s0092b5f0 { int m(unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm0_s0092b5f0::*il2c_gp0_s0092b5f0)(unsigned int, unsigned int, unsigned int);
extern "C" unsigned char g_013cc0bc[];
extern "C" unsigned char g_013cc1e8[];
extern "C" unsigned char g_0143e408[];
extern "C" unsigned char g_0143e41c[];
extern "C" unsigned char g_01668f04[];
extern "C" unsigned char g_01668f08[];
// @ 0x0092b5f0
__declspec(noalias) int GetCurrentAppPath(eastl::basic_string<wchar_t,eastl::allocator>* out)
{
    int v_l524[131];
    if ((unsigned char)(*(unsigned char*)g_01668f08) == 0) {
        int t1001 = (int)((int (__stdcall*)(unsigned int))(*(int*)g_013cc1e8))((unsigned int)g_0143e41c);
        if (t1001 != 0) {
            *(int*)g_01668f04 = (int)((int (__stdcall*)(unsigned int, unsigned int))(*(int*)g_013cc0bc))((unsigned int)t1001, (unsigned int)g_0143e408);
        }
        *(unsigned char*)g_01668f08 = 1;
    }
    int t1007 = (int)(*(int*)g_01668f04);
    if (t1007 != 0) {
        int t1010 = (int)&v_l524;
        if ((int)(((il2c_gm0_s0092b5f0*)t1010)->*(*(il2c_gp0_s0092b5f0*)&t1007))(0, t1010, 260) != 0) {
            int t1014 = (int)&v_l524;
            if ((unsigned short)((v_l524[0])) != 0) {
                do {
                    t1014 = t1014 + 2;
                } while (*(unsigned short*)t1014 != 0);
            }
            int t1015 = (int)&v_l524;
            out->assign((const wchar_t*)t1015, (const wchar_t*)(((int)&v_l524) + (((t1014 - t1015) >> 1) * 2)));
        }
    }
    return ((*(int*)((char*)out + 4) - *(int*)(char*)out) >> 1);
}

// @ 0x0092b690
CommandLineB::CommandLineB()
{
}

struct WStringHolder {
    int mPad0;
    int m4;             // +0x04
    char pad[0x10];
    WStr6 mStr;       // +0x18
    WStr6* GetArgs();
};

// @ 0x0092b6c0
WStr6* WStringHolder::GetArgs()
{
    WStr6* s = &mStr;
    if (s->mpBegin == s->mpEnd) {
        FUN_0092b4d0((WStr6*)&m4, s);
    }
    return s;
}

// ---- items of slice s0092abb0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" __declspec(dllimport) HMODULE __stdcall GetModuleHandleW(LPCWSTR);
extern "C" __declspec(dllimport) FARPROC __stdcall GetProcAddress(HMODULE, LPCSTR);

// @ 0x0092b700
__declspec(noinline) WStr6* WStringVector::Erase(WStr6* pos)
{
    char* v = (char*)this;
    if ((char*)pos + 0x10 < *(char**)(v + 4))
        CopyWStrings((eastl::basic_string<wchar_t, eastl::allocator> const*)((char*)pos + 0x10), (eastl::basic_string<wchar_t, eastl::allocator> const*)(*(void**)(v + 4)), (eastl::basic_string<wchar_t, eastl::allocator>*)pos);
    *(int*)(v + 4) -= 0x10;
    WStr6* last = *(WStr6**)(v + 4);
    int spare = (int)((char*)last->mpCapacity - (char*)last->mpBegin) & 0xfffffffe;   // signed, as the original's jle
    if (spare > 2 && last->mpBegin)
        operator delete[](last->mpBegin);
    return pos;
}

// @ 0x0092b7b0
void EA::CommandLine::InsertArgument(wchar_t const * arg, int index)
{
    unsigned n = (unsigned)((char*)mStringArray.mpEnd - (char*)mStringArray.mpBegin) >> 4;
    if (index > n)
        index = n;
    cWString tmp;
    tmp.mpBegin = 0;
    tmp.mpEnd = 0;
    tmp.mpCapacity = 0;
    tmp.RangeInitialize(arg);
    void* at = (char*)mStringArray.mpBegin + (index << 4);
    void* ins = 0;
    (void)at;
    (void)ins;
    if (msCommandLine.mpBegin != msCommandLine.mpEnd) {
        *msCommandLine.mpBegin = 0;
        msCommandLine.mpEnd = msCommandLine.mpBegin;
    }
    if ((((char*)tmp.mpCapacity - (char*)tmp.mpBegin) & 0xfffffffe) > 2 && tmp.mpBegin)
        operator delete[](tmp.mpBegin);
}

namespace eastl {
class allocator_s0056_df80;
template <class T, class Allocator> class basic_string_s0056_df80 {  // instantiated in SPGonzago/SPCastingManager.cpp
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    struct { const char* mpName; } mAllocator;
    basic_string_s0056_df80() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    basic_string_s0056_df80(const basic_string_s0056_df80& other);  // 0x0056e2d0
    void RangeInitialize(const T* first, const T* last)
    {
        reinterpret_cast<WStr_s0042_92a0*>(this)->AllocateSelf((unsigned)(last - first) + 1);
        memcpy(mpBegin, first, (last - first) * sizeof(T));
        mpEnd = mpBegin + (last - first);
        *mpEnd = 0;
    }
};
template <class T, class Allocator>
inline basic_string_s0056_df80<T, Allocator>::basic_string_s0056_df80(const basic_string_s0056_df80& other)
    : mpBegin(0), mpEnd(0), mpCapacity(0)
{
    RangeInitialize(other.mpBegin, other.mpEnd);
}
// Like WStr6::Erase, these only write through their pointer arguments: Split_s0092b840 keeps the begin of its strings in a
// register over the calls.
template <> __declspec(noalias) basic_string<wchar_t>& basic_string<wchar_t>::assign(const wchar_t* first, const wchar_t* last);  // 0x00423650
template <> __declspec(noalias) void vector<basic_string<wchar_t>, sp_vector_allocator>::DoInsertValue(iterator position, const value_type& value);  // 0x00554c30
}  // namespace eastl

namespace mig_0092b840 {

template <class T> static inline const T& MinAlt(const T& a, const T& b) { return b < a ? b : a; }

typedef eastl::basic_string<wchar_t> Text;
typedef eastl::vector<Text, eastl::sp_vector_allocator> TextVector;
typedef eastl::basic_string_s0056_df80<wchar_t, eastl::allocator_s0056_df80> NewText;

// A string16 with the eastl members Split_s0092b840 needs inline.
struct ArgumentText : NewText {
    ArgumentText() {}
    ArgumentText(const WString_s0092_b840& other) : NewText(reinterpret_cast<const NewText&>(other)) {}
    ~ArgumentText()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    wchar_t& operator[](unsigned i) { return mpBegin[i]; }
    void assign(const wchar_t* first, unsigned count) { reinterpret_cast<Text*>(this)->assign(first, first + count); }
    void erase(unsigned position, unsigned count) { reinterpret_cast<WStr6*>(this)->Erase(position, count); }
    ArgumentText& eraseRange(unsigned position, unsigned count)
    {
        eraseSpan(mpBegin + position, mpBegin + position + MinAlt(count, size() - position));
        return *this;
    }
    wchar_t* eraseSpan(wchar_t* first, wchar_t* last)
    {
        if (first != last) {
            memmove(first, last, ((mpEnd - last) + 1) * sizeof(wchar_t));
            mpEnd -= last - first;
        }
        return first;
    }
    void StripQuotes()
    {
        if (mpBegin[0] == L'"' && mpBegin[size() - 1] == L'"') {
            erase(size() - 1, 1);
            if (size() != 0)
                erase(0, 1);
        }
    }
};

struct ArgumentList : WStringVec {
    void push_back(const ArgumentText& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) NewText(value);
        else
            reinterpret_cast<TextVector*>(this)->DoInsertValue(reinterpret_cast<Text*>(mpEnd), reinterpret_cast<const Text&>(value));
    }
    WString_s0092_b840* erase(WString_s0092_b840* first, WString_s0092_b840* last)
    {
        WString_s0092_b840* const position = reinterpret_cast<WString_s0092_b840*>(
            CopyWStrings(reinterpret_cast<Text*>(last), reinterpret_cast<Text*>(mpEnd), reinterpret_cast<Text*>(first)));
        reinterpret_cast<WStringVector*>(this)->DestroyValues(reinterpret_cast<WString_s00849f70*>(position), reinterpret_cast<WString_s00849f70*>(mpEnd));
        mpEnd -= last - first;
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};

// Splits a command line at white space that is not inside double quotes.  An argument loses its enclosing quotes.
// @ 0x0092b840
__declspec(noinline, nothrow) void Split_s0092b840(WString_s0092_b840* text, WStringVec* argumentStrings)
{
    ArgumentList* const args = static_cast<ArgumentList*>(argumentStrings);
    ArgumentText argument;
    ArgumentText line(*text);

    args->clear();
    while (line.size() != 0 && IsArgumentSeparator(line[line.size() - 1]))
        line.eraseRange(line.size() - 1, 1);
    while (line.size() != 0 && IsArgumentSeparator(line[0]))
        line.eraseRange(0, 1);

    const unsigned length = line.size();
    if (length != 0) {
        unsigned i = 0;
        unsigned start = 0;
        unsigned quotes = 0;
        for (; i < length; ++i) {
            const wchar_t c = line[i];
            if (!IsArgumentSeparator(c)) {
                if (c == L'"')
                    ++quotes;
            } else if ((quotes & 1) == 0) {
                quotes = 0;
                argument.assign(line.mpBegin + start, i - start);
                argument.StripQuotes();
                args->push_back(argument);
                while (IsArgumentSeparator(line[i + 1]))
                    ++i;
                start = i + 1;
            }
        }
        argument.assign(line.mpBegin + start, i - start);
        argument.StripQuotes();
        args->push_back(argument);
    }
}

} // namespace mig_0092b840

// 0x005728f0, defined in SPAppModeEditorBase.cpp: the last character of [begin, end) that is one of the pattern's, as a
// pointer behind it; begin when there is none.
__declspec(noalias) const wchar_t* FindLastOf(const wchar_t* end, const wchar_t* begin,
                                              const wchar_t* patBegin, const wchar_t* patEnd);

namespace s0092bbe0 {
template <class T>
__forceinline const T& Lesser(const T& a, const T& b) { return b < a ? b : a; }
__forceinline unsigned Length(const wchar_t* s)
{
    const wchar_t* p = s;
    while (*p)
        ++p;
    return (unsigned)(p - s);
}
const unsigned kNotFound = 0xffffffff;

// The wide string. FixCommandLine has over a thousand symbols and temporaries, where the order of operands turns
// round, so this has no more small wrappers than it needs. make_lower and operator== are template instances this file has as well: with their bodies in view
// the compiler knows what they leave alone.
struct String {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mAllocator;

    __forceinline String() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    __forceinline ~String()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    __declspec(noinline) void make_lower()                                  // 0x005e8e80
    {
        for (wchar_t* p = mpBegin; p < mpEnd; ++p)
            *p = (wchar_t)towlower(*p);
    }
    __forceinline String& operator=(const String& x)
    {
        if (&x != this)
            ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    __forceinline String& operator=(const wchar_t* s)
    {
        ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign(s, s + Length(s));
        return *this;
    }
    __forceinline unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    __forceinline bool empty() const { return mpBegin == mpEnd; }
    __forceinline unsigned find_last_of(const wchar_t* pattern, unsigned position, unsigned n) const
    {
        const unsigned length = size();
        if (length) {
            const wchar_t* const end = mpBegin + Lesser(length - 1, position) + 1;
            const wchar_t* const found = FindLastOf(end, mpBegin, pattern, pattern + n);
            if (found != mpBegin)
                return (unsigned)(found - 1 - mpBegin);
        }
        return kNotFound;
    }
    __forceinline unsigned find_last_of(const wchar_t* pattern, unsigned position = kNotFound) const
    {
        return find_last_of(pattern, position, Length(pattern));
    }
};
__declspec(noinline) bool operator==(const String& a, const String& b)       // 0x0087d9a0
{
    return (a.mpEnd - a.mpBegin) == (b.mpEnd - b.mpBegin) &&
           memcmp(a.mpBegin, b.mpBegin, (a.mpEnd - a.mpBegin) * sizeof(wchar_t)) == 0;
}
}

// Puts the program's path in front of the arguments, in place of a first argument that names the program already: the
// two are compared by file name, without the extension and in lower case.
// @ 0x0092bbe0
void FixCommandLine(SplitBase* cmdline, const wchar_t* path)
{
    using namespace s0092bbe0;
    bool named = (int)cmdline->mArgs.size() > 0;
    String appPath;
    String firstArgument;
    if (named)
        firstArgument = (const String&)cmdline->GetArgument(0);

    wchar_t buffer[512] = { 0 };
    if (path) {
        wcscpy(buffer, path);
    } else {
        GetCurrentAppPath((eastl::basic_string<wchar_t, eastl::allocator>*)&appPath);
        wcscpy(buffer, appPath.mpBegin);
    }

    if (named) {
        String appName;
        String argumentName;
        if (appPath.empty())
            appPath = buffer;

        appName = appPath;
        unsigned position = appName.find_last_of(L"\\/:");
        if (position < appName.size())
            ((WStr6&)appName).Erase(0, position + 1);
        position = appName.find_last_of(L".");
        if (position < appName.size())
            ((WStr6&)appName).Erase(position, kNotFound);
        appName.make_lower();

        argumentName = firstArgument;
        position = argumentName.find_last_of(L"\\/:");
        if (position < argumentName.size()) {
            // only a full path is cut; retail has the same step in both arms
            if (isalpha((unsigned char)argumentName.mpBegin[0]) && argumentName.mpBegin[1] == L':')
                ((WStr6&)argumentName).Erase(0, position + 1);
            else if (argumentName.mpBegin[0] == L'\\' || argumentName.mpBegin[0] == L'/')
                ((WStr6&)argumentName).Erase(0, position + 1);
        }
        position = argumentName.find_last_of(L".");
        if (position < argumentName.size())
            ((WStr6&)argumentName).Erase(position, kNotFound);
        argumentName.make_lower();

        if (appName == argumentName) {
            cmdline->EraseArgument(0);
            ((EA::CommandLine*)cmdline)->InsertArgument(appPath.mpBegin, 0);
        } else {
            named = false;
        }
    }

    if (!named)
        appPath = buffer;
    if (!named && !appPath.empty())
        ((EA::CommandLine*)cmdline)->InsertArgument(appPath.mpBegin, 0);
}

using mig_0092b840::Split_s0092b840;

// @ 0x0092c0c0
void SplitBase::Set(const short* s)
{
    if (s != 0) {
        const short* p = s;
        while (*p) ++p;
        mText.assign((const wchar_t*)s, (const wchar_t*)s + (p - s));
    } else {
        mText.clear();
    }
    Split_s0092b840(&mText, &mArgs);
}

// @ 0x0092c130
void SplitBase::Set(const char* s)
{
    if (s != 0) {
        unsigned len = (unsigned)strlen(s);
        mText.resize(len);
        for (unsigned i = 0; i < len; ++i)
            mText.mpBegin[i] = (unsigned char)s[i];
    } else {
        mText.clear();
    }
    Split_s0092b840(&mText, &mArgs);
}

// @ 0x0092c1b0
__declspec(noinline) Splitable3::Splitable3(const char* s)
: SplitBase(s) {
    FixCommandLine(this, 0);
}

// @ 0x0092c210
__declspec(noinline) Splitable4::Splitable4(const short* s)
: SplitBase(s) {
    FixCommandLine(this, 0);
}
