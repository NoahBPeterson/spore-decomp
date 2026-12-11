// 0x00c5bc30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c5b9c0/s00c5b9c0.cpp, src/game/SPGonzago/_at_00c50000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0146f690[];
extern "C" unsigned char g_0146f6a0[];
extern "C" unsigned char g_0146f6b0[];
struct C_00c48e90 { void FUN_00c48e90(); };

extern "C" int __fastcall FUN_00c5bc30(char* self, int edx_unused)
{
    int t1002;
    float t1007;
    int t1008;
    int t1009;
    t1002 = (int)((int)(self));
    ((C_00c48e90*)((int)(self)))->FUN_00c48e90();
    t1007 = (float)((float)0);
    t1008 = (int)((int)0);
    *(int*)((char*)(t1002)) = (int)((int)g_0146f6b0);
    int* vp1 = (int*)((char*)(t1002) + 4);
    *vp1 = (int)((int)g_0146f6a0);
    int* vp2 = (int*)((char*)(t1002) + 52);
    *vp2 = (int)((int)g_0146f690);
    *(int*)((char*)(t1002) + 496) = (int)(t1008);
    *(int*)((char*)(t1002) + 500) = (int)(t1008);
    *(int*)((char*)(t1002) + 504) = (int)(t1008);
    *(unsigned char*)((char*)(t1002) + 508) = (unsigned char)((unsigned char)(t1008));
    *(int*)((char*)(t1002) + 512) = (int)(t1008);
    *(int*)((char*)(t1002) + 516) = (int)(t1008);
    *(int*)((char*)(t1002) + 520) = (int)(t1008);
    *(float*)((char*)(t1002) + 524) = (float)(t1007);
    *(float*)((char*)(t1002) + 528) = (float)(t1007);
    _ReadWriteBarrier();
    *(int*)((char*)(t1002) + 532) = (int)(t1008);
    *(int*)((char*)(t1002) + 536) = (int)(t1008);
    *(int*)((char*)(t1002) + 540) = (int)(t1008);
    t1009 = (int)(t1002);
    return (int)(t1009);
}
