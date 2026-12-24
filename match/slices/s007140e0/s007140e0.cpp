// 0x007140e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/_at_00710000.cpp.
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
struct C_00711170 { void FUN_00711170(); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" void __cdecl FUN_007140e0(int a4, int a8, int a12)
{
    int t1003;
    int t24;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1027;
    t1003 = (int)(((il2c_vr*)((char*)((int)(a4)) + 8))->d4());
    t24 = (int)(t1003 >> (int)2);
    t1003 = (int)((int)0);
    if (t24 > (int)0) {
        do {
            t1011 = (int)(*(int*)((char*)((int)(a4)) + 8));
            t1012 = (int)(*(int*)((char*)(t1011) + (t1003)*4));
            t1011 = (int)((int)525);
            if ((unsigned short)*(unsigned short*)((char*)(t1012) + 4) == (unsigned short)(t1011)) {
                t1011 = (int)((int)0);
                if ((int)*(int*)((char*)(t1012) + 12) > t1011) {
                    t1016 = (int)(t1012 + (int)20);
                    do {
                        t1017 = (int)(*(int*)((char*)(t1016)));
                        if (t1017 != (int)0) {
                            if ((int)(a12) == (int)0 || (t1018 = (int)((int (__cdecl*)(unsigned int))((int)(a12)))((unsigned int)(t1017)), (unsigned char)(t1018) != (unsigned char)0)) {
                                t1021 = (int)((int)(a8));
                                ((C_00711170*)(t1021))->FUN_00711170();
                                t1021 = (int)(*(int*)((char*)((int)(a8)) + 4));
                                t1027 = (int)(t1021 - (int)4);
                                t1021 = (int)(*(int*)((char*)(t1027)));
                                if (t1017 != t1021) {
                                    _InterlockedIncrement((long volatile*)(((int)(t1017 + (int)8))));
                                    *(int*)((char*)(t1027)) = (int)(t1017);
                                    if (t1021 != (int)0) {
                                        t1017 = (int)(t1021 + (int)8);
                                        _InterlockedDecrement((long volatile*)(((int)(t1017))));
                                        if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1017))), 0)) < (int)1) {
                                            _InterlockedIncrement((long volatile*)(t1017));
                                        } else {
                                            _InterlockedExchangeAdd((long volatile*)(t1017), 0);
                                        }
                                    }
                                }
                            }
                        }
                        t1011 = (int)(t1011 + (int)1);
                        t1016 = (int)(t1016 + (int)16);
                    } while (t1011 < (int)*(int*)((char*)(t1012) + 12));
                }
            }
            t1003 = (int)(t1003 + (int)1);
        } while (t1003 < t24);
    }
    return;
}
