// The template database's search constraints under the names their definitions have, for the files that build a list of
// them: the constructors are in SPEditors/SPObjectTemplateDB.cpp, the vector's functions in the file at 0x004e2f20.
#ifndef GAME_SPEDITORS_TEMPLATECONSTRAINTCALLEES_H
#define GAME_SPEDITORS_TEMPLATECONSTRAINTCALLEES_H

namespace SP { namespace FunctionalMatch { struct ConstraintNode; } }
namespace mig_s004e2f20 {
namespace SP { namespace FunctionalMatch { struct Constraint_s0061_2270; } }
namespace eastl {
struct CVec {
    void DoInsertValue(SP::FunctionalMatch::Constraint_s0061_2270* position, const SP::FunctionalMatch::Constraint_s0061_2270& value);   // 0x004e39d0
    void DoDestroyValues(SP::FunctionalMatch::Constraint_s0061_2270* first, SP::FunctionalMatch::Constraint_s0061_2270* last);           // 0x004e39a0
};
}
}
namespace SP { namespace FunctionalMatch {
enum EqualConstraint_s0055_80e0;
enum NotEqualConstraint;
struct Constraint_s0055_80e0 {
    char data[0x24];
    Constraint_s0055_80e0(unsigned int param, EqualConstraint_s0055_80e0, int value);      // 0x00558960
    Constraint_s0055_80e0(unsigned int param, NotEqualConstraint, int value);              // 0x00558a20
    __forceinline ~Constraint_s0055_80e0() { ((ConstraintNode*)this)->~ConstraintNode(); }
};
} }

#endif
