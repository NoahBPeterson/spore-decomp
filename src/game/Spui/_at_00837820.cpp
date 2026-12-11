// Functions near 0x00837820 whose own source file is not known yet.
#include "types.h"

void  __cdecl operator_delete__(void*);                                          // 0x00f47380
__declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
__declspec(dllimport) int __cdecl _strnicmp(const char*, const char*, unsigned int);
extern "C" __declspec(dllimport) int __cdecl isspace(int);
extern "C" __declspec(dllimport) int __cdecl isalpha(int);

#pragma intrinsic(strlen)
void* __cdecl EASTL_memmove(void* dst, const void* src, unsigned int n);   // 0x011e0744
struct cOptionArgInfo;
cOptionArgInfo* __cdecl CopyOptionArgInfo(const cOptionArgInfo* first, const cOptionArgInfo* last, cOptionArgInfo* dest);   // 0x00705250
inline void CopyElems(const char** first, const char** last, const char** dest) {
    EASTL_memmove(dest, first, (unsigned)((char*)last - (char*)first));
}
inline void CopyElems(cOptionArgInfo* first, cOptionArgInfo* last, cOptionArgInfo* dest) {
    CopyOptionArgInfo(first, last, dest);
}

struct cError {
    uint32_t m0, m1, m2, m3;
    cError(const char* fmt, ...);   // 0x0052df30 (cdecl, this pushed)
    cError(const cError&);
};

__declspec(noreturn) void __cdecl CxxThrow(void*, void*);                  // 0x011e0912 _CxxThrowException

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

// @ 0x00837ed0
void cArguments::Advance() {
    if (mNumMainArguments > 0) {
        --mNumMainArguments;
        ++mMainArgumentsStart;
    }
}

// @ 0x00837ee0
bool cArguments::HasArgument(const char* p) {
    cOptionArgInfo* it = mOptionArguments.mpBegin;
    if (it != mOptionArguments.mpEnd) {
        do {
            if (_stricmp(it->mName, p) == 0) return true;
            ++it;
        } while (it != mOptionArguments.mpEnd);
    }
    return false;
}

void FUN_00838740(int arg);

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

template <int N>
struct WideFixed {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    wchar_t* mpBuffer;
    wchar_t  mData[N];
};

static inline unsigned HexVal(wchar_t c) {
    if (c >= L'0' && c <= L'9') return (unsigned)(c - L'0');
    if (c >= L'A' && c <= L'F') return (unsigned)(c - 0x37);
    if (c >= L'a' && c <= L'f') return (unsigned)(c - 0x57);
    return 0;
}

struct CharFixed32 {
    char* a;        // +0x00 begin
    char* b;        // +0x04 end
    char* c;        // +0x08 capacity
    char* d;        // +0x0c allocator
    char* e;        // +0x10 inline buffer
    char  mData[32];// +0x14

    CharFixed32() {
        char* p = mData;
        a = p;
        b = p;
        c = p + 32;
        d = 0;
        e = p;
        *p = 0;
    }
    ~CharFixed32() {
        if ((c - a) > 1 && a && a != e) operator_delete__(a);
    }
    void Reserve2(unsigned n);                            // 0x00837230
    CharFixed32* AppendN(unsigned count, unsigned char ch); // 0x00837270
};

