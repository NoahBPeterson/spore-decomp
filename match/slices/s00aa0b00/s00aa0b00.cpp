// 0x00aa0b00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00aa0030/s00aa0030.cpp, src/game/Swarm/_at_00aa0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};

struct C_00533500 { void FUN_00533500(unsigned int, unsigned int); };
struct C_00aa0a90 { void FUN_00aa0a90(); };

extern "C" void __fastcall FUN_00aa0b00(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    unsigned char t1011;
    int t1019;
    int t1021;
    int t1026;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 32) != (unsigned char)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 584));
        if (t1003 != (int)0) {
            if ((int)*(int*)((char*)(t1002) + 44) == (int)0) {
                ((il2c_vc0*)(t1003))->s3((int)((int)(a4)));
            }
        }
        t1011 = (unsigned char)((int)((int)(a4)) == (int)((int)0));
        *(int*)((char*)(t1002) + 296) = (int)((int)(a4));
        *(unsigned char*)((char*)(t1002) + 33) = (unsigned char)(t1011);
        if (t1011 == (unsigned char)0) {
            *(unsigned char*)((char*)(t1002) + 32) = (unsigned char)(t1011);
            ((C_00aa0a90*)(((int)(t1002))))->FUN_00aa0a90();
            t1019 = (int)(t1002 + (int)592);
            t1021 = (int)((int)0);
            if ((unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1019) + 4))) - (int)*(int*)((char*)(t1019)))) >> (int)2))) > (unsigned int)0) {
                do {
                    t1026 = (int)((il2c_vc1*)(((int)(*(int*)((char*)(((int)(*(volatile int*)((char*)(t1019))))) + (t1021)*4)))))->s4();
                    if ((unsigned char)(t1026) != (unsigned char)0) {
                        ((il2c_vc2*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1019))))) + (t1021)*4)))))->s3((int)((int)(a4)));
                    }
                    t1021 = (int)(t1021 + (int)1);
                } while ((unsigned int)(t1021) < (unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1019) + 4))) - (int)*(int*)((char*)(t1019)))) >> (int)2))));
            }
            ((C_00533500*)(((int)(t1019))))->FUN_00533500((unsigned int)(((int)(*(int*)((char*)(t1019))))), (unsigned int)(((int)(*(int*)((char*)(t1019) + 4)))));
        }
    }
    return;
}
