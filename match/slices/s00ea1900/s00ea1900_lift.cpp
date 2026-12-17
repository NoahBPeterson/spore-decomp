// 0x00ea1900: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ea1900/s00ea1900.cpp, src/game/SPGonzago/SPAudioCityMusicLargeAssetView.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0140a5a0[];
extern "C" unsigned char g_014426a0[];
extern "C" unsigned char g_01487214[];
extern "C" unsigned char g_01487224[];
extern "C" unsigned char g_01487240[];
struct C_00ea4a10 { int FUN_00ea4a10(); };
struct C_00ea4af0 { void FUN_00ea4af0(unsigned int); };
struct C_00eb0ea0 { int FUN_00eb0ea0(); };
extern "C" int __cdecl FUN_00f473a0(...);

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f(); int m0; __forceinline il2c_bc1(int q0) { m0 = q0; } };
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
extern "C" int __fastcall FUN_00ea1900(char* self, int edx_unused)
{
    int t1001;
    int t1005;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1018;
    int t1024;
    int t1028;
    int t1031;
    int t1032;
    int t1035;
    int t1036;
    int t1049;
    int t1050;
    int t1055;
    t1001 = (int)((int)0);
    t1005 = (int)((int)(self));
    int& il2c_rs = t1005;
    ((il2c_bc0*)((char*)((il2c_rs)) + 4))->il2c_bc0::il2c_bc0();
    ((il2c_bc1*)((char*)((il2c_rs)) + 8))->il2c_bc1::il2c_bc1((int)((int)(t1001)));
    ((il2c_bc2*)((char*)((il2c_rs)) + 0))->il2c_bc2::il2c_bc2();
    ((il2c_bc3*)((char*)((il2c_rs)) + 4))->il2c_bc3::il2c_bc3();
    ((il2c_bc4*)((char*)((il2c_rs)) + 8))->il2c_bc4::il2c_bc4();
    *(int*)((char*)(il2c_rs) + 16) = (int)(t1001);
    *(int*)((char*)(il2c_rs) + 20) = (int)(t1001);
    *(int*)((char*)(il2c_rs) + 24) = (int)(t1001);
    *(int*)((char*)(il2c_rs) + 28) = (int)(t1001);
    *(int*)((char*)(il2c_rs) + 32) = (int)(t1001);
    *(int*)((char*)(il2c_rs) + 36) = (int)(t1001);
    *(int*)((char*)(il2c_rs) + 40) = (int)(t1001);
    *(int*)((char*)(il2c_rs) + 44) = (int)(t1001);
    *(int*)((char*)(il2c_rs) + 48) = (int)(t1001);
    *(unsigned char*)((char*)(il2c_rs) + 52) = (unsigned char)((unsigned char)(t1001));
    *(int*)((char*)(il2c_rs) + 56) = (int)(t1001);
    *(int*)((char*)(il2c_rs) + 60) = (int)(t1001);
    t1007 = (int)FUN_00f473a0((unsigned int)((int)544), (unsigned int)((int)g_0140a5a0), (unsigned int)(t1001), (unsigned int)(t1001), (unsigned int)(t1001), (unsigned int)(t1001));
    if (t1007 != t1001) {
        t1010 = (int)(t1007);
        t1011 = (int)((C_00eb0ea0*)(t1010))->FUN_00eb0ea0();
        t1014 = (int)(t1011);
    } else {
        t1014 = (int)((int)0);
    }
    t1015 = (int)(*(int*)((char*)(il2c_rs) + 56));
    if (t1014 != t1015) {
        if (t1014 != t1001) {
            t1018 = (int)(t1014);
            ((il2c_vc0*)(t1018))->s0();
        }
        *(int*)((char*)(il2c_rs) + 56) = (int)(t1014);
        if (t1015 != t1001) {
            t1024 = (int)(t1015);
            ((il2c_vc1*)(t1024))->s1();
        }
    }
    t1028 = (int)FUN_00f473a0((unsigned int)((int)268), (unsigned int)((int)g_0140a5a0), (unsigned int)(t1001), (unsigned int)(t1001), (unsigned int)(t1001), (unsigned int)(t1001));
    if (t1028 != t1001) {
        t1031 = (int)(t1028);
        t1032 = (int)((C_00ea4a10*)(t1031))->FUN_00ea4a10();
        t1035 = (int)(t1032);
    } else {
        t1035 = (int)((int)0);
    }
    t1036 = (int)(*(int*)((char*)(il2c_rs) + 60));
    if (t1035 != t1036) {
        if (t1035 != t1001) {
            ((il2c_vc2*)((t1035 + (int)(4))))->s1();
        }
        *(int*)((char*)(il2c_rs) + 60) = (int)(t1035);
        if (t1036 != t1001) {
            ((il2c_vc3*)((t1036 + (int)(4))))->s2();
        }
    }
    t1049 = (int)(*(int*)((char*)(il2c_rs) + 56));
    t1050 = (int)(*(int*)((char*)(il2c_rs) + 60));
    ((C_00ea4af0*)(t1050))->FUN_00ea4af0((unsigned int)(t1049));
    t1055 = (int)(il2c_rs);
    return (int)(t1055);
}
