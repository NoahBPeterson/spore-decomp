// 0x00c87660: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c86aa0/s00c86aa0.cpp, src/game/SPGonzago/SPSpaceInventory.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00f62def(...);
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
extern "C" unsigned char g_01444434[];
extern "C" unsigned char g_01473528[];
extern "C" unsigned char g_0147352c[];
extern "C" unsigned char g_01473550[];
extern "C" unsigned char g_01473558[];
extern "C" unsigned char g_01694cc4[];
extern "C" unsigned char g_01694cc8[];
extern "C" unsigned char g_01694ccc[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_006b5060 { void FUN_006b5060(); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00c87660(char* self, int edx_unused)
{
    int t1001;
    int t1004;
    int t1007;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1029;
    t1001 = (int)((int)0);
    t1004 = (int)((int)(self));
    *(int*)((char*)(t1004) + 4) = (int)(t1001);
    int* vp1 = (int*)((char*)(t1004) + 8);
    *vp1 = (int)((int)g_013eb394);
    ((il2c_bc0*)((char*)((t1004)) + 12))->il2c_bc0::il2c_bc0();
    t1007 = (int)((int)(-1));
    *(int volatile*)((char*)(t1004)) = (int)((int)g_01473558);
    *(int*)((char*)(((int)(t1004 + (int)8)))) = (int)((int)g_01473550);
    int* vp2 = (int*)((char*)(t1004) + 12);
    *vp2 = (int)((int)g_0147352c);
    *(int*)((char*)(t1004) + 16) = (int)((int)1);
    *(int*)((char*)(t1004) + 20) = (int)((int)2);
    *(int*)((char*)(t1004) + 24) = (int)(t1001);
    *(unsigned char*)((char*)(t1004) + 28) = (unsigned char)((unsigned char)(t1001));
    *(int*)((char*)(t1004) + 32) = (int)(t1007);
    *(int*)((char*)(t1004) + 36) = (int)(t1007);
    *(unsigned char*)((char*)(t1004) + 40) = (unsigned char)((unsigned char)(t1001));
    *(int*)((char*)(t1004) + 44) = (int)(t1001);
    _ReadWriteBarrier();
    *(int*)((char*)(t1004) + 48) = (int)(t1001);
    ((C_006b5060*)(((int)(t1004 + (int)52))))->FUN_006b5060();
    ((C_006b5060*)(((int)(t1004 + (int)72))))->FUN_006b5060();
    t1016 = (int)((int)(*(int*)g_01694cc4));
    *(int*)((char*)(t1004) + 92) = (int)(t1016);
    t1017 = (int)((int)(*(int*)g_01694cc8));
    *(int*)((char*)(t1004) + 96) = (int)(t1017);
    t1018 = (int)((int)(*(int*)g_01694ccc));
    *(int*)((char*)(t1004) + 100) = (int)(t1018);
    *(int*)((char*)(t1004) + 104) = (int)(t1001);
    *(int*)((char*)(t1004) + 108) = (int)(t1001);
    *(int*)((char*)(t1004) + 112) = (int)(t1001);
    *(int*)((char*)(t1004) + 116) = (int)(t1001);
    *(int*)((char*)(t1004) + 120) = (int)(t1001);
    t1019 = (int)FUN_0067dcc0();
    *(int*)((char*)(t1004) + 104) = (int)(t1019);
    *(int*)((char*)(t1004) + 108) = (int)(((int)(t1004 + (int)8)));
    int* vp3 = (int*)((char*)(t1004) + 112);
    *vp3 = (int)((int)g_01473528);
    *(int*)((char*)(t1004) + 116) = (int)((int)1);
    *(int*)((char*)(t1004) + 120) = (int)(t1001);
    if (t1019 != t1001) {
        if (((int)(t1004 + (int)8)) != t1001) {
            t1023 = (int)(t1019);
            ((il2c_vc0*)(t1023))->s9((int)(((int)(t1004 + (int)8))), (int)((int)&FUN_00f62def));
        }
    }
    t1029 = (int)(t1004);
    return (int)(t1029);
}
