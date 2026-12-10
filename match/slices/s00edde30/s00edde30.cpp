// 0x00edde30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00edcfc0/s00edcfc0.cpp.
extern "C" unsigned char g_0148a518[];
extern "C" unsigned char g_0148a544[];
struct C_008181e0 { void FUN_008181e0(unsigned int, unsigned char); };

extern "C" void __fastcall FUN_00edde30(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    unsigned char t1008;
    int t1010;
    t1003 = (int)((int)(self));
    *(int*)((char*)(t1003) + 264) = (int)((int)(a4));
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 198) != (unsigned char)0) {
        t1005 = (int)((int)0);
        do {
            t1006 = (int)(*(int*)((char*)(t1005) + (int)g_0148a518));
            t1007 = (int)(*(int*)((char*)((t1006)*4) + (int)g_0148a544));
            t1008 = (unsigned char)((int)(t1006) == (int)(*(int*)((char*)(t1003) + 264)));
            t1010 = (int)(*(int*)((char*)(t1003) + 188));
            ((C_008181e0*)(t1010))->FUN_008181e0((unsigned int)(t1007), (unsigned char)(t1008));
            t1005 = (int)(t1005 + (int)4);
        } while ((unsigned int)(t1005) < (unsigned int)44);
    }
    return;
}
