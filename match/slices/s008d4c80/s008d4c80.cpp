// 0x008d4c80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008d4520/s008d4520.cpp.
extern "C" unsigned char g_013cc52c[];

extern "C" bool __fastcall FUN_008d4c80(char* self, int edx_unused, int a4)
{
    int t1003;
    bool t1005;
    int t1007;
    int t1010;
    int t1011;
    bool t1021;
    t1003 = (int)((int)(self));
    t1005 = false;
    if ((unsigned int)(((int)(*(int*)((char*)(t1003))))) < (unsigned int)*(int*)((char*)(t1003) + 4)) {
        t1007 = (int)((int)(*(int*)g_013cc52c));
        for (;;) {
            t1010 = (int)(*(signed char*)((char*)(((int)(*(volatile int*)((char*)(t1003)))))));
            t1011 = (int)((int (__cdecl*)(int, int))(t1007))((int)(t1010), (int)((int)8));
            if (t1011 != (int)0) {
                if (t1010 != (int)10) {
                    if (t1010 != (int)13) {
                        *(int*)((char*)(t1003)) += (int)1;
                        t1005 = true;
                        if ((unsigned int)(((int)(*(volatile int*)((char*)(t1003))))) < (unsigned int)*(int*)((char*)(t1003) + 4)) {
                            continue;
                        }
                    }
                }
            }
            break;
        }
    }
    return (t1005);
}
