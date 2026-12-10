// 0x0114c3e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0114bce0/s0114bce0.cpp, src/game/cmn/seektable.cpp.cpp.
extern "C" int __cdecl FUN_0114c2e0(...);

extern "C" int __fastcall FUN_0114c3e0(char* self, int edx_unused)
{
    int t1002;
    int v_l4;
    int t1006;
    int t1010;
    int t1017;
    int t1025;
    int t1030;
    int il2c_f1;
    t1002 = (int)((int)(self));
    il2c_f1 = 0;
    do {
        if ((int)*(int*)((char*)(t1002) + 8) <= (int)0) {
            t1006 = (int)FUN_0114c2e0((unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002))))))))), (unsigned int)(((int)((int)&v_l4))));
            *(int*)((char*)(((int)(*(int*)((char*)(t1002)))))) += t1006;
            t1010 = (int)(v_l4);
            *(int*)((char*)(t1002) + 8) = (int)(((int)(t1010 + (int)1)));
            *(unsigned char*)((char*)(t1002) + 12) = (unsigned char)((int)1);
            if (t1010 < (int)0) {
                *(unsigned char*)((char*)(t1002) + 12) = (unsigned char)((int)0);
                *(int*)((char*)(t1002) + 8) = (int)(((int)(((int)((int)1)) - t1010)));
            }
            if ((unsigned char)*(unsigned char*)((char*)(t1002) + 12) == (unsigned char)0) {
                break;
            }
            t1017 = (int)FUN_0114c2e0((unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002))))))))), (unsigned int)(((int)((int)&v_l4))));
            *(int*)((char*)(((int)(*(int*)((char*)(t1002)))))) += t1017;
            *(int*)((char*)(t1002) + 4) += ((int)(v_l4));
        }
        if ((unsigned char)*(unsigned char*)((char*)(t1002) + 12) != (unsigned char)0) {
            il2c_f1 = 1;
            break;
        }
    } while (0);
    if (il2c_f1 == 0) {
        t1025 = (int)FUN_0114c2e0((unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002))))))))), (unsigned int)(((int)((int)&v_l4))));
        *(int*)((char*)(((int)(*(int*)((char*)(t1002)))))) += t1025;
        *(int*)((char*)(t1002) + 4) += ((int)(v_l4));
    }
    t1030 = (int)(*(int*)((char*)(t1002) + 4));
    *(int*)((char*)(t1002) + 8) -= (int)1;
    return (int)(t1030);
}

