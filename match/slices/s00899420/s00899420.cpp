// Flags: /O2 /MD /Gy /EHsc /TP
struct Elem32 { unsigned int d[8]; };

struct Vec32 {
    Elem32* mpBegin;
    Elem32* mpEnd;

    Elem32* Erase(Elem32* dst, Elem32* first);
};

// ---------------------------------------------------------------------------
// 0x00899420: the same code as 0x00899420, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00899420 {
struct Item { int mnData[8]; };
static inline Item* Copy(const Item* pFirst, const Item* pLast, Item* pDest)
{
    for (; pFirst != pLast; ++pDest, ++pFirst)
        *pDest = *pFirst;
    return pDest;
}
static inline void Destroy(Item* pFirst, Item* pLast)
{
    for (; pFirst < pLast; ++pFirst)
        pFirst->~Item();
}
// eastl::vector<Item>
struct ItemVector {
    Item* mpBegin;
    Item* mpEnd;
    Item* mpCapacity;
    Item* erase(Item* first, Item* last);
};

// @ 0x00899420
Item* ItemVector::erase(Item* first, Item* last)
{
    Item* const position = Copy(last, mpEnd, first);
    Destroy(position, mpEnd);
    mpEnd -= (last - first);
    return first;
}
}  // namespace port_00899420
