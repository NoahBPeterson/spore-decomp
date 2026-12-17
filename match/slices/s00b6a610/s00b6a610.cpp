// 0x00b6a610: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b6a420/s00b6a420.cpp, src/game/SPGonzago/_at_00b60000.cpp.
struct il2c_fr0 {
    float v_l24;
    float v_l20;
    int v_l16[4];
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" int __cdecl FUN_00805ea0(...);
extern "C" int __cdecl FUN_00b6a420(...);

extern "C" void __cdecl FUN_00b6a610(int a4)
{
    float t1000;
    int t1002;
    float t1003;
    float t1005;
    float t1007;
    int t1008;
    int t1009;
    int t1010;
    float t1011;
    int t1012;
    float t1015;
    float t1016;
    float t1017;
    float t1018;
    int t1019;
    int t1021;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    il2c_fr0 fr0;
    t1000 = 3.402823466e38f;
    t1002 = (int)((int)(a4));
    t1003 = *(float*)((char*)(t1002) + 72);
    if (!(t1003 == t1000)) {
        t1005 = *(float*)((char*)(t1002) + 76);
        if (!(t1005 == t1000)) {
            *(float*)((char*)(t1002) + 12) = t1003;
            *(float*)((char*)(t1002) + 16) = t1005;
            _ReadWriteBarrier();
            t1007 = *(float*)((char*)(t1002) + 12);
            t1008 = (int)(*(int*)((char*)(t1002) + 12));
            t1009 = (int)(*(int*)((char*)(t1002) + 16));
            t1010 = (int)((int)&fr0.v_l16);
            fr0.v_l24 = t1007;
            t1011 = *(float*)((char*)(t1002) + 16);
            *(int*)((char*)(t1002) + 20) = (int)(t1008);
            *(int*)((char*)(t1002) + 24) = (int)(t1009);
            fr0.v_l20 = t1011;
            t1012 = (int)FUN_00805ea0((unsigned int)(t1010));
            t1015 = fr0.v_l24;
            if (t1015 >= (float)*(float*)((char*)(t1012)) && (t1016 = fr0.v_l20, t1016 >= (float)*(float*)((char*)(t1012) + 4)) && (t1017 = *(float*)((char*)(t1012) + 8), t1017 > t1015) && (t1018 = *(float*)((char*)(t1012) + 12), t1018 > t1016)) {
                t1019 = (int)((int)1);
            } else {
                t1019 = (int)((int)0);
            }
            *(unsigned char*)((char*)(t1002) + 8) = (unsigned char)((unsigned char)(t1019));
            return;
        }
    }
    t1023 = (int)(*(int*)((char*)(t1002) + 4));
    t1024 = (int)(t1002 + (int)20);
    t1025 = (int)(t1002 + (int)12);
    t1026 = (int)FUN_00b6a420((unsigned int)(t1023), (unsigned int)(t1025), (unsigned int)(t1024));
    *(unsigned char*)((char*)(t1002) + 8) = (unsigned char)((unsigned char)(t1026));
    return;
}
