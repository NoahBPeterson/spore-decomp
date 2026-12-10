// 0x00e7a0d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e794f0/s00e794f0.cpp, src/game/SPGonzago/SPCellGame.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_016b3c04[];
struct C_00b721d0 { int FUN_00b721d0(unsigned int); };
extern "C" int __cdecl FUN_00e780a0(unsigned int, unsigned int, float, unsigned int);

static void FUN_00e7a0d0(int t1001, float a4)
{
    float t1000;
    float t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    float t1009;
    int t1010;
    int t1014;
    t1000 = (float)((float)(a4));
    t1002 = (float)(t1000 + (float)*(float*)((char*)(t1001) + 328));
    _ReadWriteBarrier();
    t1003 = (int)(*(int*)((char*)(t1001) + 332));
    *(float*)((char*)(t1001) + 328) = (float)(t1002);
    t1004 = (int)((int)(*(int*)g_016b3c04));
    t1005 = (int)(t1004 + (int)28);
    t1006 = (int)((C_00b721d0*)(t1005))->FUN_00b721d0((unsigned int)(t1003));
    if (t1006 != (int)0) {
        if ((unsigned char)*(unsigned char*)((char*)(t1006) + 275) == (unsigned char)0) {
            if ((unsigned char)*(unsigned char*)((char*)(t1006) + 274) == (unsigned char)0) {
                t1009 = (float)(*(float*)((char*)(t1001) + 328));
                if (!(t1009 > (float)(4.0f))) {
                    return;
                }
                t1010 = (int)(*(int*)((char*)(t1001)));
                FUN_00e780a0((unsigned int)(t1010), (unsigned int)((int)0), (float)((float)(a4)), (unsigned int)((int)0));
                return;
            }
        }
    }
    t1014 = (int)(*(int*)((char*)(t1001)));
    t1006 = (int)FUN_00e780a0((unsigned int)(t1014), (unsigned int)((int)0), (float)((float)(a4)), (unsigned int)((int)0));
    return;
}

extern "C" void __cdecl il2c_caller_00e7a0d0(int t1001, float a4)
{
    FUN_00e7a0d0(t1001, a4);
}
