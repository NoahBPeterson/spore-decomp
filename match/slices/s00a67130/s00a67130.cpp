// 0x00a67130: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a670b0/s00a670b0.cpp, src/game/SPAudio/eapdsymbolmanager.cpp.
struct il2c_fr0 {
    int v_l20;
    int v_l16[4];
};
struct C_009a6dd0 { int FUN_009a6dd0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00a48100(...);

extern "C" void __fastcall FUN_00a67130(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1003;
    int t1004;
    int t1006;
    int t1010;
    int t1011;
    int t1018;
    il2c_fr0 fr0;
    t1003 = (int)((int)&fr0.v_l20);
    fr0.v_l20 = (int)((int)(a4));
    t1004 = (int)((int)&fr0.v_l16);
    t1006 = (int)((int)(self) - (int)(-128));
    ((C_009a6dd0*)(t1006))->FUN_009a6dd0((unsigned int)(t1004), (unsigned int)(t1003));
    t1010 = (int)((*(int*)&fr0.v_l16[0]));
    t1011 = (int)((*(int*)&fr0.v_l16[1]));
    if (t1010 != (*(int*)&fr0.v_l16[2])) {
        do {
            t1018 = (int)(*(int*)((char*)(t1010) + 4));
            FUN_00a48100((unsigned int)(t1018), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)), (unsigned int)((int)(a24)));
            t1010 = (int)(*(int*)((char*)(t1010) + 8));
            if (t1010 == (int)0) {
                do {
                    t1010 = (int)(*(int*)((char*)(t1011) + 4));
                    t1011 = (int)(t1011 + (int)4);
                } while (t1010 == (int)0);
            }
        } while (t1010 != (*(int*)&fr0.v_l16[2]));
    }
    return;
}

