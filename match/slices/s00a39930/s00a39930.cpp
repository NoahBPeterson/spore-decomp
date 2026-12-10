// 0x00a39930: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a38e40/s00a38e40.cpp, src/game/SPAudio/SPAudioEventModifier.cpp.
extern "C" unsigned char g_0145359c[];
struct C_00a1aa50 { void FUN_00a1aa50(); };
struct C_00a3a530 { void FUN_00a3a530(unsigned int); };
struct S0_00a39930 { char pad[24]; S0_00a39930(unsigned int); ~S0_00a39930(); };
struct S1_00a39930 { char pad[868]; __forceinline S1_00a39930(char* self, int a4) {
        int t1008;
        t1008 = (int)((int)(self) + (int)24);
        *(int*)((char*)((int)(self))) = (int)((int)g_0145359c);
        ((C_00a1aa50*)(t1008))->FUN_00a1aa50();
    } ~S1_00a39930(); };
struct S2_00a39930 { char pad[868]; S2_00a39930(); ~S2_00a39930(); };
struct S3_00a39930 { char pad[868]; S3_00a39930(); ~S3_00a39930(); };
struct S4_00a39930 { char pad[868]; S4_00a39930(); ~S4_00a39930(); };
struct S5_00a39930 { char pad[868]; S5_00a39930(); ~S5_00a39930(); };
struct S6_00a39930 { char pad[868]; S6_00a39930(); ~S6_00a39930(); };
struct S7_00a39930 { char pad[868]; S7_00a39930(); ~S7_00a39930(); };
struct S8_00a39930 { char pad[868]; S8_00a39930(); ~S8_00a39930(); };
struct S9_00a39930 { char pad[4]; S9_00a39930(); ~S9_00a39930(); };
struct FUN_00a39930 { S0_00a39930 m0; S1_00a39930 m1; S2_00a39930 m2; S3_00a39930 m3; S4_00a39930 m4; S5_00a39930 m5; S6_00a39930 m6; S7_00a39930 m7; S8_00a39930 m8; S9_00a39930 m9; FUN_00a39930(int a4); };

FUN_00a39930::FUN_00a39930(int a4) : m0((unsigned int)((int)(a4))), m1((char*)this, a4), m2(), m3(), m4(), m5(), m6(), m7(), m8(), m9()
{
    char* self = (char*)this;
    int t1002;
    int t1044;
    int t1049;
    t1044 = (int)((int)(self) + (int)7836);
    ((C_00a1aa50*)(t1044))->FUN_00a1aa50();
    return;
}
