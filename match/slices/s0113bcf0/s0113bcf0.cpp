// 0x0113bcf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113baf0/s0113baf0.cpp, src/game/plugins/packetplayer.cpp.cpp.
struct C_0113bc60 { void FUN_0113bc60(); };

extern "C" int __cdecl FUN_0113bcf0(int a4)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    unsigned char t1005;
    int t1006;
    int t1010;
    t1001 = (int)(*(int*)((char*)((int)(a4)) + 4));
    *(int*)((char*)(t1001) + 328) = (int)((int)0);
    t1002 = (int)(*(float*)((char*)((int)(a4)) + 8));
    *(unsigned char*)((char*)(t1001) + 340) = (unsigned char)((unsigned char)(t1002));
    *(float*)((char*)(t1001) + 332) = (float)(*(float*)((char*)((int)(a4)) + 12));
    t1003 = (int)(*(float*)((char*)((int)(a4)) + 16));
    *(unsigned char*)((char*)(t1001) + 339) = (unsigned char)((unsigned char)(t1003));
    t1004 = (int)(*(int*)((char*)(t1001) + 72));
    *(unsigned char*)((char*)(t1001) + 338) = (unsigned char)((int)1);
    *(int*)((char*)(t1004)) = (int)((int)0);
    t1005 = (unsigned char)(*(unsigned char*)((char*)(t1001) + 340));
    *(unsigned char*)((char*)(t1004) + 4) = (unsigned char)(t1005);
    t1006 = (int)(*(unsigned char*)((char*)(t1001) + 338));
    if (t1006 == (int)4 || t1006 == (int)0) {
        ((C_0113bc60*)(t1001))->FUN_0113bc60();
    }
    t1010 = (int)((int)20);
    return (int)(t1010);
}
