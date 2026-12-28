// Functions the editor's key handler (SP::cAppModeEditorBase::OnKeyDown, 0x0058ac10) calls in other files, declared as
// their definitions are written.
#ifndef GAME_SPEDITORS_EDITORKEYCALLEES_H
#define GAME_SPEDITORS_EDITORKEYCALLEES_H
#include "cSPVector3.h"
#include "game/types.h"

struct cSPEditorBlock_s0045_11d0 { int GetSomeId(); };                                                    // 0x004511d0
struct cSPEditorBlock_s004a_0b70;
cSPEditorBlock_s004a_0b70* FUN_4a0b70(int typeID, int groupID, float scale);                              // 0x004a0b70
extern "C" void __cdecl FUN_0048c790(int block, int pile, int flags);                                     // 0x0048c790
extern "C" bool __cdecl FUN_0049dd20(int block, int pile, int recurse);                                   // 0x0049dd20
namespace eastl { struct BlockVector { ~BlockVector(); }; }                                               // 0x00453eb0
struct IObject;
struct ObjectPtr { IObject* mp; __declspec(noalias) ObjectPtr(const ObjectPtr& x); };                     // 0x005725d0
struct EditorUI2 { void DoSaveAndExit(); };                                                               // 0x005dfb40
struct cSPEditorBlock_s0044_f420 { cSPEditorBlock_s0044_f420* Split(int type); };                         // 0x0044f420
namespace SP {
namespace W1G2_55 { struct ResKey3 { uint32_t a, b, c; }; }
class IMessageManager {
public:
    void AddChildBlock(IMessageManager* child);                                                           // 0x00438700
    W1G2_55::ResKey3 GetKey(int symmetrySign, int flags);                                                 // 0x00438f20
    void RefreshLinked(IMessageManager* block);                                                           // 0x00438a40
};
struct EditorBlockPlacementView {
    void SetModelBasedOnSymmetrySign(int symmetrySign, bool flipThisBlockOrientation, bool flipChildren,
                                     bool ignoreBallJoints, int depth);                                   // 0x00439110
};
class cSPEditorUI_s0063_7f80 { public: bool DoCommand(int cmd); };                                        // 0x005dfd00
}

#endif  // GAME_SPEDITORS_EDITORKEYCALLEES_H
