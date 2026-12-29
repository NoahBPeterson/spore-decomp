// src/game/include/SP/EditorSlotMap.h -- hand-written (not generated): the editor's slot map (eight eastl::deque-shaped
// lists of 0x30-byte keyed records, indexed by a slot number) whose members SPGonzago/_at_00420000.cpp defines out of line
// (retail 0x00420050..0x004205b0), so callers can name them.  SPBake/SPEditorBaker.cpp keeps one at EditorList+0xc8.
// Real class name unknown (no dev-build name for these addresses); the members keep the names their definitions use.
#ifndef GAME_SP_EDITORSLOTMAP_H
#define GAME_SP_EDITORSLOTMAP_H
#include "game/types.h"

struct EditorSlotRecord;   // 0x30 bytes: resource key, id, flags | slot index << 16, reference-counted pointers

// One list's iterator (the four words of an eastl::deque iterator).
struct EditorSlotDequeIterator {
    uint32_t a, b, c, d;
    EditorSlotDequeIterator() {}
    EditorSlotDequeIterator(const EditorSlotDequeIterator& o);   // 0x00420050
    void Next();                                                 // 0x004253c0
    bool operator!=(const EditorSlotDequeIterator& o) const { return a != o.a; }
    bool operator==(const EditorSlotDequeIterator& o) const { return a == o.a; }
    EditorSlotRecord& operator*() const;                         // 0x005658b0
};

// One slot's list (0x2c bytes, eastl::deque layout).
struct EditorSlotDeque {
    uint32_t pad[11];
    uint32_t Probe(EditorSlotDequeIterator* out);      // 0x00565740 (begin)
    uint32_t ProbeEnd(EditorSlotDequeIterator* out);   // 0x00565760 (end)
    void Reset();                                      // 0x004256e0
    int  Size();                                       // 0x00425450
    void SetA(const EditorSlotRecord& rec);            // 0x00425530
    void SetB(const EditorSlotRecord& rec);            // 0x004254c0
    bool IsEmpty();                                    // 0x00425430
    void Activate();                                   // 0x004255a0
    int  Process();                                    // 0x00501e20
};

// Iterator over all eight lists: the current list, the position in it, and the lists' range.
struct EditorSlotIterator {
    EditorSlotDeque* cur;
    EditorSlotDequeIterator sub;
    EditorSlotDeque* first;
    EditorSlotDeque* last;
    EditorSlotIterator(EditorSlotDeque* c, EditorSlotDeque* beg, EditorSlotDeque* end, uint32_t pos);   // 0x004258b0
    void Normalize();                                                                                    // 0x004258f0
    EditorSlotRecord& operator*() const { return *sub; }
    bool operator==(const EditorSlotIterator& o) const { return cur == o.cur && (cur == last || sub == o.sub); }
};
struct EditorSlotConstIterator {   // converting copy of EditorSlotIterator
    EditorSlotDeque* cur;
    EditorSlotDequeIterator sub;
    EditorSlotDeque* first;
    EditorSlotDeque* last;
    EditorSlotConstIterator(const EditorSlotIterator& i) : cur(i.cur), sub(i.sub), first(i.first), last(i.last) {}
};

struct EditorSlotMap {
    EditorSlotDeque mDeques[8];   // 0x160 bytes

    EditorSlotIterator IterAt(int idx);        // 0x00420120: first record of slot idx
    EditorSlotIterator IterAtEnd(int idx);     // 0x00420270: past the last record of slot idx
    EditorSlotIterator IterBegin();            // 0x00420200
    EditorSlotConstIterator IterFirst();       // 0x004201a0
    EditorSlotIterator Erase(EditorSlotIterator it);   // 0x00420390
    void ResetAll();                           // 0x00420440
    int TotalSize();                           // 0x00420480
    void SetA(const EditorSlotRecord& rec, int index);   // 0x004204d0
    void SetB(const EditorSlotRecord& rec, int index);   // 0x004204f0
    bool AllEmpty();                           // 0x00420510
    void ActivateFirstNonEmpty();              // 0x00420560
    int ProcessFirstNonEmpty();                // 0x004205b0
};
#endif  // GAME_SP_EDITORSLOTMAP_H
