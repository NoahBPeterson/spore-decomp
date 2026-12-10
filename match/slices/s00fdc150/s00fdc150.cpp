// 0x00fdc150: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fdbd60/s00fdbd60.cpp, src/game/SPGonzago/SPAppModeSpace.cpp.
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
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc3 {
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
    virtual void s16(int);
};
struct il2c_vc4 {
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
    virtual void s16(int);
};

extern "C" int __cdecl FUN_00401010(...);
extern "C" int __cdecl FUN_00b3d3d0(...);
extern "C" void __cdecl FUN_00b9a740(...);
struct C_00fda9f0 { void FUN_00fda9f0(); };
struct C_01009820 { void FUN_01009820(); };
struct C_0103dd80 { void FUN_0103dd80(); };
struct C_01046eb0 { void FUN_01046eb0(); };
extern "C" int __cdecl FUN_01046fc0(...);

extern "C" void __fastcall FUN_00fdc150(char* self, int edx_unused)
{
    int t1003;
    int t20;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    int t1014;
    unsigned char t1016;
    int t1026;
    int t1029;
    int t1033;
    int t1039;
    int t1043;
    int t1049;
    int t1052;
    int t1055;
    int t1059;
    int t1063;
    int t1068;
    int t1072;
    t1003 = (int)((int)(self));
    t20 = (int)((int)0);
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 344) != (unsigned char)(t20)) {
        ((C_00fda9f0*)((int)(self)))->FUN_00fda9f0();
        *(unsigned char*)((char*)(t1003) + 344) = (unsigned char)((unsigned char)(t20));
        _ReadWriteBarrier();
        t1008 = (int)(*(int*)((char*)(t1003) + 320));
        if (t1008 != t20) {
            *(int*)((char*)(t1003) + 320) = (int)(t20);
            _ReadWriteBarrier();
            t1009 = (int)(*(int*)((char*)(t1008) + 64));
            if (t1009 > (int)1) {
                t1010 = (int)(t1009 - (int)1);
                *(int*)((char*)(t1008) + 64) = (int)(t1010);
            } else {
                t1011 = (int)(*(int*)((char*)(t1008)));
                t1013 = (int)(*(int*)((char*)(t1008) + 4));
                t1014 = (int)((unsigned int)(t1013) >> (int)31);
                t1016 = (unsigned char)((unsigned char)(t1014) & (unsigned char)1);
                ((il2c_vc0*)(t1011))->s92((int)(t1008), (unsigned char)(t1016));
            }
        }
        FUN_00b9a740();
        t1026 = (int)FUN_01046fc0();
        t1029 = (int)(t1026);
        ((C_01046eb0*)(t1029))->FUN_01046eb0();
        t1033 = (int)(*(int*)((char*)(t1003) + 352));
        if (t1033 != t20) {
            *(int*)((char*)(t1003) + 352) = (int)(t20);
            _ReadWriteBarrier();
            ((il2c_vc1*)(t1033))->s3();
        }
        t1039 = (int)(*(int*)((char*)(t1003) + 348));
        if (t1039 != t20) {
            ((C_01009820*)(t1039))->FUN_01009820();
            t1043 = (int)(*(int*)((char*)(t1003) + 348));
            if (t1043 != t20) {
                *(int*)((char*)(t1003) + 348) = (int)(t20);
                _ReadWriteBarrier();
                ((il2c_vc2*)(t1043))->s2();
            }
        }
        t1049 = (int)FUN_00401010();
        t1052 = (int)(*(int*)((char*)(t1003) + 364));
        t1055 = (int)(t1049);
        ((il2c_vc3*)(t1055))->s16((int)(t1052));
        t1059 = (int)FUN_00401010();
        t1063 = (int)(t1059);
        ((il2c_vc4*)(t1063))->s16((int)((int)101300067));
        t1068 = (int)FUN_00b3d3d0();
        t1072 = (int)(t1068);
        ((C_0103dd80*)(t1072))->FUN_0103dd80();
        return;
    }
    return;
}

