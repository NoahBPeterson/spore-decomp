// 0x004fc320: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004fb880/s004fb880.cpp, src/game/SPBake/_at_004f0000.cpp.
struct S3 { int m0; int m1; int m2; };
#pragma optimize("y", off)
extern "C" unsigned char g_013f1104[];
struct C_004f81a0 { void FUN_004f81a0(unsigned int); };
struct C_004f89a0 { void FUN_004f89a0(); };
extern "C" int __cdecl FUN_011e073e(...);
#pragma pack(push, 1)
struct Fr0_004fc320 {
    float v_l68;
    float v_l64;
    float v_l60;
    float v_l56;
    float v_l52;
    float v_l48;
    float v_l44;
    float v_l40;
    float v_l36;
    float v_l32;
    float v_l28;
    float v_l24;
    float v_l20;
    float v_l16;
    float v_l12;
    int v_l8;
};
#pragma pack(pop)


struct D_004fc320 { void FUN_004fc320(int a4); };
void D_004fc320::FUN_004fc320(int a4)
{
    Fr0_004fc320 fb;
    fb.v_l8 = 0;
    for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)(int)this + 24); fb.v_l8 = fb.v_l8 + 1) {
        ((C_004f81a0*)(int)((fb.v_l8 << 7) + (int)*(int*)((char*)(int)this + 28)))->FUN_004f81a0((unsigned int)-1);
    }
    *(int*)((char*)(int)this + 20) = 0;
    fb.v_l56 = (float)*(float*)g_013f1104;
    fb.v_l52 = (float)*(float*)g_013f1104;
    fb.v_l48 = (float)*(float*)g_013f1104;
    fb.v_l20 = (float)fb.v_l56;
    fb.v_l16 = (float)fb.v_l52;
    fb.v_l12 = (float)fb.v_l48;
    *(S3*)((int)this + 32) = *(S3*)&fb.v_l20;
    fb.v_l68 = (float)-(float)*(float*)g_013f1104;
    fb.v_l64 = (float)-(float)*(float*)g_013f1104;
    fb.v_l60 = (float)-(float)*(float*)g_013f1104;
    fb.v_l32 = (float)fb.v_l68;
    fb.v_l28 = (float)fb.v_l64;
    fb.v_l24 = (float)fb.v_l60;
    *(S3*)((int)this + 44) = *(S3*)&fb.v_l32;
    fb.v_l44 = (float)(0.0f);
    fb.v_l40 = (float)(0.0f);
    fb.v_l36 = (float)(0.0f);
    *(S3*)((int)this + 56) = *(S3*)&fb.v_l44;
    if ((int)(unsigned char)a4 != 0) {
        ((C_004f89a0*)(int)this)->FUN_004f89a0();
        FUN_011e073e((unsigned int)(int)*(int*)((char*)(int)this + 84), (unsigned int)0, (unsigned int)2048);
    }
    return;
}
