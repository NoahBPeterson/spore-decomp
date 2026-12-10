// 0x00cc5bc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cc4fa0/s00cc4fa0.cpp, src/game/SPGonzago/SPNpcTribeController.cpp.
extern "C" int __cdecl FUN_00401090(...);
struct C_0041e4d0 { void FUN_0041e4d0(unsigned int); };
struct C_004df420 { int FUN_004df420(); };
struct C_004e3e10 { void FUN_004e3e10(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00cc5bc0(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1024;
    int t1026;
    int t1027;
    int t1028;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    t1005 = (int)((int)(self));
    t1006 = (int)FUN_00401090();
    t1009 = (int)(t1006);
    t1010 = (int)((C_004df420*)(t1009))->FUN_004df420();
    t1014 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1015 = (int)(t1014 - (int)*(int*)((char*)((int)(a4))));
    t1016 = (int)(*(int*)((char*)(t1005) + 212));
    t1017 = (int)(t1016 - (int)*(int*)((char*)(t1005) + 208));
    t1018 = (int)(t1010);
    t1022 = (int)(t1015 / (int)12);
    t1024 = (int)(t1017 >> (int)2);
    t1026 = (int)(t1024 + t1022);
    t1027 = (int)(t1026);
    t1028 = (int)((int)(a4));
    ((C_0041e4d0*)(t1028))->FUN_0041e4d0((unsigned int)(t1027));
    t1032 = (int)(*(int*)((char*)(t1005) + 208));
    t1033 = (int)(*(int*)((char*)(t1005) + 212));
    if (t1032 != t1033) {
        do {
            t1034 = (int)(*(int*)((char*)(t1032)));
            if (t1034 != (int)0) {
                if (t1034 != t1018) {
                    t1035 = (int)(t1034 + (int)1284);
                    t1036 = (int)(*(int*)((char*)((int)(a4)) + 4));
                    if ((unsigned int)(t1036) < (unsigned int)*(int*)((char*)((int)(a4)) + 8)) {
                        t1037 = (int)(t1036 + (int)12);
                        *(int*)((char*)((int)(a4)) + 4) = (int)(t1037);
                        if (t1036 != (int)0) {
                            t1038 = (int)(*(int*)((char*)(t1035)));
                            *(int*)((char*)(t1036)) = (int)(t1038);
                            t1039 = (int)(*(int*)((char*)(t1035) + 4));
                            *(int*)((char*)(t1036) + 4) = (int)(t1039);
                            t1040 = (int)(*(int*)((char*)(t1035) + 8));
                            *(int*)((char*)(t1036) + 8) = (int)(t1040);
                        }
                    } else {
                        t1041 = (int)((int)(a4));
                        ((C_004e3e10*)(t1041))->FUN_004e3e10((unsigned int)(t1036), (unsigned int)(t1035));
                    }
                }
            }
            t1032 = (int)(t1032 + (int)4);
        } while (t1032 != t1033);
    }
    return;
}

