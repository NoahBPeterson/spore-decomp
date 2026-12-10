// 0x0068dd10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0068d840/s0068d840.cpp, src/game/SPEngine/_at_00680000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_0067dcd0 { int FUN_0067dcd0(); };
struct C_0068dc00 { void FUN_0068dc00(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_006b22f0(...);

extern "C" void __fastcall FUN_0068dd10(char* self, int edx_unused, int a4, int a8, int a12)
{
    int x4;
    int t1003;
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int v_l16[2];
    int t1012;
    int t1013;
    int v_l8[2];
    int t1014;
    int t1018;
    int t1019;
    int t1020;
    int t1025;
    t1003 = (int)((int)(a4));
    *(int*)((char*)(t1003) + 4) = (int)((int)(a8));
    t1005 = (int)((int)(a12));
    t1006 = (int)(t1005 & (int)(-1073741824));
    if (t1006 == (int)1073741824) {
        *(int*)((char*)(t1003) + 8) = (int)((int)(a12));
    } else {
        *(int*)((char*)(t1003) + 8) = (int)((int)1073807360);
    }
    t1008 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1009 = (int)((unsigned int)((int)(a12)) >> (int)16);
    t1010 = (int)(t1009 & (int)255);
    _ReadWriteBarrier();
    (*(int*)&v_l16[0]) = (int)(t1010);
    *(unsigned char*)&(x4) = (unsigned char)((int)0);
    (*(int*)&v_l16[1]) = (int)(t1008);
    t1012 = (int)((int)&v_l16);
    t1013 = (int)((int)&v_l8);
    t1014 = (int)((int)(self) + (int)8);
    ((C_0068dc00*)(t1014))->FUN_0068dc00((unsigned int)(t1013), (unsigned int)(t1012), (unsigned int)(x4));
    t1018 = (int)((*(int*)&v_l8[0]));
    if ((*(unsigned char*)&v_l8[1]) == (unsigned char)0) {
        *(int*)((char*)(t1018) + 20) += (int)1;
    }
    t1019 = (int)(*(int*)((char*)(t1018) + 20));
    *(int*)((char*)(t1003)) = (int)(t1019);
    t1020 = (int)((C_0067dcd0*)(t1019))->FUN_0067dcd0();
    if (t1020 != (int)0) {
        t1020 = (int)FUN_006b22f0((unsigned int)(t1003));
        if (t1020 != (int)0) {
            do {
                *(int*)((char*)(t1018) + 20) += (int)1;
                t1025 = (int)(*(volatile int*)((char*)(t1018) + 20));
                _ReadWriteBarrier();
                *(int*)((char*)(t1003)) = (int)(t1025);
                t1020 = (int)FUN_006b22f0((unsigned int)(t1003));
            } while (t1020 != (int)0);
        }
    }
    return;
}
