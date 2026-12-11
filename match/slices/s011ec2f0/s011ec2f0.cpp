// 0x011ec2f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011ebf70/s011ebf70.cpp.
struct C_011ec0b0 { void FUN_011ec0b0(unsigned int, unsigned int); };
struct C_011ec110 { int FUN_011ec110(unsigned int); };
struct C_011ed3b0 { void FUN_011ed3b0(unsigned int, unsigned int, unsigned int); };
struct C_011ed400 { int FUN_011ed400(unsigned int); };

extern "C" bool __fastcall FUN_011ec2f0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    unsigned char t1004;
    int t1005;
    int t1010;
    unsigned char t1011;
    int t1012;
    int t1013;
    int t1014;
    int v_l48[6];
    int t1018;
    int v_l24[6];
    int t1022;
    int v_l68[5];
    int t1026;
    int t1027;
    int t1028;
    int t1033;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    bool t1043;
    bool t1045;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(a4));
    if (t1003 != (int)0) {
        t1004 = (unsigned char)(*(unsigned char*)((char*)(t1003) + 1));
        t1005 = (int)(t1003 + (int)1);
        t1010 = (int)(((int)(t1004) != (int)((int)0)) ? (int)(t1005) : (int)((int)0));
        t1011 = (unsigned char)(*(unsigned char*)((char*)(t1003)));
        t1012 = (int)(t1010);
        *(unsigned char*)&(a4) = (unsigned char)(t1011);
        t1013 = (int)((int)(a4));
        t1014 = (int)((int)&v_l48);
        ((C_011ed3b0*)(t1014))->FUN_011ed3b0((unsigned int)((int)0), (unsigned int)(t1013), (unsigned int)(t1012));
        t1018 = (int)((int)&v_l24);
        ((C_011ed3b0*)(t1018))->FUN_011ed3b0((unsigned int)((int)1), (unsigned int)(t1013), (unsigned int)(t1012));
        t1022 = (int)((int)&v_l68);
        ((C_011ec0b0*)(t1022))->FUN_011ec0b0((unsigned int)(t1013), (unsigned int)(t1012));
        t1026 = (int)((int)&v_l48);
        t1027 = (int)(t1002 + (int)12);
        t1028 = (int)((C_011ed400*)(t1027))->FUN_011ed400((unsigned int)(t1026));
        if ((unsigned char)(t1028) != (unsigned char)0) {
            t1033 = (int)((int)&v_l24);
            t1034 = (int)(t1002 + (int)28);
            t1035 = (int)((C_011ed400*)(t1034))->FUN_011ed400((unsigned int)(t1033));
            if ((unsigned char)(t1035) != (unsigned char)0) {
                t1038 = (int)((int)&v_l68);
                t1039 = (int)(t1002 + (int)44);
                t1040 = (int)((C_011ec110*)(t1039))->FUN_011ec110((unsigned int)(t1038));
                if ((unsigned char)(t1040) != (unsigned char)0) {
                    t1043 = true;
                    return (bool)(t1043);
                }
            }
        }
    }
    t1045 = false;
    return (bool)(t1045);
}
