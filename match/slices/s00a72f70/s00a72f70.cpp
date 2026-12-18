// Slice s00a72f70 -- EA::Swarm::OpenEffectsFileSpec: split "file:sub" on the last ':' and open
// that file in the effect editor (OpenEffectsFile, 0x00a72cd0).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"

extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned int n);   // E8 call (0x011e0744)
void __cdecl operator_delete__(void* p);                                        // 0x00f47380
void* __cdecl operator new(unsigned int, const char*, int, unsigned int, const char*, int);   // 0x00f473a0
extern "C" const char g_13ebb38[];
extern "C" const char g_13f2150[];
extern char gEmptyString[];                     // 0x01667bac

struct string {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    unsigned int mAlloc;
    string() { mpBegin = &gEmptyString[0]; mpEnd = &gEmptyString[0]; mpCapacity = &gEmptyString[1]; }
    __forceinline string(const char* s)
    {
        const char* p = s;
        while (*p++) {}
        const char* pEnd = s + (p - (s + 1));
        RangeInit(s, pEnd);
    }
    __forceinline void RangeInit(const char* b, const char* e)
    {
        unsigned int n = (unsigned int)(e - b);
        unsigned int cap = n + 1;
        if (cap > 1) {
            mpBegin = (char*)operator new(cap, g_13f2150, 0, 0, g_13ebb38, 0xd1);
            mpCapacity = mpBegin + cap;
        } else {
            mpBegin = &gEmptyString[0];
            mpCapacity = &gEmptyString[1];
        }
        memmove(mpBegin, b, n);
        mpEnd = mpBegin + (e - b);
        *mpEnd = 0;
    }
    ~string()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator_delete__(mpBegin);
    }
    void assign(const char* b, const char* e);                 // 0x00454cb0
    string& operator=(const string& x)
    {
        if (this != &x)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    unsigned int rfind(char c, unsigned int pos) const;        // 0x00609f40
    string& erase(unsigned int pos, unsigned int n);           // 0x0061e200
    string substr(unsigned int pos, unsigned int n) const;   // 0x006082a0
    const char* c_str() const { return mpBegin; }
};

bool __cdecl OpenEffectsFile(const char* file, const char* subName);   // 0x00a72cd0

bool OpenEffectsFileSpec(const char* spec)
{
    string fileName(spec);
    string subName;
    unsigned int pos = fileName.rfind(':', (unsigned int)-1);
    if (pos != (unsigned int)-1) {
        subName = fileName.substr(pos + 1, (unsigned int)-1);
        fileName.erase(pos, (unsigned int)-1);
    }
    return OpenEffectsFile(fileName.c_str(), subName.c_str());
}

