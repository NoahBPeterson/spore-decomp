// 0x00f46dd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_00623f40(...);
struct il2c_vc0 {
    virtual void s0();
};

extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0148d69c[];
extern "C" unsigned char g_0148d6ac[];
struct C_00996cc0 { void FUN_00996cc0(unsigned int); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f(); int m0; __forceinline il2c_bc0(int q0) { m0 = q0; } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00f46dd0(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1013;
    int t1018;
    t1003 = (int)((int)(self));
    t1005 = (int)((int)0);
    ((il2c_bc0*)((char*)((t1003)) + 4))->il2c_bc0::il2c_bc0((int)((int)(t1005)));
    t1006 = (int)(t1003 + (int)12);
    t1007 = (int)(t1006);
    *(int*)((char*)(t1003)) = (int)((int)g_0148d6ac);
    *(int*)((char*)(t1003) + 4) = (int)((int)g_0148d69c);
    ((C_00996cc0*)(t1007))->FUN_00996cc0((unsigned int)((int)&FUN_00623f40));
    *(int*)((char*)(t1003) + 112) = (int)(t1005);
    *(int*)((char*)(t1003) + 116) = (int)(t1005);
    *(int*)((char*)(t1003) + 120) = (int)(t1005);
    *(int*)((char*)(t1003) + 124) = (int)(t1005);
    t1013 = (int)(t1006);
    ((il2c_vc0*)(t1013))->s0();
    t1018 = (int)(t1003);
    return (int)(t1018);
}

