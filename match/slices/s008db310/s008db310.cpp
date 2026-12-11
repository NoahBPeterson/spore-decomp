// 0x008db310: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008daff0/s008daff0.cpp, src/game/UTFSpore_Win32/DatabasePackedFile.cpp.
extern "C" bool __fastcall FUN_008db310(char* self, int edx_unused, int a4, int a8)
{
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    bool t1019;
    bool t1024;
    if ((int)(a8) != (int)0) {
        t1007 = (int)(*(int*)((char*)((int)(self)) + 44));
        t1008 = (int)((int)(a4) + (int)(a8));
        t1009 = (int)(*(int*)((char*)(t1007)));
        if (t1009 == (int)0) {
            t1007 = (int)(t1007 + (int)4);
            if ((int)*(int*)((char*)(t1007)) == t1009) {
                do {
                    t1007 = (int)(t1007 + (int)4);
                } while ((int)*(int*)((char*)(t1007)) == (int)0);
            }
            t1009 = (int)(*(volatile int*)((char*)(t1007)));
        }
        t1010 = (int)(*(int*)((char*)((int)(self)) + 48));
        t1011 = (int)(*(volatile int*)((char*)((int)(self)) + 44));
        t1012 = (int)(*(int*)((char*)(t1011) + (t1010)*4));
        if (t1009 != t1012) {
            do {
                t1013 = (int)(*(int*)((char*)(t1009) + 16));
                if (t1013 != (int)0 && (t1014 = (int)(*(int*)((char*)(t1009) + 12)), ((unsigned int)(t1014) < (unsigned int)(t1008) && (t1015 = (int)(t1014 + t1013), (unsigned int)((int)(a4)) < (unsigned int)(t1015))))) {
                    t1024 = false;
                    return (bool)(t1024);
                }
                t1009 = (int)(*(int*)((char*)(t1009) + 28));
                if (t1009 == (int)0) {
                    do {
                        t1009 = (int)(*(int*)((char*)(t1007) + 4));
                        t1007 = (int)(t1007 + (int)4);
                    } while (t1009 == (int)0);
                }
            } while (t1009 != t1012);
        }
    }
    t1019 = true;
    return (bool)(t1019);
}
