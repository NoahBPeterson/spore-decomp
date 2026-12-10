// 0x00976550: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00975ea0/s00975ea0.cpp, src/game/UTFSpore_Win32/Grid.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
extern "C" void __cdecl FUN_009216a0(...);
struct C_00975610 { void FUN_00975610(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_R { int m0; il2c_R(int a0) : m0(a0) {} };
struct D_00976550 { il2c_R FUN_00976550(int a8, int a12, int a16); };
il2c_R D_00976550::FUN_00976550(int a8, int a12, int a16)
{
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1024;
    t1006 = (int)((int)(this));
    do {
        if ((unsigned char)(a16) == (unsigned char)0) {
            t1007 = (int)(t1006 + (int)4);
            if ((int)(a8) != t1007) {
                t1009 = (int)(*(int*)((char*)((int)(a12))));
                if (t1009 >= (int)*(int*)((char*)((int)(a8)) + 16)) {
                    t1010 = (int)((int)1);
                    break;
                }
            }
        }
        t1010 = (int)((int)0);
    } while (0);
    t1011 = (int)FUN_00f473a0((unsigned int)((int)52), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    t1014 = (int)(t1011);
    t1015 = (int)(t1014 + (int)16);
    if (t1015 != (int)0) {
        t1017 = (int)(*(int*)((char*)((int)(a12))));
        *(int*)((char*)(t1015)) = (int)(t1017);
        t1018 = (int)(*(int*)((char*)((int)(a12)) + 4));
        t1019 = (int)((int)(a12) + (int)8);
        t1020 = (int)(t1015 + (int)8);
        *(int*)((char*)(t1015) + 4) = (int)(t1018);
        ((C_00975610*)(t1020))->FUN_00975610((unsigned int)(t1019));
    }
    t1024 = (int)(t1006 + (int)4);
    FUN_009216a0((unsigned int)(t1014), (unsigned int)((int)(a8)), (unsigned int)(t1024), (unsigned int)(t1010));
    *(int*)((char*)(t1006) + 20) += (int)1;
    return il2c_R((t1014));
}

