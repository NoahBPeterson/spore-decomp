// 0x01088de0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01088960/s01088960.cpp, src/game/Havok/_at_01080000.cpp.
struct il2c_vc0 {
    virtual ~il2c_vc0();
};

extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_0149e024[];
extern "C" unsigned char g_016e4174[];
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };
struct C_01082770 { void FUN_01082770(); };
extern "C" void __cdecl FUN_0109e790(...);

extern "C" void __fastcall FUN_01088de0(char* self, int edx_unused)
{
    int t1002;
    int t1007;
    int t1013;
    int t1017;
    int t1029;
    int t1041;
    int t1053;
    int t1065;
    int t1076;
    int t1089;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_0149e024);
    FUN_0109e790((unsigned int)(t1002));
    t1007 = (int)(*(int*)((char*)(t1002) + 108));
    if (t1007 != (int)0) {
        if ((unsigned short)*(unsigned short*)((char*)(t1007) + 4) != (unsigned short)0) {
            *(unsigned short*)((char*)(t1007) + 6) -= (unsigned short)1;
            if ((unsigned short)*(unsigned short*)((char*)(t1007) + 6) == (unsigned short)0) {
                delete (il2c_vc0*)(t1007);
            }
        }
    }
    t1013 = (int)((int)(*(int*)g_013cc2bc));
    if (((int)(((int)((int)(-2147483648))) & ((int)(*(int*)((char*)(t1002) + 200))))) == (int)0) {
        t1017 = (int)((int (__stdcall*)(unsigned int))(t1013))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        ((C_0107db10*)(((int)(t1017))))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 192)))), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1002) + 200))) & (int)1073741823)) * (int)4))), (unsigned int)((int)20));
    }
    if (((int)((int)*(int*)((char*)(t1002) + 188) & ((int)((int)(-2147483648))))) == (int)0) {
        t1029 = (int)((int (__stdcall*)(unsigned int))(t1013))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        ((C_0107db10*)(((int)(t1029))))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 180)))), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1002) + 188))) & (int)1073741823)) * (int)4))), (unsigned int)((int)20));
    }
    if (((int)((int)*(int*)((char*)(t1002) + 176) & ((int)((int)(-2147483648))))) == (int)0) {
        t1041 = (int)((int (__stdcall*)(unsigned int))(t1013))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        ((C_0107db10*)(((int)(t1041))))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 168)))), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1002) + 176))) & (int)1073741823)) * (int)4))), (unsigned int)((int)20));
    }
    if (((int)((int)*(int*)((char*)(t1002) + 164) & ((int)((int)(-2147483648))))) == (int)0) {
        t1053 = (int)((int (__stdcall*)(unsigned int))(t1013))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        ((C_0107db10*)(((int)(t1053))))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 156)))), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1002) + 164))) & (int)1073741823)) * (int)4))), (unsigned int)((int)20));
    }
    if (((int)((int)*(int*)((char*)(t1002) + 144) & ((int)((int)(-2147483648))))) == (int)0) {
        t1065 = (int)((int (__stdcall*)(unsigned int))(t1013))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        ((C_0107db10*)(((int)(t1065))))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 136)))), (unsigned int)(((int)(((int)(*(int*)((char*)(t1002) + 144))) & (int)1073741823))), (unsigned int)((int)20));
    }
    if (((int)((int)*(int*)((char*)(t1002) + 132) & ((int)((int)(-2147483648))))) == (int)0) {
        t1076 = (int)((int (__stdcall*)(unsigned int))(t1013))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        ((C_0107db10*)(((int)(t1076))))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 124)))), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1002) + 132))) & (int)1073741823)) * (int)4))), (unsigned int)((int)20));
    }
    if (((int)((int)*(int*)((char*)(t1002) + 120) & ((int)((int)(-2147483648))))) == (int)0) {
        t1089 = (int)((int (__stdcall*)(unsigned int))(t1013))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
        ((C_0107db10*)(((int)(t1089))))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 112)))), (unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1002) + 120))) & (int)1073741823)) * (int)28))), (unsigned int)((int)20));
    }
    ((C_01082770*)(((int)(t1002))))->FUN_01082770();
    return;
}
