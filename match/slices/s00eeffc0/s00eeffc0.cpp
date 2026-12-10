// 0x00eeffc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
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
};

extern "C" int __cdecl FUN_0067dd50(...);
extern "C" void __cdecl FUN_00804f10(float, float);

extern "C" void __fastcall FUN_00eeffc0(char* self, int edx_unused, float a4, float a8)
{
    float t1001;
    float t1002;
    float t1004;
    float t1005;
    float t1006;
    unsigned char t1008;
    float t1009;
    float t1010;
    float t1011;
    float t1012;
    int t1016;
    int t1020;
    if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 1) != (unsigned char)0) {
        t1001 = (float)((float)(a4));
        t1002 = (float)(t1001 - (float)*(float*)((char*)((int)(self)) + 8));
        t1004 = (float)((float)0);
        t1005 = (float)((float)(a8));
        t1006 = (float)(t1005 - (float)*(float*)((char*)((int)(self)) + 12));
        do {
            if (!(t1002 != t1004)) {
                if (!(t1006 != t1004)) {
                    t1008 = (unsigned char)((int)0);
                    break;
                }
            }
            t1008 = (unsigned char)((int)1);
        } while (0);
        if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 2) != (unsigned char)0) {
            if (t1008 == (unsigned char)0) {
                return;
            }
            t1009 = (float)(*(float*)((char*)((int)(self)) + 16));
            t1010 = (float)(t1009 + t1002);
            *(float*)((char*)((int)(self)) + 16) = (float)(t1010);
            _ReadWriteBarrier();
            t1011 = (float)(*(float*)((char*)((int)(self)) + 20));
            t1012 = (float)(t1011 + t1006);
            *(float*)((char*)((int)(self)) + 20) = (float)(t1012);
            _ReadWriteBarrier();
            FUN_00804f10((float)(*(float*)((char*)((int)(self)) + 8)), (float)(*(float*)((char*)((int)(self)) + 12)));
            t1016 = (int)FUN_0067dd50();
            t1020 = (int)(t1016);
            ((il2c_vc0*)(t1020))->s14();
            return;
        }
        *(float*)((char*)((int)(self)) + 16) = (float)(t1002);
        *(float*)((char*)((int)(self)) + 20) = (float)(t1006);
    }
    return;
}
