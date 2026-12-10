// eastl::vector<cVar, fixed_vector_allocator<1596,16,4,0,1>>::DoInsertValue(position, value).
// Flags: /O2 /MD /Gy /TP /arch:SSE /GS- /fp:fast

inline void* operator new(unsigned int, void* p) { return p; }

extern "C" char g_13ebb38[];    // allocator
extern "C" char g_13eb430[];    // kEditorAllocName
extern "C" void* __cdecl FUN_00f473a0(unsigned int size, const char* name, int flags, int a, void* alloc, int line);
extern "C" void __cdecl FUN_00f47380(void*);                                  // operator delete

struct cVar {
    char data[0x63c];
    cVar(const cVar& v);                       // 0x00673870
    cVar& operator=(const cVar& v);            // 0x00673940
};

extern "C" cVar* __cdecl FUN_00673a50(cVar* first, cVar* last, cVar* destEnd);   // copy_backward
extern "C" cVar* __cdecl FUN_006739d0(cVar* first, cVar* last, cVar* dest);      // uninitialized_move: start
extern "C" void __cdecl FUN_00673670(cVar* first, cVar* last, cVar* dest);       // uninitialized_move: commit

struct cVarVector {
    cVar* mpBegin;
    cVar* mpEnd;
    cVar* mpCapacity;
    int mAllocatorState;      // +0xc
    void* mpPoolBegin;        // +0x10: the fixed buffer
    void DoInsertValue(cVar* position, const cVar& value);
};

// @ 0x00673b00
void cVarVector::DoInsertValue(cVar* position, const cVar& value)
{
    if (mpEnd != mpCapacity) {
        const cVar* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new((void*)mpEnd) cVar(*(mpEnd - 1));
        FUN_00673a50(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = nPrevSize ? 2 * nPrevSize : 1;
        cVar* const pNewData = nNewSize ? (cVar*)FUN_00f473a0(nNewSize * sizeof(cVar), g_13eb430, 0, 0, g_13ebb38, 0xd1) : 0;
        cVar* pNewEnd = FUN_006739d0(mpBegin, position, pNewData);
        FUN_00673670(mpBegin, position, pNewData);
        ::new((void*)pNewEnd) cVar(value);
        ++pNewEnd;
        cVar* const pAfter = FUN_006739d0(position, mpEnd, pNewEnd);
        FUN_00673670(position, mpEnd, pNewEnd);
        if (mpBegin && mpBegin != mpPoolBegin)
            FUN_00f47380(mpBegin);
        mpBegin = pNewData;
        mpEnd = pAfter;
        mpCapacity = pNewData + nNewSize;
    }
}
