// 0x0070e4e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0070de90/s0070de90.cpp, src/game/SPEngine/SPGraphicsMaterialManager.cpp.
extern "C" unsigned char g_013eb8a4[];
extern "C" void __cdecl FUN_006fd7b0(...);
extern "C" void __cdecl FUN_00777720(...);
extern "C" int __cdecl FUN_00777740(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_0070e4e0(char* self, int edx_unused)
{
    int t30;
    int t1007;
    int t1055;
    int t28;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1030;
    int t1036;
    int t1037;
    int t1040;
    int t1041;
    int t1044;
    int t1045;
    int t1049;
    t30 = (int)((int)(self));
    FUN_006fd7b0();
    t1007 = (int)(((int)(*(int*)((char*)(t30) + 156))) - (int)*(int*)((char*)(t30) + 152));
    t1055 = (int)((int)0);
    t28 = (int)(t1007 >> (int)2);
    if (t28 > (int)0) {
        do {
            t1014 = (int)(*(volatile int*)((char*)(((int)(*(int*)((char*)(t30) + 152)))) + (t1055)*4));
            t1015 = (int)(t1014 + (int)136);
            t1016 = (int)((int)16);
            do {
                t1017 = (int)(*(int*)((char*)(t1015) - 64));
                if (t1017 != (int)0) {
                    t1018 = (int)FUN_00777740((unsigned int)(t1017));
                    t1021 = (int)(t1018);
                    t1022 = (int)FUN_00f473a0((unsigned int)(t1021), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                    t1025 = (int)(*(int*)((char*)(t1015) - 64));
                    t1026 = (int)(t1022);
                    FUN_00777720((unsigned int)(t1025), (unsigned int)(t1021), (unsigned int)(t1026));
                    t1030 = (int)(*(int*)((char*)(t1015) - 64));
                    ((void (__stdcall*)(unsigned int))(*(int*)((char*)(((int)(*(int*)((char*)(t1030))))) + 8)))((unsigned int)(t1030));
                    *(int*)((char*)(t1015) - 64) = (int)(t1026);
                }
                t1036 = (int)(*(int*)((char*)(t1015)));
                if (t1036 != (int)0) {
                    t1037 = (int)FUN_00777740((unsigned int)(t1036));
                    t1040 = (int)(t1037);
                    t1041 = (int)FUN_00f473a0((unsigned int)(t1040), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                    t1044 = (int)(*(int*)((char*)(t1015)));
                    t1045 = (int)(t1041);
                    FUN_00777720((unsigned int)(t1044), (unsigned int)(t1040), (unsigned int)(t1045));
                    t1049 = (int)(*(int*)((char*)(t1015)));
                    ((void (__stdcall*)(unsigned int))(*(int*)((char*)(((int)(*(int*)((char*)(t1049))))) + 8)))((unsigned int)(t1049));
                    *(int*)((char*)(t1015)) = (int)(t1045);
                }
                t1015 = (int)(t1015 + (int)4);
                t1016 = (int)(t1016 - (int)1);
            } while (t1016 != (int)0);
            t1055 = (int)(t1055 + (int)1);
        } while (t1055 < t28);
    }
    return;
}
