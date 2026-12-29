// 0x00673410: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct Str16;
struct Record_s0067_2cf0;
struct Rec58_s0067_2db0;
Rec58_s0067_2db0 * FUN_00672db0(Rec58_s0067_2db0 *, Rec58_s0067_2db0 *, Rec58_s0067_2db0 *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct Str16 { Str16 & f(wchar_t const *, wchar_t const *); };
struct Record_s0067_2cf0 {  Record_s0067_2cf0(Record_s0067_2cf0 const &); };
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
extern "C" void __cdecl FUN_00672bd0(...);
extern "C" void __cdecl FUN_00672e10(...);

struct il2c_m1_00673410 {
    __forceinline void f() {
        int t1068;
        t1068 = (int)(*(int*)((char*)this));
        if (t1068 != (int)0) {
            if (t1068 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)(t1068));
            }
        }
    }
};

// @ 0x00673410
extern "C" void __fastcall FUN_00673410(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1017;
    int t1018;
    int t1022;
    int t1030;
    int t1037;
    int t1075;
    int t1039;
    int t1074;
    int t1046;
    int t1047;
    int t1051;
    int t1056;
    int t1060;
    int t1061;
    int t1073;
    int t1076;
    int t1077;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)88);
            }
        }
        if (t1004 != (int)0) {
            ((Record_s0067_2cf0*)(t1004))->Record_s0067_2cf0::Record_s0067_2cf0(*(Record_s0067_2cf0 const*)(((int)(t1004 + (int)(-88)))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-88));
        FUN_00672bd0((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        if ((int)(a4) != pa8) {
            t1017 = (int)(*(int*)((char*)((int)(a4))));
            if (t1017 != (int)*(int*)((char*)((int)(a4)) + 4)) {
                t1018 = (int)((int)0);
                *(unsigned short*)((char*)(t1017)) = (unsigned short)((unsigned short)(t1018));
                *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)((int)(a4))))));
            }
            t1022 = (int)((int)(a4));
            ((Str16*)(t1022))->f((wchar_t const *)(((int)(*(int*)((char*)(pa8))))), (wchar_t const *)(((int)(*(int*)((char*)(pa8) + 4)))));
        }
        *(int*)((char*)((int)(a4)) + 84) = (int)(((int)(*(int*)((char*)(pa8) + 84))));
        *(int*)((char*)(t1003) + 4) += (int)88;
        return;
    }
    t1030 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1037 = (int)(t1030 / (int)88);
    if (t1037 != (int)0) {
        t1075 = (int)(t1037 + t1037);
    } else {
        t1075 = (int)((int)1);
    }
    if (t1075 != (int)0) {
        t1039 = (int)(t1075 * (int)88);
        t1074 = (int)((int)operator new[]((unsigned int)(t1039), (char const *)((int)g_013eb430), (int)((int)0), (unsigned int)((int)0), (char const *)((int)g_013ebb38), (int)((int)209)));
    } else {
        t1074 = (int)((int)0);
    }
    t1046 = (int)(*(int*)((char*)(t1003)));
    t1047 = (int)((int)::FUN_00672db0((Rec58_s0067_2db0 *)(t1046), (Rec58_s0067_2db0 *)(a4), (Rec58_s0067_2db0 *)(t1074)));
    t1051 = (int)(t1047);
    FUN_00672e10((unsigned int)(t1046), (unsigned int)((int)(a4)), (unsigned int)(t1074));
    if (t1051 != (int)0) {
        t1056 = (int)(t1051);
        ((Record_s0067_2cf0*)(t1056))->Record_s0067_2cf0::Record_s0067_2cf0(*(Record_s0067_2cf0 const*)(a8));
    }
    t1061 = (int)(t1051 + (int)88);
    t1060 = (int)(*(int*)((char*)(t1003) + 4));
    t1073 = (int)((int)::FUN_00672db0((Rec58_s0067_2db0 *)(a4), (Rec58_s0067_2db0 *)(t1060), (Rec58_s0067_2db0 *)(t1061)));
    FUN_00672e10((unsigned int)((int)(a4)), (unsigned int)(t1060), (unsigned int)(t1061));
    ((il2c_m1_00673410*)(t1003))->f();
    *(int*)((char*)(t1003) + 4) = (int)(t1073);
    t1076 = (int)(t1075 * (int)88);
    t1077 = (int)(t1076 + t1074);
    *(int*)((char*)(t1003)) = (int)(t1074);
    *(int*)((char*)(t1003) + 8) = (int)(t1077);
    return;
}
