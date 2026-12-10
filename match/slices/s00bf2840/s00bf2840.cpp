// 0x00bf2840: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf1ba0/s00bf1ba0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
extern "C" unsigned char g_01464450[];
extern "C" unsigned char g_01465d54[];

struct il2c_it { int p; };
struct il2c_rv { int p; il2c_rv(int q) : p(q) {} };
il2c_rv __cdecl FUN_00bf2840(il2c_it a8, il2c_it a12, int a16)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    unsigned char t1008;
    int t1009;
    int t1010;
    il2c_rv il2c_r(a16);
    if (a8.p != (int)(a12.p)) {
        do {
            if (il2c_r.p != (int)0) {
                int il2c_t = il2c_r.p;
                int il2c_s = a8.p;
                *(int*)((char*)(il2c_t)) = (int)((int)g_01465d54);
                *(int*)((char*)(il2c_t) + 4) = (int)((int)0);
                t1004 = (int)(*(int*)((char*)(il2c_s) + 8));
                *(int*)((char*)(il2c_t) + 8) = (int)(t1004);
                t1005 = (int)(*(int*)((char*)(il2c_s) + 12));
                *(int*)((char*)(il2c_t) + 12) = (int)(t1005);
                t1006 = (int)(*(int*)((char*)(il2c_s) + 16));
                *(int*)((char*)(il2c_t) + 16) = (int)(t1006);
                t1007 = (int)(*(int*)((char*)(il2c_s) + 20));
                *(int*)((char*)(il2c_t) + 20) = (int)(t1007);
                t1008 = (unsigned char)(*(unsigned char*)((char*)(il2c_s) + 24));
                *(unsigned char*)((char*)(il2c_t) + 24) = (unsigned char)(t1008);
                t1009 = (int)(*(int*)((char*)(il2c_s) + 28));
                *(int*)((char*)(il2c_t) + 28) = (int)(t1009);
                *(int*)((char*)(il2c_t)) = (int)((int)g_01464450);
            }
            a8.p = (int)(a8.p + (int)32);
            il2c_r.p = (int)(il2c_r.p + (int)32);
        } while (a8.p != (int)(a12.p));
    }
    return il2c_r;
}

