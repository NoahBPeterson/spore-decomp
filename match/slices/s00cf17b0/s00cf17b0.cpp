// 0x00cf17b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cf0cf0/s00cf0cf0.cpp, src/game/SPGonzago/SPCityInputStrategy.cpp.
struct C_00b0f950 { void FUN_00b0f950(unsigned int); };
extern "C" int __cdecl FUN_00b3d280(...);
struct C_00e352c0 { void FUN_00e352c0(); };

extern "C" int __fastcall FUN_00cf17b0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1022;
    int t1024;
    int t1025;
    int t1030;
    t1003 = (int)((int)(self));
    t1004 = (int)FUN_00b3d280();
    t1007 = (int)(t1004);
    if (t1007 != (int)0) {
        if (*(__int64*)((char*)(t1003) + 192) != 0) {
            t1010 = (int)(*(int*)((char*)(t1003) + 228));
            ((C_00e352c0*)(t1010))->FUN_00e352c0();
        }
        if (*(__int64*)((char*)(t1003) + 192) != 0) {
            t1016 = (int)((int)1);
        } else {
            t1016 = (int)((int)0);
        }
        t1017 = (int)(t1007);
        ((C_00b0f950*)(t1017))->FUN_00b0f950((unsigned int)(t1016));
    }
    t1030 = (int)((int)0);
    return (int)(t1030);
}
