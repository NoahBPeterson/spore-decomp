// Functions near 0x00ec6e00 whose own source file is not known yet.
#include "types.h"
#include <string.h>

typedef unsigned int  uint;

void  __cdecl FUN_00ec6e00(void);                       // 0x00ec6e00

void* __cdecl SP_WindowManager(void);                   // 0x0067caa0
int   __cdecl FUN_00ec6a00(void*);                      // 0x00ec6a00
void  __cdecl eastl_copy(void*, void*, void*, void*, void*);    // 0x0076ffd0 (5 pushes)
struct VecIterator_00ec7ca0 {
    void* mIterator;
    explicit VecIterator_00ec7ca0(void* x) : mIterator(x) {}
    void* base() const { return mIterator; }
};
struct VecCopyTag_00ec7ca0 {};
VecIterator_00ec7ca0 __cdecl eastl_copy(VecIterator_00ec7ca0 first, VecIterator_00ec7ca0 last, VecIterator_00ec7ca0 dest, VecCopyTag_00ec7ca0);  // 0x0076ffd0

typedef void* (__thiscall *FV_1)(void*);
typedef void* (__thiscall *FV_i)(void*, int);
typedef int   (__thiscall *FV_ii)(void*, int, int);
typedef void  (__thiscall *FV_v)(void*);
typedef int   (__thiscall *FB_i)(void*, int);
typedef bool  (__thiscall *FZ_i)(void*, int);
typedef bool  (__thiscall *FBb_i)(void*, int);

struct WideString;

struct WideString { unsigned short *begin, *end, *cap; };

void FUN_00ec6e00(void);

// @ 0x00ec7490
extern "C" bool FUN_00ec7490(int* param_1, int param_2, char param_3) throw(...)
{
    if (param_1 != 0) {
        char* wm = (char*)SP_WindowManager();
        char* r = (char*)((FV_i)(*(void***)wm)[0x48 / 4])(wm, param_2);
        return (param_1 == (int*)r ||
                (param_3 != 0 && ((FBb_i)(*(void***)param_1)[0xf8 / 4])(param_1, (int)r))) ? 1 : 0;
    }
    return false;
}

bool FUN_00ec74e0(void);

int __cdecl FUN_00ec6a00(uint cardKind); // native enum-to-window-ID lookup

