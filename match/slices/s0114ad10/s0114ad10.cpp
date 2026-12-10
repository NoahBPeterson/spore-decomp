// 0x0114ad10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01149f70/s01149f70.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __fastcall FUN_0114ad10(char* self, int edx_unused)
{
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    float t1007;
    int t1008;
    t1001 = (int)(*(unsigned short*)((char*)((int)(self)) + 126));
    t1003 = (int)((int)0);
    t1004 = (int)(t1001 + (int)(self));
    t1005 = (int)((int)0);
    *(int*)((char*)((int)(self)) + 92) = (int)(t1003);
    *(unsigned char*)((char*)((int)(self)) + 124) = (unsigned char)((unsigned char)(t1003));
    _ReadWriteBarrier();
    if ((unsigned int)*(int*)((char*)((int)(self)) + 88) > (unsigned int)(t1003)) {
        t1007 = (float)((float)0);
        t1008 = (int)(t1004 + (int)24);
        do {
            *(float*)((char*)(t1008) - 24) = (float)(t1007);
            *(int*)((char*)(t1008) - 4) = (int)(t1003);
            *(int*)((char*)(t1008)) = (int)(t1003);
            t1005 = (int)(t1005 + (int)1);
            t1008 = (int)(t1008 + (int)28);
        } while ((unsigned int)(t1005) < (unsigned int)*(int*)((char*)((int)(self)) + 88));
    }
    return;
}
