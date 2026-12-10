// 0x01148c00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01148050/s01148050.cpp.
struct C_01148a40 { int FUN_01148a40(unsigned int); };

extern "C" int __fastcall FUN_01148c00(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 40));
    t1004 = (int)((int)0);
    *(int*)((char*)(t1002) + 32) = (int)(t1003);
    *(int*)((char*)(t1002) + 44) = (int)(t1004);
    *(int*)((char*)(t1002) + 48) = (int)(t1004);
    if (t1003 == t1004) {
        t1005 = (int)(*(int*)((char*)(t1002) + 28));
    } else {
        t1006 = (int)(*(unsigned char*)((char*)(t1003)));
        t1007 = (int)(*(unsigned char*)((char*)(t1003) + 1));
        t1008 = (int)(t1006 << (int)8);
        t1009 = (int)(t1008 | t1007);
        t1010 = (int)(*(unsigned char*)((char*)(t1003) + 2));
        t1011 = (int)(*(unsigned char*)((char*)(t1003) + 3));
        t1012 = (int)(t1009 << (int)8);
        t1013 = (int)(t1012 | t1010);
        t1014 = (int)(t1013 << (int)8);
        t1005 = (int)(t1014 | t1011);
    }
    t1015 = (int)(t1002);
    t1016 = (int)((C_01148a40*)(t1015))->FUN_01148a40((unsigned int)(t1005));
    if (t1016 == (int)(-1)) {
        t1019 = (int)(t1016 | t1016);
        return (int)(t1019);
    }
    *(int*)((char*)(t1002) + 32) += (int)4;
    t1021 = (int)(*(volatile int*)((char*)(t1002) + 32));
    t1022 = (int)(*(int*)((char*)(t1002) + 16));
    t1023 = (int)(t1022 + t1021);
    *(int*)((char*)(t1002) + 40) = (int)(t1023);
    t1024 = (int)((int)0);
    return (int)(t1024);
}

