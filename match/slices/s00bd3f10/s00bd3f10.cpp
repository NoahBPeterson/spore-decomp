// eastl::vector<0xc64-byte element>::DoInsertValue(position, value): one element, with a grow path that copies and
// then destroys the old range.
typedef unsigned int uint32_t;
void* __cdecl EAAllocate(uint32_t size, const char* name, int flags, uint32_t debugFlags, const char* file, int line);   // 0x00f473a0
void __cdecl EAFree(void* p);                                                                                       // 0x00f47380

struct Transform { char m[0x38]; Transform& operator=(const Transform& o); };        // 0x00537dc0
struct FixedVector { char m[0xc18]; FixedVector& operator=(const FixedVector& o); };   // 0x00473500 (vector's assignment)
struct Element {
    Transform   mTransform;     // +0x00
    float       m38, m3c;
    uint32_t    m40, m44, m48;
    FixedVector mItems;         // +0x4c
    Element(const Element& o);  // 0x00b778b0
};
inline void* operator new(uint32_t, Element* p) { return p; }
inline void operator delete(void*, Element*) {}

Element* CopyBackward(Element* first, Element* last, Element* destEnd);     // 0x00bd2a80
Element* UninitCopy(Element* first, Element* last, Element* dest);          // 0x00bd29d0
void DestroyMoved(Element* first, Element* last, Element* dest);            // 0x00bd0d80

static __forceinline Element* UninitMove(Element* first, Element* last, Element* dest)
{
    Element* const result = UninitCopy(first, last, dest);
    DestroyMoved(first, last, dest);
    return result;
}

struct ElementVector {
    Element* mpBegin;
    Element* mpEnd;
    Element* mpCapacity;
    void DoInsertValue(Element* position, const Element& value);
};

// @ 0x00bd3f10
void ElementVector::DoInsertValue(Element* position, const Element& value)
{
    if (mpEnd != mpCapacity) {
        const Element* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        if (mpEnd)
            ::new (mpEnd) Element(*(mpEnd - 1));
        CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        Element* const pNewData = nNewSize
            ? (Element*)EAAllocate(nNewSize * sizeof(Element), "Simulator", 0, 0,
                                   "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
            : 0;
        Element* pNewEnd = UninitMove(mpBegin, position, pNewData);
        if (pNewEnd)
            ::new (pNewEnd) Element(value);
        pNewEnd = UninitMove(position, mpEnd, ++pNewEnd);
        if (mpBegin && ((const int*)mpBegin)[-1] != 0)
            EAFree(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
