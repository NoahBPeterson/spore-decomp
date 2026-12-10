// 0x0070eac0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0070de90/s0070de90.cpp, src/game/SPEngine/SPGraphicsMaterialManager.cpp.
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)

extern "C" void __cdecl FUN_0070eac0(int a4, int a8, int a12)
{
    int t17;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1012;
    int t1014;
    int t1016;
    int t1018;
    int t1019;
    int t1021;
    t17 = a4;
    if (t17 != a8) {
        do {
            t1007 = *(int*)(char*)a12;
            t1008 = *(int*)(char*)t17;
            if (t1007 != t1008) {
                if (t1007 != 0) {
                    t1010 = 1;
                    _InterlockedIncrement((long volatile*)(((int)(t1007 + (int)8))));
                }
                *(int*)(char*)t17 = t1007;
                if (t1008 != 0) {
                    t1012 = t1008 + 8;
                    t1014 = -1;
                    _InterlockedDecrement((long volatile*)(t1012));
                    if (((int)_InterlockedExchangeAdd((long volatile*)(t1012), (long)(((int)((int)0))))) < (int)1) {
                        t1019 = 1;
                        _InterlockedIncrement((long volatile*)(t1012));
                    } else {
                        _InterlockedExchangeAdd((long volatile*)(t1012), (long)(((int)((int)0))));
                    }
                }
            }
            t17 = t17 + 4;
        } while (t17 != a8);
    }
    return;
}
