// 0x006efb90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006ef990/s006ef990.cpp, src/game/SPEngine/SPGraphicsEffectsRenderer.cpp.
extern "C" unsigned char g_0140b2e4[];
extern "C" unsigned char g_01618d10[];
struct C_006ef9e0 { void FUN_006ef9e0(); };
extern "C" int __cdecl FUN_00f473d0(...);

extern "C" void __cdecl FUN_006efb90(void)
{
    int t1001;
    int t1003;
    t1001 = (int)((int)0);
    t1003 = (int)FUN_00f473d0((unsigned int)((int)200080), (unsigned int)((int)16), (unsigned int)(t1001), (unsigned int)((int)g_0140b2e4), (unsigned int)(t1001), (unsigned int)(t1001), (unsigned int)(t1001), (unsigned int)(t1001));
    if (t1003 != t1001) {
        *(int*)((char*)(t1003)) = (int)(t1001);
        *(int*)((char*)(t1003) + 4) = (int)(t1001);
        *(int*)((char*)(t1003) + 200016) = (int)(t1001);
        *(int*)((char*)(t1003) + 200020) = (int)(t1001);
        *(int*)((char*)(t1003) + 200024) = (int)(t1001);
        *(int*)((char*)(t1003) + 200028) = (int)(t1001);
        *(int*)((char*)(t1003) + 200040) = (int)(t1001);
        *(int*)((char*)(t1003) + 200044) = (int)(t1001);
        *(int*)((char*)(t1003) + 200048) = (int)(t1001);
        *(int*)((char*)(t1003) + 200060) = (int)(t1001);
        *(int*)((char*)(t1003) + 200064) = (int)(t1001);
        *(int*)((char*)(t1003) + 200068) = (int)(t1001);
    } else {
        t1003 = (int)((int)0);
    }
    *(int*)g_01618d10 = (int)(t1003);
    t1001 = (int)(t1003);
    ((C_006ef9e0*)(t1001))->FUN_006ef9e0();
    return;
}
