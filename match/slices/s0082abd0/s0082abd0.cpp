// 0x0082abd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/Spui/SPUISerialization.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
extern "C" unsigned char g_0141a154[];
struct C_00928ba0 { int FUN_00928ba0(unsigned int); };

struct il2c_m1_0082abd0 {
    __forceinline int f() {
        int t1023;
        int t1025;
        t1023 = (int)(*(int*)((char*)((int)this) + 16));
        t1025 = (int)(t1023 - (int)*(int*)((char*)((int)this) + 12));
        return t1025;
    }
};
struct il2c_m2_0082abd0 {
    __forceinline void f(int t1002) {
        int t1008;
        int t1009;
        int t1010;
        int t1012;
        int t1013;
        int t1015;
        int t1018;
        t1008 = (int)(*(int*)((char*)(t1002) + 20));
        t1009 = (int)(*(int*)((char*)((int)this) + 16));
        t1010 = (int)(*(int*)((char*)(t1002) + 12));
        t1012 = (int)(t1008 + t1008);
        t1013 = (int)(t1009 + t1012);
        do {
            if ((unsigned int)(t1013) > (unsigned int)*(int*)((char*)((int)this) + 8)) {
                t1015 = (int)((C_00928ba0*)((int)this))->FUN_00928ba0((unsigned int)(t1012));
                if ((unsigned char)(t1015) == (unsigned char)0) {
                    break;
                }
            }
            t1018 = (int)(*(int*)((char*)((int)this) + 16));
            memcpy((void*)((unsigned int)(t1018)), (const void*)((unsigned int)(t1010)), (unsigned int)((unsigned int)(t1012)));
            *(int*)((char*)((int)this) + 16) += t1012;
        } while (0);
    }
};

extern "C" int __fastcall FUN_0082abd0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int v_l4;
    int t1007;
    int t1022;
    int t1024;
    int t1025;
    int t1029;
    int t1032;
    int t1033;
    int t1035;
    int t1037;
    unsigned short t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1051;
    t1002 = (int)((int)(a4));
    t1003 = (int)(*(int*)((char*)(t1002)));
    v_l4 = (int)((int)(self));
    if (t1003 != (int)0) {
        if ((int)*(int*)((char*)(t1003) + 4) == (int)4) {
            for (;;) {
                if ((int)*(int*)((char*)(t1002) + 4) == (int)4) {
                    t1007 = (int)(v_l4);
                    ((il2c_m2_0082abd0*)((int)(t1007 + (int)16)))->f(t1002);
                    t1002 = (int)(*(int*)((char*)(t1002)));
                    if (t1002 != (int)0) {
                        continue;
                    }
                }
                break;
            }
            t1022 = (int)(v_l4);
            t1024 = (int)(t1022 + (int)16);
            t1025 = ((il2c_m1_0082abd0*)((int)(t1022 + (int)16)))->f();
            if (t1025 == (int)0) {
                t1029 = (int)((int)0);
                return (int)(t1029);
            }
            t1032 = (int)(*(int*)((char*)(t1024) + 16));
            t1033 = (int)(t1032 + (int)2);
            do {
                if ((unsigned int)(t1033) > (unsigned int)*(int*)((char*)(t1024) + 8)) {
                    t1035 = (int)((C_00928ba0*)(t1024))->FUN_00928ba0((unsigned int)((int)2));
                    if ((unsigned char)(t1035) == (unsigned char)0) {
                        break;
                    }
                }
                t1037 = (int)(*(int*)((char*)(t1024) + 16));
                t1038 = (unsigned short)((unsigned short)(*(unsigned short*)g_0141a154));
                *(unsigned short*)((char*)(t1037)) = (unsigned short)(t1038);
                *(int*)((char*)(t1024) + 16) += (int)2;
            } while (0);
            t1039 = (int)(*(int*)((char*)(t1024) + 16));
            t1040 = (int)(v_l4);
            _ReadWriteBarrier();
            t1041 = (int)(*(int*)((char*)(t1024) + 8));
            t1042 = (int)(*(int*)((char*)(t1040) + 28));
            _ReadWriteBarrier();
            t1043 = (int)(t1039 + (int)7);
            t1044 = (int)(t1043 & (int)(-8));
            *(int*)((char*)(t1024) + 16) = (int)(t1044);
            if ((unsigned int)(t1044) > (unsigned int)(t1041)) {
                *(int*)((char*)(t1024) + 16) = (int)(t1041);
            }
            t1045 = (int)(*(int*)((char*)(t1024) + 16));
            *(int*)((char*)(t1024) + 12) = (int)(t1045);
            return (int)(t1042);
        }
    }
    t1051 = (int)(*(int*)((char*)(t1002) + 12));
    return (int)(t1051);
}
