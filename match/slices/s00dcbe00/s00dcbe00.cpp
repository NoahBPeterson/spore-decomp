// 0x00dcbe00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dcb8e0/s00dcb8e0.cpp, src/game/SPGonzago/SPVehicleBehaviorTree.cpp.
extern "C" unsigned char g_01654c10[];
extern "C" int __cdecl FUN_00b5b800(...);
extern "C" void __cdecl FUN_00dc9680(...);

extern "C" bool __cdecl FUN_00dcbe00(int a4, int a8, int a12, int a16, int a20, int a24, int a28, float a32)
{
    float t1002;
    float t1003;
    int t1005;
    float t1008;
    float t1009;
    bool t1014;
    t1002 = (float)(*(float*)((char*)((int)(a24))));
    t1003 = (float)(t1002 + (float)(a32));
    *(float*)((char*)((int)(a24))) = (float)(t1003);
    t1005 = (int)FUN_00b5b800();
    if (t1005 == (int)g_01654c10) {
        t1008 = (float)((float)0);
    } else {
        t1008 = (float)((float)(3.0f));
    }
    t1009 = (float)(*(float*)((char*)((int)(a24))));
    if (t1009 > t1008) {
        if ((unsigned char)*(unsigned char*)((char*)((int)(a24)) + 4) == (unsigned char)0) {
            *(unsigned char*)((char*)((int)(a24)) + 4) = (unsigned char)((int)1);
            FUN_00dc9680((unsigned int)((int)(a4)));
        }
    }
    t1014 = true;
    return (bool)(t1014);
}
