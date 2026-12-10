// 0x00ea3c20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ea34f0/s00ea34f0.cpp, src/game/SPGonzago/SPAudioCityMusicNoteEditor.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014872b0[];
extern "C" unsigned char g_014872c0[];
struct C_0093a560 { void FUN_0093a560(unsigned int, unsigned int); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f(); int m0; __forceinline il2c_bc0(int q0) { m0 = q0; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f();  __forceinline il2c_bc1() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2 { virtual void f();  __forceinline il2c_bc2() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00ea3c20(char* self, int edx_unused, int a4)
{
    float t1001;
    int t1002;
    int t1005;
    int t1007;
    int t1011;
    t1001 = (float)((float)0);
    t1002 = (int)((int)0);
    t1005 = (int)((int)(self));
    ((il2c_bc0*)((char*)((t1005)) + 4))->il2c_bc0::il2c_bc0((int)((int)(t1002)));
    *(int*)((char*)(t1005) + 12) = (int)((int)(a4));
    ((il2c_bc1*)((char*)((t1005)) + 0))->il2c_bc1::il2c_bc1();
    ((il2c_bc2*)((char*)((t1005)) + 4))->il2c_bc2::il2c_bc2();
    *(int*)((char*)(t1005) + 16) = (int)(t1002);
    *(int*)((char*)(t1005) + 20) = (int)(t1002);
    *(int*)((char*)(t1005) + 24) = (int)(t1002);
    *(int*)((char*)(t1005) + 28) = (int)(t1002);
    *(int*)((char*)(t1005) + 32) = (int)(t1002);
    *(int*)((char*)(t1005) + 44) = (int)(t1002);
    *(int*)((char*)(t1005) + 48) = (int)(t1002);
    *(int*)((char*)(t1005) + 52) = (int)(t1002);
    *(int*)((char*)(t1005) + 64) = (int)(t1002);
    *(int*)((char*)(t1005) + 68) = (int)(t1002);
    *(int*)((char*)(t1005) + 72) = (int)(t1002);
    *(unsigned char*)((char*)(t1005) + 84) = (unsigned char)((unsigned char)(t1002));
    *(unsigned char*)((char*)(t1005) + 85) = (unsigned char)((int)1);
    *(int*)((char*)(t1005) + 88) = (int)(t1002);
    *(int*)((char*)(t1005) + 92) = (int)(t1002);
    *(int*)((char*)(t1005) + 96) = (int)(t1002);
    *(float*)((char*)(t1005) + 116) = (float)(t1001);
    *(float*)((char*)(t1005) + 120) = (float)(t1001);
    *(float*)((char*)(t1005) + 124) = (float)(t1001);
    *(float*)((char*)(t1005) + 128) = (float)(t1001);
    *(float*)((char*)(t1005) + 132) = (float)(t1001);
    *(float*)((char*)(t1005) + 136) = (float)(t1001);
    *(int*)((char*)(t1005) + 140) = (int)(t1002);
    *(unsigned char*)((char*)(t1005) + 144) = (unsigned char)((unsigned char)(t1002));
    *(float*)((char*)(t1005) + 148) = (float)(t1001);
    *(float*)((char*)(t1005) + 152) = (float)(t1001);
    _ReadWriteBarrier();
    t1007 = (int)(t1005 + (int)176);
    *(int*)((char*)(t1005) + 156) = (int)(t1002);
    *(int*)((char*)(t1005) + 160) = (int)(t1002);
    *(float*)((char*)(t1005) + 164) = (float)(t1001);
    *(float*)((char*)(t1005) + 168) = (float)(t1001);
    ((C_0093a560*)(t1007))->FUN_0093a560((unsigned int)((int)4), (unsigned int)(t1002));
    t1011 = (int)(t1005);
    return (int)(t1011);
}
