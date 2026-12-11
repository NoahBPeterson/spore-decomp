// 0x00614dc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00614050/s00614050.cpp, src/game/SPEditors/SPPollinatorServerResponse.cpp.
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
extern "C" int __cdecl FUN_005e9260(...);
struct C_00614990 { void FUN_00614990(unsigned int); };
extern "C" void __cdecl FUN_009216a0(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_00614dc0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1026;
    char* __restrict rp_self = (char*)(self);
    char* __restrict rp_a4 = (char*)(a4);
    char* __restrict rp_a8 = (char*)(a8);
    char* __restrict rp_a12 = (char*)(a12);
    t1006 = (int)((int)(self));
    do {
        if ((unsigned char)(a16) == (unsigned char)0) {
            t1007 = (int)(t1006 + (int)4);
            if ((int)(a8) != t1007) {
                t1008 = (int)(*(int*)(rp_a8 + 20));
                t1010 = (int)(*(int*)(rp_a8 + 16));
                t1011 = (int)(*(int*)(rp_a12 + 4));
                t1012 = (int)(*(int*)(rp_a12));
                t1013 = (int)FUN_005e9260((unsigned int)(t1012), (unsigned int)(t1011), (unsigned int)(t1010), (unsigned int)(t1008));
                if (t1013 >= (int)0) {
                    t1016 = (int)((int)1);
                    break;
                }
            }
        }
        t1016 = (int)((int)0);
    } while (0);
    t1017 = (int)FUN_00f473a0((unsigned int)((int)48), (unsigned int)((int)g_013eb430), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    t1020 = (int)(t1017);
    t1021 = (int)(t1020 + (int)16);
    if (t1021 != (int)0) {
        ((C_00614990*)(t1021))->FUN_00614990((unsigned int)((int)(a12)));
    }
    t1026 = (int)(t1006 + (int)4);
    FUN_009216a0((unsigned int)(t1020), (unsigned int)((int)(a8)), (unsigned int)(t1026), (unsigned int)(t1016));
    *(int*)(rp_self + 20) += (int)1;
    *(int*)(rp_a4) = (int)(t1020);
    return (int)((int)(a4));
}
