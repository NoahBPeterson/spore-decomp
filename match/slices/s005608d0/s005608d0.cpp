// 0x005608d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0055fc10/s0055fc10.cpp, src/game/SPEditors/SPObjectTemplateDB.cpp.
struct C_004769b0 { void FUN_004769b0(unsigned int, unsigned int); };
struct C_00562280 { void FUN_00562280(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_005608d0 {
    int v_l36;
    int v_l32;
    int dead0[4];
    int v_l12;
    int v_l8;
};
#pragma pack(pop)


struct D_005608d0 { bool FUN_005608d0(int a4, int a8); };
bool D_005608d0::FUN_005608d0(int a4, int a8)
{
    Fr0_005608d0 fb;
    fb.v_l32 = (int)this + 324;
    ((C_004769b0*)fb.v_l32)->FUN_004769b0((unsigned int)(int)*(int*)(char*)fb.v_l32, (unsigned int)(int)*(int*)((char*)fb.v_l32 + 4));
    ((C_00562280*)(int)this)->FUN_00562280((unsigned int)((int)this + 324), (unsigned int)a8);
    fb.v_l8 = (int)(int)*(int*)((char*)(int)this + 324);
    fb.v_l12 = (int)(int)*(int*)((char*)(int)this + 328);
    for (; fb.v_l8 != fb.v_l12; fb.v_l8 = fb.v_l8 + 4) {
        fb.v_l36 = (int)(int)((int)((int)*(int*)(char*)fb.v_l8 * 80) + (int)*(int*)((char*)(int)this + 20));
        if ((int)(unsigned char)(((int)*(int*)(char*)fb.v_l36 == (int)*(int*)(char*)a4 && ((int)*(int*)((char*)fb.v_l36 + 4) == (int)*(int*)((char*)a4 + 4) && (int)*(int*)((char*)fb.v_l36 + 8) == (int)*(int*)((char*)a4 + 8))) ? 1 : 0) != 0) {
            return (bool)((unsigned char)1);
        }
    }
    return (bool)((unsigned char)0);
}
