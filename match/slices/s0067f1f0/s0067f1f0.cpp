// 0x0067f1f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPCheatManager.cpp.
extern "C" unsigned char g_013cc4dc[];
struct C_0067eef0 { int FUN_0067eef0(unsigned int); };
extern "C" void __cdecl FUN_009216a0(...);

struct il2c_R { int m0; il2c_R(int a0) : m0(a0) {} };
struct D_0067f1f0 { il2c_R FUN_0067f1f0(int a8, int a12, int a16); };
il2c_R D_0067f1f0::FUN_0067f1f0(int a8, int a12, int a16)
{
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    t1007 = (int)((int)(this));
    do {
        if ((unsigned char)(a16) == (unsigned char)0) {
            t1008 = (int)(t1007 + (int)4);
            if ((int)(a8) != t1008) {
                t1009 = (int)(*(int*)((char*)((int)(a8)) + 16));
                t1010 = (int)(*(int*)((char*)((int)(a12))));
                t1011 = (int)((int (__cdecl*)(...))(*(int*)g_013cc4dc))(t1010, t1009);
                if (t1011 >= (int)0) {
                    t1014 = (int)((int)1);
                    break;
                }
            }
        }
        t1014 = (int)((int)0);
    } while (0);
    t1015 = (int)(t1007);
    t1016 = (int)((C_0067eef0*)(t1015))->FUN_0067eef0((unsigned int)((int)(a12)));
    t1019 = (int)(t1007 + (int)4);
    t1020 = (int)(t1016);
    FUN_009216a0((unsigned int)(t1020), (unsigned int)((int)(a8)), (unsigned int)(t1019), (unsigned int)(t1014));
    *(int*)((char*)(t1007) + 20) += (int)1;
    return il2c_R((t1020));
}

