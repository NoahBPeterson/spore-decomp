// 0x00a4fa40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00a4f9e0(...);
extern "C" unsigned char g_01433620[];
extern "C" unsigned char g_01454b1c[];
extern "C" unsigned char g_016754f8[];
extern "C" unsigned char g_016754fc[];
extern "C" unsigned char g_016758c4[];
extern "C" unsigned char g_016758c8[];
extern "C" void __cdecl FUN_00a468f0(...);
extern "C" int __cdecl FUN_00a46c20(...);
extern "C" void __cdecl FUN_00a47570(...);
extern "C" void __cdecl FUN_00a487f0(...);
extern "C" int __cdecl FUN_00a49080(...);
extern "C" int __cdecl FUN_00a49390(...);
extern "C" int __cdecl FUN_00a49d30(...);
extern "C" void __cdecl FUN_00a4c690(...);
extern "C" void __cdecl FUN_00a4c740(...);
extern "C" void __cdecl FUN_00a4cfb0(...);
extern "C" void __cdecl FUN_00a4d1d0(...);
extern "C" int __cdecl FUN_00a4d230(...);
extern "C" int __cdecl FUN_00a4d340(...);
extern "C" int __cdecl FUN_00a4d410(...);
extern "C" int __cdecl FUN_00a675f0(...);
extern "C" int __cdecl FUN_011e0810(...);

extern "C" void __cdecl FUN_00a4fa40(int a4, int a8, int a12, int a16, int a20)
{
    int t1003;
    int t1006;
    int t1007;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1032;
    int t1038;
    int v_l8[2];
    int t1055;
    int v_l12;
    int v_l16;
    int t1071;
    int t1072;
    int t1073;
    int t1074;
    int t1087;
    t1003 = (int)FUN_00a49390((unsigned int)((int)((int)(*(int*)g_016754fc))));
    t1006 = (int)(t1003);
    if (t1006 != (int)0) {
        t1007 = (int)((int)(*(int*)g_016754f8));
        *(int*)((char*)(t1006) + 40) = (int)(t1007);
        t1012 = (int)FUN_00a49d30((unsigned int)(t1006), (unsigned int)((int)((int)(*(int*)g_016758c4))), (unsigned int)((int)((int)(*(int*)g_016758c8))));
        t1015 = (int)(*(int*)((char*)(t1006) + 28));
        t1016 = (int)(t1015 & (int)(-2));
        t1017 = (int)((int)0);
        t1018 = (int)(t1016 | (int)2);
        *(int*)((char*)(t1006) + 44) = (int)(t1012);
        *(unsigned short*)((char*)(t1006) + 24) = (unsigned short)((unsigned short)(t1017));
        *(int*)((char*)(t1006) + 28) = (int)(t1018);
        t1019 = (int)FUN_00a46c20();
        *(int*)((char*)(t1006) + 8) = (int)(t1019);
        *(int*)((char*)(t1006) + 48) = (int)((int)(a4));
        t1023 = (int)FUN_00a49080((unsigned int)(t1006), (unsigned int)((int)&FUN_00a4f9e0));
        *(int*)((char*)(t1006) + 52) = (int)(t1023);
        if ((int)(a16) > (int)1) {
            FUN_00a468f0((unsigned int)((int)0), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
            t1032 = (int)FUN_011e0810();
            *(unsigned short*)((char*)(t1006) + 20) = (unsigned short)((unsigned short)(t1032));
            FUN_00a468f0((unsigned int)((int)1), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
            t1038 = (int)FUN_011e0810();
            *(unsigned short*)((char*)(t1006) + 22) = (unsigned short)((unsigned short)(t1038));
            if ((int)(a16) > (int)2) {
                FUN_00a47570((unsigned int)((int)(*(int*)((char*)(t1006) + 8))), (unsigned int)((int)((int)(a16) + (int)(-2))), (unsigned int)((int)((int)(a20) + (int)24)));
            }
            FUN_00a4d340((unsigned int)((int)(a4)), (unsigned int)(t1006));
            return;
        }
        t1055 = (int)FUN_00a675f0((unsigned int)((int)((int)&v_l8)), (unsigned int)((int)g_01454b1c));
        FUN_00a487f0((unsigned int)((int)(a4)), (unsigned int)((int)(*(int*)((char*)(t1055)))), (unsigned int)((int)(*(int*)((char*)(t1055) + 4))), (unsigned int)((int)g_01433620), (unsigned int)((int)1));
        FUN_00a4d1d0((unsigned int)((int)(a4)));
        FUN_00a4cfb0((unsigned int)((int)(a4)), (unsigned int)((int)((int)&v_l16)), (unsigned int)((int)((int)&v_l12)));
        t1071 = (int)(v_l16);
        _ReadWriteBarrier();
        t1072 = (int)(v_l12);
        t1073 = (int)(t1071 + (int)(-3));
        _ReadWriteBarrier();
        t1074 = (int)(t1072 + (int)(-3));
        *(unsigned short*)((char*)(t1006) + 20) = (unsigned short)((unsigned short)(t1073));
        *(unsigned short*)((char*)(t1006) + 22) = (unsigned short)((unsigned short)(t1074));
        FUN_00a4d340((unsigned int)((int)(a4)), (unsigned int)(t1006));
        FUN_00a4d1d0((unsigned int)((int)(a4)));
        FUN_00a4c740((unsigned int)((int)(a4)), (unsigned int)(t1006));
        FUN_00a4c690((unsigned int)(t1006), (unsigned int)((int)(a4)), (unsigned int)((int)1));
        t1087 = (int)FUN_00a4d410((unsigned int)((int)(a4)));
        t1003 = (int)FUN_00a4d230((unsigned int)(t1087));
    }
    return;
}
