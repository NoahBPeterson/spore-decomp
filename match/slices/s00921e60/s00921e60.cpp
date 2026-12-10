// 0x00921e60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_00921e00 { void FUN_00921e00(unsigned int, unsigned int); };
struct C_00922150 { int FUN_00922150(unsigned int); };
struct C_009225d0 { void FUN_009225d0(unsigned int, unsigned int, unsigned int); };
struct C_00922620 { int FUN_00922620(unsigned int); };

extern "C" bool __fastcall FUN_00921e60(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1009;
    unsigned char t1010;
    int t1012;
    int t1013;
    int v_l48[6];
    int t1017;
    int v_l24[6];
    int t1021;
    int v_l68[5];
    int t1025;
    int t1026;
    int t1027;
    int t1032;
    int t1033;
    int t1034;
    int t1037;
    int t1038;
    int t1039;
    bool t1042;
    bool t1044;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(a4));
    if (t1003 != (int)0) {
        t1005 = (int)(*(signed char*)((char*)(t1003) + 1));
        t1006 = (int)(t1003 + (int)1);
        t1009 = (int)(((int)(t1005) != (int)((int)0)) ? (int)(t1006) : (int)((int)0));
        t1010 = (unsigned char)(*(unsigned char*)((char*)(t1003)));
        *(unsigned char*)&(a4) = (unsigned char)(t1010);
        t1012 = (int)((int)(a4));
        t1013 = (int)((int)&v_l48);
        ((C_009225d0*)(t1013))->FUN_009225d0((unsigned int)((int)0), (unsigned int)(t1012), (unsigned int)(t1009));
        t1017 = (int)((int)&v_l24);
        ((C_009225d0*)(t1017))->FUN_009225d0((unsigned int)((int)1), (unsigned int)(t1012), (unsigned int)(t1009));
        t1021 = (int)((int)&v_l68);
        ((C_00921e00*)(t1021))->FUN_00921e00((unsigned int)(t1012), (unsigned int)(t1009));
        t1025 = (int)((int)&v_l48);
        t1026 = (int)(t1002 + (int)12);
        t1027 = (int)((C_00922620*)(t1026))->FUN_00922620((unsigned int)(t1025));
        if ((unsigned char)(t1027) != (unsigned char)0) {
            t1032 = (int)((int)&v_l24);
            t1033 = (int)(t1002 + (int)28);
            t1034 = (int)((C_00922620*)(t1033))->FUN_00922620((unsigned int)(t1032));
            if ((unsigned char)(t1034) != (unsigned char)0) {
                t1037 = (int)((int)&v_l68);
                t1038 = (int)(t1002 + (int)48);
                t1039 = (int)((C_00922150*)(t1038))->FUN_00922150((unsigned int)(t1037));
                if ((unsigned char)(t1039) != (unsigned char)0) {
                    t1042 = true;
                    return (bool)(t1042);
                }
            }
        }
    }
    t1044 = false;
    return (bool)(t1044);
}
