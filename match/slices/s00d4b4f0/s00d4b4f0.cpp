// Specialization of the red-black tree insertion at 0x005f0390.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include <new>
#include "game/types.h"
#include "EA/COM/IRefCount.h"
#include "eastl/map.h"

extern const char g_13f09b4[];
extern const char g_13ebb38[];
extern "C" void* FUN_00f473a0(unsigned size, const char* name, int flags,
                             unsigned debugFlags, const char* file, int line);
extern "C" void FUN_009216a0(eastl::rbtree_node_base* node,
                             eastl::rbtree_node_base* parent,
                             eastl::rbtree_node_base* anchor, int side);

namespace SP {
struct DramaEventRef {
  EA::COM::IRefCount* mpObject;

  DramaEventRef(const DramaEventRef& other) : mpObject(other.mpObject) {
    if (mpObject)
      mpObject->AddRef();
  }
};

class DramaEventTree : public eastl::map<unsigned, DramaEventRef> {
  node_type* DoCreateNode(const value_type& value);

 public:
  iterator DoInsertValueImpl(eastl::rbtree_node_base* parent,
                             const value_type& value, bool forceLeft);
};

DramaEventTree::node_type* DramaEventTree::DoCreateNode(const value_type& value) {
  node_type* const node = static_cast<node_type*>(
      FUN_00f473a0(sizeof(node_type), g_13f09b4, 0, 0, g_13ebb38, 0xd1));
  ::new (&node->mValue) value_type(value);
  return node;
}

// @ 0x00d4b4f0
DramaEventTree::iterator DramaEventTree::DoInsertValueImpl(
    eastl::rbtree_node_base* parent, const value_type& value, bool forceLeft) {
  int side;
  if (forceLeft || parent == &mAnchor ||
      value.first < static_cast<node_type*>(parent)->mValue.first)
    side = 0;
  else
    side = 1;
  node_type* const node = DoCreateNode(value);
  FUN_009216a0(node, parent, &mAnchor, side);
  ++mnSize;
  return iterator(node);
}
}  // namespace SP
