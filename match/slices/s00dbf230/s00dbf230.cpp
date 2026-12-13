// 0x00dbf230: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/_at_00db0000.cpp.
struct C_00ac0730 { int FUN_00ac0730(unsigned int, unsigned int); };

extern "C" int __cdecl FUN_00dbf230(int a4, int a8, int a12, int a16)
{
    int t31;
    int t1002;
    int t1005;
    int t1007;
    signed char t1010;
    int t1014;
    int t1015;
    int t1016;
    signed char t1019;
    int t1022;
    int t1023;
    int t1024;
    signed char t1027;
    int t1038;
    int t1039;
    signed char t1042;
    int t1045;
    int t1046;
    int t1047;
    signed char t1050;
    t31 = (int)((int)(a12));
    t1002 = (int)(*(int*)((char*)((int)(a8))));
    t1005 = (t1002 != (int)0) ? ((int)&*(int*)((char*)(t1002) + 288)) : ((int)((int)0));
    t1007 = (int)(*(int*)((char*)((int)(a4))));
    t1010 = (signed char)((C_00ac0730*)(((int)((int)&a16))))->FUN_00ac0730((unsigned int)(((t1007 != (int)0) ? ((int)&*(int*)((char*)(t1007) + 288)) : ((int)((int)0)))), (unsigned int)(t1005));
    if ((unsigned char)(t1010) != (unsigned char)0) {
        t1014 = (int)(*(int*)((char*)(t31)));
        t1015 = (t1014 != (int)0) ? ((int)&*(int*)((char*)(t1014) + 288)) : ((int)((int)0));
        t1016 = (int)(*(int*)((char*)((int)(a8))));
        t1019 = (signed char)((C_00ac0730*)(((int)((int)&a16))))->FUN_00ac0730((unsigned int)(((t1016 != (int)0) ? ((int)&*(int*)((char*)(t1016) + 288)) : ((int)((int)0)))), (unsigned int)(t1015));
        if ((unsigned char)(t1019) == (unsigned char)0) {
            t1022 = (int)(*(int*)((char*)(t31)));
            t1023 = (t1022 != (int)0) ? ((int)&*(int*)((char*)(t1022) + 288)) : ((int)((int)0));
            t1024 = (int)(*(int*)((char*)((int)(a4))));
            t1027 = (signed char)((C_00ac0730*)(((int)((int)&a16))))->FUN_00ac0730((unsigned int)(((t1024 != (int)0) ? ((int)&*(int*)((char*)(t1024) + 288)) : ((int)((int)0)))), (unsigned int)(t1023));
            if ((unsigned char)(t1027) != (unsigned char)0) {
                return (int)(t31);
            }
            return (int)((int)(a4));
        }
    } else {
        t1014 = (int)(*(int*)((char*)(t31)));
        t1038 = (t1014 != (int)0) ? ((int)&*(int*)((char*)(t1014) + 288)) : ((int)((int)0));
        t1039 = (int)(*(int*)((char*)((int)(a4))));
        t1042 = (signed char)((C_00ac0730*)(((int)((int)&a16))))->FUN_00ac0730((unsigned int)(((t1039 != (int)0) ? ((int)&*(int*)((char*)(t1039) + 288)) : ((int)((int)0)))), (unsigned int)(t1038));
        if ((unsigned char)(t1042) != (unsigned char)0) {
            return (int)((int)(a4));
        }
        t1045 = (int)(*(int*)((char*)(t31)));
        t1046 = (t1045 != (int)0) ? ((int)&*(int*)((char*)(t1045) + 288)) : ((int)((int)0));
        t1047 = (int)(*(int*)((char*)((int)(a8))));
        t1050 = (signed char)((C_00ac0730*)(((int)((int)&a16))))->FUN_00ac0730((unsigned int)(((t1047 != (int)0) ? ((int)&*(int*)((char*)(t1047) + 288)) : ((int)((int)0)))), (unsigned int)(t1046));
        if ((unsigned char)(t1050) != (unsigned char)0) {
            return (int)(t31);
        }
    }
    t31 = (int)((int)(a8));
    return (int)(t31);
}
