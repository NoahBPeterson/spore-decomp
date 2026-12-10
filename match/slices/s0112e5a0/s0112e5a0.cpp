// 0x0112e5a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112dca0/s0112dca0.cpp.
extern "C" unsigned char g_013cc480[];

extern "C" bool __fastcall FUN_0112e5a0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    bool t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t4;
    int t1016;
    int t1017;
    int t1018;
    bool t1022;
    t1002 = (int)(*(int*)((char*)((int)(self)) + 16));
    t1003 = (int)(*(unsigned short*)((char*)(t1002) + 240));
    t1004 = (int)((int)0);
    if (t1003 > (int)0) {
        t1005 = (int)(*(int*)((char*)(t1002) + 88));
        do {
            if ((int)*(int*)((char*)(t1005)) == (int)(self)) {
                t1008 = (int)(*(volatile int*)((char*)((int)(self)) + 16));
                t1009 = (int)((int)65535);
                *(unsigned short*)((char*)(t1008) + 240) += (unsigned short)(t1009);
                t1010 = (int)(*(int*)((char*)((int)(self)) + 16));
                t1011 = (int)(*(int*)((char*)(t1010) + 88));
                t1012 = (int)(*(unsigned short*)((char*)(t1010) + 240));
                t1013 = (int)(t1012 - t1004);
                t1014 = (int)(t1013 + t1013);
                t1015 = (int)(t1014 + t1014);
                t4 = (int)(t1004 * (int)8);
                t1016 = (int)(t1011 + t4);
                t1017 = (int)(t1015 + t1015);
                t1018 = (int)(t1016 + (int)8);
                ((void (__cdecl*)(...))(*(int*)g_013cc480))(t1016, t1018, t1017);
                t1022 = true;
                return (bool)(t1022);
            }
            t1004 = (int)(t1004 + (int)1);
            t1005 = (int)(t1005 + (int)8);
        } while (t1004 < t1003);
    }
    t1006 = false;
    return (bool)(t1006);
}

