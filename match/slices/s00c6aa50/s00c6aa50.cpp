// 0x00c6aa50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c6a550/s00c6a550.cpp, src/game/SPGonzago/SPNest.cpp.
extern "C" int __cdecl FUN_00401090(...);
struct C_004df420 { int FUN_004df420(); };
extern "C" int __cdecl FUN_00b3d4c0(...);
struct C_00ba3f90 { int FUN_00ba3f90(unsigned int, unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00c6aa50(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1013;
    int t1018;
    bool t1022;
    bool t1025;
    t1002 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1002) + 296));
    t1005 = (int)FUN_00401090();
    t1008 = (int)(t1005);
    t1009 = (int)((C_004df420*)(t1008))->FUN_004df420();
    if ((int)*(int*)((char*)(t1004) + 164) != t1009) {
        if ((unsigned char)*(unsigned char*)((char*)(((int)(*(int*)((char*)(t1002) + 296)))) + 401) == (unsigned char)0) {
            if ((unsigned char)*(unsigned char*)((char*)(((int)(*(int*)((char*)(t1002) + 296)))) + 400) == (unsigned char)0) {
                t1013 = (int)(((int)(*(int*)((char*)(t1002) + 296))) + (int)152);
                t1018 = (int)((C_00ba3f90*)((int)FUN_00b3d4c0()))->FUN_00ba3f90((unsigned int)(t1013), (unsigned int)((int)0), (unsigned int)((int)0));
                if (t1018 != (int)4) {
                    t1022 = false;
                    return (bool)(t1022);
                }
            }
        }
    }
    t1025 = true;
    return (bool)(t1025);
}
