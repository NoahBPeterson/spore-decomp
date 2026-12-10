// 0x01044df0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01044360/s01044360.cpp, src/game/SPGonzago/SPStarmap.cpp.
extern "C" int __cdecl FUN_00921580(...);

extern "C" void __fastcall FUN_01044df0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1006;
    int t1008;
    unsigned char t1009;
    int t1010;
    unsigned char t1011;
    unsigned char t1013;
    int t1014;
    int t1015;
    int t1018;
    int il2c_f1;
    t1003 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1003) + 96));
    t1006 = (int)(t1003 + (int)92);
    if (t1005 != t1006) {
        do {
            t1008 = (int)(*(int*)((char*)(t1005) + 28));
            il2c_f1 = 0;
            do {
                if (t1008 != (int)1888685156) {
                    if (t1008 != (int)375726501) {
                        break;
                    }
                }
                t1009 = (unsigned char)(*(unsigned char*)((char*)(t1005) + 36));
                t1010 = (int)((unsigned char)(a4));
                t1011 = (unsigned char)(t1009 & (unsigned char)8);
                if (t1010 != (int)(((unsigned char)((int)(t1011) != (int)((int)8))))) {
                    t1014 = (int)(*(int*)((char*)(t1003) + 96));
                    t1015 = (int)(*(int*)((char*)(t1005) + 24));
                    if (t1014 != t1006) {
                        for (;;) {
                            if (t1015 != (int)*(int*)((char*)(t1014) + 24)) {
                                t1014 = (int)FUN_00921580((unsigned int)(t1014));
                                if (t1014 != t1006) {
                                    continue;
                                }
                                il2c_f1 = 1;
                                break;
                            }
                            break;
                        }
                        if (il2c_f1 != 0) {
                            break;
                        }
                        if ((unsigned char)(a4) != (unsigned char)0) {
                            *(unsigned char*)((char*)(t1014) + 36) &= (unsigned char)247;
                            break;
                        }
                        *(unsigned char*)((char*)(t1014) + 36) |= (unsigned char)8;
                    }
                }
            } while (0);
            t1018 = (int)FUN_00921580((unsigned int)(t1005));
            t1005 = (int)(t1018);
        } while (t1005 != t1006);
    }
    return;
}
