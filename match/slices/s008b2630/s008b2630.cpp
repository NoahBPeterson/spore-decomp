// 0x008b2630: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" void __cdecl FUN_008b0f10(...);

// @ 0x008b2630
extern "C" void __cdecl FUN_008b2630(int a4, int a8, int a12, int a16)
{
    int t1001;
    int t1011;
    int t1016;
    int t1002;
    int t1008;
    int t1009;
    int t1010;
    int t1012;
    int t1013;
    int t1015;
    unsigned short t1019;
    int t1020;
    unsigned short t1021;
    unsigned short t1022;
    unsigned short t1023;
    int t1028;
    int t1031;
    unsigned short t1040;
    int t1058;
    int t1061;
    int t1070;
    int t1075;
    int t1082;
    int t1087;
    int t1091;
    int t1101;
    int t1106;
    int t1111;
    int t1124;
    int t1137;
    int t1144;
    int t1154;
    int t1159;
    int t1167;
    unsigned char t1179;
    int t1180;
    unsigned short t1181;
    int t1185;
    int t1187;
    int t1192;
    int t1199;
    int t1201;
    int t1210;
    int t1212;
    int t1215;
    int t1217;
    int t1220;
    int t1232;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    int il2c_f5;
    int il2c_f6;
    int il2c_f7;
    t1001 = (int)((int)(a8));
    t1002 = (int)(*(int*)((char*)(t1001)));
    t1008 = (int)((int)0);
    t1009 = (int)((int)0);
    t1010 = (int)((int)0);
    {
        int v_l268[67];
        int v_l272;
        int v_l276;
        int v_l280;
        v_l276 = (int)(t1008);
        if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 8) > (unsigned char)(t1009)) {
            *(unsigned char*)&(t1011) = (unsigned char)(*(unsigned char*)((char*)(t1002)));
            t1012 = (int)(t1002 + (int)1);
            v_l280 = (int)(t1008);
            for (;;) {
                t1013 = (int)((unsigned char)(t1011));
                t1015 = (int)((int)6);
                t1011 = (int)(t1013 / t1015);
                t1016 = (int)(t1013 % t1015);
                il2c_f1 = 0;
                il2c_f2 = 0;
                il2c_f3 = 0;
                il2c_f4 = 0;
                il2c_f5 = 0;
                il2c_f6 = 0;
                il2c_f7 = 0;
                switch ((unsigned int)(((int)(t1016)))) {
                  default:
                    il2c_f1 = 1;
                    break;
                  case 0:
                    t1010 = (int)((int)4096);
                    break;
                  case 1:
                    t1010 = (int)((int)4096);
                    t1009 = (int)(((unsigned short)(*(signed char*)((char*)(t1012)))));
                    t1012 = (int)(t1012 + (int)1);
                    il2c_f2 = 1;
                    break;
                  case 2:
                    t1010 = (int)((int)4096);
                    t1019 = (unsigned short)(*(unsigned char*)((char*)(t1012)));
                    t1012 = (int)(t1012 + (int)2);
                    t1020 = (int)((int)256);
                    t1021 = (unsigned short)(t1019 * (unsigned short)(t1020));
                    t1022 = (unsigned short)(*(unsigned char*)((char*)(t1012) - 1));
                    t1023 = (unsigned short)(t1021 + t1022);
                    t1009 = (int)(t1023);
                    il2c_f3 = 1;
                    break;
                  case 3:
                    if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 53) != (unsigned char)0) {
                        t1028 = (int)(t1012 + (int)1);
                        t1010 = (int)(((unsigned short)(((unsigned short)(((unsigned short)(*(unsigned char*)((char*)(t1012)))) + (unsigned short)1)) << (int)5)));
                        t1009 = (int)(((unsigned short)(*(signed char*)((char*)(t1028)))));
                        t1012 = (int)(t1028 + (int)1);
                        il2c_f4 = 1;
                        break;
                    }
                    t1031 = (int)(t1012 + (int)2);
                    t1010 = (int)(((unsigned short)(((unsigned short)(((unsigned short)(*(unsigned char*)((char*)(t1012)))) * (unsigned short)(((int)((int)256))))) + ((unsigned short)(*(unsigned char*)((char*)(t1031) - 1))))));
                    t1009 = (int)(((unsigned short)(*(signed char*)((char*)(t1031)))));
                    t1012 = (int)(t1031 + (int)1);
                    il2c_f5 = 1;
                    break;
                  case 4:
                    if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 53) != (unsigned char)0) {
                        *(unsigned short*)&(t1016) = (unsigned short)(((unsigned short)(((unsigned short)(*(unsigned char*)((char*)(t1012)))) + (unsigned short)1)) << (int)5);
                        t1012 = (int)(t1012 + (int)1);
                        t1010 = (int)((unsigned short)(t1016));
                        t1019 = (unsigned short)(*(unsigned char*)((char*)(t1012)));
                        t1012 = (int)(t1012 + (int)2);
                        t1020 = (int)((int)256);
                        t1021 = (unsigned short)(t1019 * (unsigned short)(t1020));
                        t1022 = (unsigned short)(*(unsigned char*)((char*)(t1012) - 1));
                        t1023 = (unsigned short)(t1021 + t1022);
                        t1009 = (int)(t1023);
                        il2c_f6 = 1;
                        break;
                    }
                    t1040 = (unsigned short)(*(unsigned char*)((char*)(t1012)));
                    t1012 = (int)(t1012 + (int)2);
                    *(unsigned short*)&(t1016) = (unsigned short)(((unsigned short)(t1040 * (unsigned short)(((int)((int)256))))) + ((unsigned short)(*(unsigned char*)((char*)(t1012) - 1))));
                    t1010 = (int)((unsigned short)(t1016));
                    t1019 = (unsigned short)(*(unsigned char*)((char*)(t1012)));
                    t1012 = (int)(t1012 + (int)2);
                    t1020 = (int)((int)256);
                    t1021 = (unsigned short)(t1019 * (unsigned short)(t1020));
                    t1022 = (unsigned short)(*(unsigned char*)((char*)(t1012) - 1));
                    t1023 = (unsigned short)(t1021 + t1022);
                    t1009 = (int)(t1023);
                    il2c_f7 = 1;
                    break;
                  case 5:
                    t1010 = (int)((int)0);
                }
                if (il2c_f7 == 0) {
                    if (il2c_f6 == 0) {
                        if (il2c_f5 == 0) {
                            if (il2c_f4 == 0) {
                                if (il2c_f3 == 0) {
                                    if (il2c_f2 == 0) {
                                        if (il2c_f1 == 0) {
                                            t1009 = (int)((int)0);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if ((unsigned short)(v_l280) != (unsigned short)(t1008)) {
                    break;
                }
                *(int*)((char*)((int)(a12))) = (int)(((int)(((int)((short)(t1010))) << (int)4)));
                v_l280 = (int)((int)1);
                *(int*)((char*)((int)(a12)) + 4) = (int)(((int)(((int)((short)(t1009))) << (int)16)));
            }
            *(int*)((char*)((int)(a12)) + 8) = (int)(((int)(((int)((short)(t1010))) << (int)4)));
            *(int*)((char*)((int)(a12)) + 12) = (int)(((int)(((int)((short)(t1009))) << (int)16)));
            switch ((unsigned int)(((int)((unsigned char)(t1011))))) {
              case 0:
                t1058 = (int)(((unsigned short)(*(unsigned char*)((char*)(t1012)))));
                t1061 = (int)(((int)(*(int*)((char*)((int)(a16))))) - ((int)((unsigned short)(t1058))));
                *(int*)((char*)((int)(a16))) = (int)(t1061);
                *(unsigned short*)((char*)((int)(a12)) + 20) = (unsigned short)((unsigned short)(t1058));
                *(int*)((char*)((int)(a12)) + 16) = (int)(t1061);
                *(int*)((char*)((int)(a8))) = (int)(((int)(t1012 + (int)1)));
                return;
              case 1:
                t1070 = (int)(((unsigned short)(((unsigned short)(*(unsigned char*)((char*)(t1012)))) + (unsigned short)(((int)((int)256))))));
                t1075 = (int)(((int)(*(int*)((char*)((int)(a16))))) - ((int)((unsigned short)(t1070))));
                *(int*)((char*)((int)(a16))) = (int)(t1075);
                *(unsigned short*)((char*)((int)(a12)) + 20) = (unsigned short)((unsigned short)(t1070));
                *(int*)((char*)((int)(a12)) + 16) = (int)(t1075);
                *(int*)((char*)((int)(a8))) = (int)(((int)(t1012 + (int)1)));
                return;
              case 2:
                t1082 = (int)(t1012 + (int)2);
                t1087 = (int)(((unsigned short)(((unsigned short)(((unsigned short)(*(unsigned char*)((char*)(t1012)))) * (unsigned short)(((int)((int)256))))) + ((unsigned short)(*(unsigned char*)((char*)(t1082) - 1))))));
                t1091 = (int)(((int)(*(int*)((char*)((int)(a16))))) - ((int)((unsigned short)(t1087))));
                *(int*)((char*)((int)(a16))) = (int)(t1091);
                *(unsigned short*)((char*)((int)(a12)) + 20) = (unsigned short)((unsigned short)(t1087));
                *(int*)((char*)((int)(a12)) + 16) = (int)(t1091);
                *(int*)((char*)((int)(a8))) = (int)(t1082);
                return;
              case 3:
                t1101 = (int)(t1012 + (int)3);
                t1106 = (int)(((int)(((int)(((int)(((int)(*(unsigned char*)((char*)(t1012)))) << (int)8)) + ((int)(*(unsigned char*)((char*)(t1012) + 1))))) << (int)8)) + ((int)(*(unsigned char*)((char*)(t1101) - 1))));
                t1111 = (int)(((int)(*(int*)((char*)((int)(a16))))) - ((int)(t1106 & (int)32767)));
                *(unsigned short*)((char*)((int)(a12)) + 20) = (unsigned short)((unsigned short)(((int)((unsigned short)(((int)((unsigned int)(((int)(t1106))) >> (int)15)))))));
                *(int*)((char*)((int)(a12)) + 16) = (int)(t1111);
                *(int*)((char*)((int)(a8))) = (int)(t1101);
                return;
              case 4:
                t1124 = (int)(((int)(((int)(((int)(((int)(*(unsigned char*)((char*)(t1012)))) << (int)8)) + ((int)(*(unsigned char*)((char*)(t1012) + 1))))) << (int)8)) + ((int)(*(unsigned char*)((char*)(t1012) + 2))));
                *(unsigned short*)((char*)((int)(a12)) + 20) = (unsigned short)((unsigned short)(((int)((unsigned short)(((int)((unsigned int)(((int)(t1124))) >> (int)15)))))));
                *(int*)((char*)((int)(a12)) + 16) = (int)(((int)(t1124 & (int)32767)));
                *(int*)((char*)((int)(a8))) = (int)(((int)(t1012 + (int)3)));
                return;
              case 5:
                t1137 = (int)(t1012 + (int)4);
                t1144 = (int)(((int)(((int)(((int)(((int)(((int)(((int)(*(unsigned char*)((char*)(t1012)))) << (int)8)) + ((int)(*(unsigned char*)((char*)(t1012) + 1))))) << (int)8)) + ((int)(*(unsigned char*)((char*)(t1012) + 2))))) << (int)8)) + ((int)(*(unsigned char*)((char*)(t1137) - 1))));
                *(unsigned short*)((char*)((int)(a12)) + 20) = (unsigned short)((unsigned short)(((int)((unsigned int)(((int)(t1144))) >> (int)23))));
                *(int*)((char*)((int)(a12)) + 16) = (int)(((int)(t1144 & (int)8388607)));
                *(int*)((char*)((int)(a8))) = (int)(t1137);
                return;
              case 6:
                t1154 = (int)(t1012 + (int)2);
                t1159 = (int)(t1154 + (int)3);
                t1167 = (int)(((int)(((int)(((int)(((int)(*(unsigned char*)((char*)(t1154)))) << (int)8)) + ((int)(*(unsigned char*)((char*)(t1159) - 2))))) << (int)8)) + ((int)(*(unsigned char*)((char*)(t1159) - 1))));
                *(unsigned short*)((char*)((int)(a12)) + 20) = (unsigned short)((unsigned short)(((int)(((unsigned short)(((unsigned short)(((unsigned short)(*(unsigned char*)((char*)(t1012)))) * (unsigned short)(((int)((int)256))))) + ((unsigned short)(*(unsigned char*)((char*)(t1154) - 1)))))))));
                *(int*)((char*)((int)(a12)) + 16) = (int)(t1167);
                *(int*)((char*)((int)(a8))) = (int)(t1159);
                return;
            }
            *(unsigned short*)((char*)((int)(a12)) + 20) = (unsigned short)((unsigned short)(((int)(v_l276))));
            *(int*)((char*)((int)(a12)) + 16) = (int)(t1008);
            *(int*)((char*)((int)(a8))) = (int)(t1012);
            return;
        }
        t1179 = (unsigned char)(*(unsigned char*)((char*)(t1002)));
        t1180 = (int)(t1002 + (int)1);
        *(unsigned char*)&(v_l276) = (unsigned char)(t1179);
        v_l280 = (int)(t1180);
        if (((unsigned char)(t1179 & (unsigned char)16)) != (unsigned char)0) {
            t1181 = (unsigned short)(*(unsigned char*)((char*)(t1180)));
            t1180 = (int)(t1180 + (int)2);
            *(unsigned short*)&(t1001) = (unsigned short)(*(unsigned char*)((char*)(t1180) - 1));
            v_l280 = (int)(t1180);
            t1185 = (int)(((unsigned short)(((unsigned short)(t1181 * (unsigned short)(((int)((int)256))))) + (unsigned short)(t1001))));
        } else {
            t1185 = (int)((int)4096);
        }
        if (((unsigned char)(t1179 & (unsigned char)32)) != (unsigned char)0) {
            t1187 = (int)(t1180 + (int)2);
            v_l280 = (int)(t1187);
            t1192 = (int)(((unsigned short)(((unsigned short)(((unsigned short)(*(unsigned char*)((char*)(t1180)))) * (unsigned short)(((int)((int)256))))) + ((unsigned short)(*(unsigned char*)((char*)(t1187) - 1))))));
        } else {
            t1192 = (int)((int)4096);
        }
        *(int*)((char*)((int)(a12))) = (int)(((int)(((int)((short)(t1185))) << (int)4)));
        *(int*)((char*)((int)(a12)) + 8) = (int)(((int)(((int)((short)(t1192))) << (int)4)));
        (*(unsigned short*)((char*)&v_l268[0] + 130)) = (unsigned short)((unsigned short)(((int)((int)0))));
        t1199 = (int)((int)0);
        (*(unsigned short*)&v_l268[65]) = (unsigned short)((unsigned short)(((int)((int)0))));
        t1201 = (int)(v_l276);
        *(unsigned short*)&v_l268[0] = (unsigned short)((unsigned short)(t1199));
        (*(unsigned short*)((char*)&v_l268[0] + 262)) = (unsigned short)((unsigned short)(t1199));
        FUN_008b0f10((unsigned int)(((int)((int)&v_l280))), (unsigned int)(t1201), (unsigned int)(((int)((int)&v_l268))), (unsigned int)(((int)((int)&v_l272))), (unsigned int)(((int)((int)&v_l276))));
        t1210 = (int)(v_l280);
        t1212 = (int)(((int)((short)(v_l276))) << (int)16);
        *(int*)((char*)((int)(a12)) + 4) = (int)(((int)(((int)((short)(v_l272))) << (int)16)));
    }
    *(int*)((char*)((int)(a12)) + 12) = (int)(t1212);
    if (((unsigned char)(t1179 & (unsigned char)64)) != (unsigned char)0) {
        t1215 = (int)(t1210 + (int)2);
        t1217 = (int)(((int)(((int)(*(unsigned char*)((char*)(t1210)))) << (int)8)) + ((int)(*(unsigned char*)((char*)(t1210) + 1))));
    } else {
        t1217 = (int)(*(unsigned char*)((char*)(t1210)));
        t1215 = (int)(t1210 + (int)1);
    }
    *(unsigned short*)((char*)((int)(a12)) + 20) = (unsigned short)((unsigned short)(t1217));
    if (((unsigned char)(t1179 & (unsigned char)(-128))) != (unsigned char)0) {
        t1220 = (int)(t1215 + (int)3);
        *(int*)((char*)((int)(a12)) + 16) = (int)(((int)(((int)(((int)(((int)(((int)(*(unsigned char*)((char*)(t1215)))) << (int)8)) + ((int)(*(unsigned char*)((char*)(t1215) + 1))))) << (int)8)) + ((int)(*(unsigned char*)((char*)(t1220) - 1))))));
        *(int*)((char*)((int)(a8))) = (int)(t1220);
        return;
    }
    t1232 = (int)(t1215 + (int)2);
    *(int*)((char*)((int)(a12)) + 16) = (int)(((int)(((unsigned short)(((unsigned short)(((unsigned short)(*(unsigned char*)((char*)(t1215)))) * (unsigned short)(((int)((int)256))))) + ((unsigned short)(*(unsigned char*)((char*)(t1232) - 1))))))));
    *(int*)((char*)((int)(a8))) = (int)(t1232);
    return;
}
