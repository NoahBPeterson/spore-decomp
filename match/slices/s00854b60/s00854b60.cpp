// 0x00854b60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008544e0/s008544e0.cpp, src/game/UTFSpore_Win32/_at_00850000.cpp.
extern "C" void __cdecl FUN_008548a0(...);
extern "C" void __cdecl FUN_00854990(...);

extern "C" void __cdecl FUN_00854b60(int a4)
{
    int t1003;
    int t1010;
    int t1028;
    int t1033;
    int t1038;
    int t1043;
    int t1048;
    int t1053;
    int t1064;
    int t1069;
    int t1074;
    int t1079;
    int t1083;
    int t1085;
    int t1090;
    int t1094;
    int t1099;
    int t1106;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 324));
    switch ((unsigned int)(((int)(*(int*)((char*)(t1003) + 20))))) {
      default:
        *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 20) = (int)((int)47);
        t1010 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4))))))));
        ((void (__cdecl*)(int))(t1010))((int)((int)(a4)));
        do {
            break;
          case 1:
            FUN_008548a0();
            FUN_00854990();
            if ((int)*(int*)((char*)((int)(a4)) + 308) == (int)0) {
                if ((int)*(int*)((char*)((int)(a4)) + 316) != (int)0) {
                    if ((int)*(int*)((char*)((int)(a4)) + 172) == (int)0) {
                        *(int*)((char*)(t1003) + 24) += (int)1;
                        *(int*)((char*)(t1003) + 20) = (int)((int)2);
                      case 2:
                        if ((int)*(int*)((char*)((int)(a4)) + 176) == (int)0) {
                            FUN_008548a0();
                            FUN_00854990();
                        }
                        t1028 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 356))))));
                        ((void (__cdecl*)(int, int))(t1028))((int)((int)(a4)), (int)((int)0));
                        t1033 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 336))))));
                        ((void (__cdecl*)(int, int))(t1033))((int)((int)(a4)), (int)((int)2));
                        if ((int)*(int*)((char*)(t1003) + 32) == (int)0) {
                            t1038 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 340)))) + 8));
                            ((void (__cdecl*)(int))(t1038))((int)((int)(a4)));
                        }
                        t1043 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 340)))) + 12));
                        ((void (__cdecl*)(int))(t1043))((int)((int)(a4)));
                        *(int*)((char*)(t1003) + 12) = (int)((int)0);
                        break;
                    }
                }
            }
            t1048 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 356))))));
            ((void (__cdecl*)(int, int))(t1048))((int)((int)(a4)), (int)((int)1));
            t1053 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 336))))));
            ((void (__cdecl*)(int, int))(t1053))((int)((int)(a4)), (int)((int)2));
            *(int*)((char*)(t1003) + 12) = (int)((int)0);
            break;
          case 0:
            FUN_008548a0();
            FUN_00854990();
            if ((int)*(int*)((char*)((int)(a4)) + 168) == (int)0) {
                t1064 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 344))))));
                ((void (__cdecl*)(int))(t1064))((int)((int)(a4)));
                t1069 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 348))))));
                ((void (__cdecl*)(int))(t1069))((int)((int)(a4)));
                t1074 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 332))))));
                ((void (__cdecl*)(int, int))(t1074))((int)((int)(a4)), (int)((int)0));
            }
            t1079 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 352))))));
            ((void (__cdecl*)(int))(t1079))((int)((int)(a4)));
            t1083 = (int)(*(int*)((char*)((int)(a4)) + 176));
            t1085 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 356))))));
            ((void (__cdecl*)(int, int))(t1085))((int)((int)(a4)), (int)(t1083));
            t1090 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 336))))));
            t1094 = (int)(((int)((int)(((unsigned char)((int)(*(int*)((char*)(t1003) + 28)) <= (int)((int)1)))) - (int)1)) & (int)3);
            ((void (__cdecl*)(int, int))(t1090))((int)((int)(a4)), (int)(t1094));
            t1099 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 328))))));
            ((void (__cdecl*)(int, int))(t1099))((int)((int)(a4)), (int)((int)0));
            *(int*)((char*)(t1003) + 12) = (int)((int)(((unsigned char)((int)(*(int*)((char*)((int)(a4)) + 176)) == (int)(((int)((int)0)))))));
        } while (0);
        t1106 = (int)(*(int*)((char*)(t1003) + 24));
        *(int*)((char*)(t1003) + 16) = (int)((int)(((unsigned char)((int)(t1106) == (int)(((int)(((int)(*(int*)((char*)(t1003) + 28))) - (int)1)))))));
        if ((int)*(int*)((char*)((int)(a4)) + 8) != (int)0) {
            *(int*)((char*)(((int)(*(volatile int*)((char*)((int)(a4)) + 8)))) + 12) = (int)(t1106);
            *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 8)))) + 16) = (int)(((int)(*(int*)((char*)(t1003) + 28))));
        }
        return;
    }
}
