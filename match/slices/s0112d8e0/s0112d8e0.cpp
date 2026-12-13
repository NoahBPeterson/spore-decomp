// 0x0112d8e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112ce20/s0112ce20.cpp, src/game/cmn/timermanager.cpp.cpp.
struct C_01133ad0 { void FUN_01133ad0(unsigned int); };
struct C_01133bd0 { int FUN_01133bd0(unsigned int); };

extern "C" int __fastcall FUN_0112d8e0(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1;
    int t1002;
    int t1004;
    int t2;
    int t1007;
    int t1008;
    int t1013;
    int t1014;
    t1 = (int)((int)(a20) * (int)8);
    t1002 = (int)(t1);
    t1004 = (int)(t1002 - (int)(a20));
    t2 = (int)(t1004 * (int)4);
    t1007 = (int)((int)(self) + t2);
    if ((int)*(int*)((char*)(t1007) + 24) == (int)0) {
        t1008 = (int)(t1007);
        ((C_01133ad0*)(t1008))->FUN_01133ad0((unsigned int)((int)74));
    }
    t1013 = (int)(t1007);
    t1014 = (int)((C_01133bd0*)(t1013))->FUN_01133bd0((unsigned int)((int)(a4)));
    if ((unsigned char)(t1014) == (unsigned char)0) {
        *(int*)((char*)((int)(a4)) + 4) = (int)((int)(a8));
        *(int*)((char*)((int)(a4)) + 8) = (int)((int)(a12));
        *(int*)((char*)((int)(a4)) + 12) = (int)((int)(a16));
        *(unsigned char*)((char*)((int)(a4)) + 20) = (unsigned char)((unsigned char)(a20));
        *(unsigned char*)((char*)((int)(a4)) + 21) = (unsigned char)(((unsigned char)((unsigned char)(a24))));
        *(int*)((char*)((int)(a4)) + 16) = (int)((int)0);
    }
    return (int)(t1014);
}
