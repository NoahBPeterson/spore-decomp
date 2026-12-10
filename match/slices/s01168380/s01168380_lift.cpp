// 0x01168380: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01168380/s01168380.cpp.
extern "C" int __fastcall FUN_01168380(char* self, int edx_unused)
{
    unsigned char t1001;
    int t1002;
    int t2;
    int t1003;
    int t1004;
    int t1005;
    int t3;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    char* __restrict rp_self = (char*)(self);
    t1001 = (unsigned char)(*(unsigned char*)(rp_self + 24));
    t1002 = (int)(*(unsigned char*)(rp_self + 72));
    if (t1001 == (unsigned char)1) {
        t2 = (int)(t1002 * (int)2);
        t1003 = (int)(t1002 + t2);
        t1004 = (int)(t1003 << (int)8);
        *(int*)(rp_self + 12) = (int)(t1004);
        *(unsigned char*)(rp_self + 56) = (unsigned char)(t1001);
        *(unsigned char*)(rp_self + 57) = (unsigned char)(t1001);
        t1005 = (int)((int)0);
        return (int)(t1005);
    }
    t3 = (int)(t1002 * (int)8);
    t1006 = (int)(t1002 + t3);
    t1007 = (int)(t1006 << (int)8);
    *(int*)(rp_self + 12) = (int)(t1007);
    if (t1001 == (unsigned char)3) {
        if ((unsigned char)*(unsigned char*)(rp_self + 59) != (unsigned char)0) {
            t1008 = (int)(t1007 >> (int)1);
            *(int*)(rp_self + 12) = (int)(t1008);
        }
    }
    *(unsigned char*)(rp_self + 56) = (unsigned char)((int)1);
    *(unsigned char*)(rp_self + 57) = (unsigned char)((int)1);
    t1009 = (int)((int)0);
    return (int)(t1009);
}
