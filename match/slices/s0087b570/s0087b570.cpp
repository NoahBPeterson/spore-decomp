// 0x0087b570: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
static void FUN_0087b570(int t1004, char* self, int a4)
{
    int t1005;
    int t1006;
    int t1008;
    int t1012;
    int t1009;
    int t1010;
    int t1011;
    int t1017;
    int t14;
    int t1016;
    t1005 = (int)(*(unsigned short*)((char*)(t1004) + 2));
    t1006 = (int)((int)0);
    t1008 = (int)((int)(self));
    t1012 = (int)((int)(-1));
    t1009 = (int)(t1006 + (int)7);
    t1010 = (int)(t1006 + (int)4);
    if (t1005 == (int)0) {
        t1009 = (int)((int)138);
        t1010 = (int)(t1006 + (int)3);
    }
    t1011 = (int)((int)65535);
    *(unsigned short*)((char*)(t1004) + (t1008)*4 + 6) = (unsigned short)((unsigned short)(t1011));
    if (t1008 >= (int)0) {
        t1017 = (int)(t1004 + (int)6);
        t14 = (int)(t1008 + (int)1);
        do {
            t1016 = (int)(t1005);
            t1005 = (int)(*(unsigned short*)((char*)(t1017)));
            t1006 = (int)(t1006 + (int)1);
            if (t1006 >= t1009 || t1016 != t1005) {
                if (t1006 < t1010) {
                    *(unsigned short*)((char*)((int)(a4)) + (t1016)*4 + 2684) += (unsigned short)(t1006);
                } else if (t1016 != (int)0) {
                    if (t1016 != t1012) {
                        *(unsigned short*)((char*)((int)(a4)) + (t1016)*4 + 2684) += (unsigned short)1;
                    }
                    *(unsigned short*)((char*)((int)(a4)) + 2748) += (unsigned short)1;
                } else if (t1006 <= (int)10) {
                    *(unsigned short*)((char*)((int)(a4)) + 2752) += (unsigned short)1;
                } else {
                    *(unsigned short*)((char*)((int)(a4)) + 2756) += (unsigned short)1;
                }
                t1006 = (int)((int)0);
                t1012 = (int)(t1016);
                if (t1005 == (int)0) {
                    t1009 = (int)((int)138);
                    t1010 = (int)(t1006 + (int)3);
                } else if (t1016 == t1005) {
                    t1009 = (int)((int)6);
                    t1010 = (int)(t1009 + (int)(-3));
                } else {
                    t1009 = (int)((int)7);
                    t1010 = (int)(t1009 + (int)(-3));
                }
            }
            t1017 = (int)(t1017 + (int)4);
            t14 = (int)(t14 - (int)1);
        } while (t14 != (int)0);
    }
    return;
}

extern "C" void __cdecl il2c_caller_0087b570(int t1004, char* self, int a4)
{
    FUN_0087b570(t1004, self, a4);
}

