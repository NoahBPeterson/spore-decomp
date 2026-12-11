// 0x00e3a8f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e39ab0/s00e39ab0.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00e3a730 { int FUN_00e3a730(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00e3a8f0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    int t1010;
    int t1014;
    int t1019;
    int t1023;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 480) == (int)731352134) {
        t1003 = (int)(*(int*)((char*)(t1002) + 392));
        t1004 = (int)(*(int*)((char*)(t1003) - 4));
        do {
            if (t1004 != (int)0) {
                if ((int)*(int*)((char*)(t1004) + 240) != (int)0) {
                    t1006 = (int)(*(int*)((char*)(t1004) + 228));
                    break;
                }
            }
            t1006 = (int)((int)0);
        } while (0);
        _ReadWriteBarrier();
        if (t1006 != (int)(-1540984053)) {
            ((C_00e3a730*)((int)(self)))->FUN_00e3a730((unsigned int)((int)(-1540984053)), (unsigned int)((int)0));
        }
        if (t1006 != (int)(-1386870772)) {
            t1010 = (int)(t1002);
            ((C_00e3a730*)(t1010))->FUN_00e3a730((unsigned int)((int)(-1386870772)), (unsigned int)((int)0));
        }
        if (t1006 != (int)(-148921583)) {
            t1014 = (int)(t1002);
            ((C_00e3a730*)(t1014))->FUN_00e3a730((unsigned int)((int)(-148921583)), (unsigned int)((int)0));
        }
        if (t1006 != (int)(-1095423797)) {
            t1019 = (int)(t1002);
            ((C_00e3a730*)(t1019))->FUN_00e3a730((unsigned int)((int)(-1095423797)), (unsigned int)((int)0));
        }
        t1023 = (int)(t1002);
        ((C_00e3a730*)(t1023))->FUN_00e3a730((unsigned int)((int)766958291), (unsigned int)((int)0));
    }
    return;
}
