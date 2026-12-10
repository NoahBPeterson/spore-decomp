// 0x01048d10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" int __cdecl FUN_00921580(...);
extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00ba6430 { int FUN_00ba6430(); };
struct C_00c349e0 { int FUN_00c349e0(); };
extern "C" int __cdecl FUN_01021080(...);
struct C_01044a10 { int FUN_01044a10(unsigned int, unsigned int); };
struct C_01045b90 { void FUN_01045b90(unsigned int, unsigned int); };
struct C_01047850 { int FUN_01047850(unsigned int); };

extern "C" void __fastcall FUN_01048d10(char* self, int edx_unused)
{
    int v_l4;
    int t1002;
    int t1003;
    unsigned char t1009;
    int t1010;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1024;
    unsigned char t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1032;
    int t1036;
    int t1040;
    int t1041;
    int t1042;
    int t1045;
    t1002 = (int)((int)(self));
    t1003 = (int)FUN_01021080();
    if (t1003 == (int)2) {
        t1009 = (unsigned char)((int)0);
        t1010 = (int)FUN_00b3d2a0();
        t1013 = (int)(t1010);
        t1003 = (int)((C_00ba6430*)(t1013))->FUN_00ba6430();
        t1016 = (int)(*(int*)((char*)(t1003) + 8));
        t1017 = (int)(t1003 + (int)4);
        if (t1016 != t1017) {
            do {
                t1018 = (int)(*(int*)((char*)(t1016) + 20));
                t1019 = (int)((C_00c349e0*)(t1018))->FUN_00c349e0();
                if ((unsigned char)(t1019) != (unsigned char)0) {
                    t1009 = (unsigned char)((int)1);
                }
                t1003 = (int)FUN_00921580((unsigned int)(t1016));
                t1016 = (int)(t1003);
            } while (t1016 != t1017);
            if (t1009 != (unsigned char)0) {
                if ((int)*(int*)((char*)(t1002) + 8) != (int)0) {
                    t1024 = (int)(*(volatile int*)((char*)(t1002) + 8));
                    t1025 = (unsigned char)((int)0);
                    _ReadWriteBarrier();
                    *(unsigned char*)&(v_l4) = (unsigned char)(t1025);
                    t1026 = (int)((int)0);
                    if (t1024 == (int)3) {
                        t1025 = (unsigned char)((int)1);
                        *(unsigned char*)&(v_l4) = (unsigned char)(t1025);
                        t1026 = (int)((int)1);
                    }
                    *(int*)((char*)(t1002) + 8) = (int)(t1026);
                    t1027 = (int)(v_l4);
                    t1028 = (int)(t1002);
                    ((C_01044a10*)(t1028))->FUN_01044a10((unsigned int)((int)1), (unsigned int)(t1027));
                    if (t1025 != (unsigned char)0) {
                        if (t1024 == (int)0) {
                            t1032 = (int)(t1002);
                            *(unsigned char*)((char*)(t1002) + 1) = (unsigned char)((int)1);
                            ((C_01047850*)(t1032))->FUN_01047850((unsigned int)((int)1));
                        }
                    } else {
                        t1036 = (int)(t1002);
                        ((C_01045b90*)(t1036))->FUN_01045b90((unsigned int)((int)1), (unsigned int)((int)0));
                    }
                    t1040 = (int)(*(int*)((char*)(t1002) + 8));
                    t1041 = (int)((int)1);
                    if (t1040 == (int)3) {
                        t1041 = (int)(t1040);
                    }
                    t1042 = (int)(t1002);
                    *(int*)((char*)(t1002) + 8) = (int)(t1041);
                    t1003 = (int)((C_01044a10*)(t1042))->FUN_01044a10((unsigned int)((int)1), (unsigned int)((int)1));
                    if (t1040 == (int)0) {
                        t1045 = (int)(t1002);
                        *(unsigned char*)((char*)(t1002) + 1) = (unsigned char)((int)1);
                        t1003 = (int)((C_01047850*)(t1045))->FUN_01047850((unsigned int)((int)1));
                    }
                }
            }
        }
    }
    return;
}
