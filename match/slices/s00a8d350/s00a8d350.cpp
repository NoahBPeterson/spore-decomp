// 0x00a8d350: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a8c850/s00a8c850.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" int __cdecl FUN_00883860(...);
extern "C" void __cdecl FUN_00a8a0a0(...);

extern "C" void __fastcall FUN_00a8d350(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    unsigned char t1020;
    int t1026;
    int t1030;
    int t1031;
    int t1035;
    int t1042;
    t1003 = (int)((int)(self));
    t1005 = (int)((int)0);
    if ((int)*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 20)))) + 348) != t1005) {
        t1007 = (int)(*(int*)((char*)(t1003) + 188));
        if (t1007 != (int)*(int*)((char*)(t1003) + 192) || (t1008 = (int)(*(int*)((char*)(t1003) + 168)), t1008 != (int)*(int*)((char*)(t1003) + 172))) {
            t1009 = (int)FUN_00883860();
            if (t1009 != t1005) {
                int v_l64[16];
                t1012 = (int)(*(int*)((char*)(t1003) + 240));
                t1013 = (int)(*(int*)((char*)(t1003) + 244));
                t1014 = (int)(*(int*)((char*)(t1003) + 240));
                t1015 = (int)(t1014 & t1013);
                if (t1015 == (int)(-1)) {
                    t1016 = (int)(*(int*)((char*)(t1003) + 20));
                    t1012 = (int)(*(int*)((char*)(t1016) + 312));
                    t1013 = (int)(*(int*)((char*)(t1016) + 316));
                }
                (*(int*)&v_l64[6]) = (int)(t1012);
                (*(int*)&v_l64[8]) = (int)(((int)(*(int*)((char*)(t1003) + 400))));
                (*(int*)&v_l64[10]) = (int)(((int)(*(int*)((char*)(t1003) + 404))));
                t1020 = (unsigned char)((int)((unsigned char)(a4)) != (int)((unsigned char)(t1005)));
                (*(int*)&v_l64[14]) = (int)(t1005);
                il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1009);
                (*(int*)&v_l64[0]) = (int)(t1005);
                (*(int*)&v_l64[12]) = (int)((int)(t1020));
                (*(int*)&v_l64[2]) = (int)(t1005);
                (*(int*)&v_l64[4]) = (int)(t1003);
                (*(int*)&v_l64[7]) = (int)(t1013);
                t1026 = (int)(t1009);
                rq1->s5((int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 20)))) + 348)))), (int)(((int)((int)&v_l64))), (int)(t1005));
            }
        }
    }
    *(int*)((char*)(t1003) + 208) = (int)(t1005);
    t1030 = (int)(*(int*)((char*)(t1003) + 188));
    char* op1 = (char*)(t1003) + 192;
    t1031 = (int)(*(int*)(op1));
    FUN_00a8a0a0((unsigned int)(t1031), (unsigned int)(t1031), (unsigned int)(t1030));
    t1035 = (int)(t1031 - t1030);
    t1042 = (int)(t1035 / (int)(-76));
    *(int*)((char*)(t1003) + 192) += ((int)(t1042) * 76);
    return;
}
