// 0x004ffc40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004ff750/s004ff750.cpp, src/game/SPBake/_at_004f0000.cpp.
#include <string.h>
struct C_00422380 { void FUN_00422380(unsigned int); };
struct C_005014e0 { void FUN_005014e0(unsigned int); };
#pragma pack(push, 1)
struct Fr0_004ffc40 {
    int dead0[1];
    int v_l832;
    int v_l828;
    int v_l824;
    int dead1[59];
    int v_l584;
    int v_l580;
    int dead2[2];
    int v_l568;
    int v_l564;
    int v_l560;
    int dead3[59];
    int v_l320;
    int v_l316;
    int v_l312;
    int v_l308;
    int v_l304;
    int dead4[57];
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
struct Fr1_004ffc40 {
    int dead0[1];
};
#pragma pack(pop)
struct S3 { int m0; int m1; int m2; };
struct S9 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; };

struct D_004ffc40 {
    int FUN_004ffc40(int a4, int a8);
    int FUN_004ffc40(unsigned int, unsigned int);
    char pad_0[16];
    int f_10;
    char pad_14[16];
    int f_24;
    char pad_28[44];
    int f_54;
};
int D_004ffc40::FUN_004ffc40(int arg1, int arg2)
{
    Fr0_004ffc40 fb;
    Fr1_004ffc40 fa;
    fb.v_l20 = *(int*)((char*)this->f_24 + arg1 * 84 + 72);
    fb.v_l12 = *(int*)((char*)this->f_24 + arg1 * 84 + 76);
    fb.v_l68 = (int)&this->f_54;
    fb.v_l16 = (*(int*)((char*)fb.v_l68 + 4) - *(int*)fb.v_l68) / 216;
    fb.v_l72 = (int)&this->f_54;
    ((C_005014e0*)&this->f_54)->FUN_005014e0((*(int*)((char*)fb.v_l72 + 4) - *(int*)fb.v_l72) / 216 + 1);
    fb.v_l24 = (int)(fb.v_l16 * 216 + this->f_54);
    *(int*)fb.v_l24 = arg2;
    *(int*)((char*)fb.v_l24 + 4) = fb.v_l20;
    *(int*)((char*)fb.v_l24 + 8) = arg1;
    *(int*)((char*)fb.v_l24 + 0xc) = 1;
    *(S3*)(fb.v_l24 + 72) = *(S3*)(int)(this->f_10 + fb.v_l20 * 72);
    fb.v_l304 = arg1 * 84 + this->f_24;
    *(S9*)(fb.v_l24 + 84) = *(S9*)(fb.v_l304 + 20);
    *(int*)((char*)this->f_24 + arg1 * 84 + 80) = fb.v_l16;
    fb.v_l308 = (int)(fb.v_l12 * 72 + this->f_10);
    fb.v_l312 = fb.v_l308 + 12;
    if ((fb.v_l8 = ((*(int*)((char*)fb.v_l312 + 4) - *(int*)fb.v_l312) >> 2) - 1) == 0) {
        fb.v_l316 = (int)&this->f_54;
        fb.v_l28 = (*(int*)((char*)fb.v_l316 + 4) - *(int*)fb.v_l316) / 216;
        fb.v_l320 = (int)&this->f_54;
        ((C_005014e0*)&this->f_54)->FUN_005014e0((*(int*)((char*)fb.v_l320 + 4) - *(int*)fb.v_l320) / 216 + 1);
        fb.v_l32 = (int)(fb.v_l28 * 216 + this->f_54);
        *(int*)fb.v_l32 = fb.v_l16;
        *(int*)((char*)fb.v_l32 + 4) = fb.v_l12;
        *(int*)((char*)fb.v_l32 + 8) = -1;
        *(int*)((char*)fb.v_l32 + 0xc) = 3;
        *(S3*)(fb.v_l32 + 72) = *(S3*)(int)(this->f_10 + fb.v_l12 * 72);
        *(S9*)(fb.v_l32 + 84) = *(S9*)((int)(this->f_54 + fb.v_l16 * 216) + 84);
        ((C_00422380*)((int)(this->f_54 + fb.v_l16 * 216) + 16))->FUN_00422380((int)&fb.v_l28);
        *(int*)((char*)this->f_10 + fb.v_l12 * 72 + 68) = fb.v_l28;
    } else if (fb.v_l8 == 1) {
        fb.v_l36 = 0;
        for (; (fb.v_l560 = (int)(int)(fb.v_l12 * 72 + (int)*(int*)((char*)(int)this + 16)), fb.v_l564 = fb.v_l560 + 12, (unsigned int)fb.v_l36 < (unsigned int)(int)((int)((int)*(int*)((char*)fb.v_l564 + 4) - (int)*(int*)(char*)fb.v_l564) >> 2)); fb.v_l36 = fb.v_l36 + 1) {
            fb.v_l568 = (int)(fb.v_l12 * 72 + this->f_10);
            fb.v_l40 = *(int*)((char*)*(int*)((char*)fb.v_l568 + 0xc) + fb.v_l36 * 4);
            if (*(int*)((char*)this->f_24 + fb.v_l40 * 84 + 72) == fb.v_l12) {
                fb.v_l44 = this->FUN_004ffc40((unsigned int)fb.v_l40, (unsigned int)fb.v_l16);
                ((C_00422380*)((int)(this->f_54 + fb.v_l16 * 216) + 16))->FUN_00422380((int)&fb.v_l44);
                *(int*)((char*)this->f_10 + fb.v_l12 * 72 + 68) = fb.v_l44;
            }
        }
    } else {
        fb.v_l580 = (int)&this->f_54;
        fb.v_l48 = (*(int*)((char*)fb.v_l580 + 4) - *(int*)fb.v_l580) / 216;
        fb.v_l584 = (int)&this->f_54;
        ((C_005014e0*)&this->f_54)->FUN_005014e0((*(int*)((char*)fb.v_l584 + 4) - *(int*)fb.v_l584) / 216 + 1);
        fb.v_l52 = (int)(fb.v_l48 * 216 + this->f_54);
        *(int*)fb.v_l52 = fb.v_l16;
        *(int*)((char*)fb.v_l52 + 4) = fb.v_l12;
        *(int*)((char*)fb.v_l52 + 8) = -1;
        *(int*)((char*)fb.v_l52 + 0xc) = 2;
        *(S3*)(fb.v_l52 + 72) = *(S3*)(int)(this->f_10 + fb.v_l12 * 72);
        *(S9*)(fb.v_l52 + 84) = *(S9*)((int)(this->f_54 + fb.v_l16 * 216) + 84);
        ((C_00422380*)((int)(this->f_54 + fb.v_l16 * 216) + 16))->FUN_00422380((int)&fb.v_l48);
        *(int*)((char*)this->f_10 + fb.v_l12 * 72 + 68) = fb.v_l48;
        fb.v_l56 = 0;
        for (; (fb.v_l824 = (int)(int)(fb.v_l12 * 72 + (int)*(int*)((char*)(int)this + 16)), fb.v_l828 = fb.v_l824 + 12, (unsigned int)fb.v_l56 < (unsigned int)(int)((int)((int)*(int*)((char*)fb.v_l828 + 4) - (int)*(int*)(char*)fb.v_l828) >> 2)); fb.v_l56 = fb.v_l56 + 1) {
            fb.v_l832 = (int)(fb.v_l12 * 72 + this->f_10);
            fb.v_l60 = *(int*)((char*)*(int*)((char*)fb.v_l832 + 0xc) + fb.v_l56 * 4);
            if (*(int*)((char*)this->f_24 + fb.v_l60 * 84 + 72) == fb.v_l12) {
                fb.v_l64 = this->FUN_004ffc40((unsigned int)fb.v_l60, (unsigned int)fb.v_l48);
                ((C_00422380*)((int)(this->f_54 + fb.v_l48 * 216) + 16))->FUN_00422380((int)&fb.v_l64);
            }
        }
    }
    return fb.v_l16;
}
