// 0x00e3a000: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" unsigned char g_01481c9c[];

struct il2c_R { float m0; float m1; il2c_R(float a0, float a1) : m0(a0), m1(a1) {} };
// @ 0x00e3a000
il2c_R __cdecl FUN_00e3a000(int a8, int a12, int a16, int a20, float a24)
{
    float t1001;
    float t1002;
    float t1003;
    float v_l4;
    float t1007;
    float v_l24;
    float t1010;
    float t1012;
    float v_l20;
    float t1017;
    float t1019;
    float v_l28;
    float t1021;
    float v_l32;
    float v_l16;
    float t1032;
    float t1033;
    float v_l12;
    float t1040;
    float t1045;
    float v_l8;
    float t1050;
    float t1061;
    float t1064;
    float t1068;
    float t1085;
    t1003 = 3.0f;
    v_l4 = *(float*)((char*)((int)(a16)) + 4) * t1003;
    v_l24 = *(float*)((char*)((int)(a12))) * t1003;
    v_l20 = *(float*)((char*)((int)(a12)) + 4) * t1003;
    t1019 = -*(float*)((char*)((int)(a8)) + 4);
    v_l28 = t1019;
    t1021 = -*(float*)((char*)((int)(a8)));
    v_l32 = t1021;
    v_l16 = t1021 + v_l24;
    t1032 = *(float*)((char*)((int)(a20)) + 4) + (t1019 + v_l20 - v_l4);
    v_l16 = ((*(float*)((char*)((int)(a20))) + (v_l16 - *(float*)((char*)((int)(a16))) * t1003)) * a24 * a24 * a24);
    v_l12 = t1032 * a24 * a24 * a24;
    t1040 = 4.0f;
    v_l32 = *(float*)((char*)((int)(a16))) * t1040;
    t1045 = *(float*)g_01481c9c;
    v_l28 = *(float*)((char*)((int)(a16)) + 4) * t1040;
    v_l8 = *(float*)((char*)((int)(a12))) * t1045;
    t1050 = 2.0f;
    v_l24 = *(float*)((char*)((int)(a8))) * t1050;
    v_l20 = *(float*)((char*)((int)(a8)) + 4) * t1050;
    v_l8 = v_l24 - v_l8;
    t1061 = v_l8 + v_l32;
    v_l4 = v_l20 - *(float*)((char*)((int)(a12)) + 4) * t1045 + v_l28;
    t1064 = v_l4;
    v_l24 = (t1061 - *(float*)((char*)((int)(a20))));
    t1068 = v_l24;
    v_l4 = ((t1064 - *(float*)((char*)((int)(a20)) + 4)) * a24 * a24);
    t1085 = 0.5f;
    return il2c_R((*(float*)((char*)((int)(a12))) * t1050 + (*(float*)((char*)((int)(a16))) + t1021) * a24 + t1068 * a24 * a24 + v_l16) * t1085, (*(float*)((char*)((int)(a12)) + 4) * t1050 + (*(float*)((char*)((int)(a16)) + 4) + t1019) * a24 + v_l4 + v_l12) * t1085);
}
