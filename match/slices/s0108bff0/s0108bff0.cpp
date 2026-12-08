// 0x0108bff0: C++ lifted from retail's machine code by vs2005-cpp lift2il + l2c_search (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0108b2f0/s0108b2f0.cpp, src/game/Havok/_at_01080000.cpp.

struct C_01082590 { int FUN_01082590(); };

// @ 0x0108bff0
extern "C" void __fastcall FUN_0108bff0(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    t1005 = (int)((int)(self));
    t1006 = (int)(t1005 + (int)16);
    t1007 = (int)(t1006);
    int& t1007_r = t1007;
    t1008 = (int)((int)2);
    do {
        t1009 = (int)(*(int*)((char*)(t1007_r)));
        if (t1009 == (int)0) {
            t1010 = (int)(*(int*)((char*)(t1005) + 20));
            t1011 = (int)(t1010 ^ (int)*(int*)((char*)(t1006)));
            t1012 = (int)(t1011 ^ t1009);
            if (t1012 != (int)0) {
                t1012 = (int)(*(int*)((char*)(t1012) + 8));
                if (t1012 != (int)0) {
                    t1013 = (int)(*(int*)((char*)(t1012) + 52));
                    *(int*)((char*)(t1007_r)) = (int)(t1013);
                    t1012 = (int)((C_01082590*)(t1013))->FUN_01082590();
                }
            }
        }
        t1007_r = (int)(t1007_r + (int)4);
        t1008 = (int)(t1008 - (int)1);
    } while (t1008 != (int)0);
    return;
}
