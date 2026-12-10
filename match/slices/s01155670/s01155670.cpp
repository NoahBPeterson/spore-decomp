// 0x01155670: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011549c0/s011549c0.cpp.
extern "C" int __cdecl FUN_01155090(...);

extern "C" int __fastcall FUN_01155670(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 52) == (int)0) {
        t1003 = (int)FUN_01155090((unsigned int)(t1002));
        *(int*)((char*)(t1002) + 52) = (int)(t1003);
    }
    t1006 = (int)(*(volatile int*)((char*)(t1002) + 52));
    return (int)(t1006);
}

