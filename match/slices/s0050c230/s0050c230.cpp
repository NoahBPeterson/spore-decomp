// 0x0050c230: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0050bc80/s0050bc80.cpp, src/game/UTFSpore_Win32/_at_00500000.cpp.
struct S2 { int m0; int m1; };
#pragma optimize("y", off)
extern "C" int __cdecl FUN_0041dc10(...);
extern "C" int __cdecl FUN_0041de40(...);
struct C_004fde90 { void FUN_004fde90(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_0050c230 {
    int v_l84;
    int v_l80[3];
    int v_l68[3];
    int v_l56[3];
    int v_l44[3];
    int v_l32[3];
    int v_l20;
    float v_l16;
    float v_l12;
    float v_l8;
};
#pragma pack(pop)
template<class T> __forceinline T il2c_k(T v) { return v; }


struct D_0050c230 { int FUN_0050c230(int a4, int a8, int a12, int a16, int a20); };
int D_0050c230::FUN_0050c230(int a4, int a8, int a12, int a16, int a20)
{
    Fr0_0050c230 fb;
    *(float*)((char*)(int)this + 68) = (float)(3.402823466e38f);
    ((C_004fde90*)(int)this)->FUN_004fde90((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a8);
    if (a12 != 0) {
        *(float*)(char*)a12 = *(float*)((char*)(int)this + 68);
    }
    if (a16 != 0) {
        *(int*)(char*)a16 = (int)(unsigned int)((unsigned int)(int)*(int*)((char*)(int)this + 72) / (unsigned int)3);
    }
    if (a20 != 0) {
        *(S2*)a20 = *(S2*)((int)this + 76);
    }
    fb.v_l20 = (int)(int)*(int*)((char*)(int)this + 72);
    fb.v_l16 = *(float*)((char*)(int)this + (il2c_k(0) << 2) + 76);
    fb.v_l12 = *(float*)((char*)(int)this + (il2c_k(1) << 2) + 76);
    fb.v_l8 = (float)((float)((float)(1.0f) - fb.v_l16) - fb.v_l12);
    fb.v_l84 = (int)(int)FUN_0041dc10((unsigned int)(int)&fb.v_l80, (unsigned int)(int)FUN_0041dc10((unsigned int)(int)&fb.v_l68, (unsigned int)(int)FUN_0041de40((unsigned int)(int)&fb.v_l56, (unsigned int)(int)(int)&fb.v_l8, (unsigned int)(int)((int)((int)*(int*)((char*)(int)*(int*)((char*)(int)this + 12) + fb.v_l20 * 4) * 12) + (int)*(int*)((char*)(int)this + 8))), (unsigned int)(int)FUN_0041de40((unsigned int)(int)&fb.v_l44, (unsigned int)(int)(int)&fb.v_l16, (unsigned int)(int)((int)((int)*(int*)((char*)(int)*(int*)((char*)(int)this + 12) + fb.v_l20 * 4 + 4) * 12) + (int)*(int*)((char*)(int)this + 8)))), (unsigned int)(int)FUN_0041de40((unsigned int)(int)&fb.v_l32, (unsigned int)(int)(int)&fb.v_l12, (unsigned int)(int)((int)((int)*(int*)((char*)(int)*(int*)((char*)(int)this + 12) + fb.v_l20 * 4 + 8) * 12) + (int)*(int*)((char*)(int)this + 8))));
    *(float*)(char*)a4 = *(float*)(char*)fb.v_l84;
    *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l84 + 4);
    *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l84 + 8);
    return a4;
}
