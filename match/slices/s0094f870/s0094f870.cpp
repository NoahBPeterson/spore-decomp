// 0x0094f870: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/SSLManager.cpp.
struct il2c_bi_i { int m0; __forceinline il2c_bi_i(int p0) { m0 = p0; } il2c_bi_i(const il2c_bi_i&); };

extern "C" unsigned char g_0143fe48[];
struct C_00898b20 { void FUN_00898b20(unsigned int, il2c_bi_i); };
struct C_00e5c780 { void FUN_00e5c780(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_011815d0(...);

extern "C" int __fastcall FUN_0094f870(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1002;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int v_l4;
    int t1010;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1019;
    int t1020;
    int t1024;
    int t1028;
    int t1032;
    int t1037;
    t1001 = (int)((int)(a4));
    t1002 = (int)(*(unsigned char*)((char*)(t1001)));
    t1004 = (int)((int)(self));
    t1006 = (int)((int)(-2128831035));
    if (t1002 != (int)0) {
        do {
            t1007 = (int)(t1006 * (int)16777619);
            t1001 = (int)(t1001 + (int)1);
            t1006 = (int)(t1007 ^ t1002);
            t1002 = (int)(*(unsigned char*)((char*)(t1001)));
        } while (t1002 != (int)0);
    }
    *(int*)&(a4) = (int)(t1006);
    t1008 = (int)((int)&a4);
    t1009 = (int)((int)&v_l4);
    t1010 = (int)(t1004 + (int)72);
    t1011 = (int)(t1010);
    ((C_00e5c780*)(t1011))->FUN_00e5c780((unsigned int)(t1009), (unsigned int)(t1008));
    t1015 = (int)(v_l4);
    t1016 = (int)(t1004 + (int)76);
    if (t1015 != t1016) {
        t1017 = (int)(*(int*)((char*)(t1015) + 20));
        if (t1017 != (int)0) {
            if ((unsigned char)(a8) != (unsigned char)0) {
                t1019 = (int)((int)&a8);
                t1020 = (int)(t1010);
                ((C_00898b20*)(t1020))->FUN_00898b20((unsigned int)(t1019), (il2c_bi_i((int)(t1015))));
                t1024 = (int)(t1017);
                return (int)(t1024);
            }
            t1028 = (int)(t1017 + (int)156);
            FUN_011815d0((unsigned int)(t1028), (unsigned int)((int)1), (unsigned int)((int)14), (unsigned int)((int)g_0143fe48), (unsigned int)((int)1382));
            t1032 = (int)(t1017);
            return (int)(t1032);
        }
    }
    t1037 = (int)((int)0);
    return (int)(t1037);
}
