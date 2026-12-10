// 0x008845d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00883730/s00883730.cpp, src/game/UTFSpore_Win32/EAMessage.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};

extern "C" unsigned char g_01427918[];
struct C_00645ed0 { void FUN_00645ed0(unsigned int, unsigned int); };
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };
struct C_00a460d0 { void FUN_00a460d0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" unsigned char __fastcall FUN_008845d0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    unsigned char v_l9;
    int t1003;
    int t1008;
    int t1009;
    int v_l8[2];
    int t1010;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1024;
    int t1030;
    int t1031;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1044;
    int t1045;
    int t1052;
    int t1053;
    int t1060;
    unsigned char t1064;
    t1002 = (int)((int)(self));
    v_l9 = (unsigned char)((int)0);
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 192) != (unsigned char)0) {
        t1003 = (int)(t1002 + (int)144);
        ((C_009221b0*)(t1003))->FUN_009221b0((unsigned int)((int)g_01427918));
    }
    t1008 = (int)((int)&a8);
    t1009 = (int)((int)&v_l8);
    t1010 = (int)(t1002 + (int)112);
    t1011 = (int)(t1010);
    ((C_00645ed0*)(t1011))->FUN_00645ed0((unsigned int)(t1009), (unsigned int)(t1008));
    t1015 = (int)(*(int*)((char*)(t1010) + 8));
    t1016 = (int)(*(int*)((char*)(t1010) + 4));
    t1017 = (int)((*(int*)&v_l8));
    if (t1017 != (int)*(int*)((char*)(t1016) + (t1015)*4)) {
        t1020 = (int)(*(int*)((char*)(t1017) + 4));
        t1021 = (int)(*(int*)((char*)(t1020)));
        if (t1021 != t1020) {
            t1022 = (int)((int)(a12));
            do {
                if (((int)*(int*)((char*)(t1021) + 8) == (int)(a4) || (int)*(int*)((char*)(t1021) + 20) == (int)(a4)) && (t1022 == (int)(-9999) || (int)*(int*)((char*)(t1021) + 12) == t1022)) {
                    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 196) != (unsigned char)0) {
                        if ((unsigned char)*(unsigned char*)((char*)(t1021) + 16) != (unsigned char)0) {
                            t1024 = (int)(*(volatile int*)((char*)(t1021) + 8));
                            if (t1024 != (int)0) {
                                ((il2c_vc0*)(t1024))->s3();
                            } else {
                                t1030 = (int)(*(int*)((char*)(t1021) + 24));
                                t1031 = (int)(*(int*)((char*)(t1021) + 20));
                                ((void (__cdecl*)(int, int, int))(t1031))((int)((int)2), (int)((int)0), (int)(t1030));
                            }
                        }
                    }
                    v_l9 = (unsigned char)((int)1);
                    if (t1021 != t1020) {
                        t1035 = (int)(*(int*)((char*)(t1021)));
                        _ReadWriteBarrier();
                        t1036 = (int)(*(int*)((char*)(t1035) + 4));
                        t1037 = (int)(*(int*)((char*)(t1036) + 4));
                        t1038 = (int)(*(int*)((char*)(t1036)));
                        *(int*)((char*)(t1037)) = (int)(t1038);
                        t1039 = (int)(*(int*)((char*)(t1036)));
                        t1040 = (int)(*(int*)((char*)(t1036) + 4));
                        *(int*)((char*)(t1039) + 4) = (int)(t1040);
                        FUN_00f47380((unsigned int)(t1036));
                        if ((int)*(int*)((char*)(t1020)) == t1020) {
                            t1044 = (int)(*(volatile int*)((char*)(t1020)));
                            if (t1044 != t1020) {
                                do {
                                    t1045 = (int)(t1044);
                                    t1044 = (int)(*(int*)((char*)(t1044)));
                                    FUN_00f47380((unsigned int)(t1045));
                                } while (t1044 != t1020);
                            }
                            FUN_00f47380((unsigned int)(t1020));
                            t1052 = (int)((int)&a8);
                            t1053 = (int)(t1010);
                            ((C_00a460d0*)(t1053))->FUN_00a460d0((unsigned int)(t1052));
                        }
                    }
                    break;
                }
                t1021 = (int)(*(int*)((char*)(t1021)));
            } while (t1021 != t1020);
        }
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 192) != (unsigned char)0) {
        t1060 = (int)(t1002 + (int)144);
        ((C_00922270*)(t1060))->FUN_00922270();
    }
    t1064 = (unsigned char)(v_l9);
    return (unsigned char)(t1064);
}
