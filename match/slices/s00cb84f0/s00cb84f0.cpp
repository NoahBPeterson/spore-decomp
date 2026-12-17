// 0x00cb84f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cb7e50/s00cb7e50.cpp, src/game/SPGonzago/SPWeapons.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0145dca8[];
extern "C" unsigned char g_01475738[];
extern "C" unsigned char g_014757a0[];
extern "C" unsigned char g_014757c8[];
extern "C" unsigned char g_014757d0[];
extern "C" unsigned char g_014758cc[];
extern "C" unsigned char g_014758e0[];
struct C_00b18660 { void FUN_00b18660(); };
struct C_00b63890 { void FUN_00b63890(); };
struct C_00bfd4e0 { void FUN_00bfd4e0(); };
struct C_00c43860 { void FUN_00c43860(); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00cb84f0(char* self, int edx_unused)
{
    int t1005;
    int t1009;
    int t1010;
    float t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1027;
    char* __restrict rp_self = (char*)(self);
    t1005 = (int)((int)(self));
    ((C_00b18660*)((int)(self)))->FUN_00b18660();
    t1009 = (int)(t1005 + (int)52);
    t1010 = (int)(t1009);
    ((C_00c43860*)(t1010))->FUN_00c43860();
    t1015 = (float)0;
    ((il2c_bc0*)((char*)((t1005)) + 1284))->il2c_bc0::il2c_bc0();
    t1016 = (int)(t1005 + (int)1304);
    *(float*)(rp_self + 1288) = t1015;
    *(float*)(rp_self + 1292) = t1015;
    *(float*)(rp_self + 1296) = t1015;
    _ReadWriteBarrier();
    t1017 = (int)((int)0);
    t1018 = (int)(t1016);
    *(unsigned char*)(rp_self + 1300) = (unsigned char)((unsigned char)(t1017));
    ((C_00bfd4e0*)(t1018))->FUN_00bfd4e0();
    *(int*)(rp_self) = (int)((int)g_014758e0);
    *(int*)(rp_self + 4) = (int)((int)g_014758cc);
    *(int*)((char*)(t1009)) = (int)((int)g_014757d0);
    _ReadWriteBarrier();
    *(int*)(rp_self + 264) = (int)((int)g_014757c8);
    *(int*)(rp_self + 1284) = (int)((int)g_014757a0);
    *(int*)((char*)(t1016)) = (int)((int)g_01475738);
    _ReadWriteBarrier();
    *(int*)(rp_self + 1504) = (int)(t1017);
    _ReadWriteBarrier();
    t1022 = (int)(t1005 + (int)1512); int& ax1 = t1022;
    *(int*)(rp_self + 1508) = (int)(t1017);
    ((C_00b63890*)(ax1))->FUN_00b63890();
    *(int*)(rp_self + 1544) = (int)(t1017);
    t1027 = (int)(t1005);
    return (int)(t1027);
}
