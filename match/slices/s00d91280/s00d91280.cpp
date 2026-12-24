// 0x00d91280: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d90640/s00d90640.cpp, src/game/SPGonzago/SPCitizenBehaviorTree.cpp.
extern "C" unsigned char g_01601760[];
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
struct C_00c12190 { int FUN_00c12190(unsigned int, unsigned int, unsigned int); };
struct C_00c12310 { void FUN_00c12310(unsigned int, unsigned int, unsigned int); };
struct C_00c12400 { int FUN_00c12400(unsigned int); };
struct C_00c42e20 { int FUN_00c42e20(); };

extern "C" bool __cdecl FUN_00d91280(int a4, int a8, int a12, int a16, int a20, int a24)
{
    bool t1007;
    int t1010;
    int t1014;
    int t1015;
    int t1023;
    int t1025;
    int t1030;
    bool t1035;
    int t1039;
    if (((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4024)))) + 2628))) != (int)*(int*)((char*)((int)(a24)) + 4)) {
        t1007 = false;
        return (bool)(t1007);
    }
    t1010 = (int)((C_00c42e20*)(((int)((int)(a4) + (int)192))))->FUN_00c42e20();
    if ((unsigned char)(t1010) != (unsigned char)0) {
        if ((unsigned char)*(unsigned char*)((char*)((int)(a24))) != (unsigned char)0) {
            *(unsigned char*)((char*)((int)(a24))) = (unsigned char)((int)0);
            ((C_00c12310*)(((int)((int)(a4)))))->FUN_00c12310((unsigned int)(((int)(((int)((C_00a68fb0*)(((int)((int)g_01601760))))->FUN_00a68fb0((unsigned int)((int)3))) + (int)85844067))), (unsigned int)((int)(-1)), (unsigned int)((int)0));
            t1023 = (int)((int)2);
            do {
                t1025 = (int)((C_00a68fb0*)(((int)((int)g_01601760))))->FUN_00a68fb0((unsigned int)((int)3));
                t1030 = (int)((C_00c12190*)(((int)((int)(a4)))))->FUN_00c12190((unsigned int)(((int)(t1025 + (int)85844067))), (unsigned int)((int)0), (unsigned int)((int)(-1)));
                t1023 = (int)(t1023 - (int)1);
                *(volatile int*)((char*)((int)(a24)) + 8) = (int)(t1030);
            } while (t1023 != (int)0);
        } else {
            t1039 = (int)((C_00c12400*)(((int)((int)(a4)))))->FUN_00c12400((unsigned int)(((int)(*(int*)((char*)((int)(a24)) + 8)))));
            if ((unsigned char)(t1039) != (unsigned char)0) {
                t1007 = false;
                return (bool)(t1007);
            }
        }
    }
    return (bool)((true));
}
