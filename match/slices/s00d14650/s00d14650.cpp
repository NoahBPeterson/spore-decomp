// 0x00d14650: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d14460/s00d14460.cpp, src/game/SPGonzago/SPEditModeCheats.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1();
};

struct C_00b225d0 { int FUN_00b225d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);

extern "C" void __fastcall FUN_00d14650(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1007;
    int t1011;
    t1002 = (int)((int)(self));
    if ((unsigned char)(a4) != (unsigned char)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 328));
        ((C_00b225d0*)(((int)FUN_00b3d300())))->FUN_00b225d0((unsigned int)(t1003));
    }
    t1011 = (int)(*(int*)((char*)(t1002) + 328));
    if (t1011 != (int)0) {
        *(int*)((char*)(t1002) + 328) = (int)((int)0);
        ((il2c_vc0*)(t1011))->s1();
    }
    return;
}

