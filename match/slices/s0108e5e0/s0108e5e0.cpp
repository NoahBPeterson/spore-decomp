// 0x0108e5e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0108e080/s0108e080.cpp, src/game/Havok/_at_01080000.cpp.
extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_016e4174[];
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_0108e5e0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t3;
    int t1009;
    int t1010;
    int t1015;
    int t1016;
    int t1017;
    int t1022;
    int t1023;
    int t1024;
    int t11;
    int t1026;
    int t1031;
    int t1032;
    int t1033;
    int t1038;
    int t1039;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 92));
    t1005 = (int)((int)0);
    t1007 = (int)((int)(*(int*)g_013cc2bc));
    if (t1004 == t1005) {
        t1008 = (int)(*(int*)((char*)(t1003) + 96));
        t3 = (int)(t1008 & (int)(-2147483648));
        if (t3 == (int)0) {
            t1009 = (int)((int)(*(int*)g_016e4174));
            t1010 = (int)((int (__stdcall*)(unsigned int))(t1007))((unsigned int)(t1009));
            t1015 = (int)(((int)(*(int*)((char*)(t1003) + 96))) & (int)1073741823);
            t1016 = (int)(t1015 * (int)4);
            t1017 = (int)(t1010);
            ((C_0107db10*)(t1017))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1003) + 88)))), (unsigned int)(t1016), (unsigned int)((int)20));
        }
        t1022 = (int)(((int)(*(int*)((char*)(t1003) + 96))) & (int)(-1073741824));
        t1023 = (int)(t1022 | (int)(-2147483648));
        *(int*)((char*)(t1003) + 88) = (int)(t1005);
        *(int*)((char*)(t1003) + 92) = (int)(t1005);
        *(int*)((char*)(t1003) + 96) = (int)(t1023);
    }
    if ((int)*(int*)((char*)(t1003) + 104) == t1005) {
        t1024 = (int)(*(int*)((char*)(t1003) + 108));
        t11 = (int)(t1024 & (int)(-2147483648));
        if (t11 == (int)0) {
            t1026 = (int)((int (__stdcall*)(unsigned int))(t1007))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
            t1031 = (int)(((int)(*(int*)((char*)(t1003) + 108))) & (int)1073741823);
            t1033 = (int)(t1026);
            t1032 = (int)(t1031 * (int)4);
            ((C_0107db10*)(t1033))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1003) + 100)))), (unsigned int)(t1032), (unsigned int)((int)20));
        }
        t1038 = (int)(((int)(*(int*)((char*)(t1003) + 108))) & (int)(-1073741824));
        t1039 = (int)(t1038 | (int)(-2147483648));
        *(int*)((char*)(t1003) + 100) = (int)(t1005);
        *(int*)((char*)(t1003) + 104) = (int)(t1005);
        *(int*)((char*)(t1003) + 108) = (int)(t1039);
    }
    return;
}
