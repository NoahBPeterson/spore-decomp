// 0x00c4c4b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPMissionBiosphere.cpp.
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" unsigned char g_016e0d08[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_004558a0 { void FUN_004558a0(unsigned int, unsigned int); };
struct C_00a1ad60 { int FUN_00a1ad60(); };
extern "C" int __cdecl FUN_00b3d3e0(...);
struct C_00c47d80 { void FUN_00c47d80(); };
struct C_00c487d0 { void FUN_00c487d0(unsigned int, unsigned int); };
struct C_00dd67d0 { void FUN_00dd67d0(unsigned int, unsigned int); };
struct C_00dd6ac0 { void FUN_00dd6ac0(unsigned int, float); };
struct C_00dd6df0 { void FUN_00dd6df0(unsigned int, unsigned int); };
struct C_00dd8640 { int FUN_00dd8640(unsigned int, unsigned int, unsigned int, unsigned int, unsigned char, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00ffbe50(...);

extern "C" void __fastcall FUN_00c4c4b0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int v_l16[4];
    int t1003;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int v_l32[4];
    int t1013;
    int t1014;
    int t1019;
    int t1020;
    int t1026;
    unsigned char t1032;
    int t13;
    unsigned char t1034;
    int t1040;
    int t1044;
    int t1066;
    int t1067;
    int t1068;
    int t1075;
    int t1076;
    int t1077;
    int t1078;
    t1002 = (int)((int)(self));
    (*(int*)&v_l16[0]) = (int)((int)1812965780);
    (*(int*)&v_l16[1]) = (int)((int)1581317305);
    (*(int*)&v_l16[2]) = (int)((int)(-2003818768));
    (*(int*)&v_l16[3]) = (int)((int)(-871753669));
    t1003 = (int)FUN_00ffbe50();
    t1006 = (int)(t1003);
    t1007 = (int)((C_00a1ad60*)(t1006))->FUN_00a1ad60();
    t1010 = (int)((int)(*(int*)g_016e0d08));
    *(int*)((char*)(t1010) + 48) = (int)(t1007);
    t1011 = (int)((int)g_01667bac);
    t1012 = (int)((int)&v_l32);
    (*(int*)&v_l32[0]) = (int)(t1011);
    (*(int*)&v_l32[1]) = (int)(t1011);
    t1013 = (int)((int)(a8));
    t1014 = (int)(t1002);
    (*(int*)&v_l32[2]) = (int)((int)g_01667bae);
    ((C_00c487d0*)(t1014))->FUN_00c487d0((unsigned int)(t1013), (unsigned int)(t1012));
    if ((int)(a4) == (int)2) {
        t1019 = (int)(t1002 + (int)568);
        t1020 = (int)((int)&v_l32);
        if (t1020 != t1019) {
            ((C_00423650*)(t1019))->FUN_00423650((unsigned int)((int)((*(int*)&v_l32[0]))), (unsigned int)((int)((*(int*)&v_l32[1]))));
        }
        t1026 = (int)(t1002);
        ((C_00c47d80*)(t1026))->FUN_00c47d80();
    } else {
        do {
            if ((int)(a4) != (int)1) {
                if ((int)(a4) != (int)3) {
                    t1032 = (unsigned char)((int)0);
                    break;
                }
            }
            t1032 = (unsigned char)((int)1);
        } while (0);
        t13 = (int)((int)&v_l16);
        t1034 = (unsigned char)((int)(t1032) == (int)((int)0));
        t1040 = (int)((C_00dd8640*)((int)FUN_00b3d3e0()))->FUN_00dd8640((unsigned int)((int)(*(int*)((char*)(t13) + ((int)(a4))*4))), (unsigned int)((int)320511828), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned char)(t1034), (unsigned int)((int)0));
        t1044 = (int)(t1040);
        ((C_00dd6df0*)((int)FUN_00b3d3e0()))->FUN_00dd6df0((unsigned int)(t1044), (unsigned int)((int)((*(int*)&v_l32[0]))));
        ((C_00dd67d0*)((int)FUN_00b3d3e0()))->FUN_00dd67d0((unsigned int)(t1044), (unsigned int)((int)1));
        ((C_00dd6ac0*)((int)FUN_00b3d3e0()))->FUN_00dd6ac0((unsigned int)(t1044), (float)((float)(-1.0f)));
        if (t1032 == (unsigned char)0) {
            t1066 = (int)(*(int*)((char*)(t1002) + 312));
            t1067 = (int)(t1002 + (int)308);
            *(int*)&(a8) = (int)(t1044);
            if ((unsigned int)(t1066) < (unsigned int)*(int*)((char*)(t1067) + 8)) {
                t1068 = (int)(t1066 + (int)4);
                *(int*)((char*)(t1067) + 4) = (int)(t1068);
                if (t1066 != (int)0) {
                    *(int*)((char*)(t1066)) = (int)(t1044);
                }
            } else {
                ((C_004558a0*)(t1067))->FUN_004558a0((unsigned int)(t1066), (unsigned int)((int)((int)&a8)));
            }
        }
    }
    t1075 = (int)((*(int*)&v_l32[2]));
    t1076 = (int)((*(int*)&v_l32[0]));
    t1077 = (int)(t1075 - t1076);
    t1078 = (int)(t1077 & (int)(-2));
    if (t1078 > (int)2) {
        if (t1076 != (int)0) {
            FUN_00f47380((unsigned int)(t1076));
        }
    }
    return;
}
