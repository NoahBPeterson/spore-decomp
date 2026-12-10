// 0x01066720: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01065c30/s01065c30.cpp, src/game/SPGonzago/SPUISpace.cpp.
extern "C" int __cdecl FUN_00807bb0(...);
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_0093b6c0 { int FUN_0093b6c0(); };
extern "C" int __cdecl FUN_01002bd0(...);

struct il2c_S3 { int m[3]; };
static void FUN_01066720(int t1000)
{
    int t1001;
    int t1002;
    int t1003;
    int v_l12[3];
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    *(il2c_S3*)((char*)(&v_l12) + 0) = *(il2c_S3*)((char*)(t1000) + 0);
    (*(int*)&v_l12[1]) = (int)((int)796721156);
    t1004 = (int)FUN_01002bd0();
    do {
        if (t1004 != (int)0) {
            t1007 = (int)(*(int*)((char*)(t1004) + 20));
            if (t1007 != (int)0) {
                t1008 = (int)(*(int*)((char*)(t1007) + 548));
                t1009 = (int)((C_0093b6c0*)(t1008))->FUN_0093b6c0();
                break;
            }
        }
        t1009 = (int)((int)0);
    } while (0);
    t1012 = (int)(t1009);
    t1013 = (int)((C_008105b0*)(t1012))->FUN_008105b0((unsigned int)((int)(-1330642944)), (unsigned int)((int)1));
    t1016 = (int)((int)&v_l12);
    FUN_00807bb0((unsigned int)(t1013), (unsigned int)(t1016), (unsigned int)((int)(-1)));
    return;
}

extern "C" void __cdecl il2c_caller_01066720(int t1000)
{
    FUN_01066720(t1000);
}
