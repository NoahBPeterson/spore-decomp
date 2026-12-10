// 0x012096c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01209060/s01209060.cpp.
extern "C" void __cdecl FUN_0107f530(...);
struct C_01209620 { void FUN_01209620(); };

extern "C" void __fastcall FUN_012096c0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1007;
    int t1008;
    int t1009;
    int t1026;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1024;
    int t1025;
    int t1027;
    int t1028;
    int t1029;
    int t1031;
    int t1032;
    int t1033;
    t1003 = (int)((int)(self));
    ((C_01209620*)((int)(self)))->FUN_01209620();
    t1007 = (int)(*(int*)((char*)(t1003)));
    t1008 = (int)(*(int*)((char*)(t1007) + 4));
    t1009 = (int)((int)0);
    t1026 = (int)(t1009);
    if (t1008 > t1009) {
        do {
            t1013 = (int)(*(int*)((char*)(t1007)));
            t1014 = (int)(*(int*)((char*)(t1013) + (t1009)*4));
            if (t1014 < (int)0) {
                t1015 = (int)(*(int*)((char*)((int)(a4)) + 8));
                t1016 = (int)(-t1014);
                t1017 = (int)(t1016);
                t1018 = (int)(*(int*)((char*)((int)(a4)) + 4));
                t1019 = (int)(t1015 & (int)1073741823);
                if (t1018 == t1019) {
                    FUN_0107f530((unsigned int)((int)(a4)), (unsigned int)((int)4));
                }
                t1023 = (int)(*(int*)((char*)((int)(a4)) + 4));
                t1024 = (int)(*(int*)((char*)((int)(a4))));
                *(int*)((char*)(t1024) + (t1023)*4) = (int)(t1017);
                t1025 = (int)(*(int*)((char*)((int)(a4)) + 4));
                t1027 = (int)(t1025 + (int)1);
                *(int*)((char*)((int)(a4)) + 4) = (int)(t1027);
                t1028 = (int)(*(int*)((char*)(t1003)));
                t1029 = (int)(*(int*)((char*)(t1028)));
                *(int*)((char*)(t1029) + (t1009)*4) = (int)(t1026);
                t1026 = (int)(t1026 + (int)1);
            } else {
                t1031 = (int)(*(volatile int*)((char*)(t1007)));
                t1032 = (int)(*(int*)((char*)(t1031) + (t1014)*4));
                *(int*)((char*)(t1031) + (t1009)*4) = (int)(t1032);
            }
            t1007 = (int)(*(int*)((char*)(t1003)));
            t1033 = (int)(*(int*)((char*)(t1007) + 4));
            t1009 = (int)(t1009 + (int)1);
        } while (t1009 < t1033);
    }
    return;
}
