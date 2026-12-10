// 0x00546b70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00546160/s00546160.cpp.
#pragma optimize("y", off)
struct C_00546c20 { int FUN_00546c20(); };
struct C_00546f80 { int FUN_00546f80(); };
struct C_00548450 { void FUN_00548450(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_00546b70 {
    int dead0[9];
    int v_l296;
    int v_l292[71];
    int v_l8;
};
#pragma pack(pop)


struct D_00546b70 { void FUN_00546b70(); };
void D_00546b70::FUN_00546b70()
{
    Fr0_00546b70 fb;
    if ((unsigned int)(int)*(int*)((char*)(int)this + 4) < (unsigned int)*(int*)((char*)(int)this + 8)) {
        fb.v_l296 = (int)(int)*(int*)((char*)(int)this + 4);
        *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) + 280);
        fb.v_l8 = fb.v_l296;
        fb.v_l8 != 0 ? ((int)(((C_00546c20*)fb.v_l8)->FUN_00546c20())) : 0;
    } else {
        ((C_00548450*)(int)this)->FUN_00548450((unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)((C_00546c20*)(int)&fb.v_l292)->FUN_00546c20());
        ((C_00546f80*)(int)&fb.v_l292)->FUN_00546f80();
    }
    return;
}
