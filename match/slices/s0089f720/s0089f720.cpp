// 0x0089f720: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10(int, int);
};
struct il2c_gm2 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm2::*il2c_gp2)(unsigned int, unsigned int);
struct il2c_gm3 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm3::*il2c_gp3)(unsigned int, unsigned int);

extern "C" int __cdecl FUN_0089f170(...);
struct C_00928ba0 { int FUN_00928ba0(unsigned int); };
extern "C" void __cdecl FUN_0093a700(...);
extern "C" void __cdecl FUN_0093a780(...);

struct il2c_m1_0089f720 {
    __forceinline int f(int t1005, int t1010) {
        int t1038;
        int t1039;
        FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)((int)this), (unsigned int)((int)1), (unsigned int)(t1010));
        *(int*)((char*)this + 2) = (int)(((int)FUN_0089f170((unsigned int)(((int)(t1005 + (int)312))), (unsigned int)(((int)(*(unsigned short*)((char*)((int)this))))))));
        t1038 = (int)(t1010);
        if ((unsigned short)(((int)((int)0))) < (unsigned short)*(unsigned short*)((char*)((int)this))) {
            do {
                FUN_0093a780((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(((int)(((int)(*(int*)((char*)this + 2))) + t1010))), (unsigned int)((int)1), (unsigned int)((int)0));
                FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)this + 2))) + t1010)) + (int)4))), (unsigned int)((int)1), (unsigned int)((int)0));
                t1039 = (int)(*(unsigned short*)((char*)((int)this)));
                t1038 = (int)(t1038 + (int)1);
                t1010 = (int)(t1010 + (int)28);
            } while ((unsigned int)(t1038) < (unsigned int)(t1039));
        }
        return t1010;
    }
};

