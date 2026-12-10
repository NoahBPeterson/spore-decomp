// 0x00f122e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f114a0/s00f114a0.cpp, src/game/SPGonzago/_at_00f10000.cpp.
extern "C" unsigned char g_0148c008[];
extern "C" unsigned char g_0148c018[];
extern "C" unsigned char g_0148c034[];
extern "C" unsigned char g_0148c074[];
struct C_005c6bf0 { void FUN_005c6bf0(); };
extern "C" int __cdecl FUN_00f473a0(...);

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f();  __forceinline il2c_bc1() {  } };
#pragma pack(pop)
extern "C" int __stdcall FUN_00f122e0(int a4, int a8)
{
    int t1002;
    int t1004;
    int t1007;
    int t1008;
    int t1012;
    int t1016;
    t1002 = (int)((int)0);
    t1004 = (int)FUN_00f473a0((unsigned int)((int)52), (unsigned int)((int)g_0148c074), (unsigned int)(t1002), (unsigned int)(t1002), (unsigned int)(t1002), (unsigned int)(t1002));
    t1007 = (int)(t1004);
    if (t1007 != t1002) {
        t1008 = (int)(t1007);
        ((C_005c6bf0*)(t1008))->FUN_005c6bf0();
        *(int*)((char*)(t1007)) = (int)((int)g_0148c034);
        ((il2c_bc0*)((char*)((t1007)) + 16))->il2c_bc0::il2c_bc0();
        ((il2c_bc1*)((char*)((t1007)) + 12))->il2c_bc1::il2c_bc1();
        int* hs_p1 = (int*)((char*)(t1007) + 32);
        *hs_p1 = (int)(t1002);
        t1012 = (int)(t1007 + (int)12);
        *(int*)((char*)(t1007) + 36) = (int)(t1002);
        *(int*)((char*)(t1007) + 40) = (int)(t1002);
        *(int*)((char*)(t1007) + 44) = (int)(t1002);
        *(int*)((char*)(t1007) + 48) = (int)(t1002);
        return (int)(t1012);
    }
    t1016 = (int)((int)0);
    return (int)(t1016);
}
