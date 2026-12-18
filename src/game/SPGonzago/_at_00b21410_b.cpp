// Functions near 0x00b21410 whose own source file is not known yet.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19();
};
struct il2c_bi_i { int m0; __forceinline il2c_bi_i(int p0) { m0 = p0; } il2c_bi_i(const il2c_bi_i&); };
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

struct C_00e5c780 { void FUN_00e5c780(unsigned int, unsigned int); };
struct C_01045590 { void FUN_01045590(unsigned int, il2c_bi_i); };
struct RBNode;
struct RBTree {
    struct iterator { RBNode* mpNode; iterator(RBNode* p) : mpNode(p) {} };
    iterator MultiMapErase(RBNode* node);   // 0x01045590 (defined in SPStarmap.cpp)
};

// 0x01045590 is RBTree::MultiMapErase(RBNode*).  The call below keeps the
// original two-argument spelling; forward it to the real function so the
// decorated name resolves without changing the caller's code.
__declspec(noinline) void __thiscall C_01045590::FUN_01045590(unsigned int, il2c_bi_i node)
{
    ((RBTree*)this)->MultiMapErase((RBNode*)node.m0);
}

extern "C" void __fastcall FUN_00b21410(char* self, int edx_unused, int a4)
{
    int x4;
    int t1002;
    int t1006;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int v_l4;
    int t1014;
    int t1015;
    int t1019;
    int t1020;
    int t1022;
    int t1023;
    int t1027;
    t1002 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    t1008 = (int)(t1002);
    t1009 = (int)((il2c_vc0*)(t1008))->s19();
    *(int*)&(x4) = (int)(t1009);
    if (t1009 != (int)(-1)) {
        t1012 = (int)((int)&x4);
        t1013 = (int)((int)&v_l4);
        t1014 = (int)(t1006 + (int)208);
        t1015 = (int)(t1014);
        ((C_00e5c780*)(t1015))->FUN_00e5c780((unsigned int)(t1013), (unsigned int)(t1012));
        t1019 = (int)(v_l4);
        t1020 = (int)(t1006 + (int)212);
        if (t1019 != t1020) {
            if ((int)*(int*)((char*)(t1019) + 20) == t1002) {
                t1022 = (int)((int)&x4);
                t1023 = (int)(t1014);
                ((C_01045590*)(t1023))->FUN_01045590((unsigned int)(t1022), (il2c_bi_i((int)(t1019))));
            }
        }
    }
    if (t1002 == (int)*(int*)((char*)(t1006) + 112)) {
        t1027 = (int)(*(volatile int*)((char*)(t1006) + 112));
        if (t1027 != (int)0) {
            *(int*)((char*)(t1006) + 112) = (int)((int)0);
            ((il2c_vc2*)(t1027))->s1();
        }
    }
    return;
}
