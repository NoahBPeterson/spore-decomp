// Link-time stub for RbTree::insert (map operator[]) 0x00bf3cb0 (tools/matching/ltcg.py): the insert helper it
// calls (0x00bf2da0, eastl rbtree DoInsertValue) only reads the value it is given. Stub, not a decompilation.
#pragma comment(linker, "/EXPORT:?insert@RbTree@port_00bf3cb0@@QAEPAXPBH@Z")
#pragma comment(linker, "/EXPORT:?DoInsertValue@RbTree@port_00bf3cb0@@QAE?AURbIter@2@U32@ABURbPair@2@URbTrueType@2@@Z")

namespace port_00bf3cb0 {
struct RbValue { int a, b, c; };
struct RbPair { int first; RbValue second; };
struct RbNode { RbNode* mpRight; RbNode* mpLeft; RbNode* mpParent; int mColor; int mKey; RbValue mValue; };
struct RbIter {
  RbNode* mpNode;
  explicit RbIter(RbNode* p) : mpNode(p) {}
  RbIter(const RbIter& x) : mpNode(x.mpNode) {}
};
struct RbTrueType {};
struct RbTree {
  char pad0[4];
  void* mAnchor;
  void* mp8;
  void* mRoot;
  RbIter DoInsertValue(RbIter position, const RbPair& value, RbTrueType);
};

extern "C" RbNode* ltcgstub_newnode(RbNode* pos, int key, int a, int b, int c);

__declspec(noinline) RbIter RbTree::DoInsertValue(RbIter position, const RbPair& value, RbTrueType)
{
  return RbIter(ltcgstub_newnode(position.mpNode, value.first, value.second.a, value.second.b, value.second.c));
}
}
