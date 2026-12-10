// 0x01139390: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011388f0/s011388f0.cpp, src/game/plugins/_at_01130000.cpp.
struct C_0112dad0 { void FUN_0112dad0(unsigned int); };

extern "C" int __cdecl FUN_01139390(int a4)
{
    int t1002;
    int t1003;
    int t1004;
    float t1009;
    int t1010;
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 4));
    if ((int)*(int*)((char*)(t1002) + 84) != (int)0) {
        *(int*)((char*)(t1002) + 84) = (int)((int)0);
        if ((unsigned char)*(unsigned char*)((char*)(t1002) + 126) != (unsigned char)0) {
            t1003 = (int)(t1002 + (int)36);
            t1004 = (int)(*(int*)((char*)(t1002) + 4));
            ((C_0112dad0*)(t1004))->FUN_0112dad0((unsigned int)(t1003));
            *(unsigned char*)((char*)(t1002) + 126) = (unsigned char)((int)0);
        }
        t1009 = (float)((float)0);
        *(float*)((char*)(t1002) + 64) = (float)(t1009);
    }
    t1010 = (int)((int)8);
    return (int)(t1010);
}

