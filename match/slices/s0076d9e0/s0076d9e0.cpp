// 0x0076d9e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0076cc00/s0076cc00.cpp, src/game/SPEngine/SPGraphicsRTTManager.cpp.
struct C_007b0e60 { void FUN_007b0e60(unsigned int); };

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" bool __fastcall FUN_0076d9e0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1006;
    int t1014;
    int t1019;
    int t1026;
    bool t1031;
    bool t1034;
    t1004 = (int)((int)(self));
    if ((int)(hs_bind(a4)) >= (int)0) {
        t1006 = (int)(((int)(*(int*)((char*)(t1004) + 28))) - (int)*(int*)((char*)(t1004) + 24));
        t1014 = (int)(t1006 / (int)60);
        if ((int)(a4) < t1014) {
            t1019 = (int)(((int)(*(volatile int*)((char*)(t1004) + 24))) + ((int)(((int)(((int)(((int)((int)(a4)))) * 16) - (int)(a4))) * (int)4)));
            if ((int)*(int*)((char*)(t1019) + 52) <= (int)0) {
                t1034 = false;
                return (bool)(t1034);
            }
            ((C_007b0e60*)(t1019))->FUN_007b0e60((unsigned int)((int)(a8)));
            t1026 = (int)((int)(a4));
            *(int*)((char*)(((int)(*(int*)((char*)(t1004) + 24)))) + (((int)(((int)(t1026) * 16) - (int)(a4))))*4 + 52) -= (int)1;
        } else {
            t1034 = false;
            return (bool)(t1034);
        }
    } else {
        t1034 = false;
        return (bool)(t1034);
    }
    t1031 = true;
    return (bool)(t1031);
}
