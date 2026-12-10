// src/game/UTFSpore_Win32/Arguments.cpp -- migrated from slice(s) s00837820 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/Arguments.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cError.h"
using EA::ArgScript::cError;

// unnamed retail callees and globals (address in the comment)
extern "C" char g_14f9174[];
extern "C" __declspec(dllimport) int __cdecl isspace(int);
extern "C" __declspec(dllimport) int __cdecl isalpha(int);
extern "C" unsigned int __cdecl strlen(const char*);
#pragma intrinsic(strlen)

// ---- items of slice s00837820 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_14f9174[];
void  __cdecl operator_delete__(void*);                                          // 0x00f47380
__declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) int __cdecl isspace(int);
extern "C" __declspec(dllimport) int __cdecl isalpha(int);
extern "C" unsigned int __cdecl strlen(const char*);
void* __cdecl EASTL_memmove(void* dst, const void* src, unsigned int n);   // 0x011e0744
struct cOptionArgInfo;
cOptionArgInfo* __cdecl CopyOptionArgInfo(const cOptionArgInfo* first, const cOptionArgInfo* last, cOptionArgInfo* dest);   // 0x00705250
inline void CopyElems(const char** first, const char** last, const char** dest) {
    EASTL_memmove(dest, first, (unsigned)((char*)last - (char*)first));
}
inline void CopyElems(cOptionArgInfo* first, cOptionArgInfo* last, cOptionArgInfo* dest) {
    CopyOptionArgInfo(first, last, dest);
}
__declspec(noreturn)
void __cdecl CxxThrow(void*, void*);                  // 0x011e0912 _CxxThrowException
struct cOptionArgInfo {
    char* mName;                 // +0
    int   mFirstArgumentIndex;   // +4
    int   mNumArguments;         // +8
    bool  mProcessed;            // +0xc
    char  pad[3];
};
template <class T>
struct sp_vector {
    T*   mpBegin;      // +0
    T*   mpEnd;        // +4
    T*   mpCapacity;   // +8
    char mAlloc[8];    // +0xc
    void resize(unsigned n);                       // 0x006b73e0 (char)
    void DoInsertValueP(T* pos, const T& v);       // 0x00690b80 (thiscall ret 8; pointer vector)
    void DoInsertValueO(T* pos, const T& v);       // 0x00838200 (thiscall ret 8; option vector)
    void erase(T* first, T* last) {
        CopyElems(last, mpEnd, first);
        mpEnd -= (last - first);
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const T& v) {
        if (mpEnd < mpCapacity) {
            T* p = mpEnd;
            mpEnd = p + 1;
            if (p) *p = v;
        } else {
            DoInsertValue(this, mpEnd, v);
        }
    }
};
inline void DoInsertValue(sp_vector<const char*>* vec, const char** pos, const char* const& v) { vec->DoInsertValueP(pos, v); }
inline void DoInsertValue(sp_vector<cOptionArgInfo>* vec, cOptionArgInfo* pos, const cOptionArgInfo& v) { vec->DoInsertValueO(pos, v); }
struct cArguments {
    sp_vector<char>            mArgStorage;      // +0
    sp_vector<const char*>     mArguments;       // +0x14
    sp_vector<cOptionArgInfo>  mOptionArguments; // +0x28
    int mMainArgumentsStart;                     // +0x3c
    int mNumMainArguments;                       // +0x40

    cArguments();
    cArguments(int text);
    ~cArguments();
    void  Advance();                                   // 0x837ed0
    bool  HasArgument(const char* p);                  // 0x837ee0
    bool  HasFlag(const char* label);                  // 0x8380b0
    void  FindUnprocessed();                           // 0x837f40
    void  MarkAllProcessed();                          // 0x837f60
    void  GetArguments(int* count, char*** begin);     // 0x837f80
    void  GatherUnprocessed(void* outList);            // 0x838350
    __declspec(noinline) char** MainArguments(int* count, int min, int max);     // 0x838020
    char** OptionArguments(const char* label, int* count, int min, int max); // 0x838130
    void  MainArguments(int n);                        // 0x838320
    void  OptionArguments(const char* label, int n);   // 0x838330
    void  SplitIntoArguments(const char* text);        // 0x8383c0
};
template <class T>
struct sp_vector_d {
    T*   mpBegin;
    T*   mpEnd;
    T*   mpCapacity;
    char mAlloc[8];
    sp_vector_d() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~sp_vector_d() {
        if (mpBegin && ((int*)mpBegin)[-1] != 0) operator_delete__(mpBegin);
    }
};
struct cArgumentsEH {
    sp_vector_d<char>            mArgStorage;
    sp_vector_d<const char*>     mArguments;
    sp_vector_d<cOptionArgInfo>  mOptionArguments;
    int mMainArgumentsStart;
    int mNumMainArguments;
    cArgumentsEH(int text);
};
// ---- items of slice s00837820 end

