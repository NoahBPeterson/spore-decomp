// Functions near 0x00863260 whose own source file is not known yet.
typedef unsigned char  u8;

typedef unsigned int   u32;

#define NULL 0

#pragma function(memset)

extern "C" __declspec(dllimport) int __cdecl strncmp(const char* a, const char* b, unsigned int n);

extern "C" __declspec(dllimport,noreturn) void __cdecl longjmp(void* jb, int val);  // msvcr90!longjmp

namespace lib_jpeg {
    void* jpeg_std_error(void* errmgr);
    void  jpeg_destroy(void* cinfo);
    void  jpeg_stdio_src(void* cinfo, void* io);
}
extern "C" void FUN_00857730(void* cinfo, int a, int size);

extern "C" int FUN_008634e0(void* cinfo, int* arr, int write);
extern "C" int FUN_00863580(void* cinfo, int* arr, int write);
extern "C" int FUN_00863620(void* cinfo, int* arr, u32 start, u32 rows, int writable);
extern "C" int FUN_00863770(void* cinfo, int* arr, u32 start, u32 rows, int writable);
extern "C" void FUN_008638c0(void* cinfo, int pool_id);
extern "C" void FUN_00863b10(u8* src, u8* dst);
extern "C" void FUN_00863b70(u8* dst, u8* src, int count1, int count2, int fmt, int flag);
extern "C" int FUN_00863c50(void* cinfo);
extern "C" int FUN_00863d50(void* cinfo);
extern "C" void FUN_00863e40(void* cinfo);
extern "C" int __stdcall FUN_00864000(void** out, void* io, int a3, int a4);

int FUN_008634e0(void* cinfo, int* arr, int write);

int FUN_00863580(void* cinfo, int* arr, int write);

static int RealizeVirtLocal(void* cinfo, int* arr, int write, int esz)
{
    int rows = arr[4];
    int off  = arr[6] * esz;
    int done = 0;
    void** mem = (void**)(unsigned)arr[0];

    while (done < rows) {
        int n = rows - done;
        int t;
        if ((int)arr[5] < n) n = arr[5];
        t = arr[7] - (arr[6] + done);
        if (t <= n) n = t;
        t = arr[1] - (arr[6] + done);
        if (t <= n) n = t;
        if (n < 1) return 0;
        n = n * esz;
        if (write == 0)
            ((void (__fastcall*)(void*, void*, void*, void*, void*, int, int))(unsigned)arr[0xc])(
                mem[done], cinfo, cinfo, arr + 0xc, mem[done], off, n);
        else
            ((void (__fastcall*)(void*, void*, void*, void*, void*))(unsigned)arr[0xd])(
                (void*)(unsigned)arr[0xd], arr + 0xc, cinfo, arr + 0xc, mem[done]);
        done += arr[5];
        rows = arr[4];
        off += n;
    }
    return 0;
}

int FUN_00863620(void* cinfo, int* arr, u32 start, u32 rows, int writable);

int FUN_00863770(void* cinfo, int* arr, u32 start, u32 rows, int writable);

void FUN_008638c0(void* cinfo, int pool_id);

void FUN_00863b10(u8* src, u8* dst);

void FUN_00863b70(u8* dst, u8* src, int count1, int count2, int fmt, int flag);

#pragma optimize("y", off)
static void __declspec(noinline) SkipInputLocal(void* ecxValue, void* edxValue, void* cinfo, int rem, void (*cb)(void*, int))
{
    volatile char pad[4];
    pad[0] = 0;
    ((void (__fastcall*)(void*, void*, void*, int))(unsigned)cb)(ecxValue, edxValue, cinfo, rem);
    pad[0] = 1;
}
#pragma optimize("y", on)

int FUN_00863c50(void* cinfo);

int FUN_00863d50(void* cinfo);

// @ 0x00863e40
void FUN_00863e40(void* cinfo)
{
    longjmp((void*)(*(int*)cinfo + 0x84), 1);
}

u8* JPG_about(void);

int __stdcall FUN_00864000(void** out, void* io, int a3, int a4);

