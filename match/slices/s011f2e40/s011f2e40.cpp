// 0x011f2e40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011f21a0/s011f21a0.cpp.
extern "C" int __fastcall FUN_011f2e40(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1003;
    int t1005;
    t1001 = (int)(*(unsigned short*)((char*)((int)(self)) + 12));
    t1003 = (int)((int)0);
    if ((unsigned int)(t1001) > (unsigned int)0) {
        t1005 = (int)((int)(self) + (int)32);
        do {
            if ((int)(a4) == (int)*(int*)((char*)(t1005))) {
                return (int)(t1003);
            }
            t1003 = (int)(t1003 + (int)1);
            t1005 = (int)(t1005 + (int)12);
        } while ((unsigned int)(t1003) < (unsigned int)(t1001));
    }
    t1003 = (int)((int)(-1));
    return (int)(t1003);
}
