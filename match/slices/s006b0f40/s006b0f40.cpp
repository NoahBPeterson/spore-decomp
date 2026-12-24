// 0x006b0f40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_007efb70 { void FUN_007efb70(unsigned int, unsigned int); };

extern "C" __int64 __fastcall FUN_006b0f40(char* self, int edx_unused, int a4, int a8)
{
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1017;
    int v_l16[4];
    int t1018;
    int t1019;
    int t1020;
    int t1024;
    __int64 t1;
    int t1036;
    __int64 t12;
    __int64 t13;
    __int64 t15;
    __int64 t14;
    t1006 = (int)((int)(self)); int& t1006_r = t1006;
    t1007 = (int)(*(int*)((char*)(t1006_r) + 16));
    t1009 = (int)(t1006_r + (int)16);
    if (t1007 != ((int)((int)(*(int*)((char*)(t1006_r) + 20))))) {
        t1010 = (int)(*(int*)((char*)((int)(a4))));
        do {
            if (!((int)*(int*)((char*)(t1007)) == t1010 && (t1011 = (int)(*(int*)((char*)(t1007) + 4)), (t1011 == (int)*(int*)((char*)((int)(a4)) + 4) && (t1012 = (int)(*(int*)((char*)(t1007) + 8)), t1012 == (int)*(int*)((char*)((int)(a4)) + 8)))))) {
                t1007 = (int)(t1007 + (int)16);
            } else {
                t1020 = (int)(*(int*)((char*)(t1007) + 12));
                t1024 = (int)((int)(a8));
                t1 = (__int64)((__int64)((unsigned int)(t1024)) - (__int64)((unsigned int)(t1020)));
                *(int*)((char*)(t1007) + 12) = (int)((int)(a8));
                *(__int64*)((char*)(t1006_r) + 8) += t1;
                return (__int64)(t1);
            }
        } while (t1007 != ((int)((int)(*(int*)((char*)(t1006_r) + 20)))));
    }
    t1013 = (int)(*(int*)((char*)((int)(a4))));
    t1014 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1015 = (int)(*(int*)((char*)((int)(a4)) + 8));
    (*(int*)&v_l16[3]) = (int)((int)(a8));
    t1017 = (int)(*(int*)((char*)(t1009) + 4));
    (*(int*)&v_l16[0]) = (int)(t1013);
    (*(int*)&v_l16[1]) = (int)(t1014);
    (*(int*)&v_l16[2]) = (int)(t1015);
    if ((unsigned int)(t1017) < (unsigned int)*(int*)((char*)(t1009) + 8)) {
        t1018 = (int)(t1017 + (int)16);
        *(int*)((char*)(t1009) + 4) = (int)(t1018);
        if (t1017 != (int)0) {
            t1019 = (int)((*(int*)&v_l16[3]));
            *(int*)((char*)(t1017)) = (int)(t1013);
            *(int*)((char*)(t1017) + 4) = (int)(t1014);
            *(int*)((char*)(t1017) + 8) = (int)(t1015);
            *(int*)((char*)(t1017) + 12) = (int)(t1019);
        }
    } else {
        ((C_007efb70*)(t1009))->FUN_007efb70((unsigned int)(t1017), (unsigned int)(((int)((int)&v_l16))));
    }
    t1036 = (int)((int)0);
    *(__int64*)((char*)(t1006_r) + 8) += (__int64)((unsigned int)(a8));
    t12 = (__int64)((unsigned int)(t1036));
    t13 = (__int64)(t12 << (int)32);
    t15 = (__int64)((unsigned int)(a8));
    t14 = (__int64)(t13 | t15);
    return (__int64)(t14);
}
