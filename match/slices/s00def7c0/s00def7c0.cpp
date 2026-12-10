// 0x00def7c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPGalaxyGameEntry.cpp.
struct il2c_ns2 { char d[2]; static __forceinline void* operator new[](unsigned int n, int) { return (void*)n; } };

extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_016a0de8[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_00453d20 { int FUN_00453d20(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00931250(...);
extern "C" int __cdecl FUN_00931460(...);
struct C_00def050 { int FUN_00def050(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_00def7c0(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1006;
    int t1007;
    int t1008;
    bool t1009;
    int v_l16[4];
    int t1013;
    bool t1069;
    bool t1073;
    t1000 = (int)((int)(*(int*)g_016a0de8));
    t1006 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1008 = (int)(t1007 - (int)*(int*)((char*)((int)(a4))));
    t1009 = false;
    t1007 = (int)(t1008 >> (int)1);
    if ((unsigned int)(t1007) > (unsigned int)(t1000)) {
        t1008 = (int)((int)&v_l16);
        t1007 = (int)((int)(a4));
        t1009 = true;
        t1013 = (int)((C_00453d20*)(t1007))->FUN_00453d20((unsigned int)(t1008), (unsigned int)((int)0), (unsigned int)(t1000));
        if (t1013 != (int)(a4)) {
            t1000 = (int)(*(int*)((char*)(t1013) + 4));
            t1008 = (int)(*(int*)((char*)(t1013)));
            t1007 = (int)((int)(a4));
            ((C_00423650*)(t1007))->FUN_00423650((unsigned int)(t1008), (unsigned int)(t1000));
        }
        t1013 = (int)((*(int*)&v_l16[2]));
        t1000 = (int)((*(int*)&v_l16[0]));
        t1008 = (int)(t1013 - t1000);
        t1007 = (int)(t1008 & (int)(-2));
        if (t1007 > (int)2) {
            if (t1000 != (int)0) {
                FUN_00f47380((unsigned int)(t1000));
            }
        }
    }
    t1013 = (int)(t1006);
    t1006 = (int)((C_00def050*)(t1013))->FUN_00def050((unsigned int)((int)(a4)));
    if ((unsigned char)(t1006) != (unsigned char)0 || t1009 != (unsigned char)0) {
        t1009 = true;
    }
    t1000 = (int)(*(int*)((char*)((int)(a4))));
    t1008 = (int)FUN_00931460((unsigned int)(t1000), (unsigned int)((int)4));
    if ((unsigned char)(t1008) == (unsigned char)0) {
        t1007 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1013 = (int)(t1007 - (int)*(int*)((char*)((int)(a4))));
        t1006 = (int)(t1013 >> (int)1);
        t1000 = (int)(t1006 + (int)1);
        t1008 = (int)(t1000);
        t1007 = (int)new (0) il2c_ns2[(unsigned int)(t1008)];
        t1013 = (int)FUN_00f473a0((unsigned int)(t1007), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        t1006 = (int)(t1013);
        t1000 = (int)(*(int*)((char*)((int)(a4))));
        FUN_00931250((unsigned int)(t1000), (unsigned int)(t1006), (unsigned int)((int)4));
        t1008 = (int)(t1006);
        if ((unsigned short)*(unsigned short*)((char*)(t1006)) != (unsigned short)0) {
            do {
                t1008 = (int)(t1008 + (int)2);
            } while ((unsigned short)*(unsigned short*)((char*)(t1008)) != (unsigned short)0);
        }
        t1007 = (int)(t1008 - t1006);
        t1013 = (int)(t1007 >> (int)1);
        t1000 = (int)(t1013 * (int)2);
        t1008 = (int)(t1006 + t1000);
        t1007 = (int)((int)(a4));
        ((C_00423650*)(t1007))->FUN_00423650((unsigned int)(t1006), (unsigned int)(t1008));
        FUN_00f47380((unsigned int)(t1006));
        t1069 = true;
        return (bool)(t1069);
    }
    t1073 = t1009;
    return t1073;
}

