// 0x006bb8e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006bb1c0/s006bb1c0.cpp, src/game/SPEngine/SPFiledropWin32.cpp.
extern "C" unsigned char g_013cc6a8[];
extern "C" unsigned char g_013cc6ac[];
extern "C" unsigned char g_013cc6b8[];
extern "C" void __cdecl FUN_00688d50(...);

extern "C" int __stdcall FUN_006bb8e0(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int v_l8[2];
    unsigned char t1010;
    int t1018;
    int t1021;
    int t1027;
    int t1033;
    int t1039;
    unsigned char t1044;
    t1010 = (unsigned char)((int)(((int)((int (__stdcall*)(unsigned int, unsigned int))(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8)))))) + 20)))((unsigned int)((int)(a8)), (unsigned int)(((int)((int)(a4) + (int)16)))))) == (int)((int)0));
    *(unsigned char*)((char*)((int)(a4)) + 12) = (unsigned char)(t1010);
    if (t1010 != (unsigned char)0) {
        *(int*)((char*)((int)(a24))) = (int)((int)1);
        ((void (__stdcall*)(unsigned int))(*(int*)g_013cc6b8))((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 8)))));
        t1018 = (int)(*(int*)((char*)((int)(a4)) + 8));
        t1021 = (int)((int)&v_l8);
        (*(int*)&v_l8[0]) = (int)((int)(a16));
        (*(int*)&v_l8[1]) = (int)((int)(a20));
        ((void (__stdcall*)(unsigned int, unsigned int))(*(int*)g_013cc6a8))((unsigned int)(t1018), (unsigned int)(t1021));
        t1027 = (int)((int)(*(int*)g_013cc6ac));
        t1033 = (int)((unsigned short)(((int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(t1027))((unsigned int)(t1018), (unsigned int)((int)215), (unsigned int)((int)0), (unsigned int)(((int)(((int)(((int)((unsigned short)((*(int*)&v_l8[1])))) << (int)16)) | ((int)((unsigned short)((*(int*)&v_l8[0])))))))))));
        ((void (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(t1027))((unsigned int)(t1018), (unsigned int)((int)177), (unsigned int)(t1033), (unsigned int)(t1033));
        t1039 = (int)((int)(a4) + (int)36);
        t1044 = (unsigned char)((int)(((int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int))(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8)))))) + 12)))((unsigned int)((int)(a8)), (unsigned int)(((int)((int)(a4) + (int)16))), (unsigned int)(t1039)))) == (int)((int)0));
        *(unsigned char*)((char*)((int)(a4)) + 12) = (unsigned char)(t1044);
        if (t1044 != (unsigned char)0) {
            FUN_00688d50((unsigned int)(t1039));
        }
        return (int)(((int)((int)0)));
    }
    *(int*)((char*)((int)(a24))) = (int)((int)0);
    return (int)(((int)((int)0)));
}
