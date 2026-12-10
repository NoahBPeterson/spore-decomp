// 0x00898b80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_it { int p; };
struct il2c_rv { int p; il2c_rv(int q) : p(q) {} };
il2c_rv __cdecl FUN_00898b80(il2c_it a8, il2c_it a12, int a16)
{
    int t1004;
    int t1005;
    int t1006;
    il2c_rv il2c_r(a16);
    if (a8.p != (int)(a12.p)) {
        do {
            if (il2c_r.p != (int)0) {
                int il2c_t = il2c_r.p;
                int il2c_s = a8.p;
                t1004 = (int)(*(int*)((char*)(il2c_s)));
                *(int*)((char*)(il2c_t)) = (int)(t1004);
                t1005 = (int)(*(int*)((char*)(il2c_s) + 4));
                *(int*)((char*)(il2c_t) + 4) = (int)(t1005);
                t1006 = (int)(*(int*)((char*)(il2c_s) + 8));
                *(int*)((char*)(il2c_t) + 8) = (int)(t1006);
            }
            a8.p = (int)(a8.p + (int)12);
            il2c_r.p = (int)(il2c_r.p + (int)12);
        } while (a8.p != (int)(a12.p));
    }
    return il2c_r;
}

