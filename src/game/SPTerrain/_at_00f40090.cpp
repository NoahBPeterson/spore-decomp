// 0x00f40090: lifted from retail (byte-exact); names still to be recovered.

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
    virtual int s43();
};

extern "C" int __cdecl FUN_00b18e00(...);
struct C_00f3b9e0 { int FUN_00f3b9e0(unsigned int, unsigned int, unsigned int); };
struct C_00f3d780 { int FUN_00f3d780(unsigned int); };
struct C_00f3ff70 { int FUN_00f3ff70(unsigned int); };

namespace s00f3b0c0 { struct CPlacement; bool __stdcall FUN_00f3b9e0(CPlacement* p, void* bounds, char edge); }   // 0x00f3b9e0
namespace s00f3cf10 { struct cSec3 { void* FUN_00f3d780(int p); }; }   // 0x00f3d780
namespace s00f3fd90 { struct Noun; struct C { char FUN_00f3ff70(Noun* n); }; }   // 0x00f3ff70
union Call00f3b9e0 { bool (__stdcall* fn)(s00f3b0c0::CPlacement*, void*, char); int (C_00f3b9e0::*method)(unsigned int, unsigned int, unsigned int); };

static __forceinline int (C_00f3b9e0::*Method00f3b9e0())(unsigned int, unsigned int, unsigned int) { Call00f3b9e0 c; c.fn = &s00f3b0c0::FUN_00f3b9e0; return c.method; }

// @ 0x00f40090
extern "C" bool __fastcall FUN_00f40090(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1023;
    unsigned char t14;
    int t1024;
    int t1025;
    unsigned char t16;
    int t1026;
    unsigned char t18;
    int t1027;
    unsigned char t1028;
    int t1029;
    unsigned char t1033;
    int t1034;
    int t1036;
    int t1039;
    int t1040;
    int t1041;
    unsigned char t24;
    int t1042;
    int t1043;
    unsigned char t26;
    int t1044;
    int t1045;
    unsigned char t28;
    int t1046;
    bool t1049;
    bool t1051;
    int t1053;
    bool t1056;
    bool t1058;
    t1005 = (int)((int)(self));
    t1006 = (int)(((C_00f3ff70*)((int)(self)))->*reinterpret_cast<int (C_00f3ff70::*)(unsigned int)>(&s00f3fd90::C::FUN_00f3ff70))((unsigned int)((int)(a4)));
    if ((unsigned char)(t1006) == (unsigned char)0) {
        *(int*)((char*)((int)(a4)) + 548) |= (int)2;
    } else {
        *(int*)((char*)((int)(a4)) + 548) &= (int)(-3);
    }
    t1009 = (int)(t1005);
    t1010 = (int)(((C_00f3d780*)(t1009))->*reinterpret_cast<int (C_00f3d780::*)(unsigned int)>(&s00f3cf10::cSec3::FUN_00f3d780))((unsigned int)((int)(a4)));
    t1013 = (int)(t1010);
    if (t1013 != (int)0) {
        t1014 = (int)FUN_00b18e00((unsigned int)(t1013));
        if (t1014 != (int)0) {
            t1017 = (int)(t1005);
            t1018 = (int)(((C_00f3b9e0*)(t1017))->*Method00f3b9e0())((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)((int)0));
            if ((unsigned char)(t1018) == (unsigned char)0) {
                *(int*)((char*)((int)(a4)) + 548) |= (int)16;
            } else {
                *(int*)((char*)((int)(a4)) + 548) &= (int)(-17);
            }
        }
        t1021 = (int)(*(int*)((char*)((int)(a4)) + 548));
        t1022 = (int)(t1021);
        t1023 = (int)((unsigned int)(t1022) >> (int)4);
        t14 = (unsigned char)((unsigned char)(t1023) & (unsigned char)1);
        do {
            if (t14 == (unsigned char)0) {
                t1024 = (int)(t1021);
                t1025 = (int)((unsigned int)(t1024) >> (int)1);
                t16 = (unsigned char)((unsigned char)(t1025) & (unsigned char)1);
                if (t16 == (unsigned char)0) {
                    t1026 = (int)((unsigned int)(t1021) >> (int)2);
                    t18 = (unsigned char)((unsigned char)(t1026) & (unsigned char)1);
                    if (t18 == (unsigned char)0) {
                        t1027 = (int)((int)0);
                        break;
                    }
                }
            }
            t1027 = (int)((int)1);
        } while (0);
        t1028 = (unsigned char)((int)((unsigned char)(t1027)) == (int)((int)0));
        t1029 = (int)FUN_00b18e00((unsigned int)(t1013));
        t1033 = (unsigned char)((int)(t1028) == (int)((int)0));
        *(unsigned char*)((char*)(t1029) + 110) = (unsigned char)(t1033);
        t1034 = (int)(t1029);
        t1036 = (int)((il2c_vc0*)(t1034))->s43();
        if (t1036 != (int)0) {
            if (t1028 == (unsigned char)0) {
                *(int*)((char*)(t1036) + 4) |= (int)8;
                *(unsigned char*)((char*)(t1036) + 92) = (unsigned char)((int)1);
            } else {
                *(int*)((char*)(t1036) + 4) &= (int)(-9);
            }
        }
    }
    t1039 = (int)(*(int*)((char*)((int)(a4)) + 548));
    t1040 = (int)(t1039);
    t1041 = (int)((unsigned int)(t1040) >> (int)4);
    t24 = (unsigned char)((unsigned char)(t1041) & (unsigned char)1);
    if (t24 == (unsigned char)0 && (t1042 = (int)(t1039), t1043 = (int)((unsigned int)(t1042) >> (int)1), t26 = (unsigned char)((unsigned char)(t1043) & (unsigned char)1), t26 == (unsigned char)0) && (t1044 = (int)(t1039), t1045 = (int)((unsigned int)(t1044) >> (int)2), t28 = (unsigned char)((unsigned char)(t1045) & (unsigned char)1), t28 == (unsigned char)0)) {
        t1046 = (int)((int)0);
    } else {
        t1046 = (int)((int)1);
    }
    return ((int)((unsigned char)(t1046)) == (int)((int)0));
}
