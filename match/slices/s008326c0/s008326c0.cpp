// 0x008326c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00831810/s00831810.cpp.
struct C_007f62c0 { int FUN_007f62c0(unsigned int, unsigned int); };
struct C_007f63b0 { void FUN_007f63b0(); };
struct C_008321d0 { int FUN_008321d0(); };
struct C_008324d0 { void FUN_008324d0(); };
struct C_00832580 { void FUN_00832580(); };

extern "C" void __fastcall FUN_008326c0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1024;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 100));
    t1005 = (int)(t1003 + (int)64);
    t1006 = (int)(t1005);
    t1007 = (int)((C_007f62c0*)(t1006))->FUN_007f62c0((unsigned int)(t1004), (unsigned int)((int)102687529));
    if ((unsigned char)(t1007) == (unsigned char)0) {
        if ((unsigned char)*(unsigned char*)((char*)(t1003) + 56) != (unsigned char)(t1007)) {
            t1010 = (int)(t1003);
            ((C_00832580*)(t1010))->FUN_00832580();
        }
        if (*(__int64*)((char*)(t1003) + 16) != 0) {
            t1016 = (int)(t1003);
            t1017 = (int)((C_008321d0*)(t1016))->FUN_008321d0();
            if ((unsigned char)(t1017) != (unsigned char)0) {
                t1020 = (int)(t1003);
                ((C_008324d0*)(t1020))->FUN_008324d0();
            }
        }
    }
    t1024 = (int)(t1005);
    ((C_007f63b0*)(t1024))->FUN_007f63b0();
    return;
}
