// 0x00551620: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#pragma optimize("y", off)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual __int64 s16();
};

struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_0047d390 { void FUN_0047d390(unsigned int, unsigned int); };
struct C_00550bd0 { void FUN_00550bd0(unsigned int); };
struct C_00553cc0 { void FUN_00553cc0(unsigned int); };
struct C_00554760 { void FUN_00554760(unsigned int, unsigned int); };
struct C_00607a60 { int FUN_00607a60(); };
struct C_0092e3d0 { void FUN_0092e3d0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
struct S2 { int m0; int m1; };
struct S3 { int m0; int m1; int m2; };


struct D_00551620 { bool FUN_00551620(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32, int a36, int a40, int a44, int a48, int a52); };
// @ 0x00551620
bool D_00551620::FUN_00551620(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32, int a36, int a40, int a44, int a48, int a52)
{
    int t5152;
    int v_l20;
    int v_l16;
    int v_l28;
    int t5120;
    int t5124;
    unsigned short v_l126;
    int v_l8;
    __int64 t12;
    int t1075;
    int t5156;
    int t5160;
    unsigned short v_l162;
    int v_l56;
    int t1093;
    int t5172;
    int t5176;
    unsigned short v_l178;
    int v_l60;
    int v_l92;
    int v_l44;
    int v_l40;
    int v_l36;
    int t5188;
    int t5192;
    unsigned char v_l193;
    int v_l112;
    int v_l108;
    int v_l104;
    *(S3*)((int)this + 32) = *(S3*)a4;
    *(S3*)&v_l20 = *(S3*)(char*)a4;
    v_l16 = 51109603;
    *(S3*)(char*)((int)this + 8) = *(S3*)&v_l20;
    *(S2*)((int)this + 24) = *(S2*)&a8;
    *(S2*)((int)this + 72) = *(S2*)&a16;
    if ((int)(unsigned char)a52 != 0) {
        ((C_0092e3d0*)(int)&v_l28)->FUN_0092e3d0((unsigned int)1);
        *(S2*)((char*)(int)this + 80) = *(S2*)&v_l28;
    } else {
        *(S2*)((char*)(int)this + 80) = *(S2*)((char*)(int)this + 72);
    }
    t5120 = a24;
    t5124 = t5120 + 2;
    do {
        *(unsigned short*)&t5120 = (unsigned short)*(unsigned short*)(char*)t5120;
        v_l126 = (unsigned short)(unsigned short)t5120;
        t5120 = t5120 + 2;
    } while (v_l126 != (unsigned short)0);
    v_l8 = t5120 - t5124 >> 1;
    ((C_00423650*)((int)this + 88))->FUN_00423650((unsigned int)a24, (unsigned int)(a24 + ((((unsigned int)v_l8 < (unsigned int)256) ? v_l8 : 256) << 1)));
    *(S2*)((int)this + 104) = *(S2*)&a28;
    *(int*)((char*)(int)this + 112) = -1;
    *(unsigned char*)((char*)(int)this + 116) = (unsigned char)0;
    t12 = (__int64)((il2c_vc0*)((C_00607a60*)(int)this)->FUN_00607a60())->s16();
    if ((int)*(int*)((char*)(int)this + 104) == (int)(int)t12 && (int)*(int*)((char*)(int)this + 108) == ((int)(int)(__int64)(t12 >> 32))) {
        t5152 = 1;
    } else {
        t5152 = 0;
    }
    *(unsigned char*)((char*)(int)this + 116) = (unsigned char)(unsigned char)(unsigned char)t5152;
    t1075 = a36;
    t5156 = t1075;
    t5160 = t5156 + 2;
    do {
        *(unsigned short*)&t1075 = (unsigned short)*(unsigned short*)(char*)t5156;
        v_l162 = (unsigned short)(unsigned short)t1075;
        t5156 = t5156 + 2;
    } while (v_l162 != (unsigned short)0);
    v_l8 = t5156 - t5160 >> 1;
    if ((unsigned int)v_l8 < (unsigned int)256) {
        v_l56 = v_l8;
    } else {
        v_l56 = 256;
    }
    ((C_00423650*)((int)this + 120))->FUN_00423650((unsigned int)a36, (unsigned int)(a36 + (v_l56 << 1)));
    t1093 = a40;
    t5172 = t1093;
    t5176 = t5172 + 2;
    do {
        *(unsigned short*)&t1093 = (unsigned short)*(unsigned short*)(char*)t5172;
        v_l178 = (unsigned short)(unsigned short)t1093;
        t5172 = t5172 + 2;
    } while (v_l178 != (unsigned short)0);
    v_l8 = t5172 - t5176 >> 1;
    if ((unsigned int)v_l8 < (unsigned int)4096) {
        v_l60 = v_l8;
    } else {
        v_l60 = 4096;
    }
    ((C_00423650*)((int)this + 136))->FUN_00423650((unsigned int)a40, (unsigned int)(a40 + (v_l60 << 1)));
    ((C_00550bd0*)(int)this)->FUN_00550bd0((unsigned int)a44);
    if (a48 != 0) {
        v_l92 = (int)this + 152;
        ((C_00554760*)v_l92)->FUN_00554760((unsigned int)(int)*(int*)(char*)v_l92, (unsigned int)(int)*(int*)((char*)v_l92 + 4));
        v_l44 = 0;
        v_l40 = 0;
        v_l36 = 0;
        t5188 = a48;
        t5192 = t5188 + 1;
        do {
            *(unsigned char*)&t5188 = (unsigned char)*(unsigned char*)(char*)t5188;
            v_l193 = (unsigned char)(unsigned char)t5188;
            t5188 = t5188 + 1;
        } while (v_l193 != (unsigned char)0);
        ((C_0047d390*)(int)&v_l44)->FUN_0047d390((unsigned int)a48, (unsigned int)(a48 + (t5188 - t5192)));
        ((C_00553cc0*)((int)this + 152))->FUN_00553cc0((unsigned int)(int)&v_l44);
        if (v_l36 - v_l44 > 1) {
            v_l112 = v_l36 - v_l44;
            v_l108 = v_l44;
            if (v_l108 != 0) {
                v_l104 = v_l108;
                FUN_00f47380((unsigned int)v_l104);
            }
        }
    }
    return (bool)(unsigned char)1;
}
