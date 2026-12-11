// 0x00b5e260: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b5e0b0/s00b5e0b0.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_01462918[];
extern "C" unsigned char g_01462920[];
extern "C" unsigned char g_0154df28[];
struct C_00936090 { void FUN_00936090(unsigned int); };
struct C_00b5b960 { void FUN_00b5b960(); };

extern "C" int __fastcall FUN_00b5e260(char* self, int edx_unused)
{
    int t1002;
    float t1006;
    float t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    t1002 = (int)((int)(self));
    ((C_00b5b960*)((int)(self)))->FUN_00b5b960();
    t1006 = (float)((float)(1.0f));
    t1007 = (float)((float)(2.0f));
    *(int*)((char*)(t1002)) = (int)((int)g_01462920);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_01462918);
    *(float*)((char*)(t1002) + 44) = (float)(t1006);
    *(float*)((char*)(t1002) + 48) = (float)(t1007);
    t1008 = (int)((int)0);
    _ReadWriteBarrier();
    *(int*)((char*)(t1002) + 40) = (int)(t1008);
    *(int*)((char*)(t1002) + 52) = (int)(t1008);
    t1009 = (int)((int)1);
    _ReadWriteBarrier();
    *(int*)((char*)(t1002) + 36) = (int)(t1009);
    t1010 = (int)((int)g_0154df28);
    _ReadWriteBarrier();
    *(int*)((char*)(t1002) + 32) = (int)(t1010);
    *(float*)((char*)(t1002) + 76) = (float)(t1006);
    *(float*)((char*)(t1002) + 80) = (float)(t1007);
    *(int*)((char*)(t1002) + 64) = (int)(t1010);
    *(int*)((char*)(t1002) + 68) = (int)(t1009);
    *(int*)((char*)(t1002) + 72) = (int)(t1008);
    *(int*)((char*)(t1002) + 84) = (int)(t1008);
    *(float*)((char*)(t1002) + 108) = (float)(t1006);
    *(float*)((char*)(t1002) + 112) = (float)(t1007);
    *(int*)((char*)(t1002) + 96) = (int)(t1010);
    *(int*)((char*)(t1002) + 100) = (int)(t1009);
    *(int*)((char*)(t1002) + 104) = (int)(t1008);
    *(int*)((char*)(t1002) + 116) = (int)(t1008);
    *(float*)((char*)(t1002) + 140) = (float)(t1006);
    *(float*)((char*)(t1002) + 144) = (float)(t1007);
    *(int*)((char*)(t1002) + 128) = (int)(t1010);
    *(int*)((char*)(t1002) + 132) = (int)(t1009);
    *(int*)((char*)(t1002) + 136) = (int)(t1008);
    *(int*)((char*)(t1002) + 148) = (int)(t1008);
    *(float*)((char*)(t1002) + 172) = (float)(t1006);
    *(float*)((char*)(t1002) + 176) = (float)(t1007);
    *(int*)((char*)(t1002) + 160) = (int)(t1010);
    _ReadWriteBarrier();
    t1011 = (int)(t1002 + (int)188);
    *(int*)((char*)(t1002) + 164) = (int)(t1009);
    *(int*)((char*)(t1002) + 168) = (int)(t1008);
    *(int*)((char*)(t1002) + 180) = (int)(t1008);
    ((C_00936090*)(t1011))->FUN_00936090((unsigned int)((int)(-1)));
    t1015 = (int)(t1002);
    return (int)(t1015);
}
