// 0x008f9db0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008f9220/s008f9220.cpp, src/game/UTFSpore_Win32/StylesheetDefault.cpp.
extern "C" unsigned char g_01439c10[];
struct C_00928b00 { void FUN_00928b00(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00928cd0 { void FUN_00928cd0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

struct il2c_m1_008f9db0 {
    __forceinline void f(int a4, int t1003) {
        int t1009;
        int t1010;
        *(int*)((char*)(t1003) + 4) = (int)((int)0);
        *(int*)((char*)(t1003)) = (int)((int)g_01439c10);
        ((C_00928cd0*)((int)this))->FUN_00928cd0((unsigned int)((int)0), (unsigned int)((int)(-1)), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        *(int*)((char*)(t1003) + 44) = (int)((int)0);
        char* op1 = (char*)(t1003) + 48;
        *(int*)(op1) = (int)((int)0);
        t1009 = (int)(t1003 + (int)76);
        *(volatile int*)((char*)(t1003) + 68) = (int)(t1009);
        *(volatile int*)((char*)(t1003) + 56) = (int)(t1009);
        *(int*)((char*)(t1003) + 52) = (int)(t1009);
        t1010 = (int)(t1009 + (int)32);
        *(int*)((char*)(t1003) + 60) = (int)(t1010);
        *(int*)((char*)(t1003) + 108) = (int)((int)(a4));
        ((C_00928b00*)((int)this))->FUN_00928b00((unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    }
};

extern "C" int __fastcall FUN_008f9db0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1017;
    t1003 = (int)((int)(self));
    ((il2c_m1_008f9db0*)((int)(t1003 + (int)8)))->f(a4, t1003);
    t1017 = (int)(t1003);
    return (int)(t1017);
}
