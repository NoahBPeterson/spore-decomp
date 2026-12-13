// eastl::DequeBase<T>::DoReallocPtrArray(nAdditionalCapacity, allocationSide): make room in the subarray-pointer
// array, either by recentring in place or by moving to a bigger array.
// Flags: /Od /Ob1 /MD /Gy /TP /arch:SSE /fp:fast

extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);           // 0x011e0744 (static thunk)
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned int);

template <typename T> inline const T& max_of(const T& a, const T& b) { return (a < b) ? b : a; }

struct DequeIt {
    void* mpCurrent;
    void* mpBegin;
    void* mpEnd;
    void** mpCurrentArrayPtr;
    void SetSubarray(void** pCurrentArrayPtr);      // 0x00569340
};

struct DequeBase {
    void** mpPtrArray;          // +0x00
    unsigned int mnPtrArraySize;// +0x04
    DequeIt mItBegin;           // +0x08
    DequeIt mItEnd;             // +0x18

    void** DoAllocatePtrArray(unsigned int n);                       // 0x0056a240
    void DoFreePtrArray(void** p, unsigned int n);                   // 0x00502eb0
    void DoReallocPtrArray(unsigned int nAdditionalCapacity, int allocationSide);
};

// @ 0x00503470
void DequeBase::DoReallocPtrArray(unsigned int nAdditionalCapacity, int allocationSide)
{
    const unsigned int nSubarrays = (unsigned int)(mItEnd.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr) + 1;
    const unsigned int nRequiredCapacity = nSubarrays + nAdditionalCapacity;
    void** pPtrArrayBegin;

    if (mnPtrArraySize <= nRequiredCapacity * 2) {
        const unsigned int nNewPtrArraySize = mnPtrArraySize + max_of(mnPtrArraySize, nAdditionalCapacity) + 2;
        void** const pNewPtrArray = DoAllocatePtrArray(nNewPtrArraySize);
        pPtrArrayBegin = pNewPtrArray + (mItBegin.mpCurrentArrayPtr - mpPtrArray) + (allocationSide ? 0 : nAdditionalCapacity);
        if (mpPtrArray)
            memcpy(pPtrArrayBegin, mItBegin.mpCurrentArrayPtr, (char*)(mItEnd.mpCurrentArrayPtr + 1) - (char*)mItBegin.mpCurrentArrayPtr);
        DoFreePtrArray(mpPtrArray, mnPtrArraySize);
        mpPtrArray = pNewPtrArray;
        mnPtrArraySize = nNewPtrArraySize;
    } else {
        pPtrArrayBegin = mpPtrArray + ((mnPtrArraySize - nRequiredCapacity) / 2) + (allocationSide ? 0 : nAdditionalCapacity);
        if (pPtrArrayBegin < mItBegin.mpCurrentArrayPtr)
            memcpy(pPtrArrayBegin, mItBegin.mpCurrentArrayPtr, (char*)(mItEnd.mpCurrentArrayPtr + 1) - (char*)mItBegin.mpCurrentArrayPtr);
        else
            memmove(pPtrArrayBegin + nSubarrays - (mItEnd.mpCurrentArrayPtr + 1 - mItBegin.mpCurrentArrayPtr),
                    mItBegin.mpCurrentArrayPtr, (char*)(mItEnd.mpCurrentArrayPtr + 1) - (char*)mItBegin.mpCurrentArrayPtr);
    }
    mItBegin.SetSubarray(pPtrArrayBegin);
    mItEnd.SetSubarray(pPtrArrayBegin + nSubarrays - 1);
}
