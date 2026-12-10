// 0x0091b2f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0091a680/s0091a680.cpp, src/game/UTFSpore_Win32/_at_00910000.cpp.
extern "C" unsigned char g_0154df28[];

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f(); int m0; int m1; char p2[8]; int m2; __forceinline il2c_bc0(int q1, int q2, int q0) { m1 = q1; m2 = q2; m0 = q0; } };
#pragma pack(pop)
extern "C" int __fastcall FUN_0091b2f0(char* self, int edx_unused)
{
    float t1000;
    int t1002;
    float t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    t1000 = (float)((float)(1.0f));
    t1002 = (int)((int)(self));
    *(float*)((char*)(t1002) + 16) = (float)(t1000);
    t1003 = (float)((float)(2.0f));
    *(float*)((char*)(t1002) + 20) = (float)(t1003);
    t1004 = (int)((int)0);
    t1005 = (int)((int)1);
    ((il2c_bc0*)((char*)((t1002)) + 4))->il2c_bc0::il2c_bc0((int)((int)(t1004)), (int)((int)(t1004)), (int)((int)(t1005)));
    *(unsigned char*)((char*)(t1002) + 32) = (unsigned char)((unsigned char)(t1005));
    *(unsigned char*)((char*)(t1002) + 33) = (unsigned char)((unsigned char)(t1004));
    t1006 = (int)(t1002 + (int)36);
    *(int*)((char*)(t1006)) = (int)(t1006);
    *(int*)((char*)(t1006) + 4) = (int)(t1006);
    t1007 = (int)(t1002 + (int)48);
    *(int*)((char*)(t1007)) = (int)(t1007);
    *(int*)((char*)(t1007) + 4) = (int)(t1007);
    *(int*)((char*)(t1002) + 60) = (int)(t1004);
    *(int*)((char*)(t1002) + 64) = (int)((int)8);
    return (int)(t1002);
}

