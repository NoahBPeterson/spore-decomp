// src/game/include/hkMemory.h -- hand-written (not generated): Havok's memory system hkMemory (retail 0x0107dcf0,
// 0x0107dd30), with the virtual functions its callers use. An object is allocated with
// `hkMemory::getInstance().allocateChunk(size, cls)`.
#ifndef GAME_HKMEMORY_H
#define GAME_HKMEMORY_H

class hkMemory {
public:
    virtual ~hkMemory();                                      // slot 0
    virtual void slot_1();                                    // slot 1, unnamed
    virtual void slot_2();                                    // slot 2, unnamed
    virtual void slot_3();                                    // slot 3, unnamed
    virtual void* allocateChunk(int nbytes, int cl);          // slot 4
    virtual void deallocateChunk(void* p, int nbytes, int cl);   // slot 5

    static hkMemory* s_instance;                              // 0x016e4178
    static hkMemory& getInstance() { return *s_instance; }    // inline in retail
};

#endif
