// 0x007ecc30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPAppCloudDescription.cpp.
extern "C" void __cdecl FUN_007ecc30(float a4, int a8)
{
    int t1003;
    int t1013;
    int t1012;
    float t1014;
    int t1016;
    int & t1002_r = a8;
    t1003 = *(int*)(char*)t1002_r;
    t1013 = (*(int*)((char*)t1002_r + 4) - t1003) / 12;
    t1012 = 0;
    if (t1013 != 0) {
        t1014 = a4;
        t1016 = 0;
        do {
            *(float*)((char*)t1016 + t1003) = *(float*)((char*)t1016 + t1003) * t1014;
            *(float*)((char*)t1016 + t1003 + 4) = *(float*)((char*)t1016 + t1003 + 4) * t1014;
            *(float*)(char*)(t1016 + t1003 + 8) = *(float*)(char*)(t1016 + t1003 + 8) * t1014;
            t1003 = *(int*)(char*)t1002_r;
            t1013 = (*(int*)((char*)t1002_r + 4) - t1003) / 12;
            t1012 = t1012 + 1;
            t1016 = t1016 + 12;
        } while ((unsigned int)t1012 < (unsigned int)t1013);
    }
    return;
}
