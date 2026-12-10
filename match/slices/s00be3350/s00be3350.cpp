// 0x00be3350: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00be30e0/s00be30e0.cpp, src/game/SPGonzago/SPCity.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_006782c0(...);
struct C_00afae50 { void FUN_00afae50(unsigned int); };
extern "C" void __cdecl FUN_00be2440(...);

extern "C" bool __fastcall FUN_00be3350(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    bool t1006;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1021;
    bool t1030;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 836));
    t1005 = (int)(*(int*)((char*)(t1003) + 832));
    t1006 = false;
    for (; t1005 != t1004; t1005 = (int)(t1005 + (int)4)) {
        if ((int)*(int*)((char*)(t1005)) == (int)(a4)) {
            break;
        }
    }
    if (t1005 != (int)*(int*)((char*)(t1003) + 836)) {
        t1010 = (int)(t1005 + (int)4);
        t1009 = (int)(*(volatile int*)((char*)(t1003) + 836));
        if ((unsigned int)(t1010) < (unsigned int)(t1009)) {
            FUN_006782c0((unsigned int)(t1010), (unsigned int)(t1009), (unsigned int)(t1005));
        }
        *(int*)((char*)(t1003) + 836) += (int)(-4);
        t1014 = (int)(*(volatile int*)((char*)(t1003) + 836));
        t1015 = (int)(*(int*)((char*)(t1014)));
        if (t1015 != (int)0) {
            ((il2c_vc0*)(t1015))->s1();
        }
        t1021 = (int)(t1003 + (int)1004);
        ((C_00afae50*)(t1021))->FUN_00afae50((unsigned int)((int)(a4)));
        t1006 = true;
    }
    FUN_00be2440((unsigned int)(t1003), (unsigned int)((int)0), (unsigned int)((int)0));
    t1030 = t1006;
    return t1030;
}

