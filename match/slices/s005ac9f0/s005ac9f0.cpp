// 0x005ac9f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005ac950/s005ac950.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_013f7214[];
extern "C" unsigned char g_013f7224[];
struct C_005b0f80 { void FUN_005b0f80(); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f(); int m0; __forceinline il2c_bc0(int q0) { m0 = q0; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f();  __forceinline il2c_bc1() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2 { virtual void f();  __forceinline il2c_bc2() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_005ac9f0(char* self, int edx_unused)
{
    int t1002;
    float t1007;
    float t1008;
    int t1009;
    int t1010;
    t1002 = (int)((int)(self));
    ((C_005b0f80*)((int)(self)))->FUN_005b0f80();
    t1007 = (float)((float)0);
    t1008 = (float)((float)(1.0f));
    t1009 = (int)((int)0);
    ((il2c_bc0*)((char*)((t1002)) + 20))->il2c_bc0::il2c_bc0((int)((int)(t1009)));
    ((il2c_bc1*)((char*)((t1002)) + 0))->il2c_bc1::il2c_bc1();
    ((il2c_bc2*)((char*)((t1002)) + 20))->il2c_bc2::il2c_bc2();
    *(int*)((char*)(t1002) + 28) = (int)(t1009);
    *(int*)((char*)(t1002) + 32) = (int)(t1009);
    *(int*)((char*)(t1002) + 36) = (int)(t1009);
    *(float*)((char*)(t1002) + 40) = (float)(t1007);
    *(float*)((char*)(t1002) + 44) = (float)(t1007);
    *(float*)((char*)(t1002) + 48) = (float)(t1007);
    *(int*)((char*)(t1002) + 72) = (int)(t1009);
    *(unsigned char*)((char*)(t1002) + 4) = (unsigned char)((unsigned char)(t1009));
    *(float*)((char*)(t1002) + 64) = (float)(t1007);
    *(float*)((char*)(t1002) + 68) = (float)(t1007);
    *(float*)((char*)(t1002) + 84) = (float)(t1008);
    _ReadWriteBarrier();
    *(float*)((char*)(t1002) + 88) = (float)(t1007);
    t1010 = (int)(t1002);
    return (int)(t1010);
}
