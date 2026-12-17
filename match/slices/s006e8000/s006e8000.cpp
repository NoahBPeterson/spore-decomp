// 0x006e8000: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006e7110/s006e7110.cpp, src/game/SPEngine/SPGraphicsEffectsRenderer.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, float);
};


extern "C" void __fastcall FUN_006e8000(char* self, int edx_unused, int a4, int a8, float a12)
{
    int t1001;
    int t1005;
    int t1006;
    int t1013;
    float t1031;
    t1001 = (int)(*(volatile int*)((char*)((int)(self)) + 440));
    t1005 = (int)((int)(a4));
    t1006 = (int)(t1005 * (int)104);
    t1005 = (int)(t1006 + t1001);
    t1001 = (int)(*(int*)((char*)(t1005) + 96));
    if (t1001 != (int)0) {
        t1013 = (int)(t1001);
        ((il2c_vc0*)(t1013))->s6((int)((int)(a4)), (int)((int)(a8)), a12);
        return;
    }
    if ((int)(a4) >= (int)0) {
        t1001 = (int)(*(int*)((char*)((int)(self)) + 444));
        t1013 = (int)(t1001 - (int)*(int*)((char*)((int)(self)) + 440));
        t1001 = (int)(t1013 / (int)104);
        if ((int)(a4) < t1001) {
            t1013 = (int)(*(int*)((char*)((int)(a8))));
            t1031 = a12;
            *(int*)((char*)(t1005) + 4) = (int)(t1013);
            t1001 = (int)(*(int*)((char*)((int)(a8)) + 4));
            *(int*)((char*)(t1005) + 8) = (int)(t1001);
            t1013 = (int)(*(int*)((char*)((int)(a8)) + 8));
            *(int*)((char*)(t1005) + 12) = (int)(t1013);
            t1005 = (int)(*(int*)((char*)((int)(self)) + 440));
            *(float*)((char*)(t1006) + t1005 + 16) = t1031;
        }
    }
    return;
}
