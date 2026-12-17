// 0x00c04140: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c035f0/s00c035f0.cpp, src/game/SPGonzago/_at_00c00000.cpp.
extern "C" unsigned char g_01582e28[];
extern "C" unsigned char g_01582e2c[];
extern "C" int __cdecl FUN_00401090(...);
struct C_004e0050 { int FUN_004e0050(unsigned int, unsigned int); };
extern "C" float __cdecl FUN_00c03440(...);
struct C_00c0b770 { int FUN_00c0b770(); };
struct C_00c0b8d0 { int FUN_00c0b8d0(); };

extern "C" float __fastcall FUN_00c04140(char* self, int edx_unused, int a4)
{
    int x4;
    float t1001;
    int t1003;
    float v_l4;
    int t1011;
    float t1014;
    int t1015;
    int t1016;
    float t1019;
    unsigned char t10;
    int t1021;
    int t1022;
    float t14;
    float t15;
    float t1028;
    int t1030;
    t1001 = 100.0f;
    t1003 = (int)((int)(self));
    v_l4 = t1001;
    if (((int)(*(int*)((char*)(t1003) + 5748))) != (int)0) {
        if ((int)*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 5748)))) + 136) != (int)0) {
            t1011 = (int)((C_004e0050*)((int)FUN_00401090()))->FUN_004e0050((unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 5748)))) + 136)))), (unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 5748)))) + 240)))));
            if (t1011 != (int)0) {
                if ((unsigned char)(a4) != (unsigned char)0) {
                    t1014 = *(float*)((char*)(t1011) + 804);
                } else {
                    t1014 = *(float*)((char*)(t1011) + 800);
                }
                v_l4 = t1014;
            }
        }
    }
    t1015 = (int)(t1003);
    t1016 = (int)((C_00c0b770*)(t1015))->FUN_00c0b770();
    do {
        if ((unsigned char)(t1016) == (unsigned char)0) {
            t1019 = *(float*)g_01582e28;
        } else {
            t10 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1003) + 2904) & (unsigned char)1);
            if (t10 == (unsigned char)0) {
                break;
            }
            t1019 = *(float*)g_01582e2c;
        }
        v_l4 = t1019 * v_l4;
    } while (0);
    t1021 = (int)(t1003);
    t1022 = (int)((C_00c0b8d0*)(t1021))->FUN_00c0b8d0();
    t14 = (float)FUN_00c03440((unsigned int)(t1022));
    t15 = t14 * v_l4;
    t1028 = 1.0f;
    *(float*)&(x4) = t15;
    v_l4 = t1028;
    if (!(!(t15 > (float)1))) {
        t1030 = (int)((int)&x4);
    } else {
        t1030 = (int)((int)&v_l4);
    }
    return *(float*)((char*)(t1030));
}
