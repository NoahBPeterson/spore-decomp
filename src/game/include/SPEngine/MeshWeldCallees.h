// Hand-written: functions SPGraphicsMeshWeld.cpp calls, under the names their definitions have.
#ifndef GAME_SPENGINE_MESHWELDCALLEES_H
#define GAME_SPENGINE_MESHWELDCALLEES_H

namespace s004b5690 { namespace eastl {  // defined in SPBake/_at_004b0000.cpp
struct sp_vector_allocator_s5690;
template <typename T, typename Allocator> class vector_s5690 {
public:
    void DoInsertValue(T* position, const T& value);                  // 0x004b5ad0
};
} }
struct BakedArenaThing {                                               // defined in SPEngine/_at_006c0000.cpp
    int mFields[9];
    BakedArenaThing();                                                 // 0x006c3510, an empty cEltArrayT<cSPVector3>
};

#endif  // GAME_SPENGINE_MESHWELDCALLEES_H
