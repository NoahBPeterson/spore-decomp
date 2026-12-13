// 0x00dfb9c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dfb5b0/s00dfb5b0.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
extern "C" unsigned char g_0140b5a0[];
extern "C" unsigned char g_0147ee4c[];
extern "C" unsigned char g_0147ee50[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_00810000 { void FUN_00810000(); };
struct C_0093a560 { void FUN_0093a560(unsigned int, unsigned int); };
struct C_00e00630 { void FUN_00e00630(); };
struct C_00f257b0 { void FUN_00f257b0(); };

extern "C" int __fastcall FUN_00dfb9c0(char* self, int edx_unused)
{
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1019;
    int t1020;
    int t1021;
    int t1026;
    t1005 = (int)((int)(self));
    ((C_00e00630*)((int)(self)))->FUN_00e00630();
    char* op2 = (char*)(t1005) + 8;
    *(volatile int*)(op2) = (int)((int)g_0140b5a0);
    t1009 = (int)((int)0);
    *(int*)((char*)(t1005)) = (int)((int)g_0147ee50);
    *(int*)((char*)(t1005) + 8) = (int)((int)g_0147ee4c);
    *(int*)((char*)(t1005) + 12) = (int)(t1009);
    *(int*)((char*)(t1005) + 16) = (int)(t1009);
    *(int*)((char*)(t1005) + 20) = (int)(t1009);
    *(int*)((char*)(t1005) + 32) = (int)(t1009);
    *(int*)((char*)(t1005) + 40) = (int)(t1009);
    char* op1 = (char*)(t1005) + 48;
    *(int*)(op1) = (int)(t1009);
    *(int*)(op1 + 4) = (int)(t1009);
    t1010 = (int)((int)g_01667bac);
    t1011 = (int)(t1005 + (int)72);
    *(int*)((char*)(t1005) + 56) = (int)(t1010);
    *(int*)((char*)(t1005) + 60) = (int)(t1010);
    *(int*)((char*)(t1005) + 64) = (int)((int)g_01667bae);
    ((C_00810000*)(t1011))->FUN_00810000();
    ((C_0093a560*)(((int)(t1005 + (int)96))))->FUN_0093a560((unsigned int)(t1009), (unsigned int)(t1009));
    *(unsigned char*)((char*)(t1005) + 126) = (unsigned char)((unsigned char)(t1009));
    *(unsigned char*)((char*)(t1005) + 127) = (unsigned char)((unsigned char)(t1009));
    *(unsigned char*)((char*)(t1005) + 128) = (unsigned char)((unsigned char)(t1009));
    *(int*)((char*)(t1005) + 132) = (int)(t1009);
    *(int*)((char*)(t1005) + 136) = (int)(t1009);
    *(int*)((char*)(t1005) + 140) = (int)(t1009);
    *(int*)((char*)(t1005) + 144) = (int)(t1009);
    *(int*)((char*)(t1005) + 148) = (int)(t1009);
    *(int*)((char*)(t1005) + 152) = (int)(t1009);
    *(int*)((char*)(t1005) + 156) = (int)(t1009);
    *(int*)((char*)(t1005) + 160) = (int)(t1009);
    *(int*)((char*)(t1005) + 164) = (int)(t1009);
    *(int*)((char*)(t1005) + 168) = (int)(t1009);
    *(int*)((char*)(t1005) + 172) = (int)(t1009);
    *(int*)((char*)(t1005) + 176) = (int)(t1009);
    *(int*)((char*)(t1005) + 180) = (int)(t1009);
    *(int*)((char*)(t1005) + 184) = (int)(t1009);
    t1019 = (int)(t1005 + (int)192);
    t1020 = (int)((int)2);
    do {
        t1021 = (int)(t1019);
        ((C_00f257b0*)(t1021))->FUN_00f257b0();
        t1019 = (int)(t1019 + (int)56);
        t1020 = (int)(t1020 - (int)1);
    } while (t1020 >= (int)0);
    *(int*)((char*)(t1005) + 360) = (int)(t1010);
    *(int*)((char*)(t1005) + 364) = (int)(t1010);
    *(int*)((char*)(t1005) + 368) = (int)((int)g_01667bae);
    t1026 = (int)(t1005);
    return (int)(t1026);
}
