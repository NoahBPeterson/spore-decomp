struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};

extern "C" unsigned char g_0154df28[];
extern "C" unsigned char g_01651994[];
extern "C" unsigned char g_016519a8[];
extern "C" unsigned int FUN_008859d0() throw(...);
struct C_00888940 { void FUN_00888940(unsigned int, unsigned int); };
struct C_00889380 { void FUN_00889380(unsigned int, unsigned int); };
struct WideStringVectorSwap_s00889880 { void Swap(int other); };         // 0x00889880, Manager.cpp
struct VecTable_s008899b0 { void swap(VecTable_s008899b0* other); };     // 0x00889b40, _at_00889b40.cpp
extern "C" void* GetDefaultAllocatorX() throw(...);

// @ 0x00889c80
extern "C" void __cdecl FUN_00889c80(void)
{
    int t1003;
    int t1007;
    int v_l56[5];
    int t1012;
    int t1015;
    int v_l36[9];
    int t1029;
    int t1043;
    int t1044;
    int t1048;
    int t1060;
    t1003 = (int)GetDefaultAllocatorX();
    t1007 = (int)((int)0);
    (*(float*)&v_l36[4]) = (float)(((float)((float)(1.0f))));
    (*(float*)&v_l36[5]) = (float)(((float)((float)(2.0f))));
    (*(int*)&v_l36[7]) = (int)(t1003);
    (*(int*)&v_l36[8]) = (int)(t1007);
    (*(int*)&v_l36[2]) = (int)((int)1);
    (*(int*)&v_l36[1]) = (int)((int)g_0154df28);
    (*(int*)&v_l36[3]) = (int)(t1007);
    (*(int*)&v_l36[6]) = (int)(t1007);
    GetDefaultAllocatorX();
    (*(int*)&v_l56[0]) = (int)(t1007);
    (*(int*)&v_l56[1]) = (int)(t1007);
    (*(int*)&v_l56[2]) = (int)(t1007);
    (*(int*)&v_l56[4]) = (int)(t1007);
    t1012 = (int)FUN_008859d0();
    (*(int*)&v_l36[7]) = (int)(t1012);
    t1015 = (int)FUN_008859d0();
    (*(int*)&v_l56[3]) = (int)(t1015);
    ((VecTable_s008899b0*)g_016519a8)->swap((VecTable_s008899b0*)v_l36);
    ((WideStringVectorSwap_s00889880*)g_01651994)->Swap((int)&v_l56);
    t1029 = (int)((*(int*)&v_l56[0]));
    ((C_00888940*)(((int)((int)&v_l56))))->FUN_00888940((unsigned int)(t1029), (unsigned int)(((int)((*(int*)&v_l56[1])))));
    if (t1029 != t1007) {
        t1043 = (int)(((int)(((int)((*(int*)&v_l56[2]))) - t1029)) / (int)20);
        t1044 = (int)(t1043 + ((int)(t1043 << (int)2)));
        t1048 = (int)(t1044 + t1044);
        ((il2c_vc0*)(((int)((*(int*)&v_l56[3])))))->s3((int)(t1029), (int)(((int)(t1048 + t1048))));
    }
    ((C_00889380*)(((int)((int)&v_l36))))->FUN_00889380((unsigned int)(((int)((*(int*)&v_l36[1])))), (unsigned int)(((int)((*(int*)&v_l36[2])))));
    t1060 = (int)((*(int*)&v_l36[2]));
    (*(int*)&v_l36[3]) = (int)(t1007);
    if ((unsigned int)(t1060) > (unsigned int)1) {
        ((il2c_vc1*)(((int)((*(int*)&v_l36[7])))))->s3((int)(((int)((*(int*)&v_l36[1])))), (int)(((int)(((int)(t1060 << (int)2)) + (int)4))));
    }
    return;
}
