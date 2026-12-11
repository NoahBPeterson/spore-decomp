// 0x00c81070: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_00c80a80 { int FUN_00c80a80(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00c80ce0 { void FUN_00c80ce0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00c81070(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20)
{
    int pa20;
    int pa16;
    int t1;
    int t1009;
    int t1015;
    int t1024;
    pa20 = a20;
    pa16 = a16;
    t1 = (int)((int)*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 316)))) + 44) & (int)2048);
    t1009 = (int)((int)(self));
    if (t1 == (int)0) {
        t1015 = (int)(t1009);
        ((C_00c80ce0*)(t1015))->FUN_00c80ce0((unsigned int)((int)(a4)), (unsigned int)((int)(a12)), (unsigned int)(((int)(*(int*)((char*)((int)(pa16)))))), (unsigned int)(((int)(*(int*)((char*)((int)(pa16)) + 4)))), (unsigned int)(((int)(*(int*)((char*)((int)(pa16)) + 8)))), (unsigned int)(((int)(*(int*)((char*)((int)(pa16)) + 12)))), (unsigned int)((int)(pa20)));
    }
    t1024 = (int)(t1009);
    ((C_00c80a80*)(t1024))->FUN_00c80a80((unsigned int)((int)(a4)), (unsigned int)((int)(a12)), (unsigned int)(((int)(*(int*)((char*)((int)(pa16)))))), (unsigned int)(((int)(*(int*)((char*)((int)(pa16)) + 4)))), (unsigned int)(((int)(*(int*)((char*)((int)(pa16)) + 8)))), (unsigned int)(((int)(*(int*)((char*)((int)(pa16)) + 12)))), (unsigned int)((int)(pa20)));
    return;
}
