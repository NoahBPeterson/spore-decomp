// src/game/include/SP/EditorStandInBase.h -- hand-written (not generated): small helper types the editor-block stand-in
// headers in SP/ share (allocator tag, the 60-bit flag set at block +0xdc8, the editor model's vtable base).
#ifndef GAME_SP_EDITORSTANDINBASE_H
#define GAME_SP_EDITORSTANDINBASE_H
#include "game/types.h"
struct EditorAllocTag { EditorAllocTag() {} };
template <unsigned N>
struct bitset {
    uint32_t mWord[(N + 31) / 32];
    bool test(unsigned i) const
    {
        if (i < N) {
            const uint32_t word = mWord[i / 32];
            return (word & (1u << (i % 32))) != 0;
        }
        return false;
    }
};
struct cSPEditorModelBase {
    virtual ~cSPEditorModelBase();
};

#endif  // GAME_SP_EDITORSTANDINBASE_H
