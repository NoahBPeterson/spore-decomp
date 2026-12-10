// 0x00b2c230: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b2b8a0/s00b2b8a0.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" int __fastcall FUN_00b2c230(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    t1001 = (int)((int)(self));
    t1002 = (int)((int)0);
    t1003 = (int)(t1001 + (int)32);
    *(int*)((char*)(t1001)) = (int)(t1002);
    *(int*)((char*)(t1001) + 4) = (int)(t1002);
    *(int*)((char*)(t1001) + 8) = (int)(t1002);
    *(int*)((char*)(t1001) + 16) = (int)(t1003);
    *(int*)((char*)(t1001) + 12) = (int)(t1003);
    _ReadWriteBarrier();
    t1004 = (int)(t1003 + (int)256);
    *(int*)((char*)(t1001) + 20) = (int)(t1004);
    *(int*)((char*)(t1001) + 288) = (int)(t1002);
    *(int*)((char*)(t1001) + 292) = (int)(t1002);
    return (int)(t1001);
}
