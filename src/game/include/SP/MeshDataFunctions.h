// src/game/include/SP/MeshDataFunctions.h -- hand-written (not generated): the SP free functions that search an
// SP::cMeshData (dev object SPEngine/SPGraphicsMeshData.obj; names from the development build), defined in
// src/game/SPEngine/SPGraphicsMeshData.cpp.
#ifndef GAME_SP_MESHDATAFUNCTIONS_H
#define GAME_SP_MESHDATAFUNCTIONS_H
#include "SP/cMeshData.h"
#include "SP/tMDDataType.h"
#include "SP/tMDElementClass.h"
#include "SP/tMDPrimType.h"
#include "SP/tMDSemantic.h"

// eastl::vector<int> with the retail out-of-line members this module calls (the shared eastl::vector header does not
// declare them).
struct VecInt {
    int* mpBegin; int* mpEnd; int* mpCapacity; int mAllocPad; int* mpFixed;
    void DoInsertValues(int* position, unsigned n, const int* value);   // 0x0071e870
    void DoInsertValue(int* position, const int& value);               // 0x004558a0
    void reserve(unsigned n);                                          // 0x004e0880
    void resize(unsigned n);                                           // 0x0071ef50
    int* erase(int* first, int* last);                                 // 0x004ce270
    void push_back(const int& v)
    {
        if (mpEnd < mpCapacity) {
            int* p = mpEnd++;
            if (p)
                *p = v;
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};

namespace SP {

// Element count of the first element array of class eltClass, 0 if none.
int GetEltCount(const cMeshData* meshData, tMDElementClass eltClass);                                  // 0x0071dd80
// Index of the first element array matching every given field (kMDSemanticNA, number -1, kMDDataTypeNA and
// kMDElementClassNA match anything), -1 if none.
int FindEltArrayIndex(const cMeshData* meshData, tMDSemantic semantic, int number, tMDDataType type,
                      tMDElementClass eltClass);                                                       // 0x0071ddc0
// Index of the format entry of section `section` whose element array is eltArray, -1 if none.
int GetFormatIndex(const cMeshData* meshData, int section, int eltArray);                              // 0x0071e040
// Appends to out the indices of the primitives of section `section` with type primType and subset `subset`
// (kMDPrimTypeNA and subset -1 match anything; section -1 does too when either of those is given).
void FindPrimitives(const cMeshData* meshData, VecInt* out, int section, tMDPrimType primType, int subset); // 0x0071ee10

}  // namespace SP

#endif  // GAME_SP_MESHDATAFUNCTIONS_H
