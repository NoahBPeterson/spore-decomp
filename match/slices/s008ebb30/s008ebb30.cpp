// 0x008ebb30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008eb250/s008eb250.cpp, src/game/UTFSpore_Win32/Page.cpp.
struct C_00894440 { int FUN_00894440(unsigned int); };
struct C_008ebac0 { int FUN_008ebac0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_008ebb30(char* self, int edx_unused, int a4)
{
    int t1007;
    int t1010;
    int t1013;
    int t1015;
    unsigned int t1020;
    int t1025;
    t1007 = (int)((C_008ebac0*)((int)(self)))->FUN_008ebac0((unsigned int)((int)(a4)));
    t1010 = (int)((int)0);
    if ((unsigned int)*(int*)((char*)(((int)((int)(self)))) + 8) > (unsigned int)(t1010)) {
        do {
            t1013 = (int)(*(int*)((char*)(((int)(*(volatile int*)((char*)(((int)((int)(self)))) + 4)))) + (t1010)*4));
            if (t1013 != (int)0) {
                do {
                    t1015 = (int)((C_00894440*)(((int)(((int)((int)(self))) + (int)2))))->FUN_00894440((unsigned int)(t1013));
                    t1020 = (unsigned int)((unsigned int)(t1015) % (unsigned int)(a4));
                    *(int*)((char*)(((int)(*(volatile int*)((char*)(((int)((int)(self)))) + 4)))) + (t1010)*4) = (int)(((int)(*(int*)((char*)(t1013) + 632))));
                    *(int*)((char*)(t1013) + 632) = (int)(((int)(*(int*)((char*)(((int)(t1007))) + ((int)(t1020))*4))));
                    *(int*)((char*)(((int)(t1007))) + ((int)(t1020))*4) = (int)(t1013);
                    t1013 = (int)(*(int*)((char*)(((int)(*(volatile int*)((char*)(((int)((int)(self)))) + 4)))) + (t1010)*4));
                } while (t1013 != (int)0);
            }
            t1010 = (int)(t1010 + (int)1);
        } while ((unsigned int)(t1010) < (unsigned int)*(int*)((char*)(((int)((int)(self)))) + 8));
    }
    t1025 = (int)(*(int*)((char*)(((int)((int)(self)))) + 4));
    if ((unsigned int)*(int*)((char*)(((int)((int)(self)))) + 8) > (unsigned int)1) {
        if (t1025 != (int)*(int*)((char*)(((int)((int)(self)))) + 48)) {
            if ((unsigned int)(t1025) >= (unsigned int)*(int*)((char*)(((int)((int)(self)))) + 36)) {
                if ((unsigned int)(t1025) < (unsigned int)*(int*)((char*)(((int)((int)(self)))) + 40)) {
                    *(int*)((char*)(t1025)) = (int)(((int)(*(int*)((char*)(((int)((int)(self)))) + 28))));
                    *(int*)((char*)(((int)((int)(self)))) + 28) = (int)(t1025);
                    char* op1 = (char*)(((int)((int)(self)))) + 4;
                    *(int*)(op1) = (int)(((int)(t1007)));
                    *(int*)((char*)(((int)((int)(self)))) + 8) = (int)((int)(a4));
                    return;
                }
            }
            FUN_00f47380((unsigned int)(t1025));
        }
    }
    *(int*)((char*)(((int)((int)(self)))) + 4) = (int)(((int)(t1007)));
    *(int*)((char*)(((int)((int)(self)))) + 8) = (int)((int)(a4));
    return;
}
