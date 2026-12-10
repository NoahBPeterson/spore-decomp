// 0x00c7cde0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c7c0c0/s00c7c0c0.cpp, src/game/SPGonzago/_at_00c70000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_014731d0[];
extern "C" unsigned char g_01473294[];
extern "C" unsigned char g_014732a8[];
extern "C" unsigned char g_01694b24[];
extern "C" unsigned char g_01694b28[];
extern "C" unsigned char g_01694b2c[];
struct C_00c3f9a0 { void FUN_00c3f9a0(unsigned int); };
struct C_00c3f9b0 { void FUN_00c3f9b0(); };

extern "C" int __fastcall FUN_00c7cde0(char* self, int edx_unused)
{
    int t1002;
    float t1006;
    float t1007;
    float t1008;
    int t1009;
    int t1013;
    t1002 = (int)((int)(self));
    ((C_00c3f9b0*)((int)(self)))->FUN_00c3f9b0();
    *(int*)((char*)(t1002)) = (int)((int)g_014732a8);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_01473294);
    *(int*)((char*)(t1002) + 52) = (int)((int)g_014731d0);
    _ReadWriteBarrier();
    t1006 = (float)((float)(*(float*)g_01694b24));
    *(float*)((char*)(t1002) + 304) = (float)(t1006);
    _ReadWriteBarrier();
    t1007 = (float)((float)(*(float*)g_01694b28));
    *(float*)((char*)(t1002) + 308) = (float)(t1007);
    _ReadWriteBarrier();
    t1008 = (float)((float)(*(float*)g_01694b2c));
    *(float*)((char*)(t1002) + 312) = (float)(t1008);
    _ReadWriteBarrier();
    t1009 = (int)(t1002);
    *(int*)((char*)(t1002) + 316) = (int)((int)0);
    *(int*)((char*)(t1002) + 320) = (int)((int)(-1));
    ((C_00c3f9a0*)(t1009))->FUN_00c3f9a0((unsigned int)((int)5));
    *(int*)((char*)(t1002) + 136) = (int)((int)4);
    *(unsigned char*)((char*)(t1002) + 165) = (unsigned char)((int)0);
    _ReadWriteBarrier();
    *(int*)((char*)(t1002) + 132) |= (int)512;
    t1013 = (int)(t1002);
    return (int)(t1013);
}
