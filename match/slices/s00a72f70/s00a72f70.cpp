// @ 0x00a72f70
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
