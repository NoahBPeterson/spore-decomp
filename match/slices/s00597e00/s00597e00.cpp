// 0x00597e00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00597230/s00597230.cpp, src/game/SPEditors/_at_00590000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_013f625c[];
extern "C" unsigned char g_013f626c[];
extern "C" unsigned char g_0154df28[];
struct C_00595c60 { void FUN_00595c60(unsigned int, unsigned int); };
struct C_00595dd0 { void FUN_00595dd0(unsigned int, unsigned int); };
struct C_00597ad0 { void FUN_00597ad0(); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f(); int m0; __forceinline il2c_bc0(int q0) { m0 = q0; } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00597e00(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    float t1021;
    int t1022;
    float t1023;
    int t1025;
    t1002 = (int)((int)(self));
    t1004 = (int)((int)0);
    ((il2c_bc0*)((char*)((t1002)) + 4))->il2c_bc0::il2c_bc0((int)((int)(t1004)));
    t1005 = (int)(t1002 + (int)16);
    *(int*)((char*)(t1002)) = (int)((int)g_013f626c);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_013f625c);
    *(unsigned char*)((char*)(t1002) + 12) = (unsigned char)((int)1);
    ((C_00597ad0*)(t1005))->FUN_00597ad0();
    {
        char v_l1;
        t1009 = (int)((int)&v_l1);
    }
    {
        char v_l1;
        t1010 = (int)((int)&v_l1);
    }
    t1011 = (int)(t1002 + (int)5260);
    ((C_00595c60*)(t1011))->FUN_00595c60((unsigned int)(t1010), (unsigned int)(t1009));
    {
        char v_l1;
        t1015 = (int)((int)&v_l1);
    }
    {
        char v_l1;
        t1016 = (int)((int)&v_l1);
    }
    t1017 = (int)(t1002 + (int)19712);
    ((C_00595dd0*)(t1017))->FUN_00595dd0((unsigned int)(t1016), (unsigned int)(t1015));
    t1021 = 1.0f;
    *(int*)((char*)(t1002) + 27996) = (int)(t1004);
    *(int*)((char*)(t1002) + 28000) = (int)(t1004);
    *(int*)((char*)(t1002) + 28004) = (int)(t1004);
    *(int*)((char*)(t1002) + 28016) = (int)(t1004);
    *(int*)((char*)(t1002) + 28020) = (int)(t1004);
    *(float*)((char*)(t1002) + 28024) = t1021;
    *(float*)((char*)(t1002) + 28028) = t1021;
    _ReadWriteBarrier();
    t1022 = (int)(t1002 + (int)28032);
    *(int*)((char*)(t1022)) = (int)(t1022);
    *(int*)((char*)(t1022) + 4) = (int)(t1022);
    *(float*)((char*)(t1002) + 28060) = t1021;
    t1023 = 2.0f;
    *(float*)((char*)(t1002) + 28064) = t1023;
    _ReadWriteBarrier();
    *(int*)((char*)(t1002) + 28056) = (int)(t1004);
    *(int*)((char*)(t1002) + 28068) = (int)(t1004);
    *(int*)((char*)(t1002) + 28052) = (int)((int)1);
    *(int*)((char*)(t1002) + 28048) = (int)((int)g_0154df28);
    t1025 = (int)(t1002);
    return (int)(t1025);
}
