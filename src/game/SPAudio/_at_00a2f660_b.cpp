struct node_00a1b6c0;
struct pool_00a1b6c0 {  // defined in SPAudio/SmallFunctions.cpp
    void FUN_00a1b6c0(node_00a1b6c0**, unsigned int);  // 0x00a1b6c0
};
// Functions near 0x00a2f660 whose own source file is not known yet.
struct C_00a1b6c0 { };
void operator delete[](void*);  // 0x00f47380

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
        ((::pool_00a1b6c0*)((int)this))->FUN_00a1b6c0((node_00a1b6c0**)((unsigned int)(t1008)), (unsigned int)(t1004));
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
                    operator delete[]((void*)(unsigned int)(t1013));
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
        operator delete[]((void*)(unsigned int)((int)(a4)));
    }
    return;
}