// @ 0x00837f40
void cArguments::FindUnprocessed()
{
    for (cOptionArgInfo* it = mOptionArguments.mpBegin;
         it != mOptionArguments.mpEnd && it->mProcessed; ++it) {
    }
}

// @ 0x00837f60
void cArguments::MarkAllProcessed()
{
    for (cOptionArgInfo* it = mOptionArguments.mpBegin; it != mOptionArguments.mpEnd; ++it) {
        it->mProcessed = true;
    }
}

// @ 0x00837f80
void cArguments::GetArguments(int* count, char*** begin)
{
    *count = (int)(mArguments.mpEnd - mArguments.mpBegin);
    *begin = (char**)mArguments.mpBegin;
}

// @ 0x00837fa0
cArguments::~cArguments()
{
    if (mOptionArguments.mpBegin && ((int*)mOptionArguments.mpBegin)[-1] != 0) {
        operator_delete__(mOptionArguments.mpBegin);
    }
    if (mArguments.mpBegin && ((int*)mArguments.mpBegin)[-1] != 0) {
        operator_delete__((void*)mArguments.mpBegin);
    }
    if (mArgStorage.mpBegin && ((int*)mArgStorage.mpBegin)[-1] != 0) {
        operator_delete__(mArgStorage.mpBegin);
    }
}

// @ 0x00837ff0
cArguments::cArguments()
{
    mArgStorage.mpBegin = 0;
    mArgStorage.mpEnd = 0;
    mArgStorage.mpCapacity = 0;
    mArguments.mpBegin = 0;
    mArguments.mpEnd = 0;
    mArguments.mpCapacity = 0;
    mOptionArguments.mpBegin = 0;
    mOptionArguments.mpEnd = 0;
    mOptionArguments.mpCapacity = 0;
    mMainArgumentsStart = 0;
    mNumMainArguments = 0;
}

// @ 0x00838020
char** cArguments::MainArguments(int* count, int min, int max)
{
    int n = mNumMainArguments;
    if (n < min) {
        cError err("Expecting at least %d arguments", min);
        CxxThrow(&err, (void*)g_14f9174);
    }
    if (n > max) {
        cError err("Expecting at most %d arguments", max);
        CxxThrow(&err, (void*)g_14f9174);
    }
    if (count) *count = n;
    if (mNumMainArguments > 0) {
        return (char**)mArguments.mpBegin + mMainArgumentsStart;
    }
    return 0;
}

// @ 0x008380b0
bool EA::ArgScript::cArguments::HasFlag(char const * label)
{
    cOptionArgInfo* it = mOptionArguments.mpBegin;
    if (it != mOptionArguments.mpEnd) {
        do {
            if (!it->mProcessed && _stricmp(it->mName, label) == 0) {
                if (it->mNumArguments != 0) {
                    EA::ArgScript::cError err("Not expecting any arguments for option '%s'", label);
                    CxxThrow(&err, (void*)g_14f9174);
                }
                it->mProcessed = true;
                return true;
            }
            ++it;
        } while (it != mOptionArguments.mpEnd);
    }
    return false;
}

