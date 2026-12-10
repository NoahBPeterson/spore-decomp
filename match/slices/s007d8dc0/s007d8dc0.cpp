// 0x007d8dc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007d85b0/s007d85b0.cpp, src/game/SPEngine/SPAppMode.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013ebc58[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_01412580[];
extern "C" unsigned char g_01412584[];
extern "C" unsigned char g_01412598[];
extern "C" int __cdecl FUN_00f473a0(...);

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
extern "C" int __cdecl FUN_007d8dc0(void)
{
    int t1001;
    int t1003;
    int t1007;
    t1001 = (int)((int)0);
    t1003 = (int)FUN_00f473a0((unsigned int)((int)52), (unsigned int)((int)g_013ebc58), (unsigned int)(t1001), (unsigned int)(t1001), (unsigned int)(t1001), (unsigned int)(t1001));
    if (t1003 != t1001) {
        ((il2c_bc0*)((char*)((t1003)) + 4))->il2c_bc0::il2c_bc0();
        *(int*)((char*)(t1003) + 12) = (int)(t1001);
        ((il2c_bc1*)((char*)((t1003)) + 8))->il2c_bc1::il2c_bc1();
        *(unsigned char*)((char*)(t1003) + 16) = (unsigned char)((unsigned char)(t1001));
        ((il2c_bc2*)((char*)((t1003)) + 0))->il2c_bc2::il2c_bc2();
        ((il2c_bc3*)((char*)((t1003)) + 4))->il2c_bc3::il2c_bc3();
        ((il2c_bc4*)((char*)((t1003)) + 8))->il2c_bc4::il2c_bc4();
        *(int*)((char*)(t1003) + 20) = (int)(t1001);
        *(int*)((char*)(t1003) + 24) = (int)(t1001);
        *(int*)((char*)(t1003) + 28) = (int)(t1001);
        *(int*)((char*)(t1003) + 40) = (int)((int)(-1));
        _ReadWriteBarrier();
        *(int*)((char*)(t1003) + 44) = (int)(t1001);
        *(int*)((char*)(t1003) + 48) = (int)(t1001);
        return (int)(t1003);
    }
    t1007 = (int)((int)0);
    return (int)(t1007);
}
