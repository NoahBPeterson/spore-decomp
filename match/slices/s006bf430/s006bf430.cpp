// 0x006bf430: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006bede0/s006bede0.cpp, src/game/UTFSpore_Win32/DatabasePackedFileIndex_v2.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};

struct C_006be640 { void FUN_006be640(unsigned int, unsigned int); };
struct C_00925e60 { int FUN_00925e60(); };
struct S0_006bf430 { virtual void v0(); char pad[4]; __forceinline ~S0_006bf430() {} };
struct S1_006bf430 { char pad[4]; ~S1_006bf430(); };
struct __declspec(novtable) FUN_006bf430 : public S0_006bf430 { virtual void v0(); S1_006bf430 m1; ~FUN_006bf430(); };

struct il2c_m1_006bf430 {
    __forceinline void f() {
        int t1012;
        int t1013;
        int t1014;
        int t5;
        ((C_006be640*)((int)this))->FUN_006be640((unsigned int)((int)(*(int*)((char*)this + 4))), (unsigned int)((int)(*(int*)((char*)this + 8))));
        t1012 = (int)(*(int*)((char*)((int)this) + 8));
        t1013 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)(t1012) > (unsigned int)1) {
            t1014 = (int)(*(int*)((char*)((int)this) + 28));
            t5 = (int)(t1012 * (int)4);
            ((il2c_vc0*)(t1014))->s3((int)(t1013), (int)((int)(t5 + (int)4)));
        }
    }
};

FUN_006bf430::~FUN_006bf430()
{
    char* self = (char*)this;
    ((il2c_m1_006bf430*)((int)((int)(self) + (int)40)))->f();
}

