// 0x00c5bd40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c5b9c0/s00c5b9c0.cpp, src/game/SPGonzago/_at_00c50000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int, int);
};

extern "C" unsigned char g_0146f878[];
extern "C" unsigned char g_0146f888[];
extern "C" unsigned char g_0146f898[];
extern "C" unsigned char g_01622184[];
extern "C" unsigned char g_01691fc8[];
extern "C" unsigned char g_01691fcc[];
extern "C" unsigned char g_01691fd0[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00c48e90 { void FUN_00c48e90(); };

extern "C" int __fastcall FUN_00c5bd40(char* self, int edx_unused)
{
    int t1003;
    float t1008;
    int t1009;
    int t1010;
    unsigned char t1011;
    float t1012;
    float t1013;
    float t1014;
    int t1015;
    int t1019;
    int t1025;
    t1003 = (int)((int)(self));
    ((C_00c48e90*)((int)(self)))->FUN_00c48e90();
    t1008 = (float)((float)0);
    t1009 = (int)((int)0);
    *(int*)((char*)(t1003)) = (int)((int)g_0146f898);
    *(int*)((char*)(t1003) + 4) = (int)((int)g_0146f888);
    *(int*)((char*)(t1003) + 52) = (int)((int)g_0146f878);
    *(int*)((char*)(t1003) + 496) = (int)(t1009);
    *(int*)((char*)(t1003) + 500) = (int)(t1009);
    *(int*)((char*)(t1003) + 504) = (int)(t1009);
    *(int*)((char*)(t1003) + 508) = (int)(t1009);
    *(int*)((char*)(t1003) + 512) = (int)(t1009);
    *(int*)((char*)(t1003) + 516) = (int)(t1009);
    *(int*)((char*)(t1003) + 520) = (int)(t1009);
    *(float*)((char*)(t1003) + 524) = (float)(t1008);
    *(float*)((char*)(t1003) + 528) = (float)(t1008);
    *(unsigned char*)((char*)(t1003) + 532) = (unsigned char)((unsigned char)(t1009));
    *(int*)((char*)(t1003) + 536) = (int)(t1009);
    *(unsigned char*)((char*)(t1003) + 540) = (unsigned char)((unsigned char)(t1009));
    *(unsigned char*)((char*)(t1003) + 541) = (unsigned char)((unsigned char)(t1009));
    char* op1 = (char*)(t1003) + 544;
    *(int*)(op1) = (int)(t1009);
    t1010 = (int)(t1003 + (int)52);
    t1011 = (unsigned char)((int)1);
    *(unsigned char*)((char*)(t1003) + 533) = (unsigned char)(t1011);
    *(unsigned char*)((char*)(t1003) + 542) = (unsigned char)(t1011);
    t1012 = (float)((float)(*(float*)g_01691fc8));
    *(float*)((char*)(t1003) + 548) = (float)(t1012);
    t1013 = (float)((float)(*(float*)g_01691fcc));
    *(float*)((char*)(t1003) + 552) = (float)(t1013);
    t1014 = (float)((float)(*(float*)g_01691fd0));
    *(float*)((char*)(t1003) + 556) = (float)(t1014);
    *(int*)((char*)(t1003) + 560) = (int)((int)(-1));
    *(unsigned char*)((char*)(t1003) + 564) = (unsigned char)((unsigned char)(t1009));
    *(int*)((char*)(t1003) + 568) = (int)(t1009);
    *(int*)((char*)(t1003) + 572) = (int)(t1009);
    *(int*)((char*)(t1003) + 576) = (int)(t1009);
    t1015 = (int)FUN_0067dcc0();
    t1019 = (int)(t1015);
    ((il2c_vc0*)(t1019))->s8((int)(t1010), (int)((int)g_01622184));
    t1025 = (int)(t1003);
    return (int)(t1025);
}
