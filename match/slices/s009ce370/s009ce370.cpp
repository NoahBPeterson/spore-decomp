// 0x009ce370: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009cddf0/s009cddf0.cpp, src/game/SPCreatureAnim/gait_dynamics.cpp.
struct il2c_bi_fff { float m0; float m1; float m2; __forceinline il2c_bi_fff(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff(const il2c_bi_fff&); };

extern "C" unsigned char g_0155145c[];
extern "C" float __cdecl FUN_009b3c10(float, float);
struct C_009ce150 { float FUN_009ce150(unsigned int, unsigned int, il2c_bi_fff); };

extern "C" int __fastcall FUN_009ce370(char* self, int edx_unused, float a4, int a8, float a12, float a16, float a20)
{
    float t1002;
    int t1004;
    int t1007;
    int t1009;
    int t1010;
    float t1011;
    float v_l4;
    float t1013;
    float t1014;
    float t1015;
    int t1017;
    float t7;
    float t1021;
    float t1022;
    float t10;
    int t1029;
    t1002 = (float)((float)0);
    t1004 = (int)((int)(*(int*)&a4));
    t1007 = (int)((int)(self));
    *(float*)((char*)(t1004)) = (float)(t1002);
    *(float*)((char*)(t1004) + 4) = (float)(t1002);
    *(float*)((char*)(t1004) + 8) = (float)(t1002);
    t1009 = (int)((int)0);
    t1010 = (int)(t1007 + (int)156);
    do {
        t1011 = (float)(*(float*)((char*)(t1010)));
        v_l4 = (float)(t1011);
        t1013 = (float)((float)(a12));
        t1014 = (float)((float)(a16));
        t1015 = (float)((float)(a20));
        t1017 = (int)(t1007);
        t7 = (float)((C_009ce150*)(t1017))->FUN_009ce150((unsigned int)(t1009), (unsigned int)((int)(a8)), (il2c_bi_fff((float)(t1013), (float)(t1014), (float)(t1015))));
        *(float*)&(a4) = (float)(t7);
        t1021 = (float)((float)(a4));
        t1022 = (float)(t1021 - v_l4);
        t10 = (float)FUN_009b3c10((float)(t1022), (float)((float)(*(float*)g_0155145c)));
        *(float*)((char*)(t1004) + (t1009)*4) = (float)(t10);
        t1009 = (int)(t1009 + (int)1);
        t1010 = (int)(t1010 + (int)4);
    } while (t1009 < (int)3);
    t1029 = (int)(t1004);
    return (int)(t1029);
}

