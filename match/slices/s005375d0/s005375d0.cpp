// 0x005375d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00536d40/s00536d40.cpp.
#pragma optimize("y", off)
struct C_004098a0 { void FUN_004098a0(unsigned int); };
extern "C" int __cdecl FUN_0042dee0(...);
extern "C" void __cdecl FUN_005371a0(...);
extern "C" void __cdecl FUN_00537a40(...);
extern "C" int __cdecl FUN_00537ac0(...);
extern "C" void __cdecl FUN_00537b60(...);
extern "C" int __cdecl FUN_00537bc0(...);
extern "C" void __cdecl FUN_00f47380(...);
#pragma pack(push, 1)
struct Fr0_005375d0 {
    int v_l244;
    int v_l240;
    int v_l236;
    int v_l232;
    int v_l228;
    int v_l224;
    char dead0;
    char dead1;
    char dead2;
    unsigned char v_l217;
    int dead3[1];
    char dead4;
    char dead5;
    char dead6;
    unsigned char v_l209;
    int v_l208;
    int v_l204;
    int v_l200;
    char dead7;
    char dead8;
    unsigned char v_l194;
    int dead9[8];
    char dead10;
    int v_l160;
    int dead11[12];
    int v_l108;
    int v_l104;
    char dead12;
    char dead13;
    unsigned char v_l98;
    char dead14;
    int v_l96;
    int v_l92;
    int v_l88;
    char dead15;
    unsigned char v_l83;
    unsigned char v_l82;
    unsigned char v_l81;
    int v_l80;
    int v_l76;
    int v_l72;
    int v_l68;
    int v_l64;
    int v_l60;
    char dead16;
    char dead17;
    unsigned char v_l54;
    char dead18;
    int v_l52;
    int v_l48;
    int v_l44;
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int dead19[2];
    unsigned char v_l12;
    unsigned char v_l11;
    unsigned short v_l10;
    int v_l8;
};
struct Fr1_005375d0 {
    int v_l248;
};
#pragma pack(pop)
struct S4 { int m0; int m1; int m2; int m3; };


struct D_005375d0 { void FUN_005375d0(int a4, int a8, int a12); };
void D_005375d0::FUN_005375d0(int a4, int a8, int a12)
{
    Fr0_005375d0 fb;
    Fr1_005375d0 fa;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) >> 4)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            ((C_004098a0*)(int)&fb.v_l24)->FUN_004098a0((unsigned int)a12);
            fb.v_l12 = (unsigned char)(unsigned char)*(unsigned char*)((char*)a12 + 12);
            fb.v_l11 = (unsigned char)(unsigned char)*(unsigned char*)((char*)a12 + 13);
            fb.v_l10 = (unsigned short)(unsigned short)*(unsigned short*)((char*)a12 + 14);
            fb.v_l28 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) >> 4);
            fb.v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)a8 < (unsigned int)fb.v_l28) {
                fb.v_l80 = (int)(int)*(int*)((char*)(int)this + 4);
                fb.v_l76 = (int)(int)*(int*)((char*)(int)this + 4);
                fb.v_l72 = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 << 4));
                fb.v_l60 = fb.v_l80;
                fb.v_l64 = fb.v_l76;
                fb.v_l68 = fb.v_l72;
                FUN_00537a40((unsigned int)(int)&fb.v_l52, (unsigned int)fb.v_l68, (unsigned int)fb.v_l64, (unsigned int)fb.v_l60, (unsigned int)(int)fb.v_l54);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 << 4) + (int)*(int*)((char*)(int)this + 4));
                fb.v_l82 = (unsigned char)0;
                fb.v_l81 = (unsigned char)0;
                fb.v_l83 = (unsigned char)0;
                fb.v_l92 = fb.v_l8;
                fb.v_l88 = fb.v_l8 - (a8 << 4);
                while (fb.v_l88 != a4) {
                    fb.v_l88 = fb.v_l88 - 16;
                    fb.v_l92 = fb.v_l92 - 16;
                    *(S4*)fb.v_l92 = *(S4*)fb.v_l88;
                }
                fb.v_l96 = a4;
                for (; fb.v_l96 != (a8 << 4) + a4; fb.v_l96 = fb.v_l96 + 16) {
                    *(S4*)fb.v_l96 = *(S4*)&fb.v_l24;
                }
            } else {
                fb.v_l108 = (int)(int)*(int*)((char*)(int)this + 4);
                fb.v_l104 = fb.v_l108;
                FUN_00537b60((unsigned int)fb.v_l104, (unsigned int)(a8 - fb.v_l28), (unsigned int)(int)&fb.v_l24, (unsigned int)(int)fb.v_l98);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 - fb.v_l28 << 4) + (int)*(int*)((char*)(int)this + 4));
                FUN_005371a0((unsigned int)a4, (unsigned int)fb.v_l8, (unsigned int)(int)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(int)((fb.v_l28 << 4) + (int)*(int*)((char*)(int)this + 4));
                fb.v_l160 = a4;
                for (; fb.v_l160 != fb.v_l8; fb.v_l160 = fb.v_l160 + 16) {
                    *(S4*)fb.v_l160 = *(S4*)&fb.v_l24;
                }
            }
        }
    } else {
        fb.v_l40 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 4);
        fb.v_l48 = (int)(int)((unsigned int)fb.v_l40 > (unsigned int)0 ? fb.v_l40 << 1 : 1);
        fb.v_l32 = (int)(int)((unsigned int)fb.v_l48 > (unsigned int)(fb.v_l40 + a8) ? fb.v_l48 : fb.v_l40 + a8);
        fb.v_l44 = (int)(int)(fb.v_l32 != 0 ? (int)(int)FUN_0042dee0((unsigned int)((int)this + 12), (unsigned int)(fb.v_l32 << 4), (unsigned int)4, (unsigned int)0) : 0);
        fb.v_l36 = (int)(int)FUN_00537ac0((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)fb.v_l44);
        fb.v_l204 = fb.v_l36;
        fb.v_l200 = fb.v_l204;
        FUN_00537b60((unsigned int)fb.v_l200, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)fb.v_l194);
        fb.v_l236 = (a8 << 4) + fb.v_l36;
        fb.v_l232 = (int)(int)*(int*)((char*)(int)this + 4);
        fb.v_l209 = (unsigned char)0;
        fb.v_l208 = (int)(int)FUN_00537bc0((unsigned int)a4, (unsigned int)fb.v_l232, (unsigned int)fb.v_l236);
        fb.v_l217 = (unsigned char)0;
        fb.v_l228 = fb.v_l236;
        fb.v_l224 = a4;
        for (; fb.v_l224 != fb.v_l232; fb.v_l224 = fb.v_l224 + 16, fb.v_l228 = fb.v_l228 + 16) {
        }
        fb.v_l36 = fb.v_l208;
        fa.v_l248 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 4);
        fb.v_l244 = (int)(int)*(int*)(char*)(int)this;
        if (fb.v_l244 != 0) {
            if ((int)*(int*)((char*)fb.v_l244 - 4) != 0) {
                fb.v_l240 = fb.v_l244;
                FUN_00f47380((unsigned int)fb.v_l240);
            }
        }
        *(int*)(char*)(int)this = fb.v_l44;
        *(int*)((char*)(int)this + 4) = fb.v_l36;
        *(int*)((char*)(int)this + 8) = (fb.v_l32 << 4) + fb.v_l44;
    }
    return;
}

