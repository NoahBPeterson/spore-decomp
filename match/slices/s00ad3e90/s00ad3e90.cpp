// 0x00ad3e90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ad33d0/s00ad33d0.cpp.
struct C_005687d0 { int FUN_005687d0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d4e0(...);
struct C_00bc5040 { void FUN_00bc5040(unsigned int); };

extern "C" void __fastcall FUN_00ad3e90(char* self, int edx_unused)
{
    int t1005;
    int t1016;
    int t1009;
    int t1010;
    int t1014;
    int t1011;
    int t1012;
    int t1013;
    int t1015;
    int t1020;
    int t1021;
    int t1022;
    t1005 = (int)((int)(self));
    t1016 = (int)FUN_00b3d4e0();
    t1009 = (int)(*(int*)((char*)(t1005) + 20));
    t1010 = (int)(*(int*)((char*)(t1009)));
    if (t1010 == (int)0) {
        t1009 = (int)(t1009 + (int)4);
        if ((int)*(int*)((char*)(t1009)) == t1010) {
            do {
                t1009 = (int)(t1009 + (int)4);
            } while ((int)*(int*)((char*)(t1009)) == (int)0);
        }
        t1010 = (int)(*(int*)((char*)(t1009)));
    }
    t1014 = (int)(t1005 + (int)16);
    t1011 = (int)(*(int*)((char*)(t1014) + 8));
    t1012 = (int)(*(int*)((char*)(t1014) + 4));
    t1013 = (int)(*(int*)((char*)(t1012) + (t1011)*4));
    if (t1010 != t1013) {
        do {
            t1015 = (int)(*(int*)((char*)(t1010) + 4));
            ((C_00bc5040*)(t1016))->FUN_00bc5040((unsigned int)(t1015));
            t1010 = (int)(*(int*)((char*)(t1010) + 8));
            if (t1010 == (int)0) {
                do {
                    t1010 = (int)(*(int*)((char*)(t1009) + 4));
                    t1009 = (int)(t1009 + (int)4);
                } while (t1010 == (int)0);
            }
        } while (t1010 != t1013);
    }
    t1020 = (int)(*(int*)((char*)(t1014) + 8));
    t1021 = (int)(*(int*)((char*)(t1014) + 4));
    t1022 = (int)(t1014);
    ((C_005687d0*)(t1022))->FUN_005687d0((unsigned int)(t1021), (unsigned int)(t1020));
    *(int*)((char*)(t1014) + 12) = (int)((int)0);
    return;
}
