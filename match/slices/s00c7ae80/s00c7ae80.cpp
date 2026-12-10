// 0x00c7ae80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c7a1f0/s00c7a1f0.cpp, src/game/SPGonzago/SPPlayer.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
struct C_00b8de30 { int FUN_00b8de30(); };
struct C_00c7a8f0 { int FUN_00c7a8f0(unsigned int); };
struct C_00ce6950 { int FUN_00ce6950(); };
struct C_00e5c780 { int FUN_00e5c780(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00c7ae80(char* self, int edx_unused, int a4)
{
    int x4;
    int t1002;
    int t1004;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int v_l4;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1029;
    int t1032;
    t1002 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1006 = (int)(t1002);
    t1007 = (int)((C_00ce6950*)(t1006))->FUN_00ce6950();
    _ReadWriteBarrier();
    *(int*)&(x4) = (int)(t1007);
    t1010 = (int)((int)&x4);
    t1011 = (int)((int)&v_l4);
    t1012 = (int)(t1004 + (int)4648);
    t1013 = (int)(t1012);
    t1014 = (int)((C_00e5c780*)(t1013))->FUN_00e5c780((unsigned int)(t1011), (unsigned int)(t1010));
    t1017 = (int)(t1004 + (int)4652);
    if ((int)*(int*)((char*)(t1014)) == t1017) {
        t1018 = (int)(t1002);
        t1019 = (int)((C_00ce6950*)(t1018))->FUN_00ce6950();
        t1022 = (int)((int)&x4);
        t1023 = (int)(t1012);
        *(int*)&(x4) = (int)(t1019);
        t1024 = (int)((C_00c7a8f0*)(t1023))->FUN_00c7a8f0((unsigned int)(t1022));
        t1027 = (int)(t1024);
        t1028 = (int)(t1002);
        *(int*)((char*)(t1027) + 4) = (int)((int)0);
        t1029 = (int)((C_00b8de30*)(t1028))->FUN_00b8de30();
        t1032 = (int)(t1029);
        t1014 = (int)((C_00b1fdb0*)(t1032))->FUN_00b1fdb0();
        *(int*)((char*)(t1027)) = (int)(t1014);
    }
    return;
}
