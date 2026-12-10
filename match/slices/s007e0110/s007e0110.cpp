// 0x007e0110: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007df780/s007df780.cpp, src/game/SPEngine/SPAppSplitModelDescription.cpp.
extern "C" unsigned char g_01453948[];
struct C_007dfc20 { void FUN_007dfc20(unsigned int); };
struct S0_007e0110 { char pad[4]; __forceinline S0_007e0110(char* self, int a4) {

        *(int*)((char*)((int)(self)) + 4) = (int)((int)(0));
    } ~S0_007e0110(); };
struct FUN_007e0110 { S0_007e0110 m0; FUN_007e0110(int a4); };

FUN_007e0110::FUN_007e0110(int a4) : m0((char*)this, a4)
{
    char* self = (char*)this;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1012;
    t1006 = (int)((int)(a4) + (int)8);
    t1007 = (int)((int)(self) + (int)8);
    *(int*)((char*)((int)(self))) = (int)((int)g_01453948);
    ((C_007dfc20*)(t1007))->FUN_007dfc20((unsigned int)(t1006));
    return;
}

