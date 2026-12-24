// 0x00700c00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006ffe00/s006ffe00.cpp, src/game/SPEngine/SPGraphicsHierGrid.cpp.
extern "C" unsigned char g_015352a8[];

extern "C" int __cdecl FUN_00700c00(int a4)
{
    int t1004;
    int t1010;
    t1010 = (int)(((int)((unsigned int)((int)(a4)) >> (int)10)));
    t1004 = (int)(((int)((unsigned int)((int)(a4)) >> (int)20)));
    return (int)(((int)(((int)(((int)(((int)(((int)(((int)(((int)(((int)(((int)(((int)(((int)(*(unsigned short*)((char*)((((int)(((int)((unsigned int)(t1004) >> (int)5)) & (int)31)))*2) + (int)g_015352a8))) << (int)1)) | ((int)(*(unsigned short*)((char*)((((int)(((int)((unsigned int)(t1010) >> (int)5)) & (int)31)))*2) + (int)g_015352a8))))) << (int)1)) | ((int)(*(unsigned short*)((char*)((((int)(((int)((unsigned int)((int)(a4)) >> (int)5)) & (int)31)))*2) + (int)g_015352a8))))) << (int)13)) | ((int)(*(unsigned short*)((char*)((((int)(t1004 & (int)31)))*2) + (int)g_015352a8))))) << (int)1)) | ((int)(*(unsigned short*)((char*)((((int)(t1010 & (int)31)))*2) + (int)g_015352a8))))) << (int)1)) | ((int)(*(unsigned short*)((char*)((((int)((int)(a4) & (int)31)))*2) + (int)g_015352a8))))));
}
