// 0x00974510: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/Grid.cpp.
extern "C" int __cdecl FUN_009215c0(...);
struct C_00973930 { int FUN_00973930(unsigned int); };
struct C_00973980 { int FUN_00973980(unsigned int); };

extern "C" bool __fastcall FUN_00974510(char* self, int edx_unused, int a4)
{
    int jv;
    int t1002;
    int v_l4;
    int t1004;
    int t1005;
    int t1010;
    int t1013;
    int t1014;
    int t1017;
    bool t1019;
    int t1022;
    int t1023;
    int t1026;
    bool t1028;
    bool t1032;
    t1002 = (int)((int)(self) + (int)276);
    t1004 = (int)(t1002);
    t1005 = (int)((C_00973930*)(t1004))->FUN_00973930((unsigned int)(((int)((int)&v_l4))));
    if (t1005 != (int)(-2147483648)) {
        *(int*)((char*)((int)(a4))) = (int)(t1005);
        if ((int)*(int*)((char*)(t1002) + 20) == (int)0) {
            t1010 = (int)((int)(-2147483648));
        } else {
            t1010 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 8)))) + 20));
        }
        t1013 = (int)(t1002);
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1010);
        t1014 = (int)((C_00973980*)(t1013))->FUN_00973980((unsigned int)(((int)((int)&v_l4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(t1014);
        if ((int)*(int*)((char*)(t1002) + 20) == (int)0) {
            t1017 = (int)((int)(-2147483648));
            t1019 = true;
            jv = (int)(t1017);
        } else {
            void* __restrict tp1 = (void*)(t1002 + (int)4);
            t1023 = (int)FUN_009215c0((unsigned int)((int)(tp1)));
            t1026 = (int)(*(int*)((char*)(t1023) + 20));
            t1028 = true;
            jv = (int)(t1026);
        }
        *(int*)((char*)((int)(a4)) + 12) = jv;
        t1028 = true;
        return (bool)(t1028);
    }
    *(int*)((char*)((int)(a4))) = (int)((int)0);
    *(int*)((char*)((int)(a4)) + 4) = (int)((int)0);
    *(int*)((char*)((int)(a4)) + 8) = (int)((int)0);
    *(int*)((char*)((int)(a4)) + 12) = (int)((int)0);
    t1032 = false;
    return (bool)(t1032);
}
