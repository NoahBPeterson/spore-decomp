// 0x00a0dfa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a0d2d0/s00a0d2d0.cpp, src/game/SPCreatureAnim/SPCreatureAnimManager.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual ~il2c_vc0();
};

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_01551a68[];
extern "C" unsigned char g_01551a6c[];
extern "C" unsigned char g_01551a70[];
extern "C" unsigned char g_01551a74[];
extern "C" unsigned char g_01551a78[];
extern "C" unsigned char g_01551a7c[];
extern "C" unsigned char g_0166c058[];
extern "C" unsigned char g_0166cc08[];
extern "C" void __cdecl FUN_00571db0(...);
extern "C" int __cdecl FUN_00921580(...);
struct C_009a9680 { void FUN_009a9680(); };
struct C_009c1dc0 { void FUN_009c1dc0(unsigned int); };
struct C_009c26a0 { void FUN_009c26a0(); };
struct C_00a09850 { void FUN_00a09850(unsigned int); };
struct C_00a0d9c0 { void FUN_00a0d9c0(unsigned int); };

extern "C" bool __fastcall FUN_00a0dfa0(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1028;
    int t1029;
    int t1030;
    int t1034;
    int t1038;
    int t1041;
    int t1042;
    int t1043;
    int t1047;
    int t1048;
    int t1049;
    int t1053;
    int t1054;
    bool t1061;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 84));
    t1007 = (int)((int)0);
    if (t1006 != t1007) {
        t1008 = (int)(*(int*)((char*)(t1005) + 100));
        t1009 = (int)(*(int*)((char*)(t1005) + 96));
        t1010 = (int)(*(int*)((char*)(t1005) + 92));
        t1011 = (int)(*(int*)((char*)(t1005) + 88));
        *(int*)((char*)(t1005) + 84) = (int)(t1007);
        FUN_00571db0((unsigned int)(t1006), (unsigned int)(t1011), (unsigned int)(t1010), (unsigned int)(t1009), (unsigned int)(t1008));
    }
    *(int*)((char*)(t1005) + 128) = (int)(t1007);
    _ReadWriteBarrier();
    t1015 = (int)(*(int*)((char*)(t1005) + 132));
    if (t1015 != t1007) {
        t1016 = (int)(t1015 + (int)4);
        *(int*)((char*)(t1005) + 132) = (int)(t1007);
        t1017 = (int)(t1016);
        t1020 = (int)_InterlockedDecrement((long volatile*)(t1017));
        if (t1020 == (int)0) {
            t1021 = (int)((int)1);
            _InterlockedExchange((long volatile*)(t1016), (long)(t1021));
            delete (il2c_vc0*)(t1015);
        }
    }
    t1028 = (int)(*(int*)((char*)(t1005) + 32));
    t1029 = (int)(t1005 + (int)28);
    if (t1028 != t1029) {
        do {
            t1030 = (int)(*(int*)((char*)(t1028) + 24));
            if (t1030 != t1007) {
                ((C_009c1dc0*)(t1030))->FUN_009c1dc0((unsigned int)(t1007));
                t1034 = (int)(*(int*)((char*)(t1028) + 24));
                if (t1034 != t1007) {
                    *(int*)((char*)(t1028) + 24) = (int)(t1007);
                    ((C_009c26a0*)(t1034))->FUN_009c26a0();
                }
            }
            t1038 = (int)FUN_00921580((unsigned int)(t1028));
            t1028 = (int)(t1038);
        } while (t1028 != t1029);
    }
    t1041 = (int)(*(int*)((char*)(t1005) + 36));
    t1042 = (int)(t1005 + (int)24);
    t1043 = (int)(t1042);
    ((C_00a09850*)(t1043))->FUN_00a09850((unsigned int)(t1041));
    t1047 = (int)(t1042 + (int)4);
    *(int*)((char*)(t1047)) = (int)(t1047);
    *(int*)((char*)(t1042) + 8) = (int)(t1047);
    *(int*)((char*)(t1042) + 12) = (int)(t1007);
    *(unsigned char*)((char*)(t1042) + 16) = (unsigned char)((unsigned char)(t1007));
    *(int*)((char*)(t1042) + 20) = (int)(t1007);
    _ReadWriteBarrier();
    t1048 = (int)((int)(*(int*)g_01551a74));
    t1049 = (int)((int)g_01551a68);
    ((C_00a0d9c0*)(t1049))->FUN_00a0d9c0((unsigned int)(t1048));
    t1053 = (int)((int)g_01551a6c);
    t1054 = (int)((int)g_0166c058);
    *(int*)g_01551a6c = (int)(t1053);
    *(int*)g_01551a70 = (int)(t1053);
    *(int*)g_01551a74 = (int)(t1007);
    *(unsigned char*)g_01551a78 = (unsigned char)((unsigned char)(t1007));
    *(int*)g_01551a7c = (int)(t1007);
    ((C_009a9680*)(t1054))->FUN_009a9680();
    *(int*)g_0166cc08 = (int)(t1007);
    t1061 = true;
    return (bool)(t1061);
}

