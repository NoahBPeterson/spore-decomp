// 0x00e4fbb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4f860/s00e4f860.cpp.
extern "C" unsigned char g_01483ea0[];
extern "C" unsigned char g_01483f00[];

static void FUN_00e4fbb0(int t1002)
{
    int il2c_n34;
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    il2c_n34 = 0;
    do {
        t1001 = (int)(*(int*)((char*)(((int)g_01483ea0 + il2c_n34 * 48)) - 8));
        if ((int)*(int*)((char*)(t1002) + (t1001)*4) == (int)2) {
            *(int*)((char*)(t1002) + (t1001)*4) = (int)((int)1);
        }
        t1003 = (int)(*(int*)((char*)(((int)g_01483ea0 + il2c_n34 * 48))));
        if ((int)*(int*)((char*)(t1002) + (t1003)*4) == (int)2) {
            *(int*)((char*)(t1002) + (t1003)*4) = (int)((int)1);
        }
        t1004 = (int)(*(int*)((char*)(((int)g_01483ea0 + il2c_n34 * 48)) + 8));
        if ((int)*(int*)((char*)(t1002) + (t1004)*4) == (int)2) {
            *(int*)((char*)(t1002) + (t1004)*4) = (int)((int)1);
        }
        t1005 = (int)(*(int*)((char*)(((int)g_01483ea0 + il2c_n34 * 48)) + 16));
        if ((int)*(int*)((char*)(t1002) + (t1005)*4) == (int)2) {
            *(int*)((char*)(t1002) + (t1005)*4) = (int)((int)1);
        }
        t1006 = (int)(*(int*)((char*)(((int)g_01483ea0 + il2c_n34 * 48)) + 24));
        if ((int)*(int*)((char*)(t1002) + (t1006)*4) == (int)2) {
            *(int*)((char*)(t1002) + (t1006)*4) = (int)((int)1);
        }
        t1007 = (int)(*(int*)((char*)(((int)g_01483ea0 + il2c_n34 * 48)) + 32));
        if ((int)*(int*)((char*)(t1002) + (t1007)*4) == (int)2) {
            *(int*)((char*)(t1002) + (t1007)*4) = (int)((int)1);
        }
        il2c_n34 = il2c_n34 + 1;
    } while (il2c_n34 < 2);
    return;
}

extern "C" void __cdecl il2c_caller_00e4fbb0(int t1002)
{
    FUN_00e4fbb0(t1002);
}
