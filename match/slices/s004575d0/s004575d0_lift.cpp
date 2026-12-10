// 0x004575d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004575d0/s004575d0.cpp.
#pragma optimize("y", off)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
};

extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_013ec564[];
extern "C" unsigned char g_013ec574[];
extern "C" unsigned char g_013ec584[];
extern "C" unsigned char g_013f1ab0[];
extern "C" unsigned char g_015d2998[];
extern "C" unsigned char g_015d299c[];
extern "C" unsigned char g_015d29a0[];
#pragma pack(push, 1)
struct il2c_pi_4_int_8919c3cc { char pad[4]; int x; __forceinline int f() { return (int)((int)x++ + 1); } };
#pragma pack(pop)


struct D_004575d0 { int FUN_004575d0(); };
int D_004575d0::FUN_004575d0()
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int dead_0_15;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    *(int*)(char*)(int)this = (int)g_013eb394;
    *(int*)(char*)(int)this = (int)g_013eb384;
    v_l12_40 = (int)this + 4;
    *(int*)(char*)v_l12_40 = (int)g_013eb938;
    *(int*)(char*)v_l12_40 = (int)g_013f1ab0;
    v_l16_i = (int)this + 8;
    *(int*)(char*)v_l16_i = (int)g_013ec458;
    *(int*)((char*)v_l16_i + 4) = 0;
    *(int*)(char*)(int)this = (int)g_013ec584;
    *(int*)((char*)(int)this + 4) = (int)g_013ec574;
    *(int*)((char*)(int)this + 8) = (int)g_013ec564;
    *(float*)((char*)(int)this + 16) = (float)(1.0f);
    *(unsigned short*)((char*)(int)this + 20) = (unsigned short)(unsigned short)0;
    *(int*)((char*)(int)this + 24) = 0;
    v_l20_q = (int)this + 28;
    *(float*)(char*)v_l20_q = (float)*(float*)g_015d2998;
    *(float*)((char*)v_l20_q + 4) = (float)*(float*)g_015d299c;
    *(float*)((char*)v_l20_q + 8) = (float)*(float*)g_015d29a0;
    v_l24 = (int)this + 40;
    *(float*)(char*)v_l24 = (float)*(float*)g_015d2998;
    *(float*)((char*)v_l24 + 4) = (float)*(float*)g_015d299c;
    *(float*)((char*)v_l24 + 8) = (float)*(float*)g_015d29a0;
    v_l28 = (int)this + 52;
    *(int*)(char*)v_l28 = 0;
    if ((int)*(int*)(char*)v_l28 != 0) {
        ((il2c_vc0*)(int)*(int*)(char*)v_l28)->s1();
    }
    v_l36_i = (int)this + 56;
    *(int*)(char*)v_l36_i = 0;
    if ((int)*(int*)(char*)v_l36_i != 0) {
        v_l32 = (int)(int)*(int*)(char*)v_l36_i;
        ((il2c_pi_4_int_8919c3cc*)((char*)v_l32))->f();
    }
    v_l40 = (int)this + 60;
    *(int*)(char*)v_l40 = 0;
    if ((int)*(int*)(char*)v_l40 != 0) {
        ((il2c_vc1*)(int)*(int*)(char*)v_l40)->s0();
    }
    v_l44_e = (int)this + 64;
    *(int*)(char*)v_l44_e = 0;
    v_l48_y = (int)this + 68;
    *(int*)(char*)v_l48_y = 0;
    *(int*)((char*)v_l48_y + 4) = 0;
    *(int*)((char*)v_l48_y + 8) = 0;
    v_l52 = (int)this + 88;
    *(int*)(char*)v_l52 = 0;
    *(int*)((char*)v_l52 + 4) = 0;
    *(int*)((char*)v_l52 + 8) = 0;
    *(int*)((char*)(int)this + 108) = 0;
    *(unsigned char*)((char*)(int)this + 112) = (unsigned char)0;
    *(unsigned char*)((char*)(int)this + 113) = (unsigned char)0;
    return (int)this;
}
