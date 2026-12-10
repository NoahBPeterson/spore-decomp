// 0x008a59d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_014309f8[];
extern "C" unsigned char g_014315f8[];
struct C_008a5700 { int FUN_008a5700(unsigned int, unsigned int); };
struct C_008a5840 { void FUN_008a5840(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_008a5880(...);

extern "C" void __fastcall FUN_008a59d0(char* self, int edx_unused, int a4)
{
    int t1000;
    int v_l16[4];
    int t1002;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    t1000 = (int)((int)g_014309f8);
    (*(int*)&v_l16[0]) = (int)(t1000);
    (*(int*)&v_l16[2]) = (int)(t1000);
    t1002 = (int)((int)&v_l16);
    t1004 = (int)((int)(self));
    (*(int*)&v_l16[1]) = (int)((int)g_014315f8);
    ((C_008a5700*)((int)(self)))->FUN_008a5700((unsigned int)((int)4), (unsigned int)(t1002));
    t1008 = (int)(*(int*)((char*)(t1004) + 44));
    if (t1008 < (int)*(int*)((char*)(t1004) + 48)) {
        t1009 = (int)(*(int*)((char*)(t1004) + 4));
        t1010 = (int)((int)&v_l16);
        t1011 = (int)(t1004 + (int)40);
        ((C_008a5840*)(t1009))->FUN_008a5840((unsigned int)(t1011), (unsigned int)(t1010));
        t1016 = (int)((int)&v_l16);
        t1017 = (int)(t1004 + (int)28);
        t1018 = (int)(t1004 + (int)16);
        FUN_008a5880((unsigned int)(t1018), (unsigned int)(t1017), (unsigned int)(t1016), (unsigned int)((int)(a4)));
        t1021 = (int)(*(int*)((char*)(t1004) + 44));
        *(int*)((char*)(t1004) + 48) = (int)(t1021);
    }
    return;
}

