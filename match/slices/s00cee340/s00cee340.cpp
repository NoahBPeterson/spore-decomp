// 0x00cee340: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cedff0/s00cedff0.cpp.
extern "C" unsigned char g_01601760[];
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };

extern "C" int __fastcall FUN_00cee340(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int t1014;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    if (t1003 != (int)*(int*)((char*)(t1002) + 8)) {
        t1005 = (int)(((int)(*(volatile int*)((char*)(t1002) + 8))) - (int)*(int*)((char*)(t1002) + 4));
        t1007 = (int)(t1005 >> (int)2);
        t1006 = (int)((int)g_01601760);
        t1008 = (int)((C_00a68fb0*)(t1006))->FUN_00a68fb0((unsigned int)(t1007));
        t1012 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 4)))) + (t1008)*4));
        return (int)(t1012);
    }
    t1014 = (int)((int)0);
    return (int)(t1014);
}
