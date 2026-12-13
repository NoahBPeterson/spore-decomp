// 0x008db450: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008daff0/s008daff0.cpp, src/game/UTFSpore_Win32/DatabasePackedFile.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};

struct C_008de690 { void FUN_008de690(unsigned int); };
struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };

struct il2c_R { int m0; int m1; unsigned char m2; il2c_R(int a0, int a1, unsigned char a2) : m0(a0), m1(a1), m2(a2) {} };
struct D_008db450 { il2c_R FUN_008db450(int a8, int a12); };
il2c_R D_008db450::FUN_008db450(int a8, int a12)
{
    int v_l8[2];
    int t1002;
    int t1005;
    int t1008;
    int t1010;
    int t1011;
    int t1013;
    unsigned int t1051;
    int t1017;
    int v_l12;
    int t1;
    int t1018;
    int t1020;
    int t1022;
    int t1032;
    int t1035;
    int t1038;
    int t1042;
    int t1044;
    int t1047;
    int t1053;
    int t1054;
    int t1058;
    int t1061;
    t1002 = (int)(*(int*)((char*)((int)(a8)) + 8));
    t1005 = (int)(*(int*)((char*)((int)(a8))));
    t1008 = (int)((int)(this));
    t1010 = (int)(t1005);
    t1011 = (int)(t1010 ^ t1002);
    t1013 = (int)(t1011);
    t1051 = (unsigned int)((unsigned int)(t1013) % (unsigned int)(((int)(*(int*)((char*)(t1008) + 8)))));
    t1017 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1008) + 4)))) + ((int)(t1051))*4));
    v_l12 = (int)(t1011);
    t1 = (int)((int)(t1051) * (int)4);
    t1018 = (int)(((int)(*(int*)((char*)(t1008) + 4))) + t1);
    if (t1017 != (int)0) {
        do {
            if (t1005 == (int)*(int*)((char*)(t1017)) && (t1020 = (int)(*(int*)((char*)((int)(a8)) + 4)), (t1020 == (int)*(int*)((char*)(t1017) + 4) && t1002 == (int)*(int*)((char*)(t1017) + 8)))) {
                return il2c_R((t1017), (t1018), ((int)0));
            }
            t1017 = (int)(*(int*)((char*)(t1017) + 28));
        } while (t1017 != (int)0);
    }
    t1022 = (int)(*(int*)((char*)(t1008) + 8));
    ((C_00921440*)(((int)(t1008 + (int)16))))->FUN_00921440((unsigned int)(((int)((int)&v_l8))), (unsigned int)(t1022), (unsigned int)(((int)(*(int*)((char*)(t1008) + 12)))), (unsigned int)((int)1));
    t1032 = (int)((il2c_vc0*)(((int)(*(int*)((char*)(t1008) + 28)))))->s2((int)((int)32), (int)((int)0), (int)(((int)(*(int*)((char*)(t1008) + 32)))));
    t1035 = (int)(t1032);
    if (t1035 != (int)0) {
        t1038 = (int)(t1035);
        memcpy((void*)(t1038), (const void*)((int)(a8)), (unsigned int)((int)28));
        t1011 = (int)(v_l12);
    }
    *(int*)((char*)(t1035) + 28) = (int)((int)0);
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        t1044 = (int)(t1011);
        t1042 = (int)((*(int*)&v_l8[1]));
        t1051 = (unsigned int)((unsigned int)(t1044) % (unsigned int)(t1042));
        t1047 = (int)(t1008);
        ((C_008de690*)(t1047))->FUN_008de690((unsigned int)(t1042));
    }
    t1053 = (int)((int)(t1051) + (int)(t1051));
    t1054 = (int)(t1053 + t1053);
    *(int*)((char*)(t1035) + 28) = (int)(((int)(*(int*)((char*)(t1054) + ((int)(*(int*)((char*)(t1008) + 4)))))));
    *(int*)((char*)(t1054) + ((int)(*(int*)((char*)(t1008) + 4)))) = (int)(t1035);
    t1058 = (int)(*(int*)((char*)(t1008) + 4));
    *(int*)((char*)(t1008) + 12) += (int)1;
    t1061 = (int)(t1058 + t1054);
    return il2c_R((t1035), (t1061), ((int)1));
}
