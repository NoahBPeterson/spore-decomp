// src/game/UTFSpore_Win32/pngrio.cpp -- migrated from slice(s) s0086d910 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/pngrio.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// unnamed retail callees and globals (address in the comment)
extern "C" unsigned char g_0086d8d0[];
extern "C" unsigned char g_01422344[];
extern "C" unsigned char g_01422378[];
extern "C" int __cdecl FUN_0086b300(...);                                            // 0x0086b300

// @ 0x0086d910
extern "C" void __cdecl FUN_0086d910(int a4, int a8, int a12)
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
            FUN_0086b300((unsigned int)(t1001), (unsigned int)((int)g_01422378));
            t1003 = (int)FUN_0086b300((unsigned int)(t1001), (unsigned int)((int)g_01422344));
        }
        *(int*)((char*)(t1001) + 332) = (int)((int)0);
    }
    return;
}
