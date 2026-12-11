// 0x00bd88c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bd8140/s00bd8140.cpp, src/game/SPGonzago/SPCity.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7e360 { void FUN_00b7e360(unsigned int); };
struct C_00b8d420 { void FUN_00b8d420(unsigned int); };
struct C_00c41c60 { void FUN_00c41c60(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00bd88c0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1011;
    int t1014;
    int t1015;
    int t1017;
    int t1021;
    int t1030;
    int t1031;
    int t1037;
    t1002 = (int)((int)(self));
    t1004 = (int)(((int)(*(int*)((char*)(t1002) + 1376))) - (int)*(int*)((char*)(t1002) + 1372));
    t1011 = (int)(t1004 / (int)12);
    if (t1011 > (int)0) {
        t1014 = (int)((int)0);
        t1015 = (int)(t1011);
        do {
            if ((int)*(int*)((char*)(t1014) + ((int)(*(int*)((char*)(t1002) + 1372))) + 4) != (int)0) {
                t1017 = (int)FUN_00b3d350();
                _ReadWriteBarrier();
                if (t1017 != (int)0) {
                    t1021 = (int)(*(int*)((char*)(t1014) + ((int)(*(int*)((char*)(t1002) + 1372))) + 4));
                    ((C_00b7e360*)((int)FUN_00b3d350()))->FUN_00b7e360((unsigned int)(t1021));
                    t1030 = (int)(*(int*)((char*)(t1014) + ((int)(*(int*)((char*)(t1002) + 1372)))));
                    t1031 = (int)(t1014 + ((int)(*(int*)((char*)(t1002) + 1372))));
                    ((C_00c41c60*)(((int)(*(int*)((char*)(t1031) + 4)))))->FUN_00c41c60((unsigned int)(t1002), (unsigned int)(t1030), (unsigned int)((int)1));
                    t1037 = (int)(*(int*)((char*)(t1014) + ((int)(*(int*)((char*)(t1002) + 1372))) + 4));
                    ((C_00b8d420*)((int)FUN_00b3d350()))->FUN_00b8d420((unsigned int)(t1037));
                }
            }
            t1014 = (int)(t1014 + (int)12);
            t1015 = (int)(t1015 - (int)1);
        } while (t1015 != (int)0);
    }
    return;
}
