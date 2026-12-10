// 0x00573c00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00573520/s00573520.cpp, src/game/SPEditors/SPAppModeEditorBase.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

struct C_0043a830 { void FUN_0043a830(unsigned int); };
struct C_0043e2b0 { void FUN_0043e2b0(); };
struct C_0047e6c0 { int FUN_0047e6c0(); };
extern "C" int __cdecl FUN_004a2060(...);
extern "C" int __cdecl FUN_004a60a0(...);
extern "C" void __cdecl FUN_004a88d0(...);
struct C_004b09b0 { void FUN_004b09b0(unsigned int); };
struct C_00573520 { void FUN_00573520(unsigned int); };
struct C_005ca920 { int FUN_005ca920(); };
struct C_005cc690 { void FUN_005cc690(); };

extern "C" void __fastcall FUN_00573c00(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1006;
    int t1009;
    unsigned char t1013;
    int t1014;
    int t1026;
    int t1027;
    unsigned char t16;
    int t1031;
    int t1042;
    unsigned char t23;
    int t1043;
    int t1047;
    int t1054;
    int t1055;
    int t1059;
    int t1060;
    int t1061;
    unsigned char t35;
    int t1062;
    unsigned char t37;
    int t43;
    int t1071;
    unsigned char t1076;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 204));
    t1006 = (int)(t1003 + (int)204);
    if ((int)(a4) != t1004 || !((int)(a4) == (int)0 || (int)(a8) == (int)*(int*)((char*)(t1003) + 944))) {
        *(int*)((char*)(t1003) + 944) = (int)((int)(a8));
        *(int*)((char*)(t1003) + 948) = (int)((int)(a8));
        if (t1004 != (int)(a4)) {
            if (t1004 != (int)0) {
                t1009 = (int)FUN_004a60a0((unsigned int)((int)(a4)), (unsigned int)(t1004));
                t1013 = (unsigned char)((int)((unsigned char)(t1009)) == (int)((int)0));
                if (((int)(*(int*)((char*)(t1003) + 228))) != (int)0) {
                    if (t1013 != (unsigned char)0) {
                        t1014 = (int)((C_0047e6c0*)(((int)(*(int*)((char*)(t1003) + 228)))))->FUN_0047e6c0();
                        FUN_004a60a0((unsigned int)(t1014), (unsigned int)(((int)(*(int*)((char*)(t1006))))));
                    }
                }
                ((C_0043a830*)(((int)(*(int*)((char*)(t1006))))))->FUN_0043a830((unsigned int)((int)0));
            }
            if ((int)(a4) == (int)0) {
                t1026 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1006))))) + 3528));
                t1027 = (int)((unsigned int)(t1026) >> (int)3);
                t16 = (unsigned char)((unsigned char)(t1027) & (unsigned char)1);
                if (t16 != (unsigned char)0) {
                    ((C_0043e2b0*)(((int)(*(int*)((char*)(t1006))))))->FUN_0043e2b0();
                }
                t1031 = (int)(*(int*)((char*)(t1006)));
                if (t1031 != (int)0) {
                    *(int*)((char*)(t1006)) = (int)((int)0);
                    ((il2c_vc0*)(t1031))->s2();
                }
                if (((int)(*(int*)((char*)(t1003) + 1176))) != (int)0) {
                    ((C_005cc690*)(((int)(*(int*)((char*)(t1003) + 1176)))))->FUN_005cc690();
                }
            } else {
                t1042 = (int)((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 3528)))) >> (int)1);
                t23 = (unsigned char)((unsigned char)(t1042) & (unsigned char)1);
                if (t23 == (unsigned char)0) {
                    t1043 = (int)(t1006);
                    ((C_004b09b0*)(t1043))->FUN_004b09b0((unsigned int)((int)(a4)));
                    t1047 = (int)FUN_004a2060((unsigned int)((int)(a4)));
                    if ((unsigned char)(t1047) == (unsigned char)0) {
                        if (((int)(*(int*)((char*)(t1003) + 1176))) != (int)0) {
                            ((C_005cc690*)(((int)(*(int*)((char*)(t1003) + 1176)))))->FUN_005cc690();
                        }
                    }
                    do {
                        if ((int)*(int*)((char*)(t1003) + 796) == (int)1) {
                            t1054 = (int)(*(int*)((char*)(t1003) + 964));
                            if (t1054 == (int)0) {
                                continue;
                            }
                            t1055 = (int)((C_005ca920*)(t1054))->FUN_005ca920();
                            if ((unsigned char)(t1055) == (unsigned char)0) {
                                continue;
                            }
                        } else {
                            t1059 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1006))))) + 3528));
                            t1060 = (int)(t1059);
                            t1061 = (int)((unsigned int)(t1060) >> (int)11);
                            t35 = (unsigned char)((unsigned char)(t1061) & (unsigned char)1);
                            if (t35 != (unsigned char)0 && (t1062 = (int)((unsigned int)(t1059) >> (int)10), t37 = (unsigned char)((unsigned char)(t1062) & (unsigned char)1), t37 != (unsigned char)0)) {
                                break;
                            }
                        }
                        FUN_004a88d0((unsigned int)((int)(-1151856258)));
                        ((C_0043a830*)(((int)(*(int*)((char*)(t1006))))))->FUN_0043a830((unsigned int)((int)1));
                    } while (0);
                }
            }
            if ((int)*(int*)((char*)(t1003) + 796) == (int)0) {
                t43 = (int)((int)*(int*)((char*)(t1003) + 60) & (int)256);
                if (t43 != (int)0) {
                    t1071 = (int)(t1003);
                    ((C_00573520*)(t1071))->FUN_00573520((unsigned int)(((int)(*(int*)((char*)(t1006))))));
                }
            }
        }
    }
    t1076 = (unsigned char)((int)(*(int*)((char*)(t1006))) != (int)((int)0));
    *(unsigned char*)((char*)(t1003) + 920) = (unsigned char)(t1076);
    return;
}
