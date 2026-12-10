// 0x01101fd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010c22c0/s010c22c0.cpp.
extern "C" int __fastcall FUN_01101fd0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    t1001 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)((int)(a4))));
    *(int*)((char*)(t1001)) = (int)(t1003);
    t1004 = (int)(*(int*)((char*)((int)(a4)) + 4));
    *(int*)((char*)(t1001) + 4) = (int)(t1004);
    t1005 = (int)(*(int*)((char*)((int)(a4)) + 8));
    *(int*)((char*)(t1001) + 8) = (int)(t1005);
    t1006 = (int)(*(int*)((char*)((int)(a4)) + 12));
    *(int*)((char*)(t1001) + 12) = (int)(t1006);
    t1007 = (int)(*(int*)((char*)((int)(a4)) + 16));
    *(int*)((char*)(t1001) + 16) = (int)(t1007);
    t1008 = (int)(*(int*)((char*)((int)(a4)) + 20));
    *(int*)((char*)(t1001) + 20) = (int)(t1008);
    t1009 = (int)(*(int*)((char*)((int)(a4)) + 24));
    *(int*)((char*)(t1001) + 24) = (int)(t1009);
    t1010 = (int)(*(int*)((char*)((int)(a4)) + 28));
    *(int*)((char*)(t1001) + 28) = (int)(t1010);
    return (int)(t1001);
}