// @ 0x0089f720
extern "C" bool __fastcall FUN_0089f720(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t1010;
    int t1229;
    int t1042;
    int t111;
    int t1067;
    int t1071;
    int t1073;
    int t1076;
    int t1077;
    int t1081;
    int t1098;
    int t1099;
    int t1120;
    int t1169;
    int t1106;
    int t1155;
    int t1144;
    int t116;
    int t1149;
    int t1152;
    int t1153;
    int t1154;
    int t1160;
    int t1170;
    int t1173;
    int t1174;
    int t1217;
    int t1207;
    int t1210;
    int t1212;
    int t1215;
    int t1216;
    int t1220;
    int t1230;
    t1005 = (int)((int)(self));
    t1010 = (int)((int)0);
    ((il2c_vc0*)(((int)(*(int*)((char*)(t1005) + 308)))))->s10((int)((int)(a8)), (int)(t1010));
    t1010 = ((il2c_m1_0089f720*)((int)((int)(a4) + (int)2)))->f(t1005, t1010);
    t1229 = (int)((int)0);
    if ((unsigned short)(((int)((int)0))) < (unsigned short)*(unsigned short*)((char*)(((int)((int)(a4) + (int)2))))) {
        t1042 = (int)((int)0);
        do {
            ((il2c_vc1*)(((int)(*(int*)((char*)(t1005) + 308)))))->s10((int)(((int)(((int)(*(unsigned short*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + t1042 + 4))) + (int)(a8)))), (int)((int)0));
            FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 4))) + t1042)) + (int)6))), (unsigned int)((int)1), (unsigned int)((int)0));
            FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 4))) + t1042)) + (int)20))), (unsigned int)((int)1), (unsigned int)((int)0));
            t111 = (int)(*(unsigned short*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + t1042 + 20));
            t1067 = (int)(((int)(*(int*)((char*)(t1005) + 320))) - (int)*(int*)((char*)(t1005) + 324));
            t1071 = (int)(((int)(((int)(t111) * 20) + (int)11)) & (int)(-8));
            if (((int)(t1067 - t1071)) < (int)0 && (t1073 = (int)((C_00928ba0*)(((int)(t1005 + (int)312))))->FUN_00928ba0((unsigned int)(t1071)), (unsigned char)(t1073) == (unsigned char)0)) {
                t1076 = (int)((int)0);
            } else {
                t1076 = (int)(*(int*)((char*)(t1005) + 324));
                t1077 = (int)(t1071 + t1076);
                *(int*)((char*)(t1005) + 324) = (int)(t1077);
                *(int*)((char*)(t1005) + 328) = (int)(t1077);
            }
            *(int*)((char*)(t1076)) = (int)(t111);
            *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + t1042 + 24) = (int)(((int)(t1076 + (int)4)));
            t1081 = (int)((int)0);
            t1098 = (int)(t1081);
            if ((unsigned short)(((int)((int)0))) < (unsigned short)*(unsigned short*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + t1042 + 20)) {
                do {
                    int* vq6371 = (int*)((char*)((int)(a4)) + 4);
                    FUN_0093a780((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(((int)(((int)(*(int*)((char*)(((int)(*vq6371))) + t1042 + 24))) + t1081))), (unsigned int)((int)1), (unsigned int)((int)0));
                    FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + t1042 + 24))) + t1081)) + (int)4))), (unsigned int)((int)1), (unsigned int)((int)0));
                    t1099 = (int)(*(unsigned short*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + t1042 + 20));
                    t1098 = (int)(t1098 + (int)1);
                    t1081 = (int)(t1081 + (int)20);
                } while ((unsigned int)(t1098) < (unsigned int)(t1099));
            }
            t1120 = (int)((int)0);
            t1169 = (int)(t1120);
            int* vq7440 = (int*)((char*)((int)(a4)) + 4);
            if ((unsigned short)(((int)((int)0))) < (unsigned short)*(unsigned short*)((char*)(((int)(*vq7440))) + t1042 + 20)) {
                do {
                    t1106 = (int)(((int)(*(volatile int*)((char*)((int)(a4)) + 4))) + t1042);
                    (((il2c_gm2*)(((int)(*(volatile int*)((char*)(t1005) + 308)))))->*(*(il2c_gp2*)&(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1005) + 308)))))))) + 40))))((unsigned int)(((int)(((int)(*(unsigned short*)((char*)(t1106) + 4))) + ((int)(((int)(*(unsigned short*)((char*)(((int)(*(int*)((char*)(t1106) + 24)))) + t1120 + 4))) + (int)(a8)))))), (unsigned int)((int)0));
                    FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + t1042 + 24))) + t1120)) + (int)8))), (unsigned int)((int)1), (unsigned int)((int)0));
                    FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + t1042 + 24))) + t1120)) + (int)10))), (unsigned int)((int)1), (unsigned int)((int)0));
                    FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + t1042 + 24))) + t1120)) + (int)12))), (unsigned int)((int)1), (unsigned int)((int)0));
                    t1155 = (int)(*(unsigned short*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + t1042 + 24)))) + t1120 + 12));
                    t1144 = (int)(((int)(*(int*)((char*)(t1005) + 320))) - (int)*(int*)((char*)(t1005) + 324));
                    t116 = (int)(((int)(((int)(t1155 + t1155)) + (int)11)) & (int)(-8));
                    if (((int)(t1144 - t116)) < (int)0 && (t1149 = (int)((C_00928ba0*)(((int)(t1005 + (int)312))))->FUN_00928ba0((unsigned int)(t116)), (unsigned char)(t1149) == (unsigned char)0)) {
                        t1152 = (int)((int)0);
                    } else {
                        t1153 = (int)(*(int*)((char*)(t1005) + 324));
                        t1154 = (int)(t116 + t1153);
                        *(int*)((char*)(t1005) + 324) = (int)(t1154);
                        *(int*)((char*)(t1005) + 328) = (int)(t1154);
                        t1152 = (int)(t1153);
                    }
                    *(int*)((char*)(t1152)) = (int)(t1155);
                    *(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + t1042 + 24)))) + t1120 + 16) = (int)(((int)(t1152 + (int)4)));
                    t1160 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + t1042 + 24));
                    FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(((int)(*(int*)((char*)(t1160) + t1120 + 16)))), (unsigned int)(((int)(*(unsigned short*)((char*)(t1160) + t1120 + 12)))), (unsigned int)((int)0));
                    t1170 = (int)(*(unsigned short*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + t1042 + 20));
                    t1169 = (int)(t1169 + (int)1);
                    t1120 = (int)(t1120 + (int)20);
                } while ((unsigned int)(t1169) < (unsigned int)(t1170));
            }
            t1174 = (int)(((int)(*(volatile int*)((char*)((int)(a4)) + 4))) + t1042);
            t1173 = (int)(*(unsigned short*)((char*)(t1174) + 6));
            if ((unsigned short)(t1173) != (unsigned short)0) {
                (((il2c_gm3*)(((int)(*(volatile int*)((char*)(t1005) + 308)))))->*(*(il2c_gp3*)&(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1005) + 308)))))))) + 40))))((unsigned int)(((int)(((int)((unsigned short)(t1173))) + ((int)(((int)(*(unsigned short*)((char*)(t1174) + 4))) + (int)(a8)))))), (unsigned int)((int)0));
                FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 4))) + t1042)) + (int)8))), (unsigned int)((int)1), (unsigned int)((int)0));
                FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 4))) + t1042)) + (int)10))), (unsigned int)((int)1), (unsigned int)((int)0));
                FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 4))) + t1042)) + (int)12))), (unsigned int)((int)1), (unsigned int)((int)0));
                t1217 = (int)(*(unsigned short*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + t1042 + 12));
                t1207 = (int)(((int)(*(int*)((char*)(t1005) + 320))) - (int)*(int*)((char*)(t1005) + 324));
                t1210 = (int)(((int)(((int)(t1217 + t1217)) + (int)11)) & (int)(-8));
                if (((int)(t1207 - t1210)) < (int)0 && (t1212 = (int)((C_00928ba0*)(((int)(t1005 + (int)312))))->FUN_00928ba0((unsigned int)(t1210)), (unsigned char)(t1212) == (unsigned char)0)) {
                    t1215 = (int)((int)0);
                } else {
                    t1215 = (int)(*(int*)((char*)(t1005) + 324));
                    t1216 = (int)(t1210 + t1215);
                    *(int*)((char*)(t1005) + 324) = (int)(t1216);
                    *(int*)((char*)(t1005) + 328) = (int)(t1216);
                }
                *(int*)((char*)(t1215)) = (int)(t1217);
                *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + t1042 + 16) = (int)(((int)(t1215 + (int)4)));
                t1220 = (int)(*(int*)((char*)((int)(a4)) + 4));
                FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(((int)(*(int*)((char*)(t1220) + t1042 + 16)))), (unsigned int)(((int)(*(unsigned short*)((char*)(t1220) + t1042 + 12)))), (unsigned int)((int)0));
            } else {
                *(int*)((char*)(t1174) + 8) = (int)(((int)((int)0)));
                *(int*)((char*)(t1174) + 12) = (int)(((int)((int)0)));
                *(int*)((char*)(t1174) + 16) = (int)(((int)((int)0)));
            }
            t1230 = (int)(*(unsigned short*)((char*)((int)(a4)) + 2));
            t1229 = (int)(t1229 + (int)1);
            t1042 = (int)(t1042 + (int)28);
        } while ((unsigned int)(t1229) < (unsigned int)(t1230));
    }
    return (bool)((true));
}
