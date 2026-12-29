// Link-time stub for RbTree_s00e65030::insert (map operator[]) 0x00e65030 (tools/matching/ltcg.py): the insert helper it
// calls (0x01011280, eastl rbtree DoInsertValue) only reads the value it is given. Stub, not a decompilation.
#pragma comment(linker, "/EXPORT:?insert@RbTree_s00e65030@@QAEPAXPBI@Z")
#pragma comment(linker, "/EXPORT:?DoInsertValue@RbTree_s00e65030@@QAE?AURbIter_s00e65030@@U2@ABURbPair_s00e65030@@URbTrueType_s00e65030@@@Z")

struct RbValue_s00e65030 { int a, b, c; };
struct RbPair_s00e65030 { unsigned first; RbValue_s00e65030 second; };
struct RbNode_s00e65030 { RbNode_s00e65030* mpRight; RbNode_s00e65030* mpLeft; RbNode_s00e65030* mpParent; int mColor; unsigned mKey; RbValue_s00e65030 mValue; };
struct RbIter_s00e65030 {
    RbNode_s00e65030* mpNode;
    explicit RbIter_s00e65030(RbNode_s00e65030* p) : mpNode(p) {}
    RbIter_s00e65030(const RbIter_s00e65030& x) : mpNode(x.mpNode) {}
};
struct RbTrueType_s00e65030 {};
struct RbTree_s00e65030 {
    char mCompare[4];
    void* mAnchor;
    void* mpAnchorLeft;
    void* mpRoot;
    RbIter_s00e65030 DoInsertValue(RbIter_s00e65030 position, const RbPair_s00e65030& value, RbTrueType_s00e65030);
};

extern "C" RbNode_s00e65030* ltcgstub_newnode(RbNode_s00e65030* pos, unsigned key, int a, int b, int c);

__declspec(noinline) RbIter_s00e65030 RbTree_s00e65030::DoInsertValue(RbIter_s00e65030 position, const RbPair_s00e65030& value, RbTrueType_s00e65030)
{
    return RbIter_s00e65030(ltcgstub_newnode(position.mpNode, value.first, value.second.a, value.second.b, value.second.c));
}
