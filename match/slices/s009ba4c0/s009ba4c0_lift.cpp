// 0x009ba4c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009ba4c0/s009ba4c0.cpp, src/game/SPCreatureAnim/creature.cpp.
struct C_009b3ab0 { void FUN_009b3ab0(unsigned int); };
extern "C" int __cdecl FUN_009ba180(...);

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __cdecl FUN_009ba4c0(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32, int a36)
{
    int t1003;
    int t1011;
    float t1016;
    int t1017;
    float t1023;
    int t1024;
    bool t1032;
    int t1035;
    bool t1036;
    t1003 = (int)(((il2c_vr*)((char*)((int)(a4)) + 900))->d4());
    t1011 = (int)(t1003 / (int)1128);
    if ((unsigned int)((int)(a8)) < (unsigned int)(t1011)) {
        int v_l60[15];
        t1016 = (float)0;
        t1017 = (int)(((int)(a8) * 1128) + (int)*(int*)((char*)((int)(a4)) + 900));
        (*(float*)&v_l60[9]) = t1016;
        (*(float*)&v_l60[8]) = t1016;
        (*(float*)&v_l60[7]) = t1016;
        (*(float*)&v_l60[12]) = t1016;
        (*(float*)&v_l60[11]) = t1016;
        (*(float*)&v_l60[10]) = t1016;
        t1023 = 1.0f;
        (*(float*)&v_l60[13]) = t1023;
        t1024 = (int)FUN_009ba180((unsigned int)((int)(a4)), (unsigned int)(t1017), (unsigned int)(((int)((int)&v_l60))), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)), (unsigned int)((int)(a24)), (unsigned int)((int)(a28)), (unsigned int)((int)(a32)), (unsigned int)((int)(a36)));
        if ((unsigned char)(t1024) != (unsigned char)0) {
            ((C_009b3ab0*)((int)(a12)))->FUN_009b3ab0((unsigned int)(((int)((int)&v_l60))));
            t1032 = true;
            return (bool)(t1032);
        }
        t1035 = (int)((int)(-1));
        *(int*)((char*)((int)(a12))) = (int)(t1035);
        *(int*)((char*)((int)(a12)) + 4) = (int)(t1035);
        *(int*)((char*)((int)(a12)) + 8) = (int)(t1035);
    }
    t1036 = false;
    return (bool)(t1036);
}
