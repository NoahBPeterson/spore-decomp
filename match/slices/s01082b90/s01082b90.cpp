// 0x01082b90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005bccc0/s005bccc0.cpp, match/slices/s01082350/s01082350.cpp, src/game/Havok/hkWorld.cpp, src/game/SPEditors/SPEditorManipulationStackingSimple.cpp, src/game/SPEditors/SPEditorManipulationTranslateCreature.cpp.
extern "C" unsigned char g_0149dab4[];
struct C_010cc860 { int FUN_010cc860(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_01082b90(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1003;
    int v_l84[20];
    int t1005;
    int t1007;
    int t1009;
    int t1013;
    __declspec(align(16)) int il2c_al = 0;
    t1003 = (int)(*(int*)((char*)((int)(self)) + 124));
    (*(int*)&v_l84[0]) = (int)((int)g_0149dab4);
    (*(int*)&v_l84[16]) = (int)((int)872415232);
    if (t1003 != (int)0) {
        t1005 = (int)(t1003 + (int)8);
    } else {
        t1005 = (int)((int)0);
    }
    t1007 = (int)(*(int*)((char*)((int)(self)) + 120));
    t1009 = (int)(*(int*)((char*)(t1007) + 32));
    t1013 = (int)((int)&v_l84);
    ((C_010cc860*)(t1013))->FUN_010cc860((unsigned int)(((int)(*(int*)((char*)((int)(self)) + 100)))), (unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(t1005), (unsigned int)(t1007), (unsigned int)(t1009), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)));
    return;
}
