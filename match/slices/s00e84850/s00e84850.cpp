// Slice s00e84850 -- UI layout name initialisation from a source range and the
// window-manager element accessor.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast
#include "types.h"

#pragma warning(disable : 4100)

extern "C" void* __cdecl memcpy_(void* pDest, const void* pSrc, unsigned int size);

// Source range describing a layout name (the two char pointers are the range).
struct tNameSource {
    const char* mpFirst;                                 // +0x00
    const char* mpLast;                                  // +0x04
    uint8_t     pad008[8];                               // +0x08 .. +0x0f
    uint32_t    mField10;                                // +0x10
    uint32_t    mField14;                                // +0x14
};

// Destination: an eastl string followed by the two copied dwords.
class cLayoutName {
public:
    cLayoutName* FUN_00e84850(tNameSource* pSource);

    // eastl::basic_string<char> range initialisation (external).
    void RangeInitialize(int32_t size);                  // 0x00475ab0

    char*     mpBegin;                                   // +0x00
    char*     mpEnd;                                     // +0x04
    char*     mpCapacity;                                // +0x08
    uint8_t   pad00c[4];                                 // +0x0c
    uint32_t  mField10;                                  // +0x10
    uint32_t  mField14;                                  // +0x14
};

// UI element: the window returns a pointer to its link body, which lives four
// bytes into the element.
class cHeaderPart {
public:
    uint32_t mFlags;                                     // +0x00
};

class cLinkBody {
public:
    uint8_t mPayload[0x10];                              // +0x000
};

class cUIElement : public cHeaderPart, public cLinkBody {
public:
    void FUN_00812d90();                                 // 0x00812d90
};

class cWindow {
public:
    virtual void v000();                                 // +0x00
    virtual cLinkBody* GetLink();                        // +0x04
};

extern cWindow* __cdecl WindowManager();                 // 0x0067caa0

// @ 0xe84850 cLayoutName::FUN_00e84850
cLayoutName* __thiscall cLayoutName::FUN_00e84850(tNameSource* pSource)
{
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    int32_t length = (int32_t)(pSource->mpLast - pSource->mpFirst);
    RangeInitialize(length + 1);
    memcpy_(mpBegin, pSource->mpFirst, (unsigned int)length);
    mpEnd = mpBegin + length;
    *mpEnd = 0;
    mField10 = pSource->mField10;
    mField14 = pSource->mField14;
    return this;
}

// @ 0xe848c0 FUN_00e848c0
void __cdecl FUN_00e848c0()
{
}

// @ 0xe84940 DoNukeSubtree
void __cdecl DoNukeSubtree()
{
}

// @ 0xe84b20 FUN_00e84b20
void __cdecl FUN_00e84b20()
{
}

// @ 0xe84bf0 FUN_00e84bf0
void __cdecl FUN_00e84bf0()
{
}

// @ 0xe84c80 FUN_00e84c80
void __cdecl FUN_00e84c80()
{
}

// @ 0xe84d90 FUN_00e84d90
void __cdecl FUN_00e84d90()
{
}

// @ 0xe84e40 FUN_00e84e40
void __cdecl FUN_00e84e40()
{
}

// @ 0xe84f30 SP::GetPollinatedCell
void __cdecl GetPollinatedCell()
{
}

// @ 0xe85190 FUN_00e85190
void __cdecl FUN_00e85190()
{
    cLinkBody* pLink = WindowManager()->GetLink();
    cUIElement* pElement = pLink ? (cUIElement*)pLink : 0;
    pElement->FUN_00812d90();
}

// @ 0xe851c0 JacobiDecompose
void __cdecl JacobiDecompose()
{
}

// @ 0xe853c0 ComputeCenterOfMass
void __cdecl ComputeCenterOfMass()
{
}

