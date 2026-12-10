// 0x00560f20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005609a0/s005609a0.cpp, src/game/SPEditors/SPObjectTemplateDB.cpp.
#pragma optimize("y", off)
extern "C" void __cdecl FUN_0068f5a0(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int);
};
struct il2c_vc1 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
};
struct il2c_w1 { il2c_vc1* p; __forceinline void c() { p->s0(); } };
struct il2c_vc2 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual int s1();
};
struct il2c_w2 { il2c_vc2* p; __forceinline int c() { return p->s1(); } };

extern "C" unsigned char g_013f4680[];
struct C_0041d940 { int FUN_0041d940(); };
struct C_00561090 { int FUN_00561090(); };
struct C_005641a0 { void FUN_005641a0(unsigned int); };
extern "C" int __cdecl FUN_0068f4d0(...);
struct C_0068f9b0 { void FUN_0068f9b0(unsigned int); };
struct C_00690120 { int FUN_00690120(); };
struct C_006909b0 { int FUN_006909b0(); };
extern "C" int __cdecl FUN_00f473a0(...);
#pragma pack(push, 1)
struct Fr0_00560f20 {
    int v_l148;
    int v_l144;
    int dead0[20];
    int v_l60;
    int v_l56;
    int v_l52;
    int v_l48;
    int v_l44;
    int dead1[5];
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct S3 { int m0; int m1; int m2; };

extern "C" void __cdecl FUN_00560f20(int a4, int a8, int a12)
{
    Fr0_00560f20 fb;
    fb.v_l8 = 0;
    fb.v_l144 = (int)FUN_0068f4d0();
    fb.v_l20 = ((C_0041d940*)(int)&fb.v_l8)->FUN_0041d940();
    if ((int)(unsigned char)((il2c_vc0*)fb.v_l144)->s4(fb.v_l20) == 0) {
        if (fb.v_l8 != 0) {
            ((C_00690120*)fb.v_l8)->FUN_00690120();
        }
    } else {
        fb.v_l16 = (int)FUN_00f473a0((unsigned int)52, (unsigned int)(int)g_013f4680, (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)0);
        if (fb.v_l16 != 0) {
            fb.v_l44 = ((C_00561090*)fb.v_l16)->FUN_00561090();
        } else {
            fb.v_l44 = 0;
        }
        fb.v_l12 = fb.v_l44;
        if (fb.v_l12 != 0) {
            ((il2c_w1*)&fb.v_l12)->c();
        }
        fb.v_l48 = fb.v_l8;
        *(int*)((char*)fb.v_l48 + 24) = 4;
        fb.v_l148 = fb.v_l12;
        if (fb.v_l148 != 0) {
            fb.v_l56 = fb.v_l148 + 4;
        } else {
            fb.v_l56 = 0;
        }
        fb.v_l52 = fb.v_l8;
        *(int*)(char*)fb.v_l52 = (int)&FUN_0068f5a0;
        *(int*)((char*)fb.v_l52 + 4) = fb.v_l56;
        fb.v_l60 = fb.v_l12;
        ((C_0068f9b0*)fb.v_l8)->FUN_0068f9b0((unsigned int)fb.v_l60);
        *(S3*)(fb.v_l12 + 16) = *(S3*)a4;
        ((C_005641a0*)(fb.v_l12 + 28))->FUN_005641a0((unsigned int)a8);
        *(unsigned char*)((char*)fb.v_l12 + 48) = (unsigned char)(unsigned char)(unsigned char)a12;
        ((C_006909b0*)fb.v_l8)->FUN_006909b0();
        if (fb.v_l12 != 0) {
            ((il2c_w2*)&fb.v_l12)->c();
        }
        if (fb.v_l8 != 0) {
            ((C_00690120*)fb.v_l8)->FUN_00690120();
        }
    }
    return;
}
