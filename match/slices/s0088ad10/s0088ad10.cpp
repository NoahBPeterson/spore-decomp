// 0x0088ad10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};

struct C_0088aac0 { void FUN_0088aac0(unsigned int); };
struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_0088ad10(char* self, int edx_unused, int a4, int a8, int a12)
{
    int v_l8[2];
    int t1004;
    int t1006;
    int t1011;
    int t1013;
    unsigned int t1050;
    int t1019;
    int t1020;
    int t1032;
    int v_l12;
    int t1041;
    int t1052;
    int t1053;
    t1006 = (int)(*(unsigned short*)((char*)((int)(a8)) + 4));
    t1004 = (int)(*(int*)((char*)((int)(a8))));
    t1011 = (int)((int)(self));
    t1013 = (int)(((int)(((int)(t1004)) << (int)16)) + ((int)((unsigned short)(t1006))));
    t1050 = (unsigned int)((unsigned int)(((int)(t1013))) % (unsigned int)(((int)(*(int*)((char*)(t1011) + 8)))));
    t1019 = (int)(((int)(*(int*)((char*)(t1011) + 4))) + ((int)((int)(t1050) * (int)4)));
    t1020 = (int)(*(int*)((char*)(t1019)));
    if (t1020 != (int)0) {
        do {
            if (t1004 == (int)*(int*)((char*)(t1020)) && (unsigned short)(t1006) == (unsigned short)*(unsigned short*)((char*)(t1020) + 4)) {
                *(int*)((char*)((int)(a4))) = (int)(t1020);
                *(int*)((char*)((int)(a4)) + 4) = (int)(t1019);
                *(unsigned char*)((char*)((int)(a4)) + 8) = (unsigned char)((int)0);
                return (int)((int)(a4));
            }
            t1020 = (int)(*(int*)((char*)(t1020) + 28));
        } while (t1020 != (int)0);
    }
    ((C_00921440*)(((int)(t1011 + (int)16))))->FUN_00921440((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)(*(int*)((char*)(t1011) + 8)))), (unsigned int)(((int)(*(int*)((char*)(t1011) + 12)))), (unsigned int)((int)1));
    t1032 = (int)((il2c_vc0*)(((int)(*(int*)((char*)(t1011) + 28)))))->s2((int)((int)32), (int)((int)0), (int)(((int)(*(int*)((char*)(t1011) + 32)))));
    v_l12 = (int)(t1032);
    if (t1032 != (int)0) {
        memcpy((void*)(((int)(t1032))), (const void*)((int)(a8)), (unsigned int)((int)28));
    }
    *(int*)((char*)(t1032) + 28) = (int)((int)0);
    _ReadWriteBarrier();
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        t1041 = (int)((*(int*)&v_l8[1]));
        t1050 = (unsigned int)((unsigned int)(((int)(t1013))) % (unsigned int)(t1041));
        ((C_0088aac0*)(((int)(t1011))))->FUN_0088aac0((unsigned int)(t1041));
        t1032 = (int)(v_l12);
    }
    t1052 = (int)((int)(t1050) + (int)(t1050));
    t1053 = (int)(t1052 + t1052);
    *(int*)((char*)(t1032) + 28) = (int)(((int)(*(int*)((char*)(t1053) + ((int)(*(int*)((char*)(t1011) + 4)))))));
    _ReadWriteBarrier();
    *(int*)((char*)(t1053) + ((int)(*(int*)((char*)(t1011) + 4)))) = (int)(t1032);
    _ReadWriteBarrier();
    *(int*)((char*)(t1011) + 12) += (int)1;
    *(int*)((char*)((int)(a4))) = (int)(t1032);
    _ReadWriteBarrier();
    *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(((int)(*(int*)((char*)(t1011) + 4))) + t1053)));
    *(unsigned char*)((char*)((int)(a4)) + 8) = (unsigned char)((int)1);
    return (int)(((int)((int)(a4))));
}
