// EA::UTFWin::WindowIterator: a child-window iterator, one eastl::intrusive_list_node pointer.  Hand-maintained.
// It has a constructor, so IWindow::ChildBegin / ChildEnd / ChildLocate return it through a hidden pointer.
// Evidence: the byte-exact WindowLayout::ChildBegin (0x00961260), ChildEnd (0x00961270) and ChildLocate (0x009601e0) in
// UTFSpore_Win32/Window.cpp (rows in Window/manifest.txt) return it through a hidden pointer and store one list-node
// pointer (4 bytes).  Users: UTFSpore_Win32/Window.cpp and UTFSpore_Win32/Button.cpp.  UTFSpore_Win32/Dialog.cpp and
// MessageBox.cpp keep their own local iterator copies, which this header does not claim to match.
#ifndef GAME_EA_UTFWIN_WINDOWITERATOR_H
#define GAME_EA_UTFWIN_WINDOWITERATOR_H
#include "eastl/list.h"
namespace EA {
namespace UTFWin {
class WindowIterator {
 public:
  explicit WindowIterator(eastl::intrusive_list_node* node) : mpNode(node) {}
  eastl::intrusive_list_node* mpNode;
};
}  // namespace UTFWin
}  // namespace EA
#endif
