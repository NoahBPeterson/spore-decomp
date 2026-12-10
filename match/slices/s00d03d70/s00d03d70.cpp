// 0x00d03d70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_01654c05[];
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00ba9370 { int FUN_00ba9370(unsigned int); };
struct C_00c30e80 { int FUN_00c30e80(); };
extern "C" void __cdecl FUN_00d009a0(...);
struct C_00d015d0 { int FUN_00d015d0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00d01ab0 { int FUN_00d01ab0(unsigned int, unsigned int); };
struct C_00d039a0 { int FUN_00d039a0(unsigned int); };

extern "C" void __fastcall FUN_00d03d70(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1003;
    int t1005;
    int t1006;
    int t1010;
    int t1011;
    int t1014;
    int t1019;
    int t1022;
    int t1023;
    int v_l8[2];
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    t1003 = (int)((int)&a8);
    t1005 = (int)((int)(self));
    t1006 = (int)((int)&a4);
    FUN_00d009a0((unsigned int)(t1006), (unsigned int)(t1003));
    t1010 = (int)((int)1314411961);
    t1011 = (int)FUN_00b5b800();
    t1014 = (int)((int)(a4));
    if (t1011 == (int)g_01654c05) {
        t1019 = (int)((C_00ba9370*)((int)FUN_00b3d2a0()))->FUN_00ba9370((unsigned int)(t1014));
        if (t1019 != (int)0) {
            t1022 = (int)(t1019);
            t1023 = (int)((C_00c30e80*)(t1022))->FUN_00c30e80();
            t1010 = (int)(t1023);
        }
    }
    (*(int*)&v_l8[0]) = (int)(t1010);
    t1026 = (int)((int)(a12));
    t1027 = (int)((int)&v_l8);
    t1028 = (int)(t1005 + (int)228);
    (*(int*)&v_l8[1]) = (int)(t1026);
    t1029 = (int)((C_00d039a0*)(t1028))->FUN_00d039a0((unsigned int)(t1027));
    t1032 = (int)((int)(a8));
    t1033 = (int)(t1005);
    ((C_00d015d0*)((int)(t1005)))->FUN_00d015d0((unsigned int)((int)((C_00d01ab0*)(t1033))->FUN_00d01ab0((unsigned int)(t1014), (unsigned int)(t1032))), (unsigned int)(t1014), (unsigned int)(t1032), (unsigned int)(t1026), (unsigned int)(t1029));
    return;
}
