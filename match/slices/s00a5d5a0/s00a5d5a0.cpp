// 0x00a5d5a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a5d3c0/s00a5d3c0.cpp, src/game/SPAudio/eapdlist.cpp.
extern "C" void __cdecl FUN_00a5d430(...);
extern "C" unsigned char g_016758ac[];
extern "C" unsigned char g_016758b0[];
extern "C" bool __cdecl FUN_00a48e00(...);
extern "C" bool __cdecl FUN_00a5c980(...);
extern "C" bool __cdecl FUN_00a5cc30(...);
extern "C" bool __cdecl FUN_00a5cf40(...);
extern "C" bool __cdecl FUN_00a5d180(...);
extern "C" bool __cdecl FUN_00a5d290(...);
extern "C" bool __cdecl FUN_00a5d3c0(...);

extern "C" bool __cdecl FUN_00a5d5a0(void)
{
    bool il2c_ok = true;
    il2c_ok &= FUN_00a5c980();
    il2c_ok &= FUN_00a5cc30();
    il2c_ok &= FUN_00a5cf40();
    il2c_ok &= FUN_00a5d180();
    il2c_ok &= FUN_00a5d290();
    il2c_ok &= FUN_00a5d3c0();
    il2c_ok &= FUN_00a48e00((unsigned int)((int)&FUN_00a5d430), (unsigned int)(((int)((int)(*(int*)g_016758ac)))), (unsigned int)(((int)((int)(*(int*)g_016758b0)))), (unsigned int)((int)9), (unsigned int)((int)0));
    return il2c_ok;
}
