// 0x00a70370: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a6ff50/s00a6ff50.cpp, src/game/Swarm/EffectsWorld.cpp.
extern "C" void __fastcall FUN_00a70370(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    unsigned char t3;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    unsigned char t6;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    unsigned char t9;
    int t1025;
    int t1026;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 92));
    t1005 = (int)(t1004 - (int)*(int*)((char*)(t1003) + 88));
    t1007 = (int)(t1005 >> (int)2);
    t1008 = (int)((int)0);
    if ((unsigned int)(t1007) > (unsigned int)0) {
        do {
            t1011 = (int)(*(int*)((char*)(t1003) + 88));
            t1012 = (int)(*(int*)((char*)(t1011) + (t1008)*4));
            do {
                if ((int)(a12) < (int)2) {
                    t1013 = (int)(*(int*)((char*)(t1003) + 48));
                    t1014 = (int)(*(int*)((char*)(t1013) + (t1012)*4));
                    t1015 = (int)(*(int*)((char*)(t1014) + 44));
                    t1016 = (int)((unsigned int)(t1015) >> (int)5);
                    t3 = (unsigned char)((unsigned char)(t1016) & (unsigned char)1);
                    if (t3 != (unsigned char)0) {
                        break;
                    }
                }
                if ((int)(a12) < (int)1) {
                    t1017 = (int)(*(int*)((char*)(t1003) + 48));
                    t1018 = (int)(*(int*)((char*)(t1017) + (t1012)*4));
                    t1019 = (int)(*(int*)((char*)(t1018) + 44));
                    t1020 = (int)((unsigned int)(t1019) >> (int)6);
                    t6 = (unsigned char)((unsigned char)(t1020) & (unsigned char)1);
                    if (t6 != (unsigned char)0) {
                        break;
                    }
                }
                if ((int)(a12) < (int)2) {
                    t1021 = (int)(*(int*)((char*)(t1003) + 48));
                    t1022 = (int)(*(int*)((char*)(t1021) + (t1012)*4));
                    t1023 = (int)(*(int*)((char*)(t1022) + 44));
                    t1024 = (int)((unsigned int)(t1023) >> (int)9);
                    t9 = (unsigned char)((unsigned char)(t1024) & (unsigned char)1);
                    if (t9 == (unsigned char)0) {
                        break;
                    }
                }
                t1025 = (int)(*(int*)((char*)(t1003) + 48));
                t1026 = (int)(*(int*)((char*)(t1025) + (t1012)*4));
                if ((int)*(int*)((char*)(t1026) + 32) >= (int)0) {
                    ((void (__cdecl*)(unsigned int, unsigned int))((int)(a4)))((unsigned int)(t1026), (unsigned int)((int)(a8)));
                }
            } while (0);
            t1008 = (int)(t1008 + (int)1);
        } while ((unsigned int)(t1008) < (unsigned int)(t1007));
    }
    return;
}

