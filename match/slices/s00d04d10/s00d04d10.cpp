// 0x00d04d10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d04750/s00d04750.cpp.
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_01478e18[];
extern "C" unsigned char g_01478e3c[];
extern "C" unsigned char g_01478e4c[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00d03b10 { int FUN_00d03b10(unsigned int); };
struct C_00d04a60 { void FUN_00d04a60(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00d04d10(char* self, int edx_unused)
{
    int t1005;
    int t1012;
    int t1013;
    int t1018;
    int t1022;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1038;
    int t1042;
    t1005 = (int)(((int)((int)(self))) + (int)36);
    *(int*)((char*)(((int)((int)(self))))) = (int)((int)g_01478e4c);
    *(int*)((char*)(((int)((int)(self)))) + 8) = (int)((int)g_01478e3c);
    *(int*)((char*)(((int)((int)(self)))) + 12) = (int)((int)g_01478e18);
    ((C_00d03b10*)(((int)(t1005))))->FUN_00d03b10((unsigned int)(((int)(*(int*)((char*)(t1005) + 12)))));
    t1012 = (int)((int)0);
    t1013 = (int)(((int)((int)(self))) + (int)228);
    *(int*)((char*)(((int)(t1005 + (int)4)))) = (int)(((int)(t1005 + (int)4)));
    *(int*)((char*)(t1005) + 8) = (int)(((int)(t1005 + (int)4)));
    *(int*)((char*)(t1005) + 12) = (int)(t1012);
    *(unsigned char*)((char*)(t1005) + 16) = (unsigned char)((unsigned char)(t1012));
    *(int*)((char*)(t1005) + 20) = (int)(t1012);
    ((C_009a9600*)(t1013))->FUN_009a9600((unsigned int)(((int)(*(int*)((char*)(t1013) + 12)))));
    t1018 = (int)(*(int*)((char*)(((int)((int)(self)))) + 204));
    if (t1018 != t1012) {
        FUN_00f47380((unsigned int)(t1018));
    }
    t1022 = (int)(*(int*)((char*)(((int)((int)(self)))) + 180));
    if (t1022 != t1012) {
        FUN_00f47380((unsigned int)(t1022));
    }
    ((C_00d04a60*)(((int)(((int)((int)(self))) + (int)156))))->FUN_00d04a60();
    t1030 = (int)(*(int*)((char*)(((int)((int)(self)))) + 136));
    if (t1030 != t1012) {
        t1031 = (int)(*(int*)((char*)(((int)((int)(self)))) + 152));
        t1032 = (int)(*(int*)((char*)(((int)((int)(self)))) + 148));
        t1033 = (int)(*(int*)((char*)(((int)((int)(self)))) + 144));
        t1034 = (int)(*(int*)((char*)(((int)((int)(self)))) + 140));
        *(int*)((char*)(((int)((int)(self)))) + 136) = (int)(t1012);
        FUN_00571db0((unsigned int)(t1030), (unsigned int)(t1034), (unsigned int)(t1033), (unsigned int)(t1032), (unsigned int)(t1031));
    }
    t1038 = (int)(*(int*)((char*)(((int)((int)(self)))) + 96));
    if (t1038 != t1012) {
        FUN_00f47380((unsigned int)(t1038));
    }
    t1042 = (int)(*(int*)((char*)(((int)((int)(self)))) + 72));
    if (t1042 != t1012) {
        FUN_00f47380((unsigned int)(t1042));
    }
    ((C_00d03b10*)(((int)(t1005))))->FUN_00d03b10((unsigned int)(((int)(*(int*)((char*)(t1005) + 12)))));
    *(int*)((char*)(((int)((int)(self)))) + 12) = (int)((int)g_013eb938);
    *(int*)((char*)(((int)((int)(self)))) + 8) = (int)((int)g_013eb394);
    *(int*)((char*)(((int)((int)(self))))) = (int)((int)g_013ef094);
    return;
}
