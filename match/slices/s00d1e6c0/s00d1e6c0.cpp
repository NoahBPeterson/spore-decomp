// 0x00d1e6c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d1df40/s00d1df40.cpp, src/game/SPGonzago/SPCreatureAbility.cpp.
extern "C" int __cdecl FUN_00d51660(...);

extern "C" bool __cdecl FUN_00d1e6c0(int a4)
{
    int t1003;
    int t1007;
    unsigned char t2;
    int t1008;
    int t1011;
    int t1014;
    int t1016;
    bool t1020;
    bool t1021;
    if ((int)(a4) != (int)(-1)) {
        t1003 = (int)FUN_00d51660();
        t1007 = (int)((unsigned int)(((int)(*(int*)((char*)(t1003) + 108)))) >> (int)4);
        t2 = (unsigned char)((unsigned char)(t1007) & (unsigned char)1);
        if (t2 != (unsigned char)0) {
            t1008 = (int)FUN_00d51660();
            t1011 = (int)(t1008 + (int)20);
            if (((int)(*(int*)((char*)(t1011)))) != (int)0) {
                if ((int)*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1011))))) + 2892)))) + 472) == (int)(-1273762363)) {
                    t1014 = (int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1011))))) + 2892))));
                    t1016 = (int)(((int)(*(int*)((char*)(t1014) + 476))) * (int)172);
                    return ((((int)((int)(a4)) == (int)(*(int*)((char*)(t1016) + t1014 + 360)))));
                }
            }
        }
    }
    t1021 = false;
    return (bool)(t1021);
}
