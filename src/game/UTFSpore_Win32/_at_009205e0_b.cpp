// Functions near 0x009205e0 whose own source file is not known yet.
#include "types.h"
#include "sse_helpers.h"
#include <intrin.h>

typedef unsigned int size_t;

#pragma warning(disable:4035)

extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char*);
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, size_t);

struct Range {
    wchar_t* begin;
    wchar_t* end;
    void append(const wchar_t* first, const wchar_t* last);   // 0x672750
    void appendChar(wchar_t c);                               // 0x8e3f10
};
Range* FUN_00920f30(Range* r, char flag);
wchar_t* FindExtension(wchar_t* first, wchar_t* last);

wchar_t* FindExtension(wchar_t* first, wchar_t* last);

wchar_t* FindExtension(wchar_t* first, wchar_t* last);

// @ 0x00921260
struct FixedPool {
    void* mpHead;
    void init(unsigned char* p, unsigned count, unsigned blockSize, unsigned align, unsigned extra);
};

// @ 0x00921260
void FixedPool::init(unsigned char* p, unsigned count, unsigned blockSize, unsigned align, unsigned extra) {
    if (align < 1)
        align = 1;
    if (blockSize < 4)
        blockSize = ~(align - 1) & (align + 3);
    unsigned char* head = (unsigned char*)(((unsigned)p + align - 1) & ~(align - 1));
    mpHead = head;
    unsigned char* end = (unsigned char*)((count / blockSize - 1) * blockSize + (unsigned)p);
    while (head < end) {
        *(unsigned char**)head = head + blockSize;
        head += blockSize;
    }
    *(unsigned char**)head = 0;
}

__declspec(noinline) unsigned* UpperBound(unsigned* first, unsigned* last, const unsigned* key);
__declspec(noinline) unsigned* LowerBound(unsigned* first, unsigned* last, const unsigned* key);

// @ 0x009212c0  first element strictly greater than key
unsigned* UpperBound(unsigned* first, unsigned* last, const unsigned* key);

// @ 0x00921300  first element not less than key
unsigned* LowerBound(unsigned* first, unsigned* last, const unsigned* key);

// @ 0x00921380/0x14.. use shared rounding: reproduce 00921360/13c0 tails above.

struct HashNode;
struct SymbolNode;

struct HashNode {
    const char* mpName;     // +0
    void*       mpStream;   // +4
    void*       mpOwner;     // +8
    unsigned    mKey;       // +0xc
    HashNode*   mpNext;     // +0x10
};

struct SymbolNode {
    unsigned    mKey;       // +0
    void*       mpStream;   // +4
    void*       mpOwner;    // +8
    SymbolNode* mpNext;     // +0xc
};

// @ 0x00920f30  (source in _at_00920000.cpp; canonicalize a path range: separators, "." and "..")
Range* FUN_00920f30(Range* r, char flag);
