// 0x01098190: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01097170/s01097170.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" int __fastcall FUN_01098190(char* self, int edx_unused, int a4)
{
    float t1;
    float t2;
    float t3;
    int t1004;
    __declspec(align(16)) int il2c_al = 0;
    struct { float f; } v_l8;
    int t1005;
    t1 = (float)(1.0f / (float)*(float*)((char*)((int)(self)) + 240));
    t2 = (float)(1.0f / (float)*(float*)((char*)((int)(self)) + 244));
    t3 = (float)(1.0f / (float)*(float*)((char*)((int)(self)) + 248));
    t1004 = (int)((int)0);
    *(int*)((char*)((int)(a4))) = (int)(t1004);
    *(int*)((char*)((int)(a4)) + 4) = (int)(t1004);
    *(int*)((char*)((int)(a4)) + 8) = (int)(t1004);
    *(int*)((char*)((int)(a4)) + 12) = (int)(t1004);
    *(int*)((char*)((int)(a4)) + 16) = (int)(t1004);
    *(int*)((char*)((int)(a4)) + 20) = (int)(t1004);
    *(int*)((char*)((int)(a4)) + 24) = (int)(t1004);
    *(int*)((char*)((int)(a4)) + 28) = (int)(t1004);
    *(int*)((char*)((int)(a4)) + 32) = (int)(t1004);
    *(int*)((char*)((int)(a4)) + 36) = (int)(t1004);
    *(int*)((char*)((int)(a4)) + 40) = (int)(t1004);
    *(int*)((char*)((int)(a4)) + 44) = (int)(t1004);
    v_l8.f = t3;
    *(float*)((char*)((int)(a4))) = t1;
    _ReadWriteBarrier();
    t1005 = (int)((*(int*)&v_l8.f));
    *(float*)((char*)((int)(a4)) + 20) = t2;
    *(int*)((char*)((int)(a4)) + 40) = (int)(t1005);
    return (int)((int)(a4));
}
