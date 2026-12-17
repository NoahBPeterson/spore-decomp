// 0x009e4170: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009e3580/s009e3580.cpp, src/game/SPCreatureAnim/gait_record.cpp.
extern "C" unsigned char g_015515dc[];
struct C_009dbc60 { void FUN_009dbc60(unsigned int); };
extern "C" void __stdcall FUN_009e1370(unsigned int);
struct C_009e22f0 { void FUN_009e22f0(unsigned int); };

extern "C" void __cdecl FUN_009e4170(int a4, int a8, int a12)
{
    int t1001;
    char* t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1018;
    char* __restrict rp_a4 = (char*)(a4);
    char* __restrict rp_a12 = (char*)(a12);
    t1001 = (int)((int)0);
    if ((unsigned int)(a8) > (unsigned int)(t1001)) {
        t1006 = rp_a4;
        do {
            if (t1006 != 0) {
                char* il2c_mp1 = (char*)(t1006) + 16;
                *(int*)(il2c_mp1) = (int)(t1001);
                *(int*)(il2c_mp1 + 4) = (int)(t1001);
                *(float*)((char*)(t1006)) = *(float*)(rp_a12);
                *(int*)(il2c_mp1 + 8) = (int)(t1001);
                t1009 = (int)((int)(a12) + (int)4);
                t1010 = (int)(((int)t1006 + (int)(24)) + (int)(-20));
                t1011 = (int)(t1010);
                char* il2c_mp2 = (char*)(t1006) + 36;
                *(int*)(il2c_mp2) = (int)(t1001);
                *(int*)(il2c_mp2 + 4) = (int)(t1001);
                *(int*)(il2c_mp2 + 8) = (int)(t1001);
                ((C_009dbc60*)(t1011))->FUN_009dbc60((unsigned int)(t1009));
                FUN_009e1370((unsigned int)(t1009));
                if ((int)(*(int*)g_015515dc) != t1001) {
                    t1018 = (int)(t1010);
                    ((C_009e22f0*)(t1018))->FUN_009e22f0((unsigned int)(t1009));
                }
            }
            a8 = (int)(a8 - (int)1);
            t1006 = t1006 + (164);
        } while ((unsigned int)(a8) > (unsigned int)(t1001));
    }
    return;
}
