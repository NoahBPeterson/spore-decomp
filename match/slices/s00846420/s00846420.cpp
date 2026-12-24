// 0x00846420: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00846280/s00846280.cpp, src/game/UTFSpore_Win32/Parser.cpp.
#include <string.h>
struct il2c_bi_ii { int m0; int m1; __forceinline il2c_bi_ii(int p0, int p1) { m0 = p0; m1 = p1; } il2c_bi_ii(const il2c_bi_ii&); };

struct C_008455c0 { void FUN_008455c0(unsigned int, il2c_bi_ii); };

extern "C" void __fastcall FUN_00846420(char* self, int edx_unused, int a4)
{
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1029;
    int t24;
    int t1026;
    int t1017;
    int t1020;
    int t1021;
    unsigned char t1023;
    unsigned char t1024;
    unsigned char t1025;
    int v_l8[2];
    int il2c_f1;
    t1007 = (int)strlen((const char*)((int)(a4)));
    t1008 = (int)(t1007);
    t1010 = (int)(*(int*)((char*)((int)(self)) + 144));
    t1011 = (int)(*(int*)((char*)(t1010)));
    t1012 = (int)(t1010);
    if (t1011 == (int)0) {
        t1012 = (int)(t1010 + (int)4);
        if ((int)*(int*)((char*)(t1010) + 4) == t1011) {
            do {
                t1012 = (int)(t1012 + (int)4);
            } while ((int)*(int*)((char*)(t1012)) == (int)0);
        }
        t1011 = (int)(*(int*)((char*)(t1012)));
    }
    t1029 = (int)((int)(self) + (int)140);
    int* vq1177 = (int*)((char*)(t1029) + 4);
    if (t1011 != (int)*(int*)((char*)(((int)(*vq1177))) + (((int)(*(int*)((char*)(t1029) + 8))))*4)) {
        do {
            t24 = (int)(t1011);
            t1011 = (int)(*(int*)((char*)(t1011) + 32));
            t1026 = (int)(t1012);
            while (t1011 == (int)0) {
                t1012 = (int)(t1012 + (int)4);
                t1011 = (int)(*(int*)((char*)(t1012)));
            }
            if ((unsigned int)(((int)(((int)(*(int*)((char*)(t24) + 4))) - ((int)(*(int*)((char*)(t24))))))) >= (unsigned int)(t1008)) {
                t1017 = (int)(*(int*)((char*)(t24)));
                t1020 = (int)((int)(a4));
                t1021 = (int)(t1008);
                il2c_f1 = 0;
                if ((unsigned int)(t1008) >= (unsigned int)4) {
                    do {
                        if (((int)(*(int*)((char*)(t1017)))) != (int)*(int*)((char*)(t1020))) {
                            il2c_f1 = 1;
                            break;
                        }
                        t1021 = (int)(t1021 - (int)4);
                        t1020 = (int)(t1020 + (int)4);
                        t1017 = (int)(t1017 + (int)4);
                    } while ((unsigned int)(t1021) >= (unsigned int)4);
                }
                if (il2c_f1 == 0) {
                    if (t1021 == (int)0 || (t1023 = (unsigned char)(*(unsigned char*)((char*)(t1020))), !(t1023 != (unsigned char)*(unsigned char*)((char*)(t1017)) || ((unsigned int)(t1021) > (unsigned int)1 && (t1024 = (unsigned char)(*(unsigned char*)((char*)(t1020) + 1)), (t1024 != (unsigned char)*(unsigned char*)((char*)(t1017) + 1) || ((unsigned int)(t1021) > (unsigned int)2 && (t1025 = (unsigned char)(*(unsigned char*)((char*)(t1020) + 2)), t1025 != (unsigned char)*(unsigned char*)((char*)(t1017) + 2))))))))) {
                        ((C_008455c0*)(t1029))->FUN_008455c0((unsigned int)(((int)((int)&v_l8))), (il2c_bi_ii((int)(t24), (int)(t1026))));
                    }
                }
            }
        } while (t1011 != (int)*(int*)((char*)(((int)(*(int*)((char*)(t1029) + 4)))) + (((int)(*(int*)((char*)(t1029) + 8))))*4));
    }
    return;
}
