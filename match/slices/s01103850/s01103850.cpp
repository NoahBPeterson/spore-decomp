// 0x01103850: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01102fc0/s01102fc0.cpp, src/game/Havok/_at_01100000.cpp.
extern "C" void __cdecl FUN_01103850(int a4, int a8)
{
    int t1002;
    int t1007;
    int t1;
    int t9;
    int t1025;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1027;
    int t7;
    t1002 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4))))))));
    t1007 = (int)(t1002 + (int)16);
    t1 = (int)(((int)(*(int*)((char*)(t1002)))) + t1002);
    t9 = (int)(t1 + (int)16);
    t1025 = (int)((int)4);
    t1011 = (int)((int)0);
    for (;;) {
        t1012 = (int)(*(unsigned char*)((char*)(t1007)));
        t1013 = (int)(t1007);
        switch ((unsigned int)(t1012)) {
          case 1:
            return;
          case 2:
            t1014 = (int)(t1007 + (int)16);
            t1015 = (int)(*(unsigned char*)((char*)(t1007) + 3));
            t1016 = (int)(*(int*)((char*)((int)(a8))));
            t1007 = (int)(t1007 + t1015);
            t1017 = (int)(*(unsigned char*)((char*)(t1013) + 1));
            t1018 = (int)(t1017 * (int)52);
            t1019 = (int)(*(int*)((char*)(t1018) + t1016 + 5808));
            if (t1019 == t1011) {
                break;
            }
            ((void (__cdecl*)(int, int, int))(t1019))((int)(t1013), (int)(t1014), (int)((int)(a8)));
            break;
          case 3:
            t1014 = (int)(t1007 + (int)16);
            t1015 = (int)(*(unsigned char*)((char*)(t1007) + 3));
            t1016 = (int)(*(int*)((char*)((int)(a8))));
            t1007 = (int)(t1007 + t1015);
            t1017 = (int)(*(unsigned char*)((char*)(t1013) + 1));
            t1018 = (int)(t1017 * (int)52);
            t1019 = (int)(*(int*)((char*)(t1018) + t1016 + 5808));
            if (t1019 == t1011) {
                break;
            }
            ((void (__cdecl*)(int, int, int))(t1019))((int)(t1013), (int)(t1014), (int)((int)(a8)));
            break;
          case 6:
            t1014 = (int)(t1007 + (int)16);
            t1015 = (int)(*(unsigned char*)((char*)(t1007) + 3));
            t1016 = (int)(*(int*)((char*)((int)(a8))));
            t1007 = (int)(t1007 + t1015);
            t1017 = (int)(*(unsigned char*)((char*)(t1013) + 1));
            t1018 = (int)(t1017 * (int)52);
            t1019 = (int)(*(int*)((char*)(t1018) + t1016 + 5808));
            if (t1019 == t1011) {
                break;
            }
            ((void (__cdecl*)(int, int, int))(t1019))((int)(t1013), (int)(t1014), (int)((int)(a8)));
            break;
          case 4:
            *(int*)((char*)(t1007) + 12) = (int)((int)(-1082130432));
            t1014 = (int)(t1007 + (int)32);
            *(int*)((char*)(t1007) + 28) = (int)(t1011);
            *(int*)((char*)(t1007) + 24) = (int)(t1011);
            *(int*)((char*)(t1007) + 20) = (int)(t1011);
            *(int*)((char*)(t1007) + 16) = (int)(t1011);
            t1015 = (int)(*(unsigned char*)((char*)(t1007) + 3));
            t1016 = (int)(*(int*)((char*)((int)(a8))));
            t1007 = (int)(t1007 + t1015);
            t1017 = (int)(*(unsigned char*)((char*)(t1013) + 1));
            t1018 = (int)(t1017 * (int)52);
            t1019 = (int)(*(int*)((char*)(t1018) + t1016 + 5808));
            if (t1019 == t1011) {
                break;
            }
            ((void (__cdecl*)(int, int, int))(t1019))((int)(t1013), (int)(t1014), (int)((int)(a8)));
            break;
          case 5:
            *(int*)((char*)(t1007) + 12) = (int)((int)(-1082130432));
            t1014 = (int)(t1007 + (int)32);
            *(int*)((char*)(t1007) + 28) = (int)(t1011);
            *(int*)((char*)(t1007) + 24) = (int)(t1011);
            *(int*)((char*)(t1007) + 20) = (int)(t1011);
            *(int*)((char*)(t1007) + 16) = (int)(t1011);
            t1015 = (int)(*(unsigned char*)((char*)(t1007) + 3));
            t1016 = (int)(*(int*)((char*)((int)(a8))));
            t1007 = (int)(t1007 + t1015);
            t1017 = (int)(*(unsigned char*)((char*)(t1013) + 1));
            t1018 = (int)(t1017 * (int)52);
            t1019 = (int)(*(int*)((char*)(t1018) + t1016 + 5808));
            if (t1019 == t1011) {
                break;
            }
            ((void (__cdecl*)(int, int, int))(t1019))((int)(t1013), (int)(t1014), (int)((int)(a8)));
            break;
          case 0:
            t1023 = (int)(*(unsigned char*)((char*)(t1007) + 3));
            t1007 = (int)(t1007 + t1023);
            break;
        }
        if ((unsigned int)(t1007) >= (unsigned int)(t9)) {
            t1027 = (int)(*(int*)((char*)(t1025) + ((int)(*(int*)((char*)((int)(a4)))))));
            t1025 = (int)(t1025 + (int)4);
            t1007 = (int)(t1027 + (int)16);
            t7 = (int)(((int)(*(int*)((char*)(t1027)))) + t1027);
            t9 = (int)(t7 + (int)16);
        }
    }
}
