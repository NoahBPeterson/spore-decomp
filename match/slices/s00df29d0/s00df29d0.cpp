// 0x00df29d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00df1e70/s00df1e70.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
extern "C" unsigned char g_016a0cf8[];
extern "C" unsigned char g_016a1344[];
extern "C" int __cdecl FUN_00401040(...);
struct C_00de53d0 { void FUN_00de53d0(unsigned int); };
struct C_00dedda0 { void FUN_00dedda0(unsigned int); };
struct C_00df23b0 { int FUN_00df23b0(unsigned int); };

struct il2c_m1_00df29d0 {
    __forceinline void f() {
        int t1003;
        int t1004;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            if ((unsigned char)*(unsigned char*)((char*)(t1003) + 128) != (unsigned char)0) {
                t1004 = (int)((int)(*(int*)g_016a0cf8));
                ((C_00dedda0*)(t1003))->FUN_00dedda0((unsigned int)(t1004));
            }
        }
    }
};

extern "C" void __fastcall FUN_00df29d0(char* self, int edx_unused, float a4)
{
    int t1002;
    int t1008;
    t1002 = (int)((int)(self));
    ((il2c_m1_00df29d0*)((int)(t1002 + (int)8)))->f();
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 16) != (unsigned char)0) {
        t1008 = (int)FUN_00401040();
        if ((unsigned char)*(unsigned char*)((char*)(t1008) + 28) == (unsigned char)0) {
            *(unsigned char*)((char*)(t1002) + 16) = (unsigned char)((int)0);
            ((C_00de53d0*)(((int)((int)(*(int*)g_016a1344)))))->FUN_00de53d0((unsigned int)((int)0));
            ((C_00de53d0*)(((int)((int)(*(int*)g_016a1344)))))->FUN_00de53d0((unsigned int)((int)1));
        }
    }
    ((C_00df23b0*)(((int)(*(int*)((char*)(t1002) + 8)))))->FUN_00df23b0((unsigned int)(((int)((unsigned int)(((float)(a4) * (float)(1000.0f)))))));
    return;
}
