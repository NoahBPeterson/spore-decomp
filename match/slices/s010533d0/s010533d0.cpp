// 0x010533d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010527f0/s010527f0.cpp, src/game/SPGonzago/SPToolStrategies.cpp.
extern "C" void __cdecl FUN_010530f0(...);
struct il2c_bv12 { int d[3]; };

extern "C" unsigned char g_016e0d08[];
struct C_006b55c0 { int FUN_006b55c0(); };
struct C_00c37230 { void FUN_00c37230(unsigned int, unsigned int); };
struct C_00c74400 { int FUN_00c74400(unsigned int); };
struct C_00c74470 { void FUN_00c74470(unsigned int); };
extern "C" int __cdecl FUN_01021260(...);
extern "C" void __cdecl FUN_010531b0(il2c_bv12, unsigned int, unsigned int);
extern "C" int __cdecl FUN_010666a0(...);

extern "C" bool __cdecl FUN_010533d0(int a4)
{
    int t1002;
    int t1004;
    int t1010;
    int t1011;
    int v_l12[3];
    int t1018;
    int t1026;
    int t1031;
    int t1044;
    int t1049;
    t1002 = a4;
    if (*(int*)((char*)t1002 + 1812) != 1) {
        t1004 = (int)FUN_01021260();
        *(int*)((char*)*(int*)g_016e0d08 + 48) = t1002;
        t1010 = 0;
        *(int*)&v_l12[0] = t1010;
        *(int*)&v_l12[1] = t1010;
        *(int*)&v_l12[2] = t1010;
        ((C_00c37230*)t1002)->FUN_00c37230((unsigned int)(int)&v_l12, (unsigned int)(int)&a4);
        if ((unsigned char)(int)((C_00c74400*)t1004)->FUN_00c74400((unsigned int)(int)&v_l12) == (unsigned char)0) {
            ((C_00c74470*)t1004)->FUN_00c74470((unsigned int)(int)&v_l12);
            t1031 = (int)((C_006b55c0*)((int)FUN_010666a0() + 188))->FUN_006b55c0();
            FUN_010531b0((*(il2c_bv12*)(((int)((int)&v_l12)))), (unsigned int)((int)&FUN_010530f0), (unsigned int)(t1031));
            return (bool)true;
        }
        t1049 = (int)((C_006b55c0*)((int)FUN_010666a0() + 208))->FUN_006b55c0();
        FUN_010531b0((*(il2c_bv12*)(((int)((int)&v_l12)))), (unsigned int)((int)&FUN_010530f0), (unsigned int)(t1049));
    }
    return (bool)false;
}
