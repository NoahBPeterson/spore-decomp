// 0x00f11b60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f114a0/s00f114a0.cpp.
extern "C" unsigned char g_0148be14[];
extern "C" unsigned char g_0148be24[];
extern "C" unsigned char g_0148be34[];
extern "C" unsigned char g_0148be50[];
extern "C" unsigned char g_0148be68[];
struct C_00d37970 { void FUN_00d37970(); };

extern "C" int __fastcall FUN_00f11b60(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1007;
    t1002 = (int)((int)(self));
    ((C_00d37970*)((int)(self)))->FUN_00d37970();
    t1006 = (int)((int)0);
    *(int*)((char*)(t1002)) = (int)((int)g_0148be68);
    *(int*)((char*)(t1002) + 60) = (int)((int)g_0148be50);
    *(int*)((char*)(t1002) + 68) = (int)((int)g_0148be34);
    *(int*)((char*)(t1002) + 72) = (int)((int)g_0148be24);
    *(int*)((char*)(t1002) + 76) = (int)((int)g_0148be14);
    char* op1 = (char*)(t1002) + 264;
    *(int*)(op1) = (int)(t1006);
    *(int*)((char*)(t1002) + 268) = (int)(t1006);
    *(int*)((char*)(t1002) + 272) = (int)(t1006);
    *(int*)((char*)(t1002) + 276) = (int)(t1006);
    *(int*)((char*)(t1002) + 280) = (int)(t1006);
    t1007 = (int)(t1002);
    return (int)(t1007);
}
