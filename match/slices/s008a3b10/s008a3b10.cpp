// 0x008a3b10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_0142f510[];
extern "C" unsigned char g_01430610[];

extern "C" bool __cdecl FUN_008a3b10(int a4, int a8)
{
    int t1000;
    int t1002;
    int t1003;
    int t1005;
    int t3;
    int t1006;
    bool t1007;
    bool t1010;
    t1000 = (int)((unsigned short)(a4));
    if ((unsigned int)(((int)(t1000 + (int)(-3584)))) < (unsigned int)256) {
        t1002 = (int)(*(unsigned char*)((char*)(t1000) + (int)g_0142f510));
    } else {
        t1002 = (int)((int)1);
    }
    t1003 = (int)((unsigned short)(a8));
    if ((unsigned int)(((int)(t1003 + (int)(-3584)))) < (unsigned int)256) {
        t1005 = (int)(*(unsigned char*)((char*)(t1003) + (int)g_0142f510));
        t3 = (int)(t1002 * (int)4);
    } else {
        t1005 = (int)((int)1);
        t3 = (int)(t1002 * (int)4);
    }
    t1006 = (int)(t1002 + t3);
    t1007 = *(bool*)((char*)(t1005) + (t1006)*4 + (int)g_01430610);
    return t1007;
}
