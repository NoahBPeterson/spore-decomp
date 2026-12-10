// 0x0087d0b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0087bdc0/s0087bdc0.cpp, src/game/UTFSpore_Win32/_at_00870000.cpp.
extern "C" unsigned char g_0165039c[];
extern "C" int __cdecl FUN_0087cc80(...);
extern "C" int __cdecl FUN_0087cd10(...);

extern "C" bool __fastcall FUN_0087d0b0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1006;
    int t1008;
    int t1010;
    int v_l8[2];
    int t1011;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1022;
    int t1027;
    bool t1029;
    int t1033;
    int t1034;
    bool t1039;
    bool t1041;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 16) == (unsigned char)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 4));
        if (t1003 != (int)0) {
            do {
                if ((int)(a4) != (int)52) {
                    if ((int)(a4) != (int)50) {
                        if ((int)(a4) != (int)51) {
                            t1006 = (int)((int)(*(int*)g_0165039c));
                            if (t1006 == (int)0) {
                                break;
                            }
                            do {
                                if ((int)*(int*)((char*)(t1006) + 4) == (int)(a4)) {
                                    *(int*)((char*)(t1002) + 8) = (int)(t1006);
                                }
                                t1006 = (int)(*(int*)((char*)(t1006)));
                            } while (t1006 != (int)0);
                            break;
                        }
                    }
                }
                t1008 = (int)((int)0);
                if (!((int)(a4) == (int)51 || (int)(a4) == (int)52) || (t1010 = (int)((int)&v_l8), t1011 = (int)FUN_0087cc80((unsigned int)(t1003), (unsigned int)(t1010), (unsigned int)((int)8)), !((unsigned char)(t1011) != (unsigned char)0 && (t1014 = (int)((int)&v_l8), t1015 = (int)FUN_0087cd10((unsigned int)(t1014)), t1008 = (int)(t1015), t1008 != (int)0)))) {
                    if (((int)(a4) != (int)50 && (int)(a4) != (int)52) || (t1018 = (int)((int)(*(int*)g_0165039c)), t1019 = (int)((int)0), t1018 == (int)0)) {
                        continue;
                    }
                    do {
                        t1022 = (int)((int (__stdcall*)(unsigned int))(*(int*)((char*)(t1018) + 12)))((unsigned int)(((int)(*(int*)((char*)(t1002) + 4)))));
                        if (t1022 > t1019) {
                            t1019 = (int)(t1022);
                            t1008 = (int)(t1018);
                        }
                        t1018 = (int)(*(int*)((char*)(t1018)));
                    } while (t1018 != (int)0);
                    if (t1008 == (int)0) {
                        continue;
                    }
                }
                *(int*)((char*)(t1002) + 8) = (int)(t1008);
            } while (0);
            t1027 = (int)(*(int*)((char*)(t1002) + 8));
            if (t1027 == (int)0) {
                t1029 = false;
                return (bool)(t1029);
            }
            t1033 = (int)(t1002 + (int)12);
            t1034 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(t1027) + 16)))((unsigned int)(t1033), (unsigned int)(((int)(*(int*)((char*)(t1002) + 4)))), (unsigned int)((int)0), (unsigned int)((int)1));
            *(int*)((char*)((int)(a8))) = (int)(t1034);
            t1039 = ((int)(*(int*)((char*)(t1033))) != (int)((int)0));
            *(unsigned char*)((char*)(t1002) + 16) = (unsigned char)(t1039);
            return t1039;
        }
    }
    t1041 = false;
    return (bool)(t1041);
}

