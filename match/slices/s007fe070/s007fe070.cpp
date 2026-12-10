// 0x007fe070: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007fd840/s007fd840.cpp, src/game/Spui/SPUIBehaviorWinAction.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_01415fc4[];
extern "C" unsigned char g_01415fd4[];
extern "C" unsigned char g_01415fe8[];
struct C_007fbbc0 { void FUN_007fbbc0(); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f(); int m0; __forceinline il2c_bc0(int q0) { m0 = q0; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f(); char p0[48]; int m0; __forceinline il2c_bc1(int q0) { m0 = q0; } };
#pragma pack(pop)
extern "C" int __fastcall FUN_007fe070(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    t1002 = (int)((int)(self));
    ((C_007fbbc0*)((int)(self)))->FUN_007fbbc0();
    t1006 = (int)((int)0);
    *(int*)((char*)(t1002) + 60) = (int)(t1006);
    ((il2c_bc0*)((char*)((t1002)) + 0))->il2c_bc0::il2c_bc0((int)((int)((int)g_01415fd4)));
    ((il2c_bc1*)((char*)((t1002)) + 12))->il2c_bc1::il2c_bc1((int)((int)(t1006)));
    t1007 = (int)((int)2147483647);
    _ReadWriteBarrier();
    *(int*)((char*)(t1002) + 68) = (int)(t1007);
    *(int*)((char*)(t1002) + 72) = (int)(t1007);
    *(int*)((char*)(t1002) + 76) = (int)(t1006);
    t1008 = (int)(t1002);
    return (int)(t1008);
}
