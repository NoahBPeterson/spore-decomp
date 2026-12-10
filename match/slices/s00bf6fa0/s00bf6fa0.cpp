// 0x00bf6fa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf6cb0/s00bf6cb0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
extern "C" void __cdecl FUN_00ae5ea0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00bd8b80 { int FUN_00bd8b80(); };
struct C_00bfde50 { float FUN_00bfde50(unsigned int); };
struct C_00bfdf80 { int FUN_00bfdf80(); };

extern "C" float __fastcall FUN_00bf6fa0(char* self, int edx_unused, int a4)
{
    int t1006;
    int t1007;
    int t1009;
    float v_l4;
    int t1011;
    int t1016;
    int t1020;
    int t1025;
    int t1023;
    int t1024;
    int t1026;
    float t15;
    t1006 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)(t1006) + 156));
    t1009 = (int)(*(int*)((char*)(t1006) + 160));
    v_l4 = (float)(((float)((float)0)));
    if (t1007 != t1009) {
        do {
            t1011 = (int)((C_00bd8b80*)(((int)(*(int*)((char*)(t1007))))))->FUN_00bd8b80();
            t1007 = (int)(t1007 + (int)4);
            v_l4 = (float)(((float)(((float)(t1011)) + v_l4)));
        } while (t1007 != t1009);
    }
    t1016 = (int)FUN_00b3d300();
    t1020 = (int)((C_00b21340*)(((int)(t1016))))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00ae5ea0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)67362652));
    t1025 = (int)(t1020 + (int)4);
    t1023 = (int)(*(int*)((char*)(t1025)));
    t1024 = (int)(*(int*)((char*)(t1025) + 4));
    if (t1023 != t1024) {
        do {
            t1026 = (int)(*(int*)((char*)(t1023)));
            t1025 = (int)((C_00bfdf80*)(((int)(t1026))))->FUN_00bfdf80();
            if (t1025 == t1006) {
                t15 = (float)((C_00bfde50*)(((int)(t1026))))->FUN_00bfde50((unsigned int)((int)(a4)));
                v_l4 = (float)((t15 + v_l4));
            }
            t1023 = (int)(t1023 + (int)4);
        } while (t1023 != t1024);
    }
    return (float)(v_l4);
}