// ---------------------------------------------------------------------------
// 0x00a72f70: the same code as 0x0083ca00, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00a72f70 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p) throw();                                                                            // 0x00f47380
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
extern "C" void* __cdecl memmove(void* dest, const void* src, unsigned n);
extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned n);
extern "C" unsigned __cdecl strlen(const char* p);
#pragma intrinsic(strlen)
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
extern char gEmptyString[2];
static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
}
// eastl::string
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    __forceinline String() { AllocateSelf(); }
    __forceinline void AllocateSelf()
    {
        mpBegin = gEmptyString;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    __forceinline String(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(p, p + strlen(p));
    }
    __forceinline ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            Deallocate(mpBegin);
    }
    String& assign(const char* pBegin, const char* pEnd);       // 0x00454cb0
    __forceinline String& operator=(const String& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    unsigned rfind(char c, unsigned nPosition) const;           // 0x00609f40
    String substr(unsigned nPosition, unsigned n) const;        // 0x006082a0
    String& erase(unsigned nPosition, unsigned n);              // 0x0061e200
    String(const String& x);
    __forceinline String(const char* pBegin, const char* pEnd) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(pBegin, pEnd); }
    String& append(const char* pBegin, const char* pEnd);       // 0x00455d60
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    __forceinline String& operator=(const char* p) { return assign(p, p + strlen(p)); }
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)Allocate(n, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString;
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned nLength = (unsigned)(pEnd - pBegin);
        AllocateSelf(nLength + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
static __forceinline unsigned Min(unsigned a, unsigned b) { return b < a ? b : a; }
// Their bodies are here, as in the original templates: cl then knows what they do with the strings.
__declspec(noinline) unsigned String::rfind(char c, unsigned nPosition) const
{
    const unsigned nLength = size();
    if (nLength) {
        const char* const pEnd = mpBegin + Min(nLength - 1, nPosition) + 1;
        for (const char* p = pEnd; p > mpBegin; --p) {
            if (p[-1] == c)
                return (unsigned)((p - 1) - mpBegin);
        }
    }
    return 0xffffffff;
}
__declspec(noinline) String String::substr(unsigned nPosition, unsigned n) const
{
    return String(mpBegin + nPosition, mpBegin + nPosition + Min(n, size() - nPosition));
}
__declspec(noinline) String& String::erase(unsigned nPosition, unsigned n)
{
    char* const pFirst = mpBegin + nPosition;
    char* const pLast = pFirst + Min(n, size() - nPosition);
    if (pFirst != pLast) {
        memmove(pFirst, pLast, (unsigned)(mpEnd - pLast) + 1);
        mpEnd -= pLast - pFirst;
    }
    return *this;
}
__declspec(noinline) String& String::append(const char* pBegin, const char* pEnd)
{
    if (pBegin != pEnd) {
        const unsigned nOldSize = (unsigned)(mpEnd - mpBegin);
        const unsigned n = (unsigned)(pEnd - pBegin);
        const unsigned nCapacity = (unsigned)(mpCapacity - mpBegin) - 1;
        const unsigned nNewSize = nOldSize + n;
        if (nNewSize > nCapacity) {
            const unsigned nDoubled = nCapacity > 8 ? 2 * nCapacity : 8;
            const unsigned nLength = (nDoubled > nNewSize ? nDoubled : nNewSize) + 1;
            char* const pNewBegin = (char*)Allocate(nLength, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
            char* pNewEnd = CharStringUninitializedCopy(mpBegin, mpEnd, pNewBegin);
            pNewEnd = CharStringUninitializedCopy(pBegin, pEnd, pNewEnd);
            *pNewEnd = 0;
            if (mpCapacity - mpBegin > 1 && mpBegin)
                Deallocate(mpBegin);
            mpBegin = pNewBegin;
            mpEnd = pNewEnd;
            mpCapacity = pNewBegin + nLength;
        } else {
            char* const pNewEnd = CharStringUninitializedCopy(pBegin, pEnd, mpEnd);
            *pNewEnd = 0;
            mpEnd = pNewEnd;
        }
    }
    return *this;
}
__declspec(noinline) String& String::assign(const char* pBegin, const char* pEnd)
{
    const unsigned n = (unsigned)(pEnd - pBegin);
    if (n <= size()) {
        memmove(mpBegin, pBegin, n);
        mpBegin[n] = 0;
        mpEnd = mpBegin + n;
    } else {
        memmove(mpBegin, pBegin, size());
        append(pBegin + size(), pEnd);
    }
    return *this;
}
bool __cdecl OpenEffectsFile(const char* pFileName, const char* pEffectName);      // 0x00a72cd0

// @ 0x00a72f70
bool __cdecl OpenEffects(const char* pName)
{
    String fileName(pName);
    String effectName;
    const unsigned nPosition = fileName.rfind(':', 0xffffffff);
    if (nPosition != 0xffffffff) {
        effectName = fileName.substr(nPosition + 1, 0xffffffff);
        fileName.erase(nPosition, 0xffffffff);
    }
    return OpenEffectsFile(fileName.mpBegin, effectName.mpBegin);
}
}  // namespace port_00a72f70
