// 0x010210e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01020e80/s01020e80.cpp.
struct C_008414c0 { int FUN_008414c0(); };
struct C_00c70c00 { int FUN_00c70c00(); };
struct C_00c71e70 { int FUN_00c71e70(); };
struct C_00c82f00 { void FUN_00c82f00(); };

extern "C" void __cdecl FUN_010210e0(int a4)
{
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1010;
    int t1012;
    int t1015;
    t1002 = (int)((int)(a4));
    t1003 = (int)((C_00c70c00*)(t1002))->FUN_00c70c00();
    t1006 = (int)((int)(a4));
    if ((unsigned char)(t1003) != (unsigned char)0) {
        t1007 = (int)((C_008414c0*)(t1006))->FUN_008414c0();
        t1010 = (int)(t1007);
        ((C_00c82f00*)(t1010))->FUN_00c82f00();
        return;
    }
    t1012 = (int)((C_00c71e70*)(t1006))->FUN_00c71e70();
    t1015 = (int)(t1012);
    ((C_00c82f00*)(t1015))->FUN_00c82f00();
    return;
}

