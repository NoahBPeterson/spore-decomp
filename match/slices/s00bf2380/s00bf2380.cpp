// 0x00bf2380: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf1ba0/s00bf1ba0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int, int, int, int);
};

extern "C" int __cdecl FUN_0067dcd0(...);
extern "C" int __cdecl FUN_00921580(...);

extern "C" bool __fastcall FUN_00bf2380(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1015;
    int t1018;
    bool t1024;
    t1003 = (int)(*(int*)((char*)((int)(self)) + 8));
    t1004 = (int)((int)(self) + (int)4);
    if (t1003 != t1004) {
        t1007 = (int)((int)0);
        do {
            t1008 = (int)(t1003 + (int)20);
            if ((int)*(int*)((char*)(t1003) + 20) != t1007) {
                t1009 = (int)FUN_0067dcd0();
                t1013 = (int)(t1009);
                t1015 = (int)((il2c_vc0*)(t1013))->s3((int)(t1008), (int)(t1007), (int)(t1007), (int)(t1007), (int)(t1007), (int)(t1007));
                if ((unsigned char)(t1015) == (unsigned char)0) {
                    *(int*)((char*)(t1008) + 8) = (int)(t1007);
                    *(int*)((char*)(t1008) + 4) = (int)(t1007);
                    *(int*)((char*)(t1008)) = (int)(t1007);
                }
            }
            t1018 = (int)FUN_00921580((unsigned int)(t1003));
            t1003 = (int)(t1018);
        } while (t1003 != t1004);
    }
    t1024 = true;
    return (bool)(t1024);
}

