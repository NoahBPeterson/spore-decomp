// 0x00d37cf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d377f0/s00d377f0.cpp, src/game/SPGonzago/SPCreatureMissionManager.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0147a938[];
extern "C" unsigned char g_0147a948[];
extern "C" unsigned char g_0147a96c[];
extern "C" unsigned char g_0169e230[];
struct C_00b70820 { void FUN_00b70820(); };

extern "C" int __fastcall FUN_00d37cf0(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1007;
    t1002 = (int)((int)(self));
    ((C_00b70820*)((int)(self)))->FUN_00b70820();
    t1006 = (int)((int)0);
    *(int*)((char*)(t1002)) = (int)((int)g_0147a96c);
    *(int*)((char*)(t1002) + 8) = (int)((int)g_0147a948);
    *(int*)((char*)(t1002) + 16) = (int)((int)g_0147a938);
    *(int*)((char*)(t1002) + 116) = (int)(t1006);
    *(unsigned char*)((char*)(t1002) + 120) = (unsigned char)((unsigned char)(t1006));
    *(int*)((char*)(t1002) + 124) = (int)(t1006);
    _ReadWriteBarrier();
    *(int*)g_0169e230 = (int)(t1002);
    t1007 = (int)(t1002);
    return (int)(t1007);
}
