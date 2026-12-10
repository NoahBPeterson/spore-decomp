// 0x007477d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007469b0/s007469b0.cpp, src/game/SPEngine/SPGraphicsModelManager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_007477d0(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1013;
    int t1014;
    int t1020;
    int t1024;
    int t1030;
    int t1031;
    int t1033;
    int t1034;
    int t1035;
    int t1041;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 20));
    t1006 = (int)(*(int*)((char*)(t1004) + 8));
    if (t1005 != (int)*(int*)((char*)(t1004) + 36)) {
        if ((unsigned int)(t1006) < (unsigned int)*(int*)((char*)(t1004) + 16)) {
            do {
                t1007 = (int)(*(int*)((char*)(t1006) + 4));
                if (t1007 != (int)0) {
                    ((il2c_vc0*)(t1007))->s1();
                }
                t1006 = (int)(t1006 + (int)28);
            } while ((unsigned int)(t1006) < (unsigned int)*(int*)((char*)(t1004) + 16));
        }
        t1013 = (int)(*(int*)((char*)(t1004) + 28));
        if ((unsigned int)(t1013) < (unsigned int)*(int*)((char*)(t1004) + 24)) {
            do {
                t1014 = (int)(*(int*)((char*)(t1013) + 4));
                if (t1014 != (int)0) {
                    ((il2c_vc1*)(t1014))->s1();
                }
                t1013 = (int)(t1013 + (int)28);
            } while ((unsigned int)(t1013) < (unsigned int)*(int*)((char*)(t1004) + 24));
        }
        t1020 = (int)(*(int*)((char*)(t1004) + 28));
        if (t1020 != (int)0) {
            FUN_00f47380((unsigned int)(t1020));
        }
    } else if ((unsigned int)(t1006) < (unsigned int)*(int*)((char*)(t1004) + 24)) {
        do {
            t1024 = (int)(*(int*)((char*)(t1006) + 4));
            if (t1024 != (int)0) {
                ((il2c_vc2*)(t1024))->s1();
            }
            t1006 = (int)(t1006 + (int)28);
        } while ((unsigned int)(t1006) < (unsigned int)*(int*)((char*)(t1004) + 24));
    }
    t1030 = (int)(*(int*)((char*)(t1004) + 20));
    t1031 = (int)(t1030 + (int)4);
    if ((unsigned int)(t1031) < (unsigned int)*(int*)((char*)(t1004) + 36)) {
        do {
            t1033 = (int)(*(int*)((char*)(t1031)));
            t1034 = (int)(t1033 + (int)224);
            if ((unsigned int)(t1033) < (unsigned int)(t1034)) {
                do {
                    t1035 = (int)(*(int*)((char*)(t1033) + 4));
                    if (t1035 != (int)0) {
                        ((il2c_vc3*)(t1035))->s1();
                    }
                    t1033 = (int)(t1033 + (int)28);
                } while ((unsigned int)(t1033) < (unsigned int)(t1034));
            }
            t1041 = (int)(*(int*)((char*)(t1031)));
            if (t1041 != (int)0) {
                FUN_00f47380((unsigned int)(t1041));
            }
            t1031 = (int)(t1031 + (int)4);
        } while ((unsigned int)(t1031) < (unsigned int)*(int*)((char*)(t1004) + 36));
    }
    t1046 = (int)(*(int*)((char*)(t1004) + 8));
    t1047 = (int)(*(int*)((char*)(t1004) + 12));
    t1048 = (int)(*(int*)((char*)(t1004) + 16));
    *(int*)((char*)(t1004) + 24) = (int)(t1046);
    t1049 = (int)(*(int*)((char*)(t1004) + 20));
    *(int*)((char*)(t1004) + 28) = (int)(t1047);
    *(int*)((char*)(t1004) + 32) = (int)(t1048);
    *(int*)((char*)(t1004) + 36) = (int)(t1049);
    return;
}

