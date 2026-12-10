// 0x00659340: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006589d0/s006589d0.cpp, src/game/SPEditors/SPUIAssetView.cpp.
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)

extern "C" void __fastcall FUN_00659340(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    int t1004;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1012;
    int t1014;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1023;
    int t1024;
    int t1026;
    int t1028;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 152));
    t1002 = (int)((int)0);
    if (t1001 != t1002) {
        t1004 = (int)(t1001 + (int)8);
        *(int*)((char*)((int)(self)) + 152) = (int)(t1002);
        t1006 = (int)(t1004);
        t1007 = (int)((int)(-1));
        _InterlockedDecrement((long volatile*)(t1006));
        t1009 = (int)((int)0);
        t1010 = (int)(t1004);
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1010), (long)(t1009))) < (int)1) {
            t1012 = (int)((int)1);
            _InterlockedIncrement((long volatile*)(t1004));
        } else {
            t1014 = (int)((int)0);
            _InterlockedExchangeAdd((long volatile*)(t1004), (long)(t1014));
        }
    }
    t1018 = (int)(*(int*)((char*)((int)(self)) + 156));
    if (t1018 != t1002) {
        *(int*)((char*)((int)(self)) + 156) = (int)(t1002);
        t1019 = (int)(t1018 + (int)8);
        t1020 = (int)(t1019);
        t1021 = (int)((int)(-1));
        _InterlockedDecrement((long volatile*)(t1020));
        t1023 = (int)((int)0);
        t1024 = (int)(t1019);
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1024), (long)(t1023))) < (int)1) {
            t1026 = (int)((int)1);
            _InterlockedIncrement((long volatile*)(t1019));
            return;
        }
        t1028 = (int)((int)0);
        _InterlockedExchangeAdd((long volatile*)(t1019), (long)(t1028));
    }
    return;
}

