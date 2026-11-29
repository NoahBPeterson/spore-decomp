// 0x01204c60: C++ lifted from retail's machine code by vs2005-cpp lift2il; c2force-equivalent, not byte-exact.
// cl 15.00 builds retail's bytes from it only with the choices in equivalent/01204c60.c2force forced
// (tools/c2force/c2force.py); stock cl differs in those register / issue-order choices.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01203ee0/s01203ee0.cpp.

extern "C" unsigned char g_01485720[];
struct C_012049e0 { void FUN_012049e0(unsigned int, unsigned int, unsigned int); };
struct C_01204a50 { int FUN_01204a50(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_01204c60(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1000;
    int t1002;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    float t1017;
    int t1018;
    int t1019;
    int t1020;
    float t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1028;
    int t1032;
    int t1034;
    t1000 = (int)((int)(a8));
    t1002 = (int)((int)(a4));
    t1007 = (int)((int)(self));
    t1008 = (int)((int)(a12));
    t1009 = (int)(t1002 + (int)16);
    t1010 = (int)(t1007 + (int)16);
    t1011 = (int)(t1010);
    *(int*)((char*)(t1007)) = (int)(t1002);
    ((C_012049e0*)(t1011))->FUN_012049e0((unsigned int)(t1000), (unsigned int)(t1008), (unsigned int)(t1009));
    t1015 = (int)(*(int*)((char*)(t1007)));
    t1017 = (float)((float)0);
    t1018 = (int)(t1007 + (int)88);
    t1019 = (int)(t1015 + (int)16);
    t1020 = (int)(t1007 + (int)92);
    *(float*)((char*)(t1018)) = (float)(t1017);
    t1021 = (float)((float)(*(float*)g_01485720));
    t1022 = (int)((int)0);
    *(float*)((char*)(t1020)) = (float)(t1021);
    t1023 = (int)(t1010);
    *(int*)((char*)(t1007) + 596) = (int)(t1022);
    *(int*)((char*)(t1007) + 600) = (int)(t1022);
    t1024 = (int)((C_01204a50*)(t1023))->FUN_01204a50((unsigned int)(t1018), (unsigned int)(t1020), (unsigned int)(t1019));
    if (t1024 != (int)0) {
        if ((unsigned int)*(int*)((char*)(t1002) + 4) > (unsigned int)(t1022)) {
            *(int*)((char*)(t1007) + 84) = (int)(t1022);
            *(int*)((char*)(t1007) + 80) = (int)((int)(-1));
            *(int*)((char*)(t1007) + 592) = (int)((int)1);
            t1028 = (int)(t1007);
            return (int)(t1028);
        }
        t1032 = (int)(*(int*)((char*)(t1002) + 8));
        *(int*)((char*)(t1007) + 596) = (int)(t1032);
        *(int*)((char*)(t1007) + 600) = (int)(t1022);
    }
    *(int*)((char*)(t1007) + 592) = (int)(t1022);
    t1034 = (int)(t1007);
    return (int)(t1034);
}

