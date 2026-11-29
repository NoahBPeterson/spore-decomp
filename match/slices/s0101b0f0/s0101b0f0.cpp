// 0x0101b0f0: C++ lifted from retail's machine code by vs2005-cpp lift2il; c2force-equivalent, not byte-exact.
// cl 15.00 builds retail's bytes from it only with the choices in equivalent/0101b0f0.c2force forced
// (tools/c2force/c2force.py); stock cl differs in those register / issue-order choices.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPSolarSystemCameraController.cpp.

extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" unsigned char g_013cc2b8[];
struct C_0093a1a0 { void FUN_0093a1a0(unsigned int); };
struct C_00d018d0 { int FUN_00d018d0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_0101b0f0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    unsigned __int64 t4;
    unsigned int t1009;
    unsigned __int64 t5;
    unsigned int t1010;
    int t1011;
    int v_l8[2];
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    float t1023;
    t1003 = (int)((int)(self));
    t1004 = (int)(t1003 + (int)48);
    t1005 = (int)(t1004);
    ((C_0093a1a0*)(t1005))->FUN_0093a1a0((unsigned int)((int)5));
    if ((int)*(int*)((char*)(t1004) + 16) == (int)1) {
        t4 = (unsigned __int64)__rdtsc();
        t1009 = (unsigned int)((unsigned int)(t4));
        t5 = (unsigned __int64)(t4 >> (int)32);
        t1010 = (unsigned int)((unsigned int)(t5));
        *(int*)((char*)(t1004)) = (int)((int)(t1009));
    } else {
        t1011 = (int)((int)&v_l8);
        ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2b8))((unsigned int)(t1011));
        t1015 = (int)((*(int*)&v_l8[0]));
        *(int*)&(t1010) = (int)((*(int*)&v_l8[1]));
        *(int*)((char*)(t1004)) = (int)(t1015);
    }
    t1016 = (int)(t1003 + (int)72);
    *(int*)((char*)(t1004) + 4) = (int)((int)(t1010));
    *(int*)((char*)(t1004) + 8) = (int)((int)0);
    *(int*)((char*)(t1004) + 12) = (int)((int)0);
    t1017 = (int)(*(int*)((char*)(t1016) + 4));
    t1018 = (int)(*(int*)((char*)(t1016)));
    ((C_00d018d0*)(t1016))->FUN_00d018d0((unsigned int)(t1018), (unsigned int)(t1017));
    t1023 = (float)((float)0);
    *(int*)((char*)(t1003) + 92) = (int)((int)0);
    *(float*)((char*)(t1003) + 96) = (float)(t1023);
    return;
}

