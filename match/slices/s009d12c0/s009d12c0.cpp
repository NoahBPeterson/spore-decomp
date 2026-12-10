// 0x009d12c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009d0c90/s009d0c90.cpp, src/game/SPCreatureAnim/_at_009d0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __fastcall FUN_009d12c0(char* self, int edx_unused, int a4, int a8)
{
    float t1001;
    float t1002;
    float t1003;
    float t1004;
    float t1005;
    float t1006;
    float t1007;
    float t1010;
    float t1011;
    float t1012;
    float t1013;
    float t1014;
    float t1015;
    float t1016;
    float t1017;
    float t1018;
    float t1019;
    float t1020;
    int t1021;
    int t1022;
    int t1023;
    float t1024;
    t1001 = (float)(*(float*)((char*)((int)(self)) + 224));
    t1002 = (float)(t1001 + (float)*(float*)((char*)((int)(self)) + 236));
    _ReadWriteBarrier();
    t1003 = (float)(*(float*)((char*)((int)(self)) + 228));
    t1004 = (float)(t1003 + (float)*(float*)((char*)((int)(self)) + 240));
    _ReadWriteBarrier();
    t1005 = (float)(*(float*)((char*)((int)(self)) + 232));
    t1006 = (float)(t1005 + (float)*(float*)((char*)((int)(self)) + 244));
    t1007 = (float)((float)(0.5f));
    _ReadWriteBarrier();
    t1010 = (float)(t1006 * t1007);
    *(float*)((char*)((int)(a8)) + 8) = (float)(t1010);
    t1011 = (float)(t1002 * t1007);
    *(float*)((char*)((int)(a8))) = (float)(t1011);
    t1012 = (float)(t1004 * t1007);
    t1013 = (float)((float)0);
    *(float*)((char*)((int)(a8)) + 4) = (float)(t1012);
    t1014 = (float)(*(float*)((char*)((int)(self)) + 236));
    t1015 = (float)(*(float*)((char*)((int)(self)) + 240));
    t1016 = (float)(*(float*)((char*)((int)(self)) + 244));
    t1017 = (float)(t1014 - (float)*(float*)((char*)((int)(self)) + 224));
    t1018 = (float)(t1016 - (float)*(float*)((char*)((int)(self)) + 232));
    t1019 = (float)(t1015 - (float)*(float*)((char*)((int)(self)) + 228));
    *(float*)((char*)((int)(a4)) + 8) = (float)(t1018);
    t1020 = (float)((float)(0.01f));
    *(float*)((char*)((int)(a4))) = (float)(t1017);
    *(float*)((char*)((int)(a4)) + 4) = (float)(t1019);
    t1021 = (int)(*(int*)((char*)((int)(self)) + 192));
    t1022 = (int)(t1021 - (int)*(int*)((char*)((int)(self)) + 188));
    t1023 = (int)(t1022 >> (int)2);
    if (t1020 > t1017 || !(t1023 != (int)2 || !(t1019 > t1017))) {
        *(float*)((char*)((int)(a4))) = (float)(t1013);
    }
    if (!(t1020 > t1019)) {
        if (t1023 != (int)2) {
            return;
        }
        t1024 = (float)(*(float*)((char*)((int)(a4))));
        if (!(t1024 > t1019)) {
            return;
        }
    }
    *(float*)((char*)((int)(a4)) + 4) = (float)(t1013);
    return;
}
