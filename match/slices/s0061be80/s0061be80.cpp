// 0x0061be80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0061b3b0/s0061b3b0.cpp, src/game/SPEditors/SPPollinatorTransactions.cpp.
extern "C" unsigned char g_013fc850[];
extern "C" unsigned char g_013fc854[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
extern "C" unsigned char g_01667bae[];
extern "C" void __cdecl FUN_00472fe0(...);
struct C_0057cc10 { void FUN_0057cc10(unsigned int); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f(); int m0; char p1[8]; int m1; int m2; __forceinline il2c_bc0(int q1, int q0, int q2) { m1 = q1; m0 = q0; m2 = q2; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f(); int m0; int m1; __forceinline il2c_bc1(int q0, int q1) { m0 = q0; m1 = q1; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2 { virtual void f(); int m0; int m1; __forceinline il2c_bc2(int q0, int q1) { m0 = q0; m1 = q1; } };
#pragma pack(pop)
extern "C" int __fastcall FUN_0061be80(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1004;
    int t1008;
    int t1009;
    int t1014;
    int t1019;
    int t1024;
    t1004 = (int)((int)(self));
    *(int*)((char*)(t1004) + 8) = (int)((int)(a16));
    *(int*)((char*)(t1004) + 12) = (int)((int)(a20));
    t1008 = (int)((int)0);
    ((il2c_bc0*)((char*)((t1004)) + 0))->il2c_bc0::il2c_bc0((int)((int)((int)(a24))), (int)((int)(t1008)), (int)((int)(t1008)));
    *(int*)((char*)(t1004) + 24) = (int)(t1008);
    *(int*)((char*)(t1004) + 28) = (int)(t1008);
    *(int*)((char*)(t1004) + 40) = (int)(t1008);
    *(int*)((char*)(t1004) + 44) = (int)(t1008);
    *(int*)((char*)(t1004) + 48) = (int)(t1008);
    *(int*)((char*)(t1004) + 60) = (int)(t1008);
    *(int*)((char*)(t1004) + 64) = (int)(t1008);
    *(int*)((char*)(t1004) + 68) = (int)(t1008);
    t1009 = (int)(t1004 + (int)120);
    ((il2c_bc1*)((char*)((t1004)) + 80))->il2c_bc1::il2c_bc1((int)((int)((int)g_01667bac)), (int)((int)((int)g_01667bae)));
    *(int*)((char*)(t1009)) = (int)(t1008);
    *(int*)((char*)(t1009) + 4) = (int)(t1008);
    *(int*)((char*)(t1009) + 8) = (int)(t1008);
    ((C_0057cc10*)(t1009))->FUN_0057cc10((unsigned int)((int)(a4)));
    t1014 = (int)(t1004 + (int)136);
    *(int*)((char*)(t1014)) = (int)(t1008);
    *(int*)((char*)(t1014) + 4) = (int)(t1008);
    *(int*)((char*)(t1014) + 8) = (int)(t1008);
    ((C_0057cc10*)(t1014))->FUN_0057cc10((unsigned int)((int)(a8)));
    t1019 = (int)(t1004 + (int)152);
    ((il2c_bc2*)((char*)((t1019)) + 0))->il2c_bc2::il2c_bc2((int)((int)((int)g_01667bac)), (int)((int)((int)g_01667bad)));
    if ((int)(a12) != t1008) {
        FUN_00472fe0((unsigned int)(t1019), (unsigned int)((int)g_013fc850), (unsigned int)((int)(a12)));
    }
    t1024 = (int)(t1004);
    return (int)(t1024);
}

