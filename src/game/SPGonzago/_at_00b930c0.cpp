// 0x00b930c0: write the scenario records to a stream (lifted from retail).

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
    virtual int s8();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
    virtual int s8();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
    virtual int s8();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};

extern "C" unsigned char g_0168890c[];
extern "C" unsigned char g_01688910[];
extern "C" void __cdecl FUN_00ae2e40(...);

namespace EA { namespace IO { class IStream; bool StreamWrite(IStream* pStream, const void* pData, unsigned int nSize); } }   // 0x0093a9a0
namespace EA { namespace IO { bool WriteUint32(IStream* pStream, const unsigned int* pData, unsigned int count, int endian); } }   // 0x0093aa70

// @ 0x00b930c0
extern "C" bool __cdecl FUN_00b930c0(int a4)
{
    int x4;
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1016;
    int t1019;
    int t1023;
    int t1024;
    int t1028;
    int t1029;
    int t1032;
    int t1034;
    int t1036;
    int t1039;
    int t1045;
    int t1046;
    int t1049;
    int t1051;
    int t1053;
    int t1056;
    int t1060;
    int t1061;
    int t1067;
    int t1068;
    unsigned char t1072;
    int t1073;
    int t1075;
    int t1078;
    unsigned char t1079;
    bool t1086;
    t1002 = (int)((int)(a4));
    t1006 = (int)((int)(*(int*)g_01688910));
    t1007 = (int)(t1006 - (int)(*(int*)g_0168890c));
    t1008 = (int)(t1002);
    t1009 = (int)(t1007 >> (int)4);
    t1010 = (int)((il2c_vc0*)(t1008))->s8();
    t1014 = (int)(t1010);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1010);
    *(int*)&(x4) = (int)(t1009);
    t1016 = (int)rq1->s6();
    t1019 = (int)((int)&x4);
    ((void (__cdecl*)(...))&EA::IO::WriteUint32)((unsigned int)(t1016), (unsigned int)(t1019), (unsigned int)((int)1), (unsigned int)((int)0));
    t1023 = (int)((int)(*(int*)g_0168890c));
    t1024 = (int)((int)(*(int*)g_01688910));
    if (t1023 != t1024) {
        do {
            t1028 = (int)(t1002);
            t1029 = (int)((il2c_vc2*)(t1028))->s8();
            t1032 = (int)(*(int*)((char*)(t1023)));
            il2c_vc3* __restrict rq2 = (il2c_vc3*)(t1029);
            *(int*)&(x4) = (int)(t1032);
            t1034 = (int)(t1029);
            t1036 = (int)rq2->s6();
            t1039 = (int)((int)&x4);
            ((void (__cdecl*)(...))&EA::IO::WriteUint32)((unsigned int)(t1036), (unsigned int)(t1039), (unsigned int)((int)1), (unsigned int)((int)0));
            t1045 = (int)(t1002);
            t1046 = (int)((il2c_vc4*)(t1045))->s8();
            t1049 = (int)(*(int*)((char*)(t1023) + 4));
            il2c_vc5* __restrict rq3 = (il2c_vc5*)(t1046);
            *(int*)&(x4) = (int)(t1049);
            t1051 = (int)(t1046);
            t1053 = (int)rq3->s6();
            t1056 = (int)((int)&x4);
            ((void (__cdecl*)(...))&EA::IO::WriteUint32)((unsigned int)(t1053), (unsigned int)(t1056), (unsigned int)((int)1), (unsigned int)((int)0));
            t1060 = (int)(*(int*)((char*)(t1023) + 8));
            t1061 = (int)(t1060 + (int)1284);
            FUN_00ae2e40((unsigned int)(t1002), (unsigned int)(t1061));
            t1067 = (int)(t1002);
            t1068 = (int)((il2c_vc6*)(t1067))->s8();
            t1072 = (unsigned char)(*(unsigned char*)((char*)(t1023) + 12));
            t1073 = (int)(t1068);
            t1075 = (int)((il2c_vc7*)(t1073))->s6();
            t1078 = (int)((int)&x4);
            t1079 = (unsigned char)((int)(t1072) != (int)((int)0));
            *(unsigned char*)&(x4) = (unsigned char)(t1079);
            ((void (__cdecl*)(...))&EA::IO::StreamWrite)((unsigned int)(t1075), (unsigned int)(t1078), (unsigned int)((int)1));
            t1023 = (int)(t1023 + (int)16);
        } while (t1023 != t1024);
    }
    t1086 = true;
    return (bool)(t1086);
}
