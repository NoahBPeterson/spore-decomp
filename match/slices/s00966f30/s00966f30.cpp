// 0x00966f30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00966b20/s00966b20.cpp, src/game/UTFSpore_Win32/Button.cpp.
extern "C" unsigned char g_013fa72c[];
extern "C" unsigned char g_0141785c[];
extern "C" unsigned char g_01417874[];
extern "C" unsigned char g_014178b0[];
extern "C" unsigned char g_01441318[];
extern "C" int __cdecl FUN_009512c0(...);
extern "C" int __cdecl FUN_009512d0(...);

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f(); int m0; __forceinline il2c_bc0() { m0 = (int)((int)((int)0)); } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f(); int m0; __forceinline il2c_bc1() { m0 = (int)((int)((int)0)); } };
#pragma pack(pop)
extern "C" int __stdcall FUN_00966f30(int a4, int a8)
{
    int t7;
    int t1004;
    int t1007;
    t7 = (int)((int)(a8));
    if (t7 == (int)0) {
        t7 = (int)FUN_009512c0();
    }
    t1004 = (int)FUN_009512d0((unsigned int)((int)24), (unsigned int)((int)4), (unsigned int)((int)g_01441318), (unsigned int)(t7));
    if (t1004 != (int)0) {
        ((il2c_bc0*)((char*)((t1004)) + 4))->il2c_bc0::il2c_bc0();
        ((il2c_bc1*)((char*)((t1004)) + 12))->il2c_bc1::il2c_bc1();
        *(unsigned char*)((char*)(t1004) + 20) = (unsigned char)((int)0);
        *(int*)((char*)(t1004)) = (int)((int)g_014178b0);
        *(int*)((char*)(t1004) + 4) = (int)((int)g_01417874);
        *(int*)((char*)(t1004) + 12) = (int)((int)g_0141785c);
        return (int)(t1004);
    }
    t1007 = (int)((int)0);
    return (int)(t1007);
}

