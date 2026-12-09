// src/game/include/SPGonzago/cPtrVec.h -- hand-written (not generated): the vector of reference-counted pointers whose
// push_back retail keeps in SPGonzago/SPFormationUtilities.obj (0x00afc470). Its element is an intrusive pointer to an
// object that AddRefs through vtable slot 0xbc and Releases through 0xc0; the grow path is 0x00bab900 (SPVehicle.cpp
// calls the same function as SpList::DoInsertValue, an eastl::vector<AutoRefCount<...>>). The element class is not
// identified yet, so the elements stay void*.
#ifndef GAME_SPGONZAGO_CPTRVEC_H
#define GAME_SPGONZAGO_CPTRVEC_H

class cPtrVec {
public:
    void**  mpBegin;                                // +0x00
    void**  mpEnd;                                  // +0x04
    void**  mpCap;                                  // +0x08

    void        PushBack(void** ppValue);           // 0x00afc470
    void        Grow(void* pEnd, void** ppValue);   // 0x00bab900
};

#endif  // GAME_SPGONZAGO_CPTRVEC_H
