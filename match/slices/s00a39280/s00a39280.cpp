// 0x00a39280: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a38e40/s00a38e40.cpp, src/game/SPAudio/SPAudioEventModifier.cpp.
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();


extern "C" bool __fastcall FUN_00a39280(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int il2c_f1;
    t1004 = (int)((int)(self));
    if ((int)(a8) == (int)0) {
        return (bool)((false));
    }
    il2c_f1 = 0;
    if ((unsigned int)((int)(a4)) < (unsigned int)6) {
        if ((int)*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 8)))) + ((int)(a4))*4) == (int)0) {
            if ((unsigned char)(((int)(((il2c_gm0*)(((int)((int)(a8)))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8)))))) + 4))))())) != (unsigned char)0) {
                il2c_f1 = 1;
            }
        }
    }
    if (il2c_f1 == 0) {
        return (bool)((false));
    }
    *(int*)((char*)(((int)(*(int*)((char*)(t1004) + 8)))) + ((int)(a4))*4) = (int)((int)(a8));
    return (bool)((true));
}

