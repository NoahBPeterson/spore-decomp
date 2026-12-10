// 0x00f3c2c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_00eec440(...);

extern "C" void __fastcall FUN_00f3c2c0(char* self, int edx_unused)
{
    int t1003;
    int t1002;
    int t1005;
    int t1008;
    int t1009;
    int t1014;
    t1003 = (int)(((int)(*(int*)((char*)((int)(self)) + 16))) + (int)11280);
    t1002 = (int)(*(int*)((char*)(t1003) + 20));
    if ((unsigned int)(t1002) < (unsigned int)1073741823) {
        t1005 = (int)(((int)(t1002 * (int)568)) + (int)*(int*)((char*)(t1003)));
    } else {
        t1005 = (int)(*(int*)((char*)(t1003) + 4));
    }
    t1008 = (int)(*(int*)((char*)(t1003) + 4));
    t1009 = (int)(t1005);
    if (t1008 != t1005) {
        do {
            FUN_00eec440((unsigned int)(((int)(t1009 + (int)4))));
            for (;;) {
                t1014 = (int)(t1009);
                t1009 = (int)(t1009 + (int)568);
                if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)(t1014))))) >> (int)30))) & (unsigned char)1)) == (unsigned char)0) {
                    if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)(t1009))))) >> (int)31))) & (unsigned char)1)) != (unsigned char)0) {
                        continue;
                    }
                }
                break;
            }
        } while (t1008 != t1009);
    }
    return;
}

