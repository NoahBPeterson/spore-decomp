// What PlanarInter::DoOnMouseDown (0x005b4bf0) calls that src/game defines in other files.
#ifndef GAME_SPEDITORS_PLANARINTERPENETRATIONCALLEES_H
#define GAME_SPEDITORS_PLANARINTERPENETRATIONCALLEES_H
#include "EA/AutoRefCount.h"

namespace SP { struct cSPEditorBlock_s004541f0; }
namespace eastl {
struct BlockVector {
    EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>* erase(EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>* first, EA::AutoRefCount<SP::cSPEditorBlock_s004541f0>* last);  // 0x00454280
};
}
struct cRefCounted;
struct RefPtrVec {
    __declspec(noalias) void DoInsertValue(cRefCounted** position, cRefCounted** value);  // 0x00454ee0
};
extern "C" void __cdecl FUN_0048c790(int block, int pile, int depth);                    // 0x0048c790
extern "C" void __cdecl FUN_0049ecf0(int a4, int a8, int a12, int a16, int a20, int a24);  // 0x0049ecf0
struct SavedTransformBlock;
struct SavedBlockVec;
void FUN_004961d0(SavedTransformBlock* block, SavedBlockVec* pile);                      // 0x004961d0
struct cSPEditorBlock_s004a_7c30;
void SetSymmetricBlocksUIState(cSPEditorBlock_s004a_7c30* b, unsigned int uiState, unsigned char p3);  // 0x004a7f30
struct RefObj_s004a_7c30;
struct SocketUintVector;
void ReleaseRefs(RefObj_s004a_7c30* b, SocketUintVector* list);                          // 0x004a8860
#endif
