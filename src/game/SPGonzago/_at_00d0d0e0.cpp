// eastl::rbtree hinted insert of the community editor's building-link map (two-word signed key).

struct RBNode;
RBNode* RBTreeIncrement(RBNode* pNode);   // 0x00921580

namespace SP {
struct cMapInsert;
struct tTreeNode;
struct tMapValue;
tTreeNode** __fastcall FUN_00d0ca00(cMapInsert* this_, int unused, tTreeNode** ppResult, tTreeNode* pParentNode,
                                    tMapValue* pKey, bool sideKnown);                        // 0x00d0ca00
void* __fastcall FUN_00d0cb30(cMapInsert* this_, int unused, void* pOut, void* pValue);     // 0x00d0cb30
}

using SP::cMapInsert;
using SP::tTreeNode;
using SP::tMapValue;

struct MapBase {                  // rbtree anchor
    void* mpNodeRight;            // +0x00
    void* mpNodeLeft;             // +0x04
    void* mpNodeParent;           // +0x08 (root)
    int   mColor;                 // +0x0c
};
struct MapKey2 { int lo, hi; };
struct MapNodeK2 {
    MapNodeK2* mRight;            // +0x00
    MapNodeK2* mLeft;             // +0x04
    MapNodeK2* mParent;           // +0x08
    int        mColor;            // +0x0c
    MapKey2    mKey;              // +0x10
};
struct LinkPair_00d0ff80 {
    MapKey2 first;                // +0x00
};
struct Iter_00d0ff80 {
    MapNodeK2* mpNode;
    Iter_00d0ff80() {}
    Iter_00d0ff80(MapNodeK2* n) : mpNode(n) {}
    Iter_00d0ff80(const Iter_00d0ff80& o) : mpNode(o.mpNode) {}
};
struct Tag_00d0ff80 {
    bool v;
};
struct InsertResult_s00d0d0e0 {
    Iter_00d0ff80 first;
    bool second;
    InsertResult_s00d0d0e0() {}
};
static __forceinline bool KeyLess_s00d0d0e0(const MapKey2& a, const MapKey2& b)
{
    return (a.lo < b.lo) || (!(b.lo < a.lo) && (a.hi < b.hi));
}

struct Key2Map {
    void*    mAlloc;              // +0x00
    MapBase  mAnchor;             // +0x04
    int      mSize;               // +0x14
    Iter_00d0ff80* InsertPair(Iter_00d0ff80* pOut, Iter_00d0ff80 hint, const LinkPair_00d0ff80& val, Tag_00d0ff80 tag);

    // DoInsertValueImpl (0x00d0ca00) and DoInsertValue without a hint (0x00d0cb30). Both are __thiscall in retail;
    // their definitions are __fastcall with an unused edx, so they are called through a member pointer.
    __forceinline Iter_00d0ff80* DoInsertNode(Iter_00d0ff80* pOut, MapNodeK2* pParent, const LinkPair_00d0ff80& val, bool bForceToLeft)
    {
        typedef void (Key2Map::*Fn)(Iter_00d0ff80*, MapNodeK2*, const LinkPair_00d0ff80&, bool);
        union { tTreeNode** (__fastcall* free)(cMapInsert*, int, tTreeNode**, tTreeNode*, tMapValue*, bool); Fn member; } fn;
        fn.free = &SP::FUN_00d0ca00;
        (this->*fn.member)(pOut, pParent, val, bForceToLeft);
        return pOut;
    }
    __forceinline void DoInsertUnique(InsertResult_s00d0d0e0* pOut, const LinkPair_00d0ff80& val, Tag_00d0ff80 tag)
    {
        typedef void (Key2Map::*Fn)(InsertResult_s00d0d0e0*, const LinkPair_00d0ff80&, Tag_00d0ff80);
        union { void* (__fastcall* free)(cMapInsert*, int, void*, void*); Fn member; } fn;
        fn.free = &SP::FUN_00d0cb30;
        (this->*fn.member)(pOut, val, tag);
    }
};

// @ 0x00d0d0e0
// Returns the iterator through pOut.
Iter_00d0ff80* Key2Map::InsertPair(Iter_00d0ff80* pOut, Iter_00d0ff80 hint, const LinkPair_00d0ff80& val, Tag_00d0ff80)
{
    MapNodeK2* const pRight = (MapNodeK2*)mAnchor.mpNodeRight;
    if (hint.mpNode == pRight || hint.mpNode == (MapNodeK2*)&mAnchor) {
        if (mSize != 0 && KeyLess_s00d0d0e0(pRight->mKey, val.first))
            return DoInsertNode(pOut, pRight, val, false);
        InsertResult_s00d0d0e0 r;
        DoInsertUnique(&r, val, Tag_00d0ff80());
        pOut->mpNode = r.first.mpNode;
        return pOut;
    }
    Iter_00d0ff80 itNext((MapNodeK2*)RBTreeIncrement((RBNode*)hint.mpNode));
    if (KeyLess_s00d0d0e0(hint.mpNode->mKey, val.first) && KeyLess_s00d0d0e0(val.first, itNext.mpNode->mKey)) {
        if (hint.mpNode->mRight)
            return DoInsertNode(pOut, itNext.mpNode, val, true);
        return DoInsertNode(pOut, hint.mpNode, val, false);
    }
    {
        InsertResult_s00d0d0e0 r;
        DoInsertUnique(&r, val, Tag_00d0ff80());
        pOut->mpNode = r.first.mpNode;
        return pOut;
    }
}
