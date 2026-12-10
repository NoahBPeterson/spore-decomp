// 0x00ef8cc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ef7d90/s00ef7d90.cpp, src/game/SPEditors/_at_00ef0000.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00ef7c00 { void FUN_00ef7c00(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_00ef8cc0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int v_l8[2];
    int t1002;
    int t1006;
    int t1009;
    int t1010;
    unsigned int t1012;
    int t1013;
    int t1014;
    int t1;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1030;
    int t1031;
    int t1033;
    unsigned int t1035;
    int t1036;
    int t1040;
    int t21;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int il2c_f1;
    t1002 = (int)(*(int*)((char*)((int)(a8))));
    t1006 = (int)((int)(self));
    t1009 = (int)(*(int*)((char*)(t1006) + 8));
    t1010 = (int)(t1002);
    t1012 = (unsigned int)((unsigned int)(t1010) % (unsigned int)(t1009));
    t1013 = (int)(*(int*)((char*)(t1006) + 4));
    t1014 = (int)((int)(t1012));
    t1 = (int)(t1014 * (int)4);
    t1015 = (int)(t1013 + t1);
    t1016 = (int)(*(int*)((char*)(t1015)));
    il2c_f1 = 0;
    if (t1016 != (int)0) {
        do {
            if (t1002 == (int)*(int*)((char*)(t1016))) {
                il2c_f1 = 1;
                break;
            }
            t1016 = (int)(*(int*)((char*)(t1016) + 4));
        } while (t1016 != (int)0);
    }
    if (il2c_f1 == 0) {
        t1017 = (int)(*(int*)((char*)(t1006) + 12));
        t1018 = (int)((int)&v_l8);
        t1019 = (int)(t1006 + (int)16);
        ((C_00921440*)(t1019))->FUN_00921440((unsigned int)(t1018), (unsigned int)(t1009), (unsigned int)(t1017), (unsigned int)((int)1));
        t1023 = (int)(*(int*)((char*)(t1006) + 28));
        if (t1023 != (int)0) {
            t1024 = (int)(*(int*)((char*)(t1023)));
            *(int*)((char*)(t1006) + 28) = (int)(t1024);
        } else {
            t1025 = (int)(*(int*)((char*)(t1006) + 44));
            t1026 = (int)FUN_00f473a0((unsigned int)(t1025), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
            t1023 = (int)(t1026);
        }
        if (t1023 != (int)0) {
            t1030 = (int)(*(int*)((char*)((int)(a8))));
            *(int*)((char*)(t1023)) = (int)(t1030);
        }
        *(int*)((char*)(t1023) + 4) = (int)((int)0);
        if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
            t1031 = (int)((*(int*)&v_l8[1]));
            t1033 = (int)(t1002);
            t1035 = (unsigned int)((unsigned int)(t1033) % (unsigned int)(t1031));
            t1036 = (int)(t1006);
            t1014 = (int)((int)(t1035));
            ((C_00ef7c00*)(t1036))->FUN_00ef7c00((unsigned int)(t1031));
        }
        t1040 = (int)(*(int*)((char*)(t1006) + 4));
        t21 = (int)(t1014 * (int)4);
        t1041 = (int)(t21);
        t1042 = (int)(*(int*)((char*)(t1041) + t1040));
        *(int*)((char*)(t1023) + 4) = (int)(t1042);
        t1043 = (int)(*(int*)((char*)(t1006) + 4));
        *(int*)((char*)(t1041) + t1043) = (int)(t1023);
        *(int*)((char*)(t1006) + 12) += (int)1;
        t1044 = (int)(*(int*)((char*)(t1006) + 4));
        t1045 = (int)(t1044 + t1041);
        *(int*)((char*)((int)(a4))) = (int)(t1023);
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1045);
        *(unsigned char*)((char*)((int)(a4)) + 8) = (unsigned char)((int)1);
        return (int)((int)(a4));
    }
    *(int*)((char*)((int)(a4))) = (int)(t1016);
    *(int*)((char*)((int)(a4)) + 4) = (int)(t1015);
    *(unsigned char*)((char*)((int)(a4)) + 8) = (unsigned char)((int)0);
    return (int)((int)(a4));
}

