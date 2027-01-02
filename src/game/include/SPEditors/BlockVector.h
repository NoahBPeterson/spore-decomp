// src/game/include/SPEditors/BlockVector.h -- hand-written (not generated): the editor's eastl::vector of counted block
// pointers, as the functions that are out of line in retail are defined (SPBake/_at_00450000.cpp,
// SPBake/SPEditorModel.cpp).
#ifndef GAME_SPEDITORS_BLOCKVECTOR_H
#define GAME_SPEDITORS_BLOCKVECTOR_H
#include "EA/AutoRefCount.h"

namespace SP { class cSPEditorBlock; }
namespace eastl {
struct BlockVector {
    EA::AutoRefCount<SP::cSPEditorBlock>* mpBegin;
    EA::AutoRefCount<SP::cSPEditorBlock>* mpEnd;
    EA::AutoRefCount<SP::cSPEditorBlock>* mpCapacity;
    int mAllocator[2];                       // eastl::sp_vector_allocator

    ~BlockVector();                                                                          // 0x00453eb0
    BlockVector& operator=(const BlockVector& x);                                            // 0x00453f20
    void push_back(const EA::AutoRefCount<SP::cSPEditorBlock>& value);                       // 0x004541f0
    EA::AutoRefCount<SP::cSPEditorBlock>* erase(EA::AutoRefCount<SP::cSPEditorBlock>* first,
                                                EA::AutoRefCount<SP::cSPEditorBlock>* last);   // 0x00454280
};
}

#endif  // GAME_SPEDITORS_BLOCKVECTOR_H
