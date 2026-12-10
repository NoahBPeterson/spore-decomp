// 0x007f1f60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPArithmetica.cpp.
extern "C" int __cdecl FUN_00705250(...);
struct C_007f1bf0 { int FUN_007f1bf0(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_007f1f60(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    float t1011;
    int t1012;
    int v_l16[4];
    int t1013;
    int t1014;
    int t1020;
    int t1022;
    int t1023;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 4));
    t1006 = (int)(*(int*)((char*)(t1004)));
    t1007 = (int)(t1005);
    t1008 = (int)(t1007 - t1006);
    t1009 = (int)(t1008 >> (int)4);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1009)) {
        t1011 = (float)((float)0);
        t1012 = (int)((int)&v_l16);
        t1013 = (int)((int)(a4) - t1009);
        t1014 = (int)(t1004);
        (*(int*)&v_l16[0]) = (int)((int)9);
        (*(float*)&v_l16[1]) = (float)(t1011);
        (*(int*)&v_l16[2]) = (int)((int)(-1));
        ((C_007f1bf0*)(t1014))->FUN_007f1bf0((unsigned int)(t1005), (unsigned int)(t1013), (unsigned int)(t1012));
        return;
    }
    t1020 = (int)((int)(a4) * (int)16);
    t1022 = (int)(t1020 + t1006);
    t1023 = (int)(t1022);
    FUN_00705250((unsigned int)(t1005), (unsigned int)(t1005), (unsigned int)(t1023));
    t1027 = (int)(t1005 - t1023);
    t1028 = (int)(t1027 >> (int)4);
    t1029 = (int)(-t1028);
    t1030 = (int)(t1029 * (int)16);
    *(int*)((char*)(t1004) + 4) += t1030;
    return;
}

