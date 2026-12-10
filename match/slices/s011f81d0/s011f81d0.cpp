// 0x011f81d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0075cf20/s0075cf20.cpp, match/slices/s011f7c70/s011f7c70.cpp, src/game/SPEngine/SPGraphicsRenderer.cpp.
extern "C" unsigned char g_016f89d0[];
extern "C" unsigned char g_016f8cf8[];
extern "C" unsigned char g_016f9118[];
extern "C" unsigned char g_016f911c[];
extern "C" unsigned char g_0171247c[];

extern "C" void __cdecl FUN_011f81d0(void)
{
    int t1000;
    int t1005;
    int t1010;
    int t1011;
    int t1013;
    int t1016;
    t1000 = (int)((int)(*(int*)g_016f89d0));
    ((void (__stdcall*)(unsigned int))(*(int*)((char*)(((int)(*(int*)((char*)(t1000))))) + 168)))((unsigned int)(t1000));
    t1005 = (int)((int)(*(int*)g_016f911c));
    if (t1005 != (int)0) {
        ((void (__stdcall*)(unsigned int))(*(int*)((char*)(((int)(*(int*)((char*)(t1005))))) + 8)))((unsigned int)(t1005));
    }
    t1010 = (int)((int)(*(int*)g_016f9118));
    *(int*)g_016f911c = (int)(t1010);
    if ((unsigned int)((int)(*(int*)g_0171247c)) <= (unsigned int)2) {
        t1011 = (int)((int)(*(int*)g_016f89d0));
        t1013 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int))(*(int*)((char*)(((int)(*(int*)((char*)(t1011))))) + 472)))((unsigned int)(t1011), (unsigned int)((int)8), (unsigned int)((int)g_016f9118));
        if (t1013 >= (int)0) {
            t1016 = (int)((int)(*(int*)g_016f9118));
            ((void (__stdcall*)(unsigned int, unsigned int))(*(int*)((char*)(((int)(*(int*)((char*)(t1016))))) + 24)))((unsigned int)(t1016), (unsigned int)((int)1));
            *(int*)g_016f8cf8 = (int)((int)(*(int*)g_016f8cf8) + (int)1);
            return;
        }
    } else {
        *(int*)g_016f9118 = (int)((int)0);
    }
    *(int*)g_016f8cf8 = (int)((int)(*(int*)g_016f8cf8) + (int)1);
    return;
}
