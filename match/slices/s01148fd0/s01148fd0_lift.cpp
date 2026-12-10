// 0x01148fd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01148fd0/s01148fd0.cpp, src/game/ealayer30/helper_ealayer3decf.cpp.cpp.
extern "C" unsigned char g_016e61a8[];
struct C_0112c850 { int FUN_0112c850(unsigned int, unsigned int); };
struct C_01159920 { int FUN_01159920(); };

extern "C" void __fastcall FUN_01148fd0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1013;
    int t1015;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 12) != (int)0) {
        t1004 = (int)((int)0);
        if ((int)*(int*)((char*)(t1002) + 24) > t1004) {
            t1006 = (int)((int)0);
            do {
                t1007 = (int)(*(int*)((char*)(t1002) + 20));
                t1008 = (int)(t1007 + t1006);
                ((C_01159920*)(t1008))->FUN_01159920();
                t1004 = (int)(t1004 + (int)1);
                t1006 = (int)(t1006 + (int)500);
            } while (t1004 < (int)*(int*)((char*)(t1002) + 24));
        }
        t1013 = (int)(*(int*)((char*)(t1002) + 12));
        if (t1013 != (int)0) {
            t1015 = (int)((int)(*(int*)g_016e61a8));
            ((C_0112c850*)(t1015))->FUN_0112c850((unsigned int)(t1013), (unsigned int)((int)0));
        }
    }
    return;
}
