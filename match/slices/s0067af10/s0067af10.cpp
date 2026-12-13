// 0x0067af10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0067c450/s0067c450.cpp, src/game/Spui/SPHints.cpp.
struct il2c_vc0 {
    virtual int s0(int);
};


struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __fastcall FUN_0067af10(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    bool t1026;
    bool t1031;
    t1005 = (int)(((il2c_vr*)((char*)((int)(a4))))->d4());
    t1006 = (int)((int)0);
    t1007 = (int)(t1005 >> (int)2);
    t1010 = (int)((int)(self));
    if ((unsigned int)(t1007) > (unsigned int)0) {
        do {
            t1012 = (int)(((il2c_vr*)((char*)(t1010) + 12))->d4());
            t1013 = (int)(*(int*)((char*)((int)(a4))));
            t1014 = (int)(*(int*)((char*)(t1013) + (t1006)*4));
            t1015 = (int)(t1012 >> (int)2);
            if ((unsigned int)(t1015) <= (unsigned int)0 || (t1016 = (int)(*(int*)((char*)(t1010) + 16)), t1017 = (int)(*(int*)((char*)(t1016) - 4)), t1020 = (int)((il2c_vc0*)(t1017))->s0((int)(t1014)), (unsigned char)(t1020) == (unsigned char)0)) {
                t1031 = false;
                return (bool)(t1031);
            }
            t1006 = (int)(t1006 + (int)1);
        } while ((unsigned int)(t1006) < (unsigned int)(t1007));
    }
    t1026 = true;
    return (bool)(t1026);
}
