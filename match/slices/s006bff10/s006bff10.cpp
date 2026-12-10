// 0x006bff10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006bfda0/s006bfda0.cpp, src/game/UTFSpore_Win32/DatabasePackedFileIndex_v2.cpp.
struct C_006bfda0 { void FUN_006bfda0(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00921580(...);
struct C_009a9600 { void FUN_009a9600(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_006bff10 {
    __forceinline int f() {
        int t1020;
        int t1022;
        int t1023;
        int t1028;
        int t1032;
        t1020 = (int)(*(int*)((char*)this + 12));
        t1022 = (int)((int)0);
        if (t1020 != t1022) {
            do {
                t1023 = (int)(*(int*)((char*)(t1020)));
                ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1023));
                t1028 = (int)(*(int*)((char*)(t1020) + 4));
                FUN_00f47380((unsigned int)(t1020));
                t1020 = (int)(t1028);
            } while (t1028 != t1022);
        }
        t1032 = (int)((int)this + (int)4);
        *(int*)((char*)((int)this) + 12) = (int)(t1022);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1022));
        *(int*)((char*)((int)this) + 20) = (int)(t1022);
        *(int*)((char*)((int)this) + 8) = (int)(t1032);
        return t1032;
    }
};

extern "C" void __fastcall FUN_006bff10(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int t1032;
    t1004 = (int)(*(int*)((char*)((int)(a4)) + 16));
    t1006 = (int)((int)(a4) + (int)12);
    t1008 = (int)((int)(self));
    if (t1004 != t1006) {
        do {
            t1009 = (int)(*(int*)((char*)(t1004) + 28));
            t1010 = (int)(*(int*)((char*)(t1004) + 24));
            t1011 = (int)(*(int*)((char*)(t1004) + 20));
            t1012 = (int)(*(int*)((char*)(t1004) + 16));
            t1013 = (int)(t1008);
            ((C_006bfda0*)(t1013))->FUN_006bfda0((unsigned int)(t1012), (unsigned int)(t1011), (unsigned int)(t1010), (unsigned int)(t1009));
            t1017 = (int)FUN_00921580((unsigned int)(t1004));
            t1004 = (int)(t1017);
        } while (t1004 != t1006);
    }
    t1032 = ((il2c_m1_006bff10*)((int)((int)(a4) + (int)8)))->f();
    *(int*)((char*)(t1032)) = (int)(t1032);
    return;
}

