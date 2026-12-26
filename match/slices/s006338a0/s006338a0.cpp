// 0x006338a0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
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
    virtual void s2();
};

extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013fe518[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_005c8480 { void FUN_005c8480(unsigned int, unsigned int); };
struct C_00633760 { void FUN_00633760(); };
struct C_00690120 { void FUN_00690120(); };
extern "C" int __cdecl FUN_00921580(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_006338a0 {
    __forceinline int f(int t1009, int (&v_l24)[6], int t1015) {
        int t1036;
        int t1041;
        t1036 = (int)(*(int*)((char*)((int)this) + 4));
        if ((unsigned int)(t1036) < (unsigned int)*(int*)((char*)((int)this) + 8)) {
            *(int*)((char*)((int)this) + 4) = (int)(((int)(t1036 + (int)4)));
            if (t1036 != t1009) {
                *(int*)((char*)(t1036)) = (int)(t1015);
                t1041 = (int)(t1015);
                ((il2c_vc1*)(t1041))->s1();
            }
        } else {
            ((C_005c8480*)((int)this))->FUN_005c8480((unsigned int)(t1036), (unsigned int)(((int)((int)&v_l24))));
            t1015 = (int)((*(int*)&v_l24[0]));
        }
        return t1015;
    }
};

// @ 0x006338a0
extern "C" void __fastcall FUN_006338a0(char* self, int edx_unused)
{
    int t1003;
    int t1008;
    int t1009;
    int t1010;
    int t26;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    int t1021;
    int t1025;
    int t1031;
    int v_l24[6];
    int t1035;
    int t1051;
    int t1055;
    int t1059;
    t1003 = (int)((int)(self));
    (*(int*)&v_l24[1]) = (int)(t1003);
    ((C_00633760*)((int)(self)))->FUN_00633760();
    t1008 = (int)(*(int*)((char*)(t1003) + 112));
    t1009 = (int)((int)0);
    t1010 = (int)(t1003 + (int)108);
    t26 = (int)(t1009);
    if (t1008 != t1010) {
        for (;;) {
            t1011 = (int)((int)g_01667bac);
            if ((unsigned int)(t26) < (unsigned int)99) {
                t1012 = (int)FUN_00f473a0((unsigned int)((int)60), (unsigned int)((int)g_013eb430), (unsigned int)(t1009), (unsigned int)(t1009), (unsigned int)(t1009), (unsigned int)(t1009));
                if (t1012 != t1009) {
                    *(int*)((char*)(t1012) + 4) = (int)(t1009);
                    *(int*)((char*)(t1012)) = (int)((int)g_013fe518);
                    *(int*)((char*)(t1012) + 16) = (int)(t1009);
                    *(int*)((char*)(t1012) + 20) = (int)(t1009);
                    *(int*)((char*)(t1012) + 24) = (int)(t1009);
                    char* op1 = (char*)(t1012) + 32;
                    *(int*)(op1) = (int)(t1011);
                    *(int*)((char*)(t1012) + 36) = (int)(t1011);
                    *(int*)((char*)(t1012) + 40) = (int)((int)g_01667bae);
                    *(int*)((char*)(t1012) + 48) = (int)(t1009);
                    *(int*)((char*)(t1012) + 52) = (int)(t1009);
                    t1015 = (int)(t1012);
                } else {
                    t1015 = (int)((int)0);
                }
                t1016 = (int)(*(int*)((char*)(t1008) + 16));
                *(int*)((char*)(t1015) + 28) = (int)(t1016);
                t1019 = (int)(*(int*)((char*)(t1008) + 32));
                (*(int*)&v_l24[2]) = (int)(((int)(*(int*)((char*)(t1008) + 20))));
                t1020 = (int)(*(int*)((char*)(t1008) + 28));
                *(int*)((char*)(t1015) + 16) = (int)(((int)(*(int*)((char*)(t1008) + 24))));
                *(int*)((char*)(t1015) + 20) = (int)(t1020);
                *(int*)((char*)(t1015) + 24) = (int)(t1019);
                *(unsigned char*)((char*)(t1015) + 56) = (unsigned char)((unsigned char)(t1009));
                char* op2 = (char*)(t1015) + 48;
                t1021 = (int)(*(int*)(op2));
                if (t1021 != t1009) {
                    *(int*)((char*)(t1015) + 48) = (int)(t1009);
                    ((C_00690120*)(t1021))->FUN_00690120();
                }
                t1025 = (int)(*(int*)((char*)(t1015) + 52));
                if (t1025 != t1009) {
                    *(int*)((char*)(t1015) + 52) = (int)(t1009);
                    ((C_00690120*)(t1025))->FUN_00690120();
                }
                char* op3 = (char*)(t1015) + 57;
                *(unsigned char*)(op3) = (unsigned char)((unsigned char)(t1009));
                t1031 = (int)(t1015);
                (*(int*)&v_l24[0]) = (int)(t1015);
                ((il2c_vc0*)(t1031))->s1();
                t1035 = (int)((*(int*)&v_l24[1]));
                t1015 = ((il2c_m1_006338a0*)((int)(t1035 + (int)4)))->f(t1009, v_l24, t1015);
                if (t1015 != t1009) {
                    t1051 = (int)(t1015);
                    ((il2c_vc2*)(t1051))->s2();
                }
                t1055 = (int)FUN_00921580((unsigned int)(t1008));
                t26 = (int)(t26 + (int)1);
                t1008 = (int)(t1055);
                t1059 = (int)(((int)((*(int*)&v_l24[1]))) + (int)108);
                if (t1008 != t1059) {
                    continue;
                }
            }
            break;
        }
    }
    return;
}
