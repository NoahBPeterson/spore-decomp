// 0x004b1cc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004b11f0/s004b11f0.cpp, src/game/SPBake/_at_004b0000.cpp.
#pragma optimize("y", off)
struct C_0050e750 { int FUN_0050e750(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0050e7b0(...);
extern "C" void __cdecl FUN_00f47380(...);
#pragma pack(push, 1)
struct Fr0_004b1cc0 {
    int dead0[13];
    int v_l112;
    int v_l108;
    int v_l104;
    char dead1;
    unsigned char v_l99;
    unsigned char v_l98;
    unsigned char v_l97;
    int v_l96;
    int v_l92;
    int v_l88;
    int v_l84;
    char dead2;
    unsigned char v_l79;
    unsigned char v_l78;
    unsigned char v_l77;
    int v_l76;
    int v_l72;
    int v_l68;
    int v_l64;
    int dead3[10];
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
struct Fr1_004b1cc0 {
    int dead0[1];
};
#pragma pack(pop)
struct S3 { int m0; int m1; int m2; };


struct D_004b1cc0 { void FUN_004b1cc0(int a4, int a8, int a12); };
void D_004b1cc0::FUN_004b1cc0(int a4, int a8, int a12)
{
    Fr0_004b1cc0 fb;
    Fr1_004b1cc0 fa;
    fb.v_l8 = (a8 - a4) / 24;
    if ((unsigned int)fb.v_l8 > (unsigned int)((*(int*)((char*)(int)this + 8) - *(int*)(char*)(int)this) / 24)) {
        fb.v_l12 = (int)((C_0050e750*)(int)this)->FUN_0050e750((unsigned int)fb.v_l8, (unsigned int)a4, (unsigned int)a8);
        fb.v_l64 = *(int*)(char*)(int)this;
        for (; (unsigned int)fb.v_l64 < (unsigned int)*(int*)((char*)(int)this + 4); fb.v_l64 = fb.v_l64 + 24) {
        }
        fb.v_l76 = (*(int*)((char*)(int)this + 8) - *(int*)(char*)(int)this) / 24;
        fb.v_l72 = *(int*)(char*)(int)this;
        if (fb.v_l72 != 0) {
            if (*(int*)((char*)fb.v_l72 - 4) != 0) {
                fb.v_l68 = fb.v_l72;
                FUN_00f47380((unsigned int)fb.v_l68);
            }
        }
        *(int*)(char*)(int)this = fb.v_l12;
        *(int*)((char*)(int)this + 4) = (int)(fb.v_l8 * 24 + *(int*)(char*)(int)this);
        *(int*)((char*)(int)this + 8) = *(int*)((char*)(int)this + 4);
    } else {
        if ((unsigned int)fb.v_l8 <= (unsigned int)((*(int*)((char*)(int)this + 4) - *(int*)(char*)(int)this) / 24)) {
            fb.v_l92 = *(int*)(char*)(int)this;
            fb.v_l78 = (unsigned char)0;
            fb.v_l77 = (unsigned char)0;
            fb.v_l79 = (unsigned char)0;
            fb.v_l88 = fb.v_l92;
            fb.v_l84 = a4;
            for (; fb.v_l84 != a8; fb.v_l88 = fb.v_l88 + 24, fb.v_l84 = fb.v_l84 + 24) {
                *(S3*)(fb.v_l88 + 12) = *(S3*)(fb.v_l84 + 12);
                *(S3*)fb.v_l88 = *(S3*)fb.v_l84;
            }
            fb.v_l16 = fb.v_l88;
            fb.v_l96 = fb.v_l16;
            for (; (unsigned int)fb.v_l96 < (unsigned int)*(int*)((char*)(int)this + 4); fb.v_l96 = fb.v_l96 + 24) {
            }
            *(int*)((char*)(int)this + 4) = fb.v_l16;
        } else {
            fb.v_l20 = (*(int*)((char*)(int)this + 4) - *(int*)(char*)(int)this) / 24 * 24 + a4;
            fb.v_l112 = *(int*)(char*)(int)this;
            fb.v_l98 = (unsigned char)0;
            fb.v_l97 = (unsigned char)0;
            fb.v_l99 = (unsigned char)0;
            fb.v_l108 = fb.v_l112;
            fb.v_l104 = a4;
            for (; fb.v_l104 != fb.v_l20; fb.v_l108 = fb.v_l108 + 24, fb.v_l104 = fb.v_l104 + 24) {
                *(S3*)(fb.v_l108 + 12) = *(S3*)(fb.v_l104 + 12);
                *(S3*)fb.v_l108 = *(S3*)fb.v_l104;
            }
            *(int*)((char*)(int)this + 4) = (int)FUN_0050e7b0((unsigned int)fb.v_l20, (unsigned int)a8, (unsigned int)*(int*)((char*)(int)this + 4));
        }
    }
    return;
}
