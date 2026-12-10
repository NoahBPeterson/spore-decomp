// 0x0113c1d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113baf0/s0113baf0.cpp.
extern "C" void __cdecl FUN_0113c620(...);

extern "C" bool __cdecl FUN_0113c1d0(int a4)
{
    float t1007;
    float t1008;
    int t1009;
    float t1010;
    float t1011;
    float t1012;
    float t1013;
    bool t1014;
    FUN_0113c620((unsigned int)((int)(a4)), (unsigned int)((int)40));
    t1007 = (float)((float)0);
    t1008 = (float)((float)(1.0f));
    t1009 = (int)(*(int*)((char*)((int)(a4)) + 8));
    *(float*)((char*)((int)(a4)) + 40) = (float)(t1007);
    *(float*)((char*)((int)(a4)) + 48) = (float)(t1008);
    *(float*)((char*)((int)(a4)) + 176) = (float)(t1007);
    t1010 = (float)((float)(700.0f));
    *(float*)((char*)((int)(a4)) + 180) = (float)(t1008);
    *(int*)((char*)((int)(a4)) + 152) = (int)((int)0);
    t1011 = (float)(t1010);
    t1012 = (float)(t1011 - (float)*(float*)((char*)((int)(a4)) + 24));
    t1013 = (float)(t1012 + (float)*(float*)((char*)(t1009) + 40));
    *(float*)((char*)(t1009) + 40) = (float)(t1013);
    *(float*)((char*)((int)(a4)) + 24) = (float)(t1010);
    t1014 = true;
    return (bool)(t1014);
}