// @ 0x00838130
char** cArguments::OptionArguments(const char* label, int* count, int min, int max)
{
    cOptionArgInfo* it = mOptionArguments.mpBegin;
    if (it != mOptionArguments.mpEnd) {
        do {
            if (!it->mProcessed && _stricmp(it->mName, label) == 0) {
                int n = it->mNumArguments;
                if (n < min) {
                    cError err("Expecting at least %d arguments for option '%s'", min, label);
                    CxxThrow(&err, (void*)g_14f9174);
                }
                if (n > max) {
                    cError err("Expecting at most %d arguments for option '%s'", max, label);
                    CxxThrow(&err, (void*)g_14f9174);
                }
                if (count) *count = n;
                it->mProcessed = true;
                return (char**)mArguments.mpBegin + it->mFirstArgumentIndex;
            }
            ++it;
        } while (it != mOptionArguments.mpEnd);
    }
    return 0;
}

// @ 0x00838320
void cArguments::MainArguments(int n)
{
    MainArguments(0, n, n);
}

// @ 0x00838330
void cArguments::OptionArguments(const char* label, int n)
{
    OptionArguments(label, 0, n, n);
}

// @ 0x00838350
void cArguments::GatherUnprocessed(void* outList)
{
    sp_vector<const char*>* out = (sp_vector<const char*>*)outList;
    out->clear();
    for (cOptionArgInfo* it = mOptionArguments.mpBegin; it != mOptionArguments.mpEnd; ++it) {
        if (!it->mProcessed) out->push_back(it->mName);
    }
}

void __cdecl ConstructCError(void* pOut, const char* pFormat, ...);     // 0x0052df30 (SP::cError ctor)
static __forceinline void ThrowArgError(const char* pMessage)
{
    char err[0x10];
    ConstructCError(err, pMessage);
    CxxThrow(err, (void*)g_14f9174);
}

// @ 0x008383c0
void cArguments::SplitIntoArguments(const char* text)
{
    mArguments.clear();
    sp_vector<cOptionArgInfo>* opts = &mOptionArguments;
    opts->clear();
    mNumMainArguments = 0;
    mMainArgumentsStart = 0;
    unsigned len = strlen(text) + 1;
    if ((unsigned)(mArgStorage.mpEnd - mArgStorage.mpBegin) < len) mArgStorage.resize(len);
    char* out = mArgStorage.mpBegin;
    const char* p = text;
    for (;;) {
        while (isspace(*(unsigned char*)p)) ++p;
        if (*p == 0) return;
        bool isOption = (*p == '-');
        int depth = 0;
        bool tokenEnded = false;
        const char* q = p;
        do {
            unsigned char ch = *q;
            if (ch == '"') {
                if (depth == 0 && p != q) { tokenEnded = true; break; }
                do {
                    ++q;
                    if (*q == 0) ThrowArgError("missing end quote");
                } while (*q != '"');
                if (depth == 0) { tokenEnded = true; break; }
            } else if (ch == '(') {
                if (depth == 0 && p != q) { tokenEnded = true; break; }
                ++depth;
            } else if (ch == ')') {
                if (depth == 0) ThrowArgError("unexpected ')'");
                --depth;
                if (depth == 0) { tokenEnded = true; break; }
            } else if (depth == 0 && isspace(ch)) {
                tokenEnded = true;
                break;
            }
            ++q;
        } while (*q != 0);
        if (!tokenEnded && depth != 0) ThrowArgError("missing ')'");
        unsigned n = q - p;
        if (*p == '"' || *p == '(') {
            ++p;
            ++q;
            --n;
        }
        if (isOption && n == 1) ThrowArgError("option has no label");
        if (isalpha((unsigned char)p[1]) && isOption) {
            opts->push_back(cOptionArgInfo());
            cOptionArgInfo* e = mOptionArguments.mpEnd - 1;
            e->mName = out + 1;
            e->mFirstArgumentIndex = (mArguments.mpEnd - mArguments.mpBegin) + 1;
            e->mNumArguments = 0;
            e->mProcessed = false;
        } else {
            if (opts->mpBegin == opts->mpEnd)
                ++mNumMainArguments;
            else
                ++mOptionArguments.mpEnd[-1].mNumArguments;
        }
        mArguments.push_back(out);
        EASTL_memmove(out, p, n);
        out[n] = 0;
        out += n + 1;
        p = q;
    }
}

// @ 0x008386d0
cArgumentsEH::cArgumentsEH(int text)
: mMainArgumentsStart(0), mNumMainArguments(0) {
    ((cArguments*)this)->SplitIntoArguments((const char*)text);
}
