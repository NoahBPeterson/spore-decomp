// 0x00a37fe0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a37dd0/s00a37dd0.cpp, src/game/SPAudio/SPAudioEmitterModelSound.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};


extern "C" bool __fastcall FUN_00a37fe0(char* self, int edx_unused)
{
    int t1002;
    unsigned char t1;
    bool t1003;
    int t1005;
    int t1011;
    bool t1017;
    t1002 = (int)((int)(self));
    t1 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1002) + 48) & (unsigned char)1);
    if (t1 == (unsigned char)0) {
        t1003 = false;
        return (bool)(t1003);
    }
    if ((int)*(int*)((char*)(t1002) + 12) != (int)0) {
        t1005 = (int)(*(volatile int*)((char*)(t1002) + 12));
        if (t1005 != (int)0) {
            *(int*)((char*)(t1002) + 12) = (int)((int)0);
            ((il2c_vc0*)(t1005))->s1();
        }
    }
    if ((int)*(int*)((char*)(t1002) + 16) != (int)0) {
        t1011 = (int)(*(volatile int*)((char*)(t1002) + 16));
        if (t1011 != (int)0) {
            *(int*)((char*)(t1002) + 16) = (int)((int)0);
            ((il2c_vc1*)(t1011))->s1();
        }
    }
    *(int*)((char*)(t1002) + 48) &= (int)(-2);
    t1017 = true;
    return (bool)(t1017);
}

