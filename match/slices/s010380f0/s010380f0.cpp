// 0x010380f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010377f0/s010377f0.cpp, src/game/SPGonzago/SPSpaceTradeRouteManager.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_009216a0(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct C_01037a60 { void FUN_01037a60(unsigned int); };

extern "C" int __fastcall FUN_010380f0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1022;
    t1006 = (int)((int)(self));
    do {
        if ((unsigned char)(a16) == (unsigned char)0) {
            t1007 = (int)(t1006 + (int)4);
            if ((int)(a8) != t1007) {
                t1009 = (int)(*(int*)((char*)((int)(a12))));
                t1010 = (int)(*(int*)((char*)((int)(a8)) + 16));
                if ((unsigned int)(t1010) <= (unsigned int)(t1009)) {
                    if ((unsigned int)(t1010) < (unsigned int)(t1009) || (t1011 = (int)(*(int*)((char*)((int)(a12)) + 4)), (unsigned int)(t1011) >= (unsigned int)*(int*)((char*)((int)(a8)) + 20))) {
                        t1012 = (int)((int)1);
                        break;
                    }
                }
            }
        }
        t1012 = (int)((int)0);
    } while (0);
    t1013 = (int)FUN_00f473a0((unsigned int)((int)68), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    t1016 = (int)(t1013);
    t1017 = (int)(t1016 + (int)16);
    if (t1017 != (int)0) {
        ((C_01037a60*)(t1017))->FUN_01037a60((unsigned int)((int)(a12)));
    }
    t1022 = (int)(t1006 + (int)4);
    FUN_009216a0((unsigned int)(t1016), (unsigned int)((int)(a8)), (unsigned int)(t1022), (unsigned int)(t1012));
    *(int*)((char*)(t1006) + 20) += (int)1;
    *(int*)((char*)((int)(a4))) = (int)(t1016);
    return (int)((int)(a4));
}
