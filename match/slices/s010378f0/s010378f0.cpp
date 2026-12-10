// 0x010378f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010377f0/s010377f0.cpp, src/game/SPGonzago/SPSpaceGfx.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
extern "C" unsigned char g_01499900[];
extern "C" unsigned char g_01499908[];
struct C_00af14b0 { void FUN_00af14b0(); };
struct C_00b5b960 { void FUN_00b5b960(); };

extern "C" int __fastcall FUN_010378f0(char* self, int edx_unused)
{
    int t1003;
    int t1007;
    int t1008;
    int t1010;
    int t1014;
    t1003 = (int)((int)(self));
    ((C_00b5b960*)((int)(self)))->FUN_00b5b960();
    *(int*)((char*)(t1003)) = (int)((int)g_01499908);
    *(int*)((char*)(t1003) + 4) = (int)((int)g_01499900);
    _ReadWriteBarrier();
    t1007 = (int)((int)0);
    *(int*)((char*)(t1003) + 28) = (int)(t1007);
    *(int*)((char*)(t1003) + 32) = (int)(t1007);
    *(int*)((char*)(t1003) + 36) = (int)(t1007);
    *(int*)((char*)(t1003) + 40) = (int)(t1007);
    *(int*)((char*)(t1003) + 44) = (int)(t1007);
    *(int*)((char*)(t1003) + 48) = (int)(t1007);
    *(int*)((char*)(t1003) + 52) = (int)(t1007);
    *(int*)((char*)(t1003) + 56) = (int)(t1007);
    _ReadWriteBarrier();
    t1008 = (int)(t1003 + (int)64);
    memset((void*)(t1008), (int)((int)0), (unsigned int)((int)16));
    *(int*)((char*)(t1008)) = (int)(t1008);
    *(int*)((char*)(t1003) + 68) = (int)(t1008);
    *(int*)((char*)(t1003) + 72) = (int)(t1007);
    *(unsigned char*)((char*)(t1003) + 76) = (unsigned char)((unsigned char)(t1007));
    *(int*)((char*)(t1003) + 80) = (int)(t1007);
    *(unsigned char*)((char*)(t1003) + 88) = (unsigned char)((unsigned char)(t1007));
    *(unsigned char*)((char*)(t1003) + 89) = (unsigned char)((unsigned char)(t1007));
    *(int*)((char*)(t1003) + 92) = (int)((int)1);
    *(int*)((char*)(t1003) + 96) = (int)(t1007);
    *(int*)((char*)(t1003) + 100) = (int)(t1007);
    *(int*)((char*)(t1003) + 104) = (int)(t1007);
    *(int*)((char*)(t1003) + 108) = (int)(t1007);
    *(int*)((char*)(t1003) + 112) = (int)(t1007);
    *(int*)((char*)(t1003) + 116) = (int)(t1007);
    *(int*)((char*)(t1003) + 120) = (int)(t1007);
    *(int*)((char*)(t1003) + 124) = (int)(t1007);
    *(int*)((char*)(t1003) + 128) = (int)(t1007);
    *(int*)((char*)(t1003) + 132) = (int)(t1007);
    *(int*)((char*)(t1003) + 136) = (int)(t1007);
    *(int*)((char*)(t1003) + 140) = (int)(t1007);
    *(int*)((char*)(t1003) + 144) = (int)(t1007);
    *(int*)((char*)(t1003) + 148) = (int)(t1007);
    *(int*)((char*)(t1003) + 152) = (int)(t1007);
    *(int*)((char*)(t1003) + 156) = (int)(t1007);
    *(int*)((char*)(t1003) + 160) = (int)(t1007);
    *(int*)((char*)(t1003) + 164) = (int)(t1007);
    *(int*)((char*)(t1003) + 168) = (int)(t1007);
    *(int*)((char*)(t1003) + 172) = (int)(t1007);
    *(int*)((char*)(t1003) + 176) = (int)(t1007);
    *(int*)((char*)(t1003) + 180) = (int)(t1007);
    *(int*)((char*)(t1003) + 184) = (int)(t1007);
    *(int*)((char*)(t1003) + 188) = (int)(t1007);
    *(int*)((char*)(t1003) + 192) = (int)(t1007);
    _ReadWriteBarrier();
    t1010 = (int)(t1003 + (int)200);
    *(int*)((char*)(t1003) + 196) = (int)(t1007);
    ((C_00af14b0*)(t1010))->FUN_00af14b0();
    *(unsigned char*)((char*)(t1003) + 256) = (unsigned char)((unsigned char)(t1007));
    *(int*)((char*)(t1003) + 316) = (int)(t1007);
    t1014 = (int)(t1003);
    return (int)(t1014);
}
