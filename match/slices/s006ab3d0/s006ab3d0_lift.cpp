// 0x006ab3d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006ab3d0/s006ab3d0.cpp, src/game/SPEngine/SPPropertyManager.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013eff74[];
extern "C" unsigned char g_013effa8[];
extern "C" unsigned char g_01408ad8[];
extern "C" unsigned char g_014091a0[];
extern "C" unsigned char g_014091b0[];
extern "C" unsigned char g_014091e8[];
extern "C" unsigned char g_0154df28[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_00837ff0 { void FUN_00837ff0(); };
struct S0_006ab3d0 { char pad[8]; __forceinline S0_006ab3d0(char* self) {
        int t1006;
        *(int*)((char*)((int)(self))) = (int)((int)g_01408ad8);
        *(int volatile*)((char*)((int)(self)) + 4) = (int)((int)g_013effa8);
        _ReadWriteBarrier();
        t1006 = (int)((int)(self) + (int)8);
        _InterlockedExchange((long volatile*)(t1006), (long)((int)(0)));
        *(int*)((char*)((int)(self)) + 4) = (int)((int)g_013eff74);
        _ReadWriteBarrier();
    } ~S0_006ab3d0(); };
struct S1_006ab3d0 { char pad[20]; __forceinline S1_006ab3d0(char* self) {

        *(int*)((char*)((int)(self)) + 12) = (int)((int)g_013eb384);
        _ReadWriteBarrier();
        *(int*)((char*)((int)(self)) + 16) = (int)((int)11368386);
        *(int*)((char*)((int)(self))) = (int)((int)g_014091e8);
        *(int*)((char*)((int)(self)) + 4) = (int)((int)g_014091b0);
        *(int*)((char*)((int)(self)) + 12) = (int)((int)g_014091a0);
        _ReadWriteBarrier();
        *(unsigned char*)((char*)((int)(self)) + 20) = (unsigned char)((unsigned char)((int)(0)));
        *(unsigned char*)((char*)((int)(self)) + 21) = (unsigned char)((unsigned char)((int)(0)));
        *(int*)((char*)((int)(self)) + 24) = (int)((int)(0));
        *(unsigned char*)((char*)((int)(self)) + 28) = (unsigned char)((unsigned char)((int)(0)));
    } ~S1_006ab3d0(); };
struct S2_006ab3d0 { char pad[28]; __forceinline S2_006ab3d0(char* self) {
        int t1010;
        t1010 = (int)((int)(self) + (int)36);
        memset((void*)(t1010), (int)((int)0), (unsigned int)((int)16));
        *(int*)((char*)(t1010)) = (int)(t1010);
        *(int*)((char*)((int)(self)) + 40) = (int)(t1010);
        *(int*)((char*)((int)(self)) + 44) = (int)((int)(0));
        *(unsigned char*)((char*)((int)(self)) + 48) = (unsigned char)((unsigned char)((int)(0)));
        *(int*)((char*)((int)(self)) + 52) = (int)((int)(0));
    } ~S2_006ab3d0(); };
struct S3_006ab3d0 { char pad[56]; S3_006ab3d0(); ~S3_006ab3d0(); };
struct S4_006ab3d0 { char pad[32]; ~S4_006ab3d0(); };
struct S5_006ab3d0 { char pad[32]; ~S5_006ab3d0(); };
struct S6_006ab3d0 { char pad[32]; ~S6_006ab3d0(); };
struct S7_006ab3d0 { char pad[32]; ~S7_006ab3d0(); };
struct S8_006ab3d0 { char pad[32]; ~S8_006ab3d0(); };
struct S9_006ab3d0 { char pad[20]; ~S9_006ab3d0(); };
struct S10_006ab3d0 { char pad[32]; ~S10_006ab3d0(); };
struct S11_006ab3d0 { char pad[32]; __forceinline S11_006ab3d0(char* self) {
        float t1016;
        float t1017;
        t1016 = 1.0f;
        t1017 = 2.0f;
        *(float*)((char*)((int)(self)) + 132) = t1016;
        char* op3 = (char*)((int)(self)) + 136;
        *(float*)(op3) = t1017;
        *(int*)((char*)((int)(self)) + 124) = (int)((int)(1));
        *(int*)((char*)((int)(self)) + 120) = (int)((int)g_0154df28);
        _ReadWriteBarrier();
        *(int*)((char*)((int)(self)) + 128) = (int)((int)(0));
        *(int*)((char*)((int)(self)) + 140) = (int)((int)(0));
        *(float*)((char*)((int)(self)) + 164) = t1016;
        *(float*)((char*)((int)(self)) + 168) = t1017;
        *(int*)((char*)((int)(self)) + 156) = (int)((int)(1));
        *(int*)((char*)((int)(self)) + 152) = (int)((int)g_0154df28);
        _ReadWriteBarrier();
        *(int*)((char*)((int)(self)) + 160) = (int)((int)(0));
        *(int*)((char*)((int)(self)) + 172) = (int)((int)(0));
        *(float*)((char*)((int)(self)) + 196) = t1016;
        *(float*)((char*)((int)(self)) + 200) = t1017;
        char* op2 = (char*)((int)(self)) + 184;
        *(int*)(op2 + 4) = (int)((int)(1));
        *(int*)(op2) = (int)((int)g_0154df28);
        _ReadWriteBarrier();
        *(int*)((char*)((int)(self)) + 192) = (int)((int)(0));
        *(int*)((char*)((int)(self)) + 204) = (int)((int)(0));
        *(float*)((char*)((int)(self)) + 228) = t1016;
        *(float*)((char*)((int)(self)) + 232) = t1017;
        *(int*)((char*)((int)(self)) + 220) = (int)((int)(1));
        *(int*)((char*)((int)(self)) + 216) = (int)((int)g_0154df28);
        _ReadWriteBarrier();
        *(int*)((char*)((int)(self)) + 224) = (int)((int)(0));
        *(int*)((char*)((int)(self)) + 236) = (int)((int)(0));
        *(float*)((char*)((int)(self)) + 260) = t1016;
        *(float*)((char*)((int)(self)) + 264) = t1017;
        char* op1 = (char*)((int)(self)) + 248;
        *(int*)(op1 + 4) = (int)((int)(1));
        *(int*)(op1) = (int)((int)g_0154df28);
        _ReadWriteBarrier();
        *(int*)(op1 + 8) = (int)((int)(0));
        *(int*)(op1 + 20) = (int)((int)(0));
        *(int*)(op1 + 28) = (int)((int)(0));
        *(int*)(op1 + 32) = (int)((int)(0));
        *(int*)((char*)((int)(self)) + 284) = (int)((int)(0));
        *(float*)((char*)((int)(self)) + 312) = t1016;
        *(float*)((char*)((int)(self)) + 316) = t1017;
        *(int*)((char*)((int)(self)) + 304) = (int)((int)(1));
        *(int*)((char*)((int)(self)) + 300) = (int)((int)g_0154df28);
        _ReadWriteBarrier();
        *(int*)((char*)((int)(self)) + 308) = (int)((int)(0));
        *(int*)((char*)((int)(self)) + 320) = (int)((int)(0));
        *(float*)((char*)((int)(self)) + 344) = t1016;
        *(float*)((char*)((int)(self)) + 348) = t1017;
        *(int*)((char*)((int)(self)) + 336) = (int)((int)(1));
        *(int*)((char*)((int)(self)) + 332) = (int)((int)g_0154df28);
        _ReadWriteBarrier();
        *(int*)((char*)((int)(self)) + 340) = (int)((int)(0));
        *(int*)((char*)((int)(self)) + 352) = (int)((int)(0));
        _ReadWriteBarrier();
    } ~S11_006ab3d0(); };
struct S12_006ab3d0 { char pad[16]; __forceinline S12_006ab3d0(char* self) {

        *(int*)((char*)((int)(self)) + 360) = (int)((int)g_01667bac);
        *(int*)((char*)((int)(self)) + 364) = (int)((int)g_01667bac);
        *(int*)((char*)((int)(self)) + 368) = (int)((int)g_01667bad);
        _ReadWriteBarrier();
    } ~S12_006ab3d0(); };
struct S13_006ab3d0 { char pad[4]; __forceinline S13_006ab3d0(char* self) {

        *(int*)((char*)((int)(self)) + 376) = (int)((int)(0));
    } ~S13_006ab3d0(); };
struct S14_006ab3d0 { char pad[4]; __forceinline S14_006ab3d0(char* self) {

        *(int*)((char*)((int)(self)) + 380) = (int)((int)(0));
    } ~S14_006ab3d0(); };
struct S15_006ab3d0 { char pad[4]; __forceinline S15_006ab3d0(char* self) {

        *(int*)((char*)((int)(self)) + 384) = (int)((int)g_01667bac);
        *(int*)((char*)((int)(self)) + 388) = (int)((int)g_01667bac);
        *(int*)((char*)((int)(self)) + 392) = (int)((int)g_01667bad);
        _ReadWriteBarrier();
    } ~S15_006ab3d0(); };
struct FUN_006ab3d0 { char p0[4]; S0_006ab3d0 m0; S1_006ab3d0 m1; S2_006ab3d0 m2; S3_006ab3d0 m3; S4_006ab3d0 m4; S5_006ab3d0 m5; S6_006ab3d0 m6; S7_006ab3d0 m7; S8_006ab3d0 m8; S9_006ab3d0 m9; S10_006ab3d0 m10; S11_006ab3d0 m11; S12_006ab3d0 m12; S13_006ab3d0 m13; S14_006ab3d0 m14; S15_006ab3d0 m15; FUN_006ab3d0(); };

struct S16_006ab3d0 {
    int f_0;
};
FUN_006ab3d0::FUN_006ab3d0() : m0((char*)this), m1((char*)this), m2((char*)this), m3(), m11((char*)this), m12((char*)this), m13((char*)this), m14((char*)this), m15((char*)this)
{
    char* self = (char*)this;
    ((C_00837ff0*)((int)self + 400))->FUN_00837ff0();
    *(int*)(self + 0x1d4) = 0;
    *(int volatile*)(self + 0x1d8) = (int)g_01667bac;
    *(int volatile*)(self + 0x1dc) = (int)g_01667bac;
    S16_006ab3d0* op4 = (S16_006ab3d0*)(self + 0x1e0);
    op4->f_0 = (int)g_01667bad;
    *(unsigned char*)(self + 0x1e8) = 0;
    return;
}
