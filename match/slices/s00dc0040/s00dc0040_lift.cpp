// 0x00dc0040: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dc0040/s00dc0040.cpp, src/game/SPGonzago/_at_00dc0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

struct C_00c3be70 { int FUN_00c3be70(unsigned int); };

extern "C" void __cdecl FUN_00dc0040(int a4)
{
    float t1000;
    int t1001;
    int t1003;
    int t1004;
    int t1010;
    int t1011;
    t1000 = (float)((float)(1.0f));
    t1001 = (int)((int)0);
    t1003 = (int)((int)(a4));
    *(float*)((char*)(t1003) + 1716) = (float)(t1000);
    *(float*)((char*)(t1003) + 1720) = (float)(t1000);
    *(unsigned char*)((char*)(t1003) + 1680) = (unsigned char)((unsigned char)(t1001));
    *(unsigned char*)((char*)(t1003) + 1681) = (unsigned char)((unsigned char)(t1001));
    int* lq1 = (int*)((char*)(t1003) + 1676);
    t1004 = (int)(*lq1);
    if (t1004 != t1001) {
        *(int*)((char*)(t1003) + 1676) = (int)(t1001);
        ((il2c_vc0*)(t1004))->s1();
    }
    t1010 = (int)(t1003 + (int)1816);
    t1011 = (int)(t1003);
    ((C_00c3be70*)(t1011))->FUN_00c3be70((unsigned int)(t1010));
    return;
}
