// 0x008d87c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008d81d0/s008d81d0.cpp, src/game/UTFSpore_Win32/DatabasePackedFile.cpp.
extern "C" unsigned char g_01436788[];
struct C_008dae40 { int FUN_008dae40(); };
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };

extern "C" bool __fastcall FUN_008d87c0(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    bool t1010;
    int t1011;
    int t1013;
    int t1014;
    float t1017;
    float t1018;
    float t1019;
    int t1021;
    bool t1027;
    t1003 = (int)((int)(self));
    t1005 = (int)(t1003 + (int)624);
    t1006 = (int)(t1005);
    ((C_009221b0*)(t1006))->FUN_009221b0((unsigned int)((int)g_01436788));
    t1010 = false;
    if ((int)*(int*)((char*)(t1003) + 764) == (int)0) {
        if ((int)*(int*)((char*)(t1003) + 20) != (int)0) {
            t1011 = (int)(t1003 + (int)828);
            t1013 = (int)(*(int*)((char*)(t1011)));
            t1014 = (int)((C_008dae40*)(t1011))->FUN_008dae40();
            t1017 = (float)(t1013);
            t1018 = (float)(t1014);
            t1019 = (float)(t1018 / t1017);
            if (t1019 > (float)*(float*)((char*)(t1003) + 824)) {
                t1010 = true;
            }
        }
    }
    t1021 = (int)(t1005);
    ((C_00922270*)(t1021))->FUN_00922270();
    t1027 = t1010;
    return t1027;
}
