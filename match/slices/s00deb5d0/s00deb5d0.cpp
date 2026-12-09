// 0x00deb5d0: C++ lifted from retail's machine code by vs2005-cpp il2c_lift; byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPGalaxyGameEntry.cpp.

extern "C" unsigned char g_01654c01[];
extern "C" unsigned char g_01654c02[];
extern "C" unsigned char g_01654c04[];
extern "C" unsigned char g_01654c05[];
struct C_00b33d20 { int FUN_00b33d20(); };
struct C_00b3d240 { int FUN_00b3d240(); };
struct C_00b3d410 { int FUN_00b3d410(); };
struct C_00e3e350 { int FUN_00e3e350(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00deb5d0(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    int t1003;
    int t1006;
    int t3;
    int t1010;
    int t1011;
    int t1017;
    int t1018;
    int t1024;
    int t1025;
    int t1031;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 12));
    t1002 = (int)(*(int*)((char*)(t1001) + 168));
    switch ((unsigned int)(t1002))
    {
    case 0:
        t1003 = (int)((C_00b3d240*)((int)(self)))->FUN_00b3d240();
        t1006 = (int)(t1003);
        t3 = (int)((C_00b33d20*)(t1006))->FUN_00b33d20();
        return (int)(t3);
    case 1:
        t1011 = (int)((C_00e3e350*)(((int)((C_00b3d410*)((int)(self)))->FUN_00b3d410())))->FUN_00e3e350((unsigned int)((int)1), (unsigned int)((int)g_01654c01), (unsigned int)((int)1));
        return (int)(t1011);
    case 2:
        t1018 = (int)((C_00e3e350*)(((int)((C_00b3d410*)((int)(self)))->FUN_00b3d410())))->FUN_00e3e350((unsigned int)((int)1), (unsigned int)((int)g_01654c02), (unsigned int)((int)1));
        return (int)(t1018);
    case 4:
        t1025 = (int)((C_00e3e350*)(((int)((C_00b3d410*)((int)(self)))->FUN_00b3d410())))->FUN_00e3e350((unsigned int)((int)1), (unsigned int)((int)g_01654c04), (unsigned int)((int)1));
        return (int)(t1025);
    case 5:
        t1002 = (int)((C_00e3e350*)(((int)((C_00b3d410*)((int)(self)))->FUN_00b3d410())))->FUN_00e3e350((unsigned int)((int)1), (unsigned int)((int)g_01654c05), (unsigned int)((int)1));
        break;
    }
    return (int)(t1002);
}
