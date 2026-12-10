// 0x009b3c10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPCreatureAnim/creature.cpp.
extern "C" float __cdecl FUN_009b3c10(float a4, float a8)
{
    float t1001;
    float t1002;
    float t1003;
    float t1004;
    float t1005;
    float t1006;
    int t9;
    float t1009;
    float t1010;
    float t1011;
    float t1012;
    int t10;
    t1001 = (float)((float)(a8));
    t1002 = (float)((float)(a4));
    t1003 = (float)(t1001);
    t1004 = (float)(t1003 * (float)(0.5f));
    if (t1002 > t1004) {
        t1005 = (float)(t1004 + t1002);
        t1006 = (float)(t1005 / t1001);
        t9 = (int)(t1006);
        return (float)(((float)(a4) - ((t9) * (float)(a8))));
    }
    t1009 = (float)(t1004);
    t1010 = (float)(-t1009);
    if (t1010 >= t1002) {
        t1011 = (float)(t1002 - t1004);
        t1012 = (float)(t1011 / t1001);
        t10 = (int)(t1012);
        return (float)(((float)(a4) - ((t10) * (float)(a8))));
    }
    return (float)((float)(a4));
}
