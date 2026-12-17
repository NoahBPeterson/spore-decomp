// 0x00fa44d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fa3860/s00fa3860.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" int __cdecl FUN_0067dda0(...);
extern "C" void __cdecl FUN_00f47380(...);
struct C_00f9f1a0 { void FUN_00f9f1a0(); };
struct C_00fa29b0 { void FUN_00fa29b0(unsigned int); };

extern "C" void __fastcall FUN_00fa44d0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1029;
    int t1032;
    int t1034;
    int t1037;
    int t1039;
    int t1041;
    t1002 = (int)((int)(self));
    t1005 = (int)((int)0);
    t1006 = (int)(((int)(((int)(*(int*)((char*)(t1002) + 740))) - (int)*(int*)((char*)(t1002) + 736))) >> (int)2);
    if (t1006 > (int)0) {
        t1007 = (int)(*(volatile int*)((char*)(t1002) + 736));
        do {
            if ((int)*(int*)((char*)(((int)(*(int*)((char*)(t1007)))))) == (int)(a4)) {
                t1017 = (int)(((int)(*(volatile int*)((char*)(t1002) + 736))) + ((int)(t1005 * (int)4)));
                t1016 = (int)(*(int*)((char*)(t1017)));
                t1018 = (int)(*(volatile int*)((char*)(t1002) + 740));
                t1019 = (int)(t1017 + (int)4);
                if ((unsigned int)(t1019) < (unsigned int)(t1018)) {
                    memcpy((void*)((unsigned int)(t1017)), (const void*)((unsigned int)(t1019)), (unsigned int)((unsigned int)(((int)(t1018 - t1019)))));
                }
                *(int*)((char*)(t1002) + 740) += (int)(-4);
                ((C_00fa29b0*)(((int)(t1002))))->FUN_00fa29b0((unsigned int)(((int)(*(int*)((char*)(t1016))))));
                *(int*)((char*)(t1016)) = (int)((int)0);
                char* op1 = (char*)(t1016) + 440;
                t1029 = (int)(*(int*)(op1));
                if (t1029 != (int)0) {
                    t1029 = (int)(t1029 + (int)8);
                    *(int*)((char*)(t1016) + 440) = (int)((int)0);
                    _InterlockedDecrement((long volatile*)(((int)(t1029))));
                    if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1029))), 0)) < (int)1) {
                        _InterlockedIncrement((long volatile*)(t1029));
                    } else {
                        _InterlockedExchangeAdd((long volatile*)(t1029), 0);
                    }
                }
                t1041 = (int)FUN_0067dda0();
                ((il2c_vc0*)(((int)(t1041))))->s5((int)(((int)(*(int*)((char*)(t1016) + 432)))), (int)(((int)(*(int*)((char*)(t1016) + 436)))));
                ((C_00f9f1a0*)(((int)(t1016))))->FUN_00f9f1a0();
                FUN_00f47380((unsigned int)(t1016));
                return;
            }
            t1005 = (int)(t1005 + (int)1);
            t1007 = (int)(t1007 + (int)4);
        } while (t1005 < t1006);
        return;
    }
    return;
}
