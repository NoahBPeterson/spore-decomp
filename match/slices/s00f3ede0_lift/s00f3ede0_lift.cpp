// 0x00f3ede0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_w1 { int x; };
extern "C" int __cdecl FUN_00eed010(...);
struct C_00f3e8a0 { int FUN_00f3e8a0(unsigned int); };

// @ 0x00f3ede0
extern "C" int __fastcall FUN_00f3ede0(char* self, int edx_unused, int a4, il2c_w1 a8, int a12, int a16)
{
    int t1005;
    int t1006;
    int t1008;
    int t1135;
    int t1011;
    int t1012;
    int t1015;
    int t1021;
    int t1022;
    int t1025;
    int t1028;
    int t1031;
    int t1037;
    int t1043;
    int t1049;
    int t1055;
    int t1061;
    int t1067;
    int t1071;
    int t1074;
    int t1080;
    int t1086;
    int t1092;
    int t1096;
    int t1099;
    int t1105;
    int t1109;
    int t1112;
    int t1118;
    int t1122;
    int t1125;
    int t1131;
    t1005 = (int)((int)0);
    t1006 = (int)((int)0);
    t1008 = (int)((int)(self));
    t1135 = (int)(t1005);
    if ((int)*(int*)((char*)((int)(a4))) == (int)1613873210) {
        t1011 = (int)(t1008);
        t1012 = (int)((C_00f3e8a0*)(t1011))->FUN_00f3e8a0((unsigned int)(((int)(*(int*)((char*)((int)(a12)))))));
        if (t1012 != (int)0) {
            t1015 = (int)FUN_00eed010((unsigned int)(t1012));
            t1006 = (int)(t1015);
        }
    }
    if ((int)*(int*)((char*)((int)(a8.x))) == (int)1613873210) {
        t1021 = (int)(t1008);
        t1022 = (int)((C_00f3e8a0*)(t1021))->FUN_00f3e8a0((unsigned int)(((int)(*(int*)((char*)((int)(a16)))))));
        if (t1022 != (int)0) {
            t1025 = (int)FUN_00eed010((unsigned int)(t1022));
            t1005 = (int)(t1025);
        }
    }
    t1028 = (int)(*(int*)((char*)((int)(a4))));
    switch (t1028) {
      case -481392032:
        switch ((unsigned int)(t1005)) {
          default:
            return (int)(t1135);
          case 655360531:
            t1031 = (int)((int)5);
            return (int)(t1031);
          case -410865225:
            t1037 = (int)((int)4);
            return (int)(t1037);
          case -614683253:
          case 22443967:
          case 683767531:
            t1043 = (int)((int)6);
            return (int)(t1043);
        }
      case -746844091:
      case 1530731789:
        switch ((unsigned int)(t1005)) {
          default:
            return (int)(t1135);
          case 655360531:
            t1049 = (int)((int)16);
            return (int)(t1049);
          case -410865225:
            t1055 = (int)((int)14);
            return (int)(t1055);
          case -614683253:
          case 22443967:
          case 683767531:
            t1061 = (int)((int)17);
            return (int)(t1061);
          case -1576333904:
            t1067 = (int)((int)15);
            return (int)(t1067);
        }
      case 1613873210:
        switch ((unsigned int)(t1006)) {
          case 655360531:
            t1071 = (int)(*(int*)((char*)((int)(a8.x))));
            if (t1071 != (int)(-481392032)) {
                if (t1071 != (int)1530731789) {
                    if (t1071 != (int)1613873210) {
                        break;
                    }
                    if (t1005 != t1006) {
                        if (t1005 != (int)(-1576333904)) {
                            break;
                        }
                        t1074 = (int)((int)26);
                        return (int)(t1074);
                    }
                    t1080 = (int)((int)27);
                    return (int)(t1080);
                }
                t1086 = (int)((int)24);
                return (int)(t1086);
            }
            t1092 = (int)((int)25);
            return (int)(t1092);
          case -410865225:
            t1096 = (int)(*(int*)((char*)((int)(a8.x))));
            if (t1096 != (int)(-481392032)) {
                if (t1096 != (int)1530731789) {
                    break;
                }
                t1099 = (int)((int)19);
                return (int)(t1099);
            }
            t1105 = (int)((int)20);
            return (int)(t1105);
          case -614683253:
          case 22443967:
          case 683767531:
            t1109 = (int)(*(int*)((char*)((int)(a8.x))));
            if (t1109 != (int)(-481392032)) {
                if (t1109 != (int)1530731789) {
                    break;
                }
                t1112 = (int)((int)29);
                return (int)(t1112);
            }
            t1118 = (int)((int)28);
            return (int)(t1118);
          case -1576333904:
            t1122 = (int)(*(int*)((char*)((int)(a8.x))));
            if (t1122 != (int)1530731789) {
                if (t1122 != (int)1613873210) {
                    break;
                }
                if (t1005 != (int)655360531) {
                    if (t1005 != (int)(-1576333904)) {
                        break;
                    }
                    t1125 = (int)((int)22);
                    return (int)(t1125);
                }
                t1131 = (int)((int)23);
                return (int)(t1131);
            }
            t1135 = (int)((int)21);
        }
    }
    return (int)(t1135);
}
