// 0x00508400: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00508400/s00508400.cpp, src/game/UTFSpore_Win32/_at_00500000.cpp.
struct C_004769b0 { int FUN_004769b0(unsigned int, unsigned int); };
struct C_004fdd60 { void FUN_004fdd60(); };
struct C_00507b30 { void FUN_00507b30(); };
struct C_0050e690 { void FUN_0050e690(unsigned int, unsigned int); };
struct C_0050f740 { void FUN_0050f740(unsigned int, unsigned int); };
struct C_00530c80 { void FUN_00530c80(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
#pragma pack(push, 1)
struct Fr0_00508400 {
    int v_l100;
    int v_l96;
    int v_l92;
    int v_l88;
    int v_l84;
    int v_l80;
    int v_l76;
    int v_l72;
    int v_l68;
    int v_l64;
    int v_l60;
    int v_l56;
    int v_l52;
    int v_l48;
    int v_l44;
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
struct Fr1_00508400 {
    int v_l104;
};
#pragma pack(pop)
__forceinline void il2c_d_FUN_00f47380(int p, int fl) { if (fl & 1) FUN_00f47380((unsigned int)(p)); }

struct D_00508400 {
    void FUN_00508400();
    char pad_0[228];
    int* f_e4;
    char pad_e8[36];
    int f_10c;
    char pad_110[84];
    int f_164;
    char pad_168[100];
    int f_1cc;
};
void D_00508400::FUN_00508400()
{
    Fr0_00508400 fb;
    Fr1_00508400 fa;
    fb.v_l28 = (int)this + 8;
    ((C_0050f740*)fb.v_l28)->FUN_0050f740(*(int*)fb.v_l28, *(int*)((char*)fb.v_l28 + 4));
    fb.v_l32 = (int)this + 28;
    ((C_0050f740*)fb.v_l32)->FUN_0050f740(*(int*)fb.v_l32, *(int*)((char*)fb.v_l32 + 4));
    fb.v_l36 = (int)this + 48;
    ((C_00530c80*)fb.v_l36)->FUN_00530c80(*(int*)fb.v_l36, *(int*)((char*)fb.v_l36 + 4));
    fb.v_l40 = (int)this + 68;
    ((C_0050e690*)fb.v_l40)->FUN_0050e690(*(int*)fb.v_l40, *(int*)((char*)fb.v_l40 + 4));
    fb.v_l44 = (int)this + 88;
    ((C_004769b0*)fb.v_l44)->FUN_004769b0(*(int*)fb.v_l44, *(int*)((char*)fb.v_l44 + 4));
    fb.v_l48 = (int)this + 108;
    ((C_004769b0*)fb.v_l48)->FUN_004769b0(*(int*)fb.v_l48, *(int*)((char*)fb.v_l48 + 4));
    fb.v_l52 = (int)this + 128;
    ((C_004769b0*)fb.v_l52)->FUN_004769b0(*(int*)fb.v_l52, *(int*)((char*)fb.v_l52 + 4));
    fb.v_l56 = (int)this + 148;
    ((C_004769b0*)fb.v_l56)->FUN_004769b0(*(int*)fb.v_l56, *(int*)((char*)fb.v_l56 + 4));
    fb.v_l60 = (int)this + 168;
    ((C_004769b0*)fb.v_l60)->FUN_004769b0(*(int*)fb.v_l60, *(int*)((char*)fb.v_l60 + 4));
    fb.v_l64 = (int)this + 188;
    ((C_004769b0*)fb.v_l64)->FUN_004769b0(*(int*)fb.v_l64, *(int*)((char*)fb.v_l64 + 4));
    fb.v_l68 = (int)this + 272;
    ((C_004769b0*)fb.v_l68)->FUN_004769b0(*(int*)fb.v_l68, *(int*)((char*)fb.v_l68 + 4));
    fb.v_l72 = (int)this + 312;
    ((C_004769b0*)fb.v_l72)->FUN_004769b0(*(int*)fb.v_l72, *(int*)((char*)fb.v_l72 + 4));
    fb.v_l76 = (int)this + 292;
    ((C_00530c80*)fb.v_l76)->FUN_00530c80(*(int*)fb.v_l76, *(int*)((char*)fb.v_l76 + 4));
    fb.v_l8 = 0;
    for (; (fb.v_l80 = (int)this + 228, (unsigned int)fb.v_l8 < (unsigned int)(int)((int)((int)*(int*)((char*)fb.v_l80 + 4) - (int)*(int*)(char*)fb.v_l80) >> 2)); fb.v_l8 = fb.v_l8 + 1) {
        fb.v_l16 = this->f_e4[fb.v_l8];
        fb.v_l12 = fb.v_l16;
        fb.v_l12 != 0 ? (((C_00507b30*)fb.v_l12)->FUN_00507b30(), il2c_d_FUN_00f47380(fb.v_l12, 1), fb.v_l12) : 0;
        this->f_e4[fb.v_l8] = 0;
    }
    fb.v_l84 = (int)&this->f_e4;
    ((C_004769b0*)fb.v_l84)->FUN_004769b0(*(int*)fb.v_l84, *(int*)((char*)fb.v_l84 + 4));
    this->f_10c = 0;
    fb.v_l88 = (int)this + 440;
    ((C_00530c80*)fb.v_l88)->FUN_00530c80(*(int*)fb.v_l88, *(int*)((char*)fb.v_l88 + 4));
    this->f_1cc = 0;
    if (this->f_164 != 0) {
        fb.v_l24 = this->f_164;
        fb.v_l20 = fb.v_l24;
        fb.v_l20 != 0 ? (((C_004fdd60*)fb.v_l20)->FUN_004fdd60(), il2c_d_FUN_00f47380(fb.v_l20, 1), fb.v_l20) : 0;
        this->f_164 = 0;
    }
    fb.v_l92 = (int)this + 360;
    ((C_004769b0*)fb.v_l92)->FUN_004769b0(*(int*)fb.v_l92, *(int*)((char*)fb.v_l92 + 4));
    fb.v_l96 = (int)this + 380;
    ((C_004769b0*)fb.v_l96)->FUN_004769b0(*(int*)fb.v_l96, *(int*)((char*)fb.v_l96 + 4));
    fb.v_l100 = (int)this + 400;
    ((C_004769b0*)fb.v_l100)->FUN_004769b0(*(int*)fb.v_l100, *(int*)((char*)fb.v_l100 + 4));
    fa.v_l104 = (int)this + 420;
    ((C_004769b0*)fa.v_l104)->FUN_004769b0(*(int*)fa.v_l104, *(int*)((char*)fa.v_l104 + 4));
}
