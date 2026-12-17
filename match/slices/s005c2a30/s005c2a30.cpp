// 0x005c2a30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPEditorPaletteCategoryUI.cpp.
struct C_00572590 { int FUN_00572590(); };
struct C_005c1d10 { int FUN_005c1d10(unsigned int); };
extern "C" int __cdecl FUN_0067dea0(...);

extern "C" int __fastcall FUN_005c2a30(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1034;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1019;
    int t3;
    int t1021;
    int t1024;
    int t1025;
    int t1031;
    t1005 = (int)((int)0);
    t1006 = (int)((int)(self));
    t1034 = (int)(t1005);
    t1007 = (int)FUN_0067dea0();
    t1010 = (int)(t1007);
    t1011 = (int)((C_00572590*)(t1010))->FUN_00572590();
    t1014 = (int)(t1011);
    t1015 = (int)(*(int*)((char*)(t1014) + 4));
    t1016 = (int)(t1015 - (int)*(int*)((char*)(t1014)));
    t1017 = (int)(t1016 >> (int)2);
    if (t1017 > t1005) {
        do {
            t1019 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1014))))) + (t1005)*4));
            t3 = (int)(t1005 * (int)4);
            t1021 = (int)(((int)(*(int*)((char*)(t1014)))) + t3);
            if ((int)(a4) == (int)*(int*)((char*)(t1019))) {
                return (int)(t1034);
            }
            t1024 = (int)(*(int*)((char*)(t1006) + 108));
            t1025 = (int)((C_005c1d10*)(t1024))->FUN_005c1d10((unsigned int)((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1021)))))))));
            if (t1025 > (int)0) {
                t1034 = (int)(t1034 + (int)1);
            }
            t1005 = (int)(t1005 + (int)1);
        } while (t1005 < t1017);
    }
    t1031 = (int)((int)(-1));
    return (int)(t1031);
    return (int)(t1034);
}
