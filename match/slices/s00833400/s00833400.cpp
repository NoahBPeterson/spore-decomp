// 0x00833400: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00832790/s00832790.cpp.
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_0141aa9c[];
extern "C" unsigned char g_0141aaa0[];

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
extern "C" void __fastcall FUN_00833400(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1011;
    int t1013;
    ((il2c_bc0*)((char*)(((int)(self))) + 0))->il2c_bc0::il2c_bc0();
    ((il2c_bc1*)((char*)(((int)(self))) + 8))->il2c_bc1::il2c_bc1();
    t1001 = (int)(*(int*)((char*)((int)(self)) + 16));
    if (t1001 != (int)0) {
        t1002 = (int)(t1001 + (int)8);
        t1004 = (int)(t1002);
        t1005 = (int)((int)(-1));
        _InterlockedDecrement((long volatile*)(t1004));
        t1007 = (int)((int)0);
        t1008 = (int)(t1002);
        t1009 = (int)_InterlockedExchangeAdd((long volatile*)(t1008), (long)(t1007));
        if (t1009 < (int)1) {
            t1011 = (int)((int)1);
            _InterlockedIncrement((long volatile*)(t1002));
            ((il2c_bc2*)((char*)(((int)(self))) + 8))->il2c_bc2::il2c_bc2();
            ((il2c_bc3*)((char*)(((int)(self))) + 0))->il2c_bc3::il2c_bc3();
            return;
        }
        t1013 = (int)((int)0);
        _InterlockedExchangeAdd((long volatile*)(t1002), (long)(t1013));
    }
    *(int*)((char*)((int)(self)) + 8) = (int)((int)g_013ef094);
    *(int*)((char*)((int)(self))) = (int)((int)g_013eb938);
    return;
}

