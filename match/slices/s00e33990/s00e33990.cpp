// 0x00e33990: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e33270/s00e33270.cpp, src/game/SPGonzago/SPUISocialRainbow.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_00951bf0(...);

extern "C" void __fastcall FUN_00e33990(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1006;
    float t1011;
    int t1012;
    int t1019;
    int t4;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003)));
    t1006 = (int)(*(int*)((char*)(t1003) + 4));
    FUN_00951bf0((unsigned int)(t1006), (unsigned int)(t1006), (unsigned int)(t1004));
    t1011 = (float)((float)0);
    t1012 = (int)(t1006 - t1004);
    t1019 = (int)(t1012 / (int)(-20));
    t4 = (int)(t1019 * (int)4);
    t1020 = (int)(t1019 + t4);
    t1021 = (int)(t1020 + t1020);
    t1022 = (int)(t1021 + t1021);
    *(int*)((char*)(t1003) + 4) += t1022;
    t1023 = (int)((int)0);
    *(float*)((char*)(t1003) + 148) = (float)(t1011);
    *(float*)((char*)(t1003) + 152) = (float)(t1011);
    *(unsigned char*)((char*)(t1003) + 156) = (unsigned char)((unsigned char)(t1023));
    int* lq1 = (int*)((char*)(t1003) + 160);
    t1024 = (int)(*lq1);
    if (t1024 != t1023) {
        *(int*)((char*)(t1003) + 160) = (int)(t1023);
        ((il2c_vc0*)(t1024))->s1();
        return;
    }
    return;
}
