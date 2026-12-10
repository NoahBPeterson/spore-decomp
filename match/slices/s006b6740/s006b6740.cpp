// 0x006b6740: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006b5770/s006b5770.cpp, src/game/SPEngine/SPStringManager.cpp.
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_006b6740(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1021;
    int t1007;
    int t1009;
    unsigned int t1011;
    int t1012;
    int t1;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1022;
    t1005 = (int)((int)(self));
    t1021 = (int)(*(int*)((char*)(t1005) + 12));
    t1007 = (int)(*(int*)((char*)((int)(a4))));
    t1009 = (int)(t1007);
    ((unsigned int)(t1009) / (unsigned int)*(unsigned int*)((char*)(t1005) + 8));
    t1011 = (unsigned int)((unsigned int)(t1009) % (unsigned int)*(unsigned int*)((char*)(t1005) + 8));
    t1012 = (int)(*(int*)((char*)(t1005) + 4));
    t1 = (int)((int)(t1011) * (int)4);
    t1013 = (int)(t1012 + t1);
    if ((int)*(int*)((char*)(t1012) + ((int)(t1011))*4) != (int)0) {
        do {
            t1014 = (int)(*(int*)((char*)(t1013)));
        } while (t1007 != (int)*(int*)((char*)(t1014)) && (t1013 = (int)(t1014 + (int)4), (int)*(int*)((char*)(t1014) + 4) != (int)0));
        if ((int)*(int*)((char*)(t1013)) != (int)0) {
            for (;;) {
                t1015 = (int)(*(volatile int*)((char*)(t1013)));
                t1016 = (int)(*(int*)((char*)((int)(a4))));
                if (t1016 == (int)*(int*)((char*)(t1015))) {
                    t1017 = (int)(*(int*)((char*)(t1015) + 4));
                    *(int*)((char*)(t1013)) = (int)(t1017);
                    FUN_00f47380((unsigned int)(t1015));
                    *(int*)((char*)(t1005) + 12) -= (int)1;
                    if ((int)*(int*)((char*)(t1013)) != (int)0) {
                        continue;
                    }
                }
                break;
            }
        }
    }
    t1022 = (int)(t1021 - (int)*(int*)((char*)(t1005) + 12));
    return (int)(t1022);
}

