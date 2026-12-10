// 0x01045120: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01044360/s01044360.cpp, src/game/SPGonzago/SPStarmap.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" int __cdecl FUN_00921580(...);
struct C_00d4b450 { void FUN_00d4b450(unsigned int, unsigned int); };
struct C_01044d30 { int FUN_01044d30(unsigned int); };

extern "C" int __fastcall FUN_01045120(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int v_l8[2];
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1017;
    int t1021;
    int t1024;
    if ((int)(a4) != (int)0) {
        t1002 = (int)((int)&a4);
        t1003 = (int)((int)&v_l8);
        t1005 = (int)((int)(self) + (int)88);
        ((C_00d4b450*)(t1005))->FUN_00d4b450((unsigned int)(t1003), (unsigned int)(t1002));
        t1009 = (int)((*(int*)&v_l8[0]));
        _ReadWriteBarrier();
        t1010 = (int)((*(int*)&v_l8[1]));
        _ReadWriteBarrier();
        if (t1009 != t1010) {
            t1011 = (int)((int)(a8));
            do {
                if ((int)*(int*)((char*)(t1009) + 24) != t1011) {
                    t1009 = (int)FUN_00921580((unsigned int)(t1009));
                } else {
                    t1017 = (int)(*(int*)((char*)(t1009) + 20));
                    return (int)(t1017);
                }
            } while (t1009 != t1010);
        }
    } else {
        t1021 = (int)((C_01044d30*)((int)(self)))->FUN_01044d30((unsigned int)(a8));
        if (t1021 != (int)0) {
            t1024 = (int)(*(int*)((char*)(t1021)));
            return (int)(t1024);
        }
    }
    t1015 = (int)((int)0);
    return (int)(t1015);
}
