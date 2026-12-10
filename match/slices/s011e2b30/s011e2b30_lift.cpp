// 0x011e2b30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e2b30/s011e2b30.cpp.
extern "C" unsigned char g_014f64ac[];
extern "C" int __cdecl FUN_011e4540(...);

extern "C" void __fastcall FUN_011e2b30(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    unsigned int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    t1000 = (int)((int)(*(int*)g_014f64ac));
    t1006 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)((int)(a8))));
    t1008 = (int)(*(int*)((char*)(t1006) + 4));
    t1009 = (int)FUN_011e4540((unsigned int)(t1007), (unsigned int)(t1000));
    t1014 = (unsigned int)((unsigned int)(t1009) % (unsigned int)(t1008));
    t1015 = (int)(*(int*)((char*)(t1006)));
    t1016 = (int)((int)(t1014));
    t1017 = (int)(*(int*)((char*)(t1015) + (t1016)*8));
    t1018 = (int)(*(int*)((char*)((int)(a8))));
    if (t1018 != t1017) {
        for (;;) {
            if (t1017 != (int)(-1)) {
                t1016 = (int)(t1016 + (int)1);
                if (t1016 == t1008) {
                    t1016 = (int)((int)0);
                }
                t1017 = (int)(*(int*)((char*)(t1015) + (t1016)*8));
                if (t1018 != t1017) {
                    continue;
                }
            }
            break;
        }
    }
    *(int*)((char*)((int)(a4)) + 4) = (int)(t1008);
    *(int*)((char*)((int)(a4))) = (int)(t1016);
    return;
}
