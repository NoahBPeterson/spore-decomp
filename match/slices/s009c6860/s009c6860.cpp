// 0x009c6860: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009c66a0/s009c66a0.cpp, src/game/SPCreatureAnim/creature_mesh_spore.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92(int, unsigned char);
};


extern "C" int __cdecl FUN_009c6860(int a4, int a8, int a12)
{
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1014;
    unsigned char t1015;
    int t1021;
    int t1022;
    if (a4 != (int)(a8)) {
        do {
            *(float*)((char*)(a12)) = (float)(*(float*)((char*)(a4)));
            *(float*)((char*)(a12) + 4) = (float)(*(float*)((char*)(a4) + 4));
            *(float*)((char*)(a12) + 8) = (float)(*(float*)((char*)(a4) + 8));
            t1007 = (int)(*(int*)((char*)(a4) + 12));
            _ReadWriteBarrier();
            t1008 = (int)(*(int*)((char*)(a12) + 12));
            if (t1007 != t1008) {
                if (t1007 != (int)0) {
                    *(int*)((char*)(t1007) + 64) += (int)1;
                }
                *(int*)((char*)(a12) + 12) = (int)(t1007);
                if (t1008 != (int)0) {
                    t1009 = (int)(*(int*)((char*)(t1008) + 64));
                    if (t1009 > (int)1) {
                        t1010 = (int)(t1009 - (int)1);
                        *(int*)((char*)(t1008) + 64) = (int)(t1010);
                    } else {
                        t1011 = (int)(*(int*)((char*)(t1008) + 4));
                        t1012 = (int)(*(int*)((char*)(t1008)));
                        t1014 = (int)((unsigned int)(t1011) >> (int)31);
                        t1015 = (unsigned char)((unsigned char)(t1014) & (unsigned char)1);
                        ((il2c_vc0*)(t1012))->s92((int)(t1008), (unsigned char)(t1015));
                    }
                }
            }
            t1021 = (int)(*(int*)((char*)(a4) + 16));
            *(int*)((char*)(a12) + 16) = (int)(t1021);
            a4 = (int)(a4 + (int)20);
            a12 = (int)(a12 + (int)20);
        } while (a4 != (int)(a8));
        t1022 = (int)(a12);
        return (int)(t1022);
    }
    return (int)(a12);
}
