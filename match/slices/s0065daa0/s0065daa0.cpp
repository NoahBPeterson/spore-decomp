// 0x0065daa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0065d050/s0065d050.cpp, src/game/SPEditors/SPUIFeedEdit.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00623f40(...);
struct il2c_vc0 {
    virtual void s0();
};

extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_01400014[];
extern "C" unsigned char g_01400024[];
extern "C" unsigned char g_01400030[];
extern "C" unsigned char g_0140004c[];
extern "C" unsigned char g_014426a0[];
extern "C" unsigned char g_0154df28[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_006b5870 { void FUN_006b5870(); };
struct C_00996cc0 { void FUN_00996cc0(unsigned int); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f();  __forceinline il2c_bc1() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_0065daa0(char* self, int edx_unused)
{
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    float t1015;
    float t1016;
    float t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t1028;
    char* __restrict rp_self = (char*)(self);
    t1004 = (int)((int)(self));
    ((C_006b5870*)((int)(self)))->FUN_006b5870();
    ((il2c_bc0*)((char*)((t1004)) + 8))->il2c_bc0::il2c_bc0();
    ((il2c_bc1*)((char*)((t1004)) + 16))->il2c_bc1::il2c_bc1();
    t1008 = (int)(t1004 + (int)24);
    *(int*)(rp_self) = (int)((int)g_0140004c);
    *(int*)(rp_self + 8) = (int)((int)g_01400030);
    *(int*)(rp_self + 12) = (int)((int)g_01400024);
    *(int*)(rp_self + 16) = (int)((int)g_01400014);
    _ReadWriteBarrier();
    t1009 = (int)((int)0);
    t1010 = (int)(t1008);
    *(int*)(rp_self + 20) = (int)(t1009);
    ((C_00996cc0*)(t1010))->FUN_00996cc0((unsigned int)((int)&FUN_00623f40));
    *(int*)(rp_self + 124) = (int)(t1009);
    *(int*)(rp_self + 128) = (int)(t1009);
    *(int*)(rp_self + 132) = (int)(t1009);
    *(int*)(rp_self + 136) = (int)(t1009);
    t1015 = (float)0;
    t1016 = 2.0f;
    _ReadWriteBarrier();
    *(float*)(rp_self + 148) = t1015;
    *(float*)(rp_self + 152) = t1015;
    t1017 = 1.0f;
    *(int*)(rp_self + 140) = (int)(t1009);
    *(unsigned char*)(rp_self + 144) = (unsigned char)((unsigned char)(t1009));
    *(unsigned char*)(rp_self + 145) = (unsigned char)((unsigned char)(t1009));
    *(int*)(rp_self + 156) = (int)(t1009);
    *(int*)(rp_self + 160) = (int)(t1009);
    *(int*)(rp_self + 164) = (int)(t1009);
    *(int*)(rp_self + 168) = (int)(t1009);
    *(int*)(rp_self + 172) = (int)((int)(-1));
    *(int*)(rp_self + 176) = (int)(t1009);
    *(int*)(rp_self + 180) = (int)(t1009);
    *(int*)(rp_self + 184) = (int)(t1009);
    *(int*)(rp_self + 196) = (int)(t1009);
    *(int*)(rp_self + 200) = (int)(t1009);
    *(int*)(rp_self + 204) = (int)(t1009);
    *(float*)(rp_self + 232) = t1017;
    *(float*)(rp_self + 236) = t1016;
    *(int*)(rp_self + 228) = (int)(t1009);
    *(int*)(rp_self + 240) = (int)(t1009);
    _ReadWriteBarrier();
    t1018 = (int)((int)1);
    *(int*)(rp_self + 224) = (int)(t1018);
    _ReadWriteBarrier();
    t1019 = (int)((int)g_0154df28);
    *(int*)(rp_self + 220) = (int)(t1019);
    *(float*)(rp_self + 264) = t1017;
    *(float*)(rp_self + 268) = t1016;
    *(int*)(rp_self + 256) = (int)(t1018);
    *(int*)(rp_self + 252) = (int)(t1019);
    *(int*)(rp_self + 260) = (int)(t1009);
    *(int*)(rp_self + 272) = (int)(t1009);
    *(float*)(rp_self + 296) = t1017;
    *(float*)(rp_self + 300) = t1016;
    *(int*)(rp_self + 284) = (int)(t1019);
    *(int*)(rp_self + 288) = (int)(t1018);
    *(int*)(rp_self + 292) = (int)(t1009);
    *(int*)(rp_self + 304) = (int)(t1009);
    _ReadWriteBarrier();
    t1020 = (int)((int)g_01667bac);
    *(int*)(rp_self + 312) = (int)(t1020);
    *(int*)(rp_self + 316) = (int)(t1020);
    *(int*)(rp_self + 320) = (int)((int)g_01667bad);
    _ReadWriteBarrier();
    t1023 = (int)(t1008);
    *(unsigned char*)(rp_self + 328) = (unsigned char)((unsigned char)(t1009));
    *(unsigned char*)(rp_self + 329) = (unsigned char)((unsigned char)(t1009));
    *(unsigned char*)(rp_self + 330) = (unsigned char)((unsigned char)(t1009));
    ((il2c_vc0*)(t1023))->s0();
    t1028 = (int)(t1004);
    return (int)(t1028);
}
