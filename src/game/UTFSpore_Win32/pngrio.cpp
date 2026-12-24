// src/game/UTFSpore_Win32/pngrio.cpp -- migrated from slice(s) s0086d910 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/pngrio.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// unnamed retail callees and globals (address in the comment)
extern "C" unsigned char g_0086d8d0[];
extern "C" void __cdecl png_warning(void* png_ptr, const char* warning_message);     // 0x0086b300

// @ 0x0086d910
extern "C" void __cdecl png_set_read_fn(int a4, int a8, int a12)
{
    int t1001;
    int t1002;
    int t1003;
    t1001 = (int)((int)(a4));
    if (t1001 != (int)0) {
        t1002 = (int)((int)(a8));
        *(int*)((char*)(t1001) + 84) = (int)(t1002);
        t1003 = (int)((int)(a12));
        if (t1003 != (int)0) {
            *(int*)((char*)(t1001) + 80) = (int)(t1003);
        } else {
            *(int*)((char*)(t1001) + 80) = (int)((int)g_0086d8d0);
        }
        if ((int)*(int*)((char*)(t1001) + 76) != (int)0) {
            *(int*)((char*)(t1001) + 76) = (int)((int)0);
            png_warning((void*)t1001, "It's an error to set both read_data_fn and write_data_fn in the ");
            png_warning((void*)t1001, "same structure.  Resetting write_data_fn to NULL.");
        }
        *(int*)((char*)(t1001) + 332) = (int)((int)0);
    }
    return;
}
