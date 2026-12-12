// @ 0x00a72db0
// eastl::vector<AutoRefCount<T>>::insert(position, n, value) for 4-byte intrusive smart pointers.
typedef unsigned int u32;
typedef unsigned char u8;

extern "C" char g_13ebb38[];
extern "C" char g_13f2150[];
void  __cdecl FUN_00b2ac90(void* pDest, u32 n, const void* pValue, void* pHint);
void  __cdecl FUN_00b2ac90(void* pDest, u32 n, const void* pValue);              // 0x00b2ac90
void* __cdecl FUN_00829110(void* pOut, void* pFirst, void* pLast, void* pDest, void* pHint);  // 0x00829110
void  __cdecl FUN_00ac97a0(void* pFirst, void* pLast, void* pDestEnd);                        // 0x00ac97a0
void  __cdecl FUN_00ea0350(void* pFirst, void* pLast, const void* pValue);                    // 0x00ea0350
void* __cdecl FUN_00f473a0(u32 nSize, void* pName, int a, int b, void* pFile, int nLine);      // 0x00f473a0
void  __cdecl FUN_00f47380(void* pMem);                                                        // 0x00f47380
void* __cdecl FUN_011e0744(void* pDst, const void* pSrc, u32 nBytes);                         // 0x011e0744

struct RefObj { virtual void AddRef(); virtual void Release(); };

struct RefVec {
    RefObj** mpBegin;
    RefObj** mpEnd;
    RefObj** mpCapacity;
    void insert(RefObj** pPos, u32 n, RefObj* const* pValue);
};

void RefVec::insert(RefObj** pPos, u32 n, RefObj* const* pValue)
{
    if (n <= (u32)(mpCapacity - mpEnd)) {
        if (n > 0) {
            RefObj* pVal = *pValue;
            if (pVal)
                pVal->AddRef();
            u32 nTail = (u32)(mpEnd - pPos);
            RefObj** pOldEnd = mpEnd;
            if (n < nTail) {
                u32 nBytes = n * 4;
                RefObj** pShift = (RefObj**)((u8*)pOldEnd - nBytes);
                FUN_00829110(&pPos, pShift, pOldEnd, pOldEnd, pPos);
                mpEnd = (RefObj**)((u8*)mpEnd + nBytes);
                FUN_00ac97a0(pPos, pShift, pOldEnd);
                FUN_00ea0350(pPos, (u8*)pPos + nBytes, &pVal);
            } else {
                u32 nExtra = n - nTail;
                void* pSlot;
                FUN_00b2ac90(pOldEnd, nExtra, &pVal);
                mpEnd += nExtra;
                FUN_00829110(&pSlot, pPos, pOldEnd, mpEnd, pPos);
                mpEnd += nTail;
                FUN_00ea0350(pPos, pOldEnd, &pVal);
            }
            if (pVal)
                pVal->Release();
        }
    } else {
        u32 nOld = (u32)(mpEnd - mpBegin);
        u32 nNewCap = nOld > 0 ? nOld * 2 : 1;
        if (nNewCap <= nOld + n)
            nNewCap = nOld + n;
        RefObj** pNew = 0;
        if (nNewCap)
            pNew = (RefObj**)FUN_00f473a0(nNewCap * 4, g_13f2150, 0, 0, g_13ebb38, 0xd1);
        u32 nPrefix = (u32)((u8*)pPos - (u8*)mpBegin);
        RefObj** pMid = (RefObj**)FUN_011e0744(pNew, mpBegin, nPrefix) + ((int)nPrefix >> 2);
        FUN_00b2ac90(pMid, n, pValue, pPos);
        u32 nSuffix = (u32)((u8*)mpEnd - (u8*)pPos);
        RefObj** pNewEnd = (RefObj**)FUN_011e0744(pMid + n, pPos, nSuffix) + ((int)nSuffix >> 2);
        if (mpBegin && ((u32*)mpBegin)[-1] != 0)
            FUN_00f47380(mpBegin);
        mpBegin = pNew;
        mpEnd = pNewEnd;
        mpCapacity = pNew + nNewCap;
    }
}
