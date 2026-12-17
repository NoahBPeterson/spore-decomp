// 0x00e4ba40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4ba40/s00e4ba40.cpp, src/game/SPGonzago/SPAppData.cpp.
extern "C" int __cdecl FUN_00932e80(...);
struct C_00a80dd0 { void FUN_00a80dd0(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00e4ba40(char* self, int edx_unused, int a4)
{
    int x4;
    int t1000;
    int t1004;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1024;
    int t1028;
    int il2c_f1;
    t1000 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 8)))) - 4)))) + 16));
    t1008 = (int)FUN_00932e80((unsigned int)(t1000), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    t1011 = (int)(*(int*)((char*)(t1007) + 4));
    t1012 = (int)((int)(-1));
    il2c_f1 = 0;
    if ((int)*(int*)((char*)(t1011) + 8) != t1012) {
        do {
            if ((int)*(int*)((char*)(t1011) + 4) == t1008) {
                il2c_f1 = 1;
                break;
            }
            t1011 = (int)(t1011 + (int)40);
        } while ((int)*(int*)((char*)(t1011) + 8) != t1012);
    }
    if (il2c_f1 == 0) {
        t1013 = (int)((int)0);
    } else {
        t1013 = (int)(t1011);
    }
    *(int*)&(x4) = (int)(t1013);
    if (t1013 != (int)0) {
        t1014 = (int)(*(int*)((char*)(t1004) + 8));
        t1015 = (int)(t1004 + (int)4);
        if ((unsigned int)(t1014) < (unsigned int)*(int*)((char*)(t1015) + 8)) {
            t1016 = (int)(t1014 + (int)4);
            *(int*)((char*)(t1015) + 4) = (int)(t1016);
            if (t1014 != (int)0) {
                *(int*)((char*)(t1014)) = (int)(t1013);
                t1017 = (int)(t1004);
                return (int)(t1017);
            }
        } else {
            ((C_00a80dd0*)(t1015))->FUN_00a80dd0((unsigned int)(t1014), (unsigned int)(((int)((int)&x4))));
        }
        t1024 = (int)(t1004);
        return (int)(t1024);
    }
    t1028 = (int)((int)0);
    return (int)(t1028);
}
