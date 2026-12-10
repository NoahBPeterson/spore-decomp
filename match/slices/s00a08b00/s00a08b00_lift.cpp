// 0x00a08b00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a08b00/s00a08b00.cpp, src/game/SPCreatureAnim/SPCreatureAnimManager.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
extern "C" void __cdecl FUN_009216a0(...);
struct C_009b3450 { void FUN_009b3450(); };
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_R { int m0; il2c_R(int a0) : m0(a0) {} };
struct D_00a08b00 { il2c_R FUN_00a08b00(int a8, int a12, int a16); };
il2c_R D_00a08b00::FUN_00a08b00(int a8, int a12, int a16)
{
    int t1006;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1024;
    t1006 = (int)((int)(this));
    do {
        if ((unsigned char)(a16) == (unsigned char)0) {
            t1008 = (int)(t1006 + (int)4);
            if ((int)(a8) != t1008) {
                if ((unsigned __int64)*(__int64*)((char*)((int)(a12))) >= (unsigned __int64)*(__int64*)((char*)((int)(a8)) + 16)) {
                    t1011 = (int)((int)1);
                    break;
                }
            }
        }
        t1011 = (int)((int)0);
    } while (0);
    t1012 = (int)FUN_00f473a0((unsigned int)((int)32), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    t1015 = (int)(t1012);
    t1016 = (int)(t1015 + (int)16);
    if (t1016 != (int)0) {
        t1017 = (int)(*(int*)((char*)((int)(a12))));
        *(int*)((char*)(t1016)) = (int)(t1017);
        t1018 = (int)(*(int*)((char*)((int)(a12)) + 4));
        *(int*)((char*)(t1016) + 4) = (int)(t1018);
        t1019 = (int)(*(int*)((char*)((int)(a12)) + 8));
        *(int*)((char*)(t1016) + 8) = (int)(t1019);
        if (t1019 != (int)0) {
            ((C_009b3450*)(t1019))->FUN_009b3450();
        }
    }
    t1024 = (int)(t1006 + (int)4);
    FUN_009216a0((unsigned int)(t1015), (unsigned int)((int)(a8)), (unsigned int)(t1024), (unsigned int)(t1011));
    *(int*)((char*)(t1006) + 20) += (int)1;
    return il2c_R((t1015));
}

