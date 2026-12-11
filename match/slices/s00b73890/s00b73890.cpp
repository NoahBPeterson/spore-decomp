// 0x00b73890: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b72b60/s00b72b60.cpp, src/game/SPGonzago/_at_00b70000.cpp.
struct il2c_it { int p; };
struct il2c_rv { int p; il2c_rv(int q) : p(q) {} };
il2c_rv __cdecl FUN_00b73890(il2c_it a8, il2c_it a12, int a16)
{
    unsigned char t1003;
    il2c_rv il2c_r(a16);
    if (a8.p != (int)(a12.p)) {
        do {
            if (il2c_r.p != (int)0) {
                int il2c_t = il2c_r.p;
                int il2c_s = a8.p;
                *(float*)((char*)(il2c_t)) = (float)(*(float*)((char*)(il2c_s)));
                *(float*)((char*)(il2c_t) + 4) = (float)(*(float*)((char*)(il2c_s) + 4));
                *(float*)((char*)(il2c_t) + 8) = (float)(*(float*)((char*)(il2c_s) + 8));
                t1003 = (unsigned char)(*(unsigned char*)((char*)(il2c_s) + 12));
                *(unsigned char*)((char*)(il2c_t) + 12) = (unsigned char)(t1003);
            }
            a8.p = (int)(a8.p + (int)16);
            il2c_r.p = (int)(il2c_r.p + (int)16);
        } while (a8.p != (int)(a12.p));
    }
    return il2c_r;
}
