// 0x011374f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011369e0/s011369e0.cpp, match/slices/s011374f0/s011374f0.cpp.
extern "C" unsigned char g_016e628c[];
struct C_0112c850 { void FUN_0112c850(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_011374f0(char* self, int edx_unused)
{
    int t1001;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 40));
    t1003 = (int)((int)0);
    if (t1001 != t1003) {
        do {
            t1005 = (int)(*(int*)((char*)(t1001) + 12));
            if (t1005 != t1003) {
                t1006 = (int)(*(int*)((char*)(t1005) + 40));
                if (t1001 == t1006) {
                    t1007 = (int)(*(int*)((char*)(t1006)));
                    *(int*)((char*)(t1005) + 40) = (int)(t1007);
                }
                t1008 = (int)(*(int*)((char*)(t1001) + 4));
                if (t1008 != t1003) {
                    t1009 = (int)(*(int*)((char*)(t1001)));
                    *(int*)((char*)(t1008)) = (int)(t1009);
                }
                t1010 = (int)(*(int*)((char*)(t1001)));
                if (t1010 != t1003) {
                    t1011 = (int)(*(int*)((char*)(t1001) + 4));
                    *(int*)((char*)(t1010) + 4) = (int)(t1011);
                }
                *(int*)((char*)(t1001) + 12) = (int)(t1003);
                *(int*)((char*)(t1001) + 8) = (int)(t1003);
                *(unsigned char*)((char*)(t1001) + 16) = (unsigned char)((unsigned char)(t1003));
            }
            t1001 = (int)(*(int*)((char*)((int)(self)) + 40));
        } while (t1001 != t1003);
    }
    if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 142) != (unsigned char)(t1003)) {
        t1012 = (int)((int)(*(int*)g_016e628c));
        t1013 = (int)((int)(self) + (int)44);
        if (t1013 == t1012) {
            t1014 = (int)(*(int*)((char*)(t1012)));
            *(int*)g_016e628c = (int)(t1014);
        }
        t1015 = (int)(*(int*)((char*)(t1013) + 4));
        if (t1015 != t1003) {
            t1016 = (int)(*(int*)((char*)(t1013)));
            *(int*)((char*)(t1015)) = (int)(t1016);
        }
        t1017 = (int)(*(int*)((char*)(t1013)));
        if (t1017 != t1003) {
            t1018 = (int)(*(int*)((char*)(t1013) + 4));
            *(int*)((char*)(t1017) + 4) = (int)(t1018);
        }
    }
    t1019 = (int)(*(int*)((char*)((int)(self)) + 36));
    if (t1019 != t1003) {
        t1020 = (int)(*(int*)((char*)((int)(self)) + 4));
        ((C_0112c850*)(t1020))->FUN_0112c850((unsigned int)(t1019), (unsigned int)(t1003));
    }
    return;
}
