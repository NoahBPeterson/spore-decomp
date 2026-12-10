// 0x00663040: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00662d70/s00662d70.cpp, src/game/SPEditors/SPUIFeedList.cpp.
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0140014c[];
extern "C" unsigned char g_0140015c[];
extern "C" unsigned char g_0140016c[];

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f(); int m0; __forceinline il2c_bc1(int q0) { m0 = q0; } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00663040(char* self, int edx_unused)
{
    float t1001;
    int t1003;
    int t1004;
    t1001 = (float)((float)0);
    t1003 = (int)((int)(self));
    ((il2c_bc0*)((char*)((t1003)) + 4))->il2c_bc0::il2c_bc0();
    t1004 = (int)((int)0);
    ((il2c_bc1*)((char*)((t1003)) + 8))->il2c_bc1::il2c_bc1((int)((int)(t1004)));
    *(int*)((char*)(t1003)) = (int)((int)g_0140016c);
    *(int*)((char*)(t1003) + 4) = (int)((int)g_0140015c);
    *(int*)((char*)(t1003) + 8) = (int)((int)g_0140014c);
    *(unsigned char*)((char*)(t1003) + 16) = (unsigned char)((unsigned char)(t1004));
    *(unsigned char*)((char*)(t1003) + 17) = (unsigned char)((unsigned char)(t1004));
    *(unsigned char*)((char*)(t1003) + 18) = (unsigned char)((unsigned char)(t1004));
    *(unsigned char*)((char*)(t1003) + 19) = (unsigned char)((unsigned char)(t1004));
    *(float*)((char*)(t1003) + 20) = (float)(t1001);
    *(float*)((char*)(t1003) + 24) = (float)(t1001);
    *(float*)((char*)(t1003) + 28) = (float)(t1001);
    *(int*)((char*)(t1003) + 32) = (int)(t1004);
    *(int*)((char*)(t1003) + 36) = (int)(t1004);
    *(int*)((char*)(t1003) + 40) = (int)(t1004);
    *(int*)((char*)(t1003) + 44) = (int)(t1004);
    *(int*)((char*)(t1003) + 48) = (int)(t1004);
    *(int*)((char*)(t1003) + 52) = (int)(t1004);
    *(int*)((char*)(t1003) + 56) = (int)(t1004);
    *(int*)((char*)(t1003) + 60) = (int)(t1004);
    *(int*)((char*)(t1003) + 64) = (int)(t1004);
    *(int*)((char*)(t1003) + 76) = (int)(t1004);
    *(int*)((char*)(t1003) + 80) = (int)(t1004);
    *(int*)((char*)(t1003) + 84) = (int)(t1004);
    *(int*)((char*)(t1003) + 88) = (int)(t1004);
    *(int*)((char*)(t1003) + 92) = (int)(t1004);
    *(int*)((char*)(t1003) + 96) = (int)(t1004);
    *(int*)((char*)(t1003) + 100) = (int)(t1004);
    *(int*)((char*)(t1003) + 104) = (int)(t1004);
    return (int)(t1003);
}

