// 0x01142900: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01141a90/s01141a90.cpp, src/game/mix/smixer.cpp.cpp.
extern "C" unsigned char g_015bfe38[];
extern "C" unsigned char g_016e8079[];
extern "C" unsigned char g_016e8174[];

extern "C" void __cdecl FUN_01142900(int a4)
{
    float t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1012;
    int t1013;
    t1002 = (float)((float)0);
    t1003 = (int)((int)(a4) * (int)92);
    t1004 = (int)(t1003 + (int)(*(int*)g_016e8174));
    t1005 = (int)((int)0);
    *(float*)((char*)(t1004) + 60) = (float)(t1002);
    *(unsigned char*)((char*)(t1004) + 1) = (unsigned char)((unsigned char)(t1005));
    t1006 = (int)((int)0);
    if ((int)(*(int*)g_015bfe38) > t1005) {
        do {
            t1009 = (int)(*(int*)((char*)(t1004) + 56));
            t1010 = (int)(*(int*)((char*)(t1004) + 52));
            *(float*)((char*)(t1010) + (t1006)*4) = (float)(*(float*)((char*)(t1009) + (t1006)*4));
            t1006 = (int)(t1006 + (int)1);
        } while (t1006 < (int)(*(int*)g_015bfe38));
    }
    if ((unsigned char)(*(unsigned char*)g_016e8079) > (unsigned char)(t1005)) {
        t1012 = (int)(t1004 + (int)4);
        do {
            t1005 = (int)(t1005 + (int)1);
            *(float*)((char*)(t1012)) = (float)(*(float*)((char*)(t1012) + 24));
            t1013 = (int)((unsigned char)(*(unsigned char*)g_016e8079));
            t1012 = (int)(t1012 + (int)4);
        } while (t1005 < t1013);
    }
    *(unsigned char*)((char*)(t1004)) = (unsigned char)((int)2);
    return;
}

