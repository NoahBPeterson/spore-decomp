// 0x0113bd60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113baf0/s0113baf0.cpp, src/game/plugins/packetplayer.cpp.cpp.
struct C_0113bb30 { void FUN_0113bb30(); };
struct C_0113bb90 { int FUN_0113bb90(unsigned int); };
struct C_0113bc60 { int FUN_0113bc60(); };

extern "C" void __cdecl FUN_0113bd60(int a4)
{
    int t1002;
    int t1003;
    int t1007;
    unsigned char t1009;
    int t1010;
    int t1011;
    int t9;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t15;
    int t1018;
    int t1019;
    int t1020;
    int il2c_f1;
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 8));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 71) != (unsigned char)2) {
        t1003 = (int)((int)(a4));
        ((C_0113bb30*)(t1003))->FUN_0113bb30();
        t1007 = (int)(*(unsigned char*)((char*)((int)(a4)) + 338));
        il2c_f1 = 0;
        if (t1007 != (int)4) {
            if (t1007 != (int)0) {
                il2c_f1 = 1;
            }
        }
        if (il2c_f1 == 0) {
            *(double*)((char*)((int)(a4)) + 40) = (double)((float)0);
            return;
        }
        *(double*)((char*)((int)(a4)) + 40) = (double)(((*(int*)((char*)((int)(a4)) + 344)) / (float)*(float*)((char*)((int)(a4)) + 332)));
        for (;;) {
            t1009 = (unsigned char)(*(unsigned char*)((char*)((int)(a4)) + 338));
            t1010 = (int)(t1009);
            if (t1010 != (int)4) {
                if (t1010 != (int)0) {
                    t1011 = (int)(*(unsigned char*)((char*)((int)(a4)) + 359));
                    t9 = (int)(t1011 * (int)2);
                    t1012 = (int)(t1011 + t9);
                    if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + (t1012)*4 + 85) == (unsigned char)0) {
                        if (t1009 == (unsigned char)1) {
                            t1013 = (int)((int)(a4));
                            t1014 = (int)((C_0113bc60*)(t1013))->FUN_0113bc60();
                            if ((unsigned char)(t1014) == (unsigned char)0) {
                                break;
                            }
                            *(unsigned char*)((char*)((int)(a4)) + 338) = (unsigned char)((int)2);
                        } else if (t1009 != (unsigned char)2) {
                            continue;
                        }
                        t1017 = (int)(*(unsigned char*)((char*)((int)(a4)) + 359));
                        t15 = (int)(t1017 * (int)2);
                        t1018 = (int)(t1017 + t15);
                        if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + (t1018)*4 + 85) != (unsigned char)0) {
                            continue;
                        }
                        t1019 = (int)((int)(a4));
                        t1020 = (int)((C_0113bb90*)(t1019))->FUN_0113bb90((unsigned int)((int)0));
                        if ((unsigned char)(t1020) != (unsigned char)0) {
                            continue;
                        }
                    }
                }
            }
            break;
        }
    }
    return;
}
