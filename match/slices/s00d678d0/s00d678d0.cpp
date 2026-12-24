// 0x00d678d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d67140/s00d67140.cpp, src/game/SPGonzago/SPCreatureFightBehavior.cpp.
struct C_00c0ee70 { int FUN_00c0ee70(); };
extern "C" int __cdecl FUN_00d38840(...);
struct C_00d39360 { void FUN_00d39360(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00d66320(...);
struct C_00d670e0 { void FUN_00d670e0(); };
extern "C" void __cdecl FUN_00d67700(...);

extern "C" unsigned char __fastcall FUN_00d678d0(char* self, int edx_unused, int a4)
{
    int t1012;
    int t1003;
    int t1004;
    int t1013;
    int t1015;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1024;
    int t1025;
    float t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1026;
    unsigned char t11;
    unsigned char t1033;
    int t1034;
    int t1035;
    int v_l24[6];
    int t1036;
    unsigned char t1045;
    bool t1049;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 40));
    ((C_00d670e0*)((int)(self)))->FUN_00d670e0();
    FUN_00d67700((unsigned int)(t1004));
    t1012 = (int)(*(int*)((char*)(t1004) + 2892));
    t1013 = (int)(*(int*)((char*)(t1012) + 1536));
    if (t1013 != (int)0) {
        t1012 = (int)(*(int*)((char*)(t1013) + 16));
        t1015 = (int)(*(int*)((char*)(t1003) + 44));
        if ((unsigned int)(t1012) > (unsigned int)(t1015)) {
            if ((unsigned char)*(unsigned char*)((char*)(t1013) + 424) != (unsigned char)0) {
                t1017 = (int)FUN_00d66320((unsigned int)((int)(*(int*)((char*)(t1013) + 420))));
                t1020 = (int)(t1015 + (int)(-1));
                t1021 = (int)((int)1);
                t1022 = (int)(t1021 << (t1020));
                *(unsigned char*)&(t1012) = (unsigned char)((unsigned int)(*(int*)((char*)(t1017))) < (unsigned int)(t1022));
                *(unsigned char*)&(a4) = (unsigned char)((unsigned char)(a4) | (unsigned char)(t1012));
            }
        }
        if ((unsigned int)*(int*)((char*)(t1013) + 16) <= (unsigned int)(t1015) || (unsigned char)(a4) != (unsigned char)0) {
            t1024 = (int)(t1004);
            t1025 = (int)((C_00c0ee70*)(t1024))->FUN_00c0ee70();
            t1029 = (float)0;
            *(float*)((char*)(t1003) + 16) = *(float*)((char*)(t1003) + 20);
            t1030 = (int)((int)0);
            t1031 = (int)((int)1);
            *(int*)((char*)(t1003) + 24) = (int)(t1031);
            *(float*)((char*)(t1003) + 4) = t1029;
            *(float*)((char*)(t1003) + 8) = t1029;
            *(float*)((char*)(t1003) + 12) = t1029;
            if (t1025 != t1030 && (t1032 = (int)(*(int*)((char*)(t1025) + 2904)), t1026 = (int)((unsigned int)(t1032) >> (int)9), t11 = (unsigned char)((unsigned char)(t1031) & (unsigned char)(t1026)), t11 != (unsigned char)0)) {
                t1033 = (unsigned char)((unsigned char)(t1031));
            } else {
                t1033 = (unsigned char)((int)0);
            }
            *(unsigned char*)((char*)(t1013) + 424) = (unsigned char)(t1033);
            t1034 = (int)(*(int*)((char*)(t1003) + 72));
            if (t1034 != t1030) {
                t1035 = (int)(*(int*)((char*)(t1013) + 16));
                if ((unsigned int)(t1035) <= (unsigned int)*(int*)((char*)(t1034) + 1016)) {
                    *(unsigned char*)((char*)(t1003) + 78) = (unsigned char)((unsigned char)(t1031));
                }
            }
            if (t1033 != (unsigned char)0) {
                (*(int*)&v_l24[0]) = (int)(t1030);
                (*(int*)&v_l24[1]) = (int)(t1030);
                t1036 = (int)((int)&v_l24);
                (*(int*)&v_l24[2]) = (int)(t1031);
                ((C_00d39360*)((int)FUN_00d38840()))->FUN_00d39360((unsigned int)((int)(-751487433)), (unsigned int)(t1036));
            }
            t1045 = (unsigned char)((unsigned char)(t1031));
            return (unsigned char)(t1045);
        }
    }
    t1049 = false;
    return (unsigned char)(t1049);
}
