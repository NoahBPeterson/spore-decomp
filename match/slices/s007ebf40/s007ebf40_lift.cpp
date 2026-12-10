// 0x007ebf40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007ebf40/s007ebf40.cpp.
struct C_007eb950 { void FUN_007eb950(unsigned int, unsigned int); };
struct C_0092e3d0 { void FUN_0092e3d0(unsigned int); };

struct il2c_m1_007ebf40 {
    __forceinline int f(int (&v_l8)[2]) {
        int t1004;
        int t1005;
        int t1011;
        t1004 = (int)(*(int*)((char*)this + 8));
        t1005 = (int)(*(int*)((char*)this + 4));
        ((C_007eb950*)((int)this))->FUN_007eb950((unsigned int)(t1005), (unsigned int)(t1004));
        t1011 = (int)((int)&v_l8);
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        return t1011;
    }
};

extern "C" bool __fastcall FUN_007ebf40(char* self, int edx_unused)
{
    int t1003;
    int t1011;
    int v_l8[2];
    int t1015;
    int t1016;
    bool t1018;
    t1003 = (int)((int)(self));
    t1011 = ((il2c_m1_007ebf40*)((int)(t1003 + (int)12)))->f(v_l8);
    ((C_0092e3d0*)(t1011))->FUN_0092e3d0((unsigned int)((int)2));
    t1015 = (int)((*(int*)&v_l8[1]));
    t1016 = (int)((*(int*)&v_l8[0]));
    *(int*)((char*)(t1003) + 48) = (int)(t1016);
    *(int*)((char*)(t1003) + 52) = (int)(t1015);
    t1018 = true;
    return (bool)(t1018);
}
