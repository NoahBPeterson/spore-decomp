// 0x00711400: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00711220/s00711220.cpp, src/game/SPEngine/SPGraphicsMaterialManager.cpp.
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
struct C_00711170 { void FUN_00711170(); };

extern "C" void __stdcall FUN_00711400(int a4, int a8, int a12)
{
    int t1002;
    int t1007;
    int t1008;
    int t1010;
    int t1018;
    int t1019;
    int t1021;
    int t1023;
    int t1025;
    int t1027;
    int t1030;
    int t1032;
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 32));
    if (t1002 != (int)*(int*)((char*)((int)(a4)) + 36)) {
        do {
            t1007 = (int)(*(int*)((char*)(t1002)));
            t1008 = (int)((int)(a12));
            if (t1007 != (int)0) {
                if (t1008 == (int)0 || (t1010 = (int)((int (__cdecl*)(int))(t1008))((int)(t1007)), (unsigned char)(t1010) != (unsigned char)0)) {
                    ((C_00711170*)(((int)((int)(a8)))))->FUN_00711170();
                    t1019 = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))) - (int)4);
                    t1018 = (int)(*(int*)((char*)(t1019)));
                    if (t1007 != t1018) {
                        _InterlockedIncrement((long volatile*)(((int)(t1007 + (int)8))));
                        *(int*)((char*)(t1019)) = (int)(t1007);
                        if (t1018 != (int)0) {
                            t1023 = (int)(t1018 + (int)8);
                            _InterlockedDecrement((long volatile*)(((int)(t1023))));
                            if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1023))), 0)) < (int)1) {
                                _InterlockedIncrement((long volatile*)(t1023));
                            } else {
                                _InterlockedExchangeAdd((long volatile*)(t1023), 0);
                            }
                        }
                    }
                }
            }
            t1002 = (int)(t1002 + (int)4);
        } while (t1002 != (int)*(int*)((char*)((int)(a4)) + 36));
    }
    return;
}
