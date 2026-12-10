// 0x0076b720: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0076acd0/s0076acd0.cpp, src/game/SPEngine/_at_00760000.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013eb8a4[];
struct C_007c3f70 { int FUN_007c3f70(); };
struct C_007c4dd0 { void FUN_007c4dd0(unsigned int); };
struct C_007c50b0 { void FUN_007c50b0(unsigned int, unsigned int, unsigned int); };
int __cdecl FUN_00f473a0(...);
struct N_0076b720 { int pad[93]; N_0076b720(); static void* operator new(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); static void operator delete(void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

void __fastcall FUN_0076b720(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20)
{
    int t1010;
    int t1013;
    int t1018;
    int t1023;
    int t1025;
    int t1026;
    unsigned char t1039;
    unsigned char t1045;
    unsigned char t1051;
    t1010 = (int)(new ((unsigned int)((unsigned int)((int)g_013eb8a4)), (unsigned int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0))) N_0076b720());
    t1013 = (int)(t1010);
    *(int*)((char*)((int)(self)) + 16) = (int)(t1010);
    ((C_007c4dd0*)(t1013))->FUN_007c4dd0((unsigned int)((int)0));
    t1018 = (int)(*(int*)((char*)((int)(self)) + 16));
    ((C_007c50b0*)(t1018))->FUN_007c50b0((unsigned int)((int)(a8)), (unsigned int)((int)0), (unsigned int)((int)0));
    t1023 = (int)(*(int*)((char*)((int)(a12))));
    *(int*)((char*)((int)(self)) + 20) = (int)(t1023);
    t1025 = (int)(*(int*)((char*)((int)(a12)) + 4));
    *(int*)((char*)((int)(self)) + 24) = (int)(t1025);
    int* hs_p1 = (int*)((char*)((int)(self)) + 12);
    t1026 = (int)(*hs_p1);
    if ((int)(a16) != t1026) {
        if ((int)(a16) != (int)0) {
            ((il2c_vc0*)((int)(a16)))->s0();
        }
        *(int*)((char*)((int)(self)) + 12) = (int)((int)(a16));
        if (t1026 != (int)0) {
            ((il2c_vc1*)(t1026))->s1();
            t1039 = (unsigned char)((unsigned char)(a20));
            *(unsigned char*)((char*)((int)(self)) + 28) = (unsigned char)(t1039);
            *(int*)((char*)((int)(self)) + 32) = (int)((int)(a4));
            return;
        }
        t1045 = (unsigned char)((unsigned char)(a20));
        *(unsigned char*)((char*)((int)(self)) + 28) = (unsigned char)(t1045);
        *(int*)((char*)((int)(self)) + 32) = (int)((int)(a4));
        return;
    }
    t1051 = (unsigned char)((unsigned char)(a20));
    *(unsigned char*)((char*)((int)(self)) + 28) = (unsigned char)(t1051);
    *(int*)((char*)((int)(self)) + 32) = (int)((int)(a4));
    return;
}
