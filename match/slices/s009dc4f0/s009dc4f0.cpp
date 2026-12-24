// 0x009dc4f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009db6d0/s009db6d0.cpp, src/game/SPCreatureAnim/gait_record.cpp.
extern "C" int __cdecl FUN_0099cc70(unsigned int, unsigned int, unsigned int, float);

extern "C" void __fastcall FUN_009dc4f0(char* self, int edx_unused, int a4, float a8, int a12)
{
    int t1008;
    int t1010;
    int v_l16[4];
    int t1011;
    float t1014;
    float t1015;
    float t1024;
    int t5004;
    t1008 = (int)((int)(self));
    t1010 = (int)((int)&v_l16);
    t1011 = (int)FUN_0099cc70((unsigned int)(t1010), (unsigned int)(((int)((int)(a4) + (int)8))), (unsigned int)(((int)((int)(a12) + (int)8))), a8);
    t1014 = 1.0f;
    *(float*)((char*)(t1008) + 8) = *(float*)((char*)(t1011));
    t1015 = a8;
    *(float*)((char*)(t1008) + 12) = *(float*)((char*)(t1011) + 4);
    *(float*)((char*)(t1008) + 16) = *(float*)((char*)(t1011) + 8);
    *(float*)((char*)(t1008) + 20) = *(float*)((char*)(t1011) + 12);
    t1024 = t1014 - t1015;
    t5004 = (int)((int)0);
    do {
        *(float*)((char*)(t1008) + (t5004)*16 + 24) = (*(float*)((char*)(a4) + (t5004)*16 + 24) * t1024 + *(float*)((char*)(a12) + (t5004)*16 + 24) * t1015);
        *(float*)((char*)(t1008) + (t5004)*16 + 28) = (*(float*)((char*)(a4) + (t5004)*16 + 28) * t1024 + *(float*)((char*)(a12) + (t5004)*16 + 28) * t1015);
        t5004 = (int)(t5004 + (int)1);
    } while (t5004 < (int)4);
    return;
}
