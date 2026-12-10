// 0x008f32d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008f2660/s008f2660.cpp, src/game/UTFSpore_Win32/CSSParser.cpp.
struct il2c_bv16 { int d[4]; };

extern "C" unsigned char g_01439ab0[];
extern "C" int __cdecl FUN_008f3410(unsigned int, il2c_bv16, unsigned int, unsigned int);

extern "C" bool __fastcall FUN_008f32d0(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int t1006;
    bool t1007;
    int t3;
    int t1020;
    int t1024;
    bool t1025;
    int t1031;
    int t1032;
    int t8;
    int t1041;
    int t1044;
    bool t1048;
    t1006 = (int)((int)(self));
    if ((int)(a12) == (int)0) {
        t1007 = false;
        return (bool)(t1007);
    }
    if ((int)(a12) == (int)1) {
        t3 = (int)((int)&a16);
        t1020 = (int)FUN_008f3410((unsigned int)((int)(*(int*)((char*)(t1006) + 76))), (*(il2c_bv16*)(t3)), (unsigned int)((int)(*(int*)((char*)((int)(a8))))), (unsigned int)((int)4));
        t1024 = (int)(*(int*)((char*)((int)(a4))));
        *(int*)((char*)(t1020) + 4) = (int)(t1024);
        *(int*)((char*)((int)(a4))) = (int)(t1020);
        t1025 = true;
        return (bool)(t1025);
    }
    t1031 = (int)((int)0);
    do {
        t1032 = (int)(*(unsigned char*)((char*)(t1031) + ((int)(a12))*4 + (int)g_01439ab0));
        t8 = (int)((int)&a16);
        t1041 = (int)FUN_008f3410((unsigned int)((int)(*(int*)((char*)(t1006) + 76))), (*(il2c_bv16*)(t8)), (unsigned int)((int)(*(int*)((char*)((int)(a8)) + (t1032)*4))), (unsigned int)(t1031));
        t1044 = (int)(*(int*)((char*)((int)(a4))));
        t1031 = (int)(t1031 + (int)1);
        *(int*)((char*)(t1041) + 4) = (int)(t1044);
        *(int*)((char*)((int)(a4))) = (int)(t1041);
    } while (t1031 < (int)4);
    t1048 = true;
    return (bool)(t1048);
}
