// 0x008f5560: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008f43f0/s008f43f0.cpp, src/game/UTFSpore_Win32/CSSParser.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013cc514[];
extern "C" unsigned char g_0154d2e0[];
struct C_008f3d90 { void FUN_008f3d90(); };
struct C_008f5140 { void FUN_008f5140(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_008f5560(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    bool t1026;
    int t1028;
    bool t1033;
    bool t1035;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 40) == (int)4) {
        t1003 = (int)(*(int*)((char*)(t1002) + 20));
        *(float*)((char*)((int)(a4))) = (float)(((float (__cdecl*)(...))(*(int*)g_013cc514))(t1003, (int)0));
        t1009 = (int)(t1002);
        ((C_008f3d90*)(t1009))->FUN_008f3d90();
        t1013 = (int)(*(int*)((char*)(t1002) + 96));
        t1014 = (int)((int)(a4) + (int)4);
        *(int*)((char*)(t1014)) = (int)(t1013);
        _ReadWriteBarrier();
        if ((int)*(int*)((char*)(t1002) + 40) == (int)24) {
            t1015 = (int)(*(int*)((char*)(t1002) + 20));
            t1016 = (int)(*(int*)((char*)(t1002) + 56));
            int* hs_p1 = (int*)((char*)(t1002) + 56);
            *hs_p1 = (int)(t1015);
            *(int*)((char*)(t1002) + 20) = (int)(t1016);
            _ReadWriteBarrier();
            t1017 = (int)(*(int*)((char*)(t1002) + 60));
            t1018 = (int)(*(int*)((char*)(t1002) + 24));
            *(int*)((char*)(t1002) + 60) = (int)(t1018);
            *(int*)((char*)(t1002) + 24) = (int)(t1017);
            _ReadWriteBarrier();
            t1019 = (int)(*(int*)((char*)(t1002) + 28));
            t1020 = (int)(*(int*)((char*)(t1002) + 64));
            *(int*)((char*)(t1002) + 64) = (int)(t1019);
            t1021 = (int)(t1002);
            *(int*)((char*)(t1002) + 28) = (int)(t1020);
            ((C_008f3d90*)(t1021))->FUN_008f3d90();
            *(int*)((char*)(t1014)) = (int)((int)9);
            t1026 = true;
            return (bool)(t1026);
        }
        t1028 = (int)(t1002);
        ((C_008f5140*)(t1028))->FUN_008f5140((unsigned int)((int)g_0154d2e0), (unsigned int)(t1014));
        t1033 = true;
        return (bool)(t1033);
    }
    t1035 = false;
    return (bool)(t1035);
}
