// 0x00f1b260: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f1ae10/s00f1ae10.cpp, src/game/SPGonzago/_at_00f10000.cpp.
struct C_00f1ae10 { int FUN_00f1ae10(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00f1b260(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1004;
    int t1006;
    int t1008;
    int t1010;
    int t16;
    int t1012;
    int t1014;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 144) == (int)3) {
        t1004 = (int)((int)(a4));
        t1006 = (int)(*(int*)((char*)(t1004) + 28));
        t1008 = (int)(*(int*)((char*)(t1002) + 100));
        t1010 = (int)(*(int*)((char*)((int)(a8)) + 28));
        t16 = (int)(*(int*)((char*)(t1002) + 104));
        if (t1008 != t16) {
            do {
                t1012 = (int)(*(int*)((char*)(t1008) + 36));
                il2c_f1 = 0;
                il2c_f2 = 0;
                il2c_f3 = 0;
                il2c_f4 = 0;
                switch ((unsigned int)(t1012)) {
                  default:
                    il2c_f1 = 1;
                    break;
                  case 8:
                    if ((int)*(int*)((char*)(t1008) + 40) != t1010) {
                        il2c_f2 = 1;
                        break;
                    }
                    *(unsigned char*)((char*)(t1008) + 1) = (unsigned char)((int)0);
                    il2c_f3 = 1;
                    break;
                  case 6:
                    t1004 = (int)(*(int*)((char*)(t1008) + 40));
                    if (t1004 == t1006) {
                        if ((int)*(int*)((char*)(t1008) + 44) == t1010) {
                            break;
                        }
                    }
                    if (t1004 != t1010 || (int)*(int*)((char*)(t1008) + 44) != t1006) {
                        il2c_f4 = 1;
                        break;
                    }
                }
                if (il2c_f4 == 0) {
                    if (il2c_f3 == 0) {
                        if (il2c_f2 == 0) {
                            if (il2c_f1 == 0) {
                                if ((unsigned char)*(unsigned char*)((char*)(t1008)) == (unsigned char)0) {
                                    t1014 = (int)(t1002);
                                    t1004 = (int)((C_00f1ae10*)(t1014))->FUN_00f1ae10((unsigned int)(t1008), (unsigned int)((int)0), (unsigned int)((int)0));
                                }
                                *(unsigned char*)((char*)(t1008) + 1) = (unsigned char)((int)0);
                            }
                        }
                    }
                }
                t1008 = (int)(t1008 + (int)428);
            } while (t1008 != t16);
        }
    }
    return;
}
