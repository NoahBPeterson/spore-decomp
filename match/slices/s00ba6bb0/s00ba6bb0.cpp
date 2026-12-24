// 0x00ba6bb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ba6750/s00ba6750.cpp, src/game/SPGonzago/_at_00ba0000.cpp.
extern "C" unsigned char g_013ef54c[];
extern "C" unsigned char g_0156c638[];
struct C_005c65e0 { int FUN_005c65e0(); };
struct C_00801920 { int FUN_00801920(); };
extern "C" void __cdecl FUN_00b3d2a0(...);
struct C_00bb9ae0 { int FUN_00bb9ae0(); };
struct C_00bb9af0 { int FUN_00bb9af0(unsigned int); };
struct C_00bb9c60 { int FUN_00bb9c60(); };
struct C_00bba900 { int FUN_00bba900(); };
extern "C" float __cdecl FUN_010434c0(...);

extern "C" bool __cdecl FUN_00ba6bb0(int a4, int a8, int a12, int a16)
{
    int t1004;
    int t1013;
    int t1024;
    int t1029;
    int t1030;
    int t1035;
    int t1036;
    float t1039;
    float t1041;
    float t1042;
    float t30;
    float t1043;
    float v_l4;
    float t26;
    float v_l8;
    float t1055;
    bool t1061;
    t1004 = (int)((C_00801920*)(((int)((int)(a8)))))->FUN_00801920();
    if (((int)((int)*(int*)((char*)((int)(a12))) & ((int)(((int)((int)1)) << (((int)(((int)(t1004)) & (int)31))))))) != (int)0) {
        t1013 = (int)((C_00bb9ae0*)(((int)((int)(a8)))))->FUN_00bb9ae0();
        if (((int)((int)*(int*)((char*)((int)(a12)) + 4) & ((int)(((int)((int)1)) << (((int)(((int)(t1013)) & (int)31))))))) != (int)0) {
            if (((unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a12)) + 8) & (unsigned char)1)) != (unsigned char)0) {
                FUN_00b3d2a0();
                if ((unsigned char)*(unsigned char*)((char*)((int)(a8)) + 172) != (unsigned char)0) {
                    t1061 = false;
                    return (bool)(t1061);
                }
                t1024 = (int)((C_00bb9c60*)(((int)((int)(a8)))))->FUN_00bb9c60();
                if ((unsigned char)(t1024) != (unsigned char)0) {
                    t1061 = false;
                    return (bool)(t1061);
                }
            }
            if (!(((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)((int)(a12)) + 8)))) >> (int)1))) & (unsigned char)1)) != (unsigned char)0 && (t1029 = (int)((int)(a8)), t1030 = (int)((C_00bba900*)(t1029))->FUN_00bba900(), (unsigned char)(t1030) == (unsigned char)0))) {
                if (!(((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)((int)(a12)) + 8)))) >> (int)2))) & (unsigned char)1)) != (unsigned char)0 && (t1035 = (int)((int)(a8)), t1036 = (int)((C_00bb9af0*)(t1035))->FUN_00bb9af0((unsigned int)((int)131072)), (unsigned char)(t1036) == (unsigned char)0))) {
                    t1039 = *(float*)((char*)((int)(a12)) + 12);
                    t1041 = (float)0;
                    if (t1039 >= t1041) {
                        t1042 = t1039 * t1039;
                    } else {
                        t1042 = -1.0f;
                    }
                    t30 = t1042;
                    t1043 = *(float*)((char*)((int)(a12)) + 16);
                    if (!(t1043 > t1041)) {
                        t1043 = *(float*)g_0156c638 * *(float*)g_013ef54c;
                    }
                    v_l4 = t1043 * t1043;
                    t26 = (float)FUN_010434c0((unsigned int)((int)((C_005c65e0*)(((int)((int)(a8)))))->FUN_005c65e0()), (unsigned int)((int)(a4)));
                    v_l8 = t26;
                    t1055 = v_l8;
                    if ((int)(a16) != (int)0) {
                        *(float*)((char*)((int)(a16))) = t1055;
                    }
                    if (!(t30 >= t1055)) {
                        if (!(t1055 >= v_l4)) {
                            return (bool)((true));
                        }
                    }
                }
            }
        }
    }
    t1061 = false;
    return (bool)(t1061);
}
