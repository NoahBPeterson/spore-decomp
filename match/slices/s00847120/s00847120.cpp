// 0x00847120: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00846280/s00846280.cpp, src/game/UTFSpore_Win32/Parser.cpp.
struct C_00841fd0 { void FUN_00841fd0(); };
struct C_00847060 { int FUN_00847060(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00847120(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1022;
    int t1023;
    t1003 = (int)((int)(self));
    if ((unsigned char)(a4) == (unsigned char)0) {
        t1008 = (int)((C_00847060*)(((int)(((int)(*(int*)((char*)(t1003) + 12))) + (int)108))))->FUN_00847060((unsigned int)(((int)(((int)(*(int*)((char*)(t1003) + 16))) + (int)4))));
        t1011 = (int)(*(int*)((char*)(t1003) + 16));
        t1012 = (int)(*(int*)((char*)(t1008)));
        if (t1011 != t1012) {
            if (t1011 != (int)0) {
                *(int*)((char*)(t1011)) += (int)1;
            }
            *(int*)((char*)(t1008)) = (int)(t1011);
            if (t1012 != (int)0) {
                t1013 = (int)(*(int*)((char*)(t1012)));
                if (t1013 == (int)1) {
                    ((C_00841fd0*)(((int)(t1012))))->FUN_00841fd0();
                    FUN_00f47380((unsigned int)(t1012));
                } else {
                    *(int*)((char*)(t1012)) = (int)(((int)(t1013 - (int)1)));
                }
            }
        }
    }
    t1022 = (int)(*(int*)((char*)(t1003) + 16));
    if (t1022 != (int)0) {
        *(int*)((char*)(t1003) + 16) = (int)((int)0);
        t1023 = (int)(*(int*)((char*)(t1022)));
        if (t1023 == (int)1) {
            ((C_00841fd0*)(((int)(t1022))))->FUN_00841fd0();
            FUN_00f47380((unsigned int)(t1022));
            return;
        }
        *(int*)((char*)(t1022)) = (int)(((int)(t1023 - (int)1)));
    }
    return;
}
