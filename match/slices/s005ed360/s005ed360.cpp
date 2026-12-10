// 0x005ed360: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPPaletteItemRollover.cpp.
extern "C" unsigned char g_013f9810[];
extern "C" unsigned char g_013f9844[];
extern "C" unsigned char g_013f9854[];
struct C_00827fc0 { void FUN_00827fc0(unsigned int, unsigned int); };
struct C_008286d0 { void FUN_008286d0(); };
struct C_00c87bc0 { void FUN_00c87bc0(unsigned int); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_005ed360(char* self, int edx_unused, int a4)
{
    int t1002;
    float t1007;
    int t1008;
    unsigned char t1009;
    int t1010;
    int t1014;
    int t1018;
    t1002 = (int)((int)(self));
    ((C_008286d0*)((int)(self)))->FUN_008286d0();
    t1007 = (float)((float)0);
    t1008 = (int)((int)0);
    *(int*)((char*)(t1002) + 120) = (int)(t1008);
    *(int*)((char*)(t1002) + 124) = (int)(t1008);
    *(int*)((char*)(t1002) + 128) = (int)(t1008);
    *(int*)((char*)(t1002) + 132) = (int)(t1008);
    *(int*)((char*)(t1002) + 136) = (int)(t1008);
    *(int*)((char*)(t1002) + 144) = (int)(t1008);
    *(int*)((char*)(t1002) + 148) = (int)(t1008);
    *(int*)((char*)(t1002) + 152) = (int)(t1008);
    *(int*)((char*)(t1002) + 156) = (int)(t1008);
    *(int*)((char*)(t1002) + 160) = (int)(t1008);
    *(int*)((char*)(t1002) + 164) = (int)(t1008);
    *(int*)((char*)(t1002) + 172) = (int)(t1008);
    *(int*)((char*)(t1002)) = (int)((int)g_013f9854);
    ((il2c_bc0*)((char*)((t1002)) + 4))->il2c_bc0::il2c_bc0();
    *(int*)((char*)(t1002) + 176) = (int)(t1008);
    *(int*)((char*)(t1002) + 180) = (int)(t1008);
    t1009 = (unsigned char)((unsigned char)(a4));
    t1010 = (int)(t1002);
    *(unsigned char*)((char*)(t1002) + 184) = (unsigned char)((int)1);
    *(unsigned char*)((char*)(t1002) + 185) = (unsigned char)(t1009);
    *(float*)((char*)(t1002) + 188) = (float)(t1007);
    ((C_00827fc0*)(t1010))->FUN_00827fc0((unsigned int)((int)g_013f9810), (unsigned int)((int)1078345984));
    t1014 = (int)(t1002);
    ((C_00c87bc0*)(t1014))->FUN_00c87bc0((unsigned int)((int)83958482));
    t1018 = (int)(t1002);
    return (int)(t1018);
}

