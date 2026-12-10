// 0x0113f1d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113ec90/s0113ec90.cpp, src/game/cmn/_at_01130000.cpp.
extern "C" unsigned char g_016e7bfe[];
extern "C" unsigned char g_016e7c1c[];
extern "C" unsigned char g_016e7fcc[];
extern "C" void __cdecl FUN_01133450(...);
struct C_01133460 { void FUN_01133460(); };
extern "C" void __cdecl FUN_01133460(...);

extern "C" int __cdecl FUN_0113f1d0(int a4, int a8, int a12, int a16, int a20)
{
    int t1000;
    int t1006;
    int t1007;
    int t1011;
    int t1015;
    int t1017;
    int t1023;
    if ((unsigned char)(*(unsigned char*)g_016e7c1c) == (unsigned char)0) {
        t1000 = (int)((int)(-10));
        return (int)(t1000);
    }
    FUN_01133450();
    t1006 = (int)((unsigned char)(*(unsigned char*)g_016e7bfe));
    t1007 = (int)((int)0);
    if (t1006 > (int)0) {
        do {
            if ((int)*(int*)((char*)((t1007)*4) + (int)g_016e7fcc) == (int)0) {
                t1015 = (int)((int)(a20) + (int)(-152));
                t1017 = (int)((unsigned int)(t1015) >> (int)5);
                *(unsigned short*)((char*)((int)(a16)) + 64) = (unsigned short)((unsigned short)(t1017));
                *(int*)((char*)((int)(a16)) + 80) = (int)((int)(a4));
                *(int*)((char*)((int)(a16)) + 84) = (int)((int)(a8));
                *(int*)((char*)((int)(a16)) + 88) = (int)((int)(a12));
                *(int*)((char*)((int)(a16))) = (int)((int)(-1));
                *(int*)((char*)((t1007)*4) + (int)g_016e7fcc) = (int)((int)(a16));
                ((C_01133460*)((int)(a8)))->FUN_01133460();
                t1023 = (int)(t1007);
                return (int)(t1023);
            }
            t1007 = (int)(t1007 + (int)1);
        } while (t1007 < t1006);
    }
    FUN_01133460();
    t1011 = (int)((int)(-9));
    return (int)(t1011);
}

