// 0x00562f50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005628d0/s005628d0.cpp, src/game/SPEditors/SPObjectTemplateDB.cpp.
struct C_004769b0 { void FUN_004769b0(unsigned int, unsigned int); };
struct C_0055c2e0 { int FUN_0055c2e0(unsigned int, unsigned int); };
struct C_00562510 { int FUN_00562510(unsigned int, unsigned int); };
struct C_005625a0 { void FUN_005625a0(unsigned int, unsigned int); };
struct C_00563090 { void FUN_00563090(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_005631e0 { int FUN_005631e0(unsigned int); };
struct C_005632d0 { int FUN_005632d0(unsigned int, unsigned int); };
struct C_005655f0 { void FUN_005655f0(unsigned int, unsigned int, unsigned int); };
struct C_005656f0 { void FUN_005656f0(); };
struct C_00567680 { void FUN_00567680(unsigned int); };
struct C_00567780 { void FUN_00567780(); };
#pragma pack(push, 1)
struct Fr0_00562f50 {
    char dead0;
    char dead1;
    char dead2;
    char v_l89;
    int v_l88;
    int v_l84;
    int v_l80;
    int dead3[4];
    char dead4;
    char dead5;
    char dead6;
    unsigned char v_l57;
    int v_l56[12];
    int v_l8;
};
#pragma pack(pop)


struct D_00562f50 { bool FUN_00562f50(int a4, int a8, int a12, int a16); };
bool D_00562f50::FUN_00562f50(int a4, int a8, int a12, int a16)
{
    Fr0_00562f50 fb;
    fb.v_l80 = (int)this + 300;
    ((C_004769b0*)fb.v_l80)->FUN_004769b0((unsigned int)(int)*(int*)(char*)fb.v_l80, (unsigned int)(int)*(int*)((char*)fb.v_l80 + 4));
    fb.v_l84 = (int)(int)((int)(int)((int)*(int*)((char*)a16 + 4) - (int)*(int*)(char*)a16) / 36);
    fb.v_l88 = (int)(int)*(int*)(char*)a16;
    ((C_005655f0*)(int)this)->FUN_005655f0((unsigned int)((int)this + 300), (unsigned int)fb.v_l88, (unsigned int)fb.v_l84);
    ((C_005625a0*)(int)this)->FUN_005625a0((unsigned int)((int)this + 300), (unsigned int)0);
    fb.v_l8 = (int)((C_005631e0*)(int)this)->FUN_005631e0((unsigned int)a12);
    if (fb.v_l8 == -1) {
        return (bool)((unsigned char)(unsigned char)(((int)(unsigned char)((C_00562510*)(int)this)->FUN_00562510((unsigned int)((int)this + 300), (unsigned int)a4) != 0 && (int)(unsigned char)((C_0055c2e0*)(int)this)->FUN_0055c2e0((unsigned int)a4, (unsigned int)a8) != 0) ? (1) : (0)));
    } else {
        ((C_00567680*)(int)&fb.v_l56)->FUN_00567680((unsigned int)(int)&fb.v_l89);
        ((C_00567780*)(int)&fb.v_l56)->FUN_00567780();
        ((C_00563090*)(int)this)->FUN_00563090((unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 20) + fb.v_l8 * 80) + 16), (unsigned int)((int)this + 300), (unsigned int)a8, (unsigned int)(int)&fb.v_l56);
        fb.v_l57 = (unsigned char)(unsigned char)((C_005632d0*)(int)this)->FUN_005632d0((unsigned int)(int)&fb.v_l56, (unsigned int)a4);
        ((C_005656f0*)(int)&fb.v_l56)->FUN_005656f0();
        return *(bool*)&fb.v_l57;
    }
}
