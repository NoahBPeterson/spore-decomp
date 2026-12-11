// Functions near 0x0099cf50 whose own source file is not known yet.
typedef unsigned int   uint32_t;
typedef unsigned char  uint8_t;
typedef unsigned short uint16_t;

typedef long           int32_tl;

typedef unsigned int   uintptr_t;
typedef unsigned int   size_t_;

struct FILE_;

#define F(o, off)  (*(uint32_t*)((uint8_t*)(o) + (off)))
#define B(o, off)  (*(uint8_t*)((uint8_t*)(o) + (off)))
#define S(o, off)  (*(uint16_t*)((uint8_t*)(o) + (off)))

extern "C" void   __cdecl FUN_0099c990(void*, void*, void*, void*);   // 0x99c990
extern "C" __declspec(dllimport) int    __cdecl fseek(FILE_*, int32_tl, int);      // msvcr90!fseek
extern "C" __declspec(dllimport) int32_tl __cdecl ftell(FILE_*);                  // msvcr90!ftell
extern "C" __declspec(dllimport) size_t_ __cdecl fread(void*, size_t_, size_t_, FILE_*); // msvcr90!fread
extern "C" __declspec(dllimport) size_t_ __cdecl fwrite(const void*, size_t_, size_t_, FILE_*); // msvcr90!fwrite

struct FileStream {
    uint32_t unk0;                 // +0
    FILE_*   fp;                   // +4
    uint8_t  unk8;                 // +8

    // 0x0099cf50
    FileStream* __thiscall Ctor();
    // 0x0099cf70
    void  __thiscall Seek(int32_tl offset, int origin);
    // 0x0099cf90
    int32_tl __thiscall Tell();
    // 0x0099cfb0
    size_t_ __thiscall Read(void* dst, size_t_ count);
    // 0x0099cfe0
    size_t_ __thiscall Write(const void* src, size_t_ count);
    // 0x0099d010
    int32_tl __thiscall Size();
};

// @ 0x0099cf50
FileStream* __thiscall FileStream::Ctor()
{
    B(this, 8) = 0;
    B(this, 9) = 0;
    *(float*)((uint8_t*)this + 0) = 0.0f;
    *(float*)((uint8_t*)this + 4) = 0.0f;
    *(uint16_t*)((uint8_t*)this + 0xa) = 0;
    return this;
}

extern "C" int __fastcall FUN_0099d060(uint32_t* self);

// @ 0x0099d2b0
extern "C" void __cdecl FUN_0099d2b0(uint32_t self, uint32_t a, uint32_t b)
{
    FUN_0099c990(*(void**)(uintptr_t)(self + 0xe0), *(void**)(uintptr_t)(self + 0xdc), (void*)a, (void*)b);
}

struct DeformEntry {
    uint32_t flags;    // +0   low nibble = index, bits 6/7 set from the type byte
    uint32_t unk4;     // +4
    uint32_t unk8;     // +8
    uint32_t unkc;     // +0xc
    int      slot;     // +0x10  resolved table index or -1
    uint32_t unk14;    // +0x14
    uint32_t unk18;    // +0x18
    uint32_t unk1c;    // +0x1c
};

