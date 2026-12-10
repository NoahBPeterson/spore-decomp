// 0x00db4900: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00db3e90/s00db3e90.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
extern "C" unsigned char g_01601760[];
extern "C" float __cdecl FUN_00572a10(float, float);
struct C_008e7f80 { int FUN_008e7f80(); };
extern "C" void __cdecl FUN_00afb8a0(...);
struct C_00bf3a90 { int FUN_00bf3a90(); };
struct C_00c22f50 { int FUN_00c22f50(); };
struct C_00c8f6e0 { int FUN_00c8f6e0(unsigned int); };
struct C_00d997e0 { void FUN_00d997e0(); };

extern "C" float __cdecl FUN_00db4900(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t2;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int v_l36[9];
    int t1012;
    int t8;
    int t1015;
    int t1016;
    int t1019;
    unsigned char t12;
    int t1020;
    int t1023;
    int t1030;
    int t21;
    int t1034;
    float t24;
    if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 3984) != (unsigned char)0) {
        t2 = (int)((int)(a16) & (int)1024);
        if (t2 == (int)0) {
            t1003 = (int)((C_00c22f50*)((int)(a4)))->FUN_00c22f50();
            t1006 = (int)(t1003);
            t1007 = (int)((int)((char*)&v_l36 + 36));
            t1008 = (int)((int)&v_l36);
            (*(int*)&v_l36[0]) = (int)((int)1);
            (*(int*)&v_l36[1]) = (int)((int)2);
            (*(int*)&v_l36[2]) = (int)((int)3);
            (*(int*)&v_l36[3]) = (int)((int)4);
            (*(int*)&v_l36[4]) = (int)((int)5);
            (*(int*)&v_l36[5]) = (int)((int)6);
            (*(int*)&v_l36[6]) = (int)((int)7);
            (*(int*)&v_l36[7]) = (int)((int)8);
            (*(int*)&v_l36[8]) = (int)((int)9);
            FUN_00afb8a0((unsigned int)(t1008), (unsigned int)(t1007), (unsigned int)((int)g_01601760));
            t1012 = (int)((int)0);
            do {
                t8 = (int)((int)&v_l36);
                t1015 = (int)(t1006);
                t1016 = (int)((C_00c8f6e0*)(t1015))->FUN_00c8f6e0((unsigned int)((int)(*(int*)((char*)(t8) + (t1012)*4))));
                t1019 = (int)(t1016);
                if (t1019 != (int)0 && (t12 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1019) + 132) & (unsigned char)16), (t12 == (unsigned char)0 && (t1020 = (int)(t1019 + (int)288), t1016 = (int)((C_008e7f80*)(t1020))->FUN_008e7f80(), (t1016 != (int)2 && (t1023 = (int)(t1019), t1016 = (int)((C_00bf3a90*)(t1023))->FUN_00bf3a90(), t1016 == (int)0)))))) {
                    if ((int)(a20) != (int)0) {
                        t1030 = (int)((int)(a20));
                        ((C_00d997e0*)(t1030))->FUN_00d997e0();
                    }
                    t21 = (int)((int)&v_l36);
                    t1034 = (int)(*(int*)((char*)(t21) + (t1012)*4));
                    *(int*)((char*)((int)(a20)) + 24) = (int)(t1034);
                    *(unsigned char*)((char*)((int)(a24))) = (unsigned char)((int)1);
                    t24 = (float)FUN_00572a10((float)((float)(0.1f)), (float)((float)1));
                    return (float)((t24 * (float)(0.5f)));
                }
                t1012 = (int)(t1012 + (int)1);
            } while ((unsigned int)(t1012) < (unsigned int)9);
            return (float)((float)0);
        }
    }
    return (float)((float)0);
}
