// 0x00868cc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_00862d60(...);
extern "C" void __cdecl FUN_0087cc60(...);
extern "C" int __cdecl FUN_00868c60(...);

extern "C" int __cdecl FUN_00868cc0(int a4, int a8, int a12, int a16)
{
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1023;
    int t1024;
    int t1029;
    int t1031;
    t1002 = (int)((int)0);
    if ((int)(a12) != t1002) {
        if ((unsigned char)*(unsigned char*)((char*)((int)(a12))) == (unsigned char)49) {
            if ((int)(a16) == (int)56) {
                if ((int)(a4) != t1002) {
                    *(int*)((char*)((int)(a4)) + 24) = (int)(t1002);
                    if ((int)*(int*)((char*)((int)(a4)) + 32) == t1002) {
                        *(int*)((char*)((int)(a4)) + 32) = (int)((int)&FUN_0087cc60);
                        *(int*)((char*)((int)(a4)) + 40) = (int)(t1002);
                    }
                    if ((int)*(int*)((char*)((int)(a4)) + 36) == t1002) {
                        *(int*)((char*)((int)(a4)) + 36) = (int)((int)&FUN_00862d60);
                    }
                    t1005 = (int)(*(int*)((char*)((int)(a4)) + 40));
                    t1006 = (int)(*(volatile int*)((char*)((int)(a4)) + 32));
                    t1007 = (int)((int (__cdecl*)(int, int, int))(t1006))((int)(t1005), (int)((int)1), (int)((int)9520));
                    if (t1007 == t1002) {
                        t1011 = (int)((int)(-4));
                        return (int)(t1011);
                    }
                    *(int*)((char*)((int)(a4)) + 28) = (int)(t1007);
                    if (a8 < t1002) {
                        *(int*)((char*)(t1007) + 8) = (int)(t1002);
                        a8 = (int)(-a8);
                    } else {
                        t1014 = (int)(a8);
                        t1015 = (int)(t1014 >> (int)4);
                        t1016 = (int)(t1015 + (int)1);
                        *(int*)((char*)(t1007) + 8) = (int)(t1016);
                        if (a8 < (int)48) {
                            a8 = (int)(a8 & (int)15);
                        }
                    }
                    if (a8 >= (int)8 && a8 <= (int)15) {
                        *(int*)((char*)(t1007) + 36) = (int)(a8);
                        *(int*)((char*)(t1007) + 52) = (int)(t1002);
                        t1018 = (int)FUN_00868c60((unsigned int)((int)(a4)));
                        return (int)(t1018);
                    }
                    t1023 = (int)(*(int*)((char*)((int)(a4)) + 36));
                    t1024 = (int)(*(int*)((char*)((int)(a4)) + 40));
                    ((void (__cdecl*)(int, int))(t1023))((int)(t1024), (int)(t1007));
                    *(int*)((char*)((int)(a4)) + 28) = (int)(t1002);
                }
                t1029 = (int)((int)(-2));
                return (int)(t1029);
            }
        }
    }
    t1031 = (int)((int)(-6));
    return (int)(t1031);
}

