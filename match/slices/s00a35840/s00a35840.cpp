// 0x00a35840: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a34e80/s00a34e80.cpp, src/game/SPAudio/SPAudioAmbienceLayer.cpp.
extern "C" void __cdecl FUN_005ca880(unsigned int, float);
struct C_00645ed0 { void FUN_00645ed0(unsigned int, unsigned int); };
struct C_00a26ce0 { void FUN_00a26ce0(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00a35840(char* self, int edx_unused, int a4, float a8)
{
    int t1003;
    int t1004;
    int t1005;
    int v_l20[2];
    int t1006;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    float t1014;
    int t1015;
    int t1016;
    int t1017;
    int v_l12[3];
    int t1018;
    float t1021;
    t1003 = (int)((int)(self) + (int)140);
    t1004 = (int)((int)&a4);
    t1005 = (int)((int)&v_l20);
    t1006 = (int)(t1003);
    ((C_00645ed0*)(t1006))->FUN_00645ed0((unsigned int)(t1005), (unsigned int)(t1004));
    t1010 = (int)(*(int*)((char*)(t1003) + 8));
    t1011 = (int)(*(int*)((char*)(t1003) + 4));
    t1012 = (int)((*(int*)&v_l20[0]));
    t1013 = (int)((int)(a4));
    t1014 = (float)((float)(a8));
    if (t1012 == (int)*(int*)((char*)(t1011) + (t1010)*4)) {
        *(unsigned char*)&(a4) = (unsigned char)((int)0);
        t1015 = (int)((int)(a4));
        t1016 = (int)((int)&v_l20);
        t1017 = (int)((int)&v_l12);
        t1018 = (int)(t1003);
        (*(int*)&v_l20[0]) = (int)(t1013);
        (*(float*)&v_l20[1]) = (float)(t1014);
        ((C_00a26ce0*)(t1018))->FUN_00a26ce0((unsigned int)(t1017), (unsigned int)(t1016), (unsigned int)(t1015));
    } else {
        t1021 = (float)(*(float*)((char*)(t1012) + 4));
        if (t1021 == t1014) {
            return;
        }
        *(float*)((char*)(t1012) + 4) = (float)(t1014);
    }
    FUN_005ca880((unsigned int)(t1013), (float)((float)(a8)));
    return;
}
