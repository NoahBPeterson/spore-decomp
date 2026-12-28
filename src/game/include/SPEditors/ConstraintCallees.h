// src/game/include/SPEditors/ConstraintCallees.h -- hand-written (not generated): the search constraint that
// PurgeDownloadedContent (0x006068c0, SPEditors/_at_00600000.cpp) builds, declared as SPEditors/SPObjectTemplateDB.cpp
// defines it, and the vector of constraints it passes on.  Include it after ConstraintNode's definition.
#ifndef GAME_SPEDITORS_CONSTRAINTCALLEES_H
#define GAME_SPEDITORS_CONSTRAINTCALLEES_H

namespace mig_s004e2f20 {
namespace SP { namespace FunctionalMatch { struct Constraint_s0061_2270; } }
namespace eastl {
struct CVec {                                                        // defined in SPBake/_at_004e0000.cpp
  void DoDestroyValues(SP::FunctionalMatch::Constraint_s0061_2270* first, SP::FunctionalMatch::Constraint_s0061_2270* last);   // 0x4e39a0
  void DoInsertValue(SP::FunctionalMatch::Constraint_s0061_2270* position, const SP::FunctionalMatch::Constraint_s0061_2270& value);   // 0x4e39d0
};
}}  // namespace mig_s004e2f20::eastl
typedef mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270 ConstraintElement_s006068c0;
// The vector a constraint node keeps its children in, left as it is by the constructor.
struct ConstraintChildren_s006068c0 {
  ConstraintNode* mpBegin;
  ConstraintNode* mpEnd;
  ConstraintNode* mpCapacity;
  int mAllocator[2];
  void Destroy() {
    ((mig_s004e2f20::eastl::CVec*)this)->DoDestroyValues((ConstraintElement_s006068c0*)mpBegin, (ConstraintElement_s006068c0*)mpEnd);
    if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
  }
  void push_back(const ConstraintNode& value) {
    if (mpEnd < mpCapacity)
      ::new (mpEnd++) ConstraintNode(value);
    else
      ((mig_s004e2f20::eastl::CVec*)this)->DoInsertValue((ConstraintElement_s006068c0*)mpEnd, (const ConstraintElement_s006068c0&)value);
  }
};
struct PurgeConstraints_s006068c0 : ConstraintChildren_s006068c0 {
  PurgeConstraints_s006068c0() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
  ~PurgeConstraints_s006068c0() { Destroy(); }
};
namespace SP { namespace FunctionalMatch {
enum RangeConstraint_s0055_80e0;
struct Constraint_s0055_80e0 {                                       // defined in SPEditors/SPObjectTemplateDB.cpp
  uint32_t mParameter; int mType; int mMin, mMax;
  ConstraintChildren_s006068c0 mChildren;                                // +0x10
  Constraint_s0055_80e0(unsigned int param, RangeConstraint_s0055_80e0, int minVal, int maxVal);   // 0x5589c0
  ~Constraint_s0055_80e0() { mChildren.Destroy(); }
};
}}  // namespace SP::FunctionalMatch

#endif  // GAME_SPEDITORS_CONSTRAINTCALLEES_H
