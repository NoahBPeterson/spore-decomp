// 0x009da4f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPCreatureAnim/_at_009d0000.cpp.
struct FUN_009d8720 { int d[65]; FUN_009d8720(const FUN_009d8720&); };

struct C_009c15f0 { int FUN_009c15f0(unsigned int, unsigned int); };
struct C_009d8720 { void FUN_009d8720(unsigned int); };
struct C_009d9620 { void FUN_009d9620(unsigned int); };
extern "C" void __cdecl FUN_009da2d0(unsigned int, unsigned int, unsigned int, unsigned int, FUN_009d8720, unsigned int);
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __cdecl FUN_009da4f0(int a4, int a8, int a12)
{
    int t1004;
    int v_l260[19];
    int t1031;
    int t1036;
    int v_l184[46];
    t1004 = (int)((int)(a8) + (int)(-260));
    ((C_009d8720*)(((int)((int)&v_l260))))->FUN_009d8720((unsigned int)(t1004));
    ((C_009d9620*)(((int)(t1004))))->FUN_009d9620((unsigned int)((int)(a4)));
    FUN_009da2d0((unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)(((int)(((int)(((int)((int)(a8) - (int)(a4))) / (int)260)) + (int)(-1)))), (unsigned int)((int)0), (*(FUN_009d8720*)(((int)(((int)((int)&v_l260)))))), (unsigned int)((int)(a12)));
    t1031 = (int)((*(int*)&v_l184[28]));
    if (t1031 != (int)0) {
        if ((int)*(int*)((char*)(t1031) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1031));
        }
    }
    t1036 = (int)((*(int*)&v_l184[0]));
    ((C_009c15f0*)(((int)((int)&v_l184))))->FUN_009c15f0((unsigned int)(t1036), (unsigned int)(((int)((*(int*)&v_l184[1])))));
    if (t1036 != (int)0) {
        if ((int)*(int*)((char*)(t1036) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1036));
        }
    }
    return;
}

