// 0x01133c30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01133a80/s01133a80.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __fastcall FUN_01133c30(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    t1001 = (int)(*(int*)((char*)((int)(a4))));
    *(int*)((char*)((int)(a4))) = (int)((int)0);
    *(int*)((char*)(t1001) + 8) = (int)((int)0);
    _ReadWriteBarrier();
    t1003 = (int)(*(int*)((char*)((int)(self)) + 16));
    if (t1001 == t1003) {
        t1004 = (int)(*(int*)((char*)(t1003)));
        *(int*)((char*)((int)(self)) + 16) = (int)(t1004);
    }
    t1005 = (int)(*(int*)((char*)(t1001) + 4));
    if (t1005 != (int)0) {
        t1007 = (int)(*(int*)((char*)(t1001)));
        *(int*)((char*)(t1005)) = (int)(t1007);
    }
    t1008 = (int)(*(int*)((char*)(t1001)));
    if (t1008 != (int)0) {
        t1009 = (int)(*(int*)((char*)(t1001) + 4));
        *(int*)((char*)(t1008) + 4) = (int)(t1009);
    }
    t1010 = (int)(*(int*)((char*)((int)(self)) + 12));
    *(int*)((char*)(t1001)) = (int)(t1010);
    *(int*)((char*)(t1001) + 4) = (int)((int)0);
    _ReadWriteBarrier();
    t1011 = (int)(*(int*)((char*)((int)(self)) + 12));
    if (t1011 != (int)0) {
        *(int*)((char*)(t1011) + 4) = (int)(t1001);
    }
    *(int*)((char*)((int)(self)) + 12) = (int)(t1001);
    _ReadWriteBarrier();
    *(int*)((char*)((int)(self)) + 20) -= (int)1;
    return;
}
