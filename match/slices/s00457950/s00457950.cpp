// 0x00457950: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004575d0/s004575d0.cpp, src/game/SPBake/SPEditorBudget.cpp.
struct il2c_ua4 { int x[1]; };
struct il2c_ub4 { int y; };
struct il2c_ud4 : il2c_ua4, il2c_ub4 { };
struct D_00457950 { int FUN_00457950(int a4); };
int D_00457950::FUN_00457950(int a4)
{
    switch ((a4)) {
    case 1919864629:
        L5c0004:;
        return ((int)this - 4);
    case -297840274:
        L5c0002:;
        return ((int)(il2c_ub4*)(il2c_ud4*)((int)this - 4));
    }
    return (0);
}
