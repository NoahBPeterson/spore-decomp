// 0x00c31550: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c308b0/s00c308b0.cpp, src/game/SPGonzago/SPEmpire.cpp.
struct il2c_bi_fff { float m0; float m1; float m2; __forceinline il2c_bi_fff(const float& p0, const float& p1, const float& p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff(const il2c_bi_fff&); };

struct C_005c65e0 { int FUN_005c65e0(); };
struct C_00aeb3e0 { int FUN_00aeb3e0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d4a0(...);
struct C_00bb5ae0 { int FUN_00bb5ae0(unsigned int); };
struct C_00c313d0 { int FUN_00c313d0(il2c_bi_fff); };
struct C_00c7a710 { int FUN_00c7a710(unsigned int); };
struct C_00c7a770 { int FUN_00c7a770(unsigned int); };
struct C_00c7bba0 { void FUN_00c7bba0(unsigned int); };
struct C_00ce6950 { int FUN_00ce6950(); };
struct C_00f67d90 { int FUN_00f67d90(); };
extern "C" int __cdecl FUN_01021080(...);
extern "C" int __cdecl FUN_01021240(...);

extern "C" void __fastcall FUN_00c31550(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1013;
    int t1019;
    int t1022;
    int t1025;
    int t1028;
    int t1040;
    int t1051;
    int t1054;
    int t1055;
    int t1059;
    int t1060;
    int t1063;
    int t1068;
    int t1071;
    int t1072;
    int t1073;
    t1002 = (int)self;
    t1003 = (int)(*(int*)((char*)(t1002) + 132));
    t1013 = (int)((C_00c7a770*)((int)((C_00f67d90*)((int)FUN_00b3d300()))->FUN_00f67d90()))->FUN_00c7a770((unsigned int)(t1003));
    if ((unsigned char)(t1013) == (unsigned char)0) {
        FUN_01021240();
        t1019 = (int)FUN_01021080();
        if (t1019 != (int)2) {
            t1022 = (int)FUN_01021240();
            t1025 = (int)(t1022);
            t1013 = (int)((C_00b1fdb0*)(t1025))->FUN_00b1fdb0();
            if (t1013 == (int)*(int*)((char*)(t1002) + 132)) {
                return;
            }
        }
        t1028 = (int)(*(int*)((char*)(t1002) + 132));
        ((C_00c7bba0*)((int)((C_00f67d90*)((int)FUN_00b3d300()))->FUN_00f67d90()))->FUN_00c7bba0((unsigned int)(t1028));
        t1040 = (int)(*(int*)((char*)(t1002) + 132));
        t1013 = (int)((C_00c7a710*)((int)((C_00f67d90*)((int)FUN_00b3d300()))->FUN_00f67d90()))->FUN_00c7a710((unsigned int)(t1040));
        if ((unsigned char)(t1013) == (unsigned char)0) {
            t1051 = (int)FUN_01021240();
            t1054 = (int)(t1051);
            t1055 = (int)((C_005c65e0*)(t1054))->FUN_005c65e0();
            t1059 = (int)(t1002);
            t1060 = (int)((C_00c313d0*)(t1059))->FUN_00c313d0((il2c_bi_fff(*(float*)((char*)(t1055)), *(float*)((char*)(t1055) + 4), *(float*)((char*)(t1055) + 8))));
            t1063 = (int)(t1060);
            t1068 = (int)((C_00bb5ae0*)((int)FUN_00b3d2a0()))->FUN_00bb5ae0((unsigned int)(t1063));
            t1071 = (int)(*(int*)((char*)(t1002) + 132));
            t1072 = (int)(t1068);
            t1013 = (int)((C_00aeb3e0*)((int)FUN_00b3d4a0()))->FUN_00aeb3e0((unsigned int)(t1071), (unsigned int)(t1063), (unsigned int)(((C_00ce6950*)(t1072))->FUN_00ce6950()), (unsigned int)((int)(-1782858756)), (unsigned int)((int)(-1355802068)), (unsigned int)((int)1), (unsigned int)((int)0), (unsigned int)((int)0));
        }
    }
    return;
}
