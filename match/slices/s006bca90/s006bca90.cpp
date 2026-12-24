// 0x006bca90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006bc1b0/s006bc1b0.cpp, src/game/UTFSpore_Win32/DatabasePackedFile_v2.cpp.
extern "C" unsigned char g_0140a088[];
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };
struct C_00929100 { int FUN_00929100(unsigned int, unsigned int); };
struct C_00929900 { int FUN_00929900(unsigned int, unsigned int, unsigned int); };
struct G0_006bca90 {
    int v_l16;
    __forceinline G0_006bca90(int t1005) {
        v_l16 = (int)(t1005);
        ((C_009221b0*)(t1005))->FUN_009221b0((unsigned int)((int)g_0140a088));
    }
    __forceinline ~G0_006bca90() {
        ((C_00922270*)((v_l16)))->FUN_00922270();
    }
};

bool __fastcall FUN_006bca90(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1005;
    int t1012;
    int t1014;
    int t1021;
    bool t1025;
    bool t1029;
    t1005 = (int)((int)(self) + (int)1192);
    G0_006bca90 o0(t1005);
    if ((int)*(int*)((char*)((int)(self)) + 20) != (int)0) {
        t1012 = (int)((int)(self) + (int)48);
        t1014 = (int)((C_00929900*)(t1012))->FUN_00929900((unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)0));
        if ((unsigned char)(t1014) != (unsigned char)0) {
            t1021 = (int)((C_00929100*)(t1012))->FUN_00929100((unsigned int)((int)(a4)), (unsigned int)((int)(a16)));
            t1025 = ((int)(t1021) != (int)((int)(-1)));
            t1029 = t1025;
            return t1029;
        }
    }
    return (bool)((unsigned char)(0));
}
