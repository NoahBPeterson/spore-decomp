// 0x0089a620: C++ lifted from retail's machine code by vs2005-cpp lift2il (the lifter alone); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: none yet.

struct C_008996d0 { int FUN_008996d0(unsigned int, unsigned int); };

// @ 0x0089a620
extern "C" int __fastcall FUN_0089a620(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 4));
    if ((unsigned int)(t1001) < (unsigned int)*(int*)((char*)((int)(self)) + 8)) {
        t1002 = (int)(t1001 + (int)16);
        *(int*)((char*)((int)(self)) + 4) = (int)(t1002);
        if (t1001 != (int)0) {
            t1003 = (int)((int)(a4));
            t1004 = (int)(*(int*)((char*)(t1003)));
            *(int*)((char*)(t1001)) = (int)(t1004);
            t1005 = (int)(*(int*)((char*)(t1003) + 4));
            *(int*)((char*)(t1001) + 4) = (int)(t1005);
            t1006 = (int)(*(int*)((char*)(t1003) + 8));
            *(int*)((char*)(t1001) + 8) = (int)(t1006);
            t1007 = (int)(*(int*)((char*)(t1003) + 12));
            *(int*)((char*)(t1001) + 12) = (int)(t1007);
            return (int)(t1001);
        }
    } else {
        t1008 = (int)((int)(a4));
        t1001 = (int)((C_008996d0*)((int)(self)))->FUN_008996d0((unsigned int)(t1001), (unsigned int)(t1008));
    }
    return (int)(t1001);
}

// ---------------------------------------------------------------------------
// 0x0089a7d0: the same code as 0x0089a7d0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_0089a7d0 {
struct Value {
    int mnData[4];
};
bool __cdecl IsLess(const Value& a, const Value& b);                // 0x008859f0
struct Compare {
    bool operator()(const Value& a, const Value& b) const { return IsLess(a, b); }
};
struct NodeBase {
    NodeBase* mpNodeRight;
    NodeBase* mpNodeLeft;
    NodeBase* mpNodeParent;
    char      mColor;
};
struct Node : NodeBase {
    Value mValue;                       // +0x10
};
enum Side { kSideLeft, kSideRight };
NodeBase* __cdecl RBTreeDecrement(const NodeBase* pNode);          // 0x009215c0
void __cdecl RBTreeInsert(NodeBase* pNode, NodeBase* pParent, NodeBase* pAnchor, Side side);  // 0x009216a0
struct Iterator {
    Node* mpNode;
    Iterator(Node* p) : mpNode(p) {}
};
struct Result {
    Iterator first;
    bool     second;
    Result(const Iterator& a, bool b) : first(a), second(b) {}
};
// eastl::set<Value, Compare>
struct Tree {
    Compare  compare;
    NodeBase mAnchor;                   // +0x04
    int      mnSize;                    // +0x14
    Node* DoCreateNode(const Value& value);                         // 0x00898f30
    __forceinline Node* DoInsertValueImpl(Node* pParent, const Value& value)
    {
        Side side;
        if (pParent == &mAnchor || compare(value, pParent->mValue))
            side = kSideLeft;
        else
            side = kSideRight;
        Node* const pNode = DoCreateNode(value);
        RBTreeInsert(pNode, pParent, &mAnchor, side);
        ++mnSize;
        return pNode;
    }
    Result DoInsertValue(const Value& value, int);
};

// @ 0x0089a7d0
Result Tree::DoInsertValue(const Value& value, int)
{
    Node* pCurrent = (Node*)mAnchor.mpNodeParent;
    Node* pLowerBound = (Node*)&mAnchor;
    bool bLess = true;
    while (pCurrent) {
        bLess = compare(value, pCurrent->mValue);
        pLowerBound = pCurrent;
        if (bLess)
            pCurrent = (Node*)pCurrent->mpNodeLeft;
        else
            pCurrent = (Node*)pCurrent->mpNodeRight;
    }
    Node* const pParent = pLowerBound;
    if (bLess) {
        if (pLowerBound != (Node*)mAnchor.mpNodeLeft) {
            pLowerBound = (Node*)RBTreeDecrement(pLowerBound);
        } else {
            return Result(DoInsertValueImpl(pLowerBound, value), true);
        }
    }
    if (compare(pLowerBound->mValue, value))
        return Result(DoInsertValueImpl(pParent, value), true);
    return Result(Iterator(pLowerBound), false);
}
}  // namespace port_0089a7d0
