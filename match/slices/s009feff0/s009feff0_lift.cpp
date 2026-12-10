// 0x009feff0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009feff0/s009feff0.cpp.
extern "C" int __fastcall FUN_009feff0(char* self, int edx_unused)
{
    float t1000;
    int t1002;
    float t1003;
    t1000 = (float)((float)(1.0f));
    t1002 = (int)((int)(self));
    *(float*)((char*)(t1002) + 8) = (float)(t1000);
    t1003 = (float)((float)(-1.0f));
    *(int*)((char*)(t1002)) = (int)((int)0);
    *(float*)((char*)(t1002) + 4) = (float)(t1003);
    return (int)(t1002);
}

