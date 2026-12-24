// 0x0093c0c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0093b9e0/s0093b9e0.cpp, src/game/UTFSpore_Win32/EAStreamMemory.cpp.
struct C_0093c000 { bool FUN_0093c000(unsigned int); };

extern "C" bool __fastcall FUN_0093c0c0(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    int t1004;
    int t1005;
    int t1007;
    int t1011;
    int t1013;
    int t1014;
    bool t1022;
    bool t1025;
    t1000 = (int)((int)(a8));
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 20));
    t1007 = (int)(t1005);
    switch ((unsigned int)(t1000)) {
      case 2:
        t1000 = (int)(*(int*)((char*)(t1004) + 12));
        t1011 = (int)(t1000 + (int)(a4));
        *(int*)((char*)(t1004) + 20) = (int)(t1011);
        break;
      case 1:
        t1000 = (int)((int)(a4));
        t1013 = (int)(t1005 + t1000);
        *(int*)((char*)(t1004) + 20) = (int)(t1013);
        break;
      case 0:
        t1011 = (int)((int)(a4));
        *(int*)((char*)(t1004) + 20) = (int)(t1011);
    }
    t1014 = (int)(*(int*)((char*)(t1004) + 20));
    t1005 = (int)(*(int*)((char*)(t1004) + 12));
    if ((unsigned int)(t1014) > (unsigned int)(t1005)) {
        if ((unsigned char)*(unsigned char*)((char*)(t1004) + 24) != (unsigned char)0) {
            t1011 = (int)(t1004);
            *(bool*)&(t1014) = (bool)((C_0093c000*)(t1011))->FUN_0093c000((unsigned int)(t1014));
            if ((unsigned char)(t1014) == (unsigned char)0) {
                *(int*)((char*)(t1004) + 20) = (int)(t1007);
                return (bool)((unsigned char)(t1014));
            }
        } else {
            *(int*)((char*)(t1004) + 20) = (int)(t1005);
            t1022 = false;
            return (bool)(t1022);
        }
    }
    t1025 = true;
    return (bool)(t1025);
}
