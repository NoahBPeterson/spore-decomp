// 0x0109c3b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0109c3b0/s0109c3b0.cpp, src/game/Havok/_at_01090000.cpp.
struct il2c_s12 { int d[3]; };
struct il2c_s16 { int d[4]; };
#include <string.h>

extern "C" int __cdecl FUN_0109c3b0(int a4, int a8)
{
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1026;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1038;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1050;
    int t1052;
    int t1058;
    t1001 = (int)((int)(a4));
    t1002 = (int)(*(int*)((char*)(t1001)));
    switch ((unsigned int)(t1002)) {
      case 2:
      case 4:
      case 5:
      case 6:
        t1052 = (int)((int)(a8));
        memcpy((void*)(t1052), (const void*)(t1001), (unsigned int)((int)128));
        t1058 = (int)((int)0);
        return (int)(t1058);
      case 0:
        t1004 = (int)((int)(a8));
        t1005 = (int)(t1001);
        t1007 = (int)(t1004);
        *(il2c_s12*)((char*)(t1007)) = *(il2c_s12*)((char*)(t1005));
        t1010 = (int)(*(int*)((char*)(t1001) + 8));
        if (t1010 > (int)1) {
            *(unsigned short*)((char*)(t1001) + 4) += (unsigned short)1;
            t1011 = (int)(t1010 - (int)1);
            *(int*)((char*)(t1001) + 8) = (int)(t1011);
            *(int*)((char*)(t1004) + 8) = (int)((int)1);
            t1013 = (int)((int)1);
            return (int)(t1013);
          case 7:
            t1015 = (int)((int)(a8));
            t1016 = (int)(t1001);
            t1018 = (int)(t1015);
            *(il2c_s16*)((char*)(t1018)) = *(il2c_s16*)((char*)(t1016));
            t1022 = (int)(*(int*)((char*)(t1001) + 12));
            t1023 = (int)((int)4);
            if (t1022 > t1023) {
                t1024 = (int)(t1022 + (int)(-4));
                *(int*)((char*)(t1001) + 12) = (int)(t1024);
                *(int*)((char*)(t1001) + 8) += t1023;
                *(int*)((char*)(t1015) + 12) = (int)(t1023);
                t1026 = (int)((int)1);
                return (int)(t1026);
              case 1:
                t1028 = (int)((int)(a8));
                t1029 = (int)(t1001);
                t1031 = (int)(t1028);
                *(il2c_s16*)((char*)(t1031)) = *(il2c_s16*)((char*)(t1029));
                t1035 = (int)((int)128);
                if ((unsigned short)*(unsigned short*)((char*)(t1001) + 14) > (unsigned short)(t1035)) {
                    t1036 = (int)(*(int*)((char*)(t1001) + 8));
                    *(int*)((char*)(t1036) + 24) += (int)1;
                    *(unsigned short*)((char*)(t1001) + 14) += (unsigned short)65408;
                    *(unsigned short*)((char*)(t1001) + 12) += (unsigned short)(t1035);
                    *(unsigned short*)((char*)(t1028) + 14) = (unsigned short)((unsigned short)(t1035));
                    t1038 = (int)((int)1);
                    return (int)(t1038);
                  case 3:
                    t1040 = (int)((int)(a8));
                    t1041 = (int)(t1001);
                    *(il2c_s12*)((char*)(t1040)) = *(il2c_s12*)((char*)(t1041));
                    t1045 = (int)(*(int*)((char*)(t1001) + 8));
                    if ((int)*(int*)((char*)(t1045)) != (int)0) {
                        t1046 = (int)(*(int*)((char*)(t1045) + 4));
                        *(int*)((char*)(t1046) + 24) += (int)1;
                        t1047 = (int)(*(int*)((char*)(t1001) + 8));
                        t1048 = (int)(*(int*)((char*)(t1047)));
                        *(int*)((char*)(t1001) + 8) = (int)(t1048);
                        t1050 = (int)((int)1);
                        return (int)(t1050);
                      default:
                        t1052 = (int)((int)(a8));
                        memcpy((void*)(t1052), (const void*)(t1001), (unsigned int)((int)128));
                    }
                }
            }
        }
        t1058 = (int)((int)0);
        return (int)(t1058);
    }
}
