// 0x009589f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/manager2.cpp.
struct C_00958920 { int FUN_00958920(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0095ba70(...);

extern "C" void __fastcall FUN_009589f0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1004;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int v_l20[5];
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1021;
    t1004 = (int)(*(int*)((char*)((int)(a8)) + 8));
    t1006 = (int)((int)(self));
    t1007 = (int)FUN_0095ba70((unsigned int)(t1004));
    t1011 = (int)(*(int*)((char*)((int)(a4)) + 100));
    t1012 = (int)(*(int*)((char*)(t1006) + 1672));
    (*(int*)&v_l20[3]) = (int)(t1011);
    (*(int*)&v_l20[0]) = (int)(t1012);
    (*(int*)&v_l20[2]) = (int)((int)(a4));
    (*(unsigned char*)&v_l20[4]) = (unsigned char)((unsigned char)(a12));
    if (t1012 != (int)0) {
        if ((int)*(int*)((char*)(t1012) + 8) == (int)(a4)) {
            if ((unsigned char)*(unsigned char*)((char*)(t1012) + 16) == (unsigned char)(a12)) {
                t1014 = (int)(*(int*)((char*)(t1012) + 12));
                (*(int*)&v_l20[3]) = (int)(t1014);
            }
        }
    }
    t1015 = (int)((int)&v_l20);
    t1016 = (int)(t1015);
    *(int*)((char*)(t1006) + 1672) = (int)(t1015);
    t1017 = (int)(t1006);
    ((C_00958920*)(t1017))->FUN_00958920((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(t1016), (unsigned int)((int)(a12)), (unsigned int)(t1007));
    t1021 = (int)((*(int*)&v_l20[0]));
    *(int*)((char*)(t1006) + 1672) = (int)(t1021);
    return;
}

