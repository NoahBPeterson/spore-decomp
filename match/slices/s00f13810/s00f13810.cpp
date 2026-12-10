// 0x00f13810: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f13330/s00f13330.cpp, src/game/SPGonzago/_at_00f10000.cpp.
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014426a0[];
extern "C" unsigned char g_0148c0b8[];
extern "C" unsigned char g_0148c0d4[];
extern "C" unsigned char g_0148c0e4[];

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f(); int m0; __forceinline il2c_bc0(int q0) { m0 = q0; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f();  __forceinline il2c_bc1() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00f13810(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    t1001 = (int)((int)(self));
    t1002 = (int)((int)0);
    ((il2c_bc0*)((char*)((t1001)) + 4))->il2c_bc0::il2c_bc0((int)((int)(t1002)));
    ((il2c_bc1*)((char*)((t1001)) + 12))->il2c_bc1::il2c_bc1();
    *(int*)((char*)(t1001)) = (int)((int)g_0148c0e4);
    *(int*)((char*)(t1001) + 4) = (int)((int)g_0148c0d4);
    *(int*)((char*)(t1001) + 12) = (int)((int)g_0148c0b8);
    *(int*)((char*)(t1001) + 16) = (int)(t1002);
    *(int*)((char*)(t1001) + 20) = (int)(t1002);
    *(int*)((char*)(t1001) + 24) = (int)(t1002);
    *(int*)((char*)(t1001) + 28) = (int)(t1002);
    *(int*)((char*)(t1001) + 32) = (int)(t1002);
    *(int*)((char*)(t1001) + 36) = (int)(t1002);
    *(int*)((char*)(t1001) + 40) = (int)(t1002);
    *(int*)((char*)(t1001) + 44) = (int)(t1002);
    *(int*)((char*)(t1001) + 56) = (int)(t1002);
    *(unsigned char*)((char*)(t1001) + 60) = (unsigned char)((unsigned char)(t1002));
    *(int*)((char*)(t1001) + 64) = (int)(t1002);
    *(unsigned char*)((char*)(t1001) + 68) = (unsigned char)((unsigned char)(t1002));
    *(int*)((char*)(t1001) + 72) = (int)(t1002);
    *(int*)((char*)(t1001) + 76) = (int)(t1002);
    *(int*)((char*)(t1001) + 80) = (int)(t1002);
    *(int*)((char*)(t1001) + 84) = (int)(t1002);
    *(int*)((char*)(t1001) + 88) = (int)(t1002);
    return (int)(t1001);
}

