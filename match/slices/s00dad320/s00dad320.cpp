// 0x00dad320: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dacd40/s00dacd40.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
extern "C" int __cdecl FUN_00b3d4e0(...);
struct C_00bc3db0 { int FUN_00bc3db0(unsigned int); };
struct C_00bc3df0 { int FUN_00bc3df0(unsigned int); };

extern "C" bool __cdecl FUN_00dad320(int a4, int a8, int a12, int a16, int a20, int a24, int a28, float a32)
{
    int t1004;
    int t1006;
    int t1010;
    int t1012;
    float t1016;
    int t1024;
    bool t1030;
    t1004 = (int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 2892)))) + 1536))) + (int)420);
    if ((int)*(int*)((char*)(t1004) + 4) != (int)(-1)) {
        t1006 = (int)FUN_00b3d4e0();
        t1010 = (int)(t1006);
        t1012 = (int)((C_00bc3db0*)(((int)(t1010))))->FUN_00bc3db0((unsigned int)(((int)(*(int*)((char*)(t1004) + 4)))));
        if (t1012 != (int)0) {
            t1016 = (float)(((float)(*(float*)((char*)(t1004) + 8))) - (float)(a32));
            *(float*)((char*)(t1004) + 8) = (float)(t1016);
            if (((float)((float)0)) > t1016) {
                return (bool)((false));
            }
        }
        t1024 = (int)((C_00bc3df0*)(((int)(t1010))))->FUN_00bc3df0((unsigned int)(((int)(*(int*)((char*)(t1004) + 4)))));
        return ((((int)((unsigned char)(t1024)) == (int)((int)0))));
    }
    return (bool)((false));
}
