// 0x00e5daf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e5ce90/s00e5ce90.cpp.
unsigned int SPIDFromName(char const *);
namespace EA { namespace Hash { unsigned int FNV1_String8(char const *, unsigned int, int); } }
extern "C" unsigned char g_014854d0[];
extern "C" unsigned char g_014854f0[];
extern "C" unsigned char g_015a8434[];
extern "C" unsigned char g_016b3c04[];
extern "C" unsigned char g_016b3c0c[];
struct C_00e4fca0 { int FUN_00e4fca0(); };
extern "C" int __cdecl FUN_00e4fca0(...);
extern "C" int __cdecl FUN_00e50450(...);
extern "C" void __cdecl FUN_00e53660(...);

// @ 0x00e5daf0
extern "C" void __cdecl FUN_00e5daf0(void)
{
    int t1000;
    int t1005;
    int t1006;
    int t1021;
    t1000 = (int)((int)(*(int*)g_016b3c04));
    *(unsigned char*)((char*)(t1000) + 20956) = (unsigned char)((int)0);
    FUN_00e53660((unsigned int)((int)2), (unsigned int)((int)1));
    t1005 = (int)((int)(*(int*)g_016b3c0c));
    *(unsigned char*)((char*)(t1005) + 2360) = (unsigned char)((int)1);
    t1006 = (int)((C_00e4fca0*)(t1005))->FUN_00e4fca0();
    if (t1006 == (int)1) {
        FUN_00e50450((unsigned int)((int)((int)::EA::Hash::FNV1_String8((char const *)((int)g_014854f0), (unsigned int)(-2128831035), (int)(t1006)))), (unsigned int)((int)0));
        FUN_00e50450((unsigned int)((int)((int)::EA::Hash::FNV1_String8((char const *)((int)g_014854d0), (unsigned int)(-2128831035), (int)((int)1)))), (unsigned int)((int)g_015a8434));
        return;
    }
    t1021 = (int)FUN_00e4fca0();
    if (t1021 == (int)2) {
        t1021 = (int)FUN_00e50450((unsigned int)((int)((int)::SPIDFromName((char const *)((int)g_014854f0)))), (unsigned int)((int)g_015a8434));
    }
    return;
}
