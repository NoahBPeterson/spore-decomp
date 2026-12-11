// 0x01133ed0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01133a80/s01133a80.cpp.
extern "C" int __fastcall FUN_01133ed0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1003;
    t1001 = (int)(*(int*)((char*)((int)(self))));
    if (t1001 != (int)0) {
        do {
            t1003 = (int)(t1001 + (int)(-16));
            t1001 = (int)(*(int*)((char*)(t1001)));
            if ((int)*(int*)((char*)(t1003) + 20) == (int)(a4)) {
                return (int)(t1003);
            }
        } while (t1001 != (int)0);
    }
    t1003 = (int)((int)0);
    return (int)(t1003);
}
