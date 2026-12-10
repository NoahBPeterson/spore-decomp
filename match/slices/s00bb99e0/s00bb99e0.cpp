// 0x00bb99e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bb9950/s00bb9950.cpp.
struct C_00ba6dc0 { int FUN_00ba6dc0(unsigned int); };
struct C_00bb7940 { void FUN_00bb7940(unsigned int, unsigned int); };
struct C_00c4b240 { void FUN_00c4b240(unsigned int); };
struct C_00ce6950 { int FUN_00ce6950(); };
struct C_00e5c780 { void FUN_00e5c780(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00feb9f0(...);
struct C_00fee220 { int FUN_00fee220(unsigned int); };

extern "C" int __fastcall FUN_00bb99e0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int v_l4;
    int t1010;
    int t1014;
    int t1015;
    int t1017;
    int t1019;
    int t1020;
    int t1024;
    int t1025;
    int t1026;
    int t1033;
    int t1036;
    int t1037;
    int t1041;
    int t1048;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)(a4));
    t1005 = (int)((C_00ce6950*)(t1004))->FUN_00ce6950();
    *(int*)&(a4) = (int)(t1005);
    t1008 = (int)((int)&a4);
    t1009 = (int)((int)&v_l4);
    t1010 = (int)(t1003 + (int)388);
    ((C_00e5c780*)(t1010))->FUN_00e5c780((unsigned int)(t1009), (unsigned int)(t1008));
    t1014 = *(volatile int*)&v_l4;
    t1015 = (int)(t1003 + (int)392);
    if (t1014 != t1015) {
        t1017 = (int)(*(int*)((char*)(t1014) + 20));
        t1019 = (int)(t1014 + (int)20);
        t1020 = (int)(t1003);
        ((C_00bb7940*)(t1020))->FUN_00bb7940((unsigned int)(t1019), (unsigned int)((int)0));
        if ((int)*(int*)((char*)(t1019)) != t1017) {
            t1024 = (int)(*(int*)((char*)(t1014) + 16));
            t1025 = (int)(t1003);
            t1026 = (int)((C_00ba6dc0*)(t1025))->FUN_00ba6dc0((unsigned int)(t1024));
            t1033 = (int)((C_00fee220*)((int)FUN_00feb9f0()))->FUN_00fee220((unsigned int)(t1026));
            if (t1033 != (int)0) {
                t1036 = (int)(*(int*)((char*)(t1019)));
                t1037 = (int)(t1033);
                ((C_00c4b240*)(t1037))->FUN_00c4b240((unsigned int)(t1036));
            }
        }
        t1041 = (int)(*(int*)((char*)(t1019)));
        return (int)(t1041);
    }
    t1048 = (int)((int)0);
    return (int)(t1048);
}
