// 0x00dddf90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dddd20/s00dddd20.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
extern "C" unsigned char g_016a1344[];
struct C_0083b9d0 { void FUN_0083b9d0(unsigned int, unsigned int); };
struct C_00f2dde0 { void FUN_00f2dde0(); };

extern "C" void __fastcall FUN_00dddf90(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1005;
    unsigned char t1009;
    unsigned char t4;
    int t1010;
    int t1011;
    int t1012;
    unsigned char t6;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    t1005 = (int)(t1002 + (int)20);
    ((C_0083b9d0*)(t1005))->FUN_0083b9d0((unsigned int)((int)(a4)), (unsigned int)(t1003));
    t1009 = (unsigned char)((int)1);
    t4 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1002) + 132) & t1009);
    if (t4 != (unsigned char)0) {
        t1010 = (int)((int)(*(int*)g_016a1344));
        *(unsigned char*)((char*)(t1010) + 501) = (unsigned char)(t1009);
    }
    t1011 = (int)(*(int*)((char*)(t1002) + 132));
    t1012 = (int)((unsigned int)(t1011) >> (int)1);
    t6 = (unsigned char)(t1009 & (unsigned char)(t1012));
    if (t6 != (unsigned char)0) {
        ((C_00f2dde0*)(t1012))->FUN_00f2dde0();
    }
    return;
}

