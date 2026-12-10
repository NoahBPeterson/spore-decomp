// 0x0103b8d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0103b3e0/s0103b3e0.cpp, src/game/SPGonzago/SPSpaceTrading.cpp.
extern "C" void __cdecl FUN_006a1250(...);
struct C_01039520 { int FUN_01039520(unsigned int, unsigned int); };
struct C_01039990 { int FUN_01039990(unsigned int); };
struct C_0103b320 { int FUN_0103b320(unsigned int); };

extern "C" int __fastcall FUN_0103b8d0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int v_l12[3];
    int t1005;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t1023;
    int t1026;
    t1003 = (int)((int)&v_l12);
    t1005 = (int)((int)(self));
    (*(int*)&v_l12[0]) = (int)((int)0);
    (*(int*)&v_l12[1]) = (int)((int)0);
    (*(int*)&v_l12[2]) = (int)((int)0);
    FUN_006a1250((unsigned int)((int)(a4)), (unsigned int)((int)55515727), (unsigned int)(t1003));
    if ((*(int*)&v_l12[0]) != (int)1323090623 || (t1009 = (int)(t1005), t1010 = (int)((C_0103b320*)(t1009))->FUN_0103b320((unsigned int)((int)(a4))), (unsigned char)(t1010) != (unsigned char)0)) {
    int& t1010_r = t1010;
        t1013 = (int)(t1005);
        t1014 = (int)((C_01039990*)(t1013))->FUN_01039990((unsigned int)((int)(a4)));
        if ((unsigned char)(t1014) != (unsigned char)0) {
            t1018 = (int)(t1005);
            t1019 = (int)((C_01039520*)(t1018))->FUN_01039520((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
            if ((unsigned char)(t1019) != (unsigned char)0) {
                t1023 = (int)((int)1);
                return (int)(t1023);
            }
        }
    }
    t1026 = (int)((int)0);
    return (int)(t1026);
}
