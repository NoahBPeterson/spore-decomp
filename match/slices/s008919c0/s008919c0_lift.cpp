// 0x008919c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008919c0/s008919c0.cpp.
extern "C" unsigned char g_0142ea60[];
extern "C" unsigned char g_0154df28[];
struct C_0088b5b0 { void FUN_0088b5b0(unsigned int); };
struct C_0089ed60 { void FUN_0089ed60(unsigned int); };
struct C_0089f2c0 { void FUN_0089f2c0(unsigned int); };

struct il2c_m1_008919c0 {
    __forceinline void f(int t1004, int t1012) {
        int t1022;
        *(int*)((char*)(t1004) + 332) = (int)(t1012);
        *(int*)((char*)(t1004) + 336) = (int)(t1012);
        *(int*)((char*)(t1004) + 340) = (int)(t1012);
        *(int*)((char*)(t1004) + 344) = (int)(t1012);
        *(int*)((char*)(t1004) + 348) = (int)(t1012);
        *(int*)((char*)(t1004) + 352) = (int)(t1012);
        ((C_0089f2c0*)((int)this))->FUN_0089f2c0((unsigned int)(t1012));
        t1022 = (int)(*(int*)((char*)(t1004) + 8));
        *(unsigned char*)((char*)(t1004) + 356) = (unsigned char)((int)1);
        ((C_0089ed60*)((int)this))->FUN_0089ed60((unsigned int)(t1022));
    }
};

extern "C" int __fastcall FUN_008919c0(char* self, int edx_unused, int a4)
{
    int t1004;
    float t1009;
    float t1010;
    float t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    float t1016;
    int t1028;
    t1004 = (int)((int)(self));
    ((C_0088b5b0*)((int)(self)))->FUN_0088b5b0((unsigned int)((int)(a4)));
    t1009 = (float)0;
    *(int*)((char*)(t1004)) = (int)((int)g_0142ea60);
    char* il2c_mp1 = (char*)(t1004) + 136;
    *(float*)(il2c_mp1) = t1009;
    t1010 = 400.0f;
    *(float*)(il2c_mp1 + 8) = t1010;
    t1011 = 1.0f;
    t1012 = (int)((int)0);
    *(float*)(il2c_mp1 + 12) = t1011;
    *(float*)(il2c_mp1 + 32) = t1011;
    *(float*)(il2c_mp1 + 36) = t1011;
    *(int*)(il2c_mp1 + 4) = (int)(t1012);
    *(int*)(il2c_mp1 + 16) = (int)(t1012);
    *(int*)(il2c_mp1 + 20) = (int)(t1012);
    *(int*)(il2c_mp1 + 24) = (int)(t1012);
    *(int*)(il2c_mp1 + 28) = (int)(t1012);
    *(int*)(il2c_mp1 + 44) = (int)((int)(-16777216));
    t1013 = (int)((int)(-1));
    *(int*)(il2c_mp1 + 40) = (int)(t1013);
    *(int*)(il2c_mp1 + 48) = (int)(t1013);
    t1014 = (int)((int)0);
    *(unsigned short*)((char*)(t1004) + 72) = (unsigned short)((unsigned short)(t1014));
    *(int*)(il2c_mp1 + 52) = (int)(t1012);
    t1015 = (int)(*(int*)((char*)(t1004) + 8));
    char* il2c_mp2 = (char*)(t1004) + 260;
    *(float*)(il2c_mp2 + 12) = t1011;
    t1016 = 2.0f;
    *(float*)(il2c_mp2 + 16) = t1016;
    *(int*)((char*)(t1004) + 284) = (int)(t1015);
    *(int*)((char*)(t1004) + 288) = (int)(t1012);
    *(int*)(il2c_mp2 + 4) = (int)((int)1);
    *(int*)(il2c_mp2) = (int)((int)g_0154df28);
    *(int*)(il2c_mp2 + 8) = (int)(t1012);
    char* op1 = (char*)(t1004) + 280;
    *(int*)(op1) = (int)(t1012);
    il2c_m1_008919c0* mp1 = (il2c_m1_008919c0*)(t1004 + (int)360);
    mp1->f(t1004, t1012);
    t1028 = (int)(t1004);
    return (int)(t1028);
}
