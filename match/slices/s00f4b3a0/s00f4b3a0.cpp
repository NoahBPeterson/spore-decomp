// 0x00f4b3a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f4aaf0/s00f4aaf0.cpp, src/game/SPTerrain/_at_00f40000.cpp.
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013f21d4[];
extern "C" unsigned char g_0148e710[];
extern "C" unsigned char g_0148e714[];
extern "C" void __cdecl FUN_00f47380(...);

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f();  __forceinline il2c_bc1() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2 { virtual void f();  __forceinline il2c_bc2() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc3 { virtual void f();  __forceinline il2c_bc3() {  } };
#pragma pack(pop)
extern "C" void __fastcall FUN_00f4b3a0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    t1002 = (int)((int)(self));
    ((il2c_bc0*)((char*)((t1002)) + 0))->il2c_bc0::il2c_bc0();
    ((il2c_bc1*)((char*)((t1002)) + 4))->il2c_bc1::il2c_bc1();
    t1003 = (int)(*(int*)((char*)(t1002) + 196));
    if (t1003 != (int)0) {
        if ((int)*(int*)((char*)(t1003) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1003));
        }
    }
    t1007 = (int)(*(int*)((char*)(t1002) + 192));
    if (t1007 != (int)0) {
        t1008 = (int)(t1007 + (int)8);
        t1009 = (int)(t1008);
        t1010 = (int)((int)(-1));
        _InterlockedDecrement((long volatile*)(t1009));
        t1012 = (int)((int)0);
        t1013 = (int)(t1008);
        t1014 = (int)_InterlockedExchangeAdd((long volatile*)(t1013), (long)(t1012));
        if (t1014 < (int)1) {
            t1015 = (int)((int)1);
            _InterlockedIncrement((long volatile*)(t1008));
            ((il2c_bc2*)((char*)((t1002)) + 0))->il2c_bc2::il2c_bc2();
            ((il2c_bc3*)((char*)((t1002)) + 4))->il2c_bc3::il2c_bc3();
            return;
        }
        t1018 = (int)((int)0);
        _InterlockedExchangeAdd((long volatile*)(t1008), (long)(t1018));
    }
    *(int*)((char*)(t1002)) = (int)((int)g_013f21d4);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_013ef094);
    return;
}

