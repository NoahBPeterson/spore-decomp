// 0x011e6cd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e6870/s011e6870.cpp.
struct C_011e8710 { void FUN_011e8710(unsigned int); };

extern "C" void __fastcall FUN_011e6cd0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1005;
    unsigned char t1006;
    unsigned char t1007;
    int t1009;
    int t1010;
    int t1011;
    int t6;
    int t1013;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1004 = (int)(*(int*)((char*)(t1001) + 116));
    *(int*)((char*)(t1001) + 116) = (int)((int)(a4));
    t1005 = (int)(*(int*)((char*)(t1001) + 124));
    t1006 = (unsigned char)((int)(t1005) < (int)((int)(a4)));
    t1007 = (unsigned char)((int)(t1005) < (int)(t1004));
    if (t1007 != t1006) {
        t1009 = (int)(*(int*)((char*)((int)(self)) + 4));
        if (t1006 != (unsigned char)0) {
            t1010 = (int)(*(int*)((char*)(t1009) + 104));
            t1011 = (int)((int)1);
            *(unsigned char*)((char*)(t1009) + 120) = (unsigned char)((unsigned char)(t1011));
            if (t1010 != t1011) {
                return;
            }
            t6 = (int)(*(int*)((char*)(t1009) + 112));
            t1013 = (int)(t1009 + (int)432);
            ((C_011e8710*)(t1013))->FUN_011e8710((unsigned int)(t6));
            return;
        }
        *(unsigned char*)((char*)(t1009) + 120) = (unsigned char)((int)0);
    }
    return;
}
