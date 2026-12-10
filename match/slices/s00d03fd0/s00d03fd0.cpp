// 0x00d03fd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_00921580(...);
extern "C" void __cdecl FUN_00921880(...);
struct C_009a9600 { void FUN_009a9600(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00d03fd0 {
    __forceinline void f() {
        int t1019;
        int t1021;
        int t1026;
        t1019 = (int)(*(int*)((char*)this + 12));
        if (t1019 != (int)0) {
            do {
                t1021 = (int)(*(int*)((char*)(t1019)));
                ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1021));
                t1026 = (int)(*(int*)((char*)(t1019) + 4));
                FUN_00f47380((unsigned int)(t1019));
                t1019 = (int)(t1026);
            } while (t1026 != (int)0);
        }
    }
};

extern "C" int __stdcall FUN_00d03fd0(int a4, int a8)
{
    int t1004;
    int t16;
    int t1006;
    int t1010;
    int t15;
    t1004 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t16 = (int)((int)0);
    t1006 = (int)((int)(a4) + (int)4);
    if (t1004 != t1006) {
        do {
            do {
                if ((int)*(int*)((char*)(t1004) + 16) != (int)(a8)) {
                    if ((int)*(int*)((char*)(t1004) + 20) != (int)(a8)) {
                        t1010 = (int)FUN_00921580((unsigned int)(t1004));
                        t1004 = (int)(t1010);
                        break;
                    }
                }
                *(int*)((char*)((int)(a4)) + 20) -= (int)1;
                t15 = (int)FUN_00921580((unsigned int)(t1004));
                FUN_00921880((unsigned int)(t1004), (unsigned int)(t1006));
                ((il2c_m1_00d03fd0*)((int)(t1004 + (int)32)))->f();
                FUN_00f47380((unsigned int)(t1004));
                t1004 = (int)(t15);
                t16 = (int)(t16 + (int)1);
            } while (0);
            t1006 = (int)((int)(a4) + (int)4);
        } while (t1004 != t1006);
    }
    return (int)(t16);
}
