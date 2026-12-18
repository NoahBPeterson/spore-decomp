// Link-time stub for RbTree::insert (map operator[]) 0x00e65030 (tools/matching/ltcg.py): the insert helper it
// calls (0x01011280, eastl rbtree DoInsertValue) only reads the value it is given. Stub, not a decompilation.
#pragma comment(linker, "/EXPORT:?insert@RbTree@@QAEPAXPBI@Z")
#pragma comment(linker, "/EXPORT:?DoInsertValue@RbTree@@QAE?AURbIter@@U2@ABURbPair@@URbTrueType@@@Z")

struct RbValue { int a, b, c; };
struct RbPair { unsigned first; RbValue second; };
struct RbNode { RbNode* mpRight; RbNode* mpLeft; RbNode* mpParent; int mColor; unsigned mKey; RbValue mValue; };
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

extern "C" RbNode* ltcgstub_newnode(RbNode* pos, unsigned key, int a, int b, int c);

__declspec(noinline) RbIter RbTree::DoInsertValue(RbIter position, const RbPair& value, RbTrueType)
{
  return RbIter(ltcgstub_newnode(position.mpNode, value.first, value.second.a, value.second.b, value.second.c));
}
