// 0x00baba60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bab8a0/s00bab8a0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

struct C_00baba60 { void FUN_00baba60(unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00baba60(char* self, int edx_unused, int a4)
{
    int t16;
    int t1007;
    int t1006;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1024;
    t16 = (int)((int)(a4));
    t1007 = (int)((int)(self));
    if (t16 != (int)0) {
        do {
            t1006 = (int)(*(int*)((char*)(t16)));
            ((C_00baba60*)(t1007))->FUN_00baba60((unsigned int)(t1006));
            t1011 = (int)(*(int*)((char*)(t16) + 48));
            t1012 = (int)(*(int*)((char*)(t16) + 4));
            if (t1011 != (int)0) {
                FUN_00f47380((unsigned int)(t1011));
            }
            t1016 = (int)(*(int*)((char*)(t16) + 24));
            t1017 = (int)(*(int*)((char*)(t16) + 20));
            if ((unsigned int)(t1017) < (unsigned int)(t1016)) {
                do {
                    t1018 = (int)(*(int*)((char*)(t1017)));
                    if (t1018 != (int)0) {
                        ((il2c_vc0*)(t1018))->s1();
                    }
                    t1017 = (int)(t1017 + (int)4);
                } while ((unsigned int)(t1017) < (unsigned int)(t1016));
            }
            t1024 = (int)(*(int*)((char*)(t16) + 20));
            if (t1024 != (int)0) {
                if ((int)*(int*)((char*)(t1024) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1024));
                }
            }
            FUN_00f47380((unsigned int)(t16));
            t16 = (int)(t1012);
        } while (t1012 != (int)0);
    }
    return;
}
