// 0x00e783d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e777a0/s00e777a0.cpp, src/game/SPGonzago/SPCellGame.cpp.
extern "C" unsigned char g_01483c14[];
extern "C" unsigned char g_01483c34[];
extern "C" unsigned char g_01483e60[];
extern "C" unsigned char g_015a7c4c[];
extern "C" unsigned char g_016b3c04[];
struct C_00b72210 { int FUN_00b72210(unsigned int); };
extern "C" int __cdecl FUN_00e4cce0(...);
extern "C" void __cdecl FUN_00e61370(unsigned int, unsigned int, float);
extern "C" int __cdecl FUN_00e74a20(unsigned int, unsigned int, float, unsigned int, unsigned int, float, float, unsigned int, unsigned int, unsigned int);
extern "C" int __cdecl FUN_00e76d70(...);

extern "C" int __cdecl FUN_00e783d0(int a4, int a8, int a12, int a16)
{
    int t1005;
    int t1008;
    int t1062;
    int t1015;
    int t1016;
    int t1018;
    int t1019;
    float t1036;
    float t1037;
    int t1039;
    int v_l24[3];
    int t1046;
    int t1058;
    int v_l12[3];
    int t1065;
    t1005 = (int)FUN_00e4cce0((unsigned int)((int)13));
    t1008 = (int)(t1005);
    t1005 = (int)FUN_00e4cce0((unsigned int)((int)14));
    t1062 = (int)FUN_00e4cce0((unsigned int)((int)15));
    t1015 = (int)((int)(*(int*)g_016b3c04));
    t1016 = (int)(*(int*)((char*)(t1015) + 20880));
    t1015 = (int)(*(int*)((char*)(t1016) + 28));
    if (t1015 == (int)1000) {
        t1018 = (int)((int)g_01483e60);
    } else {
        t1019 = (int)((int)0);
        if (t1015 >= (int)0) {
            t1016 = (int)((int)g_01483c34);
            do {
                t1016 = (int)(t1016 + (int)28);
                t1019 = (int)(t1019 + (int)1);
            } while (t1015 >= (int)*(int*)((char*)(t1016)));
        }
        t1016 = (int)(t1019 * (int)8);
        t1015 = (int)(t1016);
        t1016 = (int)(t1015 - t1019);
        t1019 = (int)(t1016 * (int)4);
        t1018 = (int)(t1019 + (int)g_01483c14);
    }
    t1015 = (int)(*(int*)((char*)(t1018)));
    t1018 = (int)FUN_00e74a20((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (float)((float)0), (unsigned int)(t1008), (unsigned int)((int)(a16)), (float)((float)1), (float)((float)0), (unsigned int)((int)1), (unsigned int)((int)g_015a7c4c), (unsigned int)((int)(-1)));
    t1008 = (int)((int)(*(int*)g_016b3c04));
    t1016 = (int)(t1018);
    t1019 = (int)(t1008 + (int)28);
    t1018 = (int)((C_00b72210*)(t1019))->FUN_00b72210((unsigned int)(t1016));
    t1008 = (int)(t1018);
    if ((int)(a16) >= t1015) {
        t1019 = (int)((int)0);
        do {
            t1036 = (float)(t1019);
            t1037 = (float)(t1036 * (float)(0.14285715f));
            t1018 = (int)(t1008 + (int)72);
            t1039 = (int)((int)&v_l24);
            FUN_00e61370((unsigned int)(t1039), (unsigned int)(t1018), (float)(t1037));
            t1018 = (int)((int)(a16) + (int)(-1));
            t1039 = (int)((int)&v_l24);
            t1046 = (int)FUN_00e76d70((unsigned int)(t1008), (unsigned int)((int)1), (unsigned int)(t1039), (unsigned int)(t1018), (unsigned int)(t1005), (unsigned int)(t1016));
            t1018 = (int)((int)(*(int*)g_016b3c04));
            t1039 = (int)(t1018 + (int)28);
            t1018 = (int)((C_00b72210*)(t1039))->FUN_00b72210((unsigned int)(t1046));
            t1046 = (int)(t1018);
            if ((int)(a16) > t1015) {
                t1039 = (int)((int)4);
                t1018 = (int)(t1046 + (int)72);
                do {
                    t1036 = (float)(t1039);
                    t1037 = (float)(t1036 * (float)(0.1f));
                    t1058 = (int)((int)&v_l12);
                    FUN_00e61370((unsigned int)(t1058), (unsigned int)(t1018), (float)(t1037));
                    t1058 = (int)((int)(a16) + (int)(-2));
                    t1065 = (int)((int)&v_l12);
                    FUN_00e76d70((unsigned int)(t1046), (unsigned int)((int)1), (unsigned int)(t1065), (unsigned int)(t1058), (unsigned int)(t1062), (unsigned int)(t1016));
                    t1039 = (int)(t1039 + (int)1);
                } while (t1039 < (int)7);
            }
            t1019 = (int)(t1019 + (int)1);
        } while (t1019 < (int)7);
    }
    t1005 = (int)(t1016);
    return (int)(t1005);
}
