// 0x00ee2860: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ee2860/s00ee2860.cpp, src/game/SPEditors/_at_00ee0000.cpp.
extern "C" unsigned char g_0148a6a0[];
extern "C" unsigned char g_016c7aa4[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_006b5060 { void FUN_006b5060(); };
struct C_006b5240 { void FUN_006b5240(); };
struct C_006b54b0 { void FUN_006b54b0(unsigned int, unsigned int, unsigned int); };
struct C_006b55c0 { int FUN_006b55c0(); };

extern "C" void __cdecl FUN_00ee2860(int a4, int a8, int a12)
{
    int t1002;
    int t1003;
    int t1007;
    int t1012;
    int t1013;
    int t46;
    int t53;
    int t50;
    int t51;
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    int t1024;
    int t18;
    int t1031;
    int t1034;
    int t1035;
    int t1036;
    int t26;
    int t52;
    int t47;
    int t45;
    int t1046;
    t1002 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 124));
    if (t1002 != (int)0) {
        int v_l20[5];
        t1003 = (int)((int)&v_l20);
        ((C_006b5060*)(t1003))->FUN_006b5060();
        t1007 = (int)((int)&v_l20);
        ((C_006b54b0*)(t1007))->FUN_006b54b0((unsigned int)((int)562372286), (unsigned int)((int)131666038), (unsigned int)((int)0));
        t1012 = (int)(*(int*)((char*)((int)(a4)) + 388));
        if (t1012 > (int)(-1)) {
            if ((unsigned int)(t1012) < (unsigned int)26) {
                t1013 = (int)((int)&v_l20);
                t46 = (int)((int)0);
                if (t1012 == (int)21) {
                    t53 = (int)((int)(-217021694));
                    t50 = (int)((int)132937305);
                    ((C_006b54b0*)(t1013))->FUN_006b54b0((unsigned int)(t53), (unsigned int)(t50), (unsigned int)(t46));
                } else {
                    t51 = (int)(*(int*)((char*)((t1012)*4) + (int)g_0148a6a0));
                    t53 = (int)((int)562372286);
                    ((C_006b54b0*)(t1013))->FUN_006b54b0((unsigned int)(t53), (unsigned int)(t51), (unsigned int)(t46));
                }
            }
        }
        t1018 = (int)((int)&v_l20);
        t1019 = (int)((C_006b55c0*)(t1018))->FUN_006b55c0();
        t1022 = (int)(t1019);
        if ((unsigned short)*(unsigned short*)((char*)(t1019)) != (unsigned short)0) {
            do {
                t1022 = (int)(t1022 + (int)2);
            } while ((unsigned short)*(unsigned short*)((char*)(t1022)) != (unsigned short)0);
        }
        t1023 = (int)(t1022 - t1019);
        t1024 = (int)(t1023 >> (int)1);
        t18 = (int)(t1024 * (int)2);
        ((C_00423650*)(((int)(t1002 + (int)52))))->FUN_00423650((unsigned int)(t1019), (unsigned int)(((int)(t1019 + t18))));
        if ((int)(a8) != (int)0) {
            t1031 = (int)((C_006b55c0*)((int)(a8)))->FUN_006b55c0();
            t1034 = (int)(t1031);
            if ((unsigned short)*(unsigned short*)((char*)(t1031)) != (unsigned short)0) {
                do {
                    t1034 = (int)(t1034 + (int)2);
                } while ((unsigned short)*(unsigned short*)((char*)(t1034)) != (unsigned short)0);
            }
            t1035 = (int)(t1034 - t1031);
            t1036 = (int)(t1035 >> (int)1);
            t26 = (int)(t1036 * (int)2);
            ((C_00423650*)(((int)(t1002 + (int)36))))->FUN_00423650((unsigned int)(t1031), (unsigned int)(((int)(t1031 + t26))));
            t52 = (int)((int)131666231);
            t47 = (int)((int)0);
            ((C_006b54b0*)((int)(a12)))->FUN_006b54b0((unsigned int)((int)562372286), (unsigned int)(t52), (unsigned int)(t47));
        } else {
            t52 = (int)((int)131666233);
            t45 = (int)((int)0);
            ((C_006b54b0*)((int)(a12)))->FUN_006b54b0((unsigned int)((int)562372286), (unsigned int)(t52), (unsigned int)(t45));
        }
        t1046 = (int)((int)&v_l20);
        ((C_006b5240*)(t1046))->FUN_006b5240();
    }
    return;
}
