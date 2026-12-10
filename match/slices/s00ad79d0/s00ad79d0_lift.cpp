// 0x00ad79d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ad79d0/s00ad79d0.cpp.
extern "C" int __fastcall FUN_00ad79d0(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    float t1003;
    t1001 = (int)((int)(self));
    t1003 = (float)((float)(1.0f));
    *(float*)((char*)(t1001)) = (float)(*(float*)((char*)((int)(a4))));
    *(float*)((char*)(t1001) + 4) = (float)(*(float*)((char*)((int)(a4)) + 4));
    *(float*)((char*)(t1001) + 8) = (float)(*(float*)((char*)((int)(a4)) + 8));
    *(float*)((char*)(t1001) + 12) = (float)(*(float*)((char*)((int)(a8))));
    *(float*)((char*)(t1001) + 16) = (float)(*(float*)((char*)((int)(a8)) + 4));
    *(float*)((char*)(t1001) + 20) = (float)(*(float*)((char*)((int)(a8)) + 8));
    *(float*)((char*)(t1001) + 24) = (float)(*(float*)((char*)((int)(a8)) + 12));
    float* hs_p1 = (float*)((char*)(t1001) + 28);
    *hs_p1 = (float)(t1003);
    *(float*)((char*)(t1001) + 32) = (float)(t1003);
    *(float*)((char*)(t1001) + 36) = (float)(t1003);
    *(float*)((char*)(t1001) + 40) = (float)(t1003);
    *(int*)((char*)(t1001) + 44) = (int)((int)0);
    return (int)(t1001);
}
