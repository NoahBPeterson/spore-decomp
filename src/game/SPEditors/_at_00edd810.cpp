// Functions near 0x00edd810 whose own source file is not known yet.
#include "SP/Accessor.h"

// The generated class declares only GetWorldMainWindow(unsigned int).  Retail
// calls it here with no stack argument, so inject the no-arg spelling alongside
// it; that spelling is defined below as a forwarder to the real getter.
#define GetWorldMainWindow GetWorldMainWindow(); EA::UTFWin::IWindow * GetWorldMainWindow
#include "cSPUILayoutManager.h"
#undef GetWorldMainWindow

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27(int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23(int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual int s30(int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __stdcall SPUILayoutManager(unsigned int) throw(...);

// Retail leaves the world id on the stack from the preceding SPUILayoutManager
// call and calls the getter with no explicit argument.  This forwarder gives
// that no-arg spelling a definition and forwards to the real getter, without
// changing FUN_00edd810's machine code.
__declspec(noinline) EA::UTFWin::IWindow *cSPUILayoutManager::GetWorldMainWindow()
{
    return GetWorldMainWindow(cSPUILayoutManager::kWorldIdGeneric);
}

// @ 0x00edd810
extern "C" void __fastcall FUN_00edd810(char* self, int edx_unused)
{
    int t1002;
    int t1005;
    int t1006;
    int t1009;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    int t1023;
    int t1027;
    int t1029;
    int t1034;
    int t1040;
    int t1043;
    int t1047;
    int t1049;
    int t1054;
    int t1060;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 212) != (int)0) {
        t1005 = (int)SP::WindowManager();
        t1006 = (int)(*(int*)((char*)(t1002) + 212));
        t1009 = (int)(t1005);
        ((il2c_vc0*)(t1009))->s23((int)((int)1), (int)(t1006));
        t1015 = (int)SPUILayoutManager((unsigned int)((int)95787258));
        t1016 = (int)(t1015);
        t1019 = (int)((cSPUILayoutManager*)(t1016))->GetWorldMainWindow();
        t1020 = (int)(*(int*)((char*)(t1002) + 212));
        t1023 = (int)(t1019);
        ((il2c_vc1*)(t1023))->s55((int)(t1020));
        t1027 = (int)(*(int*)((char*)(t1002) + 216));
        t1029 = (int)(*(int*)((char*)(t1002) + 212));
        ((il2c_vc2*)(t1027))->s54((int)(t1029));
        t1034 = (int)(*(int*)((char*)(t1002) + 216));
        if (t1034 != (int)0) {
            *(int*)((char*)(t1002) + 216) = (int)((int)0);
            ((il2c_vc3*)(t1034))->s1();
        }
        t1040 = (int)(*(int*)((char*)(t1002) + 212));
        t1043 = (int)(t1002 + (int)220);
        ((il2c_vc4*)(t1040))->s27((int)(t1043));
        t1047 = (int)(*(int*)((char*)(t1002) + 212));
        t1049 = (int)(*(int*)((char*)(t1002) + 236));
        ((il2c_vc5*)(t1047))->s23((int)(t1049));
        t1054 = (int)(*(int*)((char*)(t1002) + 212));
        ((il2c_vc6*)(t1054))->s30((int)((int)122148475));
        t1060 = (int)(*(int*)((char*)(t1002) + 212));
        if (t1060 != (int)0) {
            *(int*)((char*)(t1002) + 212) = (int)((int)0);
            ((il2c_vc7*)(t1060))->s1();
            return;
        }
    }
    return;
}
