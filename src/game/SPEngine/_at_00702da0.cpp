namespace SP {
struct cHierGrid {  // defined in SPEngine/SPGraphicsHierGrid.cpp
    void* Clear(int);  // 0x00702af0
}; }
// Functions near 0x00702da0 whose own source file is not known yet.
// 0x00700ff0 is SlotDeque::DestroySlot, defined in SPEngine/SPGraphicsHierGrid.cpp
// alongside the rest of the hierarchical-grid slot machinery.
namespace {
struct SlotDeque { unsigned DestroySlot(unsigned index); };  // 0x00700ff0
}
struct C_00702af0 { };

