// 0x00aecf90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00aecf90/s00aecf90.cpp.
extern "C" unsigned char g_016e0d08[];
struct C_00ae9500 { int FUN_00ae9500(unsigned int, unsigned int, unsigned int); };
struct C_00aebe90 { int FUN_00aebe90(unsigned int); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d3e0(...);
extern "C" int __cdecl FUN_00b3d4a0(...);
struct C_00ba6d80 { int FUN_00ba6d80(unsigned int); };
struct C_00ba6dc0 { int FUN_00ba6dc0(unsigned int); };
struct C_00ba9370 { int FUN_00ba9370(unsigned int); };
struct C_00c77bf0 { void FUN_00c77bf0(unsigned int); };
struct C_00dd6d10 { void FUN_00dd6d10(unsigned int, unsigned int); };
struct C_00f67d90 { int FUN_00f67d90(); };
struct C_01045a60 { void FUN_01045a60(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01046fc0(...);

extern "C" void __fastcall FUN_00aecf90(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t1023;
    int t1026;
    int t1033;
    int t1038;
    int t1041;
    int t1047;
    int t1050;
    int t1067;
    t1005 = (int)((int)(self));
    ((C_00c77bf0*)((int)((C_00f67d90*)((int)FUN_00b3d300()))->FUN_00f67d90()))->FUN_00c77bf0((unsigned int)((int)92236422));
    t1023 = (int)((C_00ae9500*)((int)FUN_00b3d4a0()))->FUN_00ae9500((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)0));
    t1026 = (int)(t1023);
    if (t1026 != (int)0) {
        t1023 = (int)((C_00ba9370*)((int)FUN_00b3d2a0()))->FUN_00ba9370((unsigned int)((int)(a4)));
        if (t1023 != (int)0) {
            t1033 = (int)((int)(*(int*)g_016e0d08));
            *(int*)((char*)(t1033) + 28) = (int)(t1023);
            t1038 = (int)((C_00ba6d80*)((int)FUN_00b3d2a0()))->FUN_00ba6d80((unsigned int)((int)(a8)));
            t1041 = (int)((int)(*(int*)g_016e0d08));
            *(int*)((char*)(t1041) + 16) = (int)(t1038);
            t1047 = (int)((C_00ba6dc0*)((int)FUN_00b3d2a0()))->FUN_00ba6dc0((unsigned int)((int)(*(int*)((char*)(t1026) + 52))));
            t1050 = (int)((int)(*(int*)g_016e0d08));
            *(int*)((char*)(t1050) + 12) = (int)(t1047);
            ((C_01045a60*)((int)FUN_01046fc0()))->FUN_01045a60((unsigned int)((int)(*(int*)((char*)(t1026) + 16))), (unsigned int)((int)0));
            ((C_00dd6d10*)((int)FUN_00b3d3e0()))->FUN_00dd6d10((unsigned int)((int)(*(int*)((char*)(t1026) + 20))), (unsigned int)((int)0));
            t1067 = (int)(t1005);
            t1023 = (int)((C_00aebe90*)(t1067))->FUN_00aebe90((unsigned int)(t1026));
        }
    }
    return;
}
