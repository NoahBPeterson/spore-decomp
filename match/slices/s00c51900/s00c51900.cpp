// 0x00c51900: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c50f00/s00c50f00.cpp.
extern "C" void __cdecl FUN_00acdff0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
extern "C" unsigned char g_018c43e8[];
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00e0f9c0 { void FUN_00e0f9c0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01041d50(...);
extern "C" int __cdecl FUN_010666a0(...);
struct C_01067e60 { int FUN_01067e60(); };

extern "C" void __cdecl FUN_00c51900(void)
{
    int t1001;
    int t1004;
    int t1007;
    int t1013;
    int t1016;
    int t1039;
    int t1020;
    int t1023;
    int t1026;
    int t1029;
    int t1027;
    int t1028;
    int t1030;
    int t1031;
    int t1033;
    int t1034;
    t1001 = (int)FUN_010666a0();
    if (t1001 != (int)0) {
        t1004 = (int)FUN_010666a0();
        t1007 = (int)(t1004);
        t1001 = (int)((C_01067e60*)(t1007))->FUN_01067e60();
        if (t1001 != (int)0) {
            t1013 = (int)FUN_010666a0();
            t1016 = (int)(t1013);
            t1039 = (int)((C_01067e60*)(t1016))->FUN_01067e60();
            t1020 = (int)FUN_00b3d300();
            t1023 = (int)(t1020);
            t1001 = (int)((C_00b21340*)(t1023))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00acdff0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)g_018c43e8));
            t1026 = (int)(t1001);
            t1029 = (int)(t1026 + (int)4);
            t1027 = (int)(*(int*)((char*)(t1029) + 4));
            t1028 = (int)(t1027 - (int)*(int*)((char*)(t1029)));
            t1030 = (int)(t1028 >> (int)2);
            t1031 = (int)((int)0);
            if (t1030 > (int)0) {
                do {
                    t1033 = (int)(*(int*)((char*)(t1029)));
                    t1034 = (int)(*(int*)((char*)(t1033) + (t1031)*4));
                    ((C_00e0f9c0*)(t1039))->FUN_00e0f9c0((unsigned int)(t1034), (unsigned int)((int)1), (unsigned int)((int)0));
                    t1001 = (int)FUN_01041d50((unsigned int)(t1034), (unsigned int)(t1039));
                    t1031 = (int)(t1031 + (int)1);
                } while (t1031 < t1030);
            }
        }
    }
    return;
}

