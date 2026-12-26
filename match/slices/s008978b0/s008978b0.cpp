// 0x008978b0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
// @ 0x008978b0
extern "C" void __stdcall FUN_008978b0(int a4, int a8, float a12, float a16)
{
    float t1002;
    int t1007;
    int t1008;
    int t1011;
    int t1013;
    float t1014;
    float t1015;
    float t1017;
    float t1020;
    float t1023;
    float t1024;
    float t1025;
    float t1026;
    float t1028;
    float t1032;
    float t1036;
    float t1037;
    float t1038;
    float t1040;
    float t1043;
    float t1046;
    float t1047;
    float t1048;
    float t1049;
    float t1051;
    float t1055;
    float t1059;
    float t1060;
    float t1061;
    float t1063;
    float t1066;
    float t1069;
    float t1070;
    t1002 = a12 + a16;
    if ((unsigned int)((int)(a4)) < (unsigned int)((int)(a8))) {
        t1007 = (int)((int)(a8) - (int)(a4));
        t1008 = (int)(t1007 + (int)31);
        t1011 = (int)(t1008 / (int)32);
        if (t1011 >= (int)4) {
            t1013 = (int)&*(int*)((char*)((int)(a8)) - 96);
            do {
                t1014 = *(float*)((char*)((int)(a4)) + 4);
                t1015 = *(float*)((char*)((int)(a4)) + 12);
                t1017 = (t1002 - t1014);
                t1020 = ((t1017 - t1014) - t1015);
                t1023 = (float)(t1020 + (float)*(float*)((char*)((int)(a4)) + 24));
                *(float*)((char*)((int)(a4)) + 16) = ((float)(t1020 + (float)*(float*)((char*)((int)(a4)) + 16)));
                t1024 = *(float*)((char*)((int)(a4)) + 36);
                *(float*)((char*)((int)(a4)) + 24) = t1023;
                *(float*)((char*)((int)(a4)) + 4) = t1017;
                t1025 = -t1015;
                *(float*)((char*)((int)(a4)) + 12) = t1025;
                t1026 = *(float*)((char*)((int)(a4)) + 44);
                t1028 = (t1002 - t1024);
                t1032 = ((t1028 - t1024) - t1026);
                *(float*)((char*)((int)(a4)) + 48) = ((float)((float)*(float*)((char*)((int)(a4)) + 48) + t1032));
                *(float*)((char*)((int)(a4)) + 56) = ((float)((float)*(float*)((char*)((int)(a4)) + 56) + t1032));
                t1036 = *(float*)((char*)((int)(a4)) + 68);
                *(float*)((char*)((int)(a4)) + 36) = t1028;
                t1037 = -t1026;
                *(float*)((char*)((int)(a4)) + 44) = t1037;
                t1038 = *(float*)((char*)((int)(a4)) + 76);
                t1040 = (t1002 - t1036);
                t1043 = ((t1040 - t1036) - t1038);
                t1046 = (float)(t1043 + (float)*(float*)((char*)((int)(a4)) + 88));
                *(float*)((char*)((int)(a4)) + 80) = ((float)(t1043 + (float)*(float*)((char*)((int)(a4)) + 80)));
                t1047 = *(float*)((char*)((int)(a4)) + 100);
                *(float*)((char*)((int)(a4)) + 68) = t1040;
                *(float*)((char*)((int)(a4)) + 88) = t1046;
                t1048 = -t1038;
                *(float*)((char*)((int)(a4)) + 76) = t1048;
                t1049 = *(float*)((char*)((int)(a4)) + 108);
                t1051 = (t1002 - t1047);
                t1055 = ((t1051 - t1047) - t1049);
                *(float*)((char*)((int)(a4)) + 112) = ((float)((float)*(float*)((char*)((int)(a4)) + 112) + t1055));
                t1059 = -t1049;
                *(float*)((char*)((int)(a4)) + 120) = ((float)((float)*(float*)((char*)((int)(a4)) + 120) + t1055));
                *(float*)((char*)((int)(a4)) + 100) = t1051;
                *(float*)((char*)((int)(a4)) + 108) = t1059;
                *(int*)&(a4) = (int)((int)(a4) + (int)128);
            } while ((int)(a4) < t1013);
        }
        if ((unsigned int)((int)(a4)) < (unsigned int)((int)(a8))) {
            do {
                t1060 = *(float*)((char*)((int)(a4)) + 4);
                t1061 = *(float*)((char*)((int)(a4)) + 12);
                t1063 = (t1002 - t1060);
                t1066 = ((t1063 - t1060) - t1061);
                t1069 = (float)(t1066 + (float)*(float*)((char*)((int)(a4)) + 24));
                t1070 = -t1061;
                *(float*)((char*)((int)(a4)) + 16) = ((float)(t1066 + (float)*(float*)((char*)((int)(a4)) + 16)));
                *(float*)((char*)((int)(a4)) + 24) = t1069;
                *(float*)((char*)((int)(a4)) + 4) = t1063;
                *(float*)((char*)((int)(a4)) + 12) = t1070;
                *(int*)&(a4) = (int)((int)(a4) + (int)32);
            } while ((unsigned int)((int)(a4)) < (unsigned int)((int)(a8)));
        }
    }
    return;
}
