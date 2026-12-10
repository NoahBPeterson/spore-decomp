// 0x00ea18c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ea0910/s00ea0910.cpp, src/game/SPGonzago/SPAudioCityMusicLargeAssetView.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" int __cdecl FUN_0067dcc0(...);

extern "C" bool __stdcall FUN_00ea18c0(int a4, int a8)
{
    bool t1001;
    int t1003;
    int t1007;
    bool t1012;
    int il2c_f1;
    il2c_f1 = 0;
    if ((int)*(int*)((char*)((int)(a8)) + 8) == (int)678582774) {
        if ((int)*(int*)((char*)((int)(a8)) + 12) == (int)1947683929) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        t1001 = false;
        return (bool)(t1001);
    }
    t1003 = (int)FUN_0067dcc0();
    t1007 = (int)(t1003);
    ((il2c_vc0*)(t1007))->s5((int)((int)346835256), (int)((int)0), (int)((int)0));
    t1012 = true;
    return (bool)(t1012);
}

