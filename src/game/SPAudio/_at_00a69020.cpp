// 0x00a69020: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)

// @ 0x00a69020
extern "C" float __fastcall FUN_00a69020(char* self, int edx_unused)
{
    unsigned int t1001;
    int t1003;
    int t1004;
    float t1005;
    float t1006;
    float t1007;
    float v_l4;
    float t1008;
    if ((int)*(int*)((char*)((int)(self))) == (int)0) {
        t1001 = (unsigned int)__rdtsc();
        *(int*)((char*)((int)(self))) = (int)((int)(t1001));
    }
    t1003 = (int)(*(volatile int*)((char*)((int)(self))));
    t1004 = (int)(t1003 * (int)663608941);
    t1005 = (float)(t1004);
    t1006 = (float)(t1005 * (float)(2.3283064e-10f));
    t1007 = (float)(t1006 + (float)(0.5f));
    *(int*)((char*)((int)(self))) = (int)(t1004);
    v_l4 = (float)(t1007);
    if (t1007 >= (float)(1.0f)) {
        t1008 = (float)((float)0);
        v_l4 = (float)(t1008);
    }
    return (float)(v_l4);
}
