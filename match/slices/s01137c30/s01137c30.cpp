// 0x01137c30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01137aa0/s01137aa0.cpp, src/game/plugins/sndplayer1.cpp.cpp.
struct C_01137aa0 { void FUN_01137aa0(unsigned int); };

extern "C" void __cdecl FUN_01137c30(int a4)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    t1003 = (int)((int)0);
    if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 458) > (unsigned char)0) {
        t1005 = (int)((int)0);
        do {
            t1006 = (int)(*(unsigned short*)((char*)((int)(a4)) + 452));
            t1007 = (int)(t1006 + t1005);
            if ((unsigned char)*(unsigned char*)((char*)(t1007) + (int)(a4) + 42) != (unsigned char)0) {
                t1008 = (int)((int)(a4));
                ((C_01137aa0*)(t1008))->FUN_01137aa0((unsigned int)(t1003));
            }
            t1012 = (int)(*(unsigned char*)((char*)((int)(a4)) + 458));
            t1003 = (int)(t1003 + (int)1);
            t1005 = (int)(t1005 + (int)48);
        } while ((unsigned int)(t1003) < (unsigned int)(t1012));
    }
    *(unsigned char*)((char*)((int)(a4)) + 457) = (unsigned char)((int)0);
    *(unsigned char*)((char*)((int)(a4)) + 455) = (unsigned char)((int)0);
    *(unsigned char*)((char*)((int)(a4)) + 456) = (unsigned char)((int)0);
    return;
}
