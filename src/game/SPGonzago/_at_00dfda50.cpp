// 0x00dfda50 on its own: it names the constraint vector's routines, which SPGalaxyGameEntry.cpp declares differently.
#include <intrin.h>
#include <new>
// the header has a shorter CVec; this file needs both of its routines
#define CVec CVec_SpeciesManagerTypes
#include "SP/SpeciesManagerTypes.h"
#undef CVec
#include "EA/ResourceMan/Key.h"
#include "EA/Allocator/GlobalOperators.h"
#pragma intrinsic(_ReadWriteBarrier)
namespace SP { extern "C" void* ObjectTemplateDB_0067cb40() throw(...); namespace Pollen { int GetAssetState(const EA::ResourceMan::Key& key); }
struct cSPUIMissions { int* QueryMissionFields(void* outPtr); }; }
namespace SP { namespace FunctionalMatch {
struct ConstraintNode { ConstraintNode(const ConstraintNode& other); };
struct Constraint_s0061_2270;
} }
namespace mig_s004e2f20 { namespace eastl { class CVec { public:
    void DoInsertValue(SP::FunctionalMatch::Constraint_s0061_2270* position, const SP::FunctionalMatch::Constraint_s0061_2270& value);
    void DoDestroyValues(SP::FunctionalMatch::Constraint_s0061_2270* first, SP::FunctionalMatch::Constraint_s0061_2270* last);
}; } }
struct il2c_fr0_dfda50 {
    int v_l88[3];
    int v_l76[5];
    int v_l56[5];
    int v_l36[4];
    int v_l20[5];
};
struct il2c_vc0_dfda50 {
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
    virtual void s14(int, int);
};

