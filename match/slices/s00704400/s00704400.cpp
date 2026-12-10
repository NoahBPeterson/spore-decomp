// 0x00704400: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00703700/s00703700.cpp.
extern "C" unsigned char g_0140c56c[];
extern "C" int __cdecl FUN_0093a6c0(...);
extern "C" int __cdecl FUN_0093a780(...);
extern "C" int __cdecl FUN_0093a890(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __cdecl FUN_00704400(int a4, int a8)
{
    int t1002;
    int v_l8;
    int t1004;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1017;
    int v_l4;
    int t1018;
    int t1021;
    int t1022;
    int v_l12;
    int t1023;
    int t1026;
    int t1027;
    bool t1031;
    int t1033;
    int t1037;
    int t1038;
    int t1041;
    int t1042;
    bool t1046;
    bool t1048;
    int il2c_f1;
    t1002 = (int)((int)&v_l8);
    t1004 = (int)FUN_0093a780((unsigned int)((int)(a4)), (unsigned int)(t1002), (unsigned int)((int)1), (unsigned int)((int)0));
    if ((unsigned char)(t1004) != (unsigned char)0) {
        if ((unsigned int)(v_l8) <= (unsigned int)0) {
            t1009 = (int)((int)(a8) + (int)28);
            t1010 = (int)FUN_0093a780((unsigned int)((int)(a4)), (unsigned int)(t1009), (unsigned int)((int)1), (unsigned int)((int)0));
            il2c_f1 = 0;
            if ((unsigned char)(t1010) != (unsigned char)0) {
                t1013 = (int)((int)(a8) + (int)32);
                t1014 = (int)FUN_0093a780((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)((int)1), (unsigned int)((int)0));
                if ((unsigned char)(t1014) != (unsigned char)0) {
                    t1017 = (int)((int)&v_l4);
                    t1018 = (int)FUN_0093a780((unsigned int)((int)(a4)), (unsigned int)(t1017), (unsigned int)((int)1), (unsigned int)((int)0));
                    if ((unsigned char)(t1018) != (unsigned char)0) {
                        t1021 = (int)(v_l4);
                        t1022 = (int)((int)&v_l12);
                        *(int*)((char*)((int)(a8)) + 36) = (int)(t1021);
                        t1023 = (int)FUN_0093a780((unsigned int)((int)(a4)), (unsigned int)(t1022), (unsigned int)((int)1), (unsigned int)((int)0));
                        if ((unsigned char)(t1023) != (unsigned char)0) {
                            t1026 = (int)(v_l12);
                            t1027 = (int)FUN_0093a890((unsigned int)((int)(a4)), (unsigned int)(t1026), (unsigned int)((int)1));
                            if ((unsigned char)(t1027) != (unsigned char)0) {
                                il2c_f1 = 1;
                            }
                        }
                    }
                }
            }
            if (il2c_f1 == 0) {
                t1031 = false;
                return (bool)(t1031);
            }
            t1033 = (int)(*(int*)((char*)((int)(a8)) + 40));
            if (t1033 != (int)0) {
                FUN_00f47380((unsigned int)(t1033));
            }
            t1037 = (int)(v_l12);
            t1038 = (int)FUN_00f473a0((unsigned int)(t1037), (unsigned int)((int)g_0140c56c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
            t1041 = (int)(v_l12);
            *(int*)((char*)((int)(a8)) + 40) = (int)(t1038);
            t1042 = (int)FUN_0093a6c0((unsigned int)((int)(a4)), (unsigned int)(t1038), (unsigned int)(t1041));
            t1046 = ((int)((unsigned char)(t1042)) != (int)((int)0));
            return t1046;
        }
    }
    t1048 = false;
    return (bool)(t1048);
}
