// 0x00bbf1f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bbe5f0/s00bbe5f0.cpp, src/game/SPGonzago/_at_00bb0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0146666c[];
extern "C" unsigned char g_01466670[];
extern "C" unsigned char g_0154df28[];
struct C_00b5b960 { void FUN_00b5b960(); };

extern "C" int __fastcall FUN_00bbf1f0(char* self, int edx_unused)
{
    int t1002;
    float t1006;
    float t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    t1002 = (int)((int)(self));
    ((C_00b5b960*)((int)(self)))->FUN_00b5b960();
    t1006 = (float)((float)(1.0f));
    *(int*)((char*)(t1002)) = (int)((int)g_01466670);
    int* vp1 = (int*)((char*)(t1002) + 4);
    *vp1 = (int)((int)g_0146666c);
    *(float*)((char*)(t1002) + 44) = (float)(t1006);
    t1007 = (float)((float)(2.0f));
    *(float*)((char*)(t1002) + 48) = (float)(t1007);
    t1008 = (int)((int)0);
    _ReadWriteBarrier();
    *(int*)((char*)(t1002) + 40) = (int)(t1008);
    *(int*)((char*)(t1002) + 52) = (int)(t1008);
    int* vp2 = (int*)((char*)(t1002) + 32);
    *vp2 = (int)((int)g_0154df28);
    t1009 = (int)((int)1);
    *(int*)((char*)(t1002) + 36) = (int)(t1009);
    *(unsigned char*)((char*)(t1002) + 60) = (unsigned char)((unsigned char)(t1009));
    *(unsigned char*)((char*)(t1002) + 68) = (unsigned char)((unsigned char)(t1008));
    *(int*)((char*)(t1002) + 64) = (int)((int)(-1));
    *(int*)((char*)(t1002) + 80) = (int)(t1008);
    *(volatile int*)((char*)(t1002) + 84) = (int)(t1008);
    *(int*)((char*)(t1002) + 88) = (int)(t1008);
    *(int*)((char*)(t1002) + 84) = (int)(t1008);
    *(unsigned char*)((char*)(t1002) + 88) = (unsigned char)((unsigned char)(t1008));
    *(int*)((char*)(t1002) + 92) = (int)(t1008);
    _ReadWriteBarrier();
    t1010 = (int)(t1002 + (int)76);
    *(int*)((char*)(t1002) + 80) = (int)(t1010);
    *(int*)((char*)(t1010)) = (int)(t1010);
    *(int*)((char*)(t1002) + 100) = (int)(t1008);
    *(int*)((char*)(t1002) + 104) = (int)(t1008);
    *(int*)((char*)(t1002) + 108) = (int)(t1008);
    *(int*)((char*)(t1002) + 112) = (int)(t1008);
    *(int*)((char*)(t1002) + 124) = (int)(t1008);
    *(int*)((char*)(t1002) + 128) = (int)(t1008);
    *(int*)((char*)(t1002) + 132) = (int)(t1008);
    *(int*)((char*)(t1002) + 136) = (int)(t1008);
    *(int*)((char*)(t1002) + 140) = (int)(t1008);
    *(int*)((char*)(t1002) + 144) = (int)(t1008);
    t1011 = (int)(t1002);
    return (int)(t1011);
}
