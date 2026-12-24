// 0x00b8e0f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b8d190/s00b8d190.cpp, src/game/SPGonzago/_at_00b80000.cpp.
struct il2c_so4 { int m0; int m1; int m2; int m3; };
struct il2c_it { int p; };
struct il2c_ir { int p; __forceinline il2c_ir(int q) : p(q) {} };
extern "C" il2c_ir __cdecl FUN_00b8e0f0(il2c_it a8, il2c_it a12, int a16)
{
    int t1005;
    int t1006;
    int t1014;
    il2c_ir cur((int)(a16));
    if (a8.p != (int)(a12.p)) {
        do {
            if (cur.p != (int)0) {
                int is1 = a8.p;
                t1006 = (int)(*(int*)((char*)(is1)));
                *(int*)((char*)(cur.p)) = (int)(t1006);
                {
                    int gq = (int)(cur.p + (int)4);
                    *(float*)((char*)(gq)) = *(float*)((char*)(is1) + 4);
                    *(float*)((char*)(gq) + 4) = *(float*)((char*)(is1) + 8);
                    *(float*)((char*)(gq) + 8) = *(float*)((char*)(is1) + 12);
                }
                *(unsigned short*)((char*)(cur.p) + 16) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)(is1) + 16))));
                *(unsigned char*)((char*)(cur.p) + 18) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(is1) + 18))));
                *(float*)((char*)(cur.p) + 20) = *(float*)((char*)(is1) + 20);
                *(il2c_so4*)((char*)(cur.p) + 24) = *(il2c_so4*)((char*)(is1) + 24);
                *(unsigned char*)((char*)(cur.p) + 40) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(is1) + 40))));
            }
            a8.p = (int)(a8.p + (int)44);
            cur.p = (int)(cur.p + (int)44);
        } while (a8.p != (int)(a12.p));
    }
    return cur;
}
