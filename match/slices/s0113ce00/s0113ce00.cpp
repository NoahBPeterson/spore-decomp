// 0x0113ce00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113baf0/s0113baf0.cpp.
extern "C" unsigned char g_016e61a8[];
extern "C" unsigned char g_016e7b80[];
extern "C" unsigned char g_016e7b88[];
extern "C" unsigned char g_016e7b8c[];
extern "C" unsigned char g_016e7b90[];
extern "C" unsigned char g_016e7b93[];
extern "C" unsigned char g_016e7ba0[];
extern "C" unsigned char g_016e7ba8[];
struct C_01154ca0 { int FUN_01154ca0(unsigned int); };
struct C_01154ee0 { void FUN_01154ee0(); };

extern "C" int __fastcall FUN_0113ce00(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    float t1011;
    int t1012;
    unsigned char t1015;
    int t1017;
    int t1023;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)g_016e7ba0);
    ((C_01154ee0*)(t1003))->FUN_01154ee0();
    *(double*)g_016e7b80 = (double)(*(double*)((char*)(((int)(*(int*)((char*)(t1002) + 4)))) + 8));
    *(int*)g_016e7b88 = (int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 4)))) + 88))));
    t1011 = (float)(*(float*)((char*)(((int)(*(int*)((char*)(t1002) + 4)))) + 192));
    t1012 = (int)((int)(*(int*)g_016e61a8));
    *(float*)g_016e7b8c = (float)(t1011);
    *(unsigned short*)g_016e7b90 = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)(((int)(*(int*)((char*)(t1002) + 4)))) + 240))));
    t1015 = (unsigned char)((int)(*(unsigned char*)((char*)(t1012) + 249)) != (int)((int)0));
    *(unsigned char*)g_016e7b93 = (unsigned char)(t1015);
    t1017 = (int)((C_01154ca0*)(((int)(*(int*)((char*)(t1002) + 36)))))->FUN_01154ca0((unsigned int)((int)g_016e7b80));
    *(int*)((char*)(((int)(*(int*)((char*)(t1002) + 4)))) + 204) = (int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 36)))) + 196636))));
    t1023 = (int)(*(int*)((char*)(t1002) + 4));
    *(double*)((char*)(t1023) + 8) = (double)(((double)*(float*)((char*)(t1023) + 188) + (double)*(double*)((char*)(t1023) + 8)));
    *(int*)g_016e7ba8 = (int)((int)1);
    return (int)(t1017);
}
