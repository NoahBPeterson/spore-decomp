// Slice s00887090 -- eastl::basic_string<char> (fixed buffer, retail 1.x build) reserve (see nonmatching.txt).
// Flags: /O2 /MD /Gy /TP

typedef unsigned int  uint32_t;

#include <string.h>

// 0x00f473a0: EASTL allocation with a name, flags and the allocating file and line
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags,
                     const char* file, int line);
// 0x00f47380: operator delete
void operator delete(void* p);

extern const char g_13f2150[];   // 0x013F2150  "EASTL"
extern const char g_13ebb38[];   // 0x013EBB38  the allocator's source file name

// eastl::basic_string<char, fixed_vector_allocator<1, 4096, ...>>
struct basic_string
{
    char*       mpBegin;        // +0x00
    char*       mpEnd;          // +0x04
    char*       mpCapacity;     // +0x08
    uint32_t    mPad0c;         // +0x0c
    char*       mpPoolBegin;    // +0x10  the fixed buffer, never freed

    basic_string(const basic_string& x);     // 0x00886780
    ~basic_string()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin != 0 && mpBegin != mpPoolBegin)
            delete mpBegin;
    }
    void resize(uint32_t n);                 // 0x00886560
    void swap(basic_string& x);              // 0x00919A80
    void reserve(uint32_t n);                // 0x00887090  ret 4
};

// @ 0x00887090
void basic_string::reserve(uint32_t n)
{
    if (n != 0xffffffffu && n > (uint32_t)(mpEnd - mpBegin))
    {
        char* pNew = (char*)operator new[](n, g_13f2150, 0, 0, g_13ebb38, 0xd1);
        uint32_t size = (uint32_t)(mpEnd - mpBegin);
        memcpy(pNew, mpBegin, size);
        char* pEnd = pNew + size;
        *pEnd = 0;
        if ((mpCapacity - mpBegin) > 1 && mpBegin != 0 && mpBegin != mpPoolBegin)
            delete mpBegin;
        mpBegin = pNew;
        mpCapacity = pNew + n;
        mpEnd = pEnd;
        return;
    }
    if (n < (uint32_t)(mpEnd - mpBegin))
        resize(n);
    basic_string temp(*this);
    swap(temp);
}
