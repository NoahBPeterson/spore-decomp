// 0x00d85ad0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d85ad0/s00d85ad0.cpp, src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
extern "C" unsigned char g_01654c10[];
extern "C" int __cdecl FUN_0064f350(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00c0b9c0 { float FUN_00c0b9c0(); };
struct C_00c0b9d0 { void FUN_00c0b9d0(float); };
extern "C" void __cdecl FUN_00d2e8a0(float);
extern "C" int __cdecl FUN_00d38840(...);
struct C_00d3cdc0 { void FUN_00d3cdc0(unsigned int); };

extern "C" void __cdecl FUN_00d85ad0(int a4, float a8, int a12, int a16)
{
    int t1003;
    float t3;
    int t1007;
    int t1011;
    int t1012;
    unsigned char t7;
    int t1013;
    int t1019;
    int t1022;
    int t1024;
    int t30;
    int t1040;
    int t1029;
    int t1030;
    int t1031;
    unsigned char t1034;
    int t1035;
    int t1036;
    float t1039;
    if ((int)(a4) != (int)0) {
        t1003 = (int)((int)(a4));
        t3 = (float)((C_00c0b9c0*)(t1003))->FUN_00c0b9c0();
        t1007 = (int)((int)(a4));
        ((C_00c0b9d0*)(t1007))->FUN_00c0b9d0((float)((t3 + (float)(a8))));
        t1011 = (int)(*(int*)((char*)((int)(a4)) + 2904));
        t1012 = (int)((unsigned int)(t1011) >> (int)9);
        t7 = (unsigned char)((unsigned char)(t1012) & (unsigned char)1);
        if (t7 != (unsigned char)0) {
            t1013 = (int)FUN_00b5b800();
            if (t1013 != (int)g_01654c10) {
                ((C_00d3cdc0*)(((int)FUN_00d38840())))->FUN_00d3cdc0((unsigned int)((int)(-748824381)));
            }
            if ((unsigned char)(a16) != (unsigned char)0) {
                t1040 = (int)((int)0);
                t1022 = (int)(*(int*)((char*)((int)(a4)) + 2848));
                t1024 = (int)(*(int*)((char*)(t1022) + 1852));
                t30 = (int)(*(int*)((char*)(t1022) + 1856));
                if (t1024 != t30) {
                    do {
                        t1029 = (int)(*(int*)((char*)(t1024)));
                        if ((int)*(int*)((char*)(t1029) + 8) == (int)27) {
                            t1030 = (int)(*(int*)((char*)(t1029) + 304));
                            t1031 = (int)FUN_0064f350((unsigned int)(t1030), (unsigned int)((int)594566092), (unsigned int)((int)0));
                            t1034 = (unsigned char)((unsigned char)(t1031));
                            t1035 = (int)(*(int*)((char*)(t1029) + 304));
                            t1036 = (int)FUN_0064f350((unsigned int)(t1035), (unsigned int)((int)1033561523), (unsigned int)((int)0));
                            do {
                                if ((int)(a12) != (int)859538838) {
                                    if ((int)(a12) == (int)(-751073901) && (unsigned char)(t1036) == (unsigned char)0) {
                                        continue;
                                    }
                                } else if (t1034 == (unsigned char)0) {
                                    break;
                                }
                                if (t1040 != (int)0 && (t1039 = (float)(*(float*)((char*)(t1029) + 268)), !(t1039 > (float)*(float*)((char*)(t1040) + 268)))) {
                                    break;
                                }
                                t1040 = (int)(t1029);
                            } while (0);
                        }
                        t1024 = (int)(t1024 + (int)4);
                    } while (t1024 != t30);
                    if (t1040 != (int)0) {
                        FUN_00d2e8a0((float)(*(float*)((char*)(t1040) + 268)));
                    }
                }
            }
        }
    }
    return;
}
