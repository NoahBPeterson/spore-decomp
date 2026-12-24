// 0x00ac03f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ac0180/s00ac0180.cpp, src/game/SPGonzago/InteractionTarget.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00abe9b0 { void FUN_00abe9b0(); };

struct il2c_R { int m0; int m1; il2c_R(int a0, int a1) : m0(a0), m1(a1) {} };
struct il2c_w1 { int x; };
il2c_R __cdecl FUN_00ac03f0(int a8, il2c_w1 a12, int a16, int a20, int a24)
{
    int t1002;
    int t1004;
    int t1005;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1016;
    int t1017;
    int t1018;
    t1002 = (int)((int)(a8));
    t1004 = (int)(((int)((int)(a16))) + ((int)((int)(a20))));
    _ReadWriteBarrier();
    t1005 = (int)((int)(a12.x));
    _ReadWriteBarrier();
    if (t1004 != ((int)(t1005 + t1002))) {
        t1009 = (int)(*(int*)((char*)(((int)((int)(a24))))));
        for (;;) {
            t1012 = (int)(*(int*)((char*)(t1002)));
            t1013 = (int)(t1005);
            t1014 = (int)((unsigned int)(t1013) >> (int)7);
            t1016 = (int)(t1005);
            t1017 = (int)(t1016 & (int)127);
            if ((int)*(int*)((char*)(((int)(*(int*)((char*)(t1012) + (t1014)*4)))) + (t1017)*8 + 4) != t1009) {
                int x8;
                t1018 = (int)((int)&x8);
                ((C_00abe9b0*)(t1018))->FUN_00abe9b0();
                t1005 = (int)((int)(a12.x));
                t1002 = (int)((int)(x8));
                _ReadWriteBarrier();
                if (t1004 != ((int)(t1005 + t1002))) {
                    continue;
                }
            }
            break;
        }
    }
    return il2c_R((t1002), (t1005));
}
