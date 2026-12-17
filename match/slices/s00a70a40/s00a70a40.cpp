// 0x00a70a40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a6ff50/s00a6ff50.cpp, src/game/Swarm/EffectsWorld.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

struct C_004558a0 { void FUN_004558a0(unsigned int, unsigned int); };
struct C_00a82430 { int FUN_00a82430(); };

extern "C" void __fastcall FUN_00a70a40(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1012;
    int t1017;
    int t1024;
    int t1025;
    int t1032;
    int t1033;
    int t1034;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 88));
    t1007 = (int)(*(int*)((char*)(t1004) + 88));
    t1008 = (int)((int)1);
    *(int*)((char*)(t1004) + 144) = (int)((int)0);
    *(unsigned char*)((char*)(t1004) + 36) = (unsigned char)((unsigned char)(t1008));
    if (t1007 != (int)*(int*)((char*)(t1004) + 92)) {
        do {
            t1012 = (int)((C_00a82430*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 48)))) + (((int)(*(int*)((char*)(t1007)))))*4)))))->FUN_00a82430();
            do {
                if ((unsigned char)(t1012) != (unsigned char)0) {
                    t1017 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 48)))) + (((int)(*(int*)((char*)(t1007)))))*4));
                    if ((int)*(int*)((char*)(t1017) + 16) == t1008) {
                        ((il2c_vc0*)((t1017 + (int)(4))))->s1();
                        t1024 = (int)(*(int*)((char*)(t1004) + 112));
                        t1025 = (int)(t1004 + (int)108);
                        if ((unsigned int)(t1024) < (unsigned int)*(int*)((char*)(t1025) + 8)) {
                            *(int*)((char*)(t1025) + 4) = (int)(((int)(t1024 + (int)4)));
                            if (t1024 == (int)0) {
                                break;
                            }
                            *(int*)((char*)(t1024)) = (int)(((int)(*(int*)((char*)(t1007)))));
                            break;
                        }
                        ((C_004558a0*)(t1025))->FUN_004558a0((unsigned int)(t1024), (unsigned int)(t1007));
                        break;
                    }
                }
                *(int*)((char*)(t1004) + 144) += t1008;
                *(int*)((char*)(t1005)) = (int)(((int)(*(int*)((char*)(t1007)))));
                t1005 = (int)(t1005 + (int)4);
            } while (0);
            t1007 = (int)(t1007 + (int)4);
        } while (t1007 != (int)*(int*)((char*)(t1004) + 92));
    }
    t1032 = (int)(*(int*)((char*)(t1004) + 92));
    t1033 = (int)(*(int*)((char*)(t1004) + 92));
    t1034 = (int)(t1033 - t1032);
    memcpy((void*)((unsigned int)(t1005)), (const void*)((unsigned int)(t1032)), (unsigned int)((unsigned int)(t1034)));
    t1038 = (int)(t1032 - t1005);
    t1039 = (int)(t1038 >> (int)2);
    t1040 = (int)(-t1039);
    t1041 = (int)(t1040 + t1040);
    t1042 = (int)(t1041 + t1041);
    *(int*)((char*)(t1004) + 92) += t1042;
    *(unsigned char*)((char*)(t1004) + 36) = (unsigned char)((int)0);
    return;
}
