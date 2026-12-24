// 0x00969060: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00968da0/s00968da0.cpp, src/game/UTFSpore_Win32/ComboBox.cpp.
extern "C" unsigned char g_013fa72c[];
extern "C" unsigned char g_01441670[];
extern "C" unsigned char g_01441688[];
extern "C" unsigned char g_014416a0[];
extern "C" unsigned char g_014416c8[];
extern "C" int __cdecl FUN_009512c0(...);
extern "C" int __cdecl FUN_009512d0(...);

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f();  __forceinline il2c_bc1() {  } };
#pragma pack(pop)
extern "C" int __stdcall FUN_00969060(int a4, int a8)
{
    int t7;
    int t1002;
    int t1006;
    int t1010;
    t7 = (int)((int)(a8));
    t1002 = (int)((int)0);
    if (t7 == t1002) {
        t7 = (int)FUN_009512c0();
    }
    t1006 = (int)FUN_009512d0((unsigned int)((int)28), (unsigned int)((int)4), (unsigned int)((int)g_014416c8), (unsigned int)(t7));
    if (t1006 != t1002) {
        ((il2c_bc0*)((char*)((t1006)) + 4))->il2c_bc0::il2c_bc0();
        *(int*)((char*)(t1006) + 8) = (int)(t1002);
        ((il2c_bc1*)((char*)((t1006)) + 12))->il2c_bc1::il2c_bc1();
        *(int*)((char*)(t1006)) = (int)((int)g_014416a0);
        *(int*)((char*)(t1006) + 4) = (int)((int)g_01441688);
        char* op1 = (char*)(t1006) + 12;
        *(int*)(op1) = (int)((int)g_01441670);
        *(int*)((char*)(t1006) + 16) = (int)(t1002);
        *(int*)((char*)(t1006) + 20) = (int)(t1002);
        *(int*)((char*)(t1006) + 24) = (int)(t1002);
        return (int)(t1006);
    }
    t1010 = (int)((int)0);
    return (int)(t1010);
}
