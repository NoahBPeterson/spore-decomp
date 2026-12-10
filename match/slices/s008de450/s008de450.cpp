// 0x008de450: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008de020/s008de020.cpp, src/game/UTFSpore_Win32/Manager.cpp.
extern "C" int __fastcall FUN_008de450(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1004;
    int t1007;
    int t1009;
    int t1010;
    unsigned char t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1016;
    int t1017;
    unsigned char t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1027;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 12));
    t1004 = (int)((int)(a8));
    t1007 = (int)(((int)((int)(self) + (int)4)));
    if (t1001 != (int)0) {
        t1009 = (int)(*(int*)((char*)(t1004) + 12));
        do {
            t1010 = (int)(*(int*)((char*)(t1001) + 28));
            if (t1009 != t1010) {
                t1011 = (unsigned char)((int)(t1009) < (int)(t1010));
            } else {
                t1012 = (int)(*(int*)((char*)(t1001) + 16));
                t1013 = (int)(*(int*)((char*)(t1004)));
                if (t1012 != t1013) {
                    t1011 = (unsigned char)((unsigned int)(t1012) < (unsigned int)(t1013));
                } else {
                    t1012 = (int)(*(int*)((char*)(t1001) + 20));
                    t1014 = (int)(*(int*)((char*)(t1004) + 4));
                    if (t1012 != t1014) {
                        t1011 = (unsigned char)((unsigned int)(t1012) < (unsigned int)(t1014));
                    } else {
                        t1012 = (int)(*(int*)((char*)(t1001) + 24));
                        t1011 = (unsigned char)((unsigned int)(t1012) < (unsigned int)(*(int*)((char*)(t1004) + 8)));
                    }
                }
            }
            if (t1011 == (unsigned char)0) {
                t1007 = (int)(t1001);
                t1001 = (int)(*(int*)((char*)(t1001) + 4));
            } else {
                t1001 = (int)(*(int*)((char*)(t1001)));
            }
        } while (t1001 != (int)0);
    }
    if (t1007 != ((int)((int)(self) + (int)4))) {
        t1016 = (int)(*(int*)((char*)(t1004) + 12));
        t1017 = (int)(*(int*)((char*)(t1007) + 28));
        if (t1017 != t1016) {
            t1018 = (unsigned char)((int)(t1017) < (int)(t1016));
        } else {
            t1019 = (int)(*(int*)((char*)(t1004)));
            t1020 = (int)(*(int*)((char*)(t1007) + 16));
            if (t1019 != t1020) {
                t1018 = (unsigned char)((unsigned int)(t1019) < (unsigned int)(t1020));
            } else {
                t1019 = (int)(*(int*)((char*)(t1004) + 4));
                t1021 = (int)(*(int*)((char*)(t1007) + 20));
                if (t1019 != t1021) {
                    t1018 = (unsigned char)((unsigned int)(t1019) < (unsigned int)(t1021));
                } else {
                    t1022 = (int)(*(int*)((char*)(t1004) + 8));
                    t1018 = (unsigned char)((unsigned int)(t1022) < (unsigned int)(*(int*)((char*)(t1007) + 24)));
                }
            }
        }
        if (t1018 == (unsigned char)0) {
            t1023 = (int)((int)(a4));
            *(int*)((char*)(t1023)) = (int)(t1007);
            return (int)(t1023);
        }
    }
    t1027 = (int)((int)(a4));
    *(int*)((char*)(t1027)) = (int)(((int)((int)(self) + (int)4)));
    return (int)(t1027);
}

