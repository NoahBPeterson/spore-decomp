// 0x00c32610: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c31960/s00c31960.cpp, src/game/SPGonzago/SPEmpire.cpp.
struct C_00aeaa80 { int FUN_00aeaa80(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d2c0(...);
extern "C" int __cdecl FUN_00b3d4a0(...);
struct C_00ba6d80 { int FUN_00ba6d80(unsigned int); };
struct C_00bc3170 { void FUN_00bc3170(); };
struct C_00c31730 { int FUN_00c31730(); };
struct C_00ce6950 { int FUN_00ce6950(); };
struct C_00d06240 { double FUN_00d06240(unsigned int, unsigned int, unsigned int, float); };
extern "C" int __cdecl FUN_01002bd0(...);
extern "C" int __cdecl FUN_01021090(...);
struct C_0106ac90 { void FUN_0106ac90(unsigned int); };

extern "C" void __fastcall FUN_00c32610(char* self, int edx_unused)
{
    int t1002;
    int t1019;
    int t1020;
    int t1025;
    int t1028;
    int t1032;
    int t1036;
    int t1037;
    t1002 = (int)((int)(self));
    ((C_00bc3170*)(((int)(t1002 + (int)296))))->FUN_00bc3170();
    ((C_00d06240*)((int)FUN_00b3d2c0()))->FUN_00d06240((unsigned int)(((int)(*(int*)((char*)(t1002) + 132)))), (unsigned int)((int)FUN_01021090()), (unsigned int)((int)93630463), (float)1);
    t1019 = (int)(*(int*)((char*)(t1002) + 176));
    if (t1019 == (int)(-1)) {
        t1020 = (int)((int)0);
    } else {
        t1025 = (int)((C_00ba6d80*)((int)FUN_00b3d2a0()))->FUN_00ba6d80((unsigned int)(t1019));
        t1020 = (int)(t1025);
    }
    t1028 = (int)FUN_01002bd0();
    t1032 = (int)(t1028 + (int)20);
    ((C_0106ac90*)(((int)(*(int*)((char*)(t1032))))))->FUN_0106ac90((unsigned int)(t1020));
    t1036 = (int)(*(int*)((char*)(t1002) + 132));
    t1037 = (int)(t1002);
    ((C_00aeaa80*)((int)FUN_00b3d4a0()))->FUN_00aeaa80((unsigned int)(t1036), (unsigned int)(((C_00ce6950*)((int)((C_00c31730*)(t1037))->FUN_00c31730()))->FUN_00ce6950()), (unsigned int)((int)(-1782858756)), (unsigned int)((int)2143301564));
    return;
}
