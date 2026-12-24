// 0x00af9b50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/ContactProxy.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <math.h>
extern "C" unsigned char g_0145c428[];
extern "C" unsigned char g_01567338[];
extern "C" unsigned char g_01567344[];
extern "C" void __cdecl FUN_0107f4a0(...);

extern "C" int __fastcall FUN_00af9b50(char* self, int edx_unused)
{
    float t1001;
    float t1002;
    float t1003;
    int t1005;
    int t1008;
    int t1009;
    double t1;
    float t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    t1001 = (float)0;
    t1002 = 1.0f;
    t1003 = 200.0f;
    t1005 = (int)((int)0);
    t1008 = (int)((int)(self));
    int* vp1 = (int*)((char*)(t1008) + 96);
    *vp1 = (int)((int)g_0145c428);
    char* il2c_mp4 = (char*)(t1008) + 112;
    *(int*)(il2c_mp4 + 44) = (int)(t1005);
    *(int*)(il2c_mp4 + 48) = (int)(t1005);
    *(int*)(il2c_mp4 + 52) = (int)((int)(-2147483648));
    *(unsigned char*)((char*)(t1008)) = (unsigned char)((unsigned char)(t1005));
    char* il2c_mp1 = (char*)(t1008) + 16;
    *(float*)(il2c_mp1 + 12) = t1001;
    *(float*)(il2c_mp1 + 8) = t1001;
    *(float*)(il2c_mp1 + 4) = t1001;
    *(float*)(il2c_mp1) = t1001;
    *(float*)(il2c_mp1 + 28) = t1001;
    *(float*)(il2c_mp1 + 24) = t1001;
    *(float*)(il2c_mp1 + 20) = t1001;
    *(float*)(il2c_mp1 + 16) = t1001;
    *(float*)(il2c_mp1 + 32) = t1002;
    *(float*)(il2c_mp1 + 36) = t1002;
    *(float*)(il2c_mp1 + 40) = t1001;
    *(unsigned char*)(il2c_mp1 + 44) = (unsigned char)((int)1);
    char* il2c_mp2 = (char*)(t1008) + 64;
    *(float*)(il2c_mp2) = t1001;
    *(float*)(il2c_mp2 + 4) = t1003;
    char* il2c_mp3 = (char*)(t1008) + 76;
    *(int*)(il2c_mp3) = (int)(t1005);
    *(float*)(il2c_mp3 + 4) = t1001;
    *(float*)(il2c_mp3 + 8) = t1001;
    *(float*)(il2c_mp3 + 12) = t1002;
    *(float*)(il2c_mp3 + 16) = t1001;
    t1009 = (int)(t1008 + (int)156);
    char* op1 = (char*)(t1008) + 100;
    _ReadWriteBarrier();
    *(int*)(op1) = (int)(t1008);
    *(int*)((char*)(t1008) + 104) = (int)(t1005);
    *(float*)(il2c_mp4 + 12) = t1001;
    *(float*)(il2c_mp4 + 8) = t1001;
    *(float*)(il2c_mp4 + 4) = t1001;
    *(float*)(il2c_mp4) = t1001;
    *(float*)(il2c_mp4 + 28) = t1001;
    *(float*)(il2c_mp4 + 24) = t1001;
    *(float*)(il2c_mp4 + 20) = t1001;
    *(float*)(il2c_mp4 + 16) = t1001;
    *(unsigned char*)(il2c_mp2 + 8) = (unsigned char)((unsigned char)(t1005));
    *(unsigned char*)(il2c_mp2 + 9) = (unsigned char)((unsigned char)(t1005));
    *(unsigned char*)(il2c_mp2 + 10) = (unsigned char)((unsigned char)(t1005));
    t1 = (double)cos((double)(*(float*)g_01567344));
    t1010 = *(float*)g_01567344;
    *(float*)(il2c_mp4 + 32) = t1010;
    *(float*)(il2c_mp4 + 40) = t1001;
    *(float*)(il2c_mp4 + 36) = (float)(t1);
    t1011 = (int)(*(int*)((char*)(t1009) + 8));
    t1012 = (int)((int)(*(int*)g_01567338));
    t1013 = (int)(t1011 & (int)1073741823);
    if (t1013 < t1012) {
        FUN_0107f4a0((unsigned int)(t1009), (unsigned int)(t1012), (unsigned int)((int)4));
        t1002 = 1.0f;
    }
    char* il2c_mp5 = (char*)(t1008) + 172;
    *(int*)(il2c_mp5 + 4) = (int)(t1005);
    *(int*)(il2c_mp5 + 8) = (int)(t1005);
    *(float*)(il2c_mp5) = t1002;
    t1017 = (int)(t1008);
    return (int)(t1017);
}
