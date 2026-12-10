// 0x00a52bc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a52080/s00a52080.cpp, src/game/SPAudio/eapdgroup.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0167589c[];
extern "C" unsigned char g_016758a0[];

extern "C" void __fastcall FUN_00a52bc0(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    int t1002;
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    char* __restrict rp_self = (char*)(self);
    char* __restrict rp_a4 = (char*)(a4);
    t1000 = (int)((int)(*(int*)g_0167589c));
    *(int*)(rp_a4) = (int)(t1000);
    t1002 = (int)((int)(*(int*)g_016758a0));
    _ReadWriteBarrier();
    t1005 = (int)(*(int*)(rp_self + 4));
    *(int*)(rp_a4 + 4) = (int)(t1002);
    t1006 = (int)(*(int*)(rp_self));
    t1008 = (int)(t1005 - t1006);
    t1009 = (int)(t1008 >> (int)3);
    if ((unsigned int)((int)(a8)) < (unsigned int)(t1009)) {
        t1010 = (int)(*(int*)((char*)(t1006) + ((int)(a8))*8));
        t1011 = (int)(*(int*)((char*)(t1006) + ((int)(a8))*8 + 4));
        *(int*)(rp_a4) = (int)(t1010);
        *(int*)(rp_a4 + 4) = (int)(t1011);
    }
    return;
}
