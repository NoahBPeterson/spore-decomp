// SP::sPartitionGetNeighbors: positions -> cell index -> neighbouring cells,
// then fills two output arrays (cell data pointer, per-cell first word) for each neighbour.
// Retail passes the partition table in ebx and the position in esi (custom convention);
// here they are explicit parameters.
extern "C" int SP_sPositionToCellIndex(float* pos);                  // 0x00e4dc90
extern "C" int SP_sCellIndexGetNeighbors(int cell, int* out);        // 0x00e4e230

struct CellTable {
    int firstWord[0x4b0 / 4];
    char cells[1][256];
};

// @ 0x00e4e340
int sPartitionGetNeighbors(CellTable* table, float* pos, char** outCells, int* outWords)
{
    int cell = SP_sPositionToCellIndex(pos);
    if (cell == -1)
        return 0;
    int neighbours[9];
    int count = SP_sCellIndexGetNeighbors(cell, neighbours);
    for (int i = 0; i < count; ++i) {
        int n = neighbours[i];
        outCells[i] = (char*)table + 0x4b0 + n * 256;
        outWords[i] = table->firstWord[n];
    }
    return count;
}
