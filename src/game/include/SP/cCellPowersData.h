// Cell powers resource payload; names and layout verified from retail reflection
// descriptor 0x016b0be4 ("powers"). This type name is reconstructed.
#ifndef GAME_SP_CCELLPOWERSDATA_H
#define GAME_SP_CCELLPOWERSDATA_H

namespace SP {

struct cCellPowersData {
    int teleportCost;       // 0x00
    float teleportRange;    // 0x04
};

typedef char cCellPowersData_retail_size_check[(sizeof(cCellPowersData) == 8) ? 1 : -1];

} // namespace SP

#endif
