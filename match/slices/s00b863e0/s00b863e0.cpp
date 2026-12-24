// 0x00b863e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b85380/s00b85380.cpp, src/game/SPGonzago/SPPlanetModel.cpp.
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_01465488[];
extern "C" unsigned char g_01465490[];
extern "C" unsigned char g_014654e0[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_00b5b960 { void FUN_00b5b960(); };
struct C_00b85bc0 { void FUN_00b85bc0(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00b863e0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1009;
    float t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1019;
    t1002 = (int)((int)(self));
    t1004 = (int)(t1002 + (int)4);
    t1005 = (int)(t1004);
    *(int*)((char*)(t1002)) = (int)((int)g_013eb384);
    ((C_00b5b960*)(t1005))->FUN_00b5b960();
    t1009 = (int)((int)0);
    t1010 = -1.0f;
    *(int*)((char*)(t1002)) = (int)((int)g_014654e0);
    *(int*)((char*)(t1004)) = (int)((int)g_01465490);
    *(int*)((char*)(t1002) + 8) = (int)((int)g_01465488);
    char* op2 = (char*)(t1002) + 32;
    *(int*)(op2) = (int)(t1009);
    *(int*)((char*)(t1002) + 36) = (int)(t1009);
    *(float*)((char*)(t1002) + 40) = t1010;
    char* op1 = (char*)(t1002) + 44;
    *(int*)(op1) = (int)(t1009);
    *(int*)(op1 + 4) = (int)(t1009);
    *(int*)(op1 + 8) = (int)(t1009);
    *(int*)(op1 + 20) = (int)((int)g_01667bae);
    t1011 = (int)((int)g_01667bac);
    *(int*)(op1 + 12) = (int)(t1011);
    *(int*)(op1 + 16) = (int)(t1011);
    *(unsigned char*)((char*)(t1002) + 72) = (unsigned char)((unsigned char)(t1009));
    *(int*)((char*)(t1002) + 76) = (int)(t1009);
    *(int*)((char*)(t1002) + 80) = (int)(t1009);
    *(int*)((char*)(t1002) + 84) = (int)(t1009);
    *(int*)((char*)(t1002) + 88) = (int)(t1009);
    *(int*)((char*)(t1002) + 100) = (int)(t1009);
    *(int*)((char*)(t1002) + 104) = (int)(t1009);
    *(int*)((char*)(t1002) + 108) = (int)(t1009);
    *(unsigned char*)((char*)(t1002) + 120) = (unsigned char)((unsigned char)(t1009));
    *(int*)((char*)(t1002) + 124) = (int)(t1009);
    *(int*)((char*)(t1002) + 128) = (int)(t1009);
    *(int*)((char*)(t1002) + 132) = (int)(t1009);
    *(int*)((char*)(t1002) + 136) = (int)(t1009);
    *(int*)((char*)(t1002) + 148) = (int)(t1009);
    *(int*)((char*)(t1002) + 152) = (int)(t1009);
    *(int*)((char*)(t1002) + 156) = (int)(t1009);
    *(int*)((char*)(t1002) + 172) = (int)(t1009);
    *(int*)((char*)(t1002) + 176) = (int)(t1009);
    *(int*)((char*)(t1002) + 180) = (int)(t1009);
    *(int*)((char*)(t1002) + 192) = (int)(t1009);
    *(int*)((char*)(t1002) + 196) = (int)(t1009);
    *(int*)((char*)(t1002) + 200) = (int)(t1009);
    *(int*)((char*)(t1002) + 212) = (int)(t1009);
    *(int*)((char*)(t1002) + 216) = (int)(t1009);
    *(int*)((char*)(t1002) + 220) = (int)(t1009);
    *(unsigned char*)((char*)(t1002) + 240) = (unsigned char)((unsigned char)(t1009));
    {
        char v_l1;
        t1012 = (int)((int)&v_l1);
    }
    {
        char v_l1;
        t1013 = (int)((int)&v_l1);
    }
    t1014 = (int)(t1002 + (int)244);
    *(int*)((char*)(t1002) + 236) = (int)((int)(-1));
    ((C_00b85bc0*)(t1014))->FUN_00b85bc0((unsigned int)(t1013), (unsigned int)(t1012));
    t1019 = (int)(t1002);
    return (int)(t1019);
}
