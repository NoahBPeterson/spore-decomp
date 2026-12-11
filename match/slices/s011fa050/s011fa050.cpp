// 0x011fa050: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011f9b10/s011f9b10.cpp.
extern "C" unsigned char g_017186d0[];
extern "C" unsigned char g_017186d4[];
extern "C" unsigned char g_017186d8[];

extern "C" void __cdecl FUN_011fa050(int a4)
{
    int t1000;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    t1000 = (int)((int)(*(int*)g_017186d0));
    if ((unsigned int)(t1000) > (unsigned int)0) {
        t1004 = (int)((int)(a4));
        t1005 = (int)(t1004 & (int)127);
        t1006 = (int)(*(int*)((char*)((t1005)*4) + (int)g_017186d8));
        t1007 = (int)((int)0);
        if (t1006 != (int)0) {
            for (;;) {
                t1008 = (int)(*(int*)((char*)(t1006) + 64));
                if ((int)*(int*)((char*)(t1006) + 56) != (int)(a4)) {
                    t1007 = (int)(t1006);
                    t1006 = (int)(t1008);
                    if (t1008 != (int)0) {
                        continue;
                    }
                    return;
                }
                break;
            }
            if (t1007 == (int)0) {
                *(int*)((char*)((t1005)*4) + (int)g_017186d8) = (int)(t1008);
            } else {
                *(int*)((char*)(t1007) + 64) = (int)(t1008);
            }
            *(int*)((char*)(t1006) + 64) = (int)((int)0);
            *(int*)g_017186d0 = (int)((int)(*(int*)g_017186d0) - (int)1);
            *(int*)g_017186d4 = (int)((int)0);
        }
    }
    return;
}
