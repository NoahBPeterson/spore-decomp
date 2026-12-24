// 0x00f138f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f13330/s00f13330.cpp, src/game/SPGonzago/_at_00f10000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0148c0ec[];
extern "C" unsigned char g_0148c0fc[];
extern "C" unsigned char g_0148c10c[];
extern "C" unsigned char g_0148c114[];
struct C_00e0a390 { void FUN_00e0a390(); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f();  __forceinline il2c_bc1() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00f138f0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    float t1010;
    int t1012;
    t1002 = (int)((int)(self));
    ((il2c_bc0*)((char*)((t1002)) + 4))->il2c_bc0::il2c_bc0();
    ((il2c_bc1*)((char*)((t1002)) + 8))->il2c_bc1::il2c_bc1();
    t1004 = (int)((int)0);
    *(int*)((char*)(t1002) + 12) = (int)(t1004);
    *(int*)((char*)(t1002)) = (int)((int)g_0148c114);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_0148c10c);
    char* op1 = (char*)(t1002) + 8;
    *(int*)(op1) = (int)((int)g_0148c0fc);
    *(int*)((char*)(t1002) + 16) = (int)(t1004);
    *(int*)((char*)(t1002) + 20) = (int)(t1004);
    *(int*)((char*)(t1002) + 24) = (int)(t1004);
    *(int*)((char*)(t1002) + 28) = (int)(t1004);
    *(int*)((char*)(t1002) + 32) = (int)(t1004);
    *(int*)((char*)(t1002) + 36) = (int)(t1004);
    _ReadWriteBarrier();
    t1005 = (int)(t1002 + (int)48); int& ax1 = t1005;
    *(int*)((char*)(t1002) + 44) = (int)(t1004);
    *(int*)((char*)(t1002) + 40) = (int)((int)g_0148c0ec);
    ((C_00e0a390*)(ax1))->FUN_00e0a390();
    t1010 = (float)0;
    *(int*)((char*)(t1002) + 160) = (int)(t1004);
    *(int*)((char*)(t1002) + 164) = (int)(t1004);
    *(int*)((char*)(t1002) + 168) = (int)(t1004);
    *(int*)((char*)(t1002) + 180) = (int)(t1004);
    *(int*)((char*)(t1002) + 184) = (int)(t1004);
    *(int*)((char*)(t1002) + 208) = (int)(t1004);
    *(int*)((char*)(t1002) + 212) = (int)(t1004);
    *(int*)((char*)(t1002) + 216) = (int)(t1004);
    *(float*)((char*)(t1002) + 188) = t1010;
    *(float*)((char*)(t1002) + 192) = t1010;
    *(float*)((char*)(t1002) + 196) = t1010;
    *(float*)((char*)(t1002) + 200) = t1010;
    *(float*)((char*)(t1002) + 204) = t1010;
    char* op2 = (char*)(t1002) + 220;
    *(int*)(op2) = (int)(t1004);
    *(int*)((char*)(t1002) + 224) = (int)(t1004);
    *(int*)((char*)(t1002) + 228) = (int)(t1004);
    *(int*)((char*)(t1002) + 232) = (int)(t1004);
    *(int*)((char*)(t1002) + 236) = (int)(t1004);
    *(int*)((char*)(t1002) + 240) = (int)(t1004);
    *(int*)((char*)(t1002) + 244) = (int)(t1004);
    t1012 = (int)(t1002);
    return (int)(t1012);
}
