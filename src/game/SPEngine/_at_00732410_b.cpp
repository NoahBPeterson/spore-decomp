// Functions near 0x00732410 whose own source file is not known yet.
#include "types.h"
#include <math.h>
#include <string.h>
#include "SP/cMeshData.h"
#include "cSPVector3.h"

void Obj15_Assign(void* src, void* dst, int dstIdx);   // 0x0071fce0 (SPGraphicsMeshJoin): copies all elements of src to dst

// Element i of an element array, viewed as a T.
template <typename T>
static __forceinline T& ElementOf(const SP::cEltArrayRef& elements, int i)
{
    return *(T*)(elements.mData + elements.mEltStride * i);
}

// The parentheses are no accident here and in AddWeightedElements: each pair makes one more compiler temporary, and the
// numbers of those temporaries decide the operand order of the multiplies and adds.
static __forceinline cSPVector3 Weighted(const cSPVector3& v, const float& weight)
{
    return cSPVector3((weight * v.x), weight * v.y, weight * v.z);
}

// to[i] += from[i] * weight for every element of to.
static __forceinline void AddWeightedElements(SP::cEltArrayRef& to, const SP::cEltArrayRef& from, float weight)
{
    for (int i = 0, count = to.mNumElts; i < count; ++i) {
        const cSPVector3& offset = ElementOf<cSPVector3>(from, i);
        const cSPVector3 scaled((weight * offset.x), (weight * offset.y), (weight * offset.z));
        cSPVector3& sum = ElementOf<cSPVector3>(to, i);
        sum.x += scaled.x;
        sum.y += scaled.y;
        sum.z += scaled.z;
    }
}

// @ 0x00732410
// Writes element array `targetArray` of `target`: the array of the same index of `source` plus the weighted offsets of the
// arrays of `source` from `firstArray` on, as long as they have the given semantic.  With `indexArray` >= 0 every offset
// array has an index array beside it (from `indexArray` on) that names the weight of each element; without, the n-th offset
// array takes the n-th weight as a whole.
extern "C" void MergeGroup(SP::cMeshData* source, SP::cMeshData* target, int targetArray, int indexArray, int firstArray,
                           int semantic, const float* weights, int numWeights)
{
    if (targetArray < 0)
        return;
    const SP::cEltArrayRef& from = source->mEltArrays[targetArray].mArray;
    SP::cEltArrayRef& to = target->mEltArrays[targetArray].mArray;
    if (firstArray < 0)
        return;

    if (indexArray >= 0) {
        Obj15_Assign((void*)&from, &to, 0);
        for (int array = firstArray, index = indexArray; array < (int)source->mEltArrays.size(); ++array, ++index) {
            const SP::cMDElementArray& elements = source->mEltArrays[array];
            if (elements.mSemantic != semantic)
                break;
            const SP::cEltArrayRef& weightIndices = source->mEltArrays[index].mArray;
            const SP::cEltArrayRef& offsets = source->mEltArrays[array].mArray;
            for (int i = 0, count = to.mNumElts; i < count; ++i) {
                const int slot = ElementOf<int>(weightIndices, i);
                if (slot >= 0 && slot < numWeights) {
                    const cSPVector3 scaled = Weighted(ElementOf<cSPVector3>(offsets, i), weights[slot]);
                    cSPVector3& sum = ElementOf<cSPVector3>(to, i);
                    sum.x += scaled.x;
                    sum.y += scaled.y;
                    sum.z += scaled.z;
                }
            }
        }
    } else {
        Obj15_Assign((void*)&from, &to, 0);
        for (int n = 0, array = firstArray; n < numWeights; ++array, ++n) {
            if (array >= (int)source->mEltArrays.size())
                break;
            const SP::cMDElementArray& elements = source->mEltArrays[array];
            if (elements.mSemantic != semantic)
                break;
            const float weight = weights[n];
            if (weight != 0.0f)
                AddWeightedElements(to, source->mEltArrays[array].mArray, weight);
        }
    }
}

int FUN_007330d0(int param_1, int param_2, int* param_3);
