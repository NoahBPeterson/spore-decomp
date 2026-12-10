// 0x00644b10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00ad0e52(...);
extern "C" int __fastcall FUN_00644b10(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    int t1003;
    t1001 = (int)((int)(self));
    t1002 = (int)((int)0);
    *(int*)((char*)(t1001)) = (int)((int)1468794106);
    *(int*)((char*)(t1001) + 4) = (int)(t1002);
    *(int*)((char*)(t1001) + 8) = (int)(t1002);
    *(int*)((char*)(t1001) + 12) = (int)(t1002);
    *(unsigned char*)((char*)(t1001) + 16) = (unsigned char)((unsigned char)(t1002));
    *(unsigned char*)((char*)(t1001) + 17) = (unsigned char)((unsigned char)(t1002));
    *(unsigned char*)((char*)(t1001) + 18) = (unsigned char)((unsigned char)(t1002));
    t1003 = (int)((int)1);
    _ReadWriteBarrier();
    *(unsigned char*)((char*)(t1001) + 19) = (unsigned char)((unsigned char)(t1003));
    *(unsigned char*)((char*)(t1001) + 20) = (unsigned char)((unsigned char)(t1002));
    *(int*)((char*)(t1001) + 24) = (int)(t1002);
    *(int*)((char*)(t1001) + 28) = (int)(t1002);
    *(int*)((char*)(t1001) + 32) = (int)(t1002);
    *(unsigned char*)((char*)(t1001) + 36) = (unsigned char)((unsigned char)(t1003));
    *(int*)((char*)(t1001) + 40) = (int)(t1002);
    *(unsigned char*)((char*)(t1001) + 44) = (unsigned char)((unsigned char)(t1002));
    *(int*)((char*)(t1001) + 48) = (int)((int)&FUN_00ad0e52);
    *(int*)((char*)(t1001) + 52) = (int)(t1003);
    *(int*)((char*)(t1001) + 56) = (int)(t1002);
    *(int*)((char*)(t1001) + 60) = (int)(t1002);
    *(int*)((char*)(t1001) + 64) = (int)(t1002);
    *(int*)((char*)(t1001) + 68) = (int)(t1002);
    return (int)(t1001);
}
