// 0x010c8bc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010c8130/s010c8130.cpp.
extern "C" unsigned char g_014a3fe4[];

extern "C" int __fastcall FUN_010c8bc0(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    *(unsigned short*)((char*)(int)self + 6) = (unsigned short)1;
    *(int*)(char*)(int)self = (int)g_014a3fe4;
    if (a4 != 0) {
        t1005 = 0;
        if (*(int*)((char*)(int)self + 40) > 0) {
            t1006 = 0;
            do {
                if ((unsigned char)*(unsigned char*)((char*)t1006 + *(int*)((char*)(int)self + 36) + 17) == (unsigned char)0) {
                    *(unsigned char*)(char*)(t1006 + *(int*)((char*)(int)self + 36) + 17) = (unsigned char)1;
                }
                t1005 = t1005 + 1;
                t1006 = t1006 + 48;
            } while (t1005 < *(int*)((char*)(int)self + 40));
        }
    }
    return (int)self;
}
