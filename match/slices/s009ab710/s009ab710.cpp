// 0x009ab710: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_0166c064[];
struct C_009a3080 { void FUN_009a3080(unsigned int); };
struct C_009a3630 { void FUN_009a3630(); };
extern "C" void __cdecl FUN_009aa3a0(...);
struct C_009ab3f0 { void FUN_009ab3f0(unsigned int); };
struct C_00e5c780 { void FUN_00e5c780(unsigned int, unsigned int); };

struct il2c_m1_009ab710 {
    __forceinline void f() {
        int t1039;
        t1039 = (int)(*(int*)((char*)((int)this)));
        if (t1039 != (int)0) {
            *(int*)((char*)((int)this)) = (int)((int)0);
            ((C_009a3630*)(t1039))->FUN_009a3630();
        }
    }
};

extern "C" void __fastcall FUN_009ab710(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    int t1017;
    int t1018;
    int t1019;
    int t1025;
    int t1026;
    int t1034;
    int t1038;
    t1002 = (int)((int)(a4));
    t1005 = (int)(*(int*)((char*)(t1002)));
    t1006 = (int)(*(int*)((char*)(t1005) + 36));
    t1007 = (int)(*(int*)((char*)(t1006)));
    t1009 = (int)((int)(self));
    if (t1007 != (int)0) {
        t1010 = (int)(*(volatile int*)((char*)(t1007) + 16));
        if ((unsigned int)((int)(a8)) < (unsigned int)(t1010)) {
            int x4;
            t1011 = (int)(t1005 + (int)16);
            t1013 = (int)(t1009 + (int)32);
            ((C_00e5c780*)(t1013))->FUN_00e5c780((unsigned int)(((int)((int)&x4))), (unsigned int)(t1011));
            t1017 = (int)((int)(x4));
            t1018 = (int)(t1009 + (int)36);
            if (t1017 != t1018) {
                t1019 = (int)(*(int*)((char*)(t1017) + 20));
                if (t1019 != (int)0) {
                    FUN_009aa3a0((unsigned int)(t1019), (unsigned int)(((int)(*(int*)((char*)(t1005) + 32)))), (unsigned int)(t1006), (unsigned int)(((int)((int)(a8)))));
                    t1025 = (int)(*(int*)((char*)(t1006)));
                    if (t1025 != (int)0) {
                        t1026 = (int)(*(int*)((char*)(t1025) + 16));
                    } else {
                        t1026 = (int)((int)0);
                    }
                    if ((int)*(int*)((char*)(t1006) + 4) == t1026) {
                        ((C_009a3080*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002))))) + 32)))))->FUN_009a3080((unsigned int)((int)0));
                        t1034 = (int)(((int)(*(int*)((char*)(t1002)))) + (int)32);
                        ((C_009ab3f0*)(((int)((int)(*(int*)g_0166c064)))))->FUN_009ab3f0((unsigned int)(t1034));
                        t1038 = (int)(*(int*)((char*)(t1002)));
                        ((il2c_m1_009ab710*)((int)(t1038 + (int)32)))->f();
                    }
                }
            }
        }
    }
    return;
}
