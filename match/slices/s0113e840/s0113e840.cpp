// 0x0113e840: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113dc00/s0113dc00.cpp.
extern "C" unsigned char g_014ca66c[];
extern "C" unsigned char g_014ca67c[];
struct C_0112c820 { int FUN_0112c820(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_0112dbb0 { void FUN_0112dbb0(); };

extern "C" bool __cdecl FUN_0113e840(int a4)
{
    int t1006;
    int t1007;
    int t1009;
    bool t1012;
    if ((int)(a4) != (int)0) {
        *(int*)((char*)((int)(a4))) = (int)((int)g_014ca66c);
        ((C_0112dbb0*)(((int)((int)(a4) + (int)36))))->FUN_0112dbb0();
    }
    t1006 = (int)(*(unsigned char*)((char*)((int)(a4)) + 33));
    t1007 = (int)(*(int*)((char*)((int)(a4)) + 4));
    *(int*)((char*)((int)(a4)) + 60) = (int)((int)0);
    *(unsigned char*)((char*)((int)(a4)) + 76) = (unsigned char)((int)0);
    *(unsigned char*)((char*)((int)(a4)) + 77) = (unsigned char)((int)0);
    t1009 = (int)((C_0112c820*)(t1007))->FUN_0112c820((unsigned int)(((int)(t1006 << (int)9))), (unsigned int)((int)g_014ca67c), (unsigned int)((int)16), (unsigned int)((int)0));
    *(int*)((char*)((int)(a4)) + 64) = (int)(t1009);
    t1012 = ((int)(t1009) != (int)((int)0));
    return t1012;
}

