// 0x00b90410: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b8f230/s00b8f230.cpp, src/game/SPGonzago/_at_00b90000.cpp.
extern "C" int __cdecl FUN_00401090(...);
struct C_004df440 { int FUN_004df440(unsigned int); };
struct C_00a21dc0 { int FUN_00a21dc0(unsigned int, unsigned int); };
struct C_00b900a0 { void FUN_00b900a0(unsigned int); };

extern "C" int __fastcall FUN_00b90410(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    int t1023;
    int t1024;
    int t1027;
    int t1031;
    int t1032;
    int t1033;
    int t1039;
    t1002 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    t1007 = (int)((int)&a4);
    t1008 = (int)(t1006 + (int)28);
    t1009 = (int)(t1008);
    t1010 = (int)((C_00a21dc0*)(t1009))->FUN_00a21dc0((unsigned int)(t1007), (unsigned int)(t1002));
    t1013 = (int)(*(int*)((char*)(t1010)));
    t1014 = (int)(t1006 + (int)32);
    if (t1013 != t1014) {
        t1015 = (int)(*(int*)((char*)(t1013) + 28));
        return (int)(t1015);
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1006) + 56) != (unsigned char)0) {
        t1024 = (int)((C_004df440*)(((int)FUN_00401090())))->FUN_004df440((unsigned int)(t1002));
        if (t1024 != (int)0) {
            t1027 = (int)(t1006);
            ((C_00b900a0*)(t1027))->FUN_00b900a0((unsigned int)(t1024));
            t1031 = (int)((int)&a4);
            t1032 = (int)(t1008);
            t1033 = (int)((C_00a21dc0*)(t1032))->FUN_00a21dc0((unsigned int)(t1031), (unsigned int)(t1002));
            t1013 = (int)(*(int*)((char*)(t1033)));
            if (t1013 != t1014) {
                t1015 = (int)(*(int*)((char*)(t1013) + 28));
                return (int)(t1015);
            }
        }
    }
    t1039 = (int)((int)0);
    return (int)(t1039);
}

