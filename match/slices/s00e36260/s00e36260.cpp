// 0x00e36260: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e36150/s00e36150.cpp, src/game/SPGonzago/_at_00e30000.cpp.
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
    virtual void s54(int);
};
struct il2c_vc1 {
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
    virtual int s27(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc4 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_01481c4c[];
extern "C" unsigned char g_01481c5c[];
struct C_008121b0 { int FUN_008121b0(unsigned int, unsigned int, unsigned int); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f();  __forceinline il2c_bc1() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2 { virtual void f();  __forceinline il2c_bc2() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc3 { virtual void f();  __forceinline il2c_bc3() {  } };
#pragma pack(pop)
extern "C" void __fastcall FUN_00e36260(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1008;
    int t1010;
    int t1015;
    int t1018;
    int t1021;
    int t1026;
    int t1031;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 16));
    ((il2c_bc0*)((char*)((t1002)) + 0))->il2c_bc0::il2c_bc0();
    ((il2c_bc1*)((char*)((t1002)) + 4))->il2c_bc1::il2c_bc1();
    if (t1003 != (int)0) {
        t1004 = (int)(*(int*)((char*)(t1002) + 28));
        ((C_008121b0*)(t1003))->FUN_008121b0((unsigned int)(t1004), (unsigned int)((int)0), (unsigned int)((int)95787258));
    } else {
        t1008 = (int)(*(int*)((char*)(t1002) + 28));
        if (t1008 != (int)0) {
            t1010 = (int)(*(int*)((char*)(t1002) + 12));
            ((il2c_vc0*)(t1008))->s54((int)(t1010));
            t1015 = (int)(*(int*)((char*)(t1002) + 12));
            t1018 = (int)(t1002 + (int)32);
            ((il2c_vc1*)(t1015))->s27((int)(t1018));
        }
    }
    t1021 = (int)(*(int*)((char*)(t1002) + 28));
    if (t1021 != (int)0) {
        ((il2c_vc2*)(t1021))->s1();
    }
    t1026 = (int)(*(int*)((char*)(t1002) + 16));
    if (t1026 != (int)0) {
        ((il2c_vc3*)(t1026))->s2();
    }
    t1031 = (int)(*(int*)((char*)(t1002) + 12));
    if (t1031 != (int)0) {
        ((il2c_vc4*)(t1031))->s1();
    }
    ((il2c_bc2*)((char*)((t1002)) + 0))->il2c_bc2::il2c_bc2();
    ((il2c_bc3*)((char*)((t1002)) + 4))->il2c_bc3::il2c_bc3();
    return;
}

