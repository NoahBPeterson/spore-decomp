// 0x00863c50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00863260/s00863260.cpp, src/game/UTFSpore_Win32/jmemmgr.cpp.
extern "C" unsigned char g_013cc4fc[];
extern "C" unsigned char g_0141e738[];
extern "C" unsigned char g_01650394[];

extern "C" int __cdecl FUN_00863c50(int a4)
{
    int t1002;
    int t1004;
    int t1006;
    int t1009;
    int t1018;
    int t1030;
    int v_l12[3];
    int t1050;
    int t1055;
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 20));
    t1004 = (int)(*(int*)((char*)(t1002)));
    t1006 = (int)(*(int*)((char*)(t1002) + 4));
    if (t1006 == (int)0) {
        t1009 = (int)((int (__cdecl*)(int))(((int)(*(int*)((char*)(t1002) + 12)))))((int)((int)(a4)));
        if (t1009 == (int)0) {
            return (int)(t1009);
        }
        t1004 = (int)(*(int*)((char*)(t1002)));
        t1006 = (int)(*(int*)((char*)(t1002) + 4));
    }
    t1006 = (int)(t1006 - (int)1);
    t1018 = (int)(((int)(*(unsigned char*)((char*)(t1004)))) << (int)8);
    t1004 = (int)(t1004 + (int)1);
    if (t1006 == (int)0) {
        if (((int)((int (__cdecl*)(int))(((int)(*(int*)((char*)(t1002) + 12)))))((int)((int)(a4)))) != (int)0) {
            t1004 = (int)(*(int*)((char*)(t1002)));
            t1006 = (int)(*(int*)((char*)(t1002) + 4));
        } else {
            t1055 = (int)((int)0);
            return (int)(t1055);
        }
    }
    t1018 = (int)(t1018 + ((int)(*(unsigned char*)((char*)(t1004)))));
    t1006 = (int)(t1006 - (int)1);
    t1004 = (int)(t1004 + (int)1);
    t1018 = (int)(t1018 - (int)2);
    if (t1018 >= (int)9) {
        t1030 = (int)((int)0);
        do {
            if (t1006 == (int)0) {
                if (((int)((int (__cdecl*)(int))(((int)(*(int*)((char*)(t1002) + 12)))))((int)((int)(a4)))) != (int)0) {
                    t1004 = (int)(*(int*)((char*)(t1002)));
                    t1006 = (int)(*(int*)((char*)(t1002) + 4));
                } else {
                    t1055 = (int)((int)0);
                    return (int)(t1055);
                }
            }
            *(unsigned char*)((char*)(((int)((int)&v_l12))) + t1030) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(t1004)))));
            t1030 = (int)(t1030 + (int)1);
            t1006 = (int)(t1006 - (int)1);
            t1004 = (int)(t1004 + (int)1);
        } while (t1030 < (int)9);
        t1018 = (int)(t1018 - (int)9);
    }
    if (((int)((int (__cdecl*)(...))(*(int*)g_013cc4fc))(((int)((int)&v_l12)), (int)g_0141e738, (int)9)) == (int)0) {
        *(int*)g_01650394 = (int)((int)1);
    }
    *(int*)((char*)(t1002)) = (int)(t1004);
    *(int*)((char*)(t1002) + 4) = (int)(t1006);
    if (t1018 <= (int)0) {
        t1050 = (int)((int)1);
        return (int)(t1050);
    }
    ((void (__cdecl*)(int, int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 20)))) + 16)))))((int)((int)(a4)), (int)(t1018));
    t1050 = (int)((int)1);
    return (int)(t1050);
}
