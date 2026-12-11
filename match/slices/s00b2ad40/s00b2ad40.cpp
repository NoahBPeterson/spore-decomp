// 0x00b2ad40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b2a8d0/s00b2a8d0.cpp.
extern "C" unsigned char g_0145fd88[];

extern "C" int __cdecl FUN_00b2ad40(int a4, int a8, int a12)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    if (a4 != (int)(a8)) {
        do {
            if (a12 != (int)0) {
                *(int*)((char*)(a12)) = (int)((int)g_0145fd88);
                *(volatile int*)((char*)(a12) + 32) = (int)((int)0);
                t1004 = (int)(*(int*)((char*)(a4) + 4));
                *(int*)((char*)(a12) + 4) = (int)(t1004);
                t1005 = (int)(*(int*)((char*)(a4) + 8));
                *(int*)((char*)(a12) + 8) = (int)(t1005);
                t1006 = (int)(*(int*)((char*)(a4) + 12));
                *(int*)((char*)(a12) + 12) = (int)(t1006);
                *(float*)((char*)(a12) + 16) = (float)(*(float*)((char*)(a4) + 16));
                *(float*)((char*)(a12) + 20) = (float)(*(float*)((char*)(a4) + 20));
                *(float*)((char*)(a12) + 24) = (float)(*(float*)((char*)(a4) + 24));
                t1007 = (int)(*(int*)((char*)(a4) + 28));
                *(int*)((char*)(a12) + 28) = (int)(t1007);
                t1008 = (int)(*(int*)((char*)(a4) + 32));
                *(int*)((char*)(a12) + 32) = (int)(t1008);
            }
            a4 = (int)(a4 + (int)36);
            a12 = (int)(a12 + (int)36);
        } while (a4 != (int)(a8));
    }
    return (int)(a12);
}
