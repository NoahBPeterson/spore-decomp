// 0x00889880: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008894a0/s008894a0.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_008891a0 { void FUN_008891a0(); };
struct C_00889300 { void FUN_00889300(unsigned int); };
struct C_008894a0 { void FUN_008894a0(unsigned int); };

extern "C" void __fastcall FUN_00889880(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int v_l20[5];
    int t1019;
    int t1023;
    int t1024;
    int t1028;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 12));
    if (t1003 == (int)*(int*)((char*)((int)(a4)) + 12)) {
        t1006 = (int)(*(int*)((char*)(t1002) + 16));
        if (t1006 == (int)*(int*)((char*)((int)(a4)) + 16)) {
            t1007 = (int)(*(int*)((char*)((int)(a4))));
            t1008 = (int)(*(int*)((char*)(t1002)));
            *(int*)((char*)(t1002)) = (int)(t1007);
            *(int*)((char*)((int)(a4))) = (int)(t1008);
            _ReadWriteBarrier();
            t1009 = (int)(*(int*)((char*)(t1002) + 4));
            _ReadWriteBarrier();
            t1010 = (int)(*(int*)((char*)((int)(a4)) + 4));
            *(int*)((char*)(t1002) + 4) = (int)(t1010);
            *(int*)((char*)((int)(a4)) + 4) = (int)(t1009);
            _ReadWriteBarrier();
            t1011 = (int)(*(int*)((char*)((int)(a4)) + 8));
            t1012 = (int)(*(int*)((char*)(t1002) + 8));
            *(int*)((char*)(t1002) + 8) = (int)(t1011);
            *(int*)((char*)((int)(a4)) + 8) = (int)(t1012);
            return;
        }
    }
    t1015 = (int)((int)&v_l20);
    ((C_00889300*)(t1015))->FUN_00889300((unsigned int)(t1002));
    t1019 = (int)(t1002);
    ((C_008894a0*)(t1019))->FUN_008894a0((unsigned int)((int)(a4)));
    t1023 = (int)((int)&v_l20);
    t1024 = (int)((int)(a4));
    ((C_008894a0*)(t1024))->FUN_008894a0((unsigned int)(t1023));
    t1028 = (int)((int)&v_l20);
    ((C_008891a0*)(t1028))->FUN_008891a0();
    return;
}
