// 0x00cadc20: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_gm0 { void m(unsigned int, float); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int, float);

struct C_00c41ec0 { int FUN_00c41ec0(); };

// @ 0x00cadc20
extern "C" bool __cdecl FUN_00cadc20(int a4, int a8, int a12, int a16)
{
    int t1001;
    float t1003;
    float t1004;
    unsigned char t2;
    float t10;
    float t1008;
    float t1010;
    float t1011;
    float t1012;
    float t1013;
    float t1014;
    float t1015;
    int t1016;
    float t1027;
    int v_l12[3];
    float t1028;
    int t1030;
    float t1031;
    float t1033;
    int t1034;
    int t1036;
    int t1042;
    int t1045;
    int t1046;
    int t1048;
    bool t1050;
    bool t1052;
    t1001 = (int)(*(int*)((char*)((int)(a16))));
    if (t1001 == (int)*(int*)((char*)((int)(a16)) + 4)) {
        t1003 = *(float*)((char*)((int)(a16)) + 32);
        t1004 = *(float*)((char*)((int)(a16)) + 96);
        t2 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a8)) + 676) & (unsigned char)4);
        t10 = t1003;
        t1008 = ((t1003 + t1004) + 100.0f);
        if (t2 == (unsigned char)0) {
            t1010 = *(float*)((char*)((int)(a16)) + 28);
            t1011 = (float)(t1010 - (float)*(float*)((char*)((int)(a12)) + 8));
            t1012 = *(float*)((char*)((int)(a16)) + 20);
            t1013 = (float)(t1012 - (float)*(float*)((char*)((int)(a12))));
            t1014 = *(float*)((char*)((int)(a16)) + 24);
            t1015 = (float)(t1014 - (float)*(float*)((char*)((int)(a12)) + 4));
            t1016 = (int)((int)(a16) + (int)20); int& ax1 = t1016;
            if ((((t1011 * t1011) + (t1013 * t1013)) + (t1015 * t1015)) > (t1008 * t1008)) {
                t1027 = *(float*)((char*)((int)(a16)) + 80);
                (*(float*)&v_l12[0]) = t1027;
                t1028 = *(float*)((char*)((int)(a16)) + 84);
                t1030 = (int)(*(int*)((char*)((int)(a16)) + 92));
                (*(float*)&v_l12[1]) = t1028;
                t1031 = *(float*)((char*)((int)(a16)) + 88);
                (*(float*)&v_l12[2]) = t1031;
                t1033 = (float)0;
                *(float*)((char*)((int)(a4))) = t1033;
                *(float*)((char*)((int)(a4)) + 4) = t1033;
                *(float*)((char*)((int)(a4)) + 8) = t1033;
                t1034 = (int)(*(int*)((char*)((int)(a8)) + 52));
                t1036 = (int)((int)(a8) + (int)52);
                (((il2c_gm0*)(((int)(t1036))))->*(*(il2c_gp0*)&(*(int*)((char*)(t1034) + 228))))((unsigned int)(ax1), t10);
                t1042 = (int)((C_00c41ec0*)(((int)(t1036))))->FUN_00c41ec0();
                t1045 = (int)((*(int*)&v_l12));
                t1046 = (int)((*(int*)&v_l12[1]));
                *(int*)((char*)(t1042) + 80) = (int)(t1045);
                t1048 = (int)((*(int*)&v_l12[2]));
                *(int*)((char*)(t1042) + 92) = (int)(t1030);
                char* op1 = (char*)(t1042) + 84;
                *(int*)(op1) = (int)(t1046);
                *(float*)((char*)(t1042) + 96) = t1004;
                *(int*)((char*)(t1042) + 88) = (int)(t1048);
                t1050 = false;
                return (bool)(t1050);
            }
        }
    }
    t1052 = true;
    return (bool)(t1052);
}
