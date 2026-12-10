// 0x010eb480: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010eb310/s010eb310.cpp.
extern "C" int __fastcall FUN_010eb480(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1003;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 20));
    t1003 = (int)((int)0);
    if (t1001 > (int)0) {
        t1008 = (int)((int)(a4) + (int)12);
        t1009 = (int)((int)0);
        do {
            t1010 = (int)(*(int*)((char*)((int)(self)) + 16));
            t1012 = (int)(t1010 + t1009);
            t1011 = (int)(*(int*)((char*)(t1012)));
            *(int*)((char*)(t1008) - 12) = (int)(t1011);
            t1013 = (int)(*(int*)((char*)(t1012) + 4));
            *(int*)((char*)(t1008) - 8) = (int)(t1013);
            t1014 = (int)(*(int*)((char*)(t1012) + 8));
            *(int*)((char*)(t1008) - 4) = (int)(t1014);
            t1015 = (int)(*(int*)((char*)(t1012) + 12));
            *(int*)((char*)(t1008)) = (int)(t1015);
            t1016 = (int)(*(int*)((char*)((int)(self)) + 12));
            *(int*)((char*)(t1008)) = (int)(t1016);
            t1017 = (int)(*(int*)((char*)((int)(self)) + 20));
            t1008 = (int)(t1008 + (int)16);
            t1003 = (int)(t1003 + (int)1);
            t1009 = (int)(t1009 + (int)16);
        } while (t1003 < t1017);
    }
    return (int)((int)(a4));
}
