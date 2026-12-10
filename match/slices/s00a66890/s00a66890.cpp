// 0x00a66890: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPAudio/eapdsymbolmanager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int);
};


extern "C" bool __fastcall FUN_00a66890(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1003;
    int t1019;
    bool t1026;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 28));
    if (t1003 != (int)0) {
        ((il2c_vc0*)((t1002 + (int)(4))))->s3((int)(t1003));
        *(int*)((char*)(t1002) + 28) = (int)((int)0);
    }
    *(int*)((char*)(t1002) + 8) = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))));
    int* hs_p1 = (int*)((char*)(t1002) + 20);
    *hs_p1 = (int)(((int)(*(int*)((char*)((int)(a12)) + 4))));
    t1019 = (int)((il2c_vc1*)((t1002 + (int)(4))))->s2((int)((int)(a4)));
    *(int*)((char*)(t1002) + 28) = (int)(t1019);
    *(int*)((char*)(t1002) + 36) = (int)(t1019);
    *(int*)((char*)(t1002) + 32) = (int)(((int)(t1019 + (int)(a4))));
    *(int*)((char*)(t1002) + 40) = (int)((int)0);
    return ((((int)(t1019) != (int)((int)0))));
}
