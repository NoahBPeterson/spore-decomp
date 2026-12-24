// 0x00900990: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00900410/s00900410.cpp, src/game/SPGonzago/MemoryMan.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0143a094[];
extern "C" int __cdecl FUN_00925cb0(...);
struct C_00928cd0 { void FUN_00928cd0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_0093bd50 { void FUN_0093bd50(unsigned int); };

extern "C" int __fastcall FUN_00900990(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1017;
    t1003 = (int)((int)(self));
    t1005 = (int)((int)0);
    *(int*)((char*)(t1003)) = (int)((int)g_0143a094);
    *(int*)((char*)(t1003) + 4) = (int)(t1005);
    int* hs_p1 = (int*)((char*)(t1003) + 8);
    *hs_p1 = (int)(t1005);
    if (a4 == t1005) {
        a4 = (int)FUN_00925cb0();
    }
    *(int*)((char*)(t1003) + 12) = (int)(a4);
    ((C_00928cd0*)(((int)(t1003 + (int)16))))->FUN_00928cd0((unsigned int)(t1005), (unsigned int)((int)(-1)), (unsigned int)(t1005), (unsigned int)(t1005), (unsigned int)(t1005));
    *(int*)((char*)(t1003) + 52) = (int)(t1005);
    _ReadWriteBarrier();
    *(int*)((char*)(t1003) + 56) = (int)(t1005);
    *(int*)((char*)(t1003) + 60) = (int)(t1005);
    *(int*)((char*)(t1003) + 64) = (int)(t1005);
    *(int*)((char*)(t1003) + 68) = (int)(t1005);
    ((C_0093bd50*)(((int)(t1003 + (int)72))))->FUN_0093bd50((unsigned int)(t1005));
    t1017 = (int)(t1003);
    return (int)(t1017);
}
