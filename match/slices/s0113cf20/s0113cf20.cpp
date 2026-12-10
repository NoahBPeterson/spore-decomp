// 0x0113cf20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113cea0/s0113cea0.cpp.
extern "C" void __fastcall FUN_0113cf20(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1009;
    int t1010;
    int t1015;
    int t1016;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 80));
    if (t1003 != (int)0) {
        t1004 = (int)(*(int*)((char*)(t1003)));
        ((void (__stdcall*)(unsigned int))(*(int*)((char*)(t1004) + 8)))((unsigned int)(t1003));
        *(int*)((char*)(t1002) + 80) = (int)((int)0);
    }
    t1009 = (int)(*(int*)((char*)(t1002) + 76));
    if (t1009 != (int)0) {
        t1010 = (int)(*(int*)((char*)(t1009)));
        ((void (__stdcall*)(unsigned int))(*(int*)((char*)(t1010) + 8)))((unsigned int)(t1009));
        *(int*)((char*)(t1002) + 76) = (int)((int)0);
    }
    t1015 = (int)(*(int*)((char*)(t1002) + 72));
    if (t1015 != (int)0) {
        t1016 = (int)(*(int*)((char*)(t1015)));
        ((void (__stdcall*)(unsigned int))(*(int*)((char*)(t1016) + 8)))((unsigned int)(t1015));
        *(int*)((char*)(t1002) + 72) = (int)((int)0);
    }
    return;
}
