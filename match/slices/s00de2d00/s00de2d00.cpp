// 0x00de2d00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00de23a0/s00de23a0.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0147dc18[];
extern "C" unsigned char g_0154df28[];
struct C_0093a560 { void FUN_0093a560(unsigned int, unsigned int); };
struct C_00e00630 { void FUN_00e00630(); };

extern "C" int __fastcall FUN_00de2d00(char* self, int edx_unused)
{
    int t1003;
    int t1007;
    int t1008;
    float t1012;
    float t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    t1003 = (int)((int)(self));
    ((C_00e00630*)((int)(self)))->FUN_00e00630();
    t1007 = (int)((int)0);
    t1008 = (int)(t1003 + (int)8);
    *(int*)((char*)(t1003)) = (int)((int)g_0147dc18);
    ((C_0093a560*)(t1008))->FUN_0093a560((unsigned int)(t1007), (unsigned int)(t1007));
    t1012 = (float)((float)(1.0f));
    t1013 = (float)((float)(2.0f));
    *(int*)((char*)(t1003) + 36) = (int)(t1007);
    *(int*)((char*)(t1003) + 40) = (int)(t1007);
    *(int*)((char*)(t1003) + 44) = (int)(t1007);
    *(int*)((char*)(t1003) + 48) = (int)(t1007);
    *(int*)((char*)(t1003) + 52) = (int)(t1007);
    *(float*)((char*)(t1003) + 80) = (float)(t1012);
    *(float*)((char*)(t1003) + 84) = (float)(t1013);
    *(int*)((char*)(t1003) + 76) = (int)(t1007);
    *(int*)((char*)(t1003) + 88) = (int)(t1007);
    t1014 = (int)((int)1);
    _ReadWriteBarrier();
    *(int*)((char*)(t1003) + 72) = (int)(t1014);
    t1015 = (int)((int)g_0154df28);
    _ReadWriteBarrier();
    *(int*)((char*)(t1003) + 68) = (int)(t1015);
    *(float*)((char*)(t1003) + 112) = (float)(t1012);
    *(float*)((char*)(t1003) + 116) = (float)(t1013);
    *(int*)((char*)(t1003) + 104) = (int)(t1014);
    *(int*)((char*)(t1003) + 100) = (int)(t1015);
    *(int*)((char*)(t1003) + 108) = (int)(t1007);
    *(int*)((char*)(t1003) + 120) = (int)(t1007);
    *(float*)((char*)(t1003) + 144) = (float)(t1012);
    *(float*)((char*)(t1003) + 148) = (float)(t1013);
    *(int*)((char*)(t1003) + 136) = (int)(t1014);
    *(int*)((char*)(t1003) + 132) = (int)(t1015);
    *(int*)((char*)(t1003) + 140) = (int)(t1007);
    *(int*)((char*)(t1003) + 152) = (int)(t1007);
    _ReadWriteBarrier();
    t1016 = (int)(t1003 + (int)184);
    *(unsigned char*)((char*)(t1003) + 160) = (unsigned char)((unsigned char)(t1007));
    *(int*)((char*)(t1003) + 164) = (int)(t1007);
    *(int*)((char*)(t1003) + 168) = (int)(t1007);
    *(int*)((char*)(t1003) + 176) = (int)(t1007);
    ((C_0093a560*)(t1016))->FUN_0093a560((unsigned int)(t1007), (unsigned int)(t1007));
    *(unsigned char*)((char*)(t1003) + 208) = (unsigned char)((unsigned char)(t1007));
    t1020 = (int)(t1003);
    return (int)(t1020);
}
