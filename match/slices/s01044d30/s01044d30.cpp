// 0x01044d30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01044360/s01044360.cpp, src/game/SPGonzago/SPStarmap.cpp.
extern "C" int __cdecl FUN_00921580(...);

extern "C" int __fastcall FUN_01044d30(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1003;
    int t1006;
    int t1010;
    int t1013;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 96));
    t1003 = (int)((int)(self) + (int)92);
    if (t1001 != t1003) {
        do {
            t1006 = (int)(t1001 + (int)20);
            if ((int)(a4) != (int)*(int*)((char*)(t1006) + 4)) {
                t1001 = (int)FUN_00921580((unsigned int)(t1001));
            } else {
                t1013 = (int)(t1006);
                return (int)(t1013);
            }
        } while (t1001 != t1003);
    }
    t1010 = (int)((int)0);
    return (int)(t1010);
}
