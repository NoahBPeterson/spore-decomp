// Functions near 0x00928b00 whose own source file is not known yet.
#define WIN32_LEAN_AND_MEAN
#define _CRT_SECURE_NO_WARNINGS
#include <windows.h>
#include <string.h>
#include <wchar.h>

typedef unsigned int uint32;
typedef unsigned char u8;
typedef unsigned int u32;

// Global stand-in matching FileStreamV2 in DatabasePackedFile_v2.cpp so these
// methods link under the same decorated names the caller uses.
struct FileStreamV2 {
    void** mpBegin;               // +0x00
    void** mpEnd;                 // +0x04
    unsigned __int64 GetSize();   // 0x00928fc0
    bool Flush();                 // 0x009290c0
};

namespace EA { namespace Allocator {

struct Bookmark;
struct Block {
    Block* mpPrevBlock;  // +0x00
    char*  mpEnd;        // +0x04
    char   mData[4];     // +0x08
};

typedef void* (__cdecl *CoreAllocFn)(uint32 size, uint32* pActualSize, void* context);
typedef void  (__cdecl *CoreFreeFn)(void* p, void* context);

class StackAllocator {
public:
    uint32 mnDefaultBlockSize;       // +0x00
    Block* mpCurrentBlock;           // +0x04
    char*  mpCurrentBlockEnd;        // +0x08
    char*  mpCurrentObjectBegin;     // +0x0c
    char*  mpCurrentObjectEnd;       // +0x10
    CoreAllocFn mpCoreAllocationFunction; // +0x14
    CoreFreeFn  mpCoreFreeFunction;       // +0x18
    void*  mpCoreFunctionContext;    // +0x1c
    Bookmark* mpTopBookmark;         // +0x20

    void Init(Block* pBlock, uint32 blockSize, CoreAllocFn alloc, CoreFreeFn free, void* ctx);
    bool AllocateNewBlock(uint32 size);
    int  MallocAligned(int size, int align, int offset, char flag);
    StackAllocator(void* pBlock = 0, uint32 blockSize = 0xffffffff, CoreAllocFn alloc = 0,
                   CoreFreeFn free = 0, void* ctx = 0);
    void Reset(void* p);
    ~StackAllocator();
};

extern "C" void* SP_Pool_AllocGlobal(uint32 size, uint32* pActual, void* ctx); // 0x00928ad0
extern "C" void  operator_delete__f47410(void* p, void* ctx);                  // 0x00f47410
void operator_delete__(void* p);                                                 // 0x00f47380
void EA_Text_ConvertEncoding(const wchar_t* src, int enc, int dstEnc, void* dst, uint32* pLen,
                             int a6);                                          // 0x0093c950

struct BigFile {
    void**  mpBegin;      // +0x000 vector begin (FileStream*)
    void**  mpEnd;        // +0x004 vector end
    void**  mpCapacity;   // +0x008 vector capacity
    u8      mPad0C[8];    // +0x00c
    int     mnIndex;      // +0x014 current stream slot + 1
    u32     mnOffset;     // +0x018 byte offset inside current stream
    wchar_t mName[0x104]; // +0x01c full file name
    wchar_t mBase[0x104]; // +0x224 base part (no extension)
    void*   mpExt;        // +0x42c pointer into mName at extension, or 0
    u8      mPad430[4];   // +0x430
    u32     mnFlags;      // +0x434 open flags
    u32     mPad438[1];   // +0x438
    u32     mnArg0;       // +0x43c
    u32     mnArg1;       // +0x440
    u32     mnLastError;  // +0x444

    void FUN_00928e20();
    void FUN_00928f00(wchar_t* dst, unsigned n, int index);
    char FUN_00929000();
    void FUN_009290a0();
    int  FUN_00929100(void* buf, unsigned n);
    char FUN_00929310();
    char FUN_00929470(void* buf, unsigned a2, u32 a3, u32 a4);
    char FUN_009297a0(unsigned lo, int hi);
    char FUN_00929900(unsigned lo, int hi, int whence);
    int  FUN_00929220(const wchar_t* name);
    char FUN_00929290();
    void FUN_00929450();
    void FUN_00928f80(const wchar_t* name);
};

char EA_File_Exists(const wchar_t* name);                  // 0x00931fa0
void EA_File_Remove(const wchar_t* name);                  // 0x00931fd0
uint32 EA_File_GetSize(const wchar_t* name);               // 0x00932060
int  EA_Snprintf16(wchar_t* dst, unsigned n, const wchar_t* fmt, ...); // 0x00939a30
void* EA_FileStream_Ctor(void* self, const wchar_t* name); // 0x00931e10
void FUN_00997b10(void* p);                                // 0x00997b10 stream add
void FUN_00a80dd0(void** pos, void** val);                 // 0x00a80dd0 vector insert

extern "C" void* __cdecl EASTL_memmove(void* dst, const void* src, unsigned int n);   // E8 call (0x011e0744)
// @ 0x00929290
char BigFile::FUN_00929290()
{
    void** endCheck = mpEnd;
    if (mpBegin == endCheck)
        return 1;
    void** end = mpEnd;
    for (void** it = mpBegin; it != end; it++) {
        void* obj = *it;
        ((void(__thiscall*)(void*))(*(void***)obj)[0x18 / 4])(obj);
        if (*it != 0)
            ((void(__thiscall*)(void*, int))(*(void***)*it)[0])(*it, 1);
    }
    void** first = mpBegin;
    void** last = mpEnd;
    EASTL_memmove(first, last, (char*)mpEnd - (char*)last);
    mpEnd -= (last - first);
    *(int*)((char*)this + 0x434) = 0;
    *(int*)((char*)this + 0x438) = 0;
    *(int*)((char*)this + 0x43c) = 0;
    *(int*)((char*)this + 0x440) = 0;
    return 1;
}

void __fastcall FUN_00928dc0(StackAllocator* self);

void FUN_00928de0(const char* s);

uint32 FUN_00928df0();

extern "C" void* operator_new(size_t size, const char* name, int, int, int, int); // 0x00f473a0

struct IBlock_928fc0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual u32 GetSize();   // +0x1c
};

}}

// @ 0x009290c0
bool __thiscall FileStreamV2::Flush()
{
    void* self = this;
    int** it = *(int***)self;
    int** end = *(int***)((char*)self + 4);
    bool r = false;
    if (it != end) {
        r = 1;
        do {
            if (r != 0 &&
                (*(char(__thiscall**)(int*))((char*)**it + 0x34))(*it) != 0)
                r = true;
            else
                r = false;
        } while (++it != end);
    }
    return r;
}

// @ 0x00928fc0
unsigned __int64 __thiscall FileStreamV2::GetSize()
{
    if (mpBegin != mpEnd) {
        unsigned __int64 base = (unsigned __int64)(u32)((mpEnd - mpBegin) - 1) * 0x40000000u;
        return (unsigned __int64)(base + ((EA::Allocator::IBlock_928fc0*)mpEnd[-1])->GetSize());
    }
    return (unsigned __int64)0xffffffffu;
}
