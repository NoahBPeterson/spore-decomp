// 0x008f31f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008f2660/s008f2660.cpp, src/game/UTFSpore_Win32/CSSParser.cpp.
struct il2c_bv16 { int d[4]; };

extern "C" unsigned char g_01439ab0[];
extern "C" int __cdecl FUN_008f3170(unsigned int, il2c_bv16, unsigned int, unsigned int, unsigned int);

extern "C" bool __fastcall FUN_008f31f0(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int t1006;
    bool t1007;
    int t3;
    int t1021;
    int t1025;
    bool t1026;
    int t1033;
    int t1034;
    int t9;
    int t1043;
    int t1046;
    bool t1050;
    t1006 = (int)((int)(self));
    if ((int)(a12) == (int)0) {
        t1007 = false;
        return (bool)(t1007);
    }
    if ((int)(a12) == (int)1) {
        t3 = (int)((int)&a16);
        t1021 = (int)FUN_008f3170((unsigned int)((int)(*(int*)((char*)(t1006) + 76))), (*(il2c_bv16*)(t3)), (unsigned int)((int)(*(int*)((char*)((int)(a8))))), (unsigned int)((int)(*(int*)((char*)((int)(a8)) + 4))), (unsigned int)((int)4));
        t1025 = (int)(*(int*)((char*)((int)(a4))));
        *(int*)((char*)(t1021) + 4) = (int)(t1025);
        *(int*)((char*)((int)(a4))) = (int)(t1021);
        t1026 = true;
        return (bool)(t1026);
    }
    t1033 = (int)((int)0);
    do {
        t1034 = (int)(*(unsigned char*)((char*)(t1033) + ((int)(a12))*4 + (int)g_01439ab0));
        t9 = (int)((int)&a16);
        t1043 = (int)FUN_008f3170((unsigned int)((int)(*(int*)((char*)(t1006) + 76))), (*(il2c_bv16*)(t9)), (unsigned int)((int)(*(int*)((char*)((int)(a8)) + (t1034)*8))), (unsigned int)((int)(*(int*)((char*)((int)(a8)) + (t1034)*8 + 4))), (unsigned int)(t1033));
        t1046 = (int)(*(int*)((char*)((int)(a4))));
        t1033 = (int)(t1033 + (int)1);
        *(int*)((char*)(t1043) + 4) = (int)(t1046);
        *(int*)((char*)((int)(a4))) = (int)(t1043);
    } while (t1033 < (int)4);
    t1050 = true;
    return (bool)(t1050);
}
