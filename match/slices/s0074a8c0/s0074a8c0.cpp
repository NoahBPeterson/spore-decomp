// 0x0074a8c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_00745520 { int FUN_00745520(unsigned int); };

extern "C" int __fastcall FUN_0074a8c0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1003;
    int t1;
    int t1005;
    int t2;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 700));
    t1003 = (int)((int)(self) + (int)700);
    t1 = (int)((int)(a4) * (int)4);
    t1005 = (int)((int)(a4) + t1);
    t2 = (int)(t1005 * (int)4);
    t1006 = (int)(t1001 + t2);
    t1007 = (int)(*(int*)((char*)(t1003) + 24));
    t1009 = (int)(*(int*)((char*)(t1006)));
    t1010 = (int)(t1007 & (int)1073741823);
    t1011 = (int)(t1009 & (int)(-1073741824));
    t1012 = (int)(t1010 | t1011);
    t1013 = (int)(t1012 | (int)(-2147483648));
    *(int*)((char*)(t1006)) = (int)(t1013);
    *(int*)((char*)(t1003) + 24) = (int)((int)(a4));
    if ((int)*(int*)((char*)(t1003) + 20) == (int)(a4)) {
        t1014 = (int)(t1003);
        t1013 = (int)((C_00745520*)(t1014))->FUN_00745520((unsigned int)((int)(a4)));
        *(int*)((char*)(t1003) + 20) = (int)(t1013);
    }
    return (int)(t1013);
}
