// 0x00a2f660: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_00a1b6c0 { void FUN_00a1b6c0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00a2f660 {
    __forceinline int f(char* self) {
        int t1004;
        int t1008;
        int t1013;
        int t1014;
        int t1007;
        t1004 = (int)(*(int*)((char*)this + 8));
        t1007 = (int)((int)(self));
        t1008 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_00a1b6c0*)((int)this))->FUN_00a1b6c0((unsigned int)(t1008), (unsigned int)(t1004));
        t1013 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        do {
            if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
                if (t1013 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1013) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1013) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            t1014 = (int)(*(int*)((char*)((int)this) + 28));
                            *(int*)((char*)(t1013)) = (int)(t1014);
                            *(int*)((char*)((int)this) + 28) = (int)(t1013);
                            break;
                        }
                    }
                    FUN_00f47380((unsigned int)(t1013));
                }
            }
        } while (0);
        return t1007;
    }
};

extern "C" void __fastcall FUN_00a2f660(char* self, int edx_unused, int a4)
{
    int t1007;
    int t1018;
    t1007 = ((il2c_m1_00a2f660*)((int)((int)(a4) + (int)4)))->f(self);
    if ((int)(a4) != (int)*(int*)((char*)(t1007) + 48)) {
        if ((unsigned int)((int)(a4)) >= (unsigned int)*(int*)((char*)(t1007) + 36)) {
            if ((unsigned int)((int)(a4)) < (unsigned int)*(int*)((char*)(t1007) + 40)) {
                t1018 = (int)(*(int*)((char*)(t1007) + 28));
                *(int*)((char*)((int)(a4))) = (int)(t1018);
                *(int*)((char*)(t1007) + 28) = (int)((int)(a4));
                return;
            }
        }
        FUN_00f47380((unsigned int)((int)(a4)));
    }
    return;
}
