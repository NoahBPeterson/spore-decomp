// 0x00951d60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/Draw2D.cpp.
extern "C" unsigned char g_016c8b44[];
struct C_009289f0 { int FUN_009289f0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00951d60(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    if ((int)(a4) == (int)0) {
        return (int)((int)(a4));
    }
    if ((unsigned int)((int)(a4)) < (unsigned int)128) {
        t1002 = (int)(*(int*)((char*)((int)(self)) + 64));
        if (t1002 != (int)*(int*)((char*)((int)(self)) + 68)) {
            t1003 = (int)(*(volatile int*)((char*)((int)(self)) + 68));
            t1004 = (int)(*(int*)((char*)(t1003) - 4));
            *(int*)((char*)((int)(self)) + 68) += (int)(-4);
            return (int)(t1004);
        }
    }
    if ((unsigned int)((int)(a4)) < (unsigned int)2048) {
        t1005 = (int)(*(int*)((char*)((int)(self)) + 84));
        if (t1005 != (int)*(int*)((char*)((int)(self)) + 88)) {
            t1006 = (int)(*(volatile int*)((char*)((int)(self)) + 88));
            t1007 = (int)(*(int*)((char*)(t1006) - 4));
            *(int*)((char*)((int)(self)) + 88) += (int)(-4);
            return (int)(t1007);
        }
    }
    t1008 = (int)((int)(*(int*)g_016c8b44));
    t1009 = (int)((C_009289f0*)(t1008))->FUN_009289f0((unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    return (int)(t1009);
}

