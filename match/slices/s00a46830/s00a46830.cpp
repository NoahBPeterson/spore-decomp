// 0x00a46830: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPAudio/eapdatom.cpp.
extern "C" unsigned char g_0140d4f4[];
extern "C" unsigned char g_01454374[];
extern "C" unsigned char g_01454378[];
extern "C" void __cdecl FUN_00a675f0(...);
int __cdecl FUN_0107f390(unsigned int, unsigned int, unsigned int);
int __cdecl FUN_0107f390(unsigned int, unsigned int, unsigned int, double);
int __cdecl FUN_0107f390(unsigned int, unsigned int, unsigned int, unsigned int);

extern "C" int __cdecl FUN_00a46830(int a4, int a8, int a12)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int v_l1016;
    int t1010;
    int t4;
    int v_l1012[252];
    int t1013;
    int t1015;
    int t1018;
    int t8;
    int t1019;
    int t14;
    int t1022;
    int t1025;
    int t1026;
    int t1031;
    t1002 = (int)((int)(a8));
    t1006 = (int)((int)0);
    t1007 = (int)((int)1000);
    if (t1002 > (int)0) {
        t1008 = (int)((int)(a12));
        t1009 = (int)(t1008 + (int)4);
        v_l1016 = (int)(t1002);
        do {
            t1010 = (int)(*(int*)((char*)(t1009) - 4));
            switch ((unsigned int)(t1010)) {
              default:
                t4 = (int)((int)&v_l1012);
                t1013 = (int)(t4 + t1006);
                t1015 = (int)FUN_0107f390((unsigned int)(t1013), (unsigned int)(t1007), (unsigned int)((int)g_01454378));
                do {
                    break;
                  case 2:
                    t1018 = (int)(*(int*)((char*)(t1009) + 4));
                    t8 = (int)((int)&v_l1012);
                    t1019 = (int)(t8 + t1006);
                    t1015 = (int)FUN_0107f390((unsigned int)(t1019), (unsigned int)(t1007), (unsigned int)((int)g_01454374), (unsigned int)(t1018));
                    break;
                  case 1:
                    t14 = (int)((int)&v_l1012);
                    t1022 = (int)(t14 + t1006);
                    t1015 = (int)FUN_0107f390((unsigned int)(t1022), (unsigned int)(t1007), (unsigned int)((int)g_0140d4f4), (double)((*(float*)((char*)(t1009)))));
                } while (0);
                if (t1015 > (int)0) {
                    t1006 = (int)(t1006 + t1015);
                    t1007 = (int)(t1007 - t1015);
                }
                t1009 = (int)(t1009 + (int)12);
                v_l1016 = (int)(v_l1016 - (int)1);
            }
        } while (v_l1016 != (int)0);
    }
    t1025 = (int)((int)(a4));
    t1026 = (int)((int)&v_l1012);
    (*(unsigned char*)&v_l1012[250]) = (unsigned char)((int)0);
    FUN_00a675f0((unsigned int)(t1025), (unsigned int)(t1026));
    t1031 = (int)(t1025);
    return (int)(t1031);
}
