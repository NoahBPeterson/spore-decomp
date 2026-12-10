// 0x00fb75b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fb6630/s00fb6630.cpp.
struct C_009c69f0 { void FUN_009c69f0(unsigned int, unsigned int); };
struct C_00fb50d0 { void FUN_00fb50d0(unsigned int); };
extern "C" void __cdecl FUN_00fb7530(unsigned int, float, float, float, float, unsigned int);
struct C_00fb75b0 { void FUN_00fb75b0(); };

struct il2c_m1_00fb75b0 {
    __forceinline void f() {
        int t1003;
        int t1004;
        t1003 = (int)(*(int*)((char*)this + 4));
        t1004 = (int)(*(int*)((char*)this));
        ((C_009c69f0*)((int)this))->FUN_009c69f0((unsigned int)(t1004), (unsigned int)(t1003));
    }
};
struct il2c_m2_00fb75b0 {
    __forceinline void f(int t1002) {
        int t1011;
        int t1015;
        int t1016;
        int t1018;
        int t1019;
        int t1020;
        int t1024;
        t1011 = (int)(t1002);
        ((C_00fb50d0*)(t1011))->FUN_00fb50d0((unsigned int)((int)this));
        t1015 = (int)(t1002 + (int)8);
        if ((int)*(int*)((char*)(t1015)) != (int)0) {
            t1016 = (int)(*(int*)((char*)((int)this)));
            if (t1016 != (int)*(int*)((char*)((int)this) + 4)) {
                t1018 = (int)((int)4);
                do {
                    t1019 = (int)(*(int*)((char*)(t1015)));
                    t1020 = (int)(t1019 + (int)396);
                    FUN_00fb7530((unsigned int)((int)this), (float)(*(float*)((char*)(t1019) + 32)), (float)(*(float*)((char*)(t1019) + 36)), (float)(*(float*)((char*)(t1019) + 40)), (float)(*(float*)((char*)(t1019) + 44)), (unsigned int)(t1020));
                    t1024 = (int)(*(int*)((char*)(t1015)));
                    ((C_00fb75b0*)(t1024))->FUN_00fb75b0();
                    t1015 = (int)(t1015 + (int)4);
                    t1018 = (int)(t1018 - (int)1);
                } while (t1018 != (int)0);
            }
        }
    }
};

extern "C" void __fastcall FUN_00fb75b0(char* self, int edx_unused)
{
    int t1002;
    t1002 = (int)((int)(self));
    ((il2c_m1_00fb75b0*)((int)(t1002 + (int)416)))->f();
    ((il2c_m2_00fb75b0*)((int)(t1002 + (int)396)))->f(t1002);
    return;
}

