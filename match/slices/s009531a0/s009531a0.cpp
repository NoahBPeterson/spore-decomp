// 0x009531a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00952390/s00952390.cpp, src/game/UTFSpore_Win32/Draw2D.cpp.
struct il2c_vc0 {
    virtual void s0();
};

struct C_00a27910 { void FUN_00a27910(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_009531a0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int pa4;
    int t1007;
    int t1008;
    int t1009;
    int t1011;
    int t1014;
    int t1018;
    int t1019;
    int t1021;
    int t1026;
    pa8 = a8;
    pa4 = a4;
    t1007 = (int)((int)(self));
    t1008 = (int)(*(int*)((char*)(t1007) + 12024));
    t1009 = (int)(t1007 + (int)12024);
    if (t1008 != (int)*(int*)((char*)(t1009) + 4)) {
        t1011 = (int)(((int)(*(volatile int*)((char*)(t1007) + 12028))) - (int)12);
        if ((int)*(int*)((char*)(t1011) + 4) == (int)(pa4)) {
            if ((int)*(int*)((char*)(t1011)) == (int)(pa8)) {
                return;
            }
        }
    }
    if ((int)(pa8) != (int)0) {
        t1014 = (int)((int)(pa8));
        ((il2c_vc0*)(t1014))->s0();
    }
    t1018 = (int)(*(int*)((char*)(t1009) + 4));
    if ((unsigned int)(t1018) < (unsigned int)*(int*)((char*)(t1009) + 8)) {
        t1019 = (int)(t1018 + (int)12);
        *(int*)((char*)(t1009) + 4) = (int)(t1019);
    } else {
        int v_l12[3];
        t1021 = (int)(t1009);
        ((C_00a27910*)(t1021))->FUN_00a27910((unsigned int)(t1018), (unsigned int)(((int)((int)&v_l12))));
    }
    t1026 = (int)(((int)(*(int*)((char*)(t1007) + 12028))) - (int)12);
    *(int*)((char*)(t1026)) = (int)((int)(pa8));
    *(int*)((char*)(t1026) + 4) = (int)((int)(pa4));
    *(int*)((char*)(t1026) + 8) = (int)((int)0);
    return;
}
