// 0x0092faf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/FileParser.cpp.
extern "C" void __cdecl FUN_00fcc210(...);
extern "C" unsigned char g_013cc140[];
extern "C" unsigned char g_013cc218[];
extern "C" unsigned char g_0143e548[];
extern "C" unsigned char g_01668f20[];
struct C_00922900 { void FUN_00922900(); };
extern "C" int __cdecl FUN_00922930(...);
struct C_00922a10 { int FUN_00922a10(unsigned int); };
struct C_009231a0 { void FUN_009231a0(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_0092faf0(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    bool t1007;
    int t1008;
    int t1011;
    int t1013;
    int t1016;
    int t1019;
    int t1020;
    int t1024;
    int t1028;
    bool t1034;
    bool t1038;
    t1003 = (int)((int)(self));
    t1005 = (int)(t1003 + (int)544);
    t1006 = (int)(t1005);
    t1007 = false;
    t1008 = (int)((C_00922a10*)(t1006))->FUN_00922a10((unsigned int)((int)0));
    if (t1008 != (int)1) {
        if ((int)*(int*)((char*)(t1003) + 520) != (int)0) {
            t1011 = (int)(t1003 + (int)6);
            if ((unsigned short)*(unsigned short*)((char*)(t1011)) != (unsigned short)0) {
                if ((int)(*(int*)g_01668f20) != (int)0) {
                    if (((int)((int)&FUN_00fcc210)) != (int)0) {
                        if ((int)*(int*)((char*)(t1003) + 548) == (int)0) {
                            t1013 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc218))((unsigned int)(t1011), (unsigned int)((int)1), (unsigned int)((int)7), (unsigned int)((int)0), (unsigned int)((int)3), (unsigned int)((int)1107296256), (unsigned int)((int)0));
                            *(int*)((char*)(t1003) + 548) = (int)(t1013);
                        }
                    }
                }
                t1016 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)g_013cc140))((unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                *(int*)((char*)(t1003) + 540) = (int)(t1016);
                if ((int)(*(int*)g_01668f20) == (int)0 || (t1019 = (int)((int)&FUN_00fcc210), !(t1019 != (int)0 && (int)*(int*)((char*)(t1003) + 548) == (int)0))) {
                    int v_l24[6];
                    t1020 = (int)((int)&v_l24);
                    *(unsigned char*)((char*)(t1003) + 572) = (unsigned char)((int)1);
                    ((C_00922900*)(t1020))->FUN_00922900();
                    (*(int*)&v_l24[5]) = (int)((int)g_0143e548);
                    t1024 = (int)FUN_00922930();
                    t1028 = (int)(t1005);
                    ((C_009231a0*)(t1028))->FUN_009231a0((unsigned int)(t1003), (unsigned int)(((int)((int)&v_l24))), (unsigned int)((int)0), (unsigned int)(t1024));
                    t1034 = true;
                    t1007 = (bool)(t1034);
                }
            }
        }
    }
    return t1007;
}