extern "C" unsigned char g_016a1058[];
// @ 0x00dfda50
int* SP::cSPUIMissions::QueryMissionFields(void* outPtr)
{
    int a4 = (int)outPtr;
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    int t1033;
    int t1037;
    int t1041;
    int t1042;
    int t1043;
    int t1047;
    int t1051;
    int t1056;
    int t1057;
    int t1058;
    int t1062;
    int t1063;
    int t1064;
    int t1065;
    int t1066;
    int t1067;
    int t1070;
    int t1076;
    int t1077;
    int t1078;
    int t1082;
    int t1086;
    int t1091;
    int t1092;
    int t1093;
    int t1097;
    int t1098;
    int t1099;
    int t1103;
    int t1107;
    il2c_fr0_dfda50 fr0;
    t1002 = (int)((int)0);
    t1003 = (int)((int)&fr0.v_l36);
    (*(int*)&fr0.v_l76[0]) = (int)(t1002);
    (*(int*)&fr0.v_l76[1]) = (int)(t1002);
    (*(int*)&fr0.v_l76[2]) = (int)(t1002);
    t1004 = (int)(int)(new ((void*)((t1003))) SP::FunctionalMatch::Constraint_s0055_80e0((unsigned int)((int)48074927), (SP::FunctionalMatch::EqualConstraint_s0055_80e0)((unsigned int)(t1002)), (int)((unsigned int)((int)912954125))));
    t1007 = (int)((*(int*)&fr0.v_l76[1]));
    if ((unsigned int)(t1007) < (unsigned int)((*(int*)&fr0.v_l76[2]))) {
        t1008 = (int)(t1007);
        t1009 = (int)(t1007 + (int)36);
        (*(int*)&fr0.v_l76[1]) = (int)(t1009);
        if (t1008 != t1002) {
            ((SP::FunctionalMatch::ConstraintNode*)((t1008)))->SP::FunctionalMatch::ConstraintNode::ConstraintNode(*(const SP::FunctionalMatch::ConstraintNode*)((unsigned int)(t1004)));
        }
    } else {
        t1013 = (int)((int)&fr0.v_l76);
        ((mig_s004e2f20::eastl::CVec*)((t1013)))->DoInsertValue((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(t1007)), *(const mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(t1004)));
    }
    t1017 = (int)((*(int*)&fr0.v_l20[1]));
    t1018 = (int)((*(int*)&fr0.v_l20[0]));
    t1019 = (int)((int)&fr0.v_l20);
    ((mig_s004e2f20::eastl::CVec*)((t1019)))->DoDestroyValues((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(t1018)), (mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(t1017)));
    t1023 = (int)((*(int*)&fr0.v_l20[0]));
    if (t1023 != t1002) {
        if ((int)*(int*)((char*)(t1023) - 4) != t1002) {
            ::operator delete[]((void*)((unsigned int)(t1023)));
        }
    }
    t1027 = (int)((int)&fr0.v_l36);
    t1028 = (int)(int)(new ((void*)((t1027))) SP::FunctionalMatch::Constraint_s0055_80e0((unsigned int)((int)1419979104), (SP::FunctionalMatch::EqualConstraint_s0055_80e0)((unsigned int)(t1002)), (int)((unsigned int)((int)1))));
    t1031 = (int)((*(int*)&fr0.v_l76[1]));
    if ((unsigned int)(t1031) < (unsigned int)((*(int*)&fr0.v_l76[2]))) {
        t1032 = (int)(t1031);
        t1033 = (int)(t1031 + (int)36);
        (*(int*)&fr0.v_l76[1]) = (int)(t1033);
        if (t1032 != t1002) {
            ((SP::FunctionalMatch::ConstraintNode*)((t1032)))->SP::FunctionalMatch::ConstraintNode::ConstraintNode(*(const SP::FunctionalMatch::ConstraintNode*)((unsigned int)(t1028)));
        }
    } else {
        t1037 = (int)((int)&fr0.v_l76);
        ((mig_s004e2f20::eastl::CVec*)((t1037)))->DoInsertValue((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(t1031)), *(const mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(t1028)));
    }
    t1041 = (int)((*(int*)&fr0.v_l20[1]));
    t1042 = (int)((*(int*)&fr0.v_l20[0]));
    t1043 = (int)((int)&fr0.v_l20);
    ((mig_s004e2f20::eastl::CVec*)((t1043)))->DoDestroyValues((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(t1042)), (mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(t1041)));
    t1047 = (int)((*(int*)&fr0.v_l20[0]));
    if (t1047 != t1002) {
        if ((int)*(int*)((char*)(t1047) - 4) != t1002) {
            ::operator delete[]((void*)((unsigned int)(t1047)));
        }
    }
    (*(int*)&fr0.v_l56[0]) = (int)(t1002);
    (*(int*)&fr0.v_l56[1]) = (int)(t1002);
    (*(int*)&fr0.v_l56[2]) = (int)(t1002);
    t1051 = (int)(int)SP::ObjectTemplateDB_0067cb40();
    t1056 = (int)((int)&fr0.v_l76);
    t1057 = (int)((int)&fr0.v_l56);
    t1058 = (int)(t1051);
    ((il2c_vc0_dfda50*)(t1058))->s14((int)(t1057), (int)(t1056));
    t1062 = (int)((*(int*)&fr0.v_l56[0]));
    if (t1062 != (*(int*)&fr0.v_l56[1])) {
        do {
            t1063 = (int)(*(int*)((char*)(t1062)));
            _ReadWriteBarrier();
            t1064 = (int)(*(int*)((char*)(t1062) + 4));
            t1065 = (int)(*(int*)((char*)(t1062) + 8));
            (*(int*)&fr0.v_l88[0]) = (int)(t1063);
            t1066 = (int)((int)&fr0.v_l88);
            (*(int*)&fr0.v_l88[1]) = (int)(t1064);
            (*(int*)&fr0.v_l88[2]) = (int)(t1065);
            t1067 = (int)SP::Pollen::GetAssetState(*(const EA::ResourceMan::Key*)((unsigned int)(t1066)));
            if (t1067 == (int)0 && (t1070 = (int)((*(int*)&fr0.v_l88[0])), t1070 == (int)(*(int*)g_016a1058))) {
                t1091 = (int)((*(int*)&fr0.v_l88[1]));
                t1092 = (int)((*(int*)&fr0.v_l88[2]));
                *(int*)((char*)((int)(a4))) = (int)(t1070);
                t1093 = (int)((*(int*)&fr0.v_l56[0]));
                *(int*)((char*)((int)(a4)) + 4) = (int)(t1091);
                *(int*)((char*)((int)(a4)) + 8) = (int)(t1092);
                if (t1093 != t1002) {
                    if ((int)*(int*)((char*)(t1093) - 4) != t1002) {
                        ::operator delete[]((void*)((unsigned int)(t1093)));
                    }
                }
                t1097 = (int)((*(int*)&fr0.v_l76[1]));
                t1098 = (int)((*(int*)&fr0.v_l76[0]));
                t1099 = (int)((int)&fr0.v_l76);
                ((mig_s004e2f20::eastl::CVec*)((t1099)))->DoDestroyValues((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(t1098)), (mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(t1097)));
                t1103 = (int)((*(int*)&fr0.v_l76[0]));
                if (t1103 != t1002) {
                    if ((int)*(int*)((char*)(t1103) - 4) != t1002) {
                        ::operator delete[]((void*)((unsigned int)(t1103)));
                    }
                }
                t1107 = (int)((int)(a4));
                return (int*)(t1107);
            }
            t1062 = (int)(t1062 + (int)12);
        } while (t1062 != (*(int*)&fr0.v_l56[1]));
        t1062 = (int)((*(int*)&fr0.v_l56[0]));
    }
    *(int*)((char*)((int)(a4))) = (int)(t1002);
    *(int*)((char*)((int)(a4)) + 4) = (int)(t1002);
    *(int*)((char*)((int)(a4)) + 8) = (int)(t1002);
    if (t1062 != t1002) {
        if ((int)*(int*)((char*)(t1062) - 4) != t1002) {
            ::operator delete[]((void*)((unsigned int)(t1062)));
        }
    }
    t1076 = (int)((*(int*)&fr0.v_l76[1]));
    t1077 = (int)((*(int*)&fr0.v_l76[0]));
    t1078 = (int)((int)&fr0.v_l76);
    ((mig_s004e2f20::eastl::CVec*)((t1078)))->DoDestroyValues((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(t1077)), (mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(t1076)));
    t1082 = (int)((*(int*)&fr0.v_l76[0]));
    if (t1082 != t1002) {
        if ((int)*(int*)((char*)(t1082) - 4) != t1002) {
            ::operator delete[]((void*)((unsigned int)(t1082)));
        }
    }
    t1086 = (int)((int)(a4));
    return (int*)(t1086);
}
