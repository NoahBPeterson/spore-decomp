// 0x006b67b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006b5770/s006b5770.cpp, src/game/SPEngine/SPStringManager.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013ebc58[];
struct C_006b6690 { void FUN_006b6690(unsigned int); };
struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_006b67b0(char* self, int edx_unused, int a4, int a8, int a12)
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
    int t1026;
    int t1028;
    int t1029;
    int t1031;
    unsigned int t1033;
    int t1034;
    int t1038;
    int t20;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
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
    if (t1016 != (int)0) {
        do {
            if (t1002 == (int)*(int*)((char*)(t1016))) {
                *(int*)((char*)((int)(a4))) = (int)(t1016);
                *(int*)((char*)((int)(a4)) + 4) = (int)(t1015);
                *(unsigned char*)((char*)((int)(a4)) + 8) = (unsigned char)((int)0);
                return (int)((int)(a4));
            }
            t1016 = (int)(*(int*)((char*)(t1016) + 4));
        } while (t1016 != (int)0);
    }
    t1017 = (int)(*(int*)((char*)(t1006) + 12));
    t1018 = (int)((int)&v_l8);
    t1019 = (int)(t1006 + (int)16);
    ((C_00921440*)(t1019))->FUN_00921440((unsigned int)(t1018), (unsigned int)(t1009), (unsigned int)(t1017), (unsigned int)((int)1));
    t1023 = (int)FUN_00f473a0((unsigned int)((int)8), (unsigned int)((int)g_013ebc58), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    t1026 = (int)(t1023);
    if (t1026 != (int)0) {
        t1028 = (int)(*(int*)((char*)((int)(a8))));
        *(int*)((char*)(t1026)) = (int)(t1028);
    }
    *(int*)((char*)(t1026) + 4) = (int)((int)0);
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        t1029 = (int)((*(int*)&v_l8[1]));
        t1031 = (int)(t1002);
        t1033 = (unsigned int)((unsigned int)(t1031) % (unsigned int)(t1029));
        t1034 = (int)(t1006);
        t1014 = (int)((int)(t1033));
        ((C_006b6690*)(t1034))->FUN_006b6690((unsigned int)(t1029));
    }
    t1038 = (int)(*(int*)((char*)(t1006) + 4));
    t20 = (int)(t1014 * (int)4);
    t1039 = (int)(t20);
    t1040 = (int)(*(int*)((char*)(t1039) + t1038));
    *(int*)((char*)(t1026) + 4) = (int)(t1040);
    t1041 = (int)(*(int*)((char*)(t1006) + 4));
    *(int*)((char*)(t1039) + t1041) = (int)(t1026);
    *(int*)((char*)(t1006) + 12) += (int)1;
    t1042 = (int)(*(int*)((char*)(t1006) + 4));
    t1043 = (int)(t1042 + t1039);
    *(int*)((char*)((int)(a4))) = (int)(t1026);
    *(int*)((char*)((int)(a4)) + 4) = (int)(t1043);
    *(unsigned char*)((char*)((int)(a4)) + 8) = (unsigned char)((int)1);
    return (int)((int)(a4));
}

