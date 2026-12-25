// 0x004ff750: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004ff750/s004ff750.cpp, src/game/SPBake/_at_004f0000.cpp.
#include <string.h>
extern "C" unsigned char g_015dc3c4[];
extern "C" int __cdecl FUN_0041daf0(...);
extern "C" int __cdecl FUN_0041db10(...);
extern "C" int __cdecl FUN_0041de20(...);
extern "C" int __cdecl FUN_0041ded0(...);
struct C_00422380 { void FUN_00422380(unsigned int); };
extern "C" void __cdecl FUN_004fc5a0(...);
struct C_005014e0 { void FUN_005014e0(unsigned int); };
struct C_005015f0 { void FUN_005015f0(unsigned int); };
struct C_00501910 { void FUN_00501910(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_004ff750 {
    int v_l604[3];
    int v_l592;
    int v_l588;
    int v_l584;
    int v_l580[9];
    int v_l544;
    int v_l540;
    int dead0[2];
    int v_l528;
    int v_l524;
    int v_l520;
    int dead1[57];
    int v_l288;
    int v_l284;
    int v_l280;
    float v_l276;
    float v_l272;
    float v_l268;
    int v_l264[9];
    int v_l228[9];
    int v_l192[3];
    float v_l180;
    float v_l176;
    float v_l172;
    int v_l168[9];
    int v_l132[9];
    int v_l96[9];
    float v_l60;
    float v_l56;
    float v_l52;
    float v_l48;
    float v_l44;
    float v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
struct Fr1_004ff750 {
    int v_l608;
};
#pragma pack(pop)
struct S3 { int m0; int m1; int m2; };
struct S9 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; };

struct D_004ff750 {
    void FUN_004ff750();
    int FUN_004ffc40(unsigned int, unsigned int);
    char pad_0[16];
    int f_10;
    char pad_14[36];
    int f_38;
    unsigned char f_3c;
    char pad_3d[23];
    int f_54;
    char pad_58[16];
    int f_68;
};
void D_004ff750::FUN_004ff750()
{
    Fr0_004ff750 fb;
    Fr1_004ff750 fa;
    fb.v_l280 = (int)&this->f_54;
    ((C_00501910*)fb.v_l280)->FUN_00501910(*(int*)fb.v_l280, *(int*)((char*)fb.v_l280 + 4));
    fb.v_l284 = (int)this + 36;
    ((C_005015f0*)&this->f_54)->FUN_005015f0(((*(int*)((char*)fb.v_l284 + 4) - *(int*)fb.v_l284) / 84) << 1);
    fb.v_l288 = (int)this + 36;
    this->f_68 = (*(int*)((char*)fb.v_l288 + 4) - *(int*)fb.v_l288) / 84 + 1;
    fb.v_l8 = 0;
    ((C_005014e0*)&this->f_54)->FUN_005014e0(1);
    fb.v_l12 = (int)(fb.v_l8 * 216 + this->f_54);
    *(int*)fb.v_l12 = -1;
    *(int*)((char*)fb.v_l12 + 4) = this->f_38;
    *(int*)((char*)fb.v_l12 + 8) = -1;
    *(int*)((char*)fb.v_l12 + 0xc) = 0;
    if (this->f_3c != 0) {
        fb.v_l48 = 0.0f;
        fb.v_l44 = 0.0f;
        fb.v_l40 = 0.0f;
        *(S3*)(fb.v_l12 + 72) = *(S3*)&fb.v_l48;
    } else {
        *(S3*)(fb.v_l12 + 72) = *(S3*)(this->f_10 + this->f_38 * 72);
    }
    *(S9*)(fb.v_l12 + 84) = *(S9*)g_015dc3c4;
    *(int*)((char*)this->f_10 + this->f_38 * 72 + 68) = fb.v_l8;
    fb.v_l16 = 0;
    for (; (fb.v_l520 = (int)(int)((int)((int)*(int*)((char*)(int)this + 56) * 72) + (int)*(int*)((char*)(int)this + 16)), fb.v_l524 = fb.v_l520 + 12, (unsigned int)fb.v_l16 < (unsigned int)(int)((int)((int)*(int*)((char*)fb.v_l524 + 4) - (int)*(int*)(char*)fb.v_l524) >> 2)); fb.v_l16 = fb.v_l16 + 1) {
        fb.v_l528 = this->f_38 * 72 + this->f_10;
        fb.v_l20 = *(int*)((char*)*(int*)((char*)fb.v_l528 + 0xc) + fb.v_l16 * 4);
        fb.v_l24 = this->FUN_004ffc40((unsigned int)fb.v_l20, (unsigned int)fb.v_l8);
        ((C_00422380*)((int)(this->f_54 + fb.v_l8 * 216) + 16))->FUN_00422380((int)&fb.v_l24);
    }
    fb.v_l28 = 0;
    for (; (fb.v_l540 = (int)this + 84, (unsigned int)fb.v_l28 < (unsigned int)(int)((int)((int)*(int*)((char*)fb.v_l540 + 4) - (int)*(int*)(char*)fb.v_l540) / 216)); fb.v_l28 = fb.v_l28 + 1) {
        fb.v_l32 = (int)(fb.v_l28 * 216 + this->f_54);
        if (*(int*)fb.v_l32 == -1) {
            *(S9*)(fb.v_l32 + 132) = *(S9*)g_015dc3c4;
            fb.v_l60 = 0.0f;
            fb.v_l56 = 0.0f;
            fb.v_l52 = 0.0f;
            *(S3*)(fb.v_l32 + 120) = *(S3*)&fb.v_l60;
        } else {
            if (this->f_3c != 0) {
                FUN_004fc5a0((unsigned int)(fb.v_l32 + 72), this->f_38 * 72 + this->f_10);
            }
            fb.v_l36 = *(int*)fb.v_l32 * 216 + this->f_54;
            fb.v_l544 = FUN_0041ded0((int)&fb.v_l132, (unsigned int)(fb.v_l36 + 84));
            *(S9*)(int)&fb.v_l96 = *(S9*)fb.v_l544;
            fb.v_l584 = FUN_0041de20((int)&fb.v_l580, (unsigned int)(fb.v_l32 + 84), (int)&fb.v_l96);
            *(S9*)(int)&fb.v_l168 = *(S9*)fb.v_l584;
            *(S9*)(fb.v_l32 + 132) = *(S9*)(int)&fb.v_l168;
            fb.v_l588 = FUN_0041db10((int)&fb.v_l192, (unsigned int)(fb.v_l32 + 72), (unsigned int)(fb.v_l36 + 72));
            fb.v_l180 = *(float*)fb.v_l588;
            fb.v_l176 = *(float*)((char*)fb.v_l588 + 4);
            fb.v_l172 = *(float*)((char*)fb.v_l588 + 8);
            fb.v_l592 = FUN_0041ded0((int)&fb.v_l264, (unsigned int)(fb.v_l36 + 84));
            *(S9*)(int)&fb.v_l228 = *(S9*)fb.v_l592;
            fa.v_l608 = FUN_0041daf0((int)&fb.v_l604, (int)&fb.v_l180, (int)&fb.v_l228);
            fb.v_l276 = *(float*)fa.v_l608;
            fb.v_l272 = *(float*)((char*)fa.v_l608 + 4);
            fb.v_l268 = *(float*)((char*)fa.v_l608 + 8);
            *(S3*)(fb.v_l32 + 120) = *(S3*)&fb.v_l276;
        }
    }
}
