// 0x008c0650: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008bfc10/s008bfc10.cpp, src/game/UTFSpore_Win32/t2k.cpp.
extern "C" void __cdecl FUN_008b0280(...);
extern "C" void __cdecl FUN_008d1440(...);

static void FUN_008c0650(int t1000, int t1008)
{
    int t1001;
    int t1007;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    t1001 = (int)(*(int*)((char*)(t1000) + 260));
    FUN_008b0280((unsigned int)(t1001));
    t1007 = (int)((int)0);
    *(int*)((char*)(t1000) + 260) = (int)(t1007);
    if (t1008 > t1007) {
        t1009 = (int)(*(int*)((char*)(t1000) + 280));
        if (t1009 != t1007) {
            if ((int)*(int*)((char*)(t1000) + 48) != t1007) {
                t1010 = (int)(*(int*)((char*)(t1000) + 4));
                if (t1009 == (int)*(int*)((char*)(t1010) + 100)) {
                    *(int*)((char*)(t1010) + 156) = (int)((int)1);
                } else {
                    FUN_008d1440((unsigned int)(t1010), (unsigned int)(t1009));
                }
                *(int*)((char*)(t1000) + 280) = (int)(t1007);
                if (t1008 > (int)99) {
                    t1014 = (int)(*(int*)((char*)(t1000) + 4));
                    if ((unsigned int)*(int*)((char*)(t1014) + 128) > (unsigned int)256) {
                        t1015 = (int)(*(int*)((char*)(t1014) + 100));
                        FUN_008d1440((unsigned int)(t1014), (unsigned int)(t1015));
                        t1019 = (int)(*(int*)((char*)(t1000) + 4));
                        *(int*)((char*)(t1019) + 100) = (int)(t1007);
                        t1020 = (int)(*(int*)((char*)(t1000) + 4));
                        *(int*)((char*)(t1020) + 128) = (int)(t1007);
                        t1021 = (int)(*(int*)((char*)(t1000) + 4));
                        *(int*)((char*)(t1021) + 156) = (int)((int)1);
                    }
                }
            }
        }
        t1022 = (int)(*(int*)((char*)(t1000) + 284));
        if (t1022 != t1007) {
            if ((int)*(int*)((char*)(t1000) + 52) != t1007) {
                t1023 = (int)(*(int*)((char*)(t1000) + 4));
                FUN_008d1440((unsigned int)(t1023), (unsigned int)(t1022));
                *(int*)((char*)(t1000) + 284) = (int)(t1007);
            }
        }
    }
    return;
}

extern "C" void __cdecl il2c_caller_008c0650(int t1000, int t1008)
{
    FUN_008c0650(t1000, t1008);
}

