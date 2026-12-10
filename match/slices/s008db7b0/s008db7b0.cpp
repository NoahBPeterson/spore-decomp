// 0x008db7b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008daff0/s008daff0.cpp, src/game/UTFSpore_Win32/DatabasePackedFile.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};

extern "C" unsigned char g_013effb8[];
struct C_008dac90 { void FUN_008dac90(unsigned int, unsigned int); };
struct C_00925e60 { void FUN_00925e60(); };
extern "C" void __cdecl FUN_00926060(...);

struct il2c_m1_008db7b0 {
    __forceinline void f() {
        int t1004;
        int t1005;
        int t1011;
        int t1012;
        int t1015;
        int t1016;
        int t5;
        t1004 = (int)(*(int*)((char*)this + 8));
        t1005 = (int)(*(int*)((char*)this + 4));
        ((C_008dac90*)((int)this))->FUN_008dac90((unsigned int)(t1005), (unsigned int)(t1004));
        t1011 = (int)(*(int*)((char*)((int)this) + 8));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)(t1011) > (unsigned int)1) {
            t1012 = (int)(*(int*)((char*)((int)this) + 28));
            t5 = (int)(t1011 * (int)4);
            t1015 = (int)(t5 + (int)4);
            t1016 = (int)(*(int*)((char*)((int)this) + 4));
            ((il2c_vc0*)(t1012))->s3((int)(t1016), (int)(t1015));
        }
    }
};

extern "C" int __fastcall FUN_008db7b0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1020;
    unsigned char t10;
    int t1027;
    t1003 = (int)((int)(self));
    ((il2c_m1_008db7b0*)((int)(t1003 + (int)40)))->f();
    t1020 = (int)(t1003 + (int)8);
    ((C_00925e60*)(t1020))->FUN_00925e60();
    t10 = (unsigned char)((unsigned char)(a4) & (unsigned char)1);
    *(int*)((char*)(t1003)) = (int)((int)g_013effb8);
    if (t10 != (unsigned char)0) {
        FUN_00926060((unsigned int)(t1003));
    }
    t1027 = (int)(t1003);
    return (int)(t1027);
}
