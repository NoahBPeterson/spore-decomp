// Functions near 0x00e52910 whose own source file is not known yet.
extern void* gCellGame_16b3c04;          // 0x016b3c04 SP::cCellGame*

struct CellLevelStub {
    char pad00[0x7c];
    int  m7c;                            // +0x7c source-level kind
};

struct CellGameStub {
    char pad00[0x5190];
    CellLevelStub* m5190;                // +0x5190
};

