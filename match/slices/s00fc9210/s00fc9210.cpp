// 0x00fc9210: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fc8450/s00fc8450.cpp, src/game/SPMovie/moviedecoder.cpp.
extern "C" void __fastcall FUN_00fc9210(char* self, int edx_unused, int a4)
{
    if ((int)*(int*)((char*)((int)(self)) + 72) == (int)0) {
        *(int*)((char*)((int)(self)) + 32) = (int)((int)(a4));
    }
    return;
}
