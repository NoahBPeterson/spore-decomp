// 0x01016630: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01016540/s01016540.cpp, src/game/SPGonzago/SPSimulatorWalkAround.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_006782c0(...);
struct C_00b225d0 { void FUN_00b225d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);

extern "C" bool __fastcall FUN_01016630(char* self, int edx_unused)
{
    int t1003;
    int t1006;
    int t1014;
    int t1015;
    int t1016;
    int t90000;
    int t1020;
    int t1021;
    int t1027;
    int t1028;
    int t1029;
    int t90001;
    int t1033;
    int t1034;
    t1003 = (int)(*(int*)((char*)((int)(self)) + 72));
    if (((int)(*(int*)((char*)((int)(self)) + 72))) != (int)*(int*)((char*)((int)(self)) + 76)) {
        if ((int)*(int*)((char*)((int)(self)) + 92) != (int)*(int*)((char*)((int)(self)) + 96)) {
            t1006 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(self)) + 72))))));
            ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1006));
            t1014 = (int)(*(int*)((char*)((int)(self)) + 72));
            t1015 = (int)(*(int*)((char*)((int)(self)) + 76));
            t1016 = (int)(t1014 + (int)4);
            if ((unsigned int)(t1016) < (unsigned int)(((int)(*(int*)((char*)((int)(self)) + 76))))) {
                FUN_006782c0((unsigned int)(t1016), (unsigned int)(t1015), (unsigned int)(t1014));
            }
            t90000 = (int)&*(int*)((char*)((int)(self)) + 76);
            *(int*)((char*)(t90000)) += (int)(-4);
            t1020 = (int)(*(int*)((char*)((int)(self)) + 76));
            t1021 = (int)(*(int*)((char*)(t1020)));
            if (((int)(*(int*)((char*)(t1020)))) != (int)0) {
                ((il2c_vc0*)(((int)(*(int*)((char*)(t1020))))))->s1();
            }
            int* hs_p1 = (int*)((char*)((int)(self)) + 92);
            t1027 = (int)(*hs_p1);
            t1028 = (int)(*(int*)((char*)((int)(self)) + 96));
            t1029 = (int)&*(int*)((char*)(((int)(*(int*)((char*)((int)(self)) + 92)))) + 4);
            if ((unsigned int)(t1029) < (unsigned int)(((int)(*(int*)((char*)((int)(self)) + 96))))) {
                FUN_006782c0((unsigned int)(t1029), (unsigned int)(((int)(*(int*)((char*)((int)(self)) + 96)))), (unsigned int)(((int)(*(int*)((char*)((int)(self)) + 92)))));
            }
            t90001 = (int)&*(int*)((char*)((int)(self)) + 96);
            *(int*)((char*)(t90001)) += (int)(-4);
            t1033 = (int)(*(int*)((char*)((int)(self)) + 96));
            t1034 = (int)(*(int*)((char*)(t1033)));
            if (((int)(*(int*)((char*)(t1033)))) != (int)0) {
                ((il2c_vc1*)(((int)(*(int*)((char*)(t1033))))))->s1();
            }
            return true;
        }
    }
    return false;
}
