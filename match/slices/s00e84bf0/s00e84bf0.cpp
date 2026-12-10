// 0x00e84bf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPCellSlowCompile.cpp.
extern "C" unsigned char g_013cc55c[];
extern "C" unsigned char g_015a874c[];
extern "C" unsigned char g_015a8750[];
extern "C" unsigned char g_015a875c[];
extern "C" int __cdecl FUN_00921580(...);
extern "C" void __cdecl FUN_00921880(...);
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __cdecl FUN_00e84bf0(void)
{
    int t1001;
    int t1003;
    int t1006;
    int t1013;
    int t1016;
    int t1020;
    int t1026;
    t1001 = (int)((int)(*(int*)g_015a8750));
    if (t1001 != (int)g_015a874c) {
        t1003 = (int)((int)(*(int*)g_013cc55c));
        do {
            t1006 = (int)((int (__cdecl*)(int))(t1003))((int)((int)0));
            if ((__int64)*(__int64*)((char*)(t1001) + 32) < (__int64)(((int)(t1006 + (int)(-5))))) {
                *(int*)g_015a875c = (int)((int)(*(int*)g_015a875c) - (int)1);
                t1013 = (int)FUN_00921580((unsigned int)(t1001));
                t1016 = (int)(t1013);
                FUN_00921880((unsigned int)(t1001), (unsigned int)((int)g_015a874c));
                t1020 = (int)(*(int*)((char*)(t1001) + 16));
                if (((int)(((int)(*(int*)((char*)(t1001) + 24))) - t1020)) > (int)1) {
                    if (t1020 != (int)0) {
                        FUN_00f47380((unsigned int)(t1020));
                    }
                }
                t1026 = (int)FUN_00f47380((unsigned int)(t1001));
                t1001 = (int)(t1016);
            } else {
                t1026 = (int)FUN_00921580((unsigned int)(t1001));
                t1001 = (int)(t1026);
            }
        } while (t1001 != (int)g_015a874c);
    }
    return;
}
