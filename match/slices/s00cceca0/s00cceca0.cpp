// 0x00cceca0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ccdd70/s00ccdd70.cpp, src/game/SPGonzago/SPTribeModeStrategy.cpp.
struct C_00b0f950 { void FUN_00b0f950(unsigned int); };
extern "C" int __cdecl FUN_00b3d280(...);

extern "C" int __fastcall FUN_00cceca0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1015;
    int t1016;
    int t1020;
    t1002 = (int)((int)(self));
    t1003 = (int)FUN_00b3d280();
    if (t1003 != (int)0) {
        if (*(__int64*)((char*)(t1002) + 168) != 0) {
            t1008 = (int)((int)1);
        } else {
            t1008 = (int)((int)0);
        }
        t1009 = (int)(t1003);
        ((C_00b0f950*)(t1009))->FUN_00b0f950((unsigned int)(t1008));
    }
    t1020 = (int)((int)0);
    return (int)(t1020);
}
