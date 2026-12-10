// 0x006ffa80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006ff170/s006ff170.cpp, src/game/SPEngine/_at_006f0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __fastcall FUN_006ffa80(char* self, int edx_unused, float a4)
{
    float t1001;
    float t1002;
    float t1003;
    float t1004;
    float t1005;
    float t1006;
    float t1007;
    float t1008;
    float t1009;
    float t1010;
    float t1011;
    float t1012;
    float t1013;
    t1001 = (float)(*(float*)((char*)((int)(self)) + 12));
    t1002 = (float)((float)(a4));
    t1003 = (float)(t1001 - t1002);
    *(float*)((char*)((int)(self)) + 12) = (float)(t1003);
    _ReadWriteBarrier();
    t1004 = (float)(*(float*)((char*)((int)(self)) + 52));
    t1005 = (float)(t1004 - t1002);
    *(float*)((char*)((int)(self)) + 52) = (float)(t1005);
    _ReadWriteBarrier();
    t1006 = (float)(*(float*)((char*)((int)(self)) + 92));
    t1007 = (float)(t1006 - t1002);
    *(float*)((char*)((int)(self)) + 92) = (float)(t1007);
    _ReadWriteBarrier();
    t1008 = (float)(*(float*)((char*)((int)(self)) + 132));
    t1009 = (float)(t1008 - t1002);
    *(float*)((char*)((int)(self)) + 132) = (float)(t1009);
    _ReadWriteBarrier();
    t1010 = (float)(*(float*)((char*)((int)(self)) + 172));
    t1011 = (float)(t1010 - t1002);
    *(float*)((char*)((int)(self)) + 172) = (float)(t1011);
    _ReadWriteBarrier();
    t1012 = (float)(*(float*)((char*)((int)(self)) + 212));
    t1013 = (float)(t1012 - t1002);
    *(float*)((char*)((int)(self)) + 212) = (float)(t1013);
    return;
}

