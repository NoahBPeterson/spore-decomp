// 0x00f21a90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f21850/s00f21850.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_0148c338[];
extern "C" unsigned char g_0148c344[];
extern "C" unsigned char g_0148c358[];
extern "C" unsigned char g_0148c36c[];
extern "C" unsigned char g_0148c378[];
extern "C" unsigned char g_016c7aa4[];
extern "C" int __cdecl FUN_00571cf0(...);
extern "C" int __cdecl FUN_00932e80(...);
extern "C" int __cdecl FUN_00ac8fa0(...);
struct C_00f3e8a0 { int FUN_00f3e8a0(unsigned int); };

extern "C" int __cdecl FUN_00f21a90(int a4)
{
    int t1000;
    int t1005;
    int t1008;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1023;
    int t39;
    int t19;
    int t1034;
    int t1035;
    int t1041;
    int t1047;
    int t1049;
    int t1054;
    int t1058;
    int t1061;
    int t1062;
    t1000 = (int)((int)(*(int*)g_016c7aa4));
    t1005 = (int)(*(int*)((char*)(t1000) + 116));
    t1008 = (int)((il2c_vc0*)(((int)((int)(a4)))))->s1();
    t1013 = (int)((C_00f3e8a0*)(((int)(t1005))))->FUN_00f3e8a0((unsigned int)(((int)(*(int*)((char*)(t1008) + 28)))));
    t1016 = (int)(*(int*)((char*)((int)(a4)) + 4));
    if (t1016 == (int)14) {
        t1017 = (int)(*(int*)((char*)(t1013) + 72));
        if (t1017 >= (int)0) {
            if (t1017 <= (int)1) {
                t1047 = (int)((int)0);
                return (int)(t1047);
            }
            if (t1017 == (int)2) {
                t1018 = (int)FUN_00932e80((unsigned int)((int)g_0148c378), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
                return (int)(t1018);
            }
        }
        t1023 = (int)FUN_00932e80((unsigned int)((int)g_0148c36c), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
        return (int)(t1023);
    }
    switch ((unsigned int)(((int)(*(int*)((char*)(t1013) + 36))))) {
      default:
        t1023 = (int)FUN_00932e80((unsigned int)((int)g_0148c36c), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
        return (int)(t1023);
      case 2:
        if (t1016 == (int)16) {
            t39 = (int)((int)g_0148c378);
            t19 = (int)FUN_00571cf0((unsigned int)(t39));
            return (int)(t19);
        }
        t1034 = (int)(*(int*)((char*)((int)(a4)) + 24));
        t1035 = (int)FUN_00571cf0((unsigned int)((int)g_0148c36c));
        t1041 = (int)FUN_00ac8fa0((unsigned int)(t1034), (unsigned int)((int)FUN_00571cf0((unsigned int)((int)g_0148c358))), (unsigned int)(t1035));
        return (int)(t1041);
      case 1:
        if (t1016 == (int)16) {
            t1047 = (int)((int)0);
            return (int)(t1047);
          case 0:
            if (t1016 == (int)16) {
                t1049 = (int)FUN_00932e80((unsigned int)((int)g_0148c344), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
                return (int)(t1049);
            }
        }
        t1054 = (int)FUN_00932e80((unsigned int)((int)g_0148c36c), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
        t1058 = (int)FUN_00932e80((unsigned int)((int)g_0148c338), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
        t1061 = (int)(*(int*)((char*)((int)(a4)) + 24));
        t1062 = (int)FUN_00ac8fa0((unsigned int)(t1061), (unsigned int)(t1058), (unsigned int)(((int)(t1054))));
        return (int)(t1062);
    }
}
