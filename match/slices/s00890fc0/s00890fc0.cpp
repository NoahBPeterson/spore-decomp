// 0x00890fc0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" void __cdecl FUN_008c2540(...);
extern "C" void __cdecl FUN_008c2c80(...);

// @ 0x00890fc0
extern "C" void __fastcall FUN_00890fc0(char* self, int edx_unused)
{
    int v_l48[12];
    int t1002;
    int t1003;
    int t1004;
    float t1006;
    float t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t1028;
    int t1030;
    int t1035;
    int t1037;
    int t1041;
    int t1043;
    int t1044;
    int t1046;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 164));
    t1004 = (int)((int)1);
    if (t1003 != t1004) {
        if (t1003 >= (int)2 && t1003 <= (int)4) {
            t1006 = (float)(*(float*)((char*)(t1002) + 168));
            t1008 = (float)((float)0);
            *(unsigned char*)&v_l48[0] = (unsigned char)((int)3);
            *(unsigned char*)((char*)&v_l48 + 1) = (unsigned char)((int)4);
            if (!(t1008 > t1006)) {
                *(unsigned char*)((char*)&v_l48 + 1) = (unsigned char)((int)5);
            }
            t1014 = (int)(*(float*)((char*)(t1002) + 172));
            t1020 = (int)(t1006);
            (*(int*)&v_l48[1]) = (int)(t1020);
            (*(int*)&v_l48[2]) = (int)(t1014);
            (*(int*)&v_l48[3]) = (int)(((int)(*(unsigned char*)((char*)(t1002) + 178))));
            (*(int*)&v_l48[4]) = (int)(((int)(*(unsigned char*)((char*)(t1002) + 177))));
            (*(int*)&v_l48[5]) = (int)(((int)(*(unsigned char*)((char*)(t1002) + 176))));
            (*(int*)&v_l48[6]) = (int)(((int)(*(unsigned char*)((char*)(t1002) + 182))));
            (*(int*)&v_l48[7]) = (int)(((int)(*(unsigned char*)((char*)(t1002) + 181))));
            (*(int*)&v_l48[8]) = (int)(((int)(*(unsigned char*)((char*)(t1002) + 180))));
            (*(int*)&v_l48[9]) = (int)(((int)(*(unsigned char*)((char*)(t1002) + 186))));
            (*(int*)&v_l48[10]) = (int)(((int)(*(unsigned char*)((char*)(t1002) + 185))));
            (*(int*)&v_l48[11]) = (int)(((int)(*(unsigned char*)((char*)(t1002) + 184))));
            if (t1020 < t1004) {
                (*(int*)&v_l48[1]) = (int)(t1004);
            } else if (t1020 > (int)2) {
                (*(int*)&v_l48[1]) = (int)((int)2);
            }
            if (t1014 < t1004) {
                (*(int*)&v_l48[2]) = (int)(t1004);
            } else if (t1014 > (int)2) {
                (*(int*)&v_l48[2]) = (int)((int)2);
            }
            t1023 = (int)((int)&v_l48);
            FUN_008c2540((unsigned int)(((int)(*(int*)((char*)(t1002) + 348)))), (unsigned int)(t1023));
        }
    } else {
        t1028 = (int)(*(float*)((char*)(t1002) + 168));
        (*(int*)&v_l48[3]) = (int)(((int)(*(unsigned char*)((char*)(t1002) + 178))));
        t1030 = (int)(*(float*)((char*)(t1002) + 172));
        (*(int*)&v_l48[4]) = (int)(((int)(*(unsigned char*)((char*)(t1002) + 177))));
        (*(int*)&v_l48[5]) = (int)(((int)(*(unsigned char*)((char*)(t1002) + 176))));
        (*(int*)&v_l48[6]) = (int)(((int)(*(unsigned char*)((char*)(t1002) + 182))));
        (*(int*)&v_l48[7]) = (int)(((int)(*(unsigned char*)((char*)(t1002) + 181))));
        (*(int*)&v_l48[8]) = (int)(((int)(*(unsigned char*)((char*)(t1002) + 180))));
        t1035 = (int)((int)0);
        *(unsigned char*)&v_l48[0] = (unsigned char)((int)3);
        (*(int*)&v_l48[1]) = (int)(t1028);
        (*(int*)&v_l48[2]) = (int)(t1030);
        if (t1028 < t1035) {
            (*(int*)&v_l48[1]) = (int)(t1035);
        } else if (t1028 > (int)2) {
            (*(int*)&v_l48[1]) = (int)((int)2);
        }
        if (t1030 < t1035) {
            (*(int*)&v_l48[2]) = (int)(t1035);
        } else if (t1030 > (int)2) {
            (*(int*)&v_l48[2]) = (int)((int)2);
        }
        t1037 = (int)((int)&v_l48);
        FUN_008c2c80((unsigned int)(((int)(*(int*)((char*)(t1002) + 348)))), (unsigned int)(t1037));
    }
    t1041 = (int)(*(int*)((char*)(t1002) + 348));
    if (((int)(*(int*)((char*)(t1041) + 276))) == (int)*(int*)((char*)(t1041) + 268)) {
        t1043 = (int)(t1041);
        t1044 = (int)(*(volatile int*)((char*)(t1043) + 276));
        t1046 = (int)(t1044 * (int)4);
        *(int*)((char*)(t1043) + 276) = (int)(t1046);
    }
    return;
}
