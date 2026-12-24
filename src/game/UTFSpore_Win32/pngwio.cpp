// src/game/UTFSpore_Win32/pngwio.cpp -- migrated from slices s008773b0 and s008773d0.
// Object file: UTFSpore_Win32/pngwio.obj.  Each function keeps its '// @ 0xVA' marker.

#include <stdio.h>

// unnamed retail globals (address in the comment)
extern "C" unsigned char g_00877350[];                       // png_default_write_data, 0x00877350

// retail callee (address in the comment)
extern "C" void __cdecl png_warning(void* png_ptr, const char* message);  // 0x0086b300

// @ 0x008773b0
extern "C" int __cdecl png_default_flush(int a4)
{
    int t1000;
    int t4;
    t1000 = (int)((int)(a4));
    if (t1000 != (int)0) {
        t1000 = (int)(*(int*)((char*)(t1000) + 84));
        if (t1000 != (int)0) {
            *(int*)&(a4) = (int)(t1000);
            t4 = fflush((FILE*)(a4));
            return (int)(t4);
        }
    }
    return (int)(t1000);
}

// @ 0x008773d0
extern "C" void __cdecl png_set_write_fn(int a4, int a8, int a12, int a16)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    t1001 = (int)((int)(a4));
    if (t1001 != (int)0) {
        t1002 = (int)((int)(a8));
        *(int*)((char*)(t1001) + 84) = (int)(t1002);
        t1003 = (int)((int)(a12));
        if (t1003 != (int)0) {
            *(int*)((char*)(t1001) + 76) = (int)(t1003);
        } else {
            *(int*)((char*)(t1001) + 76) = (int)((int)g_00877350);
        }
        t1004 = (int)((int)(a16));
        if (t1004 != (int)0) {
            *(int*)((char*)(t1001) + 332) = (int)(t1004);
        } else {
            *(int*)((char*)(t1001) + 332) = (int)png_default_flush;
        }
        if ((int)*(int*)((char*)(t1001) + 80) != (int)0) {
            *(int*)((char*)(t1001) + 80) = (int)((int)0);
            png_warning((void*)(t1001), "Attempted to set both read_data_fn and write_data_fn in");
            png_warning((void*)(t1001), "the same structure.  Resetting read_data_fn to NULL.");
        }
    }
    return;
}
