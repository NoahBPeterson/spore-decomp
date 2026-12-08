// 0x0087c290: C++ lifted from retail's machine code by vs2005-cpp lift2il + l2c_search (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x0087c290
static void FUN_0087c290(int t1000)
{
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    unsigned char t1013;
    unsigned short t1014;
    t1001 = (int)(*(int*)((char*)(t1000) + 5820));
    if (t1001 == (int)16) {
        t1003 = (int)(*(unsigned char*)((char*)(t1000) + 5816));
        t1004 = (int)(*(int*)((char*)(t1000) + 20));
        t1005 = (int)(*(int*)((char*)(t1000) + 8));
        *(unsigned char*)((char*)(hs_bind(t1005)) + t1004) = (unsigned char)((unsigned char)(t1003));
        *(int*)((char*)(t1000) + 20) += (int)1;
        t1006 = (int)(*(unsigned char*)((char*)(t1000) + 5817));
        t1007 = (int)(*(int*)((char*)(t1000) + 20));
        t1008 = (int)(*(int*)((char*)(t1000) + 8));
        *(unsigned char*)((char*)(t1007) + t1008) = (unsigned char)((unsigned char)(t1006));
        *(int*)((char*)(t1000) + 20) += (int)1;
        t1009 = (int)((int)0);
        *(unsigned short*)((char*)(t1000) + 5816) = (unsigned short)((unsigned short)(t1009));
        *(int*)((char*)(t1000) + 5820) = (int)(t1009);
        return;
    }
    if (t1001 >= (int)8) {
        t1011 = (int)(*(int*)((char*)(t1000) + 8));
        t1012 = (int)(*(int*)((char*)(t1000) + 20));
        t1013 = (unsigned char)(*(unsigned char*)((char*)(t1000) + 5816));
        *(unsigned char*)((char*)(t1011) + t1012) = (unsigned char)(t1013);
        t1014 = (unsigned short)(*(unsigned char*)((char*)(t1000) + 5817));
        *(int*)((char*)(t1000) + 20) += (int)1;
        *(int*)((char*)(t1000) + 5820) += (int)(-8);
        *(unsigned short*)((char*)(t1000) + 5816) = (unsigned short)(t1014);
    }
    return;
}

extern "C" void __cdecl il2c_caller_0087c290(int t1000)
{
    FUN_0087c290(t1000);
}
