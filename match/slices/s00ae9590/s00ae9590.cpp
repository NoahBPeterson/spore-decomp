// 0x00ae9590: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ae9490/s00ae9490.cpp.
extern "C" unsigned char g_016c7aa4[];
extern "C" unsigned char g_016e0d08[];
extern "C" int __cdecl FUN_00685520(...);
struct C_00b3d2a0 { int FUN_00b3d2a0(); };
struct C_00ba9370 { int FUN_00ba9370(unsigned int); };
struct C_00c30f90 { int FUN_00c30f90(); };
extern "C" int __cdecl FUN_01021300(...);
struct C_010407c0 { int FUN_010407c0(); };
extern "C" int __cdecl FUN_010407c0(...);
struct C_010407d0 { int FUN_010407d0(unsigned int); };

extern "C" void __cdecl FUN_00ae9590(int a4)
{
    int t1001;
    int t1002;
    int t1006;
    int t1007;
    int t1013;
    int t1014;
    float t1017;
    int t1018;
    int t1019;
    int t1022;
    float t1023;
    int t1024;
    int t1027;
    int t1029;
    int t1030;
    int t1033;
    int t1034;
    int t1037;
    int t1038;
    int t1039;
    t1001 = (int)(*(int*)((char*)((int)(a4)) + 60));
    if (t1001 != (int)1338018462) {
        if (t1001 == (int)2143301564) {
            t1002 = (int)(*(int*)((char*)((int)(a4)) + 24));
            t1007 = (int)((C_00ba9370*)(((int)((C_00b3d2a0*)((int)(a4)))->FUN_00b3d2a0())))->FUN_00ba9370((unsigned int)(t1002));
            t1014 = (int)((C_010407d0*)(((int)FUN_010407c0())))->FUN_010407d0((unsigned int)(t1007));
            t1017 = (float)(t1014);
            t1018 = (int)((int)(*(int*)g_016e0d08));
            *(float*)((char*)(t1018) + 64) = (float)(t1017);
        }
    } else {
        t1019 = (int)((C_010407c0*)((int)(a4)))->FUN_010407c0();
        t1022 = (int)((int)(*(int*)g_016e0d08));
        t1023 = (float)(*(int*)((char*)(t1019) + 144));
        *(float*)((char*)(t1022) + 64) = (float)(t1023);
    }
    t1024 = (int)FUN_00685520((unsigned int)((int)2));
    if ((unsigned char)(t1024) != (unsigned char)0) {
        t1027 = (int)((int)(*(int*)g_016c7aa4));
        t1029 = (int)(*(int*)((char*)(t1027) + 124));
        t1030 = (int)FUN_01021300();
        t1033 = (int)(t1030);
        t1034 = (int)((C_00c30f90*)(t1033))->FUN_00c30f90();
        t1037 = (int)(*(int*)((char*)(t1034)));
        *(int*)((char*)(t1029) + 20) = (int)(t1037);
        t1038 = (int)(*(int*)((char*)(t1034) + 4));
        *(int*)((char*)(t1029) + 24) = (int)(t1038);
        t1039 = (int)(*(int*)((char*)(t1034) + 8));
        *(int*)((char*)(t1029) + 28) = (int)(t1039);
        *(int*)((char*)(t1029) + 32) = (int)((int)(-1));
    }
    return;
}

