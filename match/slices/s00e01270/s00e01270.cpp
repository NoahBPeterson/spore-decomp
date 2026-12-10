// 0x00e01270: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e00760/s00e00760.cpp, src/game/SPGonzago/SPUIGlobalUI.cpp.
extern "C" unsigned char g_015fd918[];
struct C_006a17e0 { void FUN_006a17e0(unsigned int, unsigned char); };
struct C_00b32280 { int FUN_00b32280(unsigned int); };
extern "C" int __cdecl FUN_00b3d380(...);

extern "C" void __cdecl FUN_00e01270(void)
{
    int t1001;
    unsigned char t1004;
    unsigned char t1005;
    unsigned char t1006;
    int t1008;
    int t1012;
    int t1015;
    t1001 = (int)FUN_00b3d380();
    t1004 = (unsigned char)(*(unsigned char*)((char*)(t1001) + 72));
    t1005 = (unsigned char)(~t1004);
    t1006 = (unsigned char)(t1005 & (unsigned char)1);
    t1008 = (int)((int)(*(int*)g_015fd918));
    ((C_006a17e0*)(t1008))->FUN_006a17e0((unsigned int)((int)59232424), (unsigned char)(t1006));
    t1012 = (int)FUN_00b3d380();
    t1015 = (int)(t1012);
    ((C_00b32280*)(t1015))->FUN_00b32280((unsigned int)((int)79640744));
    return;
}

