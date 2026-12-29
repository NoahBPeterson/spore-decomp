// 0x007c42a0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" void __cdecl FUN_0092cb00(...);

// @ 0x007c42a0
extern "C" void __fastcall FUN_007c42a0(char* self, int edx_unused, int a4)
{
    float il2c_r0;
    float il2c_r1;
    int t1004;
    int t1008;
    float t1009;
    float t1010;
    float t1011;
    float t1012;
    float t1013;
    float t1014;
    float t1015;
    float t1016;
    float t1017;
    float t6;
    float t1019;
    float t1020;
    float t1022;
    float t1023;
    float t1026;
    float t1029;
    float t1030;
    float t1034;
    float t1036;
    float t1037;
    float t1040;
    t1004 = (int)(*(int*)((char*)((int)(self)) + 368));
    FUN_0092cb00((unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)((int)16));
    t1008 = (int)(*(int*)((char*)(t1004) + 108));
    t1009 = 1.0f;
    t1010 = *(float*)((char*)(t1004) + 88);
    t1011 = *(float*)((char*)(t1004) + 112);
    t1012 = *(float*)((char*)(t1004) + 116);
    t1013 = *(float*)((char*)(t1004) + 84);
    t1014 = t1009;
    t1015 = (float)(t1014 / (float)*(float*)((char*)(t1004) + 92));
    t1016 = t1009;
    t1017 = (float)(t1016 / (float)*(float*)((char*)(t1004) + 96));
    t6 = t1010;
    *(float*)((char*)((int)(a4))) = t1015;
    *(float*)((char*)((int)(a4)) + 20) = t1017;
    if (t1008 == (int)2) {
        t1019 = (float)0;
        t1020 = t1017 * t6;
        t1022 = t1009;
        t1023 = t1022 / (t1012 - t1011);
        *(float*)((char*)((int)(a4)) + 40) = t1023;
        *(float*)((char*)((int)(a4)) + 32) = t1019;
        *(float*)((char*)((int)(a4)) + 36) = t1019;
        *(float*)((char*)((int)(a4)) + 44) = t1019;
        *(float*)((char*)((int)(a4)) + 48) = (t1015 * t1013);
        *(float*)((char*)((int)(a4)) + 52) = t1020;
        t1026 = -(t1023 * t1011);
        *(float*)((char*)((int)(a4)) + 56) = t1026;
        *(float*)((char*)((int)(a4)) + 60) = t1009;
        return;
    }
    *(float*)((char*)((int)(a4)) + 44) = t1009;
    if (t1008 == (int)3) {
        t1029 = (float)0;
        *(float*)((char*)((int)(a4)) + 32) = t1029;
        *(float*)((char*)((int)(a4)) + 36) = t1029;
        *(float*)((char*)((int)(a4)) + 40) = t1009;
        *(float*)((char*)((int)(a4)) + 48) = t1029;
        *(float*)((char*)((int)(a4)) + 52) = t1029;
        t1030 = -t1011;
        il2c_r0 = t1030;
        il2c_r1 = t1029;
    } else {
        *(float*)((char*)((int)(a4)) + 32) = (t1015 * t1013);
        t1034 = t1012;
        t1036 = t1012 / (t1034 - t1011);
        t1037 = (float)0;
        *(float*)((char*)((int)(a4)) + 40) = t1036;
        *(float*)((char*)((int)(a4)) + 36) = (t1017 * t1010);
        *(float*)((char*)((int)(a4)) + 48) = t1037;
        *(float*)((char*)((int)(a4)) + 52) = t1037;
        t1040 = -(t1036 * t1011);
        il2c_r0 = t1040;
        il2c_r1 = t1037;
    }
    *(float*)((char*)((int)(a4)) + 56) = il2c_r0;
    *(float*)((char*)((int)(a4)) + 60) = il2c_r1;
    return;
}
