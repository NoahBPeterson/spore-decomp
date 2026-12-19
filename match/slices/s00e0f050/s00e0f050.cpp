// Slice s00e0f050 -- minimap window icon bookkeeping: erasing every icon from the icon tree and the
// single-node erase helper shared with the tree's remove path.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast
#include "types.h"

#pragma warning(disable : 4100)

class cRefCounted {
public:
    virtual void r00();                                  // +0x00
    virtual void Release();                              // +0x04
};

// Node of the minimap icon tree: icon id at +0x10, value pointer at +0x28.
struct cIconNode {
    uint8_t         pad000[0x10];                        // +0x00 .. +0x0f
    uint32_t        mIconId;                             // +0x10
    uint8_t         pad014[0x14];                        // +0x14 .. +0x27
    cRefCounted*    mpValue;                             // +0x28
};

// Red-black tree header embedded in the owning objects.
struct cRBTreeHeader {
    uint8_t     pad000[4];                               // +0x00 .. +0x03
    cIconNode*  mpFirst;                                 // +0x04
    uint8_t     pad008[8];                               // +0x08 .. +0x0f
};

void* __cdecl RBTreeIncrement(cIconNode* pNode);         // 0x00921580
void  __cdecl RBTreeErase(cIconNode* pNode, cRBTreeHeader* pTree); // 0x00921880
void  __cdecl operator_delete_array(void* p);            // 0x00f47380

class cIconTree {
public:
    uint8_t         pad000[4];                           // +0x00
    cRBTreeHeader   mTree;                               // +0x04
    int32_t         mCount;                              // +0x14

    void FUN_00e0f1a0(cIconNode** ppOut, cIconNode* pNode);   // 0x00e0f1a0
    void find(cIconNode** ppOut, const uint32_t* pKey);        // 0x00e5c780
    void FindNode(cIconNode** ppOut, const uint32_t& key);     // 0x00e5c780 too, body visible below
    // erase(iterator) as callers see it (0x00e0f1a0): eastl's iterator has a copy ctor, so the argument is
    // built in place
    struct iterator {
        cIconNode* mpNode;
        explicit iterator(cIconNode* p) : mpNode(p) {}
        iterator(const iterator& x) : mpNode(x.mpNode) {}
    };
    void erase(cIconNode** ppOut, iterator it);               // 0x00e0f1a0
};

// A UI window: slot +0xe0 removes a child, slot +0xf0 looks one up by id.
class cUIWindow {
public:
    virtual void w000(); virtual void w004(); virtual void w008(); virtual void w00c();
    virtual void w010(); virtual void w014(); virtual void w018(); virtual void w01c();
    virtual void w020(); virtual void w024(); virtual void w028(); virtual void w02c();
    virtual void w030(); virtual void w034(); virtual void w038(); virtual void w03c();
    virtual void w040(); virtual void w044(); virtual void w048(); virtual void w04c();
    virtual void w050(); virtual void w054(); virtual void w058(); virtual void w05c();
    virtual void w060(); virtual void w064(); virtual void w068(); virtual void w06c();
    virtual void w070(); virtual void w074(); virtual void w078(); virtual void w07c();
    virtual void w080(); virtual void w084(); virtual void w088(); virtual void w08c();
    virtual void w090(); virtual void w094(); virtual void w098(); virtual void w09c();
    virtual void w0a0(); virtual void w0a4(); virtual void w0a8(); virtual void w0ac();
    virtual void w0b0(); virtual void w0b4(); virtual void w0b8(); virtual void w0bc();
    virtual void w0c0(); virtual void w0c4(); virtual void w0c8(); virtual void w0cc();
    virtual void w0d0(); virtual void w0d4(); virtual void w0d8(); virtual void w0dc();
    virtual void RemoveChild(cUIWindow* pChild);                   // +0xe0
    virtual void w0e4(); virtual void w0e8(); virtual void w0ec();
    virtual cUIWindow* FindChild(uint32_t id, int flags);          // +0xf0
};

class cSPUIMinimapWin {
public:
    void FUN_00e0f050();
    void FUN_00e0f100(float a1, float a2, float a3, float a4);
    void FUN_00e0f1a0();
    void draw_civilization_borders();
    ~cSPUIMinimapWin();
    bool RemoveIcon(uint32_t iconId, int first, int flags);
    bool RemoveAllIcons();
    void FUN_00e0fb90(uint32_t mask);
    void CRG_Minimap();
    void FUN_00e0ff80();

