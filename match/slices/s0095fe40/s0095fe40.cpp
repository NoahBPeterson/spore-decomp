// 0x0095fe40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/Window.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
};


extern "C" void __fastcall FUN_0095fe40(char* self, int edx_unused, int a4)
{
    float t1001;
    float t1003;
    float t1005;
    float t1007;
    float t1009;
    t1001 = (float)(*(float*)((char*)((int)(a4))));
    t1003 = (float)(*(float*)((char*)((int)(self)) + 148));
    if (!(t1003 != t1001)) {
        t1005 = (float)(*(float*)((char*)((int)(self)) + 152));
        if (!(t1005 != (float)*(float*)((char*)((int)(a4)) + 4))) {
            t1007 = (float)(*(float*)((char*)((int)(self)) + 156));
            if (!(t1007 != (float)*(float*)((char*)((int)(a4)) + 8))) {
                t1009 = (float)(*(float*)((char*)((int)(self)) + 160));
                if (t1009 == (float)*(float*)((char*)((int)(a4)) + 12)) {
                    return;
                }
            }
        }
    }
    *(float*)((char*)((int)(self)) + 148) = (float)(t1001);
    *(float*)((char*)((int)(self)) + 152) = (float)(*(float*)((char*)((int)(a4)) + 4));
    *(float*)((char*)((int)(self)) + 156) = (float)(*(float*)((char*)((int)(a4)) + 8));
    *(float*)((char*)((int)(self)) + 160) = (float)(*(float*)((char*)((int)(a4)) + 12));
    _ReadWriteBarrier();
    ((il2c_vc0*)((int)(self)))->s37();
    return;
}

