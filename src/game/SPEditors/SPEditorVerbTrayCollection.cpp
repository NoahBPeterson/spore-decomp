// src/game/SPEditors/SPEditorVerbTrayCollection.cpp -- migrated from slice(s) s005e8470 by tools/migrate/rewrite.py
// Object file: SPEditors/SPEditorVerbTrayCollection.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/ResourceMan/Key.h"
#include "game/types.h"
#include "SP/cSPEditorVerbTrayCollection.h"
#include "eastl/allocator.h"
#include "cSPUILayout.h"
#include "SP/cSPVerbTrayCollection.h"
#include <string.h>
#include <ctype.h>

// ---- items of slice s005e8470 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
struct rbtree_node_base_s005e_8470 {
  rbtree_node_base_s005e_8470* mpNodeRight;
  rbtree_node_base_s005e_8470* mpNodeLeft;
  rbtree_node_base_s005e_8470* mpNodeParent;
  char mColor;
};
}
// The definition of 0x00605980 lives in SPVerbTrayCollection.cpp as
// SP::cSPVerbTrayCollection_s0060_5870::Init.  Use the same class and signature
// here so this translation unit emits the identical decorated call target.
namespace EA { namespace UTFWin { class IWindow_s0060_5870; } }
struct ResourceKey {
  uint32_t mInstance;  // +0x0
  uint32_t mType;      // +0x4
  uint32_t mGroup;     // +0x8
};
namespace SP {
class cSPVerbTrayCollection_s0060_5870 {
 public:
  void Init(EA::UTFWin::IWindow_s0060_5870* a, ResourceKey key, const ResourceKey* b, int c, bool d);  // 0x00605980
};
}
namespace SP {
class cSPVerbTrayCollection_s005e_8470 : public cSPVerbTrayCollection_s0060_5870 {
 public:
  void InitTrays(EA::ResourceMan::Key key, int a, int b);  // 0x00605f90
};
}
namespace SP {
class cSPEditorVerbTrayCollection_s005e_8470 : public cSPVerbTrayCollection_s005e_8470 {
 public:
  void Init(EA::ResourceMan::Key key, int a, int b);
  void FUN_005e8940(int a, EA::ResourceMan::Key key, int b, int c, int d);
  void LayoutCollection();  // 0x005e89f0 (SP::cSPEditorVerbTrayCollection::LayoutCollection)
  char pad00[0x28];
  char mCompare[4];                   // +0x28 (mWindowsToVerbTrays)
  eastl::rbtree_node_base_s005e_8470 mAnchor;    // +0x2c
  unsigned int mnSize;                // +0x3c
  char pad40[4];
  uint32_t mLayoutStyle;              // +0x44
  char pad48[4];
  uint32_t mJustification;            // +0x4c
};
}
// ---- items of slice s005e8470 end

// @ 0x005e8940
namespace SP {
void cSPEditorVerbTrayCollection_s005e_8470::FUN_005e8940(int a, EA::ResourceMan::Key key, int b, int c, int d)
{
  this->cSPVerbTrayCollection_s0060_5870::Init((EA::UTFWin::IWindow_s0060_5870*)a, *(ResourceKey*)&key, (const ResourceKey*)b, c, *(bool*)&d);
}
}  // namespace SP

// @ 0x005e8980
namespace SP {
void cSPEditorVerbTrayCollection_s005e_8470::Init(EA::ResourceMan::Key key, int a, int b)
{ InitTrays(key, a, b); }
}  // namespace SP
