// 0x00976980: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00975ea0/s00975ea0.cpp, src/game/UTFSpore_Win32/Grid.cpp.
extern "C" void __cdecl FUN_00921580(...);
extern "C" void __cdecl FUN_00921880(...);
struct C_009a9600 { void FUN_009a9600(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00976980 {
    __forceinline void f() {
        int t1020;
        int t1027;
        t1020 = (int)(*(int*)((char*)this + 12));
        if (t1020 != (int)0) {
            do {
                ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(((int)(*(int*)((char*)(t1020))))));
                t1027 = (int)(*(int*)((char*)(t1020) + 4));
                FUN_00f47380((unsigned int)(t1020));
                t1020 = (int)(t1027);
            } while (t1027 != (int)0);
        }
    }
};

extern "C" bool __fastcall FUN_00976980(char* self, int edx_unused, int a4, int a8)
{
    int t19;
    int t18;
    int t1010;
    int t1011;
    bool t1037;
    t19 = (int)((int)(self));
    t18 = (int)((int)(a4));
    if ((int)(a4) < ((int)((int)(a8) + (int)(a4)))) {
        do {
            t1010 = (int)(*(int*)((char*)(t19) + 12));
            t1011 = (int)(t19 + (int)4);
            if (t1010 != (int)0) {
                do {
                    if ((int)*(int*)((char*)(t1010) + 16) >= t18) {
                        t1011 = (int)(t1010);
                        t1010 = (int)(*(int*)((char*)(t1010) + 4));
                    } else {
                        t1010 = (int)(*(int*)((char*)(t1010)));
                    }
                } while (t1010 != (int)0);
                if (t1011 != ((int)(t19 + (int)4))) {
                    if (t18 >= (int)*(int*)((char*)(t1011) + 16)) {
                        *(int*)((char*)(t19) + 28) -= ((int)(*(int*)((char*)(t1011) + 44)));
                        *(int*)((char*)(t19) + 20) -= (int)1;
                        FUN_00921580((unsigned int)(t1011));
                        FUN_00921880((unsigned int)(t1011), (unsigned int)(((int)(t19 + (int)4))));
                        ((il2c_m1_00976980*)((int)(t1011 + (int)24)))->f();
                        FUN_00f47380((unsigned int)(t1011));
                    }
                }
            }
            t18 = (int)(t18 + (int)1);
        } while (t18 < ((int)((int)(a8) + (int)(a4))));
    }
    t1037 = true;
    return (bool)(t1037);
}
