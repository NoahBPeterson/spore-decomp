// 0x00963db0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/_at_00960000.cpp.
extern "C" unsigned char g_013fa72c[];
extern "C" unsigned char g_014085f0[];
extern "C" unsigned char g_01440d30[];
extern "C" unsigned char g_01440d6c[];
extern "C" unsigned char g_01440d88[];
struct C_0093a1a0 { void FUN_0093a1a0(unsigned int); };
struct C_0093a560 { void FUN_0093a560(unsigned int, unsigned int); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f();  __forceinline il2c_bc1() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00963db0(char* self, int edx_unused)
{
    float t1001;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    float t1013;
    float t1014;
    int t1015;
    int t1020;
    t1001 = (float)0;
    t1005 = (int)((int)(self));
    ((il2c_bc0*)((char*)((t1005)) + 4))->il2c_bc0::il2c_bc0();
    t1007 = (int)((int)0);
    *(int*)((char*)(t1005) + 8) = (int)(t1007);
    ((il2c_bc1*)((char*)((t1005)) + 12))->il2c_bc1::il2c_bc1();
    t1008 = (int)(t1005 + (int)24);
    t1009 = (int)(t1008);
    *(int*)((char*)(t1005)) = (int)((int)g_01440d88);
    *(int*)((char*)(t1005) + 4) = (int)((int)g_01440d6c);
    *(int*)((char*)(t1005) + 12) = (int)((int)g_01440d30);
    *(float*)((char*)(t1005) + 16) = t1001;
    ((C_0093a560*)(t1009))->FUN_0093a560((unsigned int)(t1007), (unsigned int)(t1007));
    t1013 = (float)0;
    t1014 = 0.1f;
    t1015 = (int)(t1008);
    *(int*)((char*)(t1005) + 48) = (int)((int)1);
    *(int*)((char*)(t1005) + 52) = (int)(t1007);
    *(float*)((char*)(t1005) + 56) = t1013;
    *(float*)((char*)(t1005) + 60) = t1013;
    *(float*)((char*)(t1005) + 64) = t1014;
    *(float*)((char*)(t1005) + 68) = t1013;
    *(float*)((char*)(t1005) + 72) = t1013;
    *(float*)((char*)(t1005) + 76) = t1013;
    *(unsigned char*)((char*)(t1005) + 80) = (unsigned char)((unsigned char)(t1007));
    *(int*)((char*)(t1005) + 84) = (int)((int)2);
    *(int*)((char*)(t1005) + 88) = (int)(t1007);
    ((C_0093a1a0*)(t1015))->FUN_0093a1a0((unsigned int)((int)5));
    t1020 = (int)(t1005);
    return (int)(t1020);
}
