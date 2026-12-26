// 0x00680130: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0067fab0/s0067fab0.cpp.
struct C_006b5430 { void FUN_006b5430(unsigned int); };

// @ 0x00680130
extern "C" int __fastcall FUN_00680130(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1016;
    int t1024;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)(((int)(*(int*)((char*)((int)(a4))))));
    *(int*)((char*)(t1002) + 4) = (int)(((int)(*(int*)((char*)((int)(a4)) + 4))));
    *(int*)((char*)(t1002) + 8) = (int)(((int)(*(int*)((char*)((int)(a4)) + 8))));
    *(int*)((char*)(t1002) + 12) = (int)(((int)(*(int*)((char*)((int)(a4)) + 12))));
    *(int*)((char*)(t1002) + 16) = (int)(((int)(*(int*)((char*)((int)(a4)) + 16))));
    *(int*)((char*)(t1002) + 20) = (int)(((int)(*(int*)((char*)((int)(a4)) + 20))));
    *(int*)((char*)(t1002) + 24) = (int)(((int)(*(int*)((char*)((int)(a4)) + 24))));
    *(int*)((char*)(t1002) + 28) = (int)(((int)(*(int*)((char*)((int)(a4)) + 28))));
    char* op1 = (char*)(t1002) + 32;
    *(int*)(op1) = (int)(((int)(*(int*)((char*)((int)(a4)) + 32))));
    t1016 = (int)(t1002 + (int)40);
    *(int*)((char*)(t1002) + 36) = (int)(((int)(*(int*)((char*)((int)(a4)) + 36))));
    ((C_006b5430*)(t1016))->FUN_006b5430((unsigned int)(((int)((int)(a4) + (int)40))));
    *(int*)((char*)(t1002) + 60) = (int)(((int)(*(int*)((char*)((int)(a4)) + 60))));
    *(int*)((char*)(t1002) + 64) = (int)(((int)(*(int*)((char*)((int)(a4)) + 64))));
    *(int*)((char*)(t1002) + 68) = (int)(((int)(*(int*)((char*)((int)(a4)) + 68))));
    t1024 = (int)(t1002);
    return (int)(t1024);
}
