// 0x00ec7e90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec7d00/s00ec7d00.cpp.
extern "C" unsigned char g_016c757c[];
extern "C" unsigned char g_016c7aa4[];
struct C_00c06b10 { void FUN_00c06b10(unsigned int); };
extern "C" int __cdecl FUN_00efc520(...);

extern "C" void __cdecl FUN_00ec7e90(void)
{
    int t1003;
    int t1006;
    int t1007;
    int t1;
    int t1024;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1022;
    int t1031;
    t1003 = (int)FUN_00efc520();
    t1006 = (int)((int)(*(int*)g_016c757c));
    t1007 = (int)(t1003);
    t1 = (int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1006))))) + 112))) + ((int)(t1007) * 1248));
    t1024 = (int)(t1 + (int)1228);
    t1014 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 116)))) + 16));
    t1015 = (int)(*(int*)((char*)(t1014) + 11252));
    if (t1015 != (int)*(int*)((char*)(t1014) + 11256)) {
        t1018 = (int)(t1015 + (int)8);
        do {
            if ((int)*(int*)((char*)(t1006)) != t1018) {
                t1019 = (int)(*(volatile int*)((char*)(t1018) + 112));
                t1019 = (int)(t1019 + ((int)(t1007) * 1248));
                t1022 = (int)(*(int*)((char*)(t1019) + 1192));
                int* vq1240 = (int*)((char*)(t1006));
                if (t1022 == (int)*(int*)((char*)(((int)(*(int*)((char*)(((int)(*vq1240))) + 112)))) + ((int)(t1007) * 1248) + 1192)) {
                    *(unsigned char*)((char*)(t1019) + 1224) = (unsigned char)((int)1);
                    ((C_00c06b10*)(((int)(t1019 + (int)1228))))->FUN_00c06b10((unsigned int)(t1024));
                    t1006 = (int)((int)(*(int*)g_016c757c));
                }
            }
            t1031 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 116)))) + 16));
            t1015 = (int)(t1015 + (int)10216);
            t1018 = (int)(t1018 + (int)10216);
        } while (t1015 != (int)*(int*)((char*)(t1031) + 11256));
    }
    return;
}
