// 0x008a37e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_008a3480 { int FUN_008a3480(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_008a37e0(char* self, int edx_unused, int a4, int a8)
{
    int v_l64[16];
    int t9;
    int t1006;
    int t1007;
    unsigned short t1008;
    int t1009;
    int t1010;
    t9 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    if ((unsigned int)(t9) < (unsigned int)((int)(a8))) {
        do {
            t1007 = (int)(*(int*)((char*)(t1006) + 1052));
            t1008 = (unsigned short)(*(unsigned short*)((char*)(t1007) + (t9)*2));
            t1009 = (int)((int)&v_l64);
            *(unsigned short*)&v_l64 = (unsigned short)(t1008);
            t1010 = (int)(t1006);
            ((C_008a3480*)(t1010))->FUN_008a3480((unsigned int)(t9), (unsigned int)((int)1), (unsigned int)(t1009), (unsigned int)((int)1), (unsigned int)((int)3));
            t9 = (int)(t9 + (int)1);
        } while ((unsigned int)(t9) < (unsigned int)((int)(a8)));
    }
    return;
}
