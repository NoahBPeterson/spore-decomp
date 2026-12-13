// 0x00916960: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00916960/s00916960.cpp, src/game/UTFSpore_Win32/xmltok.cpp.
extern "C" int __cdecl FUN_00916700(...);

extern "C" void __cdecl FUN_00916960(int a4, int a8, int a12, int a16, int a20)
{
    int t1001;
    int t1005;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1023;
    int t1025;
    int t1026;
    t1001 = (int)((int)(a8));
    if (((int)(*(int*)((char*)(t1001)))) == (int)(a12)) {
        return;
    }
    t1005 = (int)((int)(a16));
    do {
        t1008 = (int)(*(volatile int*)((char*)(t1001)));
        t1012 = (int)(((int)((int)(a4) + ((int)(((int)(*(unsigned char*)((char*)(t1008)))) * (int)4)))) + (int)888);
        t1010 = (int)(*(signed char*)((char*)(t1012)));
        t1011 = (int)((int)(a20));
        t1013 = (int)(t1012 + (int)1);
        if (t1010 == (int)0) {
            t1010 = (int)FUN_00916700((unsigned int)((int)((int (__cdecl*)(int, int))(((int)(*(int*)((char*)((int)(a4)) + 368)))))((int)(((int)(*(int*)((char*)((int)(a4)) + 372)))), (int)(t1008))), (unsigned int)(((int)((int)&a8))));
            if (t1010 > ((int)(t1011 - (int)*(int*)((char*)(t1005))))) {
                break;
            }
            t1023 = (int)(*(int*)((char*)(t1001)));
            t1025 = (int)(*(unsigned char*)((char*)(((int)(*(unsigned char*)((char*)(t1023))))) + (int)(a4) + 76));
            t1013 = (int)((int)&a8);
            t1026 = (int)(((int)(t1025 + t1023)) + (int)(-3));
        } else {
            if (t1010 > ((int)(t1011 - (int)*(int*)((char*)(t1005))))) {
                break;
            }
            t1026 = (int)(t1008 + (int)1);
        }
        *(int*)((char*)(t1001)) = (int)(t1026);
        do {
            *(unsigned char*)((char*)(((int)(*(int*)((char*)(t1005)))))) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(t1013)))));
            *(int*)((char*)(t1005)) += (int)1;
            t1013 = (int)(t1013 + (int)1);
            t1010 = (int)(t1010 - (int)1);
        } while (t1010 != (int)0);
    } while ((int)*(int*)((char*)(t1001)) != ((int)((int)(a12))));
    return;
}
