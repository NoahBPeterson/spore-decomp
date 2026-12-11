// 0x01082990: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01082350/s01082350.cpp, src/game/Havok/hkWorld.cpp.
extern "C" unsigned char g_0149da34[];
struct C_010cc2c0 { int FUN_010cc2c0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_01082990(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int v_l84[20];
    __declspec(align(16)) int il2c_al = 0;
    t1003 = (int)((int)0);
    (*(int*)&v_l84[16]) = (int)(t1003);
    (*(int*)&v_l84[17]) = (int)(t1003);
    t1006 = (int)(*(int*)((char*)((int)(self)) + 124));
    t1007 = (int)(*(int*)((char*)((int)(self)) + 100));
    t1008 = (int)((int)&v_l84);
    (*(int*)&v_l84[0]) = (int)((int)g_0149da34);
    ((C_010cc2c0*)(t1008))->FUN_010cc2c0((unsigned int)(t1007), (unsigned int)((int)(a4)), (unsigned int)(t1006), (unsigned int)(t1003), (unsigned int)((int)(a8)));
    return;
}
