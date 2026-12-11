// 0x01067e70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010678e0/s010678e0.cpp, src/game/SPGonzago/SPUISpace.cpp.
struct il2c_S3 { int m[3]; };
extern "C" unsigned char g_016e0d08[];
extern "C" int __cdecl FUN_00401090(...);
struct C_004df550 { int FUN_004df550(unsigned int); };
struct C_006b55c0 { int FUN_006b55c0(); };
struct C_01067c50 { int FUN_01067c50(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_01067e70(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1009;
    int t1015;
    int t1017;
    t1004 = (int)((int)(self));
    t1009 = (int)((C_004df550*)((int)FUN_00401090()))->FUN_004df550((unsigned int)((int)(a8)));
    if (t1009 != (int)0) {
        int v_l12[3];
        *(il2c_S3*)((int*)&v_l12 + 0) = *(il2c_S3*)((char*)((int)(a8)));
        t1015 = (int)((int)(*(int*)g_016e0d08));
        (*(int*)&v_l12[1]) = (int)((int)796721156);
        *(int*)((char*)(t1015) + 20) = (int)((int)0);
        *(int*)((char*)(t1015) + 36) = (int)(t1009);
        t1017 = (int)(*(int*)((char*)(t1009) + 1308));
        t1009 = (int)((C_01067c50*)((int)(t1004)))->FUN_01067c50((unsigned int)((int)(a4)), (unsigned int)(t1017), (unsigned int)((int)((C_006b55c0*)(((int)(t1004 + (int)1144))))->FUN_006b55c0()), (unsigned int)((int)0), (unsigned int)(((int)((int)&v_l12))));
    }
    return;
}
