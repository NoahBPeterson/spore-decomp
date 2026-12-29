// 0x006bf660: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct C_006bf030 { void FUN_006bf030(unsigned int, unsigned int, unsigned int); };

// @ 0x006bf660
extern "C" bool __fastcall FUN_006bf660(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int x4;
    int v_l96;
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    unsigned char t1009;
    int t1010;
    unsigned char t1011;
    unsigned char t1012;
    unsigned char v_l105;
    unsigned char t1;
    bool t1016;
    int v_l104;
    int v_l100;
    int v_l92;
    int v_l84;
    int v_l80;
    int t1037;
    int t1038;
    int t1042;
    unsigned char t1046;
    int v_l40[10];
    int v_l76[9];
    bool t1059;
    t1002 = (int)((int)(a4));
    t1003 = (int)(*(int*)((char*)(t1002)));
    t1004 = (int)(t1003);
    t1007 = (int)((int)(self));
    t1008 = (int)((int)1);
    t1009 = (unsigned char)((unsigned char)(t1003));
    t1010 = (int)((unsigned int)(t1004) >> (int)1);
    t1011 = (unsigned char)(t1009 & (unsigned char)(t1008));
    t1012 = (unsigned char)((unsigned char)(t1010) & (unsigned char)(t1008));
    t1004 = (int)((unsigned int)(t1003) >> (int)2);
    *(unsigned char*)&(x4) = (unsigned char)(t1011);
    v_l105 = (unsigned char)(t1012);
    t1 = (unsigned char)((unsigned char)(t1008) & (unsigned char)(t1004));
    if (t1 == (unsigned char)0) {
        t1016 = false;
        return (bool)(t1016);
    }
    t1003 = (int)((int)(-1));
    if (t1011 != (unsigned char)0) {
        t1010 = (int)(*(int*)((char*)(t1002) + 4));
        v_l104 = (int)(t1010);
        t1008 = (int)(t1003 + (int)3);
    } else {
        v_l104 = (int)(t1003);
    }
    if (t1012 != (unsigned char)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + (t1008)*4));
        t1008 = (int)(t1008 + (int)1);
    }
    v_l100 = (int)(t1003);
    t1004 = (int)(*(int*)((char*)(t1002) + (t1008)*4));
    t1003 = (int)(t1008 + (int)1);
    if (t1004 != (int)0) {
        t1016 = false;
        return (bool)(t1016);
    }
    t1008 = (int)((int)(a12));
    if ((unsigned int)(t1008) > (unsigned int)0) {
        t1004 = (int)(t1007 + (int)40);
        v_l92 = (int)(t1004);
        t1007 = (int)(t1003 << (int)2);
        t1010 = (int)(t1002 + t1007);
        *(int*)&(a12) = (int)(t1008);
        for (;;) {
            if (t1011 != (unsigned char)0) {
                t1002 = (int)(v_l104);
                v_l84 = (int)(t1002);
            } else {
                t1003 = (int)(*(int*)((char*)(t1010)));
                v_l84 = (int)(t1003);
                t1010 = (int)(t1010 + (int)4);
            }
            if (t1012 != (unsigned char)0) {
                t1008 = (int)(v_l100);
                v_l80 = (int)(t1008);
            } else {
                t1004 = (int)(*(int*)((char*)(t1010)));
                v_l80 = (int)(t1004);
                t1010 = (int)(t1010 + (int)4);
            }
            t1007 = (int)(*(int*)((char*)(t1010)));
            t1002 = (int)(*(int*)((char*)(t1010) + 4));
            t1003 = (int)(t1010 + (int)4);
            t1008 = (int)(t1003 + (int)4);
            t1004 = (int)(*(int*)((char*)(t1008)));
            t1003 = (int)(t1008 + (int)4);
            t1008 = (int)(*(int*)((char*)(t1003) + 4));
            t1037 = (int)((int)0);
            t1038 = (int)(t1004 | t1037);
            t1004 = (int)(*(int*)((char*)(t1003)));
            t1037 = (int)(t1003 + (int)4);
            t1003 = (int)((int)0);
            t1042 = (int)(t1003 | t1002);
            t1002 = (int)(t1037 + (int)4);
            t1037 = (int)(*(int*)((char*)(t1002)));
            *(unsigned short*)&v_l76[7] = (unsigned short)((unsigned short)(t1037));
            t1003 = (int)((unsigned int)(t1037) >> (int)16);
            t1046 = (unsigned char)((unsigned char)(t1003) & (unsigned char)1);
            *(unsigned char*)((char*)&v_l76[7] + 2) = (unsigned char)(t1046);
            t1037 = (int)(v_l84);
            (*(int*)&v_l40[1]) = (int)(t1037);
            t1003 = (int)(v_l80);
            (*(int*)&v_l40[4]) = (int)(t1042);
            t1042 = (int)((*(int*)&v_l76[7]));
            (*(int*)&v_l40[5]) = (int)(t1038);
            t1038 = (int)((*(int*)&v_l76[8]));
            (*(int*)&v_l40[2]) = (int)(t1003);
            *(unsigned char*)&(v_l96) = (unsigned char)((int)0);
            t1037 = (int)(v_l96);
            (*(int*)&v_l40[8]) = (int)(t1042);
            (*(int*)&v_l40[9]) = (int)(t1038);
            t1003 = (int)((int)&v_l40);
            t1042 = (int)((int)&v_l76);
            t1038 = (int)(v_l92);
            t1010 = (int)(t1002 + (int)4);
            (*(int*)&v_l40[0]) = (int)(t1007);
            (*(int*)&v_l40[6]) = (int)(t1004);
            (*(int*)&v_l40[7]) = (int)(t1008);
            ((C_006bf030*)(t1038))->FUN_006bf030((unsigned int)(t1042), (unsigned int)(t1003), (unsigned int)(t1037));
            *(int*)&(a12) = (int)((int)(a12) - (int)1);
            if ((int)(a12) == (int)0) {
                break;
            }
            t1011 = (unsigned char)((unsigned char)(x4));
            t1012 = (unsigned char)(v_l105);
        }
    }
    t1059 = true;
    return (bool)(t1059);
}
