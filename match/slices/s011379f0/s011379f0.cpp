// 0x011379f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011369e0/s011369e0.cpp.
extern "C" bool __fastcall FUN_011379f0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1003;
    unsigned char t1005;
    unsigned char t1006;
    unsigned char t1007;
    unsigned char t1008;
    unsigned char t1009;
    bool t1010;
    bool t1011;
    t1001 = (int)(*(unsigned char*)((char*)((int)(self)) + 461));
    t1002 = (int)(t1001);
    t1003 = (int)(t1002 * (int)16);
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + (int)(self) + 105) == (unsigned char)0) {
        *(int*)((char*)((int)(a4))) = (int)(t1001);
        t1005 = (unsigned char)(*(unsigned char*)((char*)((int)(self)) + 461));
        t1006 = (unsigned char)(t1005 + (unsigned char)1);
        t1007 = (unsigned char)((int)(t1006) == (int)((int)20));
        t1008 = (unsigned char)(t1007 - (unsigned char)1);
        t1009 = (unsigned char)(t1008 & t1006);
        *(unsigned char*)((char*)((int)(self)) + 461) = (unsigned char)(t1009);
        t1010 = true;
        return (bool)(t1010);
    }
    t1011 = false;
    return (bool)(t1011);
}

