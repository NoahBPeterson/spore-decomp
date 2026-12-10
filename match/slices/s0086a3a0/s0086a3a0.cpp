// 0x0086a3a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_0086a3a0(int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1017;
    if ((int)(a4) != (int)0) {
        t1002 = (int)(*(int*)((char*)((int)(a4)) + 28));
        if (t1002 != (int)0) {
            t1003 = (int)(*(int*)((char*)((int)(a4)) + 36));
            if (t1003 != (int)0) {
                t1004 = (int)(*(int*)((char*)(t1002) + 52));
                if (t1004 != (int)0) {
                    t1005 = (int)(*(int*)((char*)((int)(a4)) + 40));
                    ((void (__cdecl*)(int, int))(t1003))((int)(t1005), (int)(t1004));
                }
                t1009 = (int)(*(int*)((char*)((int)(a4)) + 28));
                t1010 = (int)(*(int*)((char*)((int)(a4)) + 40));
                t1011 = (int)(*(int*)((char*)((int)(a4)) + 36));
                ((void (__cdecl*)(int, int))(t1011))((int)(t1010), (int)(t1009));
                *(int*)((char*)((int)(a4)) + 28) = (int)((int)0);
                t1015 = (int)((int)0);
                return (int)(t1015);
            }
        }
    }
    t1017 = (int)((int)(-2));
    return (int)(t1017);
}
