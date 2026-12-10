// 0x00634640: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00634490/s00634490.cpp, src/game/SPEditors/SPPlayModeTokenTranslator.cpp.
extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_015fd918[];
struct C_006a25a0 { int FUN_006a25a0(unsigned int); };

static void FUN_00634640(int t1006)
{
    int v_l4;
    int t1003;
    int t1007;
    int t1015;
    int t1017;
    int t1018;
    int t1020;
    int t1023;
    t1003 = (int)((C_006a25a0*)(((int)((int)(*(int*)g_015fd918)))))->FUN_006a25a0((unsigned int)((int)102459318));
    t1007 = (int)(*(int*)((char*)(t1006)));
    v_l4 = (int)(((int)((unsigned short)(((short)((signed char)(((unsigned char)(((int)(((int)((unsigned char)(t1003)) != (int)((int)0)) ? (int)((int)211) : (int)((int)0))) + (unsigned char)92)))))))));
    if (t1007 != (int)*(int*)((char*)(t1006) + 4)) {
        t1015 = (int)((int)(*(int*)g_013cc480));
        t1017 = (int)((int)(-2));
        do {
            t1018 = (int)(*(unsigned short*)((char*)(t1007)));
            if ((unsigned short)(t1018) != (unsigned short)92) {
                if ((unsigned short)(t1018) != (unsigned short)47) {
                    t1007 = (int)(t1007 + (int)2);
                    continue;
                }
            }
            *(unsigned short*)((char*)(t1007)) = (unsigned short)(((unsigned short)((unsigned short)(v_l4))));
            t1007 = (int)(t1007 + (int)2);
            if (t1007 == (int)*(int*)((char*)(t1006) + 4)) {
                break;
            }
            for (;;) {
                t1020 = (int)(*(unsigned short*)((char*)(t1007)));
                if ((unsigned short)(t1020) == (unsigned short)92 || (unsigned short)(t1020) == (unsigned short)47) {
                    t1023 = (int)(((int)(((int)(*(volatile int*)((char*)(t1006) + 4))) - t1007)) >> (int)1);
                    ((void (__cdecl*)(int, int, int))(t1015))((int)(t1007), (int)(((int)(t1007 + (int)2))), (int)(((int)(t1023 + t1023))));
                    *(int*)((char*)(t1006) + 4) += t1017;
                    if (t1007 != (int)*(int*)((char*)(t1006) + 4)) {
                        continue;
                    }
                }
                break;
            }
        } while (t1007 != (int)*(int*)((char*)(t1006) + 4));
    }
    return;
}

extern "C" void __cdecl il2c_caller_00634640(int t1006)
{
    FUN_00634640(t1006);
}

