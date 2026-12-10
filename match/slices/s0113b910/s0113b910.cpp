// 0x0113b910: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113a8b0/s0113a8b0.cpp, src/game/plugins/_at_01130000.cpp.
extern "C" unsigned char g_014bc0fc[];
struct C_0113b810 { void FUN_0113b810(); };

extern "C" bool __cdecl FUN_0113b910(int a4, int a8)
{
    float t1003;
    float t1004;
    float t1006;
    bool t1010;
    if ((int)(a4) != (int)0) {
        *(int*)((char*)((int)(a4))) = (int)((int)g_014bc0fc);
    }
    *(int*)((char*)((int)(a4)) + 12) = (int)(((int)((int)(a4) + (int)40)));
    if ((int)(a8) != (int)0) {
        t1003 = (float)(*(float*)((char*)((int)(a8)) + 4));
        *(float*)((char*)((int)(a4)) + 100) = (float)(*(float*)((char*)((int)(a8))));
        *(float*)((char*)((int)(a4)) + 104) = (float)(t1003);
        *(unsigned char*)((char*)((int)(a4)) + 236) = (unsigned char)((int)1);
    } else {
        *(unsigned char*)((char*)((int)(a4)) + 236) = (unsigned char)((int)0);
    }
    t1004 = (float)((float)(1.0f));
    t1006 = (float)((float)0);
    *(float*)((char*)((int)(a4)) + 80) = (float)(t1006);
    *(float*)((char*)(((int)((int)(a4) + (int)40)))) = (float)(t1006);
    *(float*)((char*)((int)(a4)) + 84) = (float)(t1004);
    *(float*)((char*)((int)(a4)) + 48) = (float)(t1004);
    *(float*)((char*)((int)(a4)) + 88) = (float)(t1004);
    *(float*)((char*)((int)(a4)) + 56) = (float)(t1004);
    *(float*)((char*)((int)(a4)) + 92) = (float)(t1004);
    *(float*)((char*)((int)(a4)) + 64) = (float)(t1004);
    *(float*)((char*)((int)(a4)) + 96) = (float)(t1006);
    *(float*)((char*)((int)(a4)) + 72) = (float)(t1006);
    ((C_0113b810*)((int)(a4)))->FUN_0113b810();
    t1010 = true;
    return (bool)(t1010);
}

