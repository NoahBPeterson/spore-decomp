// 0x00e01690: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e00760/s00e00760.cpp, src/game/SPGonzago/SPUIGlobalUI.cpp.
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0147f0bc[];
extern "C" unsigned char g_0147f0cc[];
extern "C" unsigned char g_0147f0dc[];

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f(); int m0; __forceinline il2c_bc0(int q0) { m0 = q0; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f();  __forceinline il2c_bc1() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00e01690(char* self, int edx_unused)
{
    float t1001;
    float t1002;
    int t1004;
    int t1005;
    t1001 = (float)((float)0);
    t1002 = (float)((float)(1.0f));
    t1004 = (int)((int)(self));
    t1005 = (int)((int)0);
    ((il2c_bc0*)((char*)((t1004)) + 4))->il2c_bc0::il2c_bc0((int)((int)(t1005)));
    ((il2c_bc1*)((char*)((t1004)) + 12))->il2c_bc1::il2c_bc1();
    *(int*)((char*)(t1004)) = (int)((int)g_0147f0dc);
    *(int*)((char*)(t1004) + 4) = (int)((int)g_0147f0cc);
    *(int*)((char*)(t1004) + 12) = (int)((int)g_0147f0bc);
    *(float*)((char*)(t1004) + 16) = (float)(t1001);
    *(float*)((char*)(t1004) + 20) = (float)(t1001);
    *(float*)((char*)(t1004) + 24) = (float)(t1002);
    *(float*)((char*)(t1004) + 28) = (float)(t1001);
    *(float*)((char*)(t1004) + 32) = (float)(t1001);
    *(float*)((char*)(t1004) + 36) = (float)(t1001);
    *(unsigned char*)((char*)(t1004) + 40) = (unsigned char)((unsigned char)(t1005));
    *(int*)((char*)(t1004) + 44) = (int)(t1005);
    *(int*)((char*)(t1004) + 48) = (int)(t1005);
    return (int)(t1004);
}

