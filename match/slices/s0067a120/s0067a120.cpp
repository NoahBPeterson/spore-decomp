// 0x0067a120: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00679630/s00679630.cpp, src/game/SPEditors/SPAchievements.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00678f70 { void FUN_00678f70(); };
struct C_00679b40 { void FUN_00679b40(unsigned int); };
struct C_00679e50 { void FUN_00679e50(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_0067a120(char* self, int edx_unused)
{
    int t1002;
    int v_l308[77];
    int t1009;
    int t1010;
    int t1022;
    int t1023;
    int t1035;
    t1002 = (int)self;
    if (*(int*)((char*)t1002 + 24) != *(int*)((char*)t1002 + 40)) {
        do {
            ((C_00679b40*)(((int)((int)&v_l308))))->FUN_00679b40((unsigned int)(((int)(*(volatile int*)((char*)(t1002) + 24)))));
            t1009 = *(int*)((char*)t1002 + 24);
            t1010 = t1009 + 308;
            if (t1010 != *(int*)((char*)t1002 + 32)) {
                *(int*)((char*)t1002 + 24) = t1010;
                ((C_00678f70*)t1009)->FUN_00678f70();
            } else {
                ((C_00678f70*)t1009)->FUN_00678f70();
                if (*(int*)((char*)t1002 + 28) != 0) {
                    FUN_00f47380((unsigned int)*(int*)((char*)t1002 + 28));
                }
                t1022 = *(int*)((char*)t1002 + 36) + 4;
                *(int*)((char*)t1002 + 36) = t1022;
                _ReadWriteBarrier();
                t1023 = *(int*)(char*)t1022;
                *(int*)((char*)t1002 + 28) = t1023;
                *(int*)((char*)t1002 + 32) = t1023 + 1232;
                _ReadWriteBarrier();
                *(int*)((char*)t1002 + 24) = (int)(((int)(*(volatile int*)((char*)(t1002) + 28))));
            }
            ((C_00679e50*)t1002)->FUN_00679e50((unsigned int)(int)&v_l308);
            ((C_00678f70*)(int)&v_l308)->FUN_00678f70();
            t1035 = *(int*)((char*)t1002 + 24);
        } while (t1035 != *(int*)((char*)t1002 + 40));
    }
    return;
}
