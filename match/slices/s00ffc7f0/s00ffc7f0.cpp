// 0x00ffc7f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ffc230/s00ffc230.cpp, src/game/SPGonzago/SPSimulatorPlayerUFO.cpp.
extern "C" unsigned char g_016dba18[];
extern "C" float __cdecl FUN_00b0f060(float, float, float);
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c772c0 { int FUN_00c772c0(unsigned int); };
struct C_00f67d90 { int FUN_00f67d90(); };
struct C_00ffc6d0 { int FUN_00ffc6d0(); };
extern "C" float __cdecl FUN_010434e0(...);
struct C_0104be30 { float FUN_0104be30(); };

extern "C" float __fastcall FUN_00ffc7f0(char* self, int edx_unused, float a4)
{
    int t1002;
    int t1003;
    int t1004;
    float t5;
    float v_l8;
    int t1020;
    int t1023;
    int t1026;
    int t1027;
    int t1028;
    float t12;
    float t1033;
    float t1034;
    float v_l4;
    float t18;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 28));
    if (t1003 == (int)0) {
        t1004 = (int)(t1002);
        ((C_00ffc6d0*)(t1004))->FUN_00ffc6d0();
        t1003 = (int)(*(int*)((char*)(t1002) + 28));
        if (t1003 == (int)0) {
            return (float)((float)0);
        }
    }
    t5 = (float)((C_0104be30*)(t1003))->FUN_0104be30();
    v_l8 = (float)(t5);
    t1020 = (int)((C_00c772c0*)((int)((C_00f67d90*)((int)FUN_00b3d300()))->FUN_00f67d90()))->FUN_00c772c0((unsigned int)((int)102700116));
    if ((unsigned char)(t1020) == (unsigned char)0) {
        t1023 = (int)FUN_00b3d2a0();
        t1026 = (int)(t1023);
        t1027 = (int)((int)(*(int*)&a4));
        t1028 = (int)(t1026 + (int)460);
        t12 = (float)FUN_010434e0((unsigned int)(t1027), (unsigned int)((int)g_016dba18));
        *(float*)&(a4) = (float)(t12);
        if ((float)*(float*)((char*)(t1028) + 4) > t12) {
            t1020 = (int)FUN_00b3d2a0();
            t1033 = (float)(*(float*)((char*)(t1020) + 456));
            t1034 = (float)(v_l8);
            v_l4 = (float)(t1033);
            if (t1034 > t1033) {
                t18 = (float)FUN_00b0f060((float)(*(float*)((char*)(t1028))), (float)(*(float*)((char*)(t1028) + 4)), (float)((float)(a4)));
                return (float)((v_l4 + ((v_l8 - v_l4) * t18)));
            }
        }
    }
    return (float)(v_l8);
}
