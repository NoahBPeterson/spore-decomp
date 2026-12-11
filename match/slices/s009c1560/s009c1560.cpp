// 0x009c1560: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009c0f60/s009c0f60.cpp, src/game/SPCreatureAnim/creature.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
extern "C" void __cdecl FUN_009216a0(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_009c1560 {
    __forceinline void f(int a12) {
        if ((int)this != (int)0) {
            *(int*)((char*)((int)this)) = (int)(((int)(*(int*)((char*)((int)(a12))))));
        }
    }
};

struct il2c_R { int m0; il2c_R(int a0) : m0(a0) {} };
struct D_009c1560 { il2c_R FUN_009c1560(int a8, int a12, int a16); };
il2c_R D_009c1560::FUN_009c1560(int a8, int a12, int a16)
{
    int pa8;
    int t1006;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    pa8 = a8;
    t1006 = (int)((int)(this));
    do {
        if ((unsigned char)(a16) == (unsigned char)0) {
            if ((int)(pa8) != ((int)(t1006 + (int)4))) {
                if ((unsigned int)(((int)(*(int*)((char*)((int)(a12)))))) >= (unsigned int)*(int*)((char*)((int)(pa8)) + 16)) {
                    t1010 = (int)((int)1);
                    break;
                }
            }
        }
        t1010 = (int)((int)0);
    } while (0);
    t1011 = (int)(*(int*)((char*)(t1006) + 24));
    if (t1011 != (int)0) {
        t1012 = (int)(*(int*)((char*)(t1011)));
        *(int*)((char*)(t1006) + 24) = (int)(t1012);
    } else {
        t1013 = (int)(*(int*)((char*)(t1006) + 40));
        t1014 = (int)FUN_00f473a0((unsigned int)(t1013), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1011 = (int)(t1014);
    }
    ((il2c_m1_009c1560*)((int)(t1011 + (int)16)))->f(a12);
    FUN_009216a0((unsigned int)(t1011), (unsigned int)((int)(pa8)), (unsigned int)(((int)(t1006 + (int)4))), (unsigned int)(t1010));
    *(int*)((char*)(t1006) + 20) += (int)1;
    return il2c_R((t1011));
}
