// 0x008b1ed0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008b14b0/s008b14b0.cpp.
static bool FUN_008b1ed0(int t1000)
{
    int t1001;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    bool t1019;
    int t1021;
    bool t1023;
    bool t1026;
    if ((int)*(int*)((char*)(t1000) + 16) == (int)0) {
        t1001 = (int)(*(int*)((char*)(t1000) + 20));
        ((void (__cdecl*)(int))(t1001))((int)(t1000));
    }
    t1006 = (int)(*(short*)((char*)(t1000) + 30));
    t1007 = (int)(t1006 + (int)*(int*)((char*)(t1000) + 12));
    t1009 = (int)(*(unsigned short*)((char*)(t1000) + 24));
    t1010 = (int)((short)(t1009));
    *(int*)((char*)(t1000) + 12) = (int)((int)0);
    if (t1007 >= t1010) {
        t1012 = (int)(*(unsigned short*)((char*)(t1000) + 34));
        t1013 = (int)(*(unsigned short*)((char*)(t1000) + 32));
        do {
            t1007 = (int)(t1007 - t1010);
            t1013 = (int)(t1013 + t1012);
        } while (t1007 >= t1010);
        *(unsigned short*)((char*)(t1000) + 32) = (unsigned short)((unsigned short)(t1013));
    }
    t1014 = (int)(*(int*)((char*)(t1000) + 16));
    t1015 = (int)(t1014 + t1007);
    *(unsigned short*)((char*)(t1000) + 28) = (unsigned short)((unsigned short)(t1007));
    if (t1015 >= t1010) {
        t1016 = (int)(t1014 - t1010);
        t1017 = (int)(t1016 + t1007);
        *(unsigned short*)((char*)(t1000) + 30) = (unsigned short)((unsigned short)(t1009));
        *(int*)((char*)(t1000) + 16) = (int)(t1017);
        t1019 = true;
        return (bool)(t1019);
    }
    if (t1014 > (int)0) {
        t1021 = (int)(t1014 + t1007);
        *(unsigned short*)((char*)(t1000) + 30) = (unsigned short)((unsigned short)(t1021));
        *(int*)((char*)(t1000) + 16) = (int)((int)0);
        t1023 = true;
        return (bool)(t1023);
    }
    t1026 = false;
    return (bool)(t1026);
}

extern "C" int __cdecl il2c_caller_008b1ed0(int t1000)
{
    return FUN_008b1ed0(t1000);
}

