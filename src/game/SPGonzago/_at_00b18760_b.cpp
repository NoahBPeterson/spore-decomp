// Functions near 0x00b18760 whose own source file is not known yet.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

struct C_s00c0_bd70 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool Flag388();  // 0x00c0c0e0
};

extern "C" unsigned char __cdecl FUN_00b18760(int a4)
{
    int t1003;
    bool t1006;
    int t1007;
    int t6;
    int il2c_f1;
    il2c_f1 = 0;
    if ((int)(a4) != (int)0) {
        t1003 = (int)((il2c_vc0*)((int)(a4)))->s3((int)((int)(-805081592)));
        if (t1003 != (int)0) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        t1006 = false;
        return (unsigned char)(t1006);
    }
    t1007 = (int)(t1003);
    t6 = (int)((C_s00c0_bd70*)(t1007))->Flag388();
    return (unsigned char)(t6);
}
