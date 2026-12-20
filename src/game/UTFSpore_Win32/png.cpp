// src/game/UTFSpore_Win32/png.cpp -- libpng helpers migrated from slices.
// Function bodies keep the slice's byte-exact code; each keeps its '// @ 0xVA' marker.

// ---- helpers declared by the slices begin ----
extern "C" int __cdecl FUN_00866e60(...);   // 0x00866e60 crc32
extern "C" int __cdecl FUN_0086aaa0(...);   // 0x0086aaa0 png_free_data
extern "C" int __cdecl FUN_0086d850(...);   // 0x0086d850 png_free
extern "C" int __cdecl FUN_011e073e(...);   // 0x011e073e memset thunk
// ---- helpers declared by the slices end ----

// @ 0x0086aa50
extern "C" void __cdecl FUN_0086aa50(int a4, int a8, int a12)
{
    int t1001;
    unsigned char t1;
    int t1002;
    int t1003;
    int t4;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    t1001 = (int)((int)(a4));
    t1 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1001) + 284) & (unsigned char)32);
    do {
        if (t1 != (unsigned char)0) {
            t1002 = (int)(*(int*)((char*)(t1001) + 108));
            t1003 = (int)(t1002 & (int)768);
            if (t1003 != (int)768) {
                break;
            }
            return;
        }
        t4 = (int)((int)*(int*)((char*)(t1001) + 108) & (int)2048);
        if (t4 != (int)0) {
            return;
        }
    } while (0);
    t1005 = (int)((int)(a12));
    t1006 = (int)((int)(a8));
    t1007 = (int)(*(int*)((char*)(t1001) + 272));
    t1008 = (int)FUN_00866e60((unsigned int)(t1007), (unsigned int)(t1006), (unsigned int)(t1005));
    *(int*)((char*)(t1001) + 272) = (int)(t1008);
    return;
}

// @ 0x0086ae50
extern "C" void __cdecl FUN_0086ae50(int a4, int a8)
{
    int t1001;
    int t1003;
    int t1008;
    t1001 = (int)((int)(a4));
    t1003 = (int)((int)(a8));
    FUN_0086aaa0((unsigned int)(t1001), (unsigned int)(t1003), (unsigned int)((int)32767), (unsigned int)((int)(-1)));
    if ((int)*(int*)((char*)(t1001) + 544) != (int)0) {
        t1008 = (int)(*(int*)((char*)(t1001) + 548));
        FUN_0086d850((unsigned int)(t1001), (unsigned int)(t1008));
        *(int*)((char*)(t1001) + 548) = (int)((int)0);
        *(int*)((char*)(t1001) + 544) = (int)((int)0);
    }
    if (t1003 != (int)0) {
        FUN_011e073e((unsigned int)(t1003), (unsigned int)((int)0), (unsigned int)((int)288));
    }
    return;
}

// @ 0x0086aeb0
extern "C" int __cdecl FUN_0086aeb0(int a4)
{
    int t1000;
    int t1001;
    t1000 = (int)((int)(a4));
    if (t1000 == (int)0) {
        return (int)(t1000);
    }
    t1001 = (int)(*(int*)((char*)(t1000) + 84));
    return (int)(t1001);
}
