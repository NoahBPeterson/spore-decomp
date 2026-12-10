// 0x00ba4600: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ba3860/s00ba3860.cpp, src/game/SPGonzago/_at_00ba0000.cpp.
extern "C" void __cdecl FUN_00accc30(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
struct il2c_gm0 { int m(unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int);

struct C_0060d860 { int FUN_0060d860(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00675250(...);
struct C_00676e90 { void FUN_00676e90(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067cb30(...);
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" void __cdecl FUN_00b97600(...);
extern "C" void __cdecl FUN_00ba5e10(...);
struct C_00c04590 { int FUN_00c04590(); };
struct C_00c0bc00 { int FUN_00c0bc00(); };
struct C_00c6ad30 { void FUN_00c6ad30(); };

extern "C" void __cdecl FUN_00ba4600(int a4)
{
    int t1006;
    int t1009;
    int t1015;
    int t1023;
    int t1026;
    int t1034;
    int t1038;
    int t1043;
    int t1041;
    int t1042;
    int t1044;
    int t1050;
    int t1056;
    if ((int)(a4) != (int)0) {
        t1006 = (int)(((il2c_gm0*)(((int)((int)(a4)))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 12))))((unsigned int)((int)(-805081592)));
        t1009 = (int)(t1006);
        if (t1009 != (int)0) {
            ((C_00676e90*)(((int)FUN_00675250())))->FUN_00676e90((unsigned int)((int)(-1795825544)), (unsigned int)((int)1));
            FUN_00ba5e10((unsigned int)((int)(a4)), (unsigned int)((int)6));
            t1023 = (int)((C_00c04590*)(((int)(t1009))))->FUN_00c04590();
            t1026 = (int)(t1023);
            FUN_00b97600((unsigned int)(((int)(*(int*)((char*)(t1026) + 140)))), (unsigned int)(((int)(*(int*)((char*)(t1026) + 136)))), (unsigned int)(((int)(*(int*)((char*)(t1026) + 240)))), (unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 2848)))));
            t1034 = (int)FUN_00b3d300();
            t1038 = (int)((C_00b21340*)(((int)(t1034))))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00accc30), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)29245838));
            t1043 = (int)(t1038 + (int)4);
            t1041 = (int)(*(int*)((char*)(t1043)));
            t1042 = (int)(*(int*)((char*)(t1043) + 4));
            if (t1041 != t1042) {
                do {
                    t1044 = (int)(*(int*)((char*)(t1041)));
                    if (((int)(*(int*)((char*)(t1044) + 164))) == (int)*(int*)((char*)(t1026) + 164)) {
                        ((C_00c6ad30*)(t1044))->FUN_00c6ad30();
                    }
                    t1041 = (int)(t1041 + (int)4);
                } while (t1041 != t1042);
            }
            t1050 = (int)((C_00c0bc00*)(((int)(t1009))))->FUN_00c0bc00();
            t1006 = (int)((C_0060d860*)(((int)FUN_0067cb30())))->FUN_0060d860((unsigned int)((int)(-1415361279)), (unsigned int)(t1050));
        }
    }
    return;
}

