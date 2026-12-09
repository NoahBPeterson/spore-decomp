// Hand-written (not generated): free functions of SPBake/SPEditorLauncher.obj, declared so other files can call them
// by name.  Names are the development build's (symbols/pdb_names.json).
#ifndef GAME_SP_EDITOR_EDITORLAUNCHER_H
#define GAME_SP_EDITOR_EDITORLAUNCHER_H

namespace SP {
namespace Editor {

// 0x00432f10: maps a model's type ID to the editor configuration that edits it (-1 when none does).
int GetConfigFromModelType(int typeID);

}  // namespace Editor
}  // namespace SP

#endif  // GAME_SP_EDITOR_EDITORLAUNCHER_H
