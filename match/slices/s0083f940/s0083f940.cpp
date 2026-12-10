// 0x0083f940: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0083f140/s0083f140.cpp, src/game/UTFSpore_Win32/FileParser.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0(int);
};


extern "C" int __fastcall FUN_0083f940(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1014;
    t1001 = (int)(*(int*)((char*)((int)(a4))));
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004)));
    if (t1001 != t1005) {
        t1006 = (int)((int)1);
        if (t1001 != (int)0) {
            *(int*)((char*)(t1001) + 576) += t1006;
        }
        *(int*)((char*)(t1004)) = (int)(t1001);
        if (t1005 != (int)0) {
            t1007 = (int)(*(int*)((char*)(t1005) + 576));
            *(int*)((char*)(t1005) + 576) = (int)(t1007 + (int)(-1));
            if (t1007 + (int)(-1) == (int)0) {
                *(int*)((char*)(t1005) + 576) = (int)(t1006);
                _ReadWriteBarrier();
                ((il2c_vc0*)(t1005))->s0((int)(t1006));
            }
        }
    }
    t1014 = (int)(t1004);
    return (int)(t1014);
}
