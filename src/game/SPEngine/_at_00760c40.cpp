// 0x00760c40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPGraphicsRenderer.cpp.
void ** CopyRefPtrRange(void **, void **, void **);
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)

// @ 0x00760c40
extern "C" int __fastcall FUN_00760c40(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1021;
    int t1024;
    int t1026;
    t1004 = (int)((int)(self));
    t1006 = (int)((int)(a4) + (int)4);
    t1005 = (int)(*(int*)((char*)(t1004) + 4));
    if ((unsigned int)(t1006) < (unsigned int)(t1005)) {
        ::CopyRefPtrRange((void **)(t1006), (void **)(t1005), (void **)(a4));
    }
    *(int*)((char*)(t1004) + 4) += (int)(-4);
    t1010 = (int)(*(volatile int*)((char*)(t1004) + 4));
    t1011 = (int)(*(int*)((char*)(t1010)));
    if (t1011 != (int)0) {
        t1012 = (int)(t1011 + (int)8);
        t1013 = (int)(t1012);
        _InterlockedDecrement((long volatile*)(t1013));
        t1017 = (int)(t1012);
        t1018 = (int)_InterlockedExchangeAdd((long volatile*)(t1017), 0);
        if (t1018 < (int)1) {
            _InterlockedIncrement((long volatile*)(t1012));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1012), 0);
        }
    }
    t1026 = (int)((int)(a4));
    return (int)(t1026);
}
