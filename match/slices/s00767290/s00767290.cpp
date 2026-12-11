// 0x00767290: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00766fa0/s00766fa0.cpp, src/game/SPEngine/SPGraphicsResourceFactory.cpp.
extern "C" void __cdecl FUN_00763f50(...);
struct C_007662d0 { void FUN_007662d0(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00767290(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1016;
    int t1020;
    int t1021;
    int t1031;
    int t1035;
    int t1042;
    __declspec(align(16)) int il2c_al = 0;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004)));
    t1007 = (int)(*(int*)((char*)(t1004) + 4));
    t1008 = (int)(t1007);
    t1009 = (int)(t1008 - t1005);
    t1016 = (int)(t1009 / (int)160);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1016)) {
        int v_l164[40];
        t1021 = (int)(t1004);
        t1020 = (int)((int)(a4) - t1016);
        ((C_007662d0*)(t1021))->FUN_007662d0((unsigned int)(t1007), (unsigned int)(t1020), (unsigned int)(((int)((int)&v_l164))));
        return;
    }
    t1031 = (int)(((int)(a4) * 160) + t1005);
    FUN_00763f50((unsigned int)(t1007), (unsigned int)(t1007), (unsigned int)(t1031));
    t1035 = (int)(t1007 - t1031);
    t1042 = (int)(t1035 / (int)(-160));
    *(int*)((char*)(t1004) + 4) += ((int)(t1042) * 160);
    return;
}
