// Functions near 0x00bf51d0 whose own source file is not known yet.
struct il2c_vc0 {
    virtual void s0(int);
};

struct StarRecord;
StarRecord* StarAssignForward2(StarRecord* first, StarRecord* last, StarRecord* dst);

// @ 0x00bf51d0
extern "C" int __fastcall FUN_00bf51d0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    t1002 = (int)((int)(a8));
    t1006 = (int)((int)(self));
    t1007 = (int)((int)(a4));
    t1008 = (int)(*(int*)((char*)(t1006) + 4));
    t1009 = (int)StarAssignForward2((StarRecord*)(t1002), (StarRecord*)(t1008), (StarRecord*)(t1007));
    t1012 = (int)(*(int*)((char*)(t1006) + 4));
    t1013 = (int)(t1009);
    if ((unsigned int)(t1009) < (unsigned int)(t1012)) {
        do {
            t1016 = (int)(t1013);
            ((il2c_vc0*)(t1016))->s0((int)((int)0));
            t1013 = (int)(t1013 + (int)32);
        } while ((unsigned int)(t1013) < (unsigned int)(t1012));
    }
    t1020 = (int)((int)(a4));
    t1021 = (int)(t1002 - t1020);
    t1022 = (int)(t1021 >> (int)5);
    t1023 = (int)(-t1022);
    t1024 = (int)(t1023 << (int)5);
    *(int*)((char*)(t1006) + 4) += t1024;
    return (int)(t1020);
}
