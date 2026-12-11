// 0x01068710: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010678e0/s010678e0.cpp, src/game/SPGonzago/SPUISpace.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};


extern "C" int __cdecl FUN_01068710(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1010;
    int t1016;
    int t1029;
    if (a8 != (int)(a4)) {
        do {
            a8 = (int)(a8 - (int)40);
            t1006 = (int)(*(int*)((char*)(a8)));
            a12 = (int)(a12 - (int)40);
            t1007 = (int)(*(int*)((char*)(a12)));
            if (t1006 != t1007) {
                if (t1006 != (int)0) {
                    t1010 = (int)(t1006);
                    ((il2c_vc0*)(t1010))->s0();
                }
                *(int*)((char*)(a12)) = (int)(t1006);
                if (t1007 != (int)0) {
                    t1016 = (int)(t1007);
                    ((il2c_vc1*)(t1016))->s1();
                }
            }
            *(int*)((char*)(a12) + 4) = (int)(((int)(*(int*)((char*)(a8) + 4))));
            *(int*)((char*)(a12) + 8) = (int)(((int)(*(int*)((char*)(a8) + 8))));
            *(int*)((char*)(a12) + 12) = (int)(((int)(*(int*)((char*)(a8) + 12))));
            *(int*)((char*)(a12) + 16) = (int)(((int)(*(int*)((char*)(a8) + 16))));
            *(int*)((char*)(a12) + 20) = (int)(((int)(*(int*)((char*)(a8) + 20))));
            *(int*)((char*)(a12) + 24) = (int)(((int)(*(int*)((char*)(a8) + 24))));
            *(unsigned char*)((char*)(a12) + 28) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(a8) + 28))));
            *(int*)((char*)(a12) + 32) = (int)(((int)(*(int*)((char*)(a8) + 32))));
            *(int*)((char*)(a12) + 36) = (int)(((int)(*(int*)((char*)(a8) + 36))));
        } while (a8 != (int)(a4));
    }
    return (int)(a12);
}
