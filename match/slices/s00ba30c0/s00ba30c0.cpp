// 0x00ba30c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ba2590/s00ba2590.cpp, src/game/SPGonzago/_at_00ba0000.cpp.
#include <string.h>
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00ba29d0 { void FUN_00ba29d0(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_R { int m0; int m1; unsigned char m2; il2c_R(int a0, int a1, unsigned char a2) : m0(a0), m1(a1), m2(a2) {} };
struct D_00ba30c0 { il2c_R FUN_00ba30c0(int a8, int a12); };
il2c_R D_00ba30c0::FUN_00ba30c0(int a8, int a12)
{
    int v_l8[2];
    int t1004;
    int t1006;
    int t1008;
    int t1010;
    int t1011;
    int t1013;
    unsigned int t1046;
    int t1017;
    int t1;
    int t1018;
    int t1020;
    int t1023;
    int t1024;
    int t1028;
    int v_l12;
    int t1033;
    int t1037;
    int t1039;
    int t1042;
    int t1048;
    int t1049;
    int t1050;
    int t1056;
    t1006 = (int)(*(int*)((char*)((int)(a8)) + 8));
    t1004 = (int)(*(int*)((char*)((int)(a8))));
    t1008 = (int)((int)(this));
    t1010 = (int)(t1004);
    t1011 = (int)(t1010 ^ t1006);
    t1013 = (int)(t1011);
    t1046 = (unsigned int)((unsigned int)(t1013) % (unsigned int)(((int)(*(int*)((char*)(t1008) + 8)))));
    t1017 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1008) + 4)))) + ((int)(t1046))*4));
    t1 = (int)((int)(t1046) * (int)4);
    t1018 = (int)(((int)(*(int*)((char*)(t1008) + 4))) + t1);
    if (t1017 != (int)0) {
        do {
            if (t1004 == (int)*(int*)((char*)(t1017)) && (t1020 = (int)(*(int*)((char*)((int)(a8)) + 4)), (t1020 == (int)*(int*)((char*)(t1017) + 4) && t1006 == (int)*(int*)((char*)(t1017) + 8)))) {
                return il2c_R((t1017), (t1018), ((int)0));
            }
            t1017 = (int)(*(int*)((char*)(t1017) + 32));
        } while (t1017 != (int)0);
    }
    t1023 = (int)((int)&v_l8);
    t1024 = (int)(t1008 + (int)16);
    ((C_00921440*)(t1024))->FUN_00921440((unsigned int)(t1023), (unsigned int)(((int)(*(int*)((char*)(t1008) + 8)))), (unsigned int)(((int)(*(int*)((char*)(t1008) + 12)))), (unsigned int)((int)1));
    t1028 = (int)FUN_00f473a0((unsigned int)((int)36), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    v_l12 = (int)(t1028);
    if (t1028 != (int)0) {
        t1033 = (int)(t1028);
        memcpy((void*)(t1033), (const void*)((int)(a8)), (unsigned int)((int)32));
    }
    *(int*)((char*)(t1028) + 32) = (int)((int)0);
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        t1037 = (int)((*(int*)&v_l8[1]));
        t1039 = (int)(t1011);
        t1046 = (unsigned int)((unsigned int)(t1039) % (unsigned int)(t1037));
        t1042 = (int)(t1008);
        ((C_00ba29d0*)(t1042))->FUN_00ba29d0((unsigned int)(t1037));
        t1028 = (int)(v_l12);
    }
    t1048 = (int)((int)(t1046) + (int)(t1046));
    t1049 = (int)(t1048 + t1048);
    t1050 = (int)(*(int*)((char*)(t1049) + ((int)(*(int*)((char*)(t1008) + 4)))));
    *(int*)((char*)(t1028) + 32) = (int)(t1050);
    *(int*)((char*)(t1049) + ((int)(*(int*)((char*)(t1008) + 4)))) = (int)(t1028);
    *(int*)((char*)(t1008) + 12) += (int)1;
    t1056 = (int)(((int)(*(int*)((char*)(t1008) + 4))) + t1049);
    return il2c_R((t1028), (t1056), ((int)1));
}
