// 0x00b4f8a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b4ed50/s00b4ed50.cpp, src/game/SPGonzago/_at_00b40000.cpp.
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_00b4f8a0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1001;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    int t1018;
    int t1021;
    int t1027;
    t1001 = (int)(*(int*)((char*)((int)(a8)) + 144));
    t1008 = (int)((int)(self));
    *(int*)((char*)((int)(a4)) + 4) = (int)((int)(a12));
    *(int*)((char*)((int)(a4))) = (int)(t1001);
    if (t1001 == (int)0) {
        t1009 = (int)((int)4);
        do {
            *(int*)((char*)((int)(a4)) + 4) += t1009;
            int* vq623 = (int*)((char*)((int)(a4)) + 4);
            t1011 = (int)(*(int*)((char*)(((int)(*vq623)))));
            *(int*)((char*)((int)(a4))) = (int)(t1011);
        } while (t1011 == (int)0);
    }
    t1012 = (int)(*(int*)((char*)((int)(a12))));
    if (t1012 == (int)(a8)) {
        *(int*)((char*)((int)(a12))) = (int)(((int)(*(int*)((char*)(t1012) + 144))));
    } else {
        t1021 = (int)(*(int*)((char*)(t1012) + 144));
        if (t1021 != (int)(a8)) {
            do {
                t1012 = (int)(t1021);
                t1021 = (int)(*(int*)((char*)(t1021) + 144));
            } while (t1021 != (int)(a8));
        }
        *(int*)((char*)(t1012) + 144) = (int)(((int)(*(int*)((char*)(t1021) + 144))));
    }
    FUN_00f47380((unsigned int)((int)(a8)));
    *(int*)((char*)(t1008) + 12) -= (int)1;
    t1027 = (int)((int)(a4));
    return (int)(t1027);
}
