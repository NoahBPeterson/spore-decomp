// Hand-written (not generated): SP::cHierGrid::mOutOfGridObjects, an eastl::list<void *,eastl::allocator> with the
// destructor retail inlines into SP::cHierGrid::~cHierGrid (0x00750310): free every node with operator delete.
// eastl/list.h declares no destructor, and it is included too widely to add one there.
#ifndef GAME_SP_COUTOFGRIDLIST_H
#define GAME_SP_COUTOFGRIDLIST_H
#include "eastl/allocator.h"
#include "eastl/list.h"

namespace SP {

struct cOutOfGridList : eastl::list<void *,eastl::allocator> {
  ~cOutOfGridList() {
    eastl::ListNodeBase* node = mNode.mpNext;
    while (node != &mNode) {
      eastl::ListNodeBase* const temp = node;
      node = node->mpNext;
      operator delete(temp);
    }
  }
};

}  // namespace SP

#endif  // GAME_SP_COUTOFGRIDLIST_H
