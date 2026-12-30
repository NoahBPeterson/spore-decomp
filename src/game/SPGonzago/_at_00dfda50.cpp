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
struct MissionQueryFrame {
    int keyWords[3];
    int constraints[5];
    int assets[5];
    int constraintStorage[4];
    int scratchVector[5];
};
struct TemplateDatabase {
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
    virtual void queryFields(int, int);
};

extern "C" unsigned char g_016a1058[];
// @ 0x00dfda50
int* SP::cSPUIMissions::QueryMissionFields(void* outPtr)
{
    int a4 = (int)outPtr;
    int zero;
    int constraintSlot;
    int firstConstraint;
    int firstVectorEnd;
    int firstVectorSlot;
    int firstVectorNext;
    int firstVectorAddr;
    int scratchEnd;
    int scratchBegin;
    int scratchVectorAddr;
    int scratchBeginPtr;
    int secondConstraintSlot;
    int secondConstraint;
    int secondVectorEnd;
    int secondVectorSlot;
    int secondVectorNext;
    int secondVectorAddr;
    int secondScratchEnd;
    int secondScratchBegin;
    int secondScratchAddr;
    int secondScratchBeginPtr;
    int templateDB;
    int constraintVectorAddr;
    int assetVectorAddr;
    int dbThis;
    int entryCursor;
    int entryKey0;
    int entryKey1;
    int entryKey2;
    int keyAddr;
    int assetState;
    int matchedKey;
    int cleanupVectorEnd2;
    int cleanupVectorBegin2;
    int cleanupVectorAddr2;
    int cleanupVectorBegin2Ptr;
    int resultOutEmpty;
    int matchedField1;
    int matchedField2;
    int matchedAssetCursor;
    int cleanupVectorEnd;
    int cleanupVectorBegin;
    int cleanupVectorAddr;
    int cleanupVectorBeginPtr;
    int resultOut;
    MissionQueryFrame fr0;
    zero = 0;
    constraintSlot = (int)&fr0.constraintStorage;
    fr0.constraints[0] = zero;
    fr0.constraints[1] = zero;
    fr0.constraints[2] = zero;
    firstConstraint = (int)(new ((void*)((constraintSlot))) SP::FunctionalMatch::Constraint_s0055_80e0(48074927u, (SP::FunctionalMatch::EqualConstraint_s0055_80e0)zero, (int)(912954125u)));
    firstVectorEnd = (int)(fr0.constraints[1]);
    if ((unsigned int)(firstVectorEnd) < (unsigned int)(fr0.constraints[2])) {
        firstVectorSlot = firstVectorEnd;
        firstVectorNext = firstVectorEnd + 36;
        fr0.constraints[1] = firstVectorNext;
        if (firstVectorSlot != zero) {
            ((SP::FunctionalMatch::ConstraintNode*)((firstVectorSlot)))->SP::FunctionalMatch::ConstraintNode::ConstraintNode(*(const SP::FunctionalMatch::ConstraintNode*)((unsigned int)(firstConstraint)));
        }
    } else {
        firstVectorAddr = (int)&fr0.constraints;
        ((mig_s004e2f20::eastl::CVec*)((firstVectorAddr)))->DoInsertValue((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(firstVectorEnd)), *(const mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(firstConstraint)));
    }
    scratchEnd = (int)(fr0.scratchVector[1]);
    scratchBegin = (int)(fr0.scratchVector[0]);
    scratchVectorAddr = (int)&fr0.scratchVector;
    ((mig_s004e2f20::eastl::CVec*)((scratchVectorAddr)))->DoDestroyValues((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(scratchBegin)), (mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(scratchEnd)));
    scratchBeginPtr = (int)(fr0.scratchVector[0]);
    if (scratchBeginPtr != zero) {
        if ((int)*(int*)((char*)(scratchBeginPtr) - 4) != zero) {
            ::operator delete[]((void*)((unsigned int)(scratchBeginPtr)));
        }
    }
    secondConstraintSlot = (int)&fr0.constraintStorage;
    secondConstraint = (int)(new ((void*)((secondConstraintSlot))) SP::FunctionalMatch::Constraint_s0055_80e0(1419979104u, (SP::FunctionalMatch::EqualConstraint_s0055_80e0)zero, (int)(1u)));
    secondVectorEnd = (int)(fr0.constraints[1]);
    if ((unsigned int)(secondVectorEnd) < (unsigned int)(fr0.constraints[2])) {
        secondVectorSlot = secondVectorEnd;
        secondVectorNext = secondVectorEnd + 36;
        fr0.constraints[1] = secondVectorNext;
        if (secondVectorSlot != zero) {
            ((SP::FunctionalMatch::ConstraintNode*)((secondVectorSlot)))->SP::FunctionalMatch::ConstraintNode::ConstraintNode(*(const SP::FunctionalMatch::ConstraintNode*)((unsigned int)(secondConstraint)));
        }
    } else {
        secondVectorAddr = (int)&fr0.constraints;
        ((mig_s004e2f20::eastl::CVec*)((secondVectorAddr)))->DoInsertValue((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(secondVectorEnd)), *(const mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(secondConstraint)));
    }
    secondScratchEnd = (int)(fr0.scratchVector[1]);
    secondScratchBegin = (int)(fr0.scratchVector[0]);
    secondScratchAddr = (int)&fr0.scratchVector;
    ((mig_s004e2f20::eastl::CVec*)((secondScratchAddr)))->DoDestroyValues((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(secondScratchBegin)), (mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(secondScratchEnd)));
    secondScratchBeginPtr = (int)(fr0.scratchVector[0]);
    if (secondScratchBeginPtr != zero) {
        if ((int)*(int*)((char*)(secondScratchBeginPtr) - 4) != zero) {
            ::operator delete[]((void*)((unsigned int)(secondScratchBeginPtr)));
        }
    }
    fr0.assets[0] = zero;
    fr0.assets[1] = zero;
    fr0.assets[2] = zero;
    templateDB = (int)SP::ObjectTemplateDB_0067cb40();
    constraintVectorAddr = (int)&fr0.constraints;
    assetVectorAddr = (int)&fr0.assets;
    dbThis = templateDB;
    ((TemplateDatabase*)(dbThis))->queryFields(assetVectorAddr, constraintVectorAddr);
    entryCursor = (int)(fr0.assets[0]);
    if (entryCursor != fr0.assets[1]) {
        do {
            entryKey0 = (int)(*(int*)((char*)(entryCursor)));
            _ReadWriteBarrier();
            entryKey1 = (int)(*(int*)((char*)(entryCursor) + 4));
            entryKey2 = (int)(*(int*)((char*)(entryCursor) + 8));
            fr0.keyWords[0] = entryKey0;
            keyAddr = (int)&fr0.keyWords;
            fr0.keyWords[1] = entryKey1;
            fr0.keyWords[2] = entryKey2;
            assetState = (int)SP::Pollen::GetAssetState(*(const EA::ResourceMan::Key*)((unsigned int)(keyAddr)));
            if (assetState == (int)0 && (matchedKey = (int)(fr0.keyWords[0]), matchedKey == (int)(*(int*)g_016a1058))) {
                matchedField1 = (int)(fr0.keyWords[1]);
                matchedField2 = (int)(fr0.keyWords[2]);
                *(int*)((char*)(a4)) = matchedKey;
                matchedAssetCursor = (int)(fr0.assets[0]);
                *(int*)((char*)(a4) + 4) = matchedField1;
                *(int*)((char*)(a4) + 8) = matchedField2;
                if (matchedAssetCursor != zero) {
                    if ((int)*(int*)((char*)(matchedAssetCursor) - 4) != zero) {
                        ::operator delete[]((void*)((unsigned int)(matchedAssetCursor)));
                    }
                }
                cleanupVectorEnd = (int)(fr0.constraints[1]);
                cleanupVectorBegin = (int)(fr0.constraints[0]);
                cleanupVectorAddr = (int)&fr0.constraints;
                ((mig_s004e2f20::eastl::CVec*)((cleanupVectorAddr)))->DoDestroyValues((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(cleanupVectorBegin)), (mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(cleanupVectorEnd)));
                cleanupVectorBeginPtr = (int)(fr0.constraints[0]);
                if (cleanupVectorBeginPtr != zero) {
                    if ((int)*(int*)((char*)(cleanupVectorBeginPtr) - 4) != zero) {
                        ::operator delete[]((void*)((unsigned int)(cleanupVectorBeginPtr)));
                    }
                }
                resultOut = (int)(a4);
                return (int*)(resultOut);
            }
            entryCursor = entryCursor + 12;
        } while (entryCursor != fr0.assets[1]);
        entryCursor = (int)(fr0.assets[0]);
    }
    *(int*)((char*)(a4)) = zero;
    *(int*)((char*)(a4) + 4) = zero;
    *(int*)((char*)(a4) + 8) = zero;
    if (entryCursor != zero) {
        if ((int)*(int*)((char*)(entryCursor) - 4) != zero) {
            ::operator delete[]((void*)((unsigned int)(entryCursor)));
        }
    }
    cleanupVectorEnd2 = (int)(fr0.constraints[1]);
    cleanupVectorBegin2 = (int)(fr0.constraints[0]);
    cleanupVectorAddr2 = (int)&fr0.constraints;
    ((mig_s004e2f20::eastl::CVec*)((cleanupVectorAddr2)))->DoDestroyValues((mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(cleanupVectorBegin2)), (mig_s004e2f20::SP::FunctionalMatch::Constraint_s0061_2270*)((unsigned int)(cleanupVectorEnd2)));
    cleanupVectorBegin2Ptr = (int)(fr0.constraints[0]);
    if (cleanupVectorBegin2Ptr != zero) {
        if ((int)*(int*)((char*)(cleanupVectorBegin2Ptr) - 4) != zero) {
            ::operator delete[]((void*)((unsigned int)(cleanupVectorBegin2Ptr)));
        }
    }
    resultOutEmpty = (int)(a4);
    return (int*)(resultOutEmpty);
}
