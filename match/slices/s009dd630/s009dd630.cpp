// 0x009dd630: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009dc760/s009dc760.cpp.
struct il2c_s16 { int d[4]; };
extern "C" unsigned char g_01447cc8[];

struct il2c_it { int p; };
struct il2c_rv { int p; il2c_rv(int q) : p(q) {} };
il2c_rv __cdecl FUN_009dd630(il2c_it a8, il2c_it a12, int a16)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    il2c_rv il2c_r(a16);
    if (a8.p != (int)(a12.p)) {
        do {
            if (il2c_r.p != (int)0) {
                int il2c_t = il2c_r.p;
                int il2c_s = a8.p;
                if (il2c_s != (int)0) {
                    t1004 = (int)(il2c_s + (int)4);
                } else {
                    t1004 = (int)((int)0);
                }
                t1005 = (int)(*(int*)((char*)(t1004)));
                *(int*)((char*)(il2c_t) + 4) = (int)(t1005);
                *(int*)((char*)(il2c_t)) = (int)((int)g_01447cc8);
                t1006 = (int)(*(int*)((char*)(il2c_s) + 8));
                t1007 = (int)(il2c_s + (int)12);
                *(int*)((char*)(il2c_t) + 8) = (int)(t1006);
                *(il2c_s16*)((char*)(il2c_t) + 12) = *(il2c_s16*)((char*)(t1007));
            }
            a8.p = (int)(a8.p + (int)28);
            il2c_r.p = (int)(il2c_r.p + (int)28);
        } while (a8.p != (int)(a12.p));
    }
    return il2c_r;
}
