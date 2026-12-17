// 0x00bc9980: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bc8ff0/s00bc8ff0.cpp, src/game/SPGonzago/_at_00bc0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};


extern "C" int __fastcall FUN_00bc9980(char* self, int edx_unused, float a4)
{
    float t1001;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    float t1015;
    float t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1025;
    t1001 = (float)0;
    t1007 = (int)((int)(self));
    t1008 = (int)(t1007 + (int)44);
    t1009 = (int)((int)8);
    t1010 = (int)((int)0);
    do {
        t1011 = (int)(*(int*)((char*)(t1008) - 44));
        t1012 = (int)(*(int*)((char*)(t1008) - 40));
        t1013 = (int)(*(int*)((char*)(t1008) - 44));
        t1014 = (int)(t1013 | t1012);
        if (t1014 != (int)0) {
            t1015 = *(float*)((char*)(t1008) - 36);
            t1016 = t1015 - a4;
            *(float*)((char*)(t1008) - 36) = t1016;
            if (t1001 >= t1016) {
                t1017 = (int)(~t1012);
                *(int*)((char*)(t1007) + 452) &= t1017;
                t1018 = (int)(~t1011);
                *(int*)((char*)(t1007) + 448) &= t1018;
                *(int*)((char*)(t1008) - 44) = (int)(t1010);
                *(int*)((char*)(t1008) - 40) = (int)(t1010);
                *(float*)((char*)(t1008) - 36) = t1001;
                _ReadWriteBarrier();
                t1019 = (int)(*(int*)((char*)(t1008)));
                if (t1019 != t1010) {
                    *(int*)((char*)(t1008)) = (int)(t1010);
                    _ReadWriteBarrier();
                    ((il2c_vc0*)(t1019))->s1();
                    t1001 = (float)0;
                }
            }
        }
        t1008 = (int)(t1008 + (int)56);
        t1009 = (int)(t1009 - (int)1);
    } while (t1009 != (int)0);
    t1025 = (int)(t1007 + (int)448);
    return (int)(t1025);
}
