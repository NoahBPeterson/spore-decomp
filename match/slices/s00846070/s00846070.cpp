// 0x00846070: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00845370/s00845370.cpp, src/game/UTFSpore_Win32/Parser.cpp.
struct il2c_bi_ii { int m0; int m1; __forceinline il2c_bi_ii(int p0, int p1) { m0 = p0; m1 = p1; } il2c_bi_ii(const il2c_bi_ii&); };

struct C_00845460 { void FUN_00845460(unsigned int, il2c_bi_ii); };

extern "C" bool __fastcall FUN_00846070(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1007;
    int t1005;
    int t1006;
    int t1008;
    bool t1010;
    int t1014;
    int v_l8[2];
    bool t1019;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 48));
    t1002 = (int)(*(int*)((char*)(t1001)));
    if (t1002 == (int)0) {
        t1001 = (int)(t1001 + (int)4);
        if ((int)*(int*)((char*)(t1001)) == t1002) {
            do {
                t1001 = (int)(t1001 + (int)4);
            } while ((int)*(int*)((char*)(t1001)) == (int)0);
        }
        t1002 = (int)(*(volatile int*)((char*)(t1001)));
    }
    t1007 = (int)((int)(self) + (int)44);
    t1005 = (int)(*(int*)((char*)(t1007) + 8));
    t1006 = (int)(*(volatile int*)((char*)(t1007) + 4));
    if (t1002 != (int)*(int*)((char*)(t1006) + (t1005)*4)) {
        t1008 = (int)(*(volatile int*)((char*)(t1006) + (t1005)*4));
        do {
            if ((int)*(int*)((char*)(t1002) + 16) == (int)(a4)) {
                t1014 = (int)((int)&v_l8);
                ((C_00845460*)(t1007))->FUN_00845460((unsigned int)(t1014), (il2c_bi_ii((int)(t1002), (int)(t1001))));
                t1019 = true;
                return (bool)(t1019);
            }
            t1002 = (int)(*(int*)((char*)(t1002) + 20));
            if (t1002 == (int)0) {
                do {
                    t1002 = (int)(*(int*)((char*)(t1001) + 4));
                    t1001 = (int)(t1001 + (int)4);
                } while (t1002 == (int)0);
            }
        } while (t1002 != t1008);
    }
    t1010 = false;
    return (bool)(t1010);
}

