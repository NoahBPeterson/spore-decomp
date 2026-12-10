// 0x00acf3e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ace5a0/s00ace5a0.cpp, src/game/SPGonzago/SPCityVisualizer.cpp.
extern "C" unsigned char g_01565cec[];
extern "C" unsigned char g_0167a39c[];
extern "C" unsigned char g_0167a3a0[];
extern "C" unsigned char g_0167a3a4[];
extern "C" int __cdecl FUN_00401090(...);
struct C_004df550 { int FUN_004df550(unsigned int); };
struct C_004e0050 { int FUN_004e0050(unsigned int, unsigned int); };
struct C_0060d860 { void FUN_0060d860(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067cb30(...);
struct C_00acebd0 { void FUN_00acebd0(unsigned int, unsigned int); };
struct C_00b23940 { int FUN_00b23940(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c6ace0 { void FUN_00c6ace0(unsigned int); };
struct C_00c6b540 { void FUN_00c6b540(); };
struct C_00c6e200 { void FUN_00c6e200(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_01021260(...);

extern "C" void __fastcall FUN_00acf3e0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1024;
    int t1025;
    int t1032;
    int t1033;
    int t1036;
    int t1037;
    int t1041;
    int t1042;
    float t1046;
    int t1047;
    int t1051;
    int t1058;
    t1004 = (int)((int)(self));
    FUN_01021260();
    t1012 = (int)((C_004e0050*)(((int)FUN_00401090())))->FUN_004e0050((unsigned int)((int)638915405), (unsigned int)((int)0));
    t1016 = (int)(t1012);
    t1017 = (int)(*(int*)((char*)((int)(a4))));
    if (t1017 == (int)(*(int*)g_0167a39c)) {
        t1018 = (int)(*(int*)((char*)((int)(a4)) + 4));
        if (t1018 == (int)(*(int*)g_0167a3a0)) {
            t1019 = (int)(*(int*)((char*)((int)(a4)) + 8));
            if (t1019 == (int)(*(int*)g_0167a3a4)) {
                return;
            }
        }
    }
    t1025 = (int)((C_004df550*)(((int)FUN_00401090())))->FUN_004df550((unsigned int)((int)(a4)));
    t1033 = (int)((C_00b23940*)(((int)FUN_00b3d300())))->FUN_00b23940((unsigned int)((int)(a8)), (unsigned int)(t1025), (unsigned int)((int)1), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    t1036 = (int)(t1033);
    if (t1036 != (int)0) {
        t1037 = (int)(t1036);
        ((C_00c6ace0*)(t1037))->FUN_00c6ace0((unsigned int)((int)1));
        t1041 = (int)(*(int*)((char*)(t1016) + 16));
        *(int*)((char*)(t1036) + 136) = (int)(t1041);
        t1042 = (int)(t1036);
        *(int*)((char*)(t1036) + 240) = (int)((int)0);
        ((C_00c6e200*)(t1042))->FUN_00c6e200((unsigned int)(t1016), (unsigned int)((int)1));
        t1046 = (float)((float)(*(float*)g_01565cec));
        t1047 = (int)(t1036);
        *(float*)((char*)(t1036) + 264) = (float)(t1046);
        ((C_00c6b540*)(t1047))->FUN_00c6b540();
        t1051 = (int)(t1004);
        ((C_00acebd0*)(t1051))->FUN_00acebd0((unsigned int)(t1036), (unsigned int)((int)1));
        ((C_0060d860*)(((int)FUN_0067cb30())))->FUN_0060d860((unsigned int)((int)(-277781589)), (unsigned int)((int)(a4)));
    }
    return;
}

