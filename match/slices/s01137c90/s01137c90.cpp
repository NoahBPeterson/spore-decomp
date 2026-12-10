// 0x01137c90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01137aa0/s01137aa0.cpp, src/game/plugins/sndplayer1.cpp.cpp.
struct C_0112c850 { void FUN_0112c850(unsigned int, unsigned int); };
struct C_0112dad0 { void FUN_0112dad0(unsigned int); };
extern "C" void __cdecl FUN_01137c30(...);

extern "C" void __fastcall FUN_01137c90(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    t1002 = (int)((int)(self));
    FUN_01137c30((unsigned int)(t1002));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 463) == (unsigned char)1) {
        t1006 = (int)(*(int*)((char*)(t1002) + 4));
        t1007 = (int)(t1002 + (int)64);
        ((C_0112dad0*)(t1006))->FUN_0112dad0((unsigned int)(t1007));
    }
    t1011 = (int)(*(int*)((char*)(t1002) + 432));
    if (t1011 != (int)0) {
        t1012 = (int)(*(int*)((char*)(t1002) + 4));
        ((C_0112c850*)(t1012))->FUN_0112c850((unsigned int)(t1011), (unsigned int)((int)0));
    }
    return;
}

