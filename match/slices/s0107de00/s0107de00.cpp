// 0x0107de00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0107d6a0/s0107d6a0.cpp, src/game/Havok/hkPointerMapBase.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int);
};

extern "C" unsigned char g_016e4178[];
extern "C" void __cdecl FUN_0107f470(...);

extern "C" int __fastcall FUN_0107de00(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1005;
    int t1011;
    int t1015;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(*(int*)g_016e4178));
    t1005 = (int)((il2c_vc0*)(t1003))->s4((int)((int)128), (int)((int)20));
    *(int*)((char*)(t1002)) = (int)(t1005);
    FUN_0107f470((unsigned int)(t1005), (unsigned int)((int)0), (unsigned int)((int)128));
    t1011 = (int)(*(int*)((char*)(t1002)));
    *(int*)((char*)(t1002) + 4) = (int)((int)0);
    *(int*)((char*)(t1002) + 8) = (int)((int)15);
    FUN_0107f470((unsigned int)(t1011), (unsigned int)((int)0), (unsigned int)((int)128));
    *(int*)((char*)(t1002) + 4) = (int)((int)0);
    t1015 = (int)(t1002);
    return (int)(t1015);
}

