// 0x00ea59b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ea5000/s00ea5000.cpp, src/game/SPAudio/SPAudioMixMode.cpp.
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_0148741c[];
extern "C" unsigned char g_01487628[];
extern "C" unsigned char g_01487a48[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
extern "C" unsigned char g_016c6adc[];
extern "C" unsigned char g_016c6ae0[];
extern "C" unsigned char g_016c6ae4[];

extern "C" int __fastcall FUN_00ea59b0(char* self, int edx_unused)
{
    float t1001;
    int t1003;
    int t1004;
    int t1005;
    float t1006;
    float t1007;
    float t1008;
    t1001 = (float)((float)0);
    t1003 = (int)((int)(self));
    int* vp1 = (int*)((char*)(t1003) + 4);
    *vp1 = (int)((int)g_013eb384);
    int* vp2 = (int*)((char*)(t1003) + 8);
    *vp2 = (int)((int)g_013ef094);
    t1004 = (int)((int)0);
    *(int*)((char*)(t1003) + 12) = (int)(t1004);
    *(unsigned char*)((char*)(t1003) + 16) = (unsigned char)((int)1);
    *(float*)((char*)(t1003) + 20) = (float)(t1001);
    *(int*)((char*)(t1003) + 24) = (int)(t1004);
    *(int*)((char*)(t1003) + 28) = (int)(t1004);
    *(int*)((char*)(t1003) + 32) = (int)(t1004);
    *(int*)((char*)(t1003)) = (int)((int)g_0148741c);
    int* vp3 = (int*)((char*)(t1003) + 4);
    *vp3 = (int)((int)g_01487628);
    int* vp4 = (int*)((char*)(t1003) + 8);
    *vp4 = (int)((int)g_01487a48);
    t1005 = (int)((int)g_01667bac);
    *(int*)((char*)(t1003) + 36) = (int)(t1005);
    *(int*)((char*)(t1003) + 40) = (int)(t1005);
    int* vp5 = (int*)((char*)(t1003) + 44);
    *vp5 = (int)((int)g_01667bad);
    *(int*)((char*)(t1003) + 52) = (int)(t1004);
    t1006 = (float)((float)(*(float*)g_016c6adc));
    *(float*)((char*)(t1003) + 56) = (float)(t1006);
    t1007 = (float)((float)(*(float*)g_016c6ae0));
    *(float*)((char*)(t1003) + 60) = (float)(t1007);
    t1008 = (float)((float)(*(float*)g_016c6ae4));
    *(float*)((char*)(t1003) + 64) = (float)(t1008);
    return (int)(t1003);
}
