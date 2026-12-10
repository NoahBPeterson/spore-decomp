// 0x010cf850: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010cea90/s010cea90.cpp, src/game/Havok/_at_010c0000.cpp.
extern "C" unsigned char g_014a4488[];
extern "C" void __cdecl FUN_0107f4a0(...);

extern "C" int __fastcall FUN_010cf850(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int t1018;
    int t1021;
    t1004 = (int)((int)(self));
    *(int*)((char*)(t1004) + 8) = (int)((int)(a16));
    t1006 = (int)(t1004 + (int)12);
    int& t1006_r = t1006;
    *(unsigned short*)((char*)(t1004) + 6) = (unsigned short)((int)1);
    *(int*)((char*)(t1004)) = (int)((int)g_014a4488);
    t1007 = (int)(t1006_r + (int)12);
    *(int*)((char*)(t1006_r)) = (int)(t1007);
    *(int*)((char*)(t1006_r) + 4) = (int)((int)0);
    *(int*)((char*)(t1006_r) + 8) = (int)((int)(-2147483644));
    t1008 = (int)(*(int*)((char*)((int)(a4))));
    t1010 = (int)(*(int*)((char*)(t1008) + 16));
    t1011 = (int)(*(volatile int*)((char*)(t1006_r) + 8));
    t1012 = (int)(t1011 & (int)1073741823);
    if (t1012 < t1010) {
        t1013 = (int)(t1012 + t1012);
        if (t1010 >= t1013) {
            t1013 = (int)(t1010);
        }
        FUN_0107f4a0((unsigned int)(t1006_r), (unsigned int)(t1013), (unsigned int)((int)2));
    }
    t1017 = (int)((int)0);
    *(int*)((char*)(t1006_r) + 4) = (int)(t1010);
    if (t1010 > (int)0) {
        do {
            t1018 = (int)(*(int*)((char*)(t1006_r)));
            *(unsigned short*)((char*)(t1018) + (t1017)*2) = (unsigned short)((int)65535);
            t1017 = (int)(t1017 + (int)1);
        } while (t1017 < t1010);
    }
    t1021 = (int)(t1004);
    return (int)(t1021);
}
