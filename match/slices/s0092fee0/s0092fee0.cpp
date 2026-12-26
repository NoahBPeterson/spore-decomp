// 0x0092fee0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>

struct il2c_m1_0092fee0 {
    __forceinline int f(int a4) {
        int t1015;
        int t1016;
        t1015 = (int)((int)0);
        *(unsigned short*)((char*)((int)this)) = (unsigned short)((unsigned short)(t1015));
        t1016 = (int)((int)this - (int)(a4));
        return t1016;
    }
};

// @ 0x0092fee0
extern "C" int __cdecl FUN_0092fee0(int a4, int a8)
{
    int t1002;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1019;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1030;
    int t1032;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1040;
    int t1042;
    int t1044;
    int t1047;
    int t1055;
    t1002 = (int)((int)(a8) + (int)(-1));
    switch ((unsigned int)(t1002)) {
      case 1:
      case 3:
      case 7:
      case 15:
        t1007 = (int)(*(unsigned short*)((char*)((int)(a4))));
        t1008 = (int)((int)(a4) + (int)(-2));
        t1009 = (int)((int)(a4));
        t1010 = (int)(t1008);
        if ((unsigned short)(t1007) != (unsigned short)0) {
            t1011 = (int)((unsigned short)(t1007));
            do {
                t1012 = (int)((unsigned short)(t1011));
                if (t1012 == (int)92 || !(t1012 != (int)47 && t1012 != (int)58)) {
                    t1008 = (int)(t1010);
                    t1010 = (int)(t1009);
                }
                t1011 = (int)(*(unsigned short*)((char*)(t1009) + 2));
                t1009 = (int)(t1009 + (int)2);
            } while ((unsigned short)(t1011) != (unsigned short)0);
        }
        if ((int)(a8) < (int)8) {
            if (((int)(t1010 + (int)2)) == t1009) {
                t1010 = (int)(t1008);
            }
        }
        t1016 = ((il2c_m1_0092fee0*)((int)(t1010 + (int)2)))->f(a4);
        t1019 = (int)(t1016 >> (int)1);
        return (int)(t1019);
      case 31:
        t1022 = (int)(*(unsigned short*)((char*)((int)(a4))));
        t1023 = (int)((int)(a4) + (int)(-2));
        t1024 = (int)((int)(a4));
        t1025 = (int)(t1023);
        if ((unsigned short)(t1022) != (unsigned short)0) {
            t1026 = (int)((unsigned short)(t1022));
            do {
                t1027 = (int)((unsigned short)(t1026));
                if (t1027 == (int)92 || !(t1027 != (int)47 && t1027 != (int)58)) {
                    t1023 = (int)(t1024);
                } else if ((unsigned short)(t1026) == (unsigned short)46) {
                    t1025 = (int)(t1024);
                }
                t1026 = (int)(*(unsigned short*)((char*)(t1024) + 2));
                t1024 = (int)(t1024 + (int)2);
            } while ((unsigned short)(t1026) != (unsigned short)0);
        }
        if ((unsigned int)(t1025) > (unsigned int)(t1023)) {
            t1028 = (int)((int)0);
            *(unsigned short*)((char*)(t1025)) = (unsigned short)((unsigned short)(t1028));
            t1024 = (int)(t1025);
        }
        t1030 = (int)(t1024 - (int)(a4));
        t1032 = (int)(t1030 >> (int)1);
        return (int)(t1032);
      case 0:
        t1034 = (int)(*(unsigned short*)((char*)((int)(a4))));
        t1024 = (int)((int)(a4));
        if ((unsigned short)(t1034) == (unsigned short)0) {
            t1030 = (int)(t1024 - (int)(a4));
            t1032 = (int)(t1030 >> (int)1);
            return (int)(t1032);
        }
        t1035 = (int)((unsigned short)(t1034));
        do {
            t1036 = (int)((unsigned short)(t1035));
            if (t1036 == (int)92) {
                t1030 = (int)(t1024 - (int)(a4));
                t1032 = (int)(t1030 >> (int)1);
                return (int)(t1032);
            }
            if (t1036 == (int)47) {
                t1030 = (int)(t1024 - (int)(a4));
                t1032 = (int)(t1030 >> (int)1);
                return (int)(t1032);
            }
            if (t1036 == (int)58) {
                t1030 = (int)(t1024 - (int)(a4));
                t1032 = (int)(t1030 >> (int)1);
                return (int)(t1032);
            }
            if (!((unsigned short)(t1035) == (unsigned short)58 && (t1037 = (int)(*(unsigned short*)((char*)(t1024) + 2)), ((unsigned short)(t1037) == (unsigned short)0 || (t1038 = (int)((unsigned short)(t1037)), ((t1038 == (int)92 || !(t1038 != (int)47 && t1038 != (int)58)) && (unsigned short)*(unsigned short*)((char*)(t1024) + 4) == (unsigned short)0)))))) {
                t1035 = (int)(*(unsigned short*)((char*)(t1024) + 2));
                t1024 = (int)(t1024 + (int)2);
            } else {
                t1044 = (int)((int)0);
                *(unsigned short*)((char*)((int)(a4))) = (unsigned short)((unsigned short)(t1044));
                t1047 = (int)((int)0);
                return (int)(t1047);
            }
        } while ((unsigned short)(t1035) != (unsigned short)0);
        t1040 = (int)(t1024 - (int)(a4));
        t1042 = (int)(t1040 >> (int)1);
        return (int)(t1042);
    }
    t1055 = (int)wcslen((const wchar_t*)((int)(a4)));
    return (int)(t1055);
}
