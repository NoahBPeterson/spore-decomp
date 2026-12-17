// 0x00718370: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007173e0/s007173e0.cpp, src/game/SPEngine/_at_00710000.cpp.
#include <string.h>
struct C_004aa350 { void FUN_004aa350(unsigned int, unsigned int); };
struct S0_00718370 { char pad[4]; __forceinline S0_00718370(char* self, int a4) {
        int t1006;
        int t1007;
        int t1016;
        int t1017;
        int t1018;
        int t1024;
        t1006 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1007 = (int)(t1006 - (int)*(int*)((char*)((int)(a4))));
        ((C_004aa350*)((int)(self)))->FUN_004aa350((unsigned int)((int)(t1007 >> (int)2)), (unsigned int)((int)((int)(a4) + (int)12)));
        t1016 = (int)(*(int*)((char*)((int)(a4))));
        t1017 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1018 = (int)(*(int*)((char*)((int)(self))));
        t1024 = (int)(((int)memcpy((void*)((unsigned int)(t1018)), (const void*)((unsigned int)(t1016)), (unsigned int)((unsigned int)(((int)(t1017 - t1016)))))) + ((int)(((int)(((int)(t1017 - t1016)) >> (int)2)) * (int)4)));
        *(int*)((char*)((int)(self)) + 4) = (int)(t1024);
    } ~S0_00718370(); };
struct FUN_00718370 { S0_00718370 m0; FUN_00718370(int a4); };

FUN_00718370::FUN_00718370(int a4) : m0((char*)this, a4)
{
    char* self = (char*)this;
    int t1025;
    int t1026;
    int t1029;
    int t1034;
    int t1035;
    int t1036;
    int t1043;
    t1025 = (int)(*(int*)((char*)((int)(a4)) + 24));
    t1026 = (int)(t1025 - (int)*(int*)((char*)((int)(a4)) + 20));
    t1029 = (int)((int)(self) + (int)20);
    ((C_004aa350*)(t1029))->FUN_004aa350((unsigned int)((int)(t1026 >> (int)2)), (unsigned int)((int)((int)(a4) + (int)32)));
    t1034 = (int)(*(int*)((char*)((int)(a4)) + 24));
    t1035 = (int)(*(int*)((char*)((int)(a4)) + 20));
    t1036 = (int)(*(int*)((char*)(t1029)));
    t1043 = (int)(((int)memcpy((void*)((unsigned int)(t1036)), (const void*)((unsigned int)(t1035)), (unsigned int)((unsigned int)(((int)(t1034 - t1035)))))) + ((int)(((int)(((int)(t1034 - t1035)) >> (int)2)) * (int)4)));
    *(int*)((char*)(t1029) + 4) = (int)(t1043);
    return;
}
