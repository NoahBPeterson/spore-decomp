// 0x0117c790: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_01194f80(...);
extern "C" unsigned char g_014dfee0[];
extern "C" void __cdecl FUN_01176f10(...);
extern "C" int __cdecl FUN_011773d0(...);
extern "C" void __cdecl FUN_01177420(...);
extern "C" void __cdecl FUN_0117ba10(...);
extern "C" void __cdecl FUN_0117c280(...);
extern "C" void __cdecl FUN_0117ddb0(...);
extern "C" void __cdecl FUN_0117e030(...);
extern "C" int __cdecl FUN_011815d0(...);
extern "C" void __cdecl FUN_01181750(...);
extern "C" void __cdecl FUN_01181ef0(...);
extern "C" int __cdecl FUN_011835c0(...);
extern "C" void __cdecl FUN_011842c0(...);
extern "C" void __cdecl FUN_011847b0(...);
extern "C" void __cdecl FUN_01194300(...);
extern "C" void __cdecl FUN_01194b70(...);

extern "C" void __cdecl FUN_0117c790(int a4)
{
    int t1002;
    int t1004;
    int t1007;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1024;
    int t1028;
    int t1032;
    int t1036;
    int t1040;
    int t1047;
    int t1054;
    int t1058;
    int t1062;
    int t1066;
    int t1067;
    if ((int)(a4) != (int)0) {
        t1002 = (int)((int)(a4) + (int)240);
        t1004 = (int)FUN_011815d0((unsigned int)(t1002), (unsigned int)((int)(-1)), (unsigned int)((int)16), (unsigned int)((int)g_014dfee0), (unsigned int)((int)450));
        if (t1004 <= (int)0) {
            t1007 = (int)(*(int*)((char*)((int)(a4)) + 112));
            if (t1007 != (int)0) {
                FUN_01194300((unsigned int)(t1007));
            }
            t1011 = (int)((int)(a4) + (int)228);
            FUN_011842c0((unsigned int)((int)1), (unsigned int)((int)(a4)), (unsigned int)(t1011));
            t1015 = (int)(*(int*)((char*)((int)(a4)) + 20));
            if (t1015 != (int)0) {
                t1016 = (int)(*(int*)((char*)((int)(a4)) + 16));
                if (t1015 == t1016) {
                    t1017 = (int)FUN_011773d0((unsigned int)(t1016));
                    *(int*)((char*)((int)(a4)) + 16) = (int)(t1017);
                }
                t1020 = (int)(*(int*)((char*)((int)(a4)) + 20));
                FUN_01176f10((unsigned int)(t1020));
                *(int*)((char*)((int)(a4)) + 20) = (int)((int)0);
            }
            t1024 = (int)(*(int*)((char*)((int)(a4)) + 12));
            if (t1024 != (int)0) {
                FUN_01177420((unsigned int)(t1024));
            }
            t1028 = (int)(*(int*)((char*)((int)(a4)) + 16));
            if (t1028 != (int)0) {
                if (t1028 != (int)*(int*)((char*)((int)(a4)) + 12)) {
                    FUN_01177420((unsigned int)(t1028));
                }
            }
            t1032 = (int)(*(int*)((char*)((int)(a4)) + 60));
            if (t1032 != (int)0) {
                FUN_011847b0((unsigned int)(t1032));
            }
            t1036 = (int)(*(int*)((char*)((int)(a4)) + 116));
            if (t1036 != (int)0) {
                FUN_0117ddb0((unsigned int)(t1036));
            }
            t1040 = (int)(*(int*)((char*)((int)(a4)) + 120));
            if (t1040 != (int)0) {
                FUN_0117ddb0((unsigned int)(t1040));
            }
            if ((int)*(int*)((char*)((int)(a4)) + 188) != (int)0) {
                FUN_01181ef0((unsigned int)((int)(a4)));
                t1047 = (int)(*(int*)((char*)((int)(a4)) + 188));
                FUN_01181750((unsigned int)(t1047));
            }
            FUN_0117c280((unsigned int)((int)(a4)));
            t1054 = (int)(*(int*)((char*)((int)(a4)) + 148));
            if (t1054 != (int)0) {
                FUN_01194b70((unsigned int)(t1054));
            }
            t1058 = (int)(*(int*)((char*)((int)(a4)) + 216));
            if (t1058 != (int)0) {
                FUN_0117ba10((unsigned int)(t1058));
            }
            t1062 = (int)(*(int*)((char*)((int)(a4)) + 236));
            if (t1062 != (int)0) {
                FUN_0117e030((unsigned int)(t1062), (unsigned int)((int)&FUN_01194f80));
            }
            t1066 = (int)(*(int*)((char*)((int)(a4)) + 8));
            if (t1066 != (int)0) {
                t1067 = (int)(*(int*)((char*)(t1066) + 12));
                ((void (__cdecl*)(int))(t1067))((int)((int)(a4)));
            }
            t1004 = (int)FUN_011835c0((unsigned int)((int)(a4)));
        }
    }
    return;
}

