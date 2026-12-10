// 0x00e3b0f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e3a990/s00e3a990.cpp, src/game/SPGonzago/SPUITimeline.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" unsigned char g_013cc2b8[];
extern "C" unsigned char g_01654c10[];
struct C_00e38450 { void FUN_00e38450(); };
struct C_00e39300 { void FUN_00e39300(unsigned int); };
struct C_00e39350 { void FUN_00e39350(unsigned int); };

extern "C" void __fastcall FUN_00e3b0f0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1008;
    int t1012;
    unsigned __int64 t8;
    unsigned int t1016;
    unsigned __int64 t9;
    unsigned int t1017;
    int t1018;
    int v_l8[2];
    int t1022;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)0);
    *(int*)((char*)(t1003) + 1168) = (int)(t1004);
    ((C_00e38450*)((int)(self)))->FUN_00e38450();
    t1008 = (int)(t1003);
    ((C_00e39300*)(t1008))->FUN_00e39300((unsigned int)((int)1));
    t1012 = (int)(t1003);
    ((C_00e39350*)(t1012))->FUN_00e39350((unsigned int)((int)1));
    if ((int)*(int*)((char*)(t1003) + 1116) != (int)g_01654c10) {
        *(int*)((char*)(t1003) + 1008) = (int)((int)1);
    }
    *(unsigned char*)((char*)(t1003) + 1288) = (unsigned char)((unsigned char)(t1004));
    _ReadWriteBarrier();
    if ((int)*(int*)((char*)(t1003) + 1280) == (int)1) {
        t8 = (unsigned __int64)__rdtsc();
        t1016 = (unsigned int)((unsigned int)(t8));
        t9 = (unsigned __int64)(t8 >> (int)32);
        t1017 = (unsigned int)((unsigned int)(t9));
        *(int*)((char*)(t1003) + 1264) = (int)((int)(t1016));
    } else {
        t1018 = (int)((int)&v_l8);
        ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2b8))((unsigned int)(t1018));
        t1022 = (int)((*(int*)&v_l8[0]));
        *(int*)&(t1017) = (int)((*(int*)&v_l8[1]));
        *(int*)((char*)(t1003) + 1264) = (int)(t1022);
    }
    *(int*)((char*)(t1003) + 1272) = (int)(t1004);
    *(int*)((char*)(t1003) + 1276) = (int)(t1004);
    *(int*)((char*)(t1003) + 1268) = (int)((int)(t1017));
    *(int*)((char*)(t1003) + 1184) = (int)((int)1);
    return;
}

