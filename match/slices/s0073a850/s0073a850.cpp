// 0x0073a850: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/_at_00730000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_s12 { int d[3]; };
extern "C" void __cdecl FUN_0073a850(int a4, int a8)
{
    float t1001;
    float t1002;
    float t1003;
    float t1004;
    float t1006;
    float t1007;
    float t1008;
    float t1009;
    float t1010;
    float t1011;
    float t1012;
    float t1013;
    float t1014;
    float t1015;
    float t1016;
    float t1017;
    float t1019;
    float t1020;
    float t1021;
    int t1022;
    int t1024;
    int t1025;
    t1001 = (float)(*(float*)((char*)((int)(a4)) + 16));
    t1002 = (float)(*(float*)((char*)((int)(a4)) + 20));
    _ReadWriteBarrier();
    t1003 = (float)(*(float*)((char*)((int)(a4)) + 24));
    t1004 = (float)(*(float*)((char*)((int)(a4)) + 28));
    t1006 = (float)(t1002 * t1001);
    *(float*)((char*)((int)(a8))) = (float)(t1006);
    t1007 = (float)(t1003 * t1001);
    float* hs_p1 = (float*)((char*)((int)(a8)) + 4);
    *hs_p1 = (float)(t1007);
    t1008 = (float)(t1004 * t1001);
    *(float*)((char*)((int)(a8)) + 8) = (float)(t1008);
    t1009 = (float)(*(float*)((char*)((int)(a4)) + 32));
    _ReadWriteBarrier();
    t1010 = (float)(*(float*)((char*)((int)(a4)) + 36));
    t1011 = (float)(*(float*)((char*)((int)(a4)) + 40));
    t1012 = (float)(t1009 * t1001);
    *(float*)((char*)((int)(a8)) + 16) = (float)(t1012);
    _ReadWriteBarrier();
    t1013 = (float)(t1010 * t1001);
    *(float*)((char*)((int)(a8)) + 20) = (float)(t1013);
    _ReadWriteBarrier();
    t1014 = (float)(t1011 * t1001);
    *(float*)((char*)((int)(a8)) + 24) = (float)(t1014);
    t1015 = (float)(*(float*)((char*)((int)(a4)) + 44));
    _ReadWriteBarrier();
    t1016 = (float)(*(float*)((char*)((int)(a4)) + 48));
    t1017 = (float)(*(float*)((char*)((int)(a4)) + 52));
    t1019 = (float)(t1015 * t1001);
    *(float*)((char*)((int)(a8)) + 32) = (float)(t1019);
    t1020 = (float)(t1016 * t1001);
    *(float*)((char*)((int)(a8)) + 36) = (float)(t1020);
    t1021 = (float)(t1017 * t1001);
    *(float*)((char*)((int)(a8)) + 40) = (float)(t1021);
    *(il2c_s12*)((char*)(((int)((int)(a8) + (int)48)))) = *(il2c_s12*)((char*)(((int)((int)(a4) + (int)4))));
    return;
}
