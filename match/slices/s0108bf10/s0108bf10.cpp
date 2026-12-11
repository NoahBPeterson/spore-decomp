// 0x0108bf10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0108b2f0/s0108b2f0.cpp, src/game/Havok/_at_01080000.cpp.
extern "C" unsigned char g_0149e1a8[];
struct C_01082590 { void FUN_01082590(); };

extern "C" int __fastcall FUN_0108bf10(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1003;
    int t1006;
    int t1012;
    int t1016;
    int t1017;
    t1003 = (int)((int)0);
    t1006 = (int)((int)(self));
    *(unsigned short*)((char*)(t1006) + 6) = (unsigned short)((int)1);
    *(int*)((char*)(t1006)) = (int)((int)g_0149e1a8);
    *(int*)((char*)(t1006) + 8) = (int)(t1003);
    *(int*)((char*)(t1006) + 12) = (int)((int)(a12));
    char* op1 = (char*)(t1006) + 24;
    *(unsigned char*)(op1) = (unsigned char)(((unsigned char)((unsigned char)(a16))));
    *(unsigned char*)((char*)(t1006) + 25) = (unsigned char)((unsigned char)(t1003));
    *(int*)((char*)(t1006) + 28) = (int)(t1003);
    *(int*)((char*)(t1006) + 32) = (int)(t1003);
    *(int*)((char*)(t1006) + 36) = (int)(t1003);
    *(int*)((char*)(t1006) + 16) = (int)((int)(a4));
    *(int*)((char*)(t1006) + 20) = (int)((int)(a8));
    ((C_01082590*)((int)(a4)))->FUN_01082590();
    t1012 = (int)(*(int*)((char*)(t1006) + 20));
    if (t1012 != t1003) {
        ((C_01082590*)(t1012))->FUN_01082590();
    }
    t1016 = (int)(*(int*)((char*)(t1006) + 12));
    if ((unsigned short)*(unsigned short*)((char*)(t1016) + 4) != (unsigned short)(t1003)) {
        *(unsigned short*)((char*)(t1016) + 6) += (unsigned short)1;
    }
    t1017 = (int)(t1006);
    return (int)(t1017);
}
