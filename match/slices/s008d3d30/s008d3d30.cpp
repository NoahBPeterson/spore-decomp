// 0x008d3d30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008d35d0/s008d35d0.cpp, src/game/UTFSpore_Win32/_at_008d0000.cpp.
extern "C" bool __fastcall FUN_008d3d30(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1002;
    bool t1004;
    int t1009;
    int t1010;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    bool t1019;
    bool t1024;
    int il2c_f1;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 24));
    t1002 = (int)(*(int*)((char*)((int)(self)) + 28));
    if (t1001 != t1002) {
        do {
            if ((int)*(int*)((char*)(t1001)) == (int)(a4)) {
                t1009 = (int)((int)0);
                t1010 = (int)(t1001 + (int)4);
                do {
                    t1012 = (int)(*(int*)((char*)(t1010)));
                    il2c_f1 = 0;
                    if (t1012 != (int)0) {
                        t1013 = (int)(*(int*)((char*)((int)(a8)) + 904));
                        t1014 = (int)((int)0);
                        if ((unsigned int)(t1013) > (unsigned int)0) {
                            t1015 = (int)((int)(a8) + (int)12);
                            do {
                                if ((int)*(int*)((char*)(t1015)) == t1012) {
                                    il2c_f1 = 1;
                                    break;
                                }
                                t1014 = (int)(t1014 + (int)1);
                                t1015 = (int)(t1015 + (int)28);
                            } while ((unsigned int)(t1014) < (unsigned int)(t1013));
                        }
                        if (il2c_f1 == 0) {
                            t1019 = false;
                            return (bool)(t1019);
                        }
                    }
                    t1009 = (int)(t1009 + (int)1);
                    t1010 = (int)(t1010 + (int)4);
                } while ((unsigned int)(t1009) < (unsigned int)4);
                t1024 = true;
                return (bool)(t1024);
            }
            t1001 = (int)(t1001 + (int)20);
        } while (t1001 != t1002);
    }
    t1004 = false;
    return (bool)(t1004);
}
