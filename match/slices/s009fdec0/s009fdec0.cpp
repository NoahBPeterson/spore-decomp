// 0x009fdec0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009fdb00/s009fdb00.cpp, src/game/SPCreatureAnim/parts_caps.cpp.
extern "C" unsigned char g_01448854[];
extern "C" unsigned char g_014f9174[];
extern "C" unsigned char g_01550b84[];
extern "C" unsigned char g_0166c074[];
extern "C" void __cdecl FUN_0052df30(...);
struct C_00838320 { int FUN_00838320(unsigned int); };
extern "C" int __cdecl FUN_00932e80(...);
struct C_009fd950 { int FUN_009fd950(unsigned int); };
struct C_00e5c780 { void FUN_00e5c780(unsigned int, unsigned int); };
extern "C" void __stdcall FUN_011e0912(unsigned int, unsigned int);

extern "C" void __fastcall FUN_009fdec0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1003;
    int t1006;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1018;
    int t1022;
    int t1033;
    int t1034;
    int t1038;
    int t1039;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 12));
    if (!(*(float*)g_01550b84 >= (float)*(float*)((char*)(t1001) + 28))) {
        int x4;
        int v_l20;
        t1003 = (int)((int)(a4));
        t1006 = (int)((int)(*(int*)g_0166c074));
        t1008 = (int)((C_00838320*)(t1003))->FUN_00838320((unsigned int)((int)2));
        t1011 = (int)(t1008);
        t1012 = (int)(*(int*)((char*)(t1011) + 4));
        t1013 = (int)FUN_00932e80((unsigned int)(t1012), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
        t1018 = (int)(t1006);
        *(int*)&(x4) = (int)(t1013);
        ((C_00e5c780*)(t1018))->FUN_00e5c780((unsigned int)(((int)((int)&v_l20))), (unsigned int)(((int)((int)&x4))));
        t1022 = (int)(v_l20);
        if (t1022 == ((int)(t1006 + (int)4))) {
            int v_l16[4];
            FUN_0052df30((unsigned int)(((int)((int)&v_l16))), (unsigned int)((int)g_01448854), (unsigned int)(((int)(*(int*)((char*)(t1011) + 4)))));
            FUN_011e0912((unsigned int)(((int)((int)&v_l16))), (unsigned int)((int)g_014f9174));
        }
        t1033 = (int)(*(int*)((char*)(t1011)));
        t1034 = (int)FUN_00932e80((unsigned int)(t1033), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
        t1038 = (int)(t1006);
        *(int*)&(x4) = (int)(t1034);
        t1039 = (int)((C_009fd950*)(t1038))->FUN_009fd950((unsigned int)(((int)((int)&x4))));
        *(int*)((char*)(t1039)) = (int)(((int)(*(int*)((char*)(t1022) + 20))));
        *(int*)((char*)(t1039) + 4) = (int)(((int)(*(int*)((char*)(t1022) + 24))));
    }
    return;
}
