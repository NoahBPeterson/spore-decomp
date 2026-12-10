// 0x005064a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00505850/s00505850.cpp.
#pragma optimize("y", off)
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013f188c[];
struct C_005066d0 { void FUN_005066d0(); };
struct C_00506cd0 { int FUN_00506cd0(); };
struct C_00512330 { void FUN_00512330(); };
extern "C" void __cdecl FUN_00762a00(...);
extern "C" void __cdecl FUN_00f47380(...);
#pragma pack(push, 1)
struct Fr0_005064a0 {
    int dead0[5];
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
__forceinline void il2c_d_FUN_00f47380(int p, int fl) { if (fl & 1) FUN_00f47380((unsigned int)(p)); }


struct D_005064a0 { void FUN_005064a0(); };
void D_005064a0::FUN_005064a0()
{
    Fr0_005064a0 fb;
    *(int*)(char*)(int)this = (int)g_013f188c;
    ((C_005066d0*)(int)this)->FUN_005066d0();
    FUN_00762a00((unsigned int)(int)*(int*)((char*)(int)this + 56));
    *(int*)((char*)(int)this + 56) = 0;
    *(int*)((char*)(int)this + 52) = 0;
    fb.v_l12 = (int)(int)*(int*)((char*)(int)this + 8);
    fb.v_l8 = fb.v_l12;
    fb.v_l8 != 0 ? (((C_00512330*)fb.v_l8)->FUN_00512330(), il2c_d_FUN_00f47380(fb.v_l8, 1), (int)(fb.v_l8)) : 0;
    *(int*)((char*)(int)this + 8) = 0;
    fb.v_l20 = (int)(int)*(int*)((char*)(int)this + 12);
    fb.v_l16 = fb.v_l20;
    fb.v_l16 != 0 ? (((C_00512330*)fb.v_l16)->FUN_00512330(), il2c_d_FUN_00f47380(fb.v_l16, 1), (int)(fb.v_l16)) : 0;
    *(int*)((char*)(int)this + 12) = 0;
    ((C_00506cd0*)((int)this + 60))->FUN_00506cd0();
    *(int*)(char*)(int)this = (int)g_013ef094;
    return;
}
