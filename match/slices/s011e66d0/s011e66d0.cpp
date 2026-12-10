// 0x011e66d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e5a10/s011e5a10.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_014f6558[];
struct C_011ec170 { void FUN_011ec170(unsigned int); };
struct C_011ec230 { void FUN_011ec230(); };

static void FUN_011e66d0(int t1001, int t1004)
{
    int t1002;
    int t1003;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    t1002 = (int)(t1001 + (int)4);
    t1003 = (int)(t1002);
    *(int*)((char*)(t1004) + 4) = (int)((int)1);
    *(int*)((char*)(t1004) + 12) = (int)((int)0);
    ((C_011ec170*)(t1003))->FUN_011ec170((unsigned int)((int)g_014f6558));
    t1008 = (int)(*(int*)((char*)(t1001) + 148));
    if (t1008 == (int)0) {
        *(int*)((char*)(t1004) + 8) = (int)(t1008);
        t1009 = (int)(t1002);
        *(int*)((char*)(t1001) + 140) = (int)(t1004);
        *(int*)((char*)(t1001) + 144) = (int)(t1004);
        *(int*)((char*)(t1001) + 148) = (int)(t1004);
        ((C_011ec230*)(t1009))->FUN_011ec230();
        return;
    }
    *(int*)((char*)(t1004) + 8) = (int)(t1008);
    _ReadWriteBarrier();
    t1011 = (int)(*(int*)((char*)(t1001) + 148));
    *(int*)((char*)(t1011) + 12) = (int)(t1004);
    t1012 = (int)(t1002);
    *(int*)((char*)(t1001) + 148) = (int)(t1004);
    ((C_011ec230*)(t1012))->FUN_011ec230();
    return;
}

extern "C" void __cdecl il2c_caller_011e66d0(int t1001, int t1004)
{
    FUN_011e66d0(t1001, t1004);
}
