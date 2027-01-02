// Functions near 0x00863260 whose own source file is not known yet.
typedef unsigned char  u8;

typedef unsigned int   u32;

#define NULL 0

#pragma function(memset)

extern "C" __declspec(dllimport) int __cdecl strncmp(const char* a, const char* b, unsigned int n);

extern "C" __declspec(dllimport,noreturn) void __cdecl longjmp(void* jb, int val);  // msvcr90!longjmp

extern "C" void JpgErrorExit(void* cinfo);

// @ 0x00863e40
void JpgErrorExit(void* cinfo)
{
    longjmp((void*)(*(int*)cinfo + 0x84), 1);
}

