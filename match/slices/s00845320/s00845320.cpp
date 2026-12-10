// 0x00845320: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00844270/s00844270.cpp, src/game/UTFSpore_Win32/Parser.cpp.
struct C_008448f0 { void FUN_008448f0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00845320(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1001;
    int v_l8[2];
    int t1007;
    int t1010;
    t1003 = (int)((int)(self) + (int)284);
    t1001 = (int)(*(int*)((char*)(t1003) + 4));
    (*(int*)&v_l8[0]) = (int)((int)(a4));
    (*(int*)&v_l8[1]) = (int)((int)(a8));
    if ((unsigned int)(t1001) < (unsigned int)*(int*)((char*)(t1003) + 8)) {
        t1007 = (int)(t1001 + (int)8);
        *(int*)((char*)(t1003) + 4) = (int)(t1007);
        if (t1001 == (int)0) {
            return;
        }
        *(int*)((char*)(t1001) + 4) = (int)((int)(a8));
        *(int*)((char*)(t1001)) = (int)((int)(a4));
        return;
    }
    t1010 = (int)((int)&v_l8);
    ((C_008448f0*)(t1003))->FUN_008448f0((unsigned int)(t1001), (unsigned int)(t1010));
    return;
}
