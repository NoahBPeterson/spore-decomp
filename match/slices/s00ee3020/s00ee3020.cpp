// 0x00ee3020: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ee2860/s00ee2860.cpp, src/game/SPEditors/_at_00ee0000.cpp.
extern "C" unsigned char g_016c7aa4[];
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00e09c90 { int FUN_00e09c90(unsigned int); };
extern "C" void __cdecl FUN_00ee2960(unsigned int, unsigned int, unsigned char, unsigned int);
extern "C" int __cdecl FUN_00efc520(...);
struct C_00f3be60 { int FUN_00f3be60(unsigned int); };

extern "C" void __fastcall FUN_00ee3020(char* self, int edx_unused)
{
    int t1000;
    int t1002;
    int t1028;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1023;
    int t1024;
    int t1026;
    int t1027;
    unsigned char t1030;
    int t1033;
    t1000 = (int)((int)(*(int*)g_016c7aa4));
    t1002 = (int)(*(int*)((char*)(t1000) + 116));
    t1028 = (int)((int)(self));
    if (t1002 != (int)0) {
        t1007 = (int)FUN_00efc520();
        t1010 = (int)(t1002);
        t1011 = (int)((C_00f3be60*)(t1010))->FUN_00f3be60((unsigned int)(t1007));
        t1014 = (int)(t1011);
        t1015 = (int)(*(int*)((char*)(t1014) + 136));
        t1016 = (int)(t1015 - (int)*(int*)((char*)(t1014) + 132));
        t1023 = (int)(t1016 / (int)392);
        t1024 = (int)((int)0);
        do {
            if (t1024 < t1023) {
                t1026 = (int)(*(int*)((char*)(t1014) + 132));
                t1027 = (int)(t1026 + (t1024*392));
            } else {
                t1027 = (int)((int)0);
            }
            t1030 = (unsigned char)((int)(t1024) == (int)(t1023));
            t1033 = (int)(t1028 + (int)76);
            FUN_00ee2960((unsigned int)((int)((C_008105b0*)((int)((C_00e09c90*)(t1033))->FUN_00e09c90((unsigned int)(t1024))))->FUN_008105b0((unsigned int)((int)(t1024 + (int)118869472)), (unsigned int)((int)1))), (unsigned int)(t1027), (unsigned char)(t1030), (unsigned int)((int)(*(unsigned char*)((char*)(t1028) + 198))));
            t1024 = (int)(t1024 + (int)1);
        } while (t1024 < (int)3);
    }
    return;
}
