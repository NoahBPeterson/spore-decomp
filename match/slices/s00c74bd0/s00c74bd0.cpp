// 0x00c74bd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c73cb0/s00c73cb0.cpp, src/game/SPGonzago/SPPlanetaryArtifact.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01472a08[];
extern "C" unsigned char g_01472a70[];
extern "C" unsigned char g_01472ad8[];
extern "C" unsigned char g_01472ae0[];
extern "C" unsigned char g_01472bdc[];
extern "C" unsigned char g_01472bf0[];
struct C_00c68ed0 { void FUN_00c68ed0(); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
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
extern "C" void __fastcall FUN_00c74bd0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1009;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_01472bf0);
    ((il2c_bc0*)((char*)((t1002)) + 4))->il2c_bc0::il2c_bc0();
    ((il2c_bc1*)((char*)((t1002)) + 52))->il2c_bc1::il2c_bc1();
    ((il2c_bc2*)((char*)((t1002)) + 264))->il2c_bc2::il2c_bc2();
    ((il2c_bc3*)((char*)((t1002)) + 1288))->il2c_bc3::il2c_bc3();
    ((il2c_bc4*)((char*)((t1002)) + 1488))->il2c_bc4::il2c_bc4();
    t1003 = (int)(*(int*)((char*)(t1002) + 1596));
    if (t1003 != (int)0) {
        ((il2c_vc0*)(t1003))->s1();
    }
    t1009 = (int)(t1002);
    ((C_00c68ed0*)(t1009))->FUN_00c68ed0();
    return;
}

