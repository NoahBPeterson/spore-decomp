// 0x006fcf90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006fc540/s006fc540.cpp, src/game/SPEngine/SPGraphicsFragmentShader.cpp.
struct C_006fceb0 { void FUN_006fceb0(unsigned int); };
struct C_00777760 { bool FUN_00777760(unsigned int); };
extern "C" void __cdecl FUN_0093a9a0(...);
extern "C" void __cdecl FUN_0093aa70(...);

extern "C" bool __fastcall FUN_006fcf90(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    bool t1005;
    int t1092;
    int t1012;
    int t1014;
    int t1015;
    int t1020;
    int t1021;
    int t1029;
    int t1030;
    int t1034;
    int t1035;
    int t1043;
    int t1044;
    int v_l8;
    int t1045;
    int t1046;
    int t1047;
    unsigned char t1051;
    int t1052;
    int t1056;
    int t1057;
    int t1066;
    int t1064;
    int t1070;
    int t1071;
    int t1079;
    int t1080;
    int t1081;
    int t1082;
    int t1083;
    unsigned char t1087;
    int t1088;
    bool t1100;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1005 = (bool)((C_00777760*)((int)(self)))->FUN_00777760((unsigned int)(t1002));
    if ((unsigned char)(t1005) == (unsigned char)0) {
        return (bool)((unsigned char)(t1005));
    }
    t1092 = (int)((int)0);
    t1012 = (int)(t1004 + (int)396);
    do {
        t1014 = (int)(*(int*)((char*)(t1012) - 324));
        if (t1014 != (int)*(int*)((char*)(t1012) - 320) || (t1015 = (int)(*(int*)((char*)(t1012) - 4)), t1015 != (int)*(int*)((char*)(t1012)))) {
            *(unsigned char*)&(a4) = (unsigned char)((unsigned char)(t1092));
            FUN_0093a9a0((unsigned int)(t1002), (unsigned int)((int)((int)&a4)), (unsigned int)((int)1));
            t1020 = (int)(*(int*)((char*)(t1012) - 320));
            t1021 = (int)(t1020 - (int)*(int*)((char*)(t1012) - 324));
            t1029 = (int)(t1021 / (int)28);
            t1030 = (int)((int)&a4);
            *(int*)&(a4) = (int)(t1029);
            FUN_0093aa70((unsigned int)(t1002), (unsigned int)(t1030), (unsigned int)((int)1), (unsigned int)((int)0));
            t1034 = (int)(*(int*)((char*)(t1012) - 320));
            t1035 = (int)(t1034 - (int)*(int*)((char*)(t1012) - 324));
            t1043 = (int)(t1035 / (int)28);
            if (t1043 > (int)0) {
                t1044 = (int)((int)0);
                v_l8 = (int)(t1043);
                do {
                    t1045 = (int)(*(int*)((char*)(t1012) - 324));
                    t1046 = (int)(t1045 + t1044);
                    t1047 = (int)(t1046);
                    ((C_006fceb0*)(t1047))->FUN_006fceb0((unsigned int)(t1002));
                    t1051 = (unsigned char)(*(unsigned char*)((char*)(t1046)));
                    t1052 = (int)((int)&a4);
                    *(unsigned char*)&(a4) = (unsigned char)(t1051);
                    FUN_0093a9a0((unsigned int)(t1002), (unsigned int)(t1052), (unsigned int)((int)1));
                    t1044 = (int)(t1044 + (int)28);
                    v_l8 = (int)(v_l8 - (int)1);
                } while (v_l8 != (int)0);
            }
            t1056 = (int)(*(int*)((char*)(t1012)));
            t1057 = (int)(t1056 - (int)*(int*)((char*)(t1012) - 4));
            t1066 = (int)(t1057 / (int)28);
            t1064 = (int)((int)&a4);
            *(int*)&(a4) = (int)(t1066);
            FUN_0093aa70((unsigned int)(t1002), (unsigned int)(t1064), (unsigned int)((int)1), (unsigned int)((int)0));
            t1070 = (int)(*(int*)((char*)(t1012)));
            t1071 = (int)(t1070 - (int)*(int*)((char*)(t1012) - 4));
            t1079 = (int)(t1071 / (int)28);
            if (t1079 > (int)0) {
                t1080 = (int)((int)0);
                v_l8 = (int)(t1079);
                do {
                    t1081 = (int)(*(int*)((char*)(t1012) - 4));
                    t1082 = (int)(t1081 + t1080);
                    t1083 = (int)(t1082);
                    ((C_006fceb0*)(t1083))->FUN_006fceb0((unsigned int)(t1002));
                    t1087 = (unsigned char)(*(unsigned char*)((char*)(t1082)));
                    t1088 = (int)((int)&a4);
                    *(unsigned char*)&(a4) = (unsigned char)(t1087);
                    FUN_0093a9a0((unsigned int)(t1002), (unsigned int)(t1088), (unsigned int)((int)1));
                    t1080 = (int)(t1080 + (int)28);
                    v_l8 = (int)(v_l8 - (int)1);
                } while (v_l8 != (int)0);
            }
        }
        t1092 = (int)(t1092 + (int)1);
        t1012 = (int)(t1012 + (int)20);
    } while (t1092 < (int)16);
    *(unsigned char*)&(a4) = (unsigned char)((int)255);
    FUN_0093a9a0((unsigned int)(t1002), (unsigned int)(((int)((int)&a4))), (unsigned int)((int)1));
    t1100 = true;
    return (bool)(t1100);
}
