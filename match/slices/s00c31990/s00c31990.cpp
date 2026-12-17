// 0x00c31990: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c31960/s00c31960.cpp, src/game/SPGonzago/SPEmpire.cpp.
struct C_00c31730 { int FUN_00c31730(); };
struct C_00c317a0 { int FUN_00c317a0(); };
extern "C" int __cdecl FUN_00c702f0(...);
extern "C" int __cdecl FUN_01002bd0(...);

extern "C" float __fastcall FUN_00c31990(char* self, int edx_unused)
{
    int t1001;
    unsigned char t1;
    int t13;
    int t1011;
    int t1017;
    int t1016;
    int t1018;
    double t11;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 80));
    t1 = (unsigned char)((unsigned char)(((int)((unsigned int)(t1001) >> (int)6))) & (unsigned char)1);
    if (t1 != (unsigned char)0) {
        t13 = (int)((int)0);
        t1011 = (int)(((int)((C_00c31730*)((int)(self)))->FUN_00c31730()));
        t1017 = (int)(((int)(*(int*)((char*)(((int)FUN_01002bd0())) + 48))) + (int)44);
        t1016 = (int)(*(int*)((char*)(t1017)));
        if (t1016 != (int)*(int*)((char*)(t1017) + 4)) {
            do {
                t1018 = (int)(*(int*)((char*)(t1016)));
                if (t1018 != t1011) {
                    t13 = (int)(t13 + ((int)FUN_00c702f0((unsigned int)(t1018))));
                }
                t1016 = (int)(t1016 + (int)4);
            } while (t1016 != (int)*(int*)((char*)(t1017) + 4));
        }
        return (float)(((t13) * 0.125f));
    }
    t11 = (double)(((int)(((int)((C_00c317a0*)((int)(self)))->FUN_00c317a0()) + (int)1)));
    return (float)(t11 + t11);
}
