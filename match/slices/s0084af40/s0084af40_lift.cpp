// 0x0084af40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0084af40/s0084af40.cpp, src/game/UTFSpore_Win32/EAIME.cpp.
struct C_004f6510 { void FUN_004f6510(unsigned int); };
struct C_00999fb0 { void FUN_00999fb0(unsigned int); };

extern "C" void __fastcall FUN_0084af40(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    int t1008;
    int t1009;
    int t1013;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 36));
    if (t1003 == (int)*(int*)((char*)(t1002) + 40)) {
        *(int*)((char*)(t1002)) = (int)((int)0);
        *(int*)((char*)(t1002) + 4) = (int)((int)0);
        return;
    }
    t1006 = (int)(((int)(*(volatile int*)((char*)(t1002) + 40))) - (int)*(int*)((char*)(t1002) + 36));
    t1008 = (int)(t1006 >> (int)4);
    C_00999fb0* __restrict er1 = (C_00999fb0*)(t1002 + (int)56);
    *(int*)((char*)(t1002) + 4) = (int)(t1008);
    er1->FUN_00999fb0((unsigned int)(t1008));
    t1013 = (int)((int)0);
    if ((unsigned int)*(int*)((char*)(t1002) + 4) > (unsigned int)(t1013)) {
        t1016 = (int)((int)0);
        do {
            t1017 = (int)(*(int*)((char*)(t1002) + 36));
            t1020 = (int)(t1017 + t1016);
            if (((int)(*(int*)((char*)(t1020)))) == ((int)(*(int*)((char*)(t1020) + 4))) || (t1021 = (int)(((int)(*(int*)((char*)(t1020) + 4))) - ((int)(*(int*)((char*)(t1020))))), t1022 = (int)(t1021 >> (int)1), (unsigned short)*(unsigned short*)((char*)(((int)(*(int*)((char*)(t1020))))) + (t1022)*2) != (unsigned short)0)) {
                t1023 = (int)(t1020);
                ((C_004f6510*)(t1023))->FUN_004f6510((unsigned int)((int)0));
            }
            *(int*)((char*)(((int)(*(int*)((char*)(t1002) + 56)))) + (t1013)*4) = (int)(((int)(*(int*)((char*)(t1020)))));
            t1013 = (int)(t1013 + (int)1);
            t1016 = (int)(t1016 + (int)16);
        } while ((unsigned int)(t1013) < (unsigned int)*(int*)((char*)(t1002) + 4));
    }
    *(int*)((char*)(t1002)) = (int)(((int)(*(int*)((char*)(t1002) + 56))));
    return;
}
