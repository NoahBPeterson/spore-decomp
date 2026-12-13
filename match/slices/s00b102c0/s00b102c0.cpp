// 0x00b102c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b10200/s00b10200.cpp, src/game/SPTerrain/SPTerrainCameraController.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};

extern "C" int __cdecl FUN_00f48aa0(...);
struct C_00f927c0 { float FUN_00f927c0(unsigned int); };
struct C_00f987f0 { float FUN_00f987f0(); };

extern "C" void __fastcall FUN_00b102c0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    float t3;
    int t1015;
    float t7;
    int t1023;
    float t1024;
    float t1025;
    t1003 = (int)((int)(self));
    t1004 = (int)FUN_00f48aa0();
    t1007 = (int)(t1004);
    if (t1007 != (int)0) {
        float v_l4;
        float v_l8;
        t1008 = (int)(t1007);
        t3 = (float)((C_00f987f0*)(t1008))->FUN_00f987f0();
        v_l8 = t3;
        t1015 = (int)(t1007);
        t7 = (float)((C_00f927c0*)((int)((il2c_vc0*)(t1015))->s3()))->FUN_00f927c0((unsigned int)(((int)(t1003 + (int)108))));
        v_l4 = t7;
        if (!(!(v_l8 > t7))) {
            t1023 = (int)((int)&v_l8);
        } else {
            t1023 = (int)((int)&v_l4);
        }
        t1025 = (float)(*(float*)((char*)(t1003) + 692) + (float)*(float*)((char*)(t1023)));
        if (!(t1025 == (float)*(float*)((char*)(t1003) + 48))) {
            *(float*)((char*)(t1003) + 48) = t1025;
            *(float*)((char*)(t1003) + 36) = *(float*)((char*)(t1003) + 40);
            *(unsigned char*)((char*)(t1003) + 24) = (unsigned char)((int)1);
        }
    }
    return;
}
