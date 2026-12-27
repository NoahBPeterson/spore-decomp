// 0x00b95500: read the planet model resource name (lifted from retail).

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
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
    virtual void s31(int, int);
};

extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
extern "C" unsigned char g_01667bae[];
struct C_00454cb0 { void FUN_00454cb0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d350(...);

namespace eastl { class allocator; template <class T, class A> class basic_string; }
namespace EA { eastl::basic_string<char, eastl::allocator>* ConvertToString8(eastl::basic_string<char, eastl::allocator>* pOut, const eastl::basic_string<wchar_t, eastl::allocator>& s); }   // 0x0093c570
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { EA::ResourceMan::Manager* ResourceManager(); }   // 0x0067dcd0
extern "C" bool GetPropertyAsKey_006a1250();                    // 0x006a1250
struct BasicString { BasicString* assign(const char* first, const char* last); };   // 0x00454cb0

// @ 0x00b95500
extern "C" void __cdecl FUN_00b95500(void)
{
    int t1002;
    int t1005;
    int t1008;
    int t1009;
    int t1013;
    int v_l60[3];
    int t1015;
    int t1019;
    int t1023;
    int t1024;
    int v_l32[4];
    int v_l48[4];
    int t1025;
    int t1030;
    int t1031;
    int t1032;
    int t1036;
    int t1037;
    int v_l16[4];
    int t1038;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1048;
    int t1049;
    int t1050;
    int t1054;
    int t1058;
    int t1059;
    int t1060;
    int t1061;
    t1002 = (int)FUN_00b3d350();
    t1005 = (int)(*(int*)((char*)(t1002) + 36));
    if (t1005 != (int)0) {
        t1008 = (int)(t1005);
        t1009 = (int)((il2c_vc0*)(t1008))->s2();
        if (t1009 != (int)0) {
            t1013 = (int)((int)&v_l60);
            t1015 = (int)(t1005);
            il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1005);
            (*(int*)&v_l60[0]) = (int)((int)0);
            (*(int*)&v_l60[1]) = (int)((int)0);
            (*(int*)&v_l60[2]) = (int)((int)0);
            t1019 = (int)((int (__cdecl*)(...))&GetPropertyAsKey_006a1250)((unsigned int)((int)rq1->s2()), (unsigned int)((int)63979396), (unsigned int)(t1013));
            if ((unsigned char)(t1019) != (unsigned char)0) {
                t1023 = (int)((int)g_01667bac);
                t1024 = (int)((int)g_01667bad);
                (*(int*)&v_l32[0]) = (int)(t1023);
                (*(int*)&v_l32[1]) = (int)(t1023);
                (*(int*)&v_l32[2]) = (int)((int)g_01667bae);
                (*(int*)&v_l48[0]) = (int)(t1023);
                (*(int*)&v_l48[1]) = (int)(t1023);
                (*(int*)&v_l48[2]) = (int)(t1024);
                t1025 = (int)((int (__cdecl*)(...))&SP::ResourceManager)();
                t1030 = (int)((int)&v_l32);
                t1031 = (int)((int)&v_l60);
                t1032 = (int)(t1025);
                ((il2c_vc2*)(t1032))->s31((int)(t1031), (int)(t1030));
                t1036 = (int)((int)&v_l32);
                t1037 = (int)((int)&v_l16);
                t1038 = (int)((int (__cdecl*)(...))&EA::ConvertToString8)((unsigned int)(t1037), (unsigned int)(t1036));
                t1041 = (int)((int)&v_l48);
                if (t1038 != t1041) {
                    t1042 = (int)(*(int*)((char*)(t1038) + 4));
                    t1043 = (int)(*(int*)((char*)(t1038)));
                    t1044 = (int)((int)&v_l48);
                    (((C_00454cb0*)(t1044))->*reinterpret_cast<void (C_00454cb0::*)(unsigned int, unsigned int)>(&BasicString::assign))((unsigned int)(t1043), (unsigned int)(t1042));
                    t1024 = (int)((*(int*)&v_l48[2]));
                    t1023 = (int)((*(int*)&v_l48[0]));
                }
                t1048 = (int)((*(int*)&v_l16[2]));
                t1049 = (int)((*(int*)&v_l16[0]));
                t1050 = (int)(t1048 - t1049);
                if (t1050 > (int)1) {
                    if (t1049 != (int)0) {
                        ((void (__cdecl*)(...))static_cast<void (*)(void*)>(&operator delete[]))((unsigned int)(t1049));
                    }
                }
                t1054 = (int)(t1024 - t1023);
                if (t1054 > (int)1) {
                    if (t1023 != (int)0) {
                        ((void (__cdecl*)(...))static_cast<void (*)(void*)>(&operator delete[]))((unsigned int)(t1023));
                    }
                }
                t1058 = (int)((*(int*)&v_l32[2]));
                t1059 = (int)((*(int*)&v_l32[0]));
                t1060 = (int)(t1058 - t1059);
                t1061 = (int)(t1060 & (int)(-2));
                if (t1061 > (int)2) {
                    if (t1059 != (int)0) {
                        ((void (__cdecl*)(...))static_cast<void (*)(void*)>(&operator delete[]))((unsigned int)(t1059));
                    }
                }
            }
        }
    }
    return;
}