    uint8_t         pad000[4];                           // +0x000 .. +0x003
    cUIWindow       mWindow;                             // +0x004
    uint8_t         pad008[0x314];                       // +0x008 .. +0x31b
    cIconTree       mIcons;                              // +0x31c

};

// @ 0xe0f050 cSPUIMinimapWin::FUN_00e0f050
void __thiscall cSPUIMinimapWin::FUN_00e0f050()
{
}

// @ 0xe0f100 cSPUIMinimapWin::FUN_00e0f100
void __thiscall cSPUIMinimapWin::FUN_00e0f100(float a1, float a2, float a3, float a4)
{
    (void)a1; (void)a2; (void)a3; (void)a4;
}

// @ 0xe0f1a0 cIconTree::FUN_00e0f1a0
void __thiscall cIconTree::FUN_00e0f1a0(cIconNode** ppOut, cIconNode* pNode)
{
    --mCount;
    cIconNode* pNext = (cIconNode*)RBTreeIncrement(pNode);
    RBTreeErase(pNode, &mTree);
    cRefCounted* pValue = pNode->mpValue;
    if (pValue)
        pValue->Release();
    operator_delete_array(pNode);
    *ppOut = pNext;
}

// @ 0xe0f2c0 cSPUIMinimapWin::draw_civilization_borders
void __thiscall cSPUIMinimapWin::draw_civilization_borders()
{
}

// @ 0xe0f810 cSPUIMinimapWin::~cSPUIMinimapWin
cSPUIMinimapWin::~cSPUIMinimapWin()
{
}

// the same erase as FUN_00e0f1a0 above, spelled with the by-value iterator; noinline with its body visible
__declspec(noinline) void cIconTree::erase(cIconNode** ppOut, iterator it)
{
    --mCount;
    cIconNode* pNext = (cIconNode*)RBTreeIncrement(it.mpNode);
    RBTreeErase(it.mpNode, &mTree);
    cRefCounted* pValue = it.mpNode->mpValue;
    if (pValue)
        pValue->Release();
    operator_delete_array(it.mpNode);
    *ppOut = pNext;
}

// eastl rbtree find (0x00e5c780, matched source in match/slices/s00e5c250) with its body visible, so cl
// knows it touches only *ppOut: RemoveIcon then keeps the found node and the id in registers.
__declspec(noinline) void cIconTree::FindNode(cIconNode** ppOut, const uint32_t& key)
{
    cIconNode* anchor = (cIconNode*)&mTree;
    cIconNode* n = *(cIconNode**)((char*)&mTree + 8);
    cIconNode* lower = anchor;
    while (n) {
        if (n->mIconId >= key) {
            lower = n;
            n = *(cIconNode**)((char*)n + 4);
        } else {
            n = *(cIconNode**)n;
        }
    }
    if (lower != anchor && *(const volatile uint32_t*)&key >= lower->mIconId)
        *ppOut = lower;
    else
        *ppOut = anchor;
}

// @ 0xe0f9c0 cSPUIMinimapWin::RemoveIcon
bool __thiscall cSPUIMinimapWin::RemoveIcon(uint32_t iconId, int first, int parentId)
{
    if (parentId == 0) {
        cIconNode* pFound;
        mIcons.FindNode(&pFound, iconId);
        if (pFound == (cIconNode*)&mIcons.mTree)
            return true;
        cUIWindow* pWindow = &mWindow;
        cUIWindow* pChild = pWindow->FindChild(iconId, 0);
        if (pChild)
            pWindow->RemoveChild(pChild);
        cIconNode* pNext;
        mIcons.erase(&pNext, cIconTree::iterator(pFound));
        pChild = pWindow->FindChild(iconId + 1, 0);
        if (pChild)
            pWindow->RemoveChild(pChild);
        pChild = pWindow->FindChild(iconId + 3, 0);
        if (!pChild)
            return true;
        pWindow->RemoveChild(pChild);
        return true;
    }
    cUIWindow* pParent = mWindow.FindChild(parentId, 0);
    if (pParent) {
        cUIWindow* pChild = pParent->FindChild(iconId, 0);
        if (pChild) {
            pParent->RemoveChild(pChild);
            pChild = pParent->FindChild(iconId + 1, 0);
            if (pChild)
                pParent->RemoveChild(pChild);
            pChild = pParent->FindChild(iconId + 3, 0);
            if (pChild)
                pParent->RemoveChild(pChild);
        }
    }
    cIconNode* pFound;
    mIcons.FindNode(&pFound, iconId);
    if (pFound != (cIconNode*)&mIcons.mTree) {
        cIconNode* pNext;
        mIcons.erase(&pNext, cIconTree::iterator(pFound));
    }
    return true;
}

