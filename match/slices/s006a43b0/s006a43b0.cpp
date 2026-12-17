// 0x006a43b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006a32a0/s006a32a0.cpp, src/game/SPEngine/SPPropertyManager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_006a43b0 {
    __forceinline void f() {
        int t1021;
        t1021 = (int)(*(int*)((char*)this));
        if (t1021 != (int)0) {
            ((il2c_vc0*)(t1021))->s1();
        }
    }
};

extern "C" int __fastcall FUN_006a43b0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1031;
    int t1006;
    unsigned int t1009;
    int t1;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1017;
    int t1018;
    int t1032;
    t1002 = (int)((int)(self));
    t1031 = (int)(*(int*)((char*)(t1002) + 12));
    t1006 = (int)(*(int*)((char*)((int)(a4))));
    ((unsigned int)(t1006) / (unsigned int)*(unsigned int*)((char*)(t1002) + 8));
    t1009 = (unsigned int)((unsigned int)(t1006) % (unsigned int)*(unsigned int*)((char*)(t1002) + 8));
    t1 = (int)((int)(t1009) * (int)4);
    t1012 = (int)(((int)(*(int*)((char*)(t1002) + 4))) + t1);
    if ((int)*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 4)))) + ((int)(t1009))*4) != (int)0) {
        t1013 = (int)(*(volatile int*)((char*)((int)(a4))));
        t1014 = (int)(*(int*)((char*)((int)(a4)) + 4));
        do {
            t1015 = (int)(*(int*)((char*)(t1012)));
        } while ((t1013 != (int)*(int*)((char*)(t1015)) || t1014 != (int)*(int*)((char*)(t1015) + 4)) && (t1012 = (int)(t1015 + (int)16), (int)*(int*)((char*)(t1015) + 16) != (int)0));
        if ((int)*(int*)((char*)(t1012)) != (int)0) {
            for (;;) {
                t1017 = (int)(*(volatile int*)((char*)(t1012)));
                t1018 = (int)(*(int*)((char*)((int)(a4))));
                if (t1018 == (int)*(int*)((char*)(t1017))) {
                    if (((int)(*(int*)((char*)((int)(a4)) + 4))) == (int)*(int*)((char*)(t1017) + 4)) {
                        *(int*)((char*)(t1012)) = (int)(((int)(*(int*)((char*)(t1017) + 16))));
                        ((il2c_m1_006a43b0*)((int)(t1017 + (int)8)))->f();
                        FUN_00f47380((unsigned int)(t1017));
                        *(int*)((char*)(t1002) + 12) -= (int)1;
                        if ((int)*(int*)((char*)(t1012)) != (int)0) {
                            continue;
                        }
                    }
                }
                break;
            }
        }
    }
    t1032 = (int)(t1031 - (int)*(int*)((char*)(t1002) + 12));
    return (int)(t1032);
}
