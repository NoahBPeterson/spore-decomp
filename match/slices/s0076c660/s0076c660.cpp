// 0x0076c660: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0076bc50/s0076bc50.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_0140e29c[];
extern "C" unsigned char g_0140e2ac[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
void il2c_q();
__forceinline void il2c_eh(int x) { if (x) il2c_q(); }
struct S0_0076c660 { char pad[8]; ~S0_0076c660(); };
struct S1_0076c660 { char pad[120]; ~S1_0076c660(); };
struct S2_0076c660 { char pad[8]; ~S2_0076c660(); };
struct S3_0076c660 { char pad[4]; ~S3_0076c660(); };
struct FUN_0076c660 { S0_0076c660 m0; S1_0076c660 m1; S2_0076c660 m2; S3_0076c660 m3; FUN_0076c660(); };

FUN_0076c660::FUN_0076c660()
{
    char* self = (char*)this;
    int t1003;
    int t1004;
    int t1005;
    *(int*)((char*)((int)(self)) + 4) = (int)((int)(0));
    *(int volatile*)((char*)((int)(self)) + 8) = (int)((int)g_013eb384);
    *(int volatile*)((char*)((int)(self))) = (int)((int)g_0140e2ac);
    *(int volatile*)((char*)((int)(self)) + 8) = (int)((int)g_0140e29c);
    t1004 = (int)((int)(-1));
    _ReadWriteBarrier();
    *(int*)((char*)((int)(self)) + 12) = (int)(t1004);
    *(int*)((char*)((int)(self)) + 16) = (int)(t1004);
    _ReadWriteBarrier();
    *(unsigned char*)((char*)((int)(self)) + 104) = (unsigned char)((unsigned char)((int)(0)));
    *(int*)((char*)((int)(self)) + 116) = (int)(t1004);
    *(int*)((char*)((int)(self)) + 120) = (int)(t1004);
    _ReadWriteBarrier();
    *(int*)((char*)((int)(self)) + 124) = (int)((int)(0));
    *(int*)((char*)((int)(self)) + 128) = (int)((int)(0));
    *(int*)((char*)((int)(self)) + 132) = (int)((int)(0));
    *(int*)((char*)((int)(self)) + 136) = (int)((int)(0));
    *(int*)((char*)((int)(self)) + 140) = (int)((int)(0));
    *(int*)((char*)((int)(self)) + 144) = (int)((int)(0));
    *(int*)((char*)((int)(self)) + 156) = (int)((int)(0));
    *(int volatile*)((char*)((int)(self)) + 160) = (int)((int)g_01667bac);
    *(int volatile*)((char*)((int)(self)) + 164) = (int)((int)g_01667bac);
    *(int volatile*)((char*)((int)(self)) + 168) = (int)((int)g_01667bad);
    *(unsigned char*)((char*)((int)(self)) + 176) = (unsigned char)((int)1);
    il2c_eh(0);
    return;
}
