// 0x00bc7610: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bc74d0/s00bc74d0.cpp, src/game/SPGonzago/_at_00bc0000.cpp.
struct C_00aea1b0 { void FUN_00aea1b0(unsigned int, unsigned int); };
struct C_00bc7110 { void FUN_00bc7110(unsigned int, unsigned int); };
struct C_00bc7440 { int FUN_00bc7440(unsigned int); };
extern "C" void __cdecl FUN_00bc7570(...);

extern "C" int __fastcall FUN_00bc7610(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int v_l8[2];
    int t1005;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1019;
    int t1022;
    int t1026;
    int t1030;
    t1002 = (int)((int)(self) + (int)72);
    t1005 = (int)(t1002);
    ((C_00aea1b0*)(t1005))->FUN_00aea1b0((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)((int)&a4))));
    if ((unsigned char)(a8) == (unsigned char)0) {
        t1011 = (int)((*(int*)&v_l8[0]));
        if (t1011 != (int)*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 4)))) + (((int)(*(int*)((char*)(t1002) + 8))))*4)) {
            t1012 = (int)(t1011 + (int)4);
            return (int)(t1012);
        }
    }
    t1015 = (int)(t1002);
    t1016 = (int)((C_00bc7440*)(t1015))->FUN_00bc7440((unsigned int)(((int)((int)&a4))));
    t1019 = (int)(t1016);
    t1022 = (int)(t1019);
    ((C_00bc7110*)(t1022))->FUN_00bc7110((unsigned int)(((int)(*(int*)((char*)(t1019))))), (unsigned int)(((int)(*(int*)((char*)(t1019) + 4)))));
    t1026 = (int)((int)(a4));
    FUN_00bc7570((unsigned int)(t1026), (unsigned int)(t1019));
    t1030 = (int)(t1019);
    return (int)(t1030);
}
