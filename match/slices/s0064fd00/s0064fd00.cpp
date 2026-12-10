// 0x0064fd00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0064fa20/s0064fa20.cpp, src/game/SPEditors/SPUIAssetGrid.cpp.
struct C_0064e7d0 { int FUN_0064e7d0(unsigned int); };
struct C_00657dd0 { int FUN_00657dd0(); };
struct C_00659270 { int FUN_00659270(); };

extern "C" bool __fastcall FUN_0064fd00(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1007;
    int t1015;
    int t1011;
    int t1012;
    int t1017;
    int t1019;
    int t1021;
    int t1024;
    int t1025;
    bool t1032;
    unsigned char t1038;
    bool t1044;
    t1005 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1005) + 404) == (int)0) {
        t1006 = (int)(*(int*)((char*)(t1005) + 236));
        t1007 = (int)(t1006 - (int)*(int*)((char*)(t1005) + 232));
        t1006 = (int)(t1007 >> (int)5);
        t1007 = (int)(t1006 - (int)1);
        t1006 = (int)((int)(-1));
        t1015 = (int)(t1006);
    } else {
        t1011 = (int)(*(int*)((char*)(t1005) + 236));
        t1012 = (int)(t1011 - (int)*(int*)((char*)(t1005) + 232));
        t1007 = (int)((int)0);
        t1006 = (int)(t1012 >> (int)5);
        t1015 = (int)((int)1);
    }
    t1011 = (int)(t1007);
    if (t1007 != t1006) {
        t1012 = (int)(t1007 * (int)32);
        t1007 = (int)(t1015 * (int)32);
        do {
            t1017 = (int)(*(int*)((char*)(t1005) + 232));
            t1019 = (int)(*(int*)((char*)(t1012) + t1017 + 16));
            t1017 = (int)(t1005);
            t1021 = (int)((C_0064e7d0*)(t1017))->FUN_0064e7d0((unsigned int)(t1011));
            if ((unsigned char)(t1021) != (unsigned char)0 && (t1019 != (int)0 && ((unsigned char)*(unsigned char*)((char*)(t1019) + 244) != (unsigned char)0 && ((unsigned char)*(unsigned char*)((char*)(t1019) + 245) == (unsigned char)0 && (t1024 = (int)(t1019), t1025 = (int)((C_00657dd0*)(t1024))->FUN_00657dd0(), (unsigned char)(t1025) == (unsigned char)0))))) {
                t1017 = (int)(t1019);
                t1019 = (int)((C_00659270*)(t1017))->FUN_00659270();
                t1038 = (unsigned char)((int)((unsigned char)(t1019)) == (int)((int)0));
                t1021 = (int)(t1011 * (int)32);
                t1017 = (int)(t1021 + (int)*(int*)((char*)(t1005) + 232));
                *(unsigned char*)((char*)(t1005) + 256) = (unsigned char)(t1038);
                *(int*)((char*)(t1005) + 252) = (int)(t1017);
                t1044 = true;
                return (bool)(t1044);
            }
            t1011 = (int)(t1011 + t1015);
            t1012 = (int)(t1012 + t1007);
        } while (t1011 != t1006);
    }
    t1032 = false;
    return (bool)(t1032);
}

