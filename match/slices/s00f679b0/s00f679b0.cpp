// 0x00f679b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f66f80/s00f66f80.cpp, src/game/SPTerrain/SPTerrainEditor.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" int __fastcall FUN_00f679b0(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    int t1001;
    float t1004;
    float t1007;
    int t1009;
    int t1010;
    float t1011;
    float t1012;
    float t1013;
    float t1014;
    float t1015;
    float t1016;
    float t1017;
    float t1018;
    int il2c_f1;
    t1000 = (int)((int)(a4));
    t1001 = (int)(t1000 + (int)14);
    t1004 = *(float*)((char*)((int)(self)) + ((int)(t1001 << (int)4)));
    il2c_f1 = 0;
    if (!(t1004 == (float)*(float*)((char*)(((int)((int)(self) + ((int)(t1001 << (int)4))))) + 8))) {
        t1007 = *(float*)((char*)(((int)((int)(self) + ((int)(t1001 << (int)4))))) + 4);
        if (t1007 != (float)*(float*)((char*)(((int)((int)(self) + ((int)(t1001 << (int)4))))) + 12)) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        t1009 = (int)((int)(a8));
        *(float*)((char*)(((int)((int)(self) + ((int)(t1001 << (int)4)))))) = *(float*)((char*)(t1009));
        *(float*)((char*)(((int)((int)(self) + ((int)(t1001 << (int)4))))) + 4) = *(float*)((char*)(t1009) + 4);
        *(float*)((char*)(((int)((int)(self) + ((int)(t1001 << (int)4))))) + 8) = *(float*)((char*)(t1009) + 8);
        *(float*)((char*)(((int)((int)(self) + ((int)(t1001 << (int)4))))) + 12) = *(float*)((char*)(t1009) + 12);
        return (int)(t1009);
    }
    t1010 = (int)((int)(a8));
    t1011 = *(float*)((char*)(((int)((int)(self) + ((int)(t1001 << (int)4))))));
    t1012 = *(float*)((char*)(t1010));
    if (!(t1012 > t1011)) {
        t1011 = t1012;
    }
    *(float*)((char*)(((int)((int)(self) + ((int)(t1001 << (int)4)))))) = t1011;
    _ReadWriteBarrier();
    t1013 = *(float*)((char*)(((int)((int)(self) + ((int)(t1001 << (int)4))))) + 4);
    t1014 = *(float*)((char*)(t1010) + 4);
    if (!(t1014 > t1013)) {
        t1013 = t1014;
    }
    *(float*)((char*)(((int)((int)(self) + ((int)(t1001 << (int)4))))) + 4) = t1013;
    _ReadWriteBarrier();
    t1015 = *(float*)((char*)(((int)((int)(self) + ((int)(t1001 << (int)4))))) + 8);
    t1016 = *(float*)((char*)(t1010) + 8);
    if (!(t1015 > t1016)) {
        t1015 = t1016;
    }
    *(float*)((char*)(((int)((int)(self) + ((int)(t1001 << (int)4))))) + 8) = t1015;
    _ReadWriteBarrier();
    t1017 = *(float*)((char*)(((int)((int)(self) + ((int)(t1001 << (int)4))))) + 12);
    t1018 = *(float*)((char*)(t1010) + 12);
    if (!(t1017 > t1018)) {
        t1017 = t1018;
    }
    *(float*)((char*)(((int)((int)(self) + ((int)(t1001 << (int)4))))) + 12) = t1017;
    return (int)(t1010);
}
