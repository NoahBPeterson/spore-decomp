// src/game/include/SPGonzago/UpgradeConstraints.h -- hand-written (not generated): the search constraint and the vector of
// constraints that EditorValidity::AddCellUpgradeParts (0x00e44d20, SPGonzago/_at_00e40000.cpp) builds for the object template
// database.  The constraint is declared as SPEditors/SPObjectTemplateDB.cpp defines its constructor, the vector's out-of-line
// functions as SPBake/_at_004e0000.cpp defines them.  The vector is a template so that its members are compiled after the
// constraint's destructor, as in retail, where the destructor has the destroy loop expanded (0x006066f0) and
// DoDestroyValues stays a call.
#ifndef GAME_SPGONZAGO_UPGRADECONSTRAINTS_H
#define GAME_SPGONZAGO_UPGRADECONSTRAINTS_H
#include "game/types.h"
#include <new>

void operator delete[](void*);   // 0x00f47380

struct InsertConstraint;
namespace mig_s004e3e10 {
InsertConstraint* copy_impl_s004e_3e10(InsertConstraint* first, InsertConstraint* last, InsertConstraint* result);   // 0x004e4fd0
}
namespace mig_s004e2f20 {
namespace SP { namespace FunctionalMatch { struct Constraint_s0061_2270; } }
namespace eastl {
struct CVec {
    CVec(const CVec& x);                                                                                               // 0x004e38d0
    void DoInsertValue(SP::FunctionalMatch::Constraint_s0061_2270* position, const SP::FunctionalMatch::Constraint_s0061_2270& value);   // 0x004e39d0
};
}
}

namespace SP { namespace FunctionalMatch {
enum EqualConstraint_s0055_80e0 { kEqualConstraint = 0 };
struct Constraint_s0055_80e0;
} }
typedef SP::FunctionalMatch::Constraint_s0055_80e0 Constraint;
using SP::FunctionalMatch::kEqualConstraint;
inline void Destruct(Constraint* p);

template <typename T>
struct ConstraintVectorT {
    T* mpBegin;                                              // +0x00
    T* mpEnd;                                                // +0x04
    T* mpCapacity;                                           // +0x08
    int mAllocator[2];                                       // +0x0c

    ConstraintVectorT() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ConstraintVectorT(const ConstraintVectorT& x)
    {
        typedef mig_s004e2f20::eastl::CVec CVec;
        ((CVec*)this)->CVec::CVec(*(const CVec*)&x);
    }
    ~ConstraintVectorT()
    {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
    }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    T* erase(T* first, T* last)
    {
        T* const position = (T*)mig_s004e3e10::copy_impl_s004e_3e10((InsertConstraint*)last, (InsertConstraint*)mpEnd, (InsertConstraint*)first);
        DoDestroyValues(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    void DoDestroyValues(T* first, T* last)                  // 0x004e39a0
    {
        for (; first < last; ++first)
            Destruct(first);
    }
    __forceinline void DoInsertValue(T* position, const T& value)
    {
        typedef mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270 Element;
        ((mig_s004e2f20::eastl::CVec*)this)->DoInsertValue((Element*)position, (const Element&)value);
    }
};
typedef ConstraintVectorT<Constraint> ConstraintVector;

namespace SP { namespace FunctionalMatch {
struct Constraint_s0055_80e0 {
    uint32_t mParameter;                                     // +0x00
    int mType;                                               // +0x04
    union {
        struct { int mMin, mMax; } mIntVal;                  // +0x08
        struct { float mMin, mMax; } mFloatVal;              // +0x08
    };
    ConstraintVector mChildren;                              // +0x10

    Constraint_s0055_80e0(unsigned int param, EqualConstraint_s0055_80e0, int value);    // 0x00558960
    Constraint_s0055_80e0(const Constraint_s0055_80e0& x)                                // 0x00606880
        : mParameter(x.mParameter), mType(x.mType), mIntVal(x.mIntVal), mFloatVal(x.mFloatVal), mChildren(x.mChildren) {}
    ~Constraint_s0055_80e0() {}                                                          // 0x006066f0
};
} }
inline void Destruct(Constraint* p) { p->~Constraint(); }

#endif  // GAME_SPGONZAGO_UPGRADECONSTRAINTS_H
