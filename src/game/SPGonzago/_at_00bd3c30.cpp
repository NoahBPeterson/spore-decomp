// SPGonzago/_at_00bd3c30.cpp -- the WriteToXML slot at 0x00bd3c30 (a vtable entry named ISimulatorSerializable::WriteToXML).
// The body is C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift; machine-shaped on purpose.
#include "SP/EditorBaseHelpers.h"
#include "SP/cVarListSerializer.h"
#include "eastl/string.h"
#include "EA/Allocator/GlobalOperators.h"

struct WString;
namespace port_00688f00 { WString __cdecl operator+(const WString& a, const WString& b); }   // 0x00688f00
struct FieldReport;
struct Big2 { Big2* init(void* a); };                                                        // 0x00694e60
// 0x00690b80 is defined under this C name (SPEngine/SPJobManager.cpp); retail calls it as a vector's insert (thiscall).
extern "C" void __fastcall WaitingList1_Insert(int** vec, int edx_unused, int* position, const int* value) throw(...);
struct VarListSerializer { int Execute(FieldReport* report); };                              // 0x00695770

extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_014039d4[];
extern "C" unsigned char g_01467cec[];
extern "C" unsigned char g_0152d69c[];
extern "C" unsigned char g_0152d6a0[];
extern "C" unsigned char g_0152d6a4[];
extern "C" unsigned char g_01567e48[];
extern "C" unsigned char g_0156dc20[];
extern "C" unsigned char g_01570858[];
extern "C" unsigned char g_01574258[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_00645ed0 { void FUN_00645ed0(unsigned int, unsigned int); };
struct C_007c3990 { void FUN_007c3990(unsigned int, unsigned int, unsigned int); };

struct il2c_m1_00bd3c30 {
    __forceinline int f(int t1010) {
        int t1129;
        int t1130;
        int t1131;
        int t1128;
        t1128 = (int)(t1010 + (int)4);
        t1129 = (int)(*(int*)((char*)((int)this) + 4));
        if ((unsigned int)(t1129) < (unsigned int)*(int*)((char*)((int)this) + 8)) {
            t1130 = (int)(t1129 + (int)4);
            *(int*)((char*)((int)this) + 4) = (int)(t1130);
            if (t1129 != (int)0) {
                t1131 = (int)(*(int*)((char*)(t1128)));
                *(int*)((char*)(t1129)) = (int)(t1131);
            }
        } else {
            ((void(__thiscall*)(void*, unsigned int, unsigned int))&WaitingList1_Insert)((void*)((int)this), (unsigned int)(t1129), (unsigned int)(t1128));
        }
        return t1128;
    }
};
struct il2c_m2_00bd3c30 {
    __forceinline void f(int t1033) {
        int t1037;
        int t1038;
        if (t1033 != (int)this) {
            t1037 = (int)(*(int*)((char*)(t1033) + 4));
            t1038 = (int)(*(int*)((char*)(t1033)));
            ((eastl::string16*)((int)this))->assign((const wchar_t*)(t1038), (const wchar_t*)(t1037));
        }
    }
};
struct il2c_m3_00bd3c30 {
    __forceinline int f(int& v_l2632, int t1020) {
        int t1058;
        int t1060;
        int t1061;
        t1058 = (int)(*(int*)((char*)this + 4));
        if ((unsigned int)(t1058) < (unsigned int)*(int*)((char*)this + 8)) {
            t1060 = (int)(t1058 + (int)4);
            *(int*)((char*)((int)this) + 4) = (int)(t1060);
            if (t1058 != (int)0) {
                *(int*)((char*)(t1058)) = (int)(t1020);
            }
        } else {
            t1061 = (int)((int)&v_l2632);
            ((void(__thiscall*)(void*, unsigned int, unsigned int))&WaitingList1_Insert)((void*)((int)this), (unsigned int)(t1058), (unsigned int)(t1061));
            t1020 = (int)(v_l2632);
        }
        return t1020;
    }
};
struct il2c_m4_00bd3c30 {
    __forceinline void f(int a4, int& v_l2632) {
        int t1065;
        int t1067;
        int t1068;
        t1065 = (int)(*(int*)((char*)this + 4));
        v_l2632 = (int)((int)(a4));
        if ((unsigned int)(t1065) < (unsigned int)*(int*)((char*)((int)this) + 8)) {
            t1067 = (int)(t1065 + (int)4);
            *(int*)((char*)((int)this) + 4) = (int)(t1067);
            if (t1065 != (int)0) {
                *(int*)((char*)(t1065)) = (int)((int)(a4));
            }
        } else {
            t1068 = (int)((int)&v_l2632);
            ((void(__thiscall*)(void*, unsigned int, unsigned int))&WaitingList1_Insert)((void*)((int)this), (unsigned int)(t1065), (unsigned int)(t1068));
        }
    }
};
struct il2c_m5_00bd3c30 {
    __forceinline void f() {
        int t1042;
        int t1043;
        int t1044;
        int t1045;
        t1042 = (int)(*(int*)((char*)this + 8));
        t1043 = (int)(*(int*)((char*)this));
        t1044 = (int)(t1042 - t1043);
        t1045 = (int)(t1044 & (int)(-2));
        if (t1045 > (int)2) {
            if (t1043 != (int)0) {
                ::operator delete[]((void*)(t1043));
            }
        }
    }
};
struct il2c_m6_00bd3c30 {
    __forceinline void f() {
        int t1049;
        int t1050;
        int t1051;
        int t1052;
        t1049 = (int)(*(int*)((char*)this + 8));
        t1050 = (int)(*(int*)((char*)this));
        t1051 = (int)(t1049 - t1050);
        t1052 = (int)(t1051 & (int)(-2));
        if (t1052 > (int)2) {
            if (t1050 != (int)0) {
                ::operator delete[]((void*)(t1050));
            }
        }
    }
};
struct il2c_m7_00bd3c30 {
    __forceinline void f() {
        int t1115;
        int t1116;
        int t1117;
        int t1118;
        t1115 = (int)(*(int*)((char*)this + 8));
        t1116 = (int)(*(int*)((char*)this));
        t1117 = (int)(t1115 - t1116);
        t1118 = (int)(t1117 & (int)(-2));
        if (t1118 > (int)2) {
            if (t1116 != (int)0) {
                ::operator delete[]((void*)(t1116));
            }
        }
    }
};

// @ 0x00bd3c30
extern "C" bool __fastcall FUN_00bd3c30(char* self, int edx_unused, int a4)
{
    int v_l2632;
    int t1003;
    int t1004;
    int t1005;
    int v_l2612[4];
    int t1006;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int v_l2596[4];
    int t1026;
    int v_l2628[4];
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1079;
    int v_l2580[645];
    int t1083;
    int t1084;
    int t1087;
    unsigned char t1088;
    int t1092;
    int t1093;
    unsigned char t1096;
    int t1097;
    int t1101;
    int t1102;
    unsigned char t1105;
    int t1106;
    int t1110;
    int t1111;
    bool t1114;
    bool t1122;
    int t1128;
    int t1135;
    int t1137;
    int t1136;
    int t1138;
    bool t1140;
    int t1142;
    bool t1147;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)&v_l2632);
    t1005 = (int)((int)&v_l2612);
    t1006 = (int)((int)g_0152d69c);
    v_l2632 = (int)(t1003);
    ((C_00645ed0*)(t1006))->FUN_00645ed0((unsigned int)(t1005), (unsigned int)(t1004));
    t1010 = (int)((*(int*)&v_l2612[0]));
    t1011 = (int)((int)(*(int*)g_0152d6a4));
    t1012 = (int)((int)(*(int*)g_0152d6a0));
    if (t1010 == (int)*(int*)((char*)(t1012) + (t1011)*4)) {
        t1013 = (int)::operator new[](116, (const char*)g_013f09b4, 0, 0, 0, 0);
        if (t1013 != (int)0) {
            t1016 = (int)(t1013);
            t1017 = (int)((Big2*)(t1016))->init((void*)t1003);
            t1020 = (int)(t1017);
        } else {
            t1020 = (int)((int)0);
        }
        t1021 = (int)((int)g_01667bac);
        t1022 = (int)((int)&v_l2596);
        v_l2632 = (int)(t1020);
        (*(int*)&v_l2596[0]) = (int)(t1021);
        (*(int*)&v_l2596[1]) = (int)(t1021);
        (*(int*)&v_l2596[2]) = (int)((int)g_01667bae);
        ((eastl::string16*)(t1022))->sprintf((const wchar_t*)g_014039d4, t1003);
        t1026 = (int)((int)&v_l2628);
        (*(int*)&v_l2628[0]) = (int)((int)0);
        (*(int*)&v_l2628[1]) = (int)((int)0);
        (*(int*)&v_l2628[2]) = (int)((int)0);
        ((cWString*)(t1026))->RangeInitialize((const wchar_t*)g_01467cec);
        t1030 = (int)((int)&v_l2596);
        t1031 = (int)((int)&v_l2628);
        t1032 = (int)((int)&v_l2612);
        t1033 = ((int(__cdecl*)(int, int, int))(WString(__cdecl*)(const WString&, const WString&))&port_00688f00::operator+)(t1032, t1031, t1030);
        ((il2c_m2_00bd3c30*)((int)(t1020 + (int)44)))->f(t1033);
        ((il2c_m5_00bd3c30*)((int)&v_l2612))->f();
        ((il2c_m6_00bd3c30*)((int)&v_l2628))->f();
        t1020 = ((il2c_m3_00bd3c30*)((int)((int)(a4) + (int)4)))->f(v_l2632, t1020);
        ((il2c_m4_00bd3c30*)((int)(t1020 + (int)24)))->f(a4, v_l2632);
        *(unsigned char*)&(v_l2632) = (unsigned char)((int)0);
        t1072 = (int)(v_l2632);
        t1073 = (int)((int)&v_l2612);
        t1074 = (int)((int)&v_l2628);
        t1075 = (int)((int)g_0152d69c);
        (*(int*)&v_l2612[0]) = (int)(t1003);
        (*(int*)&v_l2612[1]) = (int)(t1020);
        ((C_007c3990*)(t1075))->FUN_007c3990((unsigned int)(t1074), (unsigned int)(t1073), (unsigned int)(t1072));
        t1079 = (int)((int)&v_l2580);
        ((SP::cVarListSerializer*)(t1079))->SP::cVarListSerializer::cVarListSerializer((const void*)t1003, (SP::cDataSerializerGeneric*)g_0156dc20, 27790630);
        t1083 = (int)((int)&v_l2580);
        t1084 = (int)((VarListSerializer*)(t1083))->Execute((FieldReport*)t1020);
        t1087 = (int)((int)&v_l2580);
        t1088 = (unsigned char)((int)(t1084) != (int)((int)0));
        ((SP::cVarListSerializer*)(t1087))->SP::cVarListSerializer::cVarListSerializer((const void*)t1003, (SP::cDataSerializerGeneric*)g_01567e48, 27790630);
        t1092 = (int)((int)&v_l2580);
        t1093 = (int)((VarListSerializer*)(t1092))->Execute((FieldReport*)t1020);
        do {
            if (t1093 != (int)0) {
                if (t1088 != (unsigned char)0) {
                    t1096 = (unsigned char)((int)1);
                    break;
                }
            }
            t1096 = (unsigned char)((int)0);
        } while (0);
        t1097 = (int)((int)&v_l2580);
        ((SP::cVarListSerializer*)(t1097))->SP::cVarListSerializer::cVarListSerializer((const void*)t1003, (SP::cDataSerializerGeneric*)g_01574258, 27790630);
        t1101 = (int)((int)&v_l2580);
        t1102 = (int)((VarListSerializer*)(t1101))->Execute((FieldReport*)t1020);
        do {
            if (t1102 != (int)0) {
                if (t1096 != (unsigned char)0) {
                    t1105 = (unsigned char)((int)1);
                    break;
                }
            }
            t1105 = (unsigned char)((int)0);
        } while (0);
        t1106 = (int)((int)&v_l2580);
        ((SP::cVarListSerializer*)(t1106))->SP::cVarListSerializer::cVarListSerializer((const void*)t1003, (SP::cDataSerializerGeneric*)g_01570858, 27790630);
        t1110 = (int)((int)&v_l2580);
        t1111 = (int)((VarListSerializer*)(t1110))->Execute((FieldReport*)t1020);
        do {
            if (t1111 != (int)0) {
                if (t1105 != (unsigned char)0) {
                    t1114 = true;
                    break;
                }
            }
            t1114 = false;
        } while (0);
        ((il2c_m7_00bd3c30*)((int)&v_l2596))->f();
        t1122 = t1114;
        return t1122;
    }
    t1128 = ((il2c_m1_00bd3c30*)((int)((int)(a4) + (int)4)))->f(t1010);
    t1135 = (int)(*(int*)((char*)(t1128)));
    t1137 = (int)(t1135 + (int)24);
    t1136 = (int)(*(int*)((char*)(t1137) + 4));
    v_l2632 = (int)((int)(a4));
    if ((unsigned int)(t1136) < (unsigned int)*(int*)((char*)(t1137) + 8)) {
        t1138 = (int)(t1136 + (int)4);
        *(int*)((char*)(t1137) + 4) = (int)(t1138);
        if (t1136 != (int)0) {
            *(int*)((char*)(t1136)) = (int)((int)(a4));
            t1140 = true;
            return (bool)(t1140);
        }
    } else {
        t1142 = (int)((int)&v_l2632);
        ((void(__thiscall*)(void*, unsigned int, unsigned int))&WaitingList1_Insert)((void*)(t1137), (unsigned int)(t1136), (unsigned int)(t1142));
    }
    t1147 = true;
    return (bool)(t1147);
}
