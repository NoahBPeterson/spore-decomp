// 0x00a66550: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPAudio/_at_00a60000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};

struct C_00a660e0 { void FUN_00a660e0(unsigned int, unsigned int); };
struct C_00a67d30 { int FUN_00a67d30(); };
struct S0_00a66550 { char pad[4]; ~S0_00a66550(); };
struct FUN_00a66550 { char p0[28]; S0_00a66550 m0; ~FUN_00a66550(); };

FUN_00a66550::~FUN_00a66550()
{
    char* self = (char*)this;
    int t1010;
    int t1011;
    int t1012;
    ((C_00a660e0*)((int)(self)))->FUN_00a660e0((unsigned int)((int)(*(int*)((char*)((int)(self)) + 4))), (unsigned int)((int)(*(int*)((char*)((int)(self)) + 8))));
    t1010 = (int)(*(int*)((char*)((int)(self)) + 8));
    t1011 = (int)(*(int*)((char*)((int)(self)) + 4));
    *(int*)((char*)((int)(self)) + 12) = (int)((int)0);
    if ((unsigned int)(t1010) > (unsigned int)1) {
        if (t1011 != (int)*(int*)((char*)((int)(self)) + 80)) {
            *(int*)((char*)((int)(self)) + 68) -= (int)1;
            do {
                if ((unsigned int)(t1011) >= (unsigned int)*(int*)((char*)((int)(self)) + 56)) {
                    if ((unsigned int)(t1011) < (unsigned int)*(int*)((char*)((int)(self)) + 60)) {
                        t1012 = (int)(*(int*)((char*)((int)(self)) + 64));
                        *(int*)((char*)(t1011)) = (int)(t1012);
                        *(int*)((char*)((int)(self)) + 64) = (int)(t1011);
                        break;
                    }
                }
                ((il2c_vc0*)(((int)(self) + (int)(40))))->s3((int)(t1011));
            } while (0);
        }
    }
}
