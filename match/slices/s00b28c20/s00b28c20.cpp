// 0x00b28c20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b27ee0/s00b27ee0.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0145fb64[];
struct C_00453d20 { void FUN_00453d20(unsigned int, unsigned int, unsigned int); };
struct C_0056e2d0 { void FUN_0056e2d0(unsigned int); };
extern "C" int __cdecl FUN_0057cba0(...);
extern "C" void __cdecl FUN_00932890(...);
struct C_00b27540 { void FUN_00b27540(unsigned int); };
struct C_00b28070 { int FUN_00b28070(); };
struct C_00b289e0 { int FUN_00b289e0(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_00b28c20(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int v_l48[4];
    int t1009;
    int t1013;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1029;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1039;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int v_l32[4];
    int t1047;
    int t1051;
    int t1052;
    int t1056;
    int t1057;
    int v_l16[4];
    int t1058;
    int t1061;
    int t1065;
    int t1066;
    int t1067;
    int t1068;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1079;
    int t1080;
    int t1081;
    int t1086;
    int t1088;
    int t1089;
    int t1090;
    int t1091;
    int t1096;
    t1003 = (int)((int)(self));
    t1004 = (int)((C_00b28070*)((int)(self)))->FUN_00b28070();
    t1007 = (int)(t1004);
    t1008 = (int)((int)&v_l48);
    t1009 = (int)(t1003);
    ((C_00b27540*)(t1009))->FUN_00b27540((unsigned int)(t1008));
    t1013 = (int)(t1007);
    switch ((unsigned int)(t1013)) {
      case 2:
        t1017 = (int)(t1003);
        *(unsigned char*)((char*)(t1003) + 71) = (unsigned char)((int)1);
        t1018 = (int)((C_00b289e0*)(t1017))->FUN_00b289e0();
        if ((unsigned char)(t1018) != (unsigned char)0) {
            t1021 = (int)((*(int*)&v_l48[2]));
            t1022 = (int)((*(int*)&v_l48[0]));
            t1023 = (int)(t1021 - t1022);
            t1024 = (int)(t1023 & (int)(-2));
            if (t1024 > (int)2) {
                if (t1022 != (int)0) {
                    FUN_00f47380((unsigned int)(t1022));
                    t1029 = (int)((int)1);
                    return (int)(t1029);
                }
            }
        } else {
          default:
            t1031 = (int)((*(int*)&v_l48[2]));
            t1032 = (int)((*(int*)&v_l48[0]));
            t1033 = (int)(t1031 - t1032);
            t1034 = (int)(t1033 & (int)(-2));
            if (t1034 > (int)2) {
                if (t1032 != (int)0) {
                    FUN_00f47380((unsigned int)(t1032));
                }
            }
            t1039 = (int)((int)2);
            return (int)(t1039);
          case 1:
            t1041 = (int)((*(int*)&v_l48[1]));
            *(unsigned char*)((char*)(t1003) + 71) = (unsigned char)((int)1);
            _ReadWriteBarrier();
            t1042 = *(volatile int*)&v_l48[0];
            t1043 = (int)(t1041 - t1042);
            t1044 = (int)(t1043 >> (int)1);
            t1045 = (int)(t1044 + (int)(-1));
            if ((unsigned int)(t1045) < (unsigned int)(t1044)) {
                t1046 = (int)((int)&v_l32);
                t1047 = (int)((int)&v_l48);
                ((C_00453d20*)(t1047))->FUN_00453d20((unsigned int)(t1046), (unsigned int)((int)0), (unsigned int)(t1045));
            } else {
                t1051 = (int)((int)&v_l48);
                t1052 = (int)((int)&v_l32);
                ((C_0056e2d0*)(t1052))->FUN_0056e2d0((unsigned int)(t1051));
            }
            t1056 = (int)((int)&v_l32);
            t1057 = (int)((int)&v_l16);
            t1058 = (int)FUN_0057cba0((unsigned int)(t1057), (unsigned int)(t1056), (unsigned int)((int)g_0145fb64));
            t1061 = (int)(*(int*)((char*)(t1058)));
            FUN_00932890((unsigned int)(t1061), (unsigned int)((int)1));
            t1065 = (int)((*(int*)&v_l16[2]));
            t1066 = (int)((*(int*)&v_l16[0]));
            t1067 = (int)(t1065 - t1066);
            t1068 = (int)(t1067 & (int)(-2));
            if (t1068 > (int)2) {
                if (t1066 != (int)0) {
                    FUN_00f47380((unsigned int)(t1066));
                }
            }
            t1072 = (int)((*(int*)&v_l32[2]));
            t1073 = (int)((*(int*)&v_l32[0]));
            t1074 = (int)(t1072 - t1073);
            t1075 = (int)(t1074 & (int)(-2));
            if (t1075 > (int)2) {
                if (t1073 != (int)0) {
                    FUN_00f47380((unsigned int)(t1073));
                }
            }
            t1079 = (int)((*(int*)&v_l48[2]));
            t1080 = (int)(t1079 - t1042);
            t1081 = (int)(t1080 & (int)(-2));
            if (t1081 > (int)2) {
                if (t1042 != (int)0) {
                    FUN_00f47380((unsigned int)(t1042));
                }
            }
        }
        t1086 = (int)((int)1);
        return (int)(t1086);
      case 0:
        t1088 = (int)((*(int*)&v_l48[2]));
        t1089 = (int)((*(int*)&v_l48[0]));
        t1090 = (int)(t1088 - t1089);
        t1091 = (int)(t1090 & (int)(-2));
        if (t1091 > (int)2) {
            if (t1089 != (int)0) {
                FUN_00f47380((unsigned int)(t1089));
            }
        }
        t1096 = (int)((int)0);
        return (int)(t1096);
    }
}
