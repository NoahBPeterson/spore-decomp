// 0x00b34280: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b335d0/s00b335d0.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};

extern "C" int __cdecl FUN_00436ce0(...);
extern "C" int __cdecl FUN_00449c20(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00f927c0 { float FUN_00f927c0(unsigned int); };
struct C_00f92c20 { int FUN_00f92c20(unsigned int, unsigned int); };

extern "C" float __cdecl FUN_00b34280(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1002;
    int t1005;
    int t1006;
    int t1010;
    int t1013;
    int t1019;
    float t9;
    float v_l16;
    float t1023;
    float t1024;
    float t1025;
    int t1027;
    int v_l12[3];
    int t1028;
    int t1031;
    int t1032;
    int t1035;
    int t1036;
    int t1037;
    int t1042;
    int t1043;
    int t1046;
    int t1047;
    int t1048;
    int il2c_f1;
    t1002 = (int)FUN_00b3d350();
    t1005 = (int)(t1002);
    if (t1005 != (int)0) {
        t1006 = (int)(*(int*)((char*)(t1005) + 36));
        if (t1006 != (int)0) {
            t1010 = (int)((il2c_vc0*)(t1006))->s3();
            t1013 = (int)(t1010);
            if ((unsigned char)(a24) != (unsigned char)0) {
                return (float)((((float)*(float*)((char*)(t1013) + 60) * (float)*(float*)((char*)(t1013) + 56)) + (float)*(float*)((char*)(t1013) + 52)));
            }
            t1019 = (int)(t1013);
            t9 = (float)((C_00f927c0*)(t1019))->FUN_00f927c0((unsigned int)((int)(a12)));
            v_l16 = (float)(t9);
            do {
                il2c_f1 = 0;
                if ((unsigned char)(a20) != (unsigned char)0) {
                    t1023 = (float)(*(float*)((char*)(t1013) + 60));
                    t1024 = (float)(t1023 * (float)*(float*)((char*)(t1013) + 56));
                    t1025 = (float)(t1024 + (float)*(float*)((char*)(t1013) + 52));
                    if (t1025 >= v_l16) {
                        v_l16 = (float)(t1025);
                        if ((int)(a16) == (int)0) {
                            break;
                        }
                        t1027 = (int)((int)&v_l12);
                        t1028 = (int)FUN_00436ce0((unsigned int)(t1027), (unsigned int)((int)(a12)));
                        il2c_f1 = 1;
                    }
                }
                if (il2c_f1 == 0) {
                    if ((int)(a16) == (int)0) {
                        break;
                    }
                    if ((unsigned char)*(unsigned char*)((char*)(t1005) + 240) != (unsigned char)0) {
                        t1031 = (int)((int)&v_l12);
                        t1032 = (int)FUN_00449c20((unsigned int)(t1031), (unsigned int)((int)(a12)));
                        t1035 = (int)(*(int*)((char*)(t1032)));
                        *(int*)((char*)((int)(a16))) = (int)(t1035);
                        t1036 = (int)(*(int*)((char*)(t1032) + 4));
                        *(int*)((char*)((int)(a16)) + 4) = (int)(t1036);
                        t1037 = (int)(*(int*)((char*)(t1032) + 8));
                        int* hs_p1 = (int*)((char*)((int)(a16)) + 8);
                        *hs_p1 = (int)(t1037);
                        return (float)(v_l16);
                    }
                    t1042 = (int)((int)&v_l12);
                    t1043 = (int)(t1013);
                    t1028 = (int)((C_00f92c20*)(t1043))->FUN_00f92c20((unsigned int)(t1042), (unsigned int)((int)(a12)));
                }
                t1046 = (int)(*(int*)((char*)(t1028)));
                *(int*)((char*)((int)(a16))) = (int)(t1046);
                t1047 = (int)(*(int*)((char*)(t1028) + 4));
                *(int*)((char*)((int)(a16)) + 4) = (int)(t1047);
                t1048 = (int)(*(int*)((char*)(t1028) + 8));
                _ReadWriteBarrier();
                *(int*)((char*)((int)(a16)) + 8) = (int)(t1048);
            } while (0);
            _ReadWriteBarrier();
            return (float)(v_l16);
        }
    }
    return (float)((float)0);
}
