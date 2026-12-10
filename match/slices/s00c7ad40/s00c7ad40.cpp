// 0x00c7ad40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_00b638b0 { void FUN_00b638b0(); };
extern "C" void __cdecl FUN_00c771e0(...);

extern "C" void __fastcall FUN_00c7ad40(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 4628));
    t1004 = (int)(*(int*)((char*)(t1002) + 4632));
    if (t1003 != t1004) {
        t1006 = (int)(*(int*)((char*)((int)(a4)) + 112));
        while ((int)*(int*)((char*)(t1003)) != t1006) {
            t1003 = (int)(t1003 + (int)40);
            if (t1003 != t1004) {
                continue;
            }
            return;
        }
        t1009 = (int)(t1003 + (int)40);
        t1008 = (int)(*(volatile int*)((char*)(t1002) + 4632));
        if ((unsigned int)(t1009) < (unsigned int)(t1008)) {
            FUN_00c771e0((unsigned int)(t1009), (unsigned int)(t1008), (unsigned int)(t1003));
        }
        *(int*)((char*)(t1002) + 4632) += (int)(-40);
        t1013 = (int)(*(volatile int*)((char*)(t1002) + 4632));
        t1014 = (int)(t1013 + (int)8);
        ((C_00b638b0*)(t1014))->FUN_00b638b0();
    }
    return;
}

