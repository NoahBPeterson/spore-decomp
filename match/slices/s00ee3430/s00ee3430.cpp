// 0x00ee3430: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ee2860/s00ee2860.cpp, src/game/SPEditors/_at_00ee0000.cpp.
extern "C" unsigned char g_0148a544[];
extern "C" unsigned char g_016c7aa4[];
struct C_0067c830 { void FUN_0067c830(unsigned int); };
struct C_0067c8c0 { int FUN_0067c8c0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067cac0(...);
struct C_006b5060 { void FUN_006b5060(); };
struct C_006b5240 { void FUN_006b5240(); };
struct C_00dfbb60 { int FUN_00dfbb60(); };
extern "C" void __cdecl FUN_00edd310(...);
extern "C" int __cdecl FUN_00edd370(...);
extern "C" void __cdecl FUN_00ee2860(...);
struct C_00ef72a0 { int FUN_00ef72a0(); };
struct C_00f2bd10 { void FUN_00f2bd10(); };

extern "C" void __cdecl FUN_00ee3430(int a4, int a8, int a12)
{
    int t1000;
    int t1001;
    int t1002;
    int t1009;
    int t1010;
    int v_l392[98];
    int t1015;
    int t1016;
    int t1024;
    unsigned char t1027;
    int t1031;
    int t1038;
    int v_l412[5];
    int t1050;
    int t1054;
    int t1058;
    int t1065;
    t1000 = (int)((int)(*(int*)g_016c7aa4));
    t1001 = (int)(*(int*)((char*)(t1000) + 212));
    t1002 = (int)((C_00ef72a0*)(t1001))->FUN_00ef72a0();
    if ((unsigned char)(t1002) == (unsigned char)0) {
        if ((unsigned char)(a12) != (unsigned char)(t1002)) {
            t1009 = (int)(*(int*)((char*)((int)(a8)) + 200));
            t1010 = (int)((int)&v_l392);
            ((C_00f2bd10*)(t1010))->FUN_00f2bd10();
            t1015 = (int)((int)(-1));
            t1016 = (int)((int)0);
            for (;;) {
                if ((int)(a4) != (int)*(int*)((char*)((t1016)*4) + (int)g_0148a544)) {
                    t1016 = (int)(t1016 + (int)1);
                    if ((unsigned int)(t1016) < (unsigned int)12) {
                        continue;
                    }
                } else {
                    t1015 = (int)(t1016);
                }
                break;
            }
            FUN_00edd310((unsigned int)((int)((int)&v_l392)), (unsigned int)(t1015), (unsigned int)(t1009));
            t1024 = (int)FUN_00edd370((unsigned int)((int)((int)&v_l392)), (unsigned int)((int)(*(int*)((char*)((int)(a8)) + 204))), (unsigned int)((int)(*(int*)((char*)((int)(a8)) + 208))));
            t1027 = (unsigned char)((unsigned char)(t1024));
            ((C_0067c8c0*)(((int)FUN_0067cac0())))->FUN_0067c8c0((unsigned int)((int)(-132256733)), (unsigned int)((int)0));
            if (t1027 == (unsigned char)0) {
                t1038 = (int)((int)&v_l412);
                ((C_006b5060*)(t1038))->FUN_006b5060();
                FUN_00ee2860((unsigned int)((int)((int)&v_l392)), (unsigned int)((int)0), (unsigned int)((int)((int)&v_l412)));
                ((C_0067c830*)(((int)FUN_0067cac0())))->FUN_0067c830((unsigned int)((int)(-132256733)));
                t1054 = (int)((int)&v_l412);
                ((C_006b5240*)(t1054))->FUN_006b5240();
            }
            t1058 = (int)((int)&v_l392);
            ((C_00dfbb60*)(t1058))->FUN_00dfbb60();
            return;
        }
        t1002 = (int)((C_0067c8c0*)(((int)FUN_0067cac0())))->FUN_0067c8c0((unsigned int)((int)(-132256733)), (unsigned int)((int)0));
    }
    return;
}

