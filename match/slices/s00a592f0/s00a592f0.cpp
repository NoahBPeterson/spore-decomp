// 0x00a592f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a586d0/s00a586d0.cpp, src/game/SPAudio/eapdcoll.cpp.
extern "C" unsigned char g_01454fac[];
extern "C" unsigned char g_014550bc[];
extern "C" unsigned char g_014550d0[];
struct C_00a59250 { void FUN_00a59250(unsigned int); };
struct S0_00a592f0 { char pad[4]; __forceinline S0_00a592f0(char* self, int a4) {
        int t1006;
        int t1008;
        t1006 = (int)((int)(self) + (int)16);
        *(int*)((char*)((int)(self)) + 4) = (int)(t1006);
        *(int*)((char*)((int)(self))) = (int)(t1006);
        *(int*)((char*)((int)(self)) + 8) = (int)(((int)(t1006 + (int)128)));
        *(unsigned char*)((char*)(t1006)) = (unsigned char)((unsigned char)((int)(0)));
        t1008 = (int)((int)(self) + (int)160);
        *(int*)((char*)((int)(self)) + 148) = (int)(t1008);
        *(int*)((char*)((int)(self)) + 144) = (int)(t1008);
        *(int*)((char*)((int)(self)) + 152) = (int)(((int)(t1008 + (int)128)));
        *(unsigned char*)((char*)(t1008)) = (unsigned char)((unsigned char)((int)(0)));
        *(int*)((char*)((int)(self)) + 288) = (int)((int)g_01454fac);
        *(int*)((char*)((int)(self)) + 292) = (int)((int)(0));
        *(int*)((char*)((int)(self)) + 296) = (int)((int)g_014550d0);
        char* op1 = (char*)((int)(self)) + 300;
        *(int*)(op1) = (int)((int)g_01454fac);
        *(int*)(op1 + 4) = (int)((int)(0));
        *(int*)((char*)((int)(self)) + 308) = (int)((int)g_014550d0);
        *(int*)((char*)((int)(self)) + 312) = (int)((int)(0));
        *(int*)((char*)((int)(self)) + 316) = (int)((int)(0));
        *(int*)((char*)((int)(self)) + 320) = (int)((int)(0));
        *(int*)((char*)((int)(self)) + 324) = (int)((int)(0));
        *(int*)((char*)((int)(self)) + 328) = (int)((int)(0));
        *(int*)((char*)((int)(self)) + 332) = (int)((int)(0));
    } ~S0_00a592f0(); };
struct FUN_00a592f0 { char p0[288]; S0_00a592f0 m0; FUN_00a592f0(int a4); };

FUN_00a592f0::FUN_00a592f0(int a4) : m0((char*)this, a4)
{
    char* self = (char*)this;
    int t1005;
    int t1010;
    int t1011;
    int t1017;
    int t1018;
    int t1019;
    ((C_00a59250*)(((int)((int)(self) + (int)336))))->FUN_00a59250((unsigned int)((int)g_014550bc));
    t1017 = (int)((int)(self) + (int)420);
    *(int*)((char*)(t1017) + 4) = (int)(t1017);
    *(int*)((char*)(t1017)) = (int)(t1017);
    *(int*)((char*)((int)(self)) + 436) = (int)((int)(a4));
    *(int*)((char*)((int)(self)) + 428) = (int)((int)(0));
    *(int*)((char*)((int)(self)) + 432) = (int)((int)(0));
    return;
}
