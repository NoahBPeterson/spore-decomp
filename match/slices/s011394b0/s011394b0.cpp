// 0x011394b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011388f0/s011388f0.cpp, src/game/plugins/_at_01130000.cpp.
struct C_0112c850 { void FUN_0112c850(unsigned int, unsigned int); };
struct C_0112dad0 { void FUN_0112dad0(unsigned int); };

extern "C" void __fastcall FUN_011394b0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    float t1009;
    int t1010;
    int t1011;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 84) != (int)0) {
        *(int*)((char*)(t1002) + 84) = (int)((int)0);
        if ((unsigned char)*(unsigned char*)((char*)(t1002) + 126) != (unsigned char)0) {
            t1003 = (int)(*(int*)((char*)(t1002) + 4));
            t1004 = (int)(t1002 + (int)36);
            ((C_0112dad0*)(t1003))->FUN_0112dad0((unsigned int)(t1004));
            *(unsigned char*)((char*)(t1002) + 126) = (unsigned char)((int)0);
        }
        t1009 = (float)((float)0);
        *(float*)((char*)(t1002) + 64) = (float)(t1009);
    }
    t1010 = (int)(*(int*)((char*)(t1002) + 120));
    if (t1010 != (int)0) {
        t1011 = (int)(*(int*)((char*)(t1002) + 4));
        ((C_0112c850*)(t1011))->FUN_0112c850((unsigned int)(t1010), (unsigned int)((int)0));
    }
    return;
}
