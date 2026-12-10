// 0x007320f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00731620/s00731620.cpp.
extern "C" int __cdecl FUN_007200f0(...);

extern "C" void __cdecl FUN_007320f0(int a4)
{
    int x4;
    int t1002;
    int t1006;
    int t1008;
    int t1009;
    int t1024;
    int v_l4;
    int t1027;
    int t1033;
    int t1034;
    t1002 = (int)((int)(a4));
    t1006 = (int)(((int)(((int)(*(int*)((char*)(t1002) + 12))) - (int)*(int*)((char*)(t1002) + 8))) >> (int)5);
    if (t1006 > (int)0) {
        t1008 = (int)((int)0);
        t1009 = (int)(t1006);
        do {
            FUN_007200f0((unsigned int)(((int)(((int)(t1008 + ((int)(*(int*)((char*)(t1002) + 8))))) + (int)16))));
            t1008 = (int)(t1008 + (int)32);
            t1009 = (int)(t1009 - (int)1);
        } while (t1009 != (int)0);
    }
    t1024 = (int)(((int)(((int)(*(int*)((char*)(t1002) + 32))) - (int)*(int*)((char*)(t1002) + 28))) / (int)140);
    if (t1024 > (int)0) {
        *(int*)&(x4) = (int)((int)0);
        v_l4 = (int)(t1024);
        do {
            t1027 = (int)(((int)(*(int*)((char*)(t1002) + 28))) + (int)(x4));
            FUN_007200f0((unsigned int)(t1027));
            t1024 = (int)(((int)(((int)(*(int*)((char*)(t1027) + 72))) - (int)*(int*)((char*)(t1027) + 68))) >> (int)4);
            if (t1024 > (int)0) {
                t1033 = (int)((int)0);
                t1034 = (int)(t1024);
                do {
                    t1024 = (int)FUN_007200f0((unsigned int)(((int)(((int)(*(int*)((char*)(t1027) + 68))) + t1033))));
                    t1033 = (int)(t1033 + (int)16);
                    t1034 = (int)(t1034 - (int)1);
                } while (t1034 != (int)0);
            }
            *(int*)&(x4) = (int)((int)(x4) + (int)140);
            v_l4 = (int)(v_l4 - (int)1);
        } while (v_l4 != (int)0);
    }
    return;
}