// @ 0xe0fb50 cSPUIMinimapWin::RemoveAllIcons
bool __thiscall cSPUIMinimapWin::RemoveAllIcons()
{
    bool ok = true;
    while (mIcons.mCount > 0) {
        if (ok)
            ok = RemoveIcon(mIcons.mTree.mpFirst->mIconId, 1, 0);
        else
            ok = false;
    }
    return ok;
}

// @ 0xe0fc90 cSPUIMinimapWin::CRG_Minimap
void __thiscall cSPUIMinimapWin::CRG_Minimap()
{
}

// @ 0xe0ff80 cSPUIMinimapWin::FUN_00e0ff80
void __thiscall cSPUIMinimapWin::FUN_00e0ff80()
{
}

// ---------------------------------------------------------------------------
// 0x00e0fb90: the same code as 0x00e0fb90, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00e0fb90 {
void __cdecl operator delete[](void* p) throw();                    // 0x00f47380
struct IWindow {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void RemoveWindow(IWindow* pWindow);                    // +0xe0
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual IWindow* FindWindowByID(int nID, bool bRecursive);      // +0xf0
};
struct Object { virtual int AddRef(); virtual int Release(); };
struct ObjectPtr {
    Object* mpObject;
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
};
struct Item {
    int       mnData0[4];
    unsigned  mnFlags;              // +0x10
    ObjectPtr mpObject;             // +0x14
};
struct Pair { int first; Item second; };
struct Node {
    Node* mpNodeRight;
    Node* mpNodeLeft;
    Node* mpNodeParent;
    char  mColor;
};
struct ValueNode : Node { Pair mValue; };                           // +0x10
Node* __cdecl RBTreeIncrement(const Node* pNode);                   // 0x00921580
void __cdecl RBTreeErase(Node* pNode, Node* pNodeAnchor);           // 0x00921880
struct Iterator {
    Node* mpNode;
    Iterator(Node* p) : mpNode(p) {}
    Pair* operator->() const { return &((ValueNode*)mpNode)->mValue; }
    Iterator& operator++() { mpNode = RBTreeIncrement(mpNode); return *this; }
    bool operator!=(const Iterator& x) const { return mpNode != x.mpNode; }
};
// eastl::map<int, Item>
struct ItemMap {
    int      mCompare;
    Node     mAnchor;               // +0x04
    unsigned mnSize;                // +0x14
    Iterator begin() { return Iterator(mAnchor.mpNodeLeft); }
    Iterator end() { return Iterator(&mAnchor); }
    Iterator erase(Iterator position)
    {
        Iterator itNext(position);
        --mnSize;
        ++itNext;
        RBTreeErase(position.mpNode, &mAnchor);
        ValueNode* const pNode = (ValueNode*)position.mpNode;
        pNode->mValue.~Pair();
        operator delete[](pNode);
        return itNext;
    }
};
struct Panel {
    virtual void v00();
};
struct Minimap : Panel, IWindow {
    char    mData8[0x314];
    ItemMap mItems;                 // +0x31c
        void RemoveItems(unsigned nFlags);
};

// @ 0x00e0fb90
void Minimap::RemoveItems(unsigned nFlags)
{
    Iterator it = mItems.begin();
    while (it != mItems.end()) {
        const int nID = it->first;
        if (it->second.mnFlags & nFlags) {
            if (IWindow* const pWindow = FindWindowByID(nID, false))
                RemoveWindow(pWindow);
            it = mItems.erase(it);
            if (IWindow* const pWindow = FindWindowByID(nID + 1, false))
                RemoveWindow(pWindow);
            if (IWindow* const pWindow = FindWindowByID(nID + 3, false))
                RemoveWindow(pWindow);
        }
        else {
            ++it;
        }
    }
}
}  // namespace port_00e0fb90
