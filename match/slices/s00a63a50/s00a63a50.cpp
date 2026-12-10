// 0x00a63a50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a62ec0/s00a62ec0.cpp, src/game/SPAudio/_at_00a60000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int);
};

extern "C" int __cdecl FUN_009215c0(...);
extern "C" void __cdecl FUN_009216a0(...);
struct C_00a637f0 { void FUN_00a637f0(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00a63a50(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1005;
    int t1006;
    int t1008;
    unsigned char t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1023;
    int t1031;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1052;
    t1002 = (int)((int)(a8));
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 12));
    t1008 = (int)(t1005 + (int)4);
    t1009 = (unsigned char)((int)1);
    if (t1006 != (int)0) {
        t1010 = (int)(*(int*)((char*)(t1002)));
        do {
            t1008 = (int)(t1006);
            t1009 = (unsigned char)((unsigned int)(t1010) < (unsigned int)(*(int*)((char*)(t1006) + 16)));
            if (t1009 != (unsigned char)0) {
                t1006 = (int)(*(int*)((char*)(t1006) + 4));
            } else {
                t1006 = (int)(*(int*)((char*)(t1006)));
            }
        } while (t1006 != (int)0);
    }
    t1011 = (int)(t1008);
    if (t1009 != (unsigned char)0) {
        if (t1008 != (int)*(int*)((char*)(t1005) + 8)) {
            t1008 = (int)FUN_009215c0((unsigned int)(t1008));
        } else {
            t1017 = (int)((int)&a8);
            t1018 = (int)(t1005);
            ((C_00a637f0*)(t1018))->FUN_00a637f0((unsigned int)(t1017), (unsigned int)(t1008), (unsigned int)(t1002), (unsigned int)((int)0));
            t1023 = (int)((int)(a8));
            *(int*)((char*)((int)(a4))) = (int)(t1023);
            *(unsigned char*)((char*)((int)(a4)) + 4) = (unsigned char)((int)1);
            return (int)((int)(a4));
        }
    }
    t1014 = (int)(*(int*)((char*)(t1002)));
    if ((unsigned int)*(int*)((char*)(t1008) + 16) < (unsigned int)(t1014)) {
        t1015 = (int)(t1005 + (int)4);
        if (!(t1011 == t1015 || (unsigned int)(t1014) < (unsigned int)*(int*)((char*)(t1011) + 16))) {
            t1016 = (int)((int)1);
        } else {
            t1016 = (int)((int)0);
        }
        t1031 = (int)((il2c_vc0*)((t1005 + (int)(24))))->s2((int)((int)24));
        t1034 = (int)(t1031);
        t1035 = (int)(t1034 + (int)16);
        if (t1035 != (int)0) {
            t1036 = (int)((int)(a8));
            t1037 = (int)(*(int*)((char*)(t1036)));
            *(int*)((char*)(t1035)) = (int)(t1037);
            t1038 = (int)(*(int*)((char*)(t1036) + 4));
            *(int*)((char*)(t1035) + 4) = (int)(t1038);
        }
        t1039 = (int)(t1005 + (int)4);
        FUN_009216a0((unsigned int)(t1034), (unsigned int)(t1011), (unsigned int)(t1039), (unsigned int)(t1016));
        *(int*)((char*)(t1005) + 20) += (int)1;
        *(int*)((char*)((int)(a4))) = (int)(t1034);
        *(unsigned char*)((char*)((int)(a4)) + 4) = (unsigned char)((int)1);
        return (int)((int)(a4));
    }
    *(int*)((char*)((int)(a4))) = (int)(t1008);
    *(unsigned char*)((char*)((int)(a4)) + 4) = (unsigned char)((int)0);
    t1052 = (int)((int)(a4));
    return (int)(t1052);
}

