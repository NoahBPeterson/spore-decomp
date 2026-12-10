// 0x00999890: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00999110/s00999110.cpp, src/game/UTFSpore_Win32/StringTable.cpp.
struct C_00a23ef0 { int FUN_00a23ef0(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00999890(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int v_l8[2];
    int t1009;
    bool t1015;
    t1003 = (int)((int)(self) + (int)4);
    t1005 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 4)))) + (((int)(*(int*)((char*)(t1003) + 8))))*4));
    t1009 = (int)((C_00a23ef0*)(t1003))->FUN_00a23ef0((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)((int)(a4) + (int)4))));
    return ((((int)(*(int*)((char*)(t1009))) != (int)(t1005))));
}

