// 0x0073b840: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPGraphicsModelInstance.cpp.
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" void __fastcall FUN_0073b840(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    char* il2c_v0;
    int t9;
    int t1002;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t7;
    int t1018;
    unsigned char t1019;
    int t1021;
    int t1022;
    int t1023;
    t9 = (int)((int)(a4));
    if (t9 == (int)(-1)) {
        t1002 = (int)(*(int*)((char*)((int)(self)) + 20));
        if (t1002 == (int)*(int*)((char*)((int)(self)) + 24)) {
            return;
        }
        do {
            *(unsigned char*)&(t9) = (unsigned char)(*(unsigned char*)((char*)(t1002)));
            if ((signed char)((unsigned char)(t9)) >= (signed char)0) {
                t1009 = (int)((signed char)(t9));
                t1010 = (int)(t1009 * (int)196);
                t9 = (int)(t1010 + (int)*(int*)((char*)((int)(self)) + 40));
                *(int*)((char*)(t9) + 184) = (int)((int)(a12));
                *(int*)((char*)(t9) + 192) = (int)((int)(a16));
                *(int*)((char*)(t9) + 188) = (int)((int)(a8));
            }
            t1002 = (int)(t1002 + (int)8);
        } while (t1002 != (int)*(int*)((char*)((int)(self)) + 24));
        return;
    }
    if (t9 >= (int)0) {
        il2c_v0 = (char*)((int)(self)) + 20;
        t1015 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
        t1016 = (int)(t1015 >> (int)3);
        if (t9 < t1016) {
            t1017 = (int)(*(int*)((char*)((int)(self)) + 20));
            t7 = (int)(t9 * (int)8);
            t1018 = (int)(t1017 + t7);
            t1019 = (unsigned char)(*(unsigned char*)((char*)(hs_bind(t1018))));
            if ((signed char)(t1019) >= (signed char)0) {
                t1021 = (int)((signed char)(t1019));
                t1022 = (int)(t1021 * (int)196);
                t1023 = (int)(t1022 + (int)*(int*)((char*)((int)(self)) + 40));
                *(int*)((char*)(t1023) + 184) = (int)((int)(a12));
                *(int*)((char*)(t1023) + 192) = (int)((int)(a16));
                *(int*)((char*)(t1023) + 188) = (int)((int)(a8));
            }
        }
    }
    return;
}
