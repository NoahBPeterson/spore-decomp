// 0x00edeb20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00eddf90/s00eddf90.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014426a0[];
extern "C" unsigned char g_0148a838[];
extern "C" unsigned char g_0148a854[];
extern "C" unsigned char g_0148a864[];
struct C_00ed85e0 { void FUN_00ed85e0(); };

extern "C" int __fastcall FUN_00edeb20(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1010;
    t1002 = (int)((int)(self));
    int* vp1 = (int*)((char*)(t1002) + 4);
    *vp1 = (int)((int)g_013ec458);
    t1004 = (int)((int)0);
    *(int*)((char*)(t1002) + 8) = (int)(t1004);
    int* vp2 = (int*)((char*)(t1002) + 12);
    *vp2 = (int)((int)g_014426a0);
    *(int*)((char*)(t1002)) = (int)((int)g_0148a864);
    int* vp3 = (int*)((char*)(t1002) + 4);
    *vp3 = (int)((int)g_0148a854);
    int* vp4 = (int*)((char*)(t1002) + 12);
    *vp4 = (int)((int)g_0148a838);
    *(int*)((char*)(t1002) + 16) = (int)(t1004);
    *(int*)((char*)(t1002) + 20) = (int)(t1004);
    *(int*)((char*)(t1002) + 24) = (int)(t1004);
    *(int*)((char*)(t1002) + 32) = (int)((int)(-1));
    *(int*)((char*)(t1002) + 36) = (int)(t1004);
    *(int*)((char*)(t1002) + 40) = (int)(t1004);
    *(int*)((char*)(t1002) + 48) = (int)(t1004);
    _ReadWriteBarrier();
    t1005 = (int)(t1002 + (int)72);
    *(int*)((char*)(t1002) + 52) = (int)(t1004);
    ((C_00ed85e0*)(t1005))->FUN_00ed85e0();
    *(int*)((char*)(t1002) + 112) = (int)(t1004);
    *(int*)((char*)(t1002) + 116) = (int)(t1004);
    *(int*)((char*)(t1002) + 120) = (int)(t1004);
    *(int*)((char*)(t1002) + 124) = (int)(t1004);
    *(int*)((char*)(t1002) + 128) = (int)(t1004);
    t1010 = (int)(t1002);
    return (int)(t1010);
}

