// 0x0088c6e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00930e10 { void FUN_00930e10(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_0088c6e0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1009;
    int t1013;
    t1002 = (int)((int)(self));
    t1003 = (int)(t1002 + (int)20);
    *(int*)((char*)(t1002) + 16) = (int)(t1003);
    _ReadWriteBarrier();
    t1004 = (int)(t1003 + (int)258);
    *(int*)((char*)(t1002) + 4) = (int)(t1003);
    *(int*)((char*)(t1002)) = (int)(t1003);
    *(int*)((char*)(t1002) + 8) = (int)(t1004);
    t1005 = (int)((int)0);
    *(unsigned short*)((char*)(t1003)) = (unsigned short)((unsigned short)(t1005));
    t1007 = (int)(*(unsigned short*)((char*)((int)(a8))));
    t1009 = (int)(t1002);
    ((C_00930e10*)(t1009))->FUN_00930e10((unsigned int)((int)(a4)), (unsigned int)(t1007));
    t1013 = (int)(t1002);
    return (int)(t1013);
}

