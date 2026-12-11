// 0x00936440: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00936090/s00936090.cpp, src/game/UTFSpore_Win32/EASharedLibrary.cpp.
#include <string.h>
extern "C" unsigned char g_0143e8e4[];
extern "C" unsigned char g_0143e990[];

extern "C" bool __cdecl FUN_00936440(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1005;
    int t15;
    bool t1027;
    if ((int)(a8) != (int)0) {
        t1005 = (int)(*(int*)((char*)((int)(a8)) + 28));
        t15 = (int)(*(int*)((char*)((int)(a8)) + 32));
        if ((unsigned int)(t1005) < (unsigned int)(t15)) {
            do {
                if ((unsigned char)(((int)((int (__cdecl*)(int, int, int, int, int, int))(((int)(*(int*)((char*)(t1005))))))((int)((int)(a4)), (int)(((int)(*(int*)((char*)(t1005) + 4)))), (int)((int)(a12)), (int)((int)(a16)), (int)((int)(a20)), (int)((int)(a24))))) != (unsigned char)0) {
                    t1027 = true;
                    return (bool)(t1027);
                }
                t1005 = (int)(t1005 + (int)8);
            } while ((unsigned int)(t1005) < (unsigned int)(t15));
        }
    }
    if (((int)strcmp((const char*)((int)(a4)), (const char*)(((int)((int)g_0143e8e4))))) == (int)0) {
        *(int*)((char*)((int)(a12))) = (int)((int)g_0143e990);
        t1027 = true;
        return (bool)(t1027);
    }
    return (bool)((false));
}
