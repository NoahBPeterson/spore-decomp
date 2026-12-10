// 0x00a66f10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPAudio/eapdsymbolmanager.cpp.
struct il2c_fr0 {
    int v_l20;
    int v_l16[4];
};
struct C_009a6dd0 { void FUN_009a6dd0(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00a66f10(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1019;
    il2c_fr0 fr0;
    t1003 = (int)((int)&fr0.v_l20);
    fr0.v_l20 = (int)((int)(a4));
    t1004 = (int)((int)&fr0.v_l16);
    t1006 = (int)((int)(self) - (int)(-128));
    t1007 = (int)((int)0);
    ((C_009a6dd0*)(t1006))->FUN_009a6dd0((unsigned int)(t1004), (unsigned int)(t1003));
    t1011 = (int)((*(int*)&fr0.v_l16[0]));
    t1012 = (int)((*(int*)&fr0.v_l16[2]));
    t1013 = (int)((*(int*)&fr0.v_l16[1]));
    if (t1011 != t1012) {
        do {
            t1016 = (int)(*(int*)((char*)(t1011) + 4));
            t1011 = (int)(*(int*)((char*)(t1011) + 8));
            t1007 = (int)(((int)(*(int*)((char*)(t1016))) == (int)((int)(a12))) ? (int)(t1016) : (int)(t1007));
            if (t1011 == (int)0) {
                do {
                    t1011 = (int)(*(int*)((char*)(t1013) + 4));
                    t1013 = (int)(t1013 + (int)4);
                } while (t1011 == (int)0);
            }
        } while (t1011 != t1012);
    }
    t1019 = (int)(t1007);
    return (int)(t1019);
}

