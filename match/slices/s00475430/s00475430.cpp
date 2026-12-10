// 0x00475430: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00474bd0/s00474bd0.cpp, src/game/SPEngine/SPGraphicsMeshRenderware.cpp, src/game/SPGonzago/_at_00470000.cpp.
#pragma optimize("y", off)
struct C_0041f940 { int FUN_0041f940(); };
struct C_0046f1b0 { int FUN_0046f1b0(); };
struct C_00477460 { void FUN_00477460(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_00475430 {
    int dead0[19];
    int v_l152;
    int v_l148;
    int v_l144[35];
};
#pragma pack(pop)


struct D_00475430 { void FUN_00475430(); };
void D_00475430::FUN_00475430()
{
    Fr0_00475430 fb;
    if ((unsigned int)(int)*(int*)((char*)(int)this + 4) < (unsigned int)*(int*)((char*)(int)this + 8)) {
        fb.v_l152 = (int)(int)*(int*)((char*)(int)this + 4);
        *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) + 140);
        fb.v_l148 = fb.v_l152;
        fb.v_l148 != 0 ? ((int)(((C_0046f1b0*)fb.v_l148)->FUN_0046f1b0())) : 0;
    } else {
        ((C_00477460*)(int)this)->FUN_00477460((unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)((C_0046f1b0*)(int)&fb.v_l144)->FUN_0046f1b0());
        ((C_0041f940*)(int)&fb.v_l144)->FUN_0041f940();
    }
    return;
}
