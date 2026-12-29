// 0x008915c0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" unsigned char g_013cc2d8[];
extern "C" unsigned char g_013cc2dc[];
extern "C" unsigned char g_0142ea58[];
extern "C" void __cdecl FUN_008c0000(...);

// @ 0x008915c0
extern "C" bool __fastcall FUN_008915c0(char* self, int edx_unused, float a4, float a8, float a12, float a16)
{
    int t1003;
    int t1004;
    int t1008;
    float t1009;
    float t1010;
    float t1011;
    int t1012;
    int t1017;
    int v_l16[4];
    int t1022;
    unsigned char t11;
    float t1040;
    float t1043;
    int t1045;
    float t1056;
    int t1066;
    bool t1069;
    bool t1074;
    bool t1082;
    t1003 = (int)((int)(self));
    int& il2c_rs = t1003;
    t1004 = (int)(il2c_rs + (int)40);
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2d8))((unsigned int)(t1004));
    t1008 = (int)(*(int*)((char*)(il2c_rs) + 348));
    if (t1008 != (int)0) {
        t1009 = 65536.0f;
        t1010 = a4;
        t1011 = t1010 * t1009;
        t1012 = (int)(t1011);
        t1010 = a8;
        t1011 = t1010 * t1009;
        t1017 = (int)(t1011);
        t1010 = a12;
        t1011 = t1010 * t1009;
        (*(int*)&v_l16[0]) = (int)(t1012);
        t1012 = (int)(t1011);
        t1010 = a16;
        t1022 = (int)(il2c_rs + (int)352);
        (*(int*)&v_l16[2]) = (int)(t1012);
        t1012 = (int)((int)&v_l16);
        (*(int*)&v_l16[1]) = (int)(t1017);
        t1011 = t1010 * t1009;
        t1017 = (int)(t1011);
        (*(int*)&v_l16[3]) = (int)(t1017);
        FUN_008c0000((unsigned int)(t1008), (unsigned int)((int)1), (unsigned int)((int)96), (unsigned int)((int)96), (unsigned int)(t1012), (unsigned int)((int)1), (unsigned int)(t1022));
        t1008 = (int)(*(int*)((char*)(t1022)));
        t11 = (unsigned char)((int)(t1008) == (int)((int)0));
        if (t1008 == (int)0) {
            t1022 = (int)(*(int*)((char*)(il2c_rs) + 348));
            t1012 = (int)(*(int*)((char*)(il2c_rs) + 152));
            t1009 = (float)0;
            *(float*)((char*)(il2c_rs) + 188) = t1009;
            t1010 = *(float*)g_0142ea58;
            *(int*)((char*)(il2c_rs) + 192) = (int)(t1012);
            t1011 = (float)(*(int*)((char*)(t1022) + 128));
            t1009 = t1011 * t1010;
            *(float*)((char*)(il2c_rs) + 196) = t1009;
            t1011 = (float)(*(int*)((char*)(t1022) + 108));
            t1009 = t1011 * t1010;
            *(float*)((char*)(il2c_rs) + 204) = t1009;
            t1011 = (float)(*(int*)((char*)(t1022) + 116));
            t1009 = *(float*)((char*)(il2c_rs) + 204);
            t1040 = t1011 * t1010;
            *(float*)((char*)(il2c_rs) + 208) = t1040;
            t1011 = (float)(*(int*)((char*)(t1022) + 124));
            t1040 = 0.5f;
            t1043 = t1011 * t1010;
            *(float*)((char*)(il2c_rs) + 212) = t1043;
            t1017 = (int)(*(int*)((char*)(t1022) + 124));
            t1045 = (int)(t1017 + (int)*(int*)((char*)(t1022) + 108));
            t1011 = (float)(t1045);
            t1043 = t1011 * t1010;
            *(float*)((char*)(il2c_rs) + 216) = t1043;
            t1017 = (int)(*(int*)((char*)(t1022) + 124));
            t1045 = (int)(t1017 - (int)*(int*)((char*)(t1022) + 116));
            t1017 = (int)(t1045 + (int)*(int*)((char*)(t1022) + 108));
            *(float*)((char*)(il2c_rs) + 228) = t1009;
            t1011 = (float)(t1017);
            t1043 = t1011 * t1010;
            *(float*)((char*)(il2c_rs) + 220) = t1043;
            t1011 = t1009;
            t1043 = t1011 * t1040;
            *(float*)((char*)(il2c_rs) + 224) = t1043;
            t1011 = (float)(*(int*)((char*)(t1022) + 148));
            t1056 = t1011 * t1010;
            *(float*)((char*)(il2c_rs) + 232) = t1056;
            t1011 = (float)(*(int*)((char*)(t1022) + 152));
            t1056 = t1011 * t1010;
            *(float*)((char*)(il2c_rs) + 236) = t1056;
            *(float*)((char*)(il2c_rs) + 240) = t1043;
            t1043 = t1056;
            t1011 = t1056 * t1040;
            t1040 = t1011 + t1009;
            t1009 = 1.0f;
            t1056 = t1040 + t1009;
            *(float*)((char*)(il2c_rs) + 244) = t1043;
            *(float*)((char*)(il2c_rs) + 248) = t1056;
            *(float*)((char*)(il2c_rs) + 252) = t1043;
            if (t1012 == (int)1) {
                t1011 = (float)(*(int*)((char*)(t1022) + 128));
                t1040 = t1011 * t1010;
                *(float*)((char*)(il2c_rs) + 196) = t1040;
            }
            if (t1009 > t1043) {
                *(float*)((char*)(il2c_rs) + 236) = t1009;
            }
            if ((int)*(int*)((char*)(t1022) + 100) != (int)0 && (t1066 = (int)(*(int*)((char*)(t1022) + 192)), t1066 > (int)0)) {
                t1043 = (float)(t1066);
                t1009 = t1043 * t1010;
                *(float*)((char*)(il2c_rs) + 200) = t1009;
            } else {
                *(float*)((char*)(il2c_rs) + 200) = *(float*)((char*)(il2c_rs) + 220);
            }
            t11 = (unsigned char)((int)(t1008) == (int)((int)0));
        }
        t1069 = ((int)(t11) == (int)((int)1));
        ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)(t1004));
        t1074 = t1069;
        return t1074;
    }
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)(t1004));
    t1082 = false;
    return (bool)(t1082);
}
