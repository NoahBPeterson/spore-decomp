// 0x01141920: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01140b70/s01140b70.cpp.
extern "C" unsigned char g_016e61a8[];
struct C_0112c850 { void FUN_0112c850(unsigned int, unsigned int); };
struct C_01157430 { void FUN_01157430(); };
extern "C" void __cdecl FUN_011741b0(...);

extern "C" void __cdecl FUN_01141920(int a4)
{
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1013;
    int t1014;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 28));
    if (t1002 != (int)0) {
        *(int*)((char*)(t1002) + 24) -= (int)1;
        t1003 = (int)(*(int*)((char*)((int)(a4)) + 28));
        if ((int)*(int*)((char*)(t1003) + 24) == (int)0) {
            t1005 = (int)(*(int*)((char*)(t1003)));
            if (t1005 != (int)0) {
                t1006 = (int)(t1005);
                ((C_01157430*)(t1006))->FUN_01157430();
                FUN_011741b0((unsigned int)(t1005));
            }
            t1013 = (int)(*(int*)((char*)((int)(a4)) + 28));
            t1014 = (int)(*(int*)((char*)(t1013) + 4));
            if (t1014 != (int)0) {
                t1016 = (int)((int)(*(int*)g_016e61a8));
                ((C_0112c850*)(t1016))->FUN_0112c850((unsigned int)(t1014), (unsigned int)((int)0));
                t1020 = (int)(*(int*)((char*)((int)(a4)) + 28));
                *(int*)((char*)(t1020) + 4) = (int)((int)0);
            }
            t1021 = (int)(*(int*)((char*)((int)(a4)) + 28));
            t1022 = (int)((int)(*(int*)g_016e61a8));
            ((C_0112c850*)(t1022))->FUN_0112c850((unsigned int)(t1021), (unsigned int)((int)0));
            *(int*)((char*)((int)(a4)) + 28) = (int)((int)0);
        }
    }
    return;
}

