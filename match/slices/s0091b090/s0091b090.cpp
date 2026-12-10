// 0x0091b090: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0091a680/s0091a680.cpp, src/game/UTFSpore_Win32/EAAddressRep.cpp.
struct C_0091a430 { void FUN_0091a430(); };
struct C_0091a750 { void FUN_0091a750(); };
struct C_0091aeb0 { int FUN_0091aeb0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_0091b090(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1006;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1026;
    t1002 = (int)((int)(self));
    t1004 = (int)(t1002 + (int)32);
    t1006 = (int)(t1004);
    ((C_0091a430*)(t1006))->FUN_0091a430();
    t1010 = (int)(t1004 + (int)16);
    ((C_0091a750*)(t1010))->FUN_0091a750();
    t1014 = (int)(t1004 + (int)4);
    t1015 = (int)(*(int*)((char*)(t1014)));
    if (t1015 != t1014) {
        do {
            t1016 = (int)(t1015);
            t1015 = (int)(*(int*)((char*)(t1015)));
            FUN_00f47380((unsigned int)(t1016));
        } while (t1015 != t1014);
    }
    t1020 = (int)(*(int*)((char*)(t1002) + 8));
    t1021 = (int)(*(int*)((char*)(t1002) + 4));
    t1022 = (int)(t1002);
    ((C_0091aeb0*)(t1022))->FUN_0091aeb0((unsigned int)(t1021), (unsigned int)(t1020));
    *(int*)((char*)(t1002) + 12) = (int)((int)0);
    if ((unsigned int)*(int*)((char*)(t1002) + 8) > (unsigned int)1) {
        t1026 = (int)(*(int*)((char*)(t1002) + 4));
        FUN_00f47380((unsigned int)(t1026));
    }
    return;
}

