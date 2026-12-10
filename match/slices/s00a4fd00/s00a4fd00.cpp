// 0x00a4fd00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a4f1e0/s00a4f1e0.cpp, src/game/SPAudio/eapdtext.cpp.
extern "C" void __cdecl FUN_00a4fce0(...);
extern "C" void __cdecl FUN_00a46c80(...);
extern "C" int __cdecl FUN_00a471a0(...);
extern "C" int __cdecl FUN_00a4ab40(...);
extern "C" int __cdecl FUN_00c2e4e0(...);

static void FUN_00a4fd00(int t1000, int a4)
{
    int t1008;
    FUN_00a46c80((unsigned int)((int)(*(int*)((char*)(t1000) + 8))));
    t1008 = (int)FUN_00a471a0((unsigned int)((int)(*(int*)((char*)(t1000) + 8))), (unsigned int)((int)1), (unsigned int)((int)(t1000 + (int)40)));
    if ((int)(a4) != (int)0) {
        t1008 = (int)FUN_00a4ab40((unsigned int)((int)(*(int*)((char*)(t1000) + 52))));
        if (t1008 != (int)0) {
            t1008 = (int)FUN_00c2e4e0((unsigned int)(t1000), (unsigned int)((int)(*(int*)((char*)(t1000) + 52))), (unsigned int)((int)&FUN_00a4fce0));
        }
    }
    return;
}

extern "C" void __cdecl il2c_caller_00a4fd00(int t1000, int a4)
{
    FUN_00a4fd00(t1000, a4);
}
