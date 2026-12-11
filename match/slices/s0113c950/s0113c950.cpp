// 0x0113c950: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113baf0/s0113baf0.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" int __cdecl FUN_0113c950(int a4)
{
    int t1001;
    float t1003;
    unsigned char t1005;
    int t1006;
    int t1007;
    int t1008;
    char* __restrict rp_a4 = (char*)(a4);
    t1001 = (int)(*(int*)(rp_a4 + 4));
    if (!((double)*(double*)(rp_a4 + 8) != (double)0)) {
        t1003 = (float)(*(float*)(rp_a4 + 16));
        if (!(t1003 != (float)(0.0f))) {
            t1005 = (unsigned char)((int)0);
            *(unsigned char*)((char*)(t1001) + 105) = (unsigned char)(t1005);
            *(float*)((char*)(t1001) + 100) = (float)(*(float*)(rp_a4 + 20));
            *(unsigned char*)((char*)(t1001) + 104) = (unsigned char)(t1005);
            t1006 = (int)((int)32);
            return (int)(t1006);
        }
    }
    *(double*)((char*)(t1001) + 48) = (double)(*(double*)(rp_a4 + 8));
    *(float*)((char*)(t1001) + 56) = (float)(*(float*)(rp_a4 + 16));
    *(float*)((char*)(t1001) + 60) = (float)(*(float*)(rp_a4 + 20));
    _ReadWriteBarrier();
    t1007 = (int)(*(int*)(rp_a4 + 24));
    *(int*)((char*)(t1001) + 64) = (int)(t1007);
    *(unsigned char*)((char*)(t1001) + 104) = (unsigned char)((int)1);
    t1008 = (int)((int)32);
    return (int)(t1008);
}
