// 0x01137a30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011369e0/s011369e0.cpp.
extern "C" int __cdecl FUN_01137a30(int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    float t1008;
    int t2;
    int t1009;
    float t1010;
    int t1012;
    int t1013;
    int t1017;
    t1004 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1005 = (int)(*(unsigned char*)((char*)(t1004) + 458));
    t1006 = (int)((int)0);
    if ((unsigned int)(t1005) > (unsigned int)0) {
        t1007 = (int)(*(unsigned short*)((char*)(t1004) + 452));
        t1008 = (float)(*(float*)((char*)((int)(a4)) + 16));
        t2 = (int)(t1007 + t1004);
        t1009 = (int)(t2 + (int)42);
        do {
            t1010 = (float)(*(float*)((char*)(t1009) - 30));
            if (!(t1010 != t1008) && (t1012 = (int)(*(unsigned char*)((char*)(t1009))), (t1012 != (int)4 && t1012 != (int)0))) {
                t1017 = (int)(*(int*)((char*)(t1004) + 4));
                t1013 = (int)((int)24);
                if (!((double)*(double*)((char*)(t1009) - 42) > (double)*(double*)((char*)(t1017) + 8))) {
                    return (int)(t1013);
                }
                *(double*)((char*)(t1009) - 42) = (double)(*(double*)((char*)((int)(a4)) + 8));
                return (int)(t1013);
            }
            t1006 = (int)(t1006 + (int)1);
            t1009 = (int)(t1009 + (int)48);
        } while ((unsigned int)(t1006) < (unsigned int)(t1005));
    }
    t1013 = (int)((int)24);
    return (int)(t1013);
}

