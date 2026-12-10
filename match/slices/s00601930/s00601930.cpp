// 0x00601930: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00600e80/s00600e80.cpp, src/game/SPEditors/SPUISettings.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_013fa364[];
extern "C" unsigned char g_013fa3ec[];
extern "C" unsigned char g_013fa448[];
extern "C" unsigned char g_013fa450[];
extern "C" unsigned char g_013fa460[];
extern "C" unsigned char g_013fa46c[];
struct C_00600df0 { int FUN_00600df0(); };
struct C_00601730 { void FUN_00601730(); };
struct C_00811fe0 { void FUN_00811fe0(); };
extern "C" void __cdecl FUN_00f47380(...);

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f(); int m0; __forceinline il2c_bc0(int q0) { m0 = q0; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f();  __forceinline il2c_bc1() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2 { virtual void f();  __forceinline il2c_bc2() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc3 { virtual void f();  __forceinline il2c_bc3() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc4 { virtual void f();  __forceinline il2c_bc4() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc5 { virtual void f();  __forceinline il2c_bc5() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc6 { virtual void f();  __forceinline il2c_bc6() {  } };
#pragma pack(pop)
extern "C" void __fastcall FUN_00601930(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1009;
    int t1014;
    int t1015;
    int t1019;
    int t1023;
    int t1027;
    int t1031;
    int t1035;
    int t1039;
    int t1043;
    int t1047;
    t1002 = (int)((int)(self));
    ((il2c_bc0*)((char*)((t1002)) + 0))->il2c_bc0::il2c_bc0((int)((int)((int)g_013fa460)));
    ((il2c_bc1*)((char*)((t1002)) + 8))->il2c_bc1::il2c_bc1();
    ((il2c_bc2*)((char*)((t1002)) + 16))->il2c_bc2::il2c_bc2();
    t1003 = (int)(*(int*)((char*)(t1002) + 544));
    if (t1003 != (int)0) {
        ((il2c_vc0*)(t1003))->s1();
    }
    t1009 = (int)(*(int*)((char*)(t1002) + 524));
    if (t1009 != (int)0) {
        if ((int)*(int*)((char*)(t1009) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1009));
        }
    }
    t1014 = (int)((int)g_013fa364);
    t1015 = (int)(t1002 + (int)484);
    *(int*)((char*)(t1002) + 476) = (int)(t1014);
    ((C_00811fe0*)(t1015))->FUN_00811fe0();
    t1019 = (int)(t1002 + (int)440);
    *(int*)((char*)(t1002) + 432) = (int)(t1014);
    ((C_00811fe0*)(t1019))->FUN_00811fe0();
    t1023 = (int)(t1002 + (int)352);
    ((C_00601730*)(t1023))->FUN_00601730();
    ((il2c_bc3*)((char*)((t1002)) + 268))->il2c_bc3::il2c_bc3();
    t1027 = (int)(*(int*)((char*)(t1002) + 332));
    if (t1027 != (int)0) {
        if ((int)*(int*)((char*)(t1027) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1027));
        }
    }
    t1031 = (int)(*(int*)((char*)(t1002) + 304));
    if (t1031 != (int)0) {
        FUN_00f47380((unsigned int)(t1031));
    }
    t1035 = (int)(t1002 + (int)276);
    *(int*)((char*)(t1002) + 268) = (int)(t1014);
    ((C_00811fe0*)(t1035))->FUN_00811fe0();
    t1039 = (int)(t1002 + (int)200);
    *(int*)((char*)(t1002) + 192) = (int)(t1014);
    ((C_00811fe0*)(t1039))->FUN_00811fe0();
    t1043 = (int)(t1002 + (int)32);
    ((C_00600df0*)(t1043))->FUN_00600df0();
    t1047 = (int)(*(int*)((char*)(t1002) + 20));
    if (t1047 != (int)0) {
        ((il2c_vc1*)(t1047))->s2();
    }
    ((il2c_bc4*)((char*)((t1002)) + 16))->il2c_bc4::il2c_bc4();
    ((il2c_bc5*)((char*)((t1002)) + 8))->il2c_bc5::il2c_bc5();
    ((il2c_bc6*)((char*)((t1002)) + 0))->il2c_bc6::il2c_bc6();
    return;
}

