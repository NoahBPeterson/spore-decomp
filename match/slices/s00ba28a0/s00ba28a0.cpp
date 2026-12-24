// 0x00ba28a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ba2590/s00ba2590.cpp, src/game/SPGonzago/_at_00ba0000.cpp.
extern "C" int __cdecl FUN_00ba28a0(int a4, int a8, int a12)
{
    char* il2c_v0;
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    unsigned char t3;
    int t1009;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    if ((int)(a4) != (int)0) {
        t1002 = (int)((int)(a8) * (int)1248);
        t1003 = (int)(t1002 + (int)*(int*)((char*)((int)(a4)) + 112));
        t1006 = (int)(*(int*)((char*)(t1003) + 1192));
        if ((int)(a12) != (int)0) {
            t1007 = (int)(*(int*)((char*)((int)(a12)) + 2904));
            t1008 = (int)((unsigned int)(t1007) >> (int)8);
            t3 = (unsigned char)((unsigned char)(t1008) & (unsigned char)1);
            if (t3 != (unsigned char)0) {
                t1006 = (int)((int)2);
            }
        }
        t1009 = (int)(t1006 - (int)1);
        switch ((unsigned int)(t1009)) {
          case 1:
            if ((int)*(int*)((char*)(t1003) + 1196) != (int)3 || (unsigned char)*(unsigned char*)((char*)(t1003) + 1224) != (unsigned char)0) {
                t1012 = (int)((int)6);
                return (int)(t1012);
            }
            t1011 = (int)((int)5);
            return (int)(t1011);
          case 2:
          case 3:
          case 4:
            t1011 = (int)((int)5);
            return (int)(t1011);
          case 0:
            if ((unsigned char)*(unsigned char*)((char*)(t1003) + 1224) != (unsigned char)0) {
                il2c_v0 = (char*)(t1003) + 1228;
                t1014 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
                t1015 = (int)((int)0);
                t1016 = (int)(t1014 >> (int)5);
                if (t1016 <= (int)0) {
                    t1011 = (int)((int)5);
                    return (int)(t1011);
                }
                t1017 = (int)(*(int*)((char*)(t1003) + 1228));
                t1018 = (int)(t1017 + (int)12);
                do {
                    if ((int)*(int*)((char*)(t1018)) == (int)11) {
                        t1020 = (int)((int)3);
                        return (int)(t1020);
                    }
                    t1015 = (int)(t1015 + (int)1);
                    t1018 = (int)(t1018 + (int)32);
                } while (t1015 < t1016);
                t1019 = (int)((int)5);
                return (int)(t1019);
            }
            t1021 = (int)(*(int*)((char*)(t1003) + 1196));
            t1022 = (int)(t1021 - (int)1);
            t1023 = (int)((int)1);
            t1026 = (int)(((unsigned int)(t1023) < (unsigned int)(t1022)) ? (int)((int)5) : (int)((int)3));
            return (int)(t1026);
        }
    }
    t1027 = (int)((int)0);
    return (int)(t1027);
}
