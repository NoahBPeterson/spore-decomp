#ifndef GAME_SPEDITORS_MATCHCONSTRAINT_H
#define GAME_SPEDITORS_MATCHCONSTRAINT_H
// SP::FunctionalMatch::Constraint as SPEditors/SPObjectTemplateDB.cpp defines its members (under the stand-in's name),
// with the destructor of SPEditors/_at_00600000.cpp.  For files that call the object template database.
namespace SP { namespace FunctionalMatch {
enum Sentinel_s0055_80e0 { kEndConstraint_s0055_80e0 = 0 };
enum EqualConstraint_s0055_80e0 { kEquals_s0055_80e0 = 0 };
struct ConstraintNode {
    ConstraintNode() {}
    ConstraintNode(const ConstraintNode& x);                                             // 0x00606880
    ~ConstraintNode();                                                                   // 0x006066f0
    unsigned int mData[9];
};
struct Constraint_s0055_80e0 : ConstraintNode {
    Constraint_s0055_80e0(Sentinel_s0055_80e0);                                          // 0x00558830
    Constraint_s0055_80e0(unsigned int param, EqualConstraint_s0055_80e0, int value);    // 0x00558960
};
} }
#endif
