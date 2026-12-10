// 0x006bb0b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006ba2f0/s006ba2f0.cpp, src/game/SPEngine/_at_006b0000.cpp.
extern "C" unsigned char g_013cc6d8[];
extern "C" unsigned char g_01409f7c[];
extern "C" unsigned char g_01409f88[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
void __cdecl FUN_0041e050(...);
struct C_006b5060 { void FUN_006b5060(); };
struct C_006b5240 { void FUN_006b5240(); };
struct C_006b54b0 { int FUN_006b54b0(unsigned int, unsigned int, unsigned int); };
struct C_006b55c0 { int FUN_006b55c0(); };
void __cdecl FUN_00f47380(...) throw();
struct G1_006bb0b0 {
    int v_l32[5];
    __forceinline G1_006bb0b0() {
        ((C_006b5060*)((int)((int)&v_l32)))->FUN_006b5060();
    }
    __forceinline ~G1_006bb0b0() {
        ((C_006b5240*)((int)((int)&v_l32)))->FUN_006b5240();
    }
};
struct G0_006bb0b0 {
    int v_l48[4];
    __forceinline G0_006bb0b0() {
        (*(int*)&v_l48[0]) = (int)((int)g_01667bac);
        (*(int*)&v_l48[1]) = (int)((int)g_01667bac);
        (*(int*)&v_l48[2]) = (int)((int)g_01667bae);
    }
    __forceinline ~G0_006bb0b0() {
        int t1036;
        int t1037;
        int t1038;
        int t1039;
        t1036 = (int)((*(int*)&v_l48[2]));
        t1037 = (int)((*(int*)&v_l48[0]));
        t1038 = (int)(t1036 - t1037);
        t1039 = (int)(t1038 & (int)(-2));
        if (t1039 > (int)2) {
            if (t1037 != (int)0) {
                FUN_00f47380((unsigned int)(t1037));
            }
        }
    }
};

void __cdecl FUN_006bb0b0(int a4, int a8, int a12)
{
    int t1005;
    int t1016;
    int t1021;
    int t1025;
    int t1028;
    t1005 = (int)((int)335872);
    switch ((unsigned int)((int)(a12))) {
      case 2:
        t1005 = (int)((int)335888);
        break;
      case 1:
        t1005 = (int)((int)335920);
        break;
      case 0:
        t1005 = (int)((int)335936);
    }
    G0_006bb0b0 o0;
    FUN_0041e050((unsigned int)((int)((int)&o0.v_l48)), (unsigned int)((int)g_01409f88), (unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    t1016 = (int)((int)g_01409f7c);
    {
        G1_006bb0b0 o1;
        t1021 = (int)((C_006b54b0*)((int)((int)&o1.v_l32)))->FUN_006b54b0((unsigned int)((int)(-1932232315)), (unsigned int)((int)131195930), (unsigned int)((int)0));
        if ((unsigned char)(t1021) != (unsigned char)0) {
            t1025 = (int)((C_006b55c0*)((int)((int)&o1.v_l32)))->FUN_006b55c0();
            t1016 = (int)(t1025);
        }
        t1028 = (int)((*(int*)&o0.v_l48[0]));
        ((void (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc6d8))((unsigned int)((int)0), (unsigned int)(t1028), (unsigned int)(t1016), (unsigned int)(t1005));
    }
    return;
}
