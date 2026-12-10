// 0x0089f4b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10(int, int);
};

extern "C" int __cdecl FUN_0089f0d0(...);
extern "C" int __cdecl FUN_0089f120(...);
extern "C" void __cdecl FUN_0093a700(...);

extern "C" bool __fastcall FUN_0089f4b0(char* self, int edx_unused, int a4, int a8)
{
    int t1017;
    int t1030;
    int t1033;
    int t1044;
    int t1051;
    int t1073;
    ((il2c_vc0*)(((int)(*(int*)((char*)(((int)((int)(self)))) + 308)))))->s10((int)((int)(a8)), (int)((int)0));
    FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(((int)((int)(self)))) + 308)))), (unsigned int)((int)(a4)), (unsigned int)((int)1), (unsigned int)((int)0));
    t1017 = (int)(*(unsigned short*)((char*)((int)(a4))));
    int& t1017_r = t1017;
    if ((unsigned short)(t1017_r) == (unsigned short)1) {
        FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(((int)((int)(self)))) + 308)))), (unsigned int)(((int)((int)(a4) + (int)4))), (unsigned int)((int)1), (unsigned int)((int)0));
        FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(((int)((int)(self)))) + 308)))), (unsigned int)(((int)((int)(a4) + (int)6))), (unsigned int)((int)1), (unsigned int)((int)0));
        t1030 = (int)FUN_0089f0d0((unsigned int)(((int)(((int)((int)(self))) + (int)312))), (unsigned int)(((int)(*(unsigned short*)((char*)(((int)((int)(a4) + (int)6))))))));
        t1033 = (int)(*(unsigned short*)((char*)(((int)((int)(a4) + (int)6)))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(t1030);
        FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(((int)((int)(self)))) + 308)))), (unsigned int)(t1030), (unsigned int)(t1033), (unsigned int)((int)0));
        return (bool)((true));
    }
    if ((unsigned short)(t1017_r) == (unsigned short)2) {
        t1044 = (int)((int)0);
        FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(((int)((int)(self)))) + 308)))), (unsigned int)(((int)((int)(a4) + (int)4))), (unsigned int)((int)1), (unsigned int)(t1044));
        t1051 = (int)FUN_0089f120((unsigned int)(((int)(((int)((int)(self))) + (int)312))), (unsigned int)(((int)(*(unsigned short*)((char*)(((int)((int)(a4) + (int)4))))))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(t1051);
        t1073 = (int)(t1044);
        if ((unsigned short)(((int)((int)0))) < (unsigned short)*(unsigned short*)((char*)(((int)((int)(a4) + (int)4))))) {
            do {
                FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(((int)((int)(self)))) + 308)))), (unsigned int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 8))) + t1044))), (unsigned int)((int)1), (unsigned int)((int)0));
                FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(((int)((int)(self)))) + 308)))), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 8))) + t1044)) + (int)2))), (unsigned int)((int)1), (unsigned int)((int)0));
                FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(((int)((int)(self)))) + 308)))), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)((int)(a4)) + 8))) + t1044)) + (int)4))), (unsigned int)((int)1), (unsigned int)((int)0));
                t1073 = (int)(t1073 + (int)1);
                t1044 = (int)(t1044 + (int)6);
            } while ((unsigned int)(t1073) < (unsigned int)(((int)(*(unsigned short*)((char*)(((int)((int)(a4) + (int)4))))))));
        }
    }
    return (bool)((true));
}