// ---------------------------------------------------------------------------
// 0x00e84a20: the same code as 0x00812370, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00e84a20 {
namespace port_00812370 {
struct CacheNode {
    CacheNode* left;      // +0x00
    CacheNode* right;     // +0x04
    CacheNode* parent;    // +0x08
    unsigned   color;     // +0x0c
    char*      str;       // +0x10  (key: string begin)
    char*      strEnd;    // +0x14
    char*      strCap;    // +0x18
    unsigned   mAlloc;    // +0x1c
    unsigned   value;     // +0x20
    unsigned   deadline;  // +0x24
};
struct LayoutKey { const char* mpBegin; const char* mpEnd; };   // the key's string view (begin, end)
// eastl::rbtree<string,...> embedded at LayoutCache+0x0c: +0x04 header node, +0x08 leftmost, +0x0c root.
struct LayoutTree {
    struct InsertResult {   // pair<iterator,bool>: the constructor makes it a hidden-pointer return
        CacheNode* mpNode;
        bool       mbInserted;
        InsertResult(CacheNode* pNode, bool bInserted) : mpNode(pNode), mbInserted(bInserted) {}
    };
    struct Iterator {       // rbtree::iterator, also returned through a hidden pointer
        CacheNode* mpNode;
        Iterator(CacheNode* pNode) : mpNode(pNode) {}
    };
    struct TrueType {};     // eastl::true_type tag, passed by value

    unsigned    m0;            // +0x00
    CacheNode*  mpHeader[1];   // +0x04 (header node: left/right/parent follow)
    CacheNode*  mpBegin;       // +0x08 leftmost node
    CacheNode*  mpRoot;        // +0x0c root node
    unsigned    m10[3];        // +0x10 .. +0x18

    InsertResult FindInsert(const LayoutKey* pKey, TrueType bUnique);              // 0x00e84a20
    Iterator     DoInsertValueImpl(CacheNode* pPosition, const LayoutKey* pKey, bool bRight); // 0x00e84990
};
// eastl string-map helpers
bool __cdecl FUN_00812210(void* keyA, void* keyB);          // 0x00812210  VecView less-than
void* __cdecl eastl_RBTreeDecrement(void* node);             // 0x009215c0
extern "C" int __cdecl memcmp(const void*, const void*, unsigned);
// eastl::Compare for char strings, 0x005f7870
__declspec(noinline) int __cdecl CompareChars(const char* p1, const char* p2, unsigned n)
{
    return memcmp(p1, p2, n);
}
// eastl::string's ordering, inlined in the tree walk.
template <typename T> static inline const T& MinAlt(const T& a, const T& b) { return (b < a) ? b : a; }
static inline int CompareStrings(const char* pBegin1, const char* pEnd1, const char* pBegin2, const char* pEnd2)
{
    const int n1 = (int)(pEnd1 - pBegin1);
    const int n2 = (int)(pEnd2 - pBegin2);
    const int nMin = MinAlt(n1, n2);
    const int cmp = CompareChars(pBegin1, pBegin2, (unsigned)nMin);
    return (cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0)));
}

// @ 0x00e84a20
LayoutTree::InsertResult LayoutTree::FindInsert(const LayoutKey* pKey, TrueType)
{
    CacheNode* pCurrent = mpRoot;
    CacheNode* pLowerBound = reinterpret_cast<CacheNode*>(&mpHeader[0]);
    bool bValueLessThanNode = true;

    while (pCurrent) {
        bValueLessThanNode = CompareStrings(pKey->mpBegin, pKey->mpEnd, pCurrent->str, pCurrent->strEnd) < 0;
        pLowerBound = pCurrent;
        pCurrent = bValueLessThanNode ? pCurrent->right : pCurrent->left;
    }

    CacheNode* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound != mpBegin)
            pLowerBound = static_cast<CacheNode*>(eastl_RBTreeDecrement(pLowerBound));
        else {
            const Iterator it(DoInsertValueImpl(pLowerBound, pKey, false));
            return InsertResult(it.mpNode, true);
        }
    }
    if (FUN_00812210(&pLowerBound->str, const_cast<LayoutKey*>(pKey))) {
        const Iterator it(DoInsertValueImpl(pParent, pKey, false));
        return InsertResult(it.mpNode, true);
    }
    return InsertResult(pLowerBound, false);
}
}
}  // namespace port_00e84a20
