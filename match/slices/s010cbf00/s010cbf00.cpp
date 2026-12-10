// 0x010cbf00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010cbaa0/s010cbaa0.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_014a4248[];

extern "C" int __fastcall FUN_010cbf00(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    int t1003;
    t1001 = (int)((int)(self));
    int& t1001_r = t1001;
    *(int*)((char*)(t1001_r)) = (int)((int)g_014a4248);
    _ReadWriteBarrier();
    *(int*)((char*)(t1001_r) + 40) = (int)((int)1050253722);
    *(int*)((char*)(t1001_r) + 32) = (int)((int)1053609165);
    *(int*)((char*)(t1001_r) + 36) = (int)((int)1036831949);
    t1002 = (int)((int)1);
    *(unsigned short*)((char*)(t1001_r) + 6) = (unsigned short)((unsigned short)(t1002));
    t1003 = (int)((int)1028443341);
    *(int*)((char*)(t1001_r) + 16) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 20) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 24) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 28) = (int)((int)0);
    *(unsigned char*)((char*)(t1001_r) + 44) = (unsigned char)((unsigned char)(t1002));
    *(unsigned char*)((char*)(t1001_r) + 45) = (unsigned char)((unsigned char)(t1002));
    return (int)(t1001_r);
}
