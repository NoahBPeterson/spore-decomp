// 0x00f33b50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_00f323c0 { void FUN_00f323c0(); };
struct C_00f32cb0 { void FUN_00f32cb0(); };

extern "C" void __fastcall FUN_00f33b50(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 244));
    if (t1004 == (int)*(int*)((char*)((int)(a4)))) {
        t1005 = (int)(*(int*)((char*)(t1003) + 248));
        if (t1005 == (int)*(int*)((char*)((int)(a4)) + 4)) {
            t1006 = (int)(*(int*)((char*)(t1003) + 252));
            if (t1006 == (int)*(int*)((char*)((int)(a4)) + 8)) {
                return;
            }
        }
    }
    t1007 = (int)(*(volatile int*)((char*)((int)(a4))));
    *(int*)((char*)(t1003) + 244) = (int)(t1007);
    t1008 = (int)(*(int*)((char*)((int)(a4)) + 4));
    *(int*)((char*)(t1003) + 248) = (int)(t1008);
    t1009 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1010 = (int)(t1003);
    *(int*)((char*)(t1003) + 252) = (int)(t1009);
    ((C_00f323c0*)(t1010))->FUN_00f323c0();
    t1014 = (int)(t1003);
    ((C_00f32cb0*)(t1014))->FUN_00f32cb0();
    return;
}

