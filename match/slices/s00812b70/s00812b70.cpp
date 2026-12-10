// 0x00812b70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008124a0/s008124a0.cpp, src/game/Spui/_at_00810000.cpp.
extern "C" unsigned char g_013fa72c[];
extern "C" unsigned char g_014184e4[];
extern "C" unsigned char g_01418500[];
extern "C" unsigned char g_01418518[];
extern "C" unsigned char g_014426a0[];

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f(); int m0; __forceinline il2c_bc0(int q0) { m0 = q0; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f();  __forceinline il2c_bc1() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2 { virtual void f();  __forceinline il2c_bc2() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc3 { virtual void f();  __forceinline il2c_bc3() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc4 { virtual void f();  __forceinline il2c_bc4() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00812b70(char* self, int edx_unused)
{
    float t1001;
    int t1003;
    int t1004;
    float t1005;
    t1001 = (float)((float)0);
    t1003 = (int)((int)(self));
    t1004 = (int)((int)0);
    ((il2c_bc0*)((char*)((t1003)) + 4))->il2c_bc0::il2c_bc0((int)((int)(t1004)));
    ((il2c_bc1*)((char*)((t1003)) + 12))->il2c_bc1::il2c_bc1();
    ((il2c_bc2*)((char*)((t1003)) + 0))->il2c_bc2::il2c_bc2();
    ((il2c_bc3*)((char*)((t1003)) + 4))->il2c_bc3::il2c_bc3();
    ((il2c_bc4*)((char*)((t1003)) + 12))->il2c_bc4::il2c_bc4();
    *(float*)((char*)(t1003) + 16) = (float)(t1001);
    *(float*)((char*)(t1003) + 20) = (float)(t1001);
    *(float*)((char*)(t1003) + 24) = (float)(t1001);
    *(float*)((char*)(t1003) + 28) = (float)(t1001);
    *(float*)((char*)(t1003) + 32) = (float)(t1001);
    *(float*)((char*)(t1003) + 36) = (float)(t1001);
    *(float*)((char*)(t1003) + 40) = (float)(t1001);
    *(float*)((char*)(t1003) + 44) = (float)(t1001);
    *(float*)((char*)(t1003) + 48) = (float)(t1001);
    *(float*)((char*)(t1003) + 52) = (float)(t1001);
    t1005 = (float)((float)(1.0f));
    *(float*)((char*)(t1003) + 56) = (float)(t1005);
    *(float*)((char*)(t1003) + 60) = (float)(t1005);
    *(int*)((char*)(t1003) + 64) = (int)(t1004);
    return (int)(t1003);
}

