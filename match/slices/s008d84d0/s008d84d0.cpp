// 0x008d84d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008d81d0/s008d81d0.cpp, src/game/UTFSpore_Win32/DatabasePackedFile.cpp.
struct C_008dc000 { void FUN_008dc000(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_008d84d0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    unsigned char t3;
    int t1005;
    bool t1009;
    int t1011;
    bool t1015;
    bool t1017;
    int il2c_f1;
    t1002 = (int)((int)(self));
    if ((int)(a4) != (int)0) {
        if ((int)(a8) != (int)0) {
            t3 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1002) + 820) & (unsigned char)16);
            il2c_f1 = 0;
            if (t3 != (unsigned char)0) {
                if ((unsigned char)(a12) == (unsigned char)0) {
                    il2c_f1 = 1;
                }
            }
            if (il2c_f1 == 0) {
                t1005 = (int)(t1002 + (int)828);
                ((C_008dc000*)(t1005))->FUN_008dc000((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
                t1009 = true;
                *(unsigned char*)((char*)(t1002) + 892) = (unsigned char)(t1009);
                return t1009;
            }
            t1011 = (int)(t1002 + (int)860);
            ((C_008dc000*)(t1011))->FUN_008dc000((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
            t1015 = true;
            *(unsigned char*)((char*)(t1002) + 892) = (unsigned char)(t1015);
            return t1015;
        }
    }
    t1017 = true;
    return (bool)(t1017);
}
