// 0x00ee7da0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ee7990/s00ee7990.cpp, src/game/SPEditors/_at_00ee0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9(int, int);
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_0140b5a0[];
extern "C" unsigned char g_014426a0[];
extern "C" unsigned char g_0148abf0[];
extern "C" unsigned char g_0148abf4[];
extern "C" unsigned char g_0148abfc[];
extern "C" unsigned char g_0148ac18[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00e0a390 { void FUN_00e0a390(); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f();  __forceinline il2c_bc1() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00ee7da0(char* self, int edx_unused)
{
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1017;
    int t1021;
    int t1027;
    t1004 = (int)((int)(self));
    *(int*)((char*)(t1004) + 4) = (int)((int)0);
    ((il2c_bc0*)((char*)((t1004)) + 8))->il2c_bc0::il2c_bc0();
    int* hs_p1 = (int*)((char*)(t1004) + 12);
    *hs_p1 = (int)((int)g_013eb394);
    ((il2c_bc1*)((char*)((t1004)) + 16))->il2c_bc1::il2c_bc1();
    *(int*)((char*)(t1004)) = (int)((int)g_0148ac18);
    *(int*)((char*)(t1004) + 8) = (int)((int)g_0148abfc);
    *(int*)((char*)(((int)(t1004 + (int)12)))) = (int)((int)g_0148abf4);
    *(int*)((char*)(t1004) + 16) = (int)((int)g_0148abf0);
    t1007 = (int)(t1004 + (int)24);
    t1008 = (int)((int)2);
    do {
        t1009 = (int)(t1007);
        ((C_00e0a390*)(t1009))->FUN_00e0a390();
        t1007 = (int)(t1007 + (int)112);
        t1008 = (int)(t1008 - (int)1);
    } while (t1008 >= (int)0);
    t1013 = (int)((int)0);
    *(int*)((char*)(t1004) + 360) = (int)(t1013);
    *(int*)((char*)(t1004) + 364) = (int)(t1013);
    *(int*)((char*)(t1004) + 368) = (int)(t1013);
    t1014 = (int)FUN_0067dcc0();
    if (t1014 != (int)0) {
        t1017 = (int)FUN_0067dcc0();
        t1021 = (int)(t1017);
        ((il2c_vc0*)(t1021))->s9((int)(((int)(t1004 + (int)12))), (int)((int)106952010));
    }
    t1027 = (int)(t1004);
    return (int)(t1027);
}
