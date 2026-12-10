// 0x00c62880: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c62880/s00c62880.cpp, src/game/SPGonzago/_at_00c60000.cpp.
extern "C" unsigned char g_01470950[];
extern "C" unsigned char g_01470960[];
extern "C" unsigned char g_01470970[];
struct C_00c48e90 { void FUN_00c48e90(); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f();  __forceinline il2c_bc1() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00c62880(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1007;
    t1002 = (int)((int)(self));
    ((C_00c48e90*)((int)(self)))->FUN_00c48e90();
    t1006 = (int)((int)0);
    *(int*)((char*)(t1002) + 496) = (int)(t1006);
    *(int*)((char*)(t1002)) = (int)((int)g_01470970);
    ((il2c_bc0*)((char*)((t1002)) + 4))->il2c_bc0::il2c_bc0();
    ((il2c_bc1*)((char*)((t1002)) + 52))->il2c_bc1::il2c_bc1();
    *(int*)((char*)(t1002) + 500) = (int)(t1006);
    *(int*)((char*)(t1002) + 504) = (int)(t1006);
    *(int*)((char*)(t1002) + 508) = (int)(t1006);
    *(int*)((char*)(t1002) + 520) = (int)(t1006);
    *(int*)((char*)(t1002) + 524) = (int)(t1006);
    *(int*)((char*)(t1002) + 528) = (int)(t1006);
    t1007 = (int)(t1002);
    return (int)(t1007);
}

