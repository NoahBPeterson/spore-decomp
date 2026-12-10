// 0x00abe480: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00abe110/s00abe110.cpp.
extern "C" void __cdecl FUN_00ff0ec1(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int, int);
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_01452a38[];
extern "C" int __cdecl FUN_00883860(...);

extern "C" void __fastcall FUN_00abe480(char* self, int edx_unused, int a4)
{
    int t1002;
    float t1004;
    int t1005;
    float t1006;
    int t1007;
    int t1008;
    unsigned char t2;
    int t1009;
    int t1010;
    int v_l96;
    int t1013;
    int t1014;
    int v_l92[23];
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 28) == (unsigned char)0) {
        t1004 = (float)((float)0);
        t1005 = (int)(*(int*)((char*)(t1002) + 12));
        *(float*)((char*)(t1002) + 36) = (float)(t1004);
        *(float*)((char*)(t1002) + 40) = (float)(t1004);
        t1006 = (float)((float)(1.0f));
        *(float*)((char*)(t1002) + 48) = (float)(t1006);
        t1007 = (int)(*(int*)((char*)(t1005) + 8));
        t1008 = (int)((unsigned int)(t1007) >> (int)4);
        t2 = (unsigned char)((unsigned char)(t1008) & (unsigned char)1);
        if (t2 != (unsigned char)0) {
            t1009 = (int)(*(int*)((char*)(t1005) + 24));
        } else {
            t1009 = (int)(t1002);
        }
        *(int*)((char*)(t1002) + 32) = (int)(t1009);
        t1010 = (int)FUN_00883860();
        if (t1010 != (int)0) {
            (*(int*)&v_l92[21]) = (int)((int)0);
            v_l96 = (int)((int)g_013eb90c);
            t1013 = (int)((int)0);
            t1014 = (int)((int)&v_l92);
            _InterlockedExchange((long volatile*)(t1014), (long)(t1013));
            t1016 = (int)(*(int*)((char*)(t1002) + 12));
            v_l96 = (int)((int)g_01452a38);
            (*(int*)&v_l92[1]) = (int)((int)0);
            t1017 = (int)(*(int*)((char*)(t1016) + 16));
            (*(int*)&v_l92[3]) = (int)(t1017);
            t1018 = (int)(*(int*)((char*)(t1002) + 32));
            (*(int*)&v_l92[5]) = (int)(t1018);
            t1019 = (int)(*(unsigned char*)((char*)(t1016) + 8));
            t1020 = (int)(t1019 & (int)1);
            (*(int*)&v_l92[7]) = (int)(t1020);
            t1021 = (int)(*(int*)((char*)(t1016) + 8));
            t1022 = (int)((unsigned int)(t1021) >> (int)1);
            t1023 = (int)(t1022 & (int)1);
            (*(int*)&v_l92[9]) = (int)(t1023);
            t1026 = (int)((int)&v_l96);
            t1027 = (int)(t1010);
            t1010 = (int)((il2c_vc0*)(t1027))->s5((int)((int)&FUN_00ff0ec1), (int)(t1026), (int)((int)0));
            *(unsigned char*)((char*)(t1002) + 28) = (unsigned char)((int)1);
        }
    }
    return;
}
