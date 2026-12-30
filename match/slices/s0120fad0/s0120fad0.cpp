// Batch gold1 slice s0120fad0, 0x0120fad0-0x01210fa0.
//
// Every VA in this slice is a compiler-generated MSVC EH cleanup funclet: the entry
// reads the *caller's* frame via EBP ([ebp-N] locals / [ebp+4] args) and tail-jumps into
// RAII destructors (eastl::sp_vector_allocator::deallocate, AutoRefCount::~AutoRefCount,
// SP::MutexLock::~MutexLock, rbtree/vector destructors, operator_delete, ...). They are
// the try/catch/scope-exit fragments of enclosing functions whose bodies are outside this
// slice, so they cannot be reconstructed from the fragment alone. Placeholders below
// keep the TU complete; all are listed in partial.txt.
#include "types.h"

// @ 0x0120fad0
void __cdecl FUN_0120fad0() {}
// @ 0x0120fb10 (source in src/game/SPEngine/SPGraphicsLightingManager.cpp)
void __cdecl FUN_0120fb10() {}
// @ 0x0120fbe0 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_0120fbe0() {}
// @ 0x0120fcb0
void __cdecl FUN_0120fcb0() {}
// @ 0x0120fd00
void __cdecl FUN_0120fd00() {}
// @ 0x0120fe00 (source in src/game/SPEngine/SPGraphicsMaterialManager.cpp)
// @ 0x0120fea0
void __cdecl FUN_0120fea0() {}
// @ 0x0120ff40 (source in src/game/SPEngine/SPGraphicsMaterialManager.cpp)
void __cdecl FUN_0120ff40() {}
// @ 0x01210090 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_01210090() {}
// @ 0x01210110 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_01210110() {}
// @ 0x01210190 (source in match/slices/s01213b70/s01213b70.cpp)
void __cdecl FUN_01210190() {}
// @ 0x01210230 (source in match/slices/s0120ec10/s0120ec10.cpp)
void __cdecl FUN_01210230() {}
// @ 0x01210270 (source in match/slices/s0120ec10/s0120ec10.cpp)
void __cdecl FUN_01210270() {}
// @ 0x01210380
void __cdecl FUN_01210380() {}
// @ 0x01210580 (source in src/game/SPEngine/_at_00710000.cpp)
void __cdecl FUN_01210580() {}
// @ 0x01210630
void __cdecl FUN_01210630() {}
// @ 0x01210960 (source in match/slices/s0120ec10/s0120ec10.cpp)
void __cdecl FUN_01210960() {}
// @ 0x01210980
void __cdecl FUN_01210980() {}
// @ 0x01210ad0
void __cdecl FUN_01210ad0() {}
// @ 0x01210ba0
void __cdecl FUN_01210ba0() {}
// @ 0x01210c40
void __cdecl FUN_01210c40() {}
// @ 0x01210de0 (source in match/slices/s0120ec10/s0120ec10.cpp)
void __cdecl FUN_01210de0() {}
// @ 0x01210e60 (source in src/game/SPEngine/SPGraphicsMeshRenderware.cpp)
void __cdecl FUN_01210e60() {}
// @ 0x01210ea0 (source in src/game/SPEngine/SPGraphicsMeshRenderware.cpp)
// @ 0x01210f00
void __cdecl FUN_01210f00() {}
// @ 0x01210fa0
void __cdecl FUN_01210fa0() {}
