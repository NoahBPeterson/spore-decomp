// 0x0070c7c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0070c040/s0070c040.cpp, src/game/SPEngine/SPGraphicsLightingManager.cpp.
struct C_0070c3a0 { void FUN_0070c3a0(unsigned int); };

extern "C" int __fastcall FUN_0070c7c0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    unsigned char t1006;
    int t1011;
    t1003 = (int)((int)(self));
    *(float*)((char*)(t1003)) = (float)(*(float*)((char*)((int)(a4))));
    *(float*)((char*)(t1003) + 4) = (float)(*(float*)((char*)(((int)((int)(a4) + (int)40))) - 36));
    *(float*)((char*)(t1003) + 8) = (float)(*(float*)((char*)(((int)((int)(a4) + (int)40))) - 32));
    *(float*)((char*)(t1003) + 12) = (float)(*(float*)((char*)(((int)((int)(a4) + (int)40))) - 28));
    *(float*)((char*)(t1003) + 16) = (float)(*(float*)((char*)(((int)((int)(a4) + (int)40))) - 24));
    *(float*)((char*)(t1003) + 20) = (float)(*(float*)((char*)(((int)((int)(a4) + (int)40))) - 20));
    *(float*)((char*)(t1003) + 24) = (float)(*(float*)((char*)(((int)((int)(a4) + (int)40))) - 16));
    *(float*)((char*)(t1003) + 28) = (float)(*(float*)((char*)(((int)((int)(a4) + (int)40))) - 12));
    t1005 = (int)(*(int*)((char*)(((int)((int)(a4) + (int)40))) - 8));
    *(int*)((char*)(t1003) + 32) = (int)(t1005);
    t1006 = (unsigned char)(*(unsigned char*)((char*)(((int)((int)(a4) + (int)40))) - 4));
    *(unsigned char*)((char*)(t1003) + 36) = (unsigned char)(t1006);
    ((C_0070c3a0*)(((int)(t1003 + (int)40))))->FUN_0070c3a0((unsigned int)(((int)((int)(a4) + (int)40))));
    t1011 = (int)(t1003);
    return (int)(t1011);
}
