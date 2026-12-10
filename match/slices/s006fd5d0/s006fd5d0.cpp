// 0x006fd5d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006fd520/s006fd520.cpp, src/game/SPEngine/_at_006f0000.cpp.
struct C_006fcdc0 { void FUN_006fcdc0(unsigned int, unsigned int); };
struct C_006fd520 { void FUN_006fd520(unsigned int); };
extern "C" void __cdecl FUN_006fd990(...);
struct C_00777840 { bool FUN_00777840(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0093a6c0(...);
extern "C" void __cdecl FUN_0093a780(...);

extern "C" bool __fastcall FUN_006fd5d0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1004;
    int t1005;
    bool t1008;
    int t1024;
    int t1031;
    int t1032;
    int v_l4;
    int t1033;
    int t1037;
    int t1050;
    int t1056;
    int t1057;
    int t1058;
    int t1062;
    t1004 = (int)((int)(a4));
    t1005 = (int)((int)(self));
    t1008 = (bool)((C_00777840*)(((int)(t1005))))->FUN_00777840((unsigned int)(t1004), (unsigned int)(((int)((int)(a8)))), (unsigned int)(((int)((int)(a12)))));
    if ((unsigned char)(t1008) == (unsigned char)0) {
        return (bool)((unsigned char)(t1008));
    }
    FUN_0093a6c0((unsigned int)(t1004), (unsigned int)(((int)((int)&a8))), (unsigned int)((int)1));
    if ((unsigned char)(a8) != (unsigned char)255) {
        do {
            FUN_0093a780((unsigned int)(t1004), (unsigned int)(((int)((int)&a4))), (unsigned int)((int)1), (unsigned int)((int)0));
            t1024 = (int)((unsigned char)(a8));
            ((C_006fd520*)(((int)(((int)(t1005 + ((int)(((int)(t1024 + ((int)(t1024 << (int)2)))) << (int)2)))) + (int)72))))->FUN_006fd520((unsigned int)(((int)((int)(a4)))));
            t1031 = (int)((int)(a4));
            if (t1031 > (int)0) {
                t1032 = (int)((int)0);
                v_l4 = (int)(t1031);
                do {
                    t1033 = (int)((unsigned char)(a8));
                    t1037 = (int)(((int)(*(int*)((char*)(t1005) + (((int)(t1033 + ((int)(t1033 << (int)2)))))*4 + 72))) + t1032);
                    ((C_006fcdc0*)(((int)(t1037))))->FUN_006fcdc0((unsigned int)(t1004), (unsigned int)(((int)((int)(a12)))));
                    FUN_0093a6c0((unsigned int)(t1004), (unsigned int)(t1037), (unsigned int)((int)1));
                    t1032 = (int)(t1032 + (int)28);
                    v_l4 = (int)(v_l4 - (int)1);
                } while (v_l4 != (int)0);
            }
            FUN_0093a780((unsigned int)(t1004), (unsigned int)(((int)((int)&a4))), (unsigned int)((int)1), (unsigned int)((int)0));
            t1050 = (int)((unsigned char)(a8));
            ((C_006fd520*)(((int)(((int)(t1005 + ((int)(((int)(t1050 + ((int)(t1050 << (int)2)))) << (int)2)))) + (int)392))))->FUN_006fd520((unsigned int)(((int)((int)(a4)))));
            t1056 = (int)((int)(a4));
            if (t1056 > (int)0) {
                t1057 = (int)((int)0);
                v_l4 = (int)(t1056);
                do {
                    t1058 = (int)((unsigned char)(a8));
                    t1062 = (int)(((int)(*(int*)((char*)(t1005) + (((int)(t1058 + ((int)(t1058 << (int)2)))))*4 + 392))) + t1057);
                    ((C_006fcdc0*)(((int)(t1062))))->FUN_006fcdc0((unsigned int)(t1004), (unsigned int)(((int)((int)(a12)))));
                    FUN_0093a6c0((unsigned int)(t1004), (unsigned int)(t1062), (unsigned int)((int)1));
                    t1057 = (int)(t1057 + (int)28);
                    v_l4 = (int)(v_l4 - (int)1);
                } while (v_l4 != (int)0);
            }
            FUN_0093a6c0((unsigned int)(t1004), (unsigned int)(((int)((int)&a8))), (unsigned int)((int)1));
        } while ((unsigned char)(a8) != (unsigned char)255);
    }
    FUN_006fd990((unsigned int)(t1005));
    return (bool)((true));
}
