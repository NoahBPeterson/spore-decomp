// 0x00e008e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e00760/s00e00760.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
extern "C" unsigned char g_0147f000[];
extern "C" unsigned char g_016a15fc[];
struct C_0093a480 { void FUN_0093a480(unsigned int, unsigned int); };
struct C_0093a560 { void FUN_0093a560(unsigned int, unsigned int); };

struct il2c_m1_00e008e0 {
    __forceinline void f(int t1002, int t1004) {
        *(int*)((char*)(t1004) + 84) = (int)(t1002);
        *(int*)((char*)(t1004) + 88) = (int)(t1002);
        *(int*)((char*)(t1004) + 92) = (int)(t1002);
        ((C_0093a560*)((int)this))->FUN_0093a560((unsigned int)(t1002), (unsigned int)(t1002));
        ((C_0093a480*)((int)this))->FUN_0093a480((unsigned int)(t1002), (unsigned int)(t1002));
    }
};

extern "C" int __fastcall FUN_00e008e0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1024;
    t1002 = (int)((int)0);
    t1004 = (int)((int)(self));
    *(unsigned char*)((char*)(t1004) + 4) = (unsigned char)((unsigned char)(t1002));
    *(int*)((char*)(t1004)) = (int)((int)g_0147f000);
    char* op1 = (char*)(t1004) + 8;
    *(int*)(op1) = (int)(t1002);
    *(int*)(op1 + 4) = (int)(t1002);
    *(int*)(op1 + 8) = (int)(t1002);
    ((C_0093a560*)(((int)(t1004 + (int)32))))->FUN_0093a560((unsigned int)(t1002), (unsigned int)(t1002));
    ((C_0093a560*)(((int)(t1004 + (int)56))))->FUN_0093a560((unsigned int)(t1002), (unsigned int)(t1002));
    ((il2c_m1_00e008e0*)((int)(t1004 + (int)112)))->f(t1002, t1004);
    *(int*)((char*)(t1004) + 144) = (int)(t1002);
    *(int*)((char*)(t1004) + 148) = (int)(t1002);
    *(int*)((char*)(t1004) + 152) = (int)(t1002);
    *(unsigned char*)((char*)(t1004) + 80) = (unsigned char)((unsigned char)(t1002));
    *(int*)((char*)(t1004) + 104) = (int)((int)(-1));
    *(int*)g_016a15fc = (int)(t1004);
    t1024 = (int)(t1004);
    return (int)(t1024);
}
