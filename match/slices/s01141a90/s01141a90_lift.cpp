// 0x01141a90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01141a90/s01141a90.cpp.
#include <string.h>
struct C_01156d70 { void FUN_01156d70(unsigned int, unsigned int, unsigned int); };
struct C_01156dd0 { void FUN_01156dd0(); };
struct C_01156df0 { int FUN_01156df0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_01158b10(...);

struct il2c_P { int a8; int a12; int a16; };
extern "C" int __cdecl FUN_01141a90(int a4, il2c_P p_s)
{
    int t33;
    int t34;
    int t32;
    int t1008;
    int t1016;
    int t1017;
    int t1019;
    int t1020;
    int v_l8[2];
    int t1025;
    int t1032;
    int t1038;
    int t1044;
    t33 = (int)((int)(p_s.a16));
    t34 = (int)((int)(p_s.a8));
    t32 = (int)((int)0);
    if (t34 > (int)0) {
        do {
            do {
                if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 26) != (unsigned char)0) {
                    if ((int)*(int*)((char*)((int)(a4)) + 36) <= (int)2) {
                        t1008 = (int)(*(int*)((char*)((int)(a4)) + 28));
                        memcpy((void*)((unsigned int)(t33)), (const void*)((unsigned int)(((int)(((int)(*(int*)((char*)(t1008) + 4))) + ((int)(((int)(*(unsigned short*)((char*)(t1008) + 14))) << (int)2)))))), (unsigned int)((unsigned int)(((int)(((int)(t34 << (int)2)))))));
                        t1016 = (int)(t34);
                        t32 = (int)(t34);
                        t34 = (int)((int)0);
                        break;
                    }
                } else if ((int)*(int*)((char*)((int)(a4)) + 36) == (int)2) {
                    t1017 = (int)(*(int*)((char*)((int)(a4)) + 28));
                    t1019 = (int)(((int)(*(unsigned short*)((char*)(t1017) + 12))) + t34);
                    t1020 = (int)(t1017 + (int)8);
                    if (t1019 > (int)*(int*)((char*)(t1017) + 8)) {
                        FUN_01158b10((unsigned int)(((int)(t1017 + (int)4))), (unsigned int)(t1020), (unsigned int)(t1019), (unsigned int)((int)4));
                    }
                }
                (*(int*)&v_l8[0]) = (int)(t33);
                if ((int)*(int*)((char*)((int)(a4)) + 36) == (int)2) {
                    t1025 = (int)(*(int*)((char*)((int)(a4)) + 28));
                    (*(int*)&v_l8[1]) = (int)(((int)(((int)(*(int*)((char*)(t1025) + 4))) + ((int)(((int)(*(unsigned short*)((char*)(t1025) + 12))) << (int)2)))));
                }
                t1032 = (int)((C_01156df0*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 28)))))))))->FUN_01156df0((unsigned int)(((int)((int)&v_l8))), (unsigned int)(t34));
                t1016 = (int)(t1032);
                *(int*)((char*)((int)(a4)) + 32) += t1016;
                t32 = (int)(t32 + t1016);
            } while (0);
            t33 = (int)(t33 + ((int)(t1016 << (int)2)));
            if ((int)*(int*)((char*)((int)(a4)) + 36) <= (int)2) {
                *(unsigned short*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 28)))) + (((int)(*(unsigned char*)((char*)((int)(a4)) + 26))))*2 + 12) += (unsigned short)(t1016);
                t1038 = (int)(*(int*)((char*)((int)(a4)) + 28));
                if (((unsigned short)(*(unsigned short*)((char*)(t1038) + 12))) == (unsigned short)*(unsigned short*)((char*)(t1038) + 14)) {
                    *(unsigned short*)((char*)(t1038) + 12) = (unsigned short)((unsigned short)(((int)((int)0))));
                    *(unsigned short*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 28)))) + 14) = (unsigned short)((unsigned short)(((int)((int)0))));
                }
            }
            if (t1016 < t34) {
                t1044 = (int)(*(int*)((char*)((int)(a4)) + 28));
                *(int*)((char*)((int)(a4)) + 32) = (int)(((int)(*(int*)((char*)((int)(a4)) + 40))));
                ((C_01156dd0*)(((int)(*(int*)((char*)(t1044))))))->FUN_01156dd0();
                ((C_01156d70*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 28)))))))))->FUN_01156d70((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 48)))), (unsigned int)((int)2147483647), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 44))) - (int)*(int*)((char*)((int)(a4)) + 40))) + (int)1))));
            }
            t34 = (int)(t34 - t1016);
        } while (t34 > (int)0);
    }
    return (int)(t32);
}
