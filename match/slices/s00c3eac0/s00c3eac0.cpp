// 0x00c3eac0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c3daa0/s00c3daa0.cpp, src/game/SPGonzago/_at_00c30000.cpp.
#include <string.h>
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
    virtual void s10();
    virtual int s11();
};
struct il2c_vc1 {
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
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14(int);
};
struct il2c_vc2 {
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
    virtual void s10();
    virtual void s11();
    virtual int s12();
};
struct il2c_vc3 {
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
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15(int);
};


extern "C" int __fastcall FUN_00c3eac0(char* self, int edx_unused, int a4)
{
    *(int*)((char*)(((int)((int)(self)))) + 264) = (int)(((int)(*(int*)((char*)(((int)((int)(a4)))) + 264))));
    *(int*)((char*)(((int)((int)(self)))) + 268) = (int)(((int)(*(int*)((char*)(((int)((int)(a4)))) + 268))));
    *(int*)((char*)(((int)((int)(self)))) + 272) = (int)(((int)(*(int*)((char*)(((int)((int)(a4)))) + 272))));
    memcpy((void*)(((int)(((int)((int)(self))) + (int)276))), (const void*)(((int)(((int)((int)(a4))) + (int)276))), (unsigned int)((int)136));
    ((il2c_vc1*)(((int)(((int)(((int)((int)(self))) + (int)52))))))->s14((int)(((int)((il2c_vc0*)(((int)(((int)(((int)((int)(a4))) + (int)52))))))->s11())));
    ((il2c_vc3*)(((int)(((int)(((int)((int)(self))) + (int)52))))))->s15((int)(((int)((il2c_vc2*)(((int)(((int)(((int)((int)(a4))) + (int)52))))))->s12())));
    return (int)(((int)(((int)((int)(self))))));
}
