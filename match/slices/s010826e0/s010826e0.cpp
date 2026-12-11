// 0x010826e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01082350/s01082350.cpp, match/slices/s0108d0b0/s0108d0b0.cpp, src/game/Havok/hkWorldObject.cpp.
extern "C" unsigned char g_0149da18[];

struct il2c_m1_010826e0 {
    __forceinline void f(int a4, int t1001) {
        int t1005;
        unsigned char t1007;
        unsigned char t1008;
        int t1011;
        int t1012;
        t1005 = (int)((int)this + (int)20);
        char* op1 = (char*)(t1001) + 20;
        *(int*)(op1) = (int)((int)(-47));
        *(int*)(op1 + 4) = (int)((int)0);
        *(int*)((char*)(t1005)) = (int)((int)0);
        if ((int)(a4) != (int)0) {
            t1007 = (unsigned char)((unsigned char)((int)this));
            t1008 = (unsigned char)(t1007 - (unsigned char)(t1005));
            *(unsigned char*)((char*)(t1005) + 5) = (unsigned char)(t1008);
        }
        *(int*)((char*)((int)this) + 36) = (int)((int)0);
        *(int*)((char*)((int)this) + 40) = (int)((int)0);
        *(int*)((char*)((int)this) + 44) = (int)((int)(-2147483648));
        if ((int)(a4) != (int)0) {
            t1011 = (int)(t1001);
            t1012 = (int)(t1011 - (int)this);
            *(int*)((char*)((int)this) + 16) = (int)(t1012);
        }
    }
};

extern "C" int __fastcall FUN_010826e0(char* self, int edx_unused, int a4)
{
    int t1001;
    t1001 = (int)((int)(self));
    *(unsigned short*)((char*)(t1001) + 6) = (unsigned short)((int)1);
    *(int*)((char*)(t1001)) = (int)((int)g_0149da18);
    il2c_m1_010826e0* mp1 = (il2c_m1_010826e0*)(t1001 + (int)28);
    mp1->f(a4, t1001);
    return (int)(t1001);
}
