// 0x00833210: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00832790/s00832790.cpp.
extern "C" unsigned char g_0141a940[];
extern "C" unsigned char g_0141a97c[];
extern "C" unsigned char g_0141a998[];
extern "C" void __cdecl FUN_00951330(...);
struct C_00980420 { void FUN_00980420(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_00833210(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1010;
    unsigned char t5;
    int t1017;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_0141a998);
    int* vp1 = (int*)((char*)(t1002) + 4);
    *vp1 = (int)((int)g_0141a97c);
    int* vp2 = (int*)((char*)(t1002) + 12);
    *vp2 = (int)((int)g_0141a940);
    t1003 = (int)(*(int*)((char*)(t1002) + 96));
    t1004 = (int)(*(int*)((char*)(t1002) + 104));
    t1005 = (int)(t1004 - t1003);
    t1006 = (int)(t1005 & (int)(-2));
    if (t1006 > (int)2) {
        if (t1003 != (int)0) {
            FUN_00f47380((unsigned int)(t1003));
        }
    }
    t1010 = (int)(t1002);
    ((C_00980420*)(t1010))->FUN_00980420();
    t5 = (unsigned char)((unsigned char)(a4) & (unsigned char)1);
    if (t5 != (unsigned char)0) {
        FUN_00951330((unsigned int)(t1002));
    }
    t1017 = (int)(t1002);
    return (int)(t1017);
}
