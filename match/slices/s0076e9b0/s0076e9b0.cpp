// 0x0076e9b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0076db40/s0076db40.cpp, src/game/SPEngine/SPGraphicsRTTManager.cpp.
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
struct C_0050d4e0 { void FUN_0050d4e0(unsigned int); };
struct C_0076e4b0 { void FUN_0076e4b0(unsigned int); };

extern "C" int __cdecl FUN_0076e9b0(int a4, int a8, int a12)
{
    int t1020;
    int t1021;
    int t1023;
    int t1025;
    int t1027;
    int t1029;
    int t1032;
    int t1034;
    int t1036;
    if (a8 != (int)(a4)) {
        do {
            a8 = (int)(a8 - (int)60);
            a12 = (int)(a12 - (int)60);
            ((C_0076e4b0*)(((int)(a12))))->FUN_0076e4b0((unsigned int)(a8));
            ((C_0050d4e0*)(((int)(a12 + (int)20))))->FUN_0050d4e0((unsigned int)(((int)(a8 + (int)20))));
            *(int*)((char*)(a12) + 40) = (int)(((int)(*(int*)((char*)(a8) + 40))));
            *(int*)((char*)(a12) + 44) = (int)(((int)(*(int*)((char*)(a8) + 44))));
            *(int*)((char*)(a12) + 48) = (int)(((int)(*(int*)((char*)(a8) + 48))));
            *(int*)((char*)(a12) + 52) = (int)(((int)(*(int*)((char*)(a8) + 52))));
            t1020 = (int)(*(int*)((char*)(a8) + 56));
            t1021 = (int)(*(int*)((char*)(a12) + 56));
            if (t1020 != t1021) {
                if (t1020 != (int)0) {
                    _InterlockedIncrement((long volatile*)(((int)(t1020 + (int)8))));
                }
                *(int*)((char*)(a12) + 56) = (int)(t1020);
                if (t1021 != (int)0) {
                    t1025 = (int)(t1021 + (int)8);
                    _InterlockedDecrement((long volatile*)(((int)(t1025))));
                    if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1025))), 0)) < (int)1) {
                        _InterlockedIncrement((long volatile*)(t1025));
                    } else {
                        _InterlockedExchangeAdd((long volatile*)(t1025), 0);
                    }
                }
            }
        } while (a8 != (int)(a4));
    }
    return (int)(a12);
}
