// src/game/SPEngine/_at_0076c710.cpp -- destructor at 0x0076c710 (class not identified).
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

void __cdecl operator delete[](void* p) throw();
struct S0_0076c710 { virtual void v0(); char pad[4]; __forceinline ~S0_0076c710() {} };
struct S1_0076c710 { virtual void v1(); char pad[116]; __forceinline ~S1_0076c710() {} };
struct S2_0076c710 { char pad[8]; __forceinline ~S2_0076c710() {
        char* self = (char*)this - 128;
        int t1020;
        t1020 = (int)(*(int*)((char*)((int)(self)) + 128));
        if (t1020 != (int)0) {
            ((il2c_vc1*)(t1020))->s1();
        }
    } };
struct S3_0076c710 { char pad[4]; __forceinline ~S3_0076c710() {
        char* self = (char*)this - 136;
        int t1016;
        t1016 = (int)(*(int*)((char*)((int)(self)) + 136));
        if (t1016 != (int)0) {
            if ((int)*(int*)((char*)(t1016) - 4) != (int)0) {
                operator delete[]((void*)t1016);
            }
        }
    } };
struct Obj_0076c710 : public S0_0076c710, public S1_0076c710 { virtual void v0(); virtual void v1(); S2_0076c710 m2; S3_0076c710 m3; ~Obj_0076c710(); };

// @ 0x0076c710
Obj_0076c710::~Obj_0076c710()
{
    char* self = (char*)this;
    int t1004;
    int t1010;
    t1004 = (int)(*(int*)((char*)((int)(self)) + 160));
    if (((int)(((int)(*(int*)((char*)((int)(self)) + 168))) - t1004)) > (int)1) {
        if (t1004 != (int)0) {
            operator delete[]((void*)t1004);
        }
    }
    t1010 = (int)(*(int*)((char*)((int)(self)) + 156));
    if (t1010 != (int)0) {
        ((il2c_vc0*)(t1010))->s1();
    }
}
