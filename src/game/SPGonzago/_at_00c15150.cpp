#include "nSPCreatureAnim/RetailCreatureEffects.h"

struct cCreatureEffect;
void __stdcall DetachBodyEffect(cCreatureEffect* rec, bool release);  // 0x00c12080

// Functions near 0x00c15150 whose own source file is not known yet.
struct C_009cab60 { };
struct C_00c12080 { void FUN_00c12080(unsigned int, unsigned int); };

// Alias for the retail call site: forward to the real DetachBodyEffect.
__declspec(noinline) void C_00c12080::FUN_00c12080(unsigned int rec, unsigned int release) {
    DetachBodyEffect((cCreatureEffect*)rec, (bool)release);
}
