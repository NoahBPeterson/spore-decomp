// 0x00876fb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_01423860[];
extern "C" unsigned char g_01423960[];
extern "C" unsigned char g_01423a60[];

extern "C" void __cdecl FUN_00876fb0(int a4, int a8)
{
    unsigned char t1001;
    int t1002;
    int t1004;
    int t1006;
    int t1007;
    unsigned char t1008;
    t1001 = (unsigned char)(*(unsigned char*)((char*)((int)(a4)) + 9));
    if (t1001 < (unsigned char)8) {
        t1002 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1004 = (int)(t1002 + a8);
        if (t1001 == (unsigned char)1) {
            t1006 = (int)((int)g_01423860);
        } else if (t1001 == (unsigned char)2) {
            t1006 = (int)((int)g_01423960);
        } else {
            if (t1001 != (unsigned char)4) {
                return;
            }
            t1006 = (int)((int)g_01423a60);
        }
        if ((unsigned int)(a8) < (unsigned int)(t1004)) {
            do {
                t1007 = (int)(*(unsigned char*)((char*)(a8)));
                t1008 = (unsigned char)(*(unsigned char*)((char*)(t1007) + t1006));
                *(unsigned char*)((char*)(a8)) = (unsigned char)(t1008);
                a8 = (int)(a8 + (int)1);
            } while ((unsigned int)(a8) < (unsigned int)(t1004));
        }
    }
    return;
}
