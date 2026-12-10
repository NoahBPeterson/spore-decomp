// 0x00958780: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009579f0/s009579f0.cpp, src/game/UTFSpore_Win32/manager2.cpp.
extern "C" unsigned char g_01440688[];
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };
struct C_00958640 { void FUN_00958640(); };

extern "C" void __fastcall FUN_00958780(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1011;
    int t1014;
    int t1015;
    int t1019;
    int t1023;
    int t1029;
    t1003 = (int)((int)(self));
    t1004 = (int)(t1003 + (int)40);
    t1005 = (int)(t1004);
    ((C_009221b0*)(t1005))->FUN_009221b0((unsigned int)((int)g_01440688));
    if ((unsigned char)*(volatile unsigned char*)((char*)(t1003) + 88) == (unsigned char)0) {
        t1011 = (int)(t1004);
        ((C_00922270*)(t1011))->FUN_00922270();
        return;
    }
    t1014 = (int)(t1003 + (int)112);
    t1015 = (int)(t1014);
    ((C_009221b0*)(t1015))->FUN_009221b0((unsigned int)((int)g_01440688));
    t1019 = (int)(t1003);
    ((C_00958640*)(t1019))->FUN_00958640();
    t1023 = (int)(t1014);
    ((C_00922270*)(t1023))->FUN_00922270();
    t1029 = (int)(t1004);
    ((C_00922270*)(t1029))->FUN_00922270();
    return;
}

