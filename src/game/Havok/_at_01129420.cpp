// 0x01129420: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01128b30/s01128b30.cpp.
extern "C" unsigned char g_013ef824[];
extern "C" unsigned char g_013ef82c[];
extern "C" unsigned char g_0145c414[];
extern "C" unsigned char g_014a6f58[];
extern "C" unsigned char g_014a6f6c[];
extern "C" unsigned char g_014a6f74[];
extern "C" unsigned char g_014a6f7c[];
extern "C" unsigned char g_014a6f84[];
extern "C" unsigned char g_014a6f8c[];

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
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
// @ 0x01129420
extern "C" int __fastcall FUN_01129420(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    t1001 = (int)((int)(self));
    *(unsigned short*)((char*)(t1001) + 6) = (unsigned short)((int)1);
    ((il2c_bc0*)((char*)((t1001)) + 8))->il2c_bc0::il2c_bc0();
    ((il2c_bc1*)((char*)((t1001)) + 12))->il2c_bc1::il2c_bc1();
    ((il2c_bc2*)((char*)((t1001)) + 16))->il2c_bc2::il2c_bc2();
    ((il2c_bc3*)((char*)((t1001)) + 20))->il2c_bc3::il2c_bc3();
    ((il2c_bc4*)((char*)((t1001)) + 24))->il2c_bc4::il2c_bc4();
    *(int*)((char*)(t1001)) = (int)((int)g_014a6f8c);
    int* vp1 = (int*)((char*)(t1001) + 8);
    *vp1 = (int)((int)g_014a6f84);
    int* vp2 = (int*)((char*)(t1001) + 12);
    *vp2 = (int)((int)g_014a6f7c);
    int* vp3 = (int*)((char*)(t1001) + 16);
    *vp3 = (int)((int)g_014a6f74);
    int* vp4 = (int*)((char*)(t1001) + 20);
    *vp4 = (int)((int)g_014a6f6c);
    int* vp5 = (int*)((char*)(t1001) + 24);
    *vp5 = (int)((int)g_014a6f58);
    t1002 = (int)((int)0);
    *(int*)((char*)(t1001) + 28) = (int)(t1002);
    *(int*)((char*)(t1001) + 32) = (int)(t1002);
    *(int*)((char*)(t1001) + 36) = (int)((int)(-2147483648));
    return (int)(t1001);
}
