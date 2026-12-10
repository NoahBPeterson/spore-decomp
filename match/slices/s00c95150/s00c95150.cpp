// 0x00c95150: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c947d0/s00c947d0.cpp, src/game/SPGonzago/SPTribe.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_006782c0(...);
extern "C" int __cdecl FUN_00b6f4f0(...);

extern "C" void __fastcall FUN_00c95150(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1015;
    int t1016;
    int il2c_f1;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 836));
    t1004 = (int)(*(int*)((char*)(t1002) + 832));
    il2c_f1 = 0;
    if (t1004 != t1003) {
        t1005 = (int)((int)(a4));
        for (;;) {
            if ((int)*(int*)((char*)(t1004)) != t1005) {
                t1004 = (int)(t1004 + (int)4);
                if (t1004 != t1003) {
                    continue;
                }
                il2c_f1 = 1;
                break;
            }
            break;
        }
        if (il2c_f1 == 0) {
            if (t1004 != t1003) {
                t1006 = (int)((int)&a4);
                t1007 = (int)(t1004 + (int)4);
                t1004 = (int)FUN_00b6f4f0((unsigned int)(t1007), (unsigned int)(t1003), (unsigned int)(t1004), (unsigned int)(t1006));
            }
        }
    }
    if (t1004 != (int)*(int*)((char*)(t1002) + 836)) {
        t1011 = (int)(t1004 + (int)4);
        t1010 = (int)(*(volatile int*)((char*)(t1002) + 836));
        if ((unsigned int)(t1011) < (unsigned int)(t1010)) {
            FUN_006782c0((unsigned int)(t1011), (unsigned int)(t1010), (unsigned int)(t1004));
        }
        *(int*)((char*)(t1002) + 836) += (int)(-4);
        t1015 = (int)(*(volatile int*)((char*)(t1002) + 836));
        t1016 = (int)(*(int*)((char*)(t1015)));
        if (t1016 != (int)0) {
            ((il2c_vc0*)(t1016))->s1();
        }
    }
    return;
}

