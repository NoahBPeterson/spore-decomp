// 0x006b0e40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_009a9600 { void FUN_009a9600(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_006b0e40(char* self, int edx_unused)
{
    int t1003;
    int t1006;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1024;
    t1003 = (int)((int)(self));
    t1006 = (int)(t1003 + (int)24);
    ((C_009a9600*)(((int)(t1006))))->FUN_009a9600((unsigned int)(((int)(*(int*)((char*)(t1003) + 36)))));
    t1011 = (int)((int)0);
    t1012 = (int)(t1006 + (int)4);
    *(int*)((char*)(t1006) + 8) = (int)(t1012);
    *(int*)((char*)(t1006) + 12) = (int)(t1011);
    *(unsigned char*)((char*)(t1006) + 16) = (unsigned char)((unsigned char)(t1011));
    *(int*)((char*)(t1006) + 20) = (int)(t1011);
    t1013 = (int)(t1003 + (int)52);
    *(int*)((char*)(t1012)) = (int)(t1012);
    if ((int)*(int*)((char*)(t1013)) != t1013) {
        do {
            t1016 = (int)(*(int*)((char*)(((int)(*(volatile int*)((char*)(t1013))))) + 8));
            if (t1016 != t1011) {
                t1017 = (int)(*(int*)((char*)(t1016) + 16));
                if (t1017 != t1011) {
                    if ((int)*(int*)((char*)(t1017) - 4) != t1011) {
                        FUN_00f47380((unsigned int)(t1017));
                    }
                }
                FUN_00f47380((unsigned int)(t1016));
            }
            t1024 = (int)(*(int*)((char*)(t1013)));
            *(int*)((char*)(((int)(*(int*)((char*)(t1024) + 4))))) = (int)(((int)(*(int*)((char*)(t1024)))));
            *(int*)((char*)(((int)(*(int*)((char*)(t1024))))) + 4) = (int)(((int)(*(int*)((char*)(t1024) + 4))));
            FUN_00f47380((unsigned int)(t1024));
        } while ((int)*(int*)((char*)(t1013)) != t1013);
    }
    *(int*)((char*)(t1003) + 64) = (int)(t1011);
    *(int*)((char*)(t1003) + 68) = (int)(t1011);
    *(unsigned char*)((char*)(t1003) + 21) = (unsigned char)((int)1);
    return;
}

