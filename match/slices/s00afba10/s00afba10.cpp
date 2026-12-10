// 0x00afba10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPFormationUtilities.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0156737c[];
extern "C" unsigned char g_01567380[];
extern "C" unsigned char g_01567384[];
extern "C" unsigned char g_01567388[];
extern "C" unsigned char g_0167aec4[];
extern "C" unsigned char g_0167aec8[];
extern "C" unsigned char g_0167aecc[];

extern "C" int __fastcall FUN_00afba10(char* self, int edx_unused)
{
    float t1000;
    int t1002;
    float t1003;
    float t1004;
    float t1005;
    float t1006;
    float t1007;
    float t1008;
    float t1009;
    int t1010;
    float t1011;
    float t1012;
    float t1013;
    float t1014;
    t1000 = (float)((float)(*(float*)g_0167aec4));
    t1002 = (int)((int)(self));
    *(float*)((char*)(t1002)) = (float)(t1000);
    _ReadWriteBarrier();
    t1003 = (float)((float)(*(float*)g_0167aec8));
    *(float*)((char*)(t1002) + 4) = (float)(t1003);
    _ReadWriteBarrier();
    t1004 = (float)((float)(*(float*)g_0167aecc));
    *(float*)((char*)(t1002) + 8) = (float)(t1004);
    t1005 = (float)((float)(-1.0f));
    *(float*)((char*)(t1002) + 12) = (float)(t1005);
    *(float*)((char*)(t1002) + 16) = (float)(t1005);
    _ReadWriteBarrier();
    t1006 = (float)((float)(*(float*)g_0167aec4));
    *(float*)((char*)(t1002) + 20) = (float)(t1006);
    _ReadWriteBarrier();
    t1007 = (float)((float)(*(float*)g_0167aec8));
    *(float*)((char*)(t1002) + 24) = (float)(t1007);
    _ReadWriteBarrier();
    t1008 = (float)((float)(*(float*)g_0167aecc));
    *(float*)((char*)(t1002) + 28) = (float)(t1008);
    t1009 = (float)((float)0);
    *(float*)((char*)(t1002) + 32) = (float)(t1009);
    t1010 = (int)((int)0);
    _ReadWriteBarrier();
    *(unsigned char*)((char*)(t1002) + 40) = (unsigned char)((unsigned char)(t1010));
    _ReadWriteBarrier();
    t1011 = (float)((float)(*(float*)g_0156737c));
    *(float*)((char*)(t1002) + 44) = (float)(t1011);
    _ReadWriteBarrier();
    t1012 = (float)((float)(*(float*)g_01567380));
    *(float*)((char*)(t1002) + 48) = (float)(t1012);
    _ReadWriteBarrier();
    t1013 = (float)((float)(*(float*)g_01567384));
    *(float*)((char*)(t1002) + 52) = (float)(t1013);
    _ReadWriteBarrier();
    t1014 = (float)((float)(*(float*)g_01567388));
    *(int*)((char*)(t1002) + 60) = (int)(t1010);
    *(int*)((char*)(t1002) + 64) = (int)(t1010);
    *(int*)((char*)(t1002) + 68) = (int)(t1010);
    *(float*)((char*)(t1002) + 56) = (float)(t1014);
    *(int*)((char*)(t1002) + 80) = (int)(t1010);
    *(int*)((char*)(t1002) + 84) = (int)(t1010);
    *(int*)((char*)(t1002) + 88) = (int)(t1010);
    return (int)(t1002);
}
