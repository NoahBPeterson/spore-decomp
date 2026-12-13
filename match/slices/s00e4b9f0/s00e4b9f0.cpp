// 0x00e4b9f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4aa60/s00e4aa60.cpp, src/game/SPGonzago/SPAppData.cpp.
struct C_00e4b170 { void FUN_00e4b170(); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" void __fastcall FUN_00e4b9f0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1005;
    int t1009;
    int t1010;
    int t1015;
    int t1020;
    t1002 = (int)((int)(self));
    t1004 = (int)(((il2c_vr*)((char*)(t1002) + 4))->d4());
    t1005 = (int)(t1004 & (int)(-4));
    if (t1005 == (int)4) {
        int* vq485 = (int*)((char*)(t1002) + 8);
        t1009 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*vq485))) - 4)))) + 16));
        t1010 = (int)(*(int*)((char*)(t1009) + 28));
        if (t1010 != (int)0) {
            ((void (__cdecl*)(int))(t1010))((int)(((int)(*(int*)((char*)(t1002) + 24)))));
        }
        t1015 = (int)(*(int*)((char*)(t1009) + 32));
        if (t1015 != (int)0) {
            ((void (__cdecl*)(int))(t1015))((int)(((int)(*(int*)((char*)(t1002) + 24)))));
        }
        t1020 = (int)(t1002 + (int)28);
        ((C_00e4b170*)(t1020))->FUN_00e4b170();
        return;
    }
    *(int*)((char*)(t1002) + 8) += (int)(-4);
    return;
}
