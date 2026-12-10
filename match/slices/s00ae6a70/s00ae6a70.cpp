// 0x00ae6a70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ae6240/s00ae6240.cpp.
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_0145bcd4[];
extern "C" unsigned char g_0145bcf8[];
extern "C" unsigned char g_0145bd14[];
extern "C" unsigned char g_0145bd24[];
extern "C" unsigned char g_0145bd48[];
extern "C" unsigned char g_0167a690[];
struct C_00b5b6c0 { void FUN_00b5b6c0(); };
extern "C" void __cdecl FUN_00b5b6f0(...);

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
#pragma pack(push, 1)
struct il2c_bc5 { virtual void f();  __forceinline il2c_bc5() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00ae6a70(char* self, int edx_unused)
{
    int t1002;
    int t1009;
    int t1010;
    t1002 = (int)((int)(self));
    ((C_00b5b6c0*)((int)(self)))->FUN_00b5b6c0();
    ((il2c_bc0*)((char*)((t1002)) + 0))->il2c_bc0::il2c_bc0();
    ((il2c_bc1*)((char*)((t1002)) + 8))->il2c_bc1::il2c_bc1();
    *(int*)g_0167a690 = (int)(t1002);
    FUN_00b5b6f0((unsigned int)(t1002));
    t1009 = (int)((int)0);
    ((il2c_bc2*)((char*)((t1002)) + 16))->il2c_bc2::il2c_bc2();
    ((il2c_bc3*)((char*)((t1002)) + 0))->il2c_bc3::il2c_bc3();
    ((il2c_bc4*)((char*)((t1002)) + 8))->il2c_bc4::il2c_bc4();
    ((il2c_bc5*)((char*)((t1002)) + 16))->il2c_bc5::il2c_bc5();
    *(int*)((char*)(t1002) + 20) = (int)(t1009);
    *(int*)((char*)(t1002) + 24) = (int)(t1009);
    *(int*)((char*)(t1002) + 28) = (int)(t1009);
    *(int*)((char*)(t1002) + 40) = (int)(t1009);
    *(int*)((char*)(t1002) + 44) = (int)(t1009);
    *(int*)((char*)(t1002) + 48) = (int)(t1009);
    *(unsigned char*)((char*)(t1002) + 60) = (unsigned char)((unsigned char)(t1009));
    *(unsigned char*)((char*)(t1002) + 61) = (unsigned char)((unsigned char)(t1009));
    t1010 = (int)(t1002);
    return (int)(t1010);
}

