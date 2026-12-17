// 0x00cf7520: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cf6df0/s00cf6df0.cpp, src/game/SPGonzago/SPCityModeStrategy.cpp.
struct il2c_k3 { int m0, m1, m2; };
extern "C" unsigned char g_01581bb4[];
extern "C" unsigned char g_01581bb8[];
extern "C" unsigned char g_01581bbc[];
extern "C" unsigned char g_01581bc0[];
extern "C" unsigned char g_01581bc4[];
extern "C" unsigned char g_01581bc8[];
extern "C" unsigned char g_01581bcc[];
extern "C" unsigned char g_01581bd0[];
struct C_0067aaf0 { int FUN_0067aaf0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, float, float, float, unsigned int, unsigned int); int FUN_0067aaf0(il2c_k3, unsigned int, unsigned int, float, float, float, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067caf0(...);
struct C_00b32220 { void FUN_00b32220(unsigned int); };
extern "C" int __cdecl FUN_00b3d380(...);

extern "C" void __cdecl FUN_00cf7520(void)
{
    int t1001;
    int t1004;
    t1001 = (int)FUN_00b3d380();
    t1004 = (int)(t1001);
    ((C_00b32220*)(t1004))->FUN_00b32220((unsigned int)((int)79640743));
    ((C_0067aaf0*)((int)FUN_0067caf0()))->FUN_0067aaf0(*(il2c_k3*)g_01581bb4, (unsigned int)((int)g_01581bcc), (unsigned int)((int)0), -1.0f, -1.0f, (float)0, (unsigned int)((int)0), (unsigned int)((int)0));
    ((C_0067aaf0*)((int)FUN_0067caf0()))->FUN_0067aaf0(*(il2c_k3*)g_01581bc0, (unsigned int)((int)g_01581bd0), (unsigned int)((int)0), -1.0f, -1.0f, (float)0, (unsigned int)((int)0), (unsigned int)((int)0));
    return;
}
