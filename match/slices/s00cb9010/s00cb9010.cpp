// 0x00cb9010: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cb7e50/s00cb7e50.cpp, src/game/SPGonzago/SPWeapons.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0145dca8[];
extern "C" unsigned char g_01475cf4[];
extern "C" unsigned char g_01475d1c[];
extern "C" unsigned char g_01475d28[];
extern "C" unsigned char g_01475e24[];
extern "C" unsigned char g_01475e38[];
struct C_00b18660 { void FUN_00b18660(); };
struct C_00b63890 { void FUN_00b63890(); };
struct C_00c43860 { void FUN_00c43860(); };

extern "C" int __fastcall FUN_00cb9010(char* self, int edx_unused)
{
    int t1003;
    int t1007;
    int t1008;
    float t1013;
    int t1014;
    int t1015;
    int t1020;
    t1003 = (int)((int)(self));
    ((C_00b18660*)((int)(self)))->FUN_00b18660();
    t1007 = (int)(t1003 + (int)52);
    t1008 = (int)(t1007);
    ((C_00c43860*)(t1008))->FUN_00c43860();
    t1013 = (float)((float)0);
    int* vp1 = (int*)((char*)(t1003) + 1284);
    *vp1 = (int)((int)g_0145dca8);
    *(float*)((char*)(t1003) + 1288) = (float)(t1013);
    *(float*)((char*)(t1003) + 1292) = (float)(t1013);
    *(float*)((char*)(t1003) + 1296) = (float)(t1013);
    t1014 = (int)((int)0);
    *(unsigned char*)((char*)(t1003) + 1300) = (unsigned char)((unsigned char)(t1014));
    *(int*)((char*)(t1003)) = (int)((int)g_01475e38);
    int* vp2 = (int*)((char*)(t1003) + 4);
    *vp2 = (int)((int)g_01475e24);
    *(int*)((char*)(t1007)) = (int)((int)g_01475d28);
    int* vp3 = (int*)((char*)(t1003) + 264);
    *vp3 = (int)((int)g_01475d1c);
    int* vp4 = (int*)((char*)(t1003) + 1284);
    *vp4 = (int)((int)g_01475cf4);
    *(int*)((char*)(t1003) + 1304) = (int)(t1014);
    _ReadWriteBarrier();
    t1015 = (int)(t1003 + (int)1328);
    *(int*)((char*)(t1003) + 1308) = (int)(t1014);
    ((C_00b63890*)(t1015))->FUN_00b63890();
    *(int*)((char*)(t1003) + 1360) = (int)((int)(-1));
    t1020 = (int)(t1003);
    return (int)(t1020);
}
