// 0x008acfd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008acbf0/s008acbf0.cpp.
extern "C" void __cdecl FUN_008acfd0(int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    *(int*)((char*)((int)(a4)) + 32) += (int)(-4);
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 40));
    t1003 = (int)(*(volatile int*)((char*)((int)(a4)) + 32));
    t1004 = (int)(*(unsigned short*)((char*)(t1003)));
    *(unsigned short*)((char*)(t1002) + 136) = (unsigned short)((unsigned short)(t1004));
    int* lq1 = (int*)((char*)(t1002) + 152);
    t1005 = (int)(*lq1);
    t1006 = (int)((short)(t1004));
    t1007 = (int)((int (__cdecl*)(int, int))(t1005))((int)(t1002), (int)(t1006));
    *(int*)((char*)(t1002) + 96) = (int)(t1007);
    return;
}
