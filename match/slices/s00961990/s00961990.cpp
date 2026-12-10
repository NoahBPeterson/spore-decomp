// 0x00961990: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00960be0/s00960be0.cpp, src/game/UTFSpore_Win32/Window.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};

extern "C" unsigned char g_0154ef48[];

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" void __fastcall FUN_00961990(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1005;
    int t1013;
    int v_l28[7];
    int t1014;
    int t1015;
    int t1021;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    t1002 = (int)((int)(self));
    t1003 = (int)(t1002 + (int)100);
    t1005 = (int)(*(int*)((char*)(t1003)));
    if (t1005 != t1003) {
        while ((int)*(int*)((char*)(t1005) + 8) != (int)(a4)) {
            t1005 = (int)(*(int*)((char*)(t1005)));
            if (t1005 != t1003) {
                continue;
            }
            return;
        }
        t1013 = (int)((int)&v_l28);
        t1014 = (int)(t1002 + (int)4);
        t1015 = (int)((int)(a4));
        (*(int*)&v_l28[2]) = (int)((int)4097);
        ((il2c_vc0*)(t1015))->s6((int)(hs_bind(t1014)), (int)(t1013));
        t1021 = (int)((int)(a4));
        ((il2c_vc1*)(t1021))->s1();
        if ((int)*(int*)((char*)(t1002) + 116) == (int)0) {
            t1025 = (int)(*(int*)((char*)(t1005)));
            _ReadWriteBarrier();
            t1026 = (int)(*(int*)((char*)(t1025) + 4));
            t1027 = (int)(*(int*)((char*)(t1026) + 4));
            t1028 = (int)(*(int*)((char*)(t1026)));
            *(int*)((char*)(t1027)) = (int)(t1028);
            t1029 = (int)(*(int*)((char*)(t1026)));
            t1030 = (int)(*(int*)((char*)(t1026) + 4));
            *(int*)((char*)(t1029) + 4) = (int)(t1030);
            t1031 = (int)(*(int*)((char*)(t1002) + 108));
            ((il2c_vc2*)(t1031))->s3((int)(t1026), (int)((int)16));
            return;
        }
        *(int*)((char*)(t1005) + 8) = (int)((int)g_0154ef48);
        *(int*)((char*)(t1005) + 12) = (int)((int)0);
    }
    return;
}
