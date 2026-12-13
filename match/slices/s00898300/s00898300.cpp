// 0x00898300: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_00898230 { void FUN_00898230(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00898300(char* self, int edx_unused, int a4, int a8)
{
    char* il2c_v0;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int t1010;
    int t1011;
    int v_l12[3];
    int t1012;
    int t1016;
    int t1019;
    t1003 = (int)((int)(self));
    il2c_v0 = (char*)(t1003) + 1172;
    t1005 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1006 = (int)(t1005 >> (int)2);
    if ((unsigned int)((int)(a4)) < (unsigned int)(t1006)) {
        t1008 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003) + 1172)))) + ((int)(a4))*4));
    } else {
        t1010 = (int)(((int)(*(int*)((char*)(t1003) + 1056))) - (int)*(int*)((char*)(t1003) + 1052));
        t1008 = (int)(t1010 >> (int)1);
    }
    t1011 = (int)((int)&v_l12);
    t1012 = (int)(t1003);
    (*(int*)&v_l12[0]) = (int)((int)0);
    ((C_00898230*)(t1012))->FUN_00898230((unsigned int)(t1008), (unsigned int)(t1011), (unsigned int)((int)1));
    t1016 = (int)((*(int*)&v_l12[0]));
    t1019 = (int)(((int)(t1016) * 44) + (int)*(int*)((char*)(t1003) + 976));
    *(int*)((char*)((int)(a8))) = (int)(((int)(*(int*)((char*)(t1019) + 20))));
    *(int*)((char*)((int)(a8)) + 4) = (int)(((int)(*(int*)((char*)(t1019) + 24))));
    *(int*)((char*)((int)(a8)) + 8) = (int)(((int)(*(int*)((char*)(t1019) + 28))));
    *(int*)((char*)((int)(a8)) + 12) = (int)(((int)(*(int*)((char*)(t1019) + 32))));
    *(int*)((char*)((int)(a8)) + 16) = (int)(((int)(*(int*)((char*)(t1019) + 36))));
    return;
}
