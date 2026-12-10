// 0x0114e580: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0114da70/s0114da70.cpp, src/game/cmn/fastfirengine.cpp.cpp.
extern "C" unsigned char g_016e61a8[];
struct C_0112c850 { void FUN_0112c850(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0115e3c0(...);

extern "C" void __fastcall FUN_0114e580(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1011;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003)));
    t1005 = (int)((int)0);
    if (t1004 != t1005) {
        t1007 = (int)((int)(*(int*)g_016e61a8));
        ((C_0112c850*)(t1007))->FUN_0112c850((unsigned int)(t1004), (unsigned int)(t1005));
        *(int*)((char*)(t1003)) = (int)(t1005);
    }
    t1011 = (int)(t1003 + (int)108);
    if ((int)*(int*)((char*)(t1003) + 108) != t1005) {
        FUN_0115e3c0((unsigned int)(t1011));
        *(int*)((char*)(t1011)) = (int)(t1005);
    }
    *(int*)((char*)(t1003) + 92) = (int)(t1005);
    *(int*)((char*)(t1003) + 48) = (int)(t1005);
    *(int*)((char*)(t1003) + 100) = (int)(t1005);
    *(int*)((char*)(t1003) + 104) = (int)(t1005);
    *(int*)((char*)(t1003) + 128) = (int)(t1005);
    *(int*)((char*)(t1003) + 132) = (int)(t1005);
    *(int*)((char*)(t1003) + 136) = (int)(t1005);
    *(int*)((char*)(t1003) + 140) = (int)(t1005);
    *(unsigned char*)((char*)(t1003) + 144) = (unsigned char)((unsigned char)(t1005));
    return;
}
