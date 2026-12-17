// 0x005e5a70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005e4db0/s005e4db0.cpp, src/game/SPEditors/SPEditorVerbIconData.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_013f68d8[];
extern "C" unsigned char g_013f68e8[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_006b5060 { void FUN_006b5060(); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f(); int m0; __forceinline il2c_bc0(int q0) { m0 = q0; } };
#pragma pack(pop)
extern "C" int __fastcall FUN_005e5a70(char* self, int edx_unused)
{
    float t1001;
    int t1003;
    int t1006;
    unsigned char t1007;
    float t1008;
    int t1009;
    int t1013;
    int t1014;
    t1001 = (float)0;
    t1003 = (int)((int)0);
    t1006 = (int)((int)(self));
    ((il2c_bc0*)((char*)((t1006)) + 4))->il2c_bc0::il2c_bc0((int)((int)(t1003)));
    t1007 = (unsigned char)((int)1);
    *(float*)((char*)(t1006) + 24) = t1001;
    t1008 = 5.0f;
    *(int*)((char*)(t1006)) = (int)((int)g_013f68e8);
    *(int*)((char*)(t1006) + 4) = (int)((int)g_013f68d8);
    *(unsigned char*)((char*)(t1006) + 12) = (unsigned char)(t1007);
    *(unsigned char*)((char*)(t1006) + 13) = (unsigned char)(t1007);
    *(unsigned char*)((char*)(t1006) + 14) = (unsigned char)(t1007);
    *(unsigned char*)((char*)(t1006) + 15) = (unsigned char)(t1007);
    *(unsigned char*)((char*)(t1006) + 16) = (unsigned char)((unsigned char)(t1003));
    *(unsigned char*)((char*)(t1006) + 17) = (unsigned char)((unsigned char)(t1003));
    *(int*)((char*)(t1006) + 20) = (int)((int)(-2));
    *(float*)((char*)(t1006) + 28) = t1008;
    *(int*)((char*)(t1006) + 36) = (int)(t1003);
    *(int*)((char*)(t1006) + 40) = (int)((int)(-1));
    *(int*)((char*)(t1006) + 64) = (int)(t1003);
    *(int*)((char*)(t1006) + 68) = (int)(t1003);
    *(int*)((char*)(t1006) + 72) = (int)(t1003);
    _ReadWriteBarrier();
    t1009 = (int)(t1006 + (int)84); int& ax1 = t1009;
    *(unsigned char*)((char*)(t1006) + 77) = (unsigned char)((unsigned char)(t1003));
    ((C_006b5060*)(ax1))->FUN_006b5060();
    *(int*)((char*)(t1006) + 112) = (int)((int)g_01667bae);
    _ReadWriteBarrier();
    t1013 = (int)((int)g_01667bac);
    *(int*)((char*)(t1006) + 104) = (int)(t1013);
    char* op1 = (char*)(t1006) + 108;
    *(int*)(op1) = (int)(t1013);
    *(int*)(op1 + 12) = (int)(t1003);
    *(int*)(op1 + 16) = (int)((int)(-1));
    *(int*)(op1 + 20) = (int)((int)(-1));
    *(int*)((char*)(t1006) + 132) = (int)(t1003);
    *(int*)((char*)(t1006) + 136) = (int)(t1003);
    *(int*)((char*)(t1006) + 140) = (int)(t1003);
    *(int*)((char*)(t1006) + 148) = (int)(t1003);
    *(int*)((char*)(t1006) + 156) = (int)(t1003);
    *(int*)((char*)(t1006) + 160) = (int)(t1003);
    *(int*)((char*)(t1006) + 164) = (int)(t1003);
    *(int*)((char*)(t1006) + 168) = (int)(t1003);
    *(int*)((char*)(t1006) + 172) = (int)(t1003);
    *(int*)((char*)(t1006) + 176) = (int)(t1003);
    *(int*)((char*)(t1006) + 180) = (int)(t1003);
    *(int*)((char*)(t1006) + 184) = (int)(t1003);
    *(int*)((char*)(t1006) + 188) = (int)(t1003);
    *(int*)((char*)(t1006) + 192) = (int)(t1003);
    t1014 = (int)(t1006);
    return (int)(t1014);
}
